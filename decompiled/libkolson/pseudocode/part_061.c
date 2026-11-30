/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0052d51c | FUN_0062d51c */

void FUN_0062d51c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x89d75571bba92fd7;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x0052d544 | FUN_0062d544 */

void FUN_0062d544(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0052d5d4 | FUN_0062d5d4 */

void FUN_0062d5d4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0052d5e0 | FUN_0062d5e0 */

void FUN_0062d5e0(void)

{
  int iVar1;
  
  if (((DAT_0097d898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d898), iVar1 != 0)) {
    DAT_0097de08 = 0xe5b8161fceda70a2;
    DAT_0097de10 = 0x1a95db8;
    __cxa_atexit(FUN_0062d39c,&DAT_0097de08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d898);
    return;
  }
  return;
}


/* ELF VA 0x0052d668 | FUN_0062d668 */

void FUN_0062d668(void)

{
  int iVar1;
  
  if (((DAT_0097d8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8b0), iVar1 != 0)) {
    DAT_0097de44 = 1;
    DAT_0097de38 = 0x19e85006a4f0e0be;
    DAT_0097de40 = 0xcff1d68f;
    __cxa_atexit(FUN_0062d73c,&DAT_0097de38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d8b0);
    return;
  }
  return;
}


/* ELF VA 0x0052d6f8 | FUN_0062d6f8 */

void FUN_0062d6f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x0052d73c | FUN_0062d73c */

void FUN_0062d73c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052d74c | FUN_0062d74c */

void FUN_0062d74c(void)

{
  int iVar1;
  
  if (((DAT_0097d8c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8c8), iVar1 != 0)) {
    DAT_0097de76 = 1;
    DAT_0097de68 = 0x4f97610a3e0e0be;
    DAT_0097de70 = 0xa0efd088;
    DAT_0097de74 = 0x30d;
    __cxa_atexit(FUN_0062d840,&DAT_0097de68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d8c8);
    return;
  }
  return;
}


/* ELF VA 0x0052d7e4 | FUN_0062d7e4 */

void FUN_0062d7e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* try { // try from 0062d81c to 0072d91b has its CatchHandler @ 0062d81c
                       catch() { ... } // from try @ 0062d81c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062d924 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062d9a0 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062da1c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dabc with catch @ 0062d81c
                       catch() { ... } // from try @ 0062db3c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dbbc with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dc40 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dcd8 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dd58 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062ddd8 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062de5c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062def0 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062df70 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062dff0 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e074 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e110 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e190 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e214 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e298 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e33c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e3c0 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e444 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e4e8 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e56c with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e5f0 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062e6c4 with catch @ 0062d81c
                       catch() { ... } // from try @ 0062eec0 with catch @ 0062d81c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x7f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 3;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x0052d840 | FUN_0062d840 */

void FUN_0062d840(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052d850 | FUN_0062d850 */

void FUN_0062d850(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5f26f108cf3d09f;
  local_40 = 0x4f97610a3e0e0be;
  local_30 = 0xcb;
  if (((DAT_0097d8e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097d8e0), iVar2 != 0)) {
    FUN_0051b174(&DAT_0097dec1,&local_40);
    __cxa_atexit(FUN_0051b20c,&DAT_0097dec1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d8e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052d930 | FUN_0062d930 */

void FUN_0062d930(void)

{
  int iVar1;
  
  if (((DAT_0097d900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d900), iVar1 != 0)) {
    DAT_0097d8f8 = 0x19d741aa6f5e0be;
                    /* try { // try from 0062d998 to 0072d99f has its CatchHandler @ 0062f424 */
    __cxa_atexit(FUN_0062da08,&DAT_0097d8f8,&PTR_LOOP_008764b0);
                    /* try { // try from 0062d9a0 to 0072da13 has its CatchHandler @ 0062d81c */
    FUN_00850a04(&DAT_0097d900);
    return;
  }
  return;
}


/* ELF VA 0x0052d9b0 | FUN_0062d9b0 */

void FUN_0062d9b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7f;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x9d;
    *param_1 = *param_1 ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x0052da08 | FUN_0062da08 */

void FUN_0062da08(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
                    /* try { // try from 0062da14 to 0072da1b has its CatchHandler @ 0062f3f0 */
  return;
}


/* ELF VA 0x0052da18 | FUN_0062da18 */

void FUN_0062da18(void)

{
  int iVar1;
  
                    /* try { // try from 0062da1c to 0072dab3 has its CatchHandler @ 0062d81c */
  if (((DAT_0097d920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d920), iVar1 != 0)) {
    DAT_0097d918 = 0x19d6910bdf3e0be;
    __cxa_atexit(FUN_0062da08,&DAT_0097d918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d920);
    return;
  }
  return;
}


/* ELF VA 0x0052da98 | FUN_0062da98 */

void FUN_0062da98(void)

{
  int iVar1;
  
                    /* try { // try from 0062dab4 to 0072dabb has its CatchHandler @ 0062f3e8 */
  if (((DAT_0097d938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d938), iVar1 != 0)) {
    DAT_0097de18 = 0x5e96232b9f6e0be;
    DAT_0097de20 = 0x183c7a2;
    __cxa_atexit(FUN_0062db70,&DAT_0097de18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d938);
    return;
  }
                    /* try { // try from 0062dabc to 0072db33 has its CatchHandler @ 0062d81c */
  return;
}


/* ELF VA 0x0052db20 | FUN_0062db20 */

void FUN_0062db20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 0062db34 to 0072db3b has its CatchHandler @ 0062f3d0 */
                    /* try { // try from 0062db3c to 0072dbb3 has its CatchHandler @ 0062d81c */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbf;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x83;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x0052db70 | FUN_0062db70 */

void FUN_0062db70(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052db80 | FUN_0062db80 */

void FUN_0062db80(void)

{
  int iVar1;
  
                    /* try { // try from 0062dbb4 to 0072dbbb has its CatchHandler @ 0062f3b0 */
                    /* try { // try from 0062dbbc to 0072dc37 has its CatchHandler @ 0062d81c */
  if (((DAT_0097d950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d950), iVar1 != 0)) {
    DAT_0097d806 = 1;
    DAT_0097d800 = 0xb6e6e0be;
    DAT_0097d804 = 0x31a;
    __cxa_atexit(FUN_0062dc58,&DAT_0097d800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d950);
    return;
  }
  return;
}


/* ELF VA 0x0052dc10 | FUN_0062dc10 */

void FUN_0062dc10(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 0062dc38 to 0072dc3f has its CatchHandler @ 0062f364 */
                    /* try { // try from 0062dc40 to 0072dccf has its CatchHandler @ 0062d81c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7f;
    *param_1 = *param_1 ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x0052dc58 | FUN_0062dc58 */

void FUN_0062dc58(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052dc68 | FUN_0062dc68 */

void FUN_0062dc68(void)

{
  int iVar1;
  
  if (((DAT_0097d968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d968), iVar1 != 0)) {
                    /* try { // try from 0062dcd0 to 0072dcd7 has its CatchHandler @ 0062f324 */
    DAT_0097de54 = 1;
                    /* try { // try from 0062dcd8 to 0072dd4f has its CatchHandler @ 0062d81c */
    DAT_0097de48 = 0x1bcd7316a3e0e0be;
    DAT_0097de50 = 0xcfe6d1aa;
    __cxa_atexit(FUN_0062d73c,&DAT_0097de48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d968);
    return;
  }
  return;
}


/* ELF VA 0x0052dcf8 | FUN_0062dcf8 */

void FUN_0062dcf8(void)

{
  int iVar1;
  
  if (((DAT_0097d980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d980), iVar1 != 0)) {
                    /* try { // try from 0062dd50 to 0072dd57 has its CatchHandler @ 0062f30c */
                    /* try { // try from 0062dd58 to 0072ddcf has its CatchHandler @ 0062d81c */
    DAT_0097de28 = 0x1bf24018a0e5e0be;
    DAT_0097de30 = 0x183cda4;
    __cxa_atexit(FUN_0062db70,&DAT_0097de28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d980);
    return;
  }
  return;
}


/* ELF VA 0x0052dd80 | FUN_0062dd80 */

void FUN_0062dd80(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x83d3f905aa2d6a1c;
  local_40 = 0xb3d2f005ad2d7e1d;
  local_30 = 0x33a5c3375ab3b9ed;
  if (((DAT_0097d998 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097d998), iVar2 != 0)) {
    FUN_0062de60(&DAT_0097df0d,&local_40);
    __cxa_atexit(FUN_0062df30,&DAT_0097df0d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d998);
  }
                    /* try { // try from 0062ddd0 to 0072ddd7 has its CatchHandler @ 0062f2ec */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0062ddd8 to 0072de53 has its CatchHandler @ 0062d81c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062de5c to 0072dee7 has its CatchHandler @ 0062d81c */
  __stack_chk_fail();
}


/* ELF VA 0x0052de60 | FUN_0062de60 */

void FUN_0062de60(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0062dee8 to 0072deef has its CatchHandler @ 0062f29c */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0062def0 to 0072df67 has its CatchHandler @ 0062d81c */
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


/* ELF VA 0x0052df30 | FUN_0062df30 */

void FUN_0062df30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052df40 | FUN_0062df40 */

void FUN_0062df40(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 0062df68 to 0072df6f has its CatchHandler @ 0062f284 */
                    /* try { // try from 0062df70 to 0072dfe7 has its CatchHandler @ 0062d81c */
    param_1[1] = param_1[1] ^ 0x330343d51dfde9cd;
    *param_1 = *param_1 ^ 0x330343d51dfde9cd;
    param_1[2] = param_1[2] ^ 0x330343d51dfde9cd;
  }
  return;
}


/* ELF VA 0x0052df7c | FUN_0062df7c */

void FUN_0062df7c(void)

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
  uStack_58 = 0x6086560f87d64049;
  local_60 = 0x5d875e0f8ad66349;
  uStack_48 = 0x32e7315dda8f2ab9;
  uStack_50 = 0x6c86600e89d64e49;
  uStack_38 = 0x5d87500fbed74649;
  local_40 = 0xc3e23161dbba2b1b;
  local_30 = 0x99;
                    /* try { // try from 0062dff0 to 0072e06b has its CatchHandler @ 0062d81c */
  if (((DAT_0097d9b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097d9b0), iVar2 != 0)) {
    FUN_0062e064(&DAT_0097e100,&local_60);
    __cxa_atexit(FUN_0062e1fc,&DAT_0097e100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d9b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0062dfe8 to 0072dfef has its CatchHandler @ 0062f264 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052e064 | FUN_0062e064 */

void FUN_0062e064(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0062e06c to 0072e073 has its CatchHandler @ 0062f218 */
  param_1[0x31] = 1;
                    /* try { // try from 0062e074 to 0072e107 has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e108 to 0072e10f has its CatchHandler @ 0062f214 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0062e110 to 0072e187 has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e188 to 0072e18f has its CatchHandler @ 0062f1fc */
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0062e190 to 0072e20b has its CatchHandler @ 0062d81c */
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


/* ELF VA 0x0052e1fc | FUN_0062e1fc */

void FUN_0062e1fc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0062e20c to 0072e213 has its CatchHandler @ 0062f1dc */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052e214 | FUN_0062e214 */

void FUN_0062e214(void)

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
  uStack_68 = 0x573b07b191aebe7;
  local_70 = 0x9916d51549798989;
  uStack_58 = 0x3972b07b261b798f;
  uStack_60 = 0x6918d51349ebd6e6;
  uStack_48 = 0xcf66d2faae345e;
  local_50 = 0xcd83b17b271be1e7;
  uStack_39 = 0xa37dc4dbb2326499;
  uStack_41 = 0xdc;
  uStack_40 = 0x2cd410497f8917;
  uStack_88 = 0x373b07b191ad9e6;
  local_90 = 0x773bf7b2c1bc4e7;
  uStack_78 = 0x6923d41849738917;
  uStack_80 = 0xc73bb7b241bdbe6;
                    /* try { // try from 0062e290 to 0072e297 has its CatchHandler @ 0062f1a8 */
                    /* try { // try from 0062e298 to 0072e333 has its CatchHandler @ 0062d81c */
  if (((DAT_0097d9c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097d9c8), iVar2 != 0)) {
    FUN_0062e304(&DAT_0097e708,&local_90);
    __cxa_atexit(FUN_0062e60c,&DAT_0097e708,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d9c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052e304 | FUN_0062e304 */

void FUN_0062e304(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0062e334 to 0072e33b has its CatchHandler @ 0062f1a4 */
  param_1[4] = param_2[4];
                    /* try { // try from 0062e33c to 0072e3b7 has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e3b8 to 0072e3bf has its CatchHandler @ 0062f18c */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0062e3c0 to 0072e43b has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e43c to 0072e443 has its CatchHandler @ 0062f174 */
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0062e444 to 0072e4df has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e4e0 to 0072e4e7 has its CatchHandler @ 0062f170 */
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 0062e4e8 to 0072e563 has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e564 to 0072e56b has its CatchHandler @ 0062f158 */
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 0062e56c to 0072e5e7 has its CatchHandler @ 0062d81c */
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
                    /* try { // try from 0062e5e8 to 0072e5ef has its CatchHandler @ 0062f140 */
  param_1[0x5b] = param_2[0x5b];
                    /* try { // try from 0062e5f0 to 0072e62b has its CatchHandler @ 0062d81c */
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x0052e60c | FUN_0062e60c */

void FUN_0062e60c(undefined8 *param_1)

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


/* ELF VA 0x0052e628 | FUN_0062e628 */

void FUN_0062e628(void)

{
  int iVar1;
  
                    /* try { // try from 0062e62c to 0072e63f has its CatchHandler @ 0062f108 */
  if (((DAT_0097d9e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d9e0), iVar1 != 0)) {
    DAT_0097e8b0 = 1;
    DAT_0097e890 = 0xe4af230b6f6db88b;
    DAT_0097e888 = 0x89cfd3016fcdd3ef;
    DAT_0097e8a0 = 0x89cfd3096f66b888;
    DAT_0097e898 = 0x89f4d2096fcddcef;
    DAT_0097e8a8 = 0x59f0d23a6e6fb88a;
    DAT_0097e850 = 0xecafbb6b023dd9ef;
    DAT_0097e848 = 0xedafbb6b093df7ef;
    DAT_0097e860 = 0x89c1d3396e53b98c;
    DAT_0097e858 = 0x89cbd3056f52b91f;
    DAT_0097e870 = 0xe7af2381c7822b46;
    DAT_0097e868 = 0x322c23036f57b98d;
    DAT_0097e880 = 0xe1af846a3d3cd7ef;
    DAT_0097e878 = 0xe8afb36b3f3cd8ef;
    __cxa_atexit(FUN_0062e6c0,&DAT_0097e848,&PTR_LOOP_008764b0);
                    /* try { // try from 0062e6b8 to 0072e6c3 has its CatchHandler @ 0062f0f4 */
    FUN_00850a04(&DAT_0097d9e0);
    return;
  }
  return;
}


/* ELF VA 0x0052e6c0 | FUN_0062e6c0 */

void FUN_0062e6c0(undefined8 *param_1)

{
                    /* try { // try from 0062e6c4 to 0072e6ff has its CatchHandler @ 0062d81c */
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


/* ELF VA 0x0052e6dc | FUN_0062e6dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062e6dc(void)

{
  int iVar1;
  
  if (((DAT_0097d9f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d9f8), iVar1 != 0)) {
                    /* try { // try from 0062e734 to 0072e73b has its CatchHandler @ 0062f444 */
    DAT_0097e847 = 1;
    uRam000000000097e828 = 0xa6705d03cdd36f72;
    _DAT_0097e820 = 0xc2113d6daf236672;
    uRam000000000097e838 = 0x7b5d05cd743c21;
    _DAT_0097e830 = 0xa67f5d0ccd433d23;
                    /* try { // try from 0062e74c to 0072e757 has its CatchHandler @ 0062f0d8 */
    DAT_0097e83f._0_1_ = 0x57;
    DAT_0097e83f._1_7_ = 0xc1f5d25f8a86f0;
    uRam000000000097e7e8 = 0xc211356da0235d73;
    _DAT_0097e7e0 = 0xc311356dab237373;
    uRam000000000097e7f8 = 0xa7745d3fccd3d713;
    _DAT_0097e7f0 = 0xa7705d08cd4e3d83;
    uRam000000000097e808 = 0xc2110b6c9c22cd2c;
    _DAT_0097e800 = 0xa6715d34cc703c19;
    uRam000000000097e818 = 0xc011066caf23cd16;
    _DAT_0097e810 = 0xa77c5d9dad235073;
    __cxa_atexit(FUN_0062e774,&DAT_0097e7e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d9f8);
    return;
  }
                    /* try { // try from 0062e700 to 0072e707 has its CatchHandler @ 0062ef2c */
  return;
}


/* ELF VA 0x0052e774 | FUN_0062e774 */

void FUN_0062e774(undefined8 *param_1)

{
                    /* try { // try from 0062e77c to 0072e783 has its CatchHandler @ 0062f424 */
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


/* ELF VA 0x0052e790 | FUN_0062e790 */

void FUN_0062e790(void)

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
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 0062e794 to 0072e79f has its CatchHandler @ 0062f0c4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0062e7c4 to 0072e7cb has its CatchHandler @ 0062f3f0 */
  uStack_58 = 0xbf9fd609d1262b07;
  local_60 = 0x23fab36781454969;
  uStack_48 = 0x839ee108ef27b96f;
  uStack_50 = 0xd3cfb26681d71606;
  uStack_38 = 0x7a2430f9e4272307;
  local_40 = 0xb19fdd09d0262107;
  local_30 = 0x518ff695;
  uStack_78 = 0xb99fd609d1261906;
  local_80 = 0xbd9fd909e4270407;
                    /* try { // try from 0062e7dc to 0072e7e3 has its CatchHandler @ 0062ef18 */
  uStack_68 = 0xd3cfb26a814f49f7;
  uStack_70 = 0xb69fdd09ec271b06;
                    /* try { // try from 0062e810 to 0072e81b has its CatchHandler @ 0062f3e8 */
  if (((DAT_0097da10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097da10), iVar2 != 0)) {
                    /* try { // try from 0062e82c to 0072e837 has its CatchHandler @ 0062f0a8 */
    FUN_0062e884(&DAT_0097e5f0,&local_80);
    __cxa_atexit(FUN_0062eb34,&DAT_0097e5f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097da10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052e884 | FUN_0062e884 */

void FUN_0062e884(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x54] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0062e8a8 to 0072e8b3 has its CatchHandler @ 0062f3b0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0062e8c4 to 0072e8cf has its CatchHandler @ 0062f078 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0062e8f4 to 0072e8ff has its CatchHandler @ 0062f364 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0062e910 to 0072e91b has its CatchHandler @ 0062f064 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0062e940 to 0072e947 has its CatchHandler @ 0062f324 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0062e958 to 0072e963 has its CatchHandler @ 0062f048 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0062e988 to 0072e993 has its CatchHandler @ 0062f30c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0062e9a4 to 0072e9af has its CatchHandler @ 0062f02c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0062e9d4 to 0072e9df has its CatchHandler @ 0062f2ec */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 0062e9f0 to 0072e9fb has its CatchHandler @ 0062f018 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 0062ea20 to 0072ea2b has its CatchHandler @ 0062f2a0 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0062ea3c to 0072ea43 has its CatchHandler @ 0062ef08 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 0062ea70 to 0072ea77 has its CatchHandler @ 0062f29c */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 0062ea88 to 0072ea93 has its CatchHandler @ 0062effc */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 0062eab8 to 0072eac3 has its CatchHandler @ 0062f284 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 0062ead4 to 0072eadf has its CatchHandler @ 0062efe0 */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
                    /* try { // try from 0062eb04 to 0072eb0f has its CatchHandler @ 0062f264 */
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
                    /* try { // try from 0062eb20 to 0072eb27 has its CatchHandler @ 0062eef4 */
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  return;
}


/* ELF VA 0x0052eb34 | FUN_0062eb34 */

void FUN_0062eb34(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 10) = 0;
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


/* ELF VA 0x0052eb50 | FUN_0062eb50 */

void FUN_0062eb50(void)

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
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* try { // try from 0062eb54 to 0072eb5f has its CatchHandler @ 0062f218 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0062eb70 to 0072eb77 has its CatchHandler @ 0062eee4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x3f7c0c134577d71;
  local_70 = 0xef7fdc03357e11f;
  uStack_58 = 0x6ba5ac9050051022;
  uStack_60 = 0x6aa6ac9350391181;
  uStack_48 = 0xa77371;
  local_50 = 0x9ba5ac9f50041013;
  uStack_3d = 0x87b9cef95e1642a1;
  uStack_45 = 0x6aaaacab51;
  uStack_40 = 0x321129;
  uStack_88 = 0x30f6fdc002564370;
  local_90 = 0x3af6c7c134576371;
  uStack_78 = 0x6b94ada4510e1022;
  uStack_80 = 0x6a9dada451051081;
                    /* try { // try from 0062eba4 to 0072ebab has its CatchHandler @ 0062f214 */
  if (((DAT_0097da28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097da28), iVar2 != 0)) {
                    /* try { // try from 0062ebec to 0072ebf7 has its CatchHandler @ 0062f1fc */
    FUN_0062ec40(&DAT_0097e6a8,&local_90);
    __cxa_atexit(FUN_0062ef28,&DAT_0097e6a8,&PTR_LOOP_008764b0);
                    /* try { // try from 0062ec08 to 0072ec13 has its CatchHandler @ 0062efa8 */
    FUN_00850a04(&DAT_0097da28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0062ebbc to 0072ebc7 has its CatchHandler @ 0062efc4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052ec40 | FUN_0062ec40 */

void FUN_0062ec40(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5b] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0062ec54 to 0072ec5b has its CatchHandler @ 0062eed0 */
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
                    /* try { // try from 0062ecf0 to 0072ecfb has its CatchHandler @ 0062f1a8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0062ed0c to 0072ed13 has its CatchHandler @ 0062eec0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0062ed40 to 0072ed47 has its CatchHandler @ 0062f1a4 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0062ed58 to 0072ed63 has its CatchHandler @ 0062ef94 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0062ed88 to 0072ed93 has its CatchHandler @ 0062f18c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 0062eda4 to 0072edaf has its CatchHandler @ 0062ef80 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 0062edd4 to 0072eddf has its CatchHandler @ 0062f174 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 0062edf0 to 0072edfb has its CatchHandler @ 0062ef70 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 0062ee20 to 0072ee27 has its CatchHandler @ 0062f170 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 0062ee38 to 0072ee43 has its CatchHandler @ 0062ef5c */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0062ee68 to 0072ee73 has its CatchHandler @ 0062f158 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* try { // try from 0062ee84 to 0072ee8f has its CatchHandler @ 0062ef48 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
                    /* try { // try from 0062eeb4 to 0072eebf has its CatchHandler @ 0062f140 */
  param_1[0x4d] = param_2[0x4d];
                    /* catch() { ... } // from try @ 0062ed0c with catch @ 0062eec0
                       try { // try from 0062eec0 to 0072f45b has its CatchHandler @ 0062d81c */
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
                    /* catch() { ... } // from try @ 0062ec54 with catch @ 0062eed0 */
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
                    /* catch() { ... } // from try @ 0062eb70 with catch @ 0062eee4 */
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* catch() { ... } // from try @ 0062eb20 with catch @ 0062eef4 */
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
                    /* catch() { ... } // from try @ 0062ea3c with catch @ 0062ef08 */
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
                    /* catch() { ... } // from try @ 0062e7dc with catch @ 0062ef18 */
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  return;
}


/* ELF VA 0x0052ef28 | FUN_0062ef28 */

void FUN_0062ef28(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0062e700 with catch @ 0062ef2c */
  *(undefined8 *)((long)param_1 + 0x53) = 0;
  *(undefined8 *)((long)param_1 + 0x4b) = 0;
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


/* ELF VA 0x0052ef44 | FUN_0062ef44 */

void FUN_0062ef44(void)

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
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0062ee84 with catch @ 0062ef48 */
                    /* catch() { ... } // from try @ 0062ee38 with catch @ 0062ef5c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0062edf0 with catch @ 0062ef70 */
  uStack_58 = 0x4a2d6e2f9bde60a3;
  local_60 = 0x2f7d027d6ae461a7;
  uStack_48 = 0x4f2d532e0a810fcb;
  uStack_50 = 0xdf4f03df0b8100cb;
  uStack_38 = 0x662f018109cb;
                    /* catch() { ... } // from try @ 0062eda4 with catch @ 0062ef80 */
  local_40 = 0x782c512e058100cb;
  uStack_32 = 0xacdd;
  uStack_30 = 0xd387d413c870;
  uStack_78 = 0x452d662f3b8031ca;
  local_80 = 0x412d692f0e812ccb;
  uStack_68 = 0x2f43034a6be2613b;
  uStack_70 = 0x702c632f068133ca;
                    /* catch() { ... } // from try @ 0062ed58 with catch @ 0062ef94 */
                    /* catch() { ... } // from try @ 0062ebbc with catch @ 0062efc4 */
  if (((DAT_0097da40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097da40), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0062ead4 with catch @ 0062efe0 */
    FUN_0062f034(&DAT_0097e650,&local_80);
    __cxa_atexit(FUN_0062f2f4,&DAT_0097e650,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0062ea88 with catch @ 0062effc */
    FUN_00850a04(&DAT_0097da40);
  }
                    /* catch() { ... } // from try @ 0062ec08 with catch @ 0062efa8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052f034 | FUN_0062f034 */

void FUN_0062f034(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x56] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0062e958 with catch @ 0062f048 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0062e910 with catch @ 0062f064 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0062e8c4 with catch @ 0062f078 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0062e878 with catch @ 0062f08c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0062e82c with catch @ 0062f0a8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0062e794 with catch @ 0062f0c4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0062e74c with catch @ 0062f0d8 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0062e6b8 with catch @ 0062f0f4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0062e62c with catch @ 0062f108 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0062e5e8 with catch @ 0062f140
                       catch() { ... } // from try @ 0062eeb4 with catch @ 0062f140 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0062e564 with catch @ 0062f158
                       catch() { ... } // from try @ 0062ee68 with catch @ 0062f158 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0062e4e0 with catch @ 0062f170
                       catch() { ... } // from try @ 0062ee20 with catch @ 0062f170 */
                    /* catch() { ... } // from try @ 0062e43c with catch @ 0062f174
                       catch() { ... } // from try @ 0062edd4 with catch @ 0062f174 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0062e3b8 with catch @ 0062f18c
                       catch() { ... } // from try @ 0062ed88 with catch @ 0062f18c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0062e334 with catch @ 0062f1a4
                       catch() { ... } // from try @ 0062ed40 with catch @ 0062f1a4 */
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 0062e290 with catch @ 0062f1a8
                       catch() { ... } // from try @ 0062ecf0 with catch @ 0062f1a8 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 0062e20c with catch @ 0062f1dc
                       catch() { ... } // from try @ 0062ec38 with catch @ 0062f1dc */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 0062e188 with catch @ 0062f1fc
                       catch() { ... } // from try @ 0062ebec with catch @ 0062f1fc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0062e108 with catch @ 0062f214
                       catch() { ... } // from try @ 0062eba4 with catch @ 0062f214 */
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 0062e06c with catch @ 0062f218
                       catch() { ... } // from try @ 0062eb54 with catch @ 0062f218 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 0062dfe8 with catch @ 0062f264
                       catch() { ... } // from try @ 0062eb04 with catch @ 0062f264 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* catch() { ... } // from try @ 0062df68 with catch @ 0062f284
                       catch() { ... } // from try @ 0062eab8 with catch @ 0062f284 */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* catch() { ... } // from try @ 0062dee8 with catch @ 0062f29c
                       catch() { ... } // from try @ 0062ea70 with catch @ 0062f29c */
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 0062de54 with catch @ 0062f2a0
                       catch() { ... } // from try @ 0062ea20 with catch @ 0062f2a0 */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* catch() { ... } // from try @ 0062ddd0 with catch @ 0062f2ec
                       catch() { ... } // from try @ 0062e9d4 with catch @ 0062f2ec */
  param_1[0x55] = param_2[0x55];
  return;
}


/* ELF VA 0x0052f2f4 | FUN_0062f2f4 */

void FUN_0062f2f4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4e) = 0;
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
                    /* catch() { ... } // from try @ 0062dd50 with catch @ 0062f30c
                       catch() { ... } // from try @ 0062e988 with catch @ 0062f30c */
  return;
}


/* ELF VA 0x0052f310 | FUN_0062f310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062f310(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0062dcd0 with catch @ 0062f324
                       catch() { ... } // from try @ 0062e940 with catch @ 0062f324 */
  if (((DAT_0097da58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da58), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0062dc38 with catch @ 0062f364
                       catch() { ... } // from try @ 0062e8f4 with catch @ 0062f364 */
    DAT_0097e970 = 0xdf9ec8966de758b9;
    DAT_0097e968 = 0xd19ef29763e751b9;
    DAT_0097e980._0_5_ = 0xc6028f35e9;
    DAT_0097e978 = 0x8ccd98f903175db9;
    ram0x0097e98d = 0x47ab58a710361c69;
    DAT_0097e980._5_3_ = 0x8df199;
    DAT_0097e988._0_5_ = 0xff038d35db;
    DAT_0097e995 = 1;
    DAT_0097e930 = 0xe79ffc9753e665b8;
    DAT_0097e928 = 0xe39ff39766e778b9;
    DAT_0097e940 = 0x8dcf98f703883549;
    DAT_0097e938 = 0xe89fc2966ee767b8;
    DAT_0097e950 = 0xe39ff697f3bc34e9;
    DAT_0097e948 = 0x8ccd98f2038b35d9;
    DAT_0097e960 = 0x7df799fc038f3549;
    DAT_0097e958 = 0xd69efd976de756b9;
    __cxa_atexit(FUN_0062f3a8,&DAT_0097e928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097da58);
    return;
  }
  return;
}


/* ELF VA 0x0052f3a8 | FUN_0062f3a8 */

void FUN_0062f3a8(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0062dbb4 with catch @ 0062f3b0
                       catch() { ... } // from try @ 0062e8a8 with catch @ 0062f3b0 */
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


/* ELF VA 0x0052f3c4 | FUN_0062f3c4 */

void FUN_0062f3c4(void)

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
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* catch() { ... } // from try @ 0062db34 with catch @ 0062f3d0
                       catch() { ... } // from try @ 0062e85c with catch @ 0062f3d0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0062dab4 with catch @ 0062f3e8
                       catch() { ... } // from try @ 0062e810 with catch @ 0062f3e8 */
                    /* catch() { ... } // from try @ 0062da14 with catch @ 0062f3f0
                       catch() { ... } // from try @ 0062e7c4 with catch @ 0062f3f0 */
  uStack_58 = 0x83ded36b73c0d562;
  local_60 = 0x73d0d36173cdd557;
  uStack_48 = 0xad8306;
  uStack_50 = 0x1ebbb8031dad8406;
  uStack_3d = 0x7d7db8e112688083;
  local_45 = 0x73dfd3f313;
  uStack_40 = 0xf2d46c;
  uStack_78 = 0x19bbb60323ac8506;
  local_80 = 0x1dbbb90316ad9807;
  uStack_68 = 0x72d4d36373c0d5f7;
  uStack_70 = 0x16bbbd031ead8706;
                    /* catch() { ... } // from try @ 0062d91c with catch @ 0062f444
                       catch() { ... } // from try @ 0062e734 with catch @ 0062f444 */
  if (((DAT_0097da70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097da70), iVar2 != 0)) {
    FUN_0062f4ac(&DAT_0097e498,&local_80);
    __cxa_atexit(FUN_0062f714,&DAT_0097e498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097da70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0062d998 with catch @ 0062f424
                       catch() { ... } // from try @ 0062e77c with catch @ 0062f424 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052f4ac | FUN_0062f4ac */

void FUN_0062f4ac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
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
                    /* catch() { ... } // from try @ 0062f5d8 with catch @ 0062f54c */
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
                    /* try { // try from 0062f5c8 to 0072f5d7 has its CatchHandler @ 0062f604 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0062f5d8 to 0072f62f has its CatchHandler @ 0062f54c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0062f5c8 with catch @ 0062f604 */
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
  return;
}


/* ELF VA 0x0052f714 | FUN_0062f714 */

void FUN_0062f714(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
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


/* ELF VA 0x0052f72c | FUN_0062f72c */

void FUN_0062f72c(void)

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
  uStack_58 = 0xd2f8906bbb2cb8eb;
  local_60 = 0xeff9986bb62c9beb;
  uStack_48 = 0x8099f739e675d21b;
  uStack_50 = 0xdef8a66ab52cb6eb;
  uStack_38 = 0xeff9966b822dbeeb;
  local_40 = 0x719cf705e740d3b9;
  local_30 = 0x3b;
  if (((DAT_0097da88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097da88), iVar2 != 0)) {
    FUN_0062f814(&DAT_0097e140,&local_60);
    __cxa_atexit(FUN_0062f9ac,&DAT_0097e140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097da88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052f814 | FUN_0062f814 */

void FUN_0062f814(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0062f9dc with catch @ 0062f948 */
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


/* ELF VA 0x0052f9ac | FUN_0062f9ac */

void FUN_0062f9ac(undefined8 *param_1)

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


/* ELF VA 0x0052f9c4 | FUN_0062f9c4 */

void FUN_0062f9c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0062f9cc to 0072f9db has its CatchHandler @ 0062fa08 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0062f9dc to 0072fa33 has its CatchHandler @ 0062f948 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb83ab329617206ed;
  local_40 = 0xb9a11bfcf380bc0c;
  local_30 = 0x693cb326617e06d1;
                    /* catch() { ... } // from try @ 0062f9cc with catch @ 0062fa08 */
  if (((DAT_0097daa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097daa0), iVar2 != 0)) {
    FUN_0062faa4(&DAT_0097df26,&local_40);
    __cxa_atexit(FUN_0062fb74,&DAT_0097df26,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097daa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052faa4 | FUN_0062faa4 */

void FUN_0062faa4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0052fb74 | FUN_0062fb74 */

void FUN_0062fb74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052fb84 | FUN_0062fb84 */

void FUN_0062fb84(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x69816393b1f9d75f;
    *param_1 = *param_1 ^ 0x69816393b1f9d75f;
    param_1[2] = param_1[2] ^ 0x69816393b1f9d75f;
  }
  return;
}


/* ELF VA 0x0052fbc0 | FUN_0062fbc0 */

void FUN_0062fbc0(void)

{
  int iVar1;
  
  if (((DAT_0097dab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dab8), iVar1 != 0)) {
    DAT_0097d7ec = 1;
    DAT_0097d7e8 = 0x1eed9e2;
    __cxa_atexit(FUN_0062fc78,&DAT_0097d7e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dab8);
    return;
  }
  return;
}


/* ELF VA 0x0052fc48 | FUN_0062fc48 */

void FUN_0062fc48(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1bb97a5;
  }
  return;
}


/* ELF VA 0x0052fc78 | FUN_0062fc78 */

void FUN_0062fc78(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052fc84 | FUN_0062fc84 */

void FUN_0062fc84(void)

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
  uStack_48 = 0xcd7e992e;
  local_50 = 0xf7b737265fb222c0;
  uStack_3c = 0x1d769926f7289fca;
  uStack_44 = 0xf6299ffd;
  uStack_40 = 0xcc499812;
  if (((DAT_0097dad0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dad0), iVar2 != 0)) {
    FUN_0062fd64(&DAT_0097df58,&local_50);
    __cxa_atexit(FUN_0062fe54,&DAT_0097df58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dad0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052fd64 | FUN_0062fd64 */

void FUN_0062fd64(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0052fe54 | FUN_0062fe54 */

void FUN_0062fe54(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052fe68 | FUN_0062fe68 */

void FUN_0062fe68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x27974f491dcb4993;
    *param_1 = *param_1 ^ 0x27974f491dcb4993;
    param_1[2] = param_1[2] ^ 0x27974f491dcb4993;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1dcb4993;
  }
  return;
}


/* ELF VA 0x0052fec0 | FUN_0062fec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062fec0(void)

{
  int iVar1;
  
  if (((DAT_0097dae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dae8), iVar1 != 0)) {
    uRam000000000097ea58 = 0x41a57f7a2efd7af2;
    _DAT_0097ea50 = 0x15f12e7f7bf87ff6;
    uRam000000000097ea68 = 0xf7149ec9cc7f99bb;
    _DAT_0097ea60 = 0x7a379044f8a69ab;
    uRam000000000097ea78 = 0x27be0b003daf25fa;
    _DAT_0097ea70 = 0x52d56ff0cd759920;
    DAT_0097ea80 = 1;
    uRam000000000097ea18 = 0xa646cd98a81bca42;
    _DAT_0097ea10 = 0x9647fa999d1aeb43;
    uRam000000000097ea28 = 0x7159ef4cd7e992b;
    _DAT_0097ea20 = 0xf72c9ff3cdebc642;
    uRam000000000097ea38 = 0x11af7d782afb2db3;
    _DAT_0097ea30 = 0x63de6f2d71a23cd1;
    uRam000000000097ea48 = 0x14f129282bfd7fa3;
    _DAT_0097ea40 = 0x1fa5792d2ca87ea6;
    __cxa_atexit(FUN_0062ff58,&DAT_0097ea10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dae8);
    return;
  }
  return;
}


/* ELF VA 0x0052ff58 | FUN_0062ff58 */

void FUN_0062ff58(undefined8 *param_1)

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


/* ELF VA 0x0052ff74 | FUN_0062ff74 */

void FUN_0062ff74(void)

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
  uStack_48 = 0x4388b7be;
  local_50 = 0x19451d6ed1440c50;
  uStack_3c = 0x9380b7b619dab582;
  uStack_44 = 0x18dbb5b5;
  uStack_40 = 0x42bfb682;
  if (((DAT_0097db00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db00), iVar2 != 0)) {
    FUN_00630054(&DAT_0097df75,&local_50);
    __cxa_atexit(FUN_00630144,&DAT_0097df75,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00530054 | FUN_00630054 */

void FUN_00630054(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00630158 with catch @ 006300c4 */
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


/* ELF VA 0x00530144 | FUN_00630144 */

void FUN_00630144(undefined8 *param_1)

{
                    /* try { // try from 00630148 to 00730157 has its CatchHandler @ 00630184 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00530158 | FUN_00630158 */

void FUN_00630158(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* catch() { ... } // from try @ 00630148 with catch @ 00630184 */
    param_1[1] = param_1[1] ^ 0xc9656501933d6703;
    *param_1 = *param_1 ^ 0xc9656501933d6703;
    param_1[2] = param_1[2] ^ 0xc9656501933d6703;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x933d6703;
  }
  return;
}


/* ELF VA 0x005301b0 | FUN_006301b0 */

void FUN_006301b0(void)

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
  uStack_48 = 0x1945d5d111ecdad3;
  local_50 = 0x7cb5ddd128edddd3;
  uStack_38 = 0xd12aedd9d3;
  uStack_40 = 0x49b4dad1b388b7be;
  local_33 = 0x7cb5d1;
  uStack_30 = 0x123eddad3;
  uStack_68 = 0x79b5dfd113ecd2d3;
  local_70 = 0x7bb5dbd113ecf8d3;
  uStack_58 = 0xe9d7b5bf43bcb6b6;
  uStack_60 = 0x19e5b4b5438db723;
  if (((DAT_0097db18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db18), iVar2 != 0)) {
    FUN_00630298(&DAT_0097e3b0,&local_70);
    __cxa_atexit(FUN_006304d0,&DAT_0097e3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00530298 | FUN_00630298 */

void FUN_00630298(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005304d0 | FUN_006304d0 */

void FUN_006304d0(undefined8 *param_1)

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


/* ELF VA 0x005304e8 | FUN_006304e8 */

void FUN_006304e8(void)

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
  uStack_48 = 0x2794f9e8;
                    /* catch() { ... } // from try @ 006305a8 with catch @ 00630514 */
  local_50 = 0x999d471ab5584206;
  uStack_3c = 0xf79cf9e09902eff6;
  uStack_44 = 0x9803efc1;
  uStack_40 = 0x26a3f8d4;
  if (((DAT_0097db30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db30), iVar2 != 0)) {
    FUN_006305c8(&DAT_0097df92,&local_50);
    __cxa_atexit(FUN_006306b8,&DAT_0097df92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db30);
                    /* try { // try from 00630598 to 007305a7 has its CatchHandler @ 006305d4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005305c8 | FUN_006305c8 */

void FUN_006305c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
                    /* catch() { ... } // from try @ 00630598 with catch @ 006305d4 */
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


/* ELF VA 0x005306b8 | FUN_006306b8 */

void FUN_006306b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005306cc | FUN_006306cc */

void FUN_006306cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x49bd3f75f7212955;
    *param_1 = *param_1 ^ 0x49bd3f75f7212955;
    param_1[2] = param_1[2] ^ 0x49bd3f75f7212955;
                    /* catch() { ... } // from try @ 006307a8 with catch @ 0063071c */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf7212955;
  }
  return;
}


/* ELF VA 0x00530724 | FUN_00630724 */

void FUN_00630724(void)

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
  uStack_58 = 0xcb6cbea442f19b85;
  local_60 = 0xfe6d87a542f1b485;
  uStack_48 = 0x9905eff52694f9ea;
  uStack_50 = 0x999d8aa57cf09485;
  uStack_38 = 0x49d853168e424c38;
  local_40 = 0x20c91ffe2695f9eb;
                    /* try { // try from 00630798 to 007307a7 has its CatchHandler @ 006307d4 */
  if (((DAT_0097db48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db48), iVar2 != 0)) {
                    /* try { // try from 006307a8 to 007307ff has its CatchHandler @ 0063071c */
    FUN_00630804(&DAT_0097e080,&local_60);
    __cxa_atexit(FUN_00630994,&DAT_0097e080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db48);
                    /* catch() { ... } // from try @ 00630798 with catch @ 006307d4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00530804 | FUN_00630804 */

void FUN_00630804(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00530994 | FUN_00630994 */

void FUN_00630994(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005309a8 | FUN_006309a8 */

void FUN_006309a8(void)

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
  uStack_48 = 0xedc0ab2c;
  local_50 = 0xa5f735787f0c10c2;
  uStack_3c = 0x3dc8ab24a5689d94;
  uStack_44 = 0xa4699da3;
  uStack_40 = 0xecf7aa10;
  if (((DAT_0097db60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db60), iVar2 != 0)) {
    FUN_00630a88(&DAT_0097dfaf,&local_50);
    __cxa_atexit(FUN_00630b78,&DAT_0097dfaf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00530a88 | FUN_00630a88 */

void FUN_00630a88(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00630b84 with catch @ 00630ae0 */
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
                    /* try { // try from 00630b74 to 00730b83 has its CatchHandler @ 00630bb0 */
  return;
}


/* ELF VA 0x00530b78 | FUN_00630b78 */

void FUN_00630b78(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
                    /* try { // try from 00630b84 to 00730bdb has its CatchHandler @ 00630ae0 */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00530b8c | FUN_00630b8c */

void FUN_00630b8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* catch() { ... } // from try @ 00630b74 with catch @ 00630bb0 */
    param_1[1] = param_1[1] ^ 0x75d74d173d757b91;
    *param_1 = *param_1 ^ 0x75d74d173d757b91;
    param_1[2] = param_1[2] ^ 0x75d74d173d757b91;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3d757b91;
  }
  return;
}


/* ELF VA 0x00530be4 | FUN_00630be4 */

void FUN_00630be4(void)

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
  uStack_58 = 0xc107f0c788a5fb40;
  local_60 = 0x556f9dadedc7ab2f;
  uStack_48 = 0xf406cec61dc0ab2c;
  uStack_50 = 0xa5f7fdc7bda4ce41;
  uStack_38 = 0xc807f8c786a5c941;
  local_40 = 0xcb07f0c78da5f940;
  local_30 = 0x91;
  uStack_78 = 0xf206cfc683a5ca41;
  local_80 = 0xc507cdc68ca5e541;
  uStack_68 = 0xa56a9da7edf7aa10;
  uStack_70 = 0xa4699d3787a5c341;
  if (((DAT_0097db78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097db78), iVar2 != 0)) {
    FUN_00630cd4(&DAT_0097e590,&local_80);
    __cxa_atexit(FUN_00630f6c,&DAT_0097e590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00530cd4 | FUN_00630cd4 */

void FUN_00630cd4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00630eb0 with catch @ 00630e1c */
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
                    /* try { // try from 00630ea0 to 00730eaf has its CatchHandler @ 00630edc */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 00630eb0 to 00730f07 has its CatchHandler @ 00630e1c */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 00630ea0 with catch @ 00630edc */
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


/* ELF VA 0x00530f6c | FUN_00630f6c */

void FUN_00630f6c(undefined8 *param_1)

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


/* ELF VA 0x00530f88 | FUN_00630f88 */

void FUN_00630f88(void)

{
  int iVar1;
  
  if (((DAT_0097db98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097db98), iVar1 != 0)) {
    DAT_0097d7f0 = 0x54b0e5f;
    DAT_0097d7f4 = 0x1e3;
    __cxa_atexit(FUN_0063104c,&DAT_0097d7f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097db98);
    return;
  }
  return;
}


/* ELF VA 0x00531010 | FUN_00631010 */

void FUN_00631010(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0x35336b2b;
  }
  return;
}


/* ELF VA 0x0053104c | FUN_0063104c */

void FUN_0063104c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053105c | FUN_0063105c */

void FUN_0063105c(void)

{
  int iVar1;
  
  if (((DAT_0097dbb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dbb0), iVar1 != 0)) {
    DAT_0097d7f8 = 0x444f8c29;
    DAT_0097d7fc = 0x14d;
    __cxa_atexit(FUN_00631124,&DAT_0097d7f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dbb0);
    return;
  }
  return;
}


/* ELF VA 0x005310e4 | FUN_006310e4 */

void FUN_006310e4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0x7537e95d;
  }
  return;
}


/* ELF VA 0x00531124 | FUN_00631124 */

void FUN_00631124(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00531134 | FUN_00631134 */

void FUN_00631134(void)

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
  uStack_48 = 0x11102150;
  local_50 = 0xabb589cc83dc9abe;
  uStack_3c = 0xc1182158ab2a2120;
  uStack_44 = 0xaa2b2117;
  uStack_40 = 0x1027206c;
  if (((DAT_0097dbc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dbc8), iVar2 != 0)) {
    FUN_00631214(&DAT_0097dfcc,&local_50);
    __cxa_atexit(FUN_00631304,&DAT_0097dfcc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dbc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00531214 | FUN_00631214 */

void FUN_00631214(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00531304 | FUN_00631304 */

void FUN_00631304(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00531318 | FUN_00631318 */

void FUN_00631318(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x7b95f1a3c1a5f1ed;
    *param_1 = *param_1 ^ 0x7b95f1a3c1a5f1ed;
    param_1[2] = param_1[2] ^ 0x7b95f1a3c1a5f1ed;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc1a5f1ed;
  }
  return;
}


/* ELF VA 0x00531370 | FUN_00631370 */

void FUN_00631370(void)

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
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xaa202124101b21cd;
  local_60 = 0xf74473727975763c;
  uStack_48 = 0x3c;
  uStack_50 = 0x5b1920171110216d;
  uStack_3f = 0xedc9454f73417444;
  local_47 = 0xcf454873747579;
  uStack_40 = 0x3d;
  uStack_78 = 0xaa2b211811152159;
  local_80 = 0xab16208374756c3d;
  uStack_68 = 0xf5444a737b75453d;
  uStack_70 = 0xc5454e73e129206c;
  if (((DAT_0097dbe0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dbe0), iVar2 != 0)) {
    FUN_00631458(&DAT_0097e448,&local_80);
    __cxa_atexit(FUN_006316b0,&DAT_0097e448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dbe0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00531458 | FUN_00631458 */

void FUN_00631458(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x49] = 1;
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
                    /* try { // try from 00631500 to 007315ff has its CatchHandler @ 00631500
                       catch() { ... } // from try @ 00631500 with catch @ 00631500
                       catch() { ... } // from try @ 0063160c with catch @ 00631500
                       catch() { ... } // from try @ 00631684 with catch @ 00631500 */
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
                    /* try { // try from 00631600 to 0073160b has its CatchHandler @ 00631734 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0063160c to 00731677 has its CatchHandler @ 00631500 */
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
                    /* try { // try from 00631678 to 00731683 has its CatchHandler @ 0063170c */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 00631684 to 0073175b has its CatchHandler @ 00631500 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  return;
}


/* ELF VA 0x005316b0 | FUN_006316b0 */

void FUN_006316b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x41) = 0;
  *(undefined8 *)((long)param_1 + 0x39) = 0;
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


/* ELF VA 0x005316c8 | FUN_006316c8 */

void FUN_006316c8(long param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined8 local_298;
  char *local_290;
  undefined8 uStack_288;
  char *pcStack_280;
  char *pcStack_278;
  undefined8 local_270;
  long local_268;
  long lStack_260;
  long local_258;
  char local_250;
  char local_24f [519];
  long local_48;
  
  lVar2 = DAT_0097d820;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0097d820 == 0) {
    bVar3 = false;
                    /* try { // try from 006317b0 to 007317b7 has its CatchHandler @ 00631960 */
                    /* try { // try from 006317b8 to 0073180f has its CatchHandler @ 0063175c */
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
                    /* catch() { ... } // from try @ 00631678 with catch @ 0063170c */
    memset(&local_258,0,0x209);
    lStack_260 = lVar2;
                    /* catch() { ... } // from try @ 00631600 with catch @ 00631734 */
    local_270 = 0;
    uStack_288 = 0;
    local_290 = 
    "#version 300 es\nprecision highp float;\nuniform sampler2D tex0, tex1;\nuniform vec3 u_sunColor, u_skySunDir;\nuniform vec4 u_cloudsColor, u_cloudsTopColor, u_fogColor, u_clipPlane;\nin vec2 skyNdc;\nin vec3 skyDirection;\nflat in vec3 skyOrigin;\nout vec4 fragColor;\nvoid main() {\n    vec3 ray = skyDirection / max(length(skyDirection), 0.00001);\n    if (u_cloudsTopColor.x > 0.5) {\n        // Inverse of the client\'s paraboloid environment projection.\n        float radius = length(skyNdc);\n        if (radius > 1.0) discard;\n        float z = radius * 2.0 - 1.0;\n        ray = vec3(skyNdc / max(radius, 0.00001) * sqrt(max(1.0-z*z, 0.0)), z);\n    }\n    vec3 spherePoint = skyOrigin + ray * u_cloudsColor.w;\n    if (u_cloudsTopColor.y > 0.5 && dot(vec4(spherePoint, 1.0), u_clipPlane) < 0.0) discard;\n    // The supplied PNG is a circular zenith map, not an equirectangular panorama.\n    // Zenith/nadir share its centre, horizon uses its rim. Mirroring the lower\n    // hemisphere gives continuous coverage below the horizon with these assets.\n    float radial = acos(clamp(abs(ray.z), 0.0, 1.0)) / 3.141592653589793;\n    vec2 azimuth = ray.xy / max(length(ray.xy), 0.00001);\n    vec2 skyUV = vec2(0.5) + radial * vec2(azimuth.x, -azimuth.y);\n    vec3 png = mix(texture(tex0, skyUV).rgb, texture(tex1, skyUV).rgb, u_cloudsColor.x);\n    vec3 color = png * u_cloudsTopColor.z;\n    // Replaces the sun term in the native SKY shader. CCoronas/sun glare remain\n    // in their original later passes; no extra sprite/corona is submitted here.\n    float radius = u_cloudsColor.y;\n    float sun = smoothstep(cos(radius * 1.35), cos(radius * 0.65), dot(ray, u_skySunDir));\n    color = mix(color, u_sunColor, sun * u_cloudsColor.z);\n    // Weather fog remains; no unconditional timecycle band or solid underside.\n    color = mix(color, u_fogColor.rgb, u_cloudsTopColor.w * 0.9);\n    fragColor = vec4(color, 1.0);\n}\n"
    ;
    pcStack_278 = 
    "#version 300 es\nprecision highp float;\nuniform mat4 u_view, u_proj;\nout vec2 skyNdc;\nout vec3 skyDirection;\nflat out vec3 skyOrigin;\nvoid main() {\n    // One full-screen triangle samples an analytical sphere, independent of the\n    // client\'s dome cap, UV seams and upward translation. No mesh poles/holes.\n    vec2 corner = vec2(float((gl_VertexID << 1) & 2), float(gl_VertexID & 2));\n    skyNdc = corner * 2.0 - 1.0;\n    gl_Position = vec4(skyNdc, 1.0, 1.0);\n    mat4 invProjection = inverse(u_proj);\n    mat4 invView = inverse(u_view);\n    vec4 nearPoint = invProjection * vec4(skyNdc, -1.0, 1.0);\n    vec4 farPoint = invProjection * vec4(skyNdc, 1.0, 1.0);\n    // Homogeneous subtraction also supports an infinite far plane (far.w == 0).\n    vec3 viewRay = farPoint.xyz * nearPoint.w - nearPoint.xyz * farPoint.w;\n    skyDirection = mat3(invView) * viewRay;\n    skyOrigin = invView[3].xyz / invView[3].w;\n}\n"
    ;
    pcStack_280 = "// NEIZZIR SkyBox\n";
    local_298 = 0;
                    /* catch() { ... } // from try @ 006317b8 with catch @ 0063175c
                       catch() { ... } // from try @ 0063189c with catch @ 0063175c */
    DAT_0097db80 = &local_268;
    local_268 = param_1;
    (*(code *)(DAT_0095fff0 + 0xc57f78))(&pcStack_280,&local_290,&local_298);
    (*(code *)(DAT_0095fff0 + 0x1566430))();
    DAT_0097db80 = (long *)0x0;
    if (param_1 == 0) {
      DAT_0097d818 = local_258;
      if ((local_258 == 0) && (local_24f[0] != '\0')) {
        if (((DAT_0097dbf0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097dbf0), iVar4 != 0)) {
          FUN_00631b2c();
                    /* try { // try from 00631868 to 0073186f has its CatchHandler @ 00631900 */
          FUN_00631cbc(&DAT_0097ded3);
          DAT_0097dbe8 = &DAT_0097ded3;
          FUN_00850a04(&DAT_0097dbf0);
        }
        FUN_007b14c0(DAT_0097dbe8,local_24f);
      }
                    /* try { // try from 00631810 to 00731817 has its CatchHandler @ 00631940 */
      bVar3 = local_250 != '\0' && DAT_0097d818 != 0;
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
    }
    else {
      bVar3 = local_250 != '\0';
      if (*(long *)(lVar1 + 0x28) == local_48) {
        DAT_0097db80 = (long *)0x0;
                    /* try { // try from 0063183c to 00731843 has its CatchHandler @ 00631920 */
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


/* ELF VA 0x005318b0 | FUN_006318b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006318b0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00631894 with catch @ 006318b8 */
  if (((DAT_0097dc08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc08), iVar1 != 0)) {
    FUN_00631d04();
                    /* catch() { ... } // from try @ 00631868 with catch @ 00631900 */
    if (DAT_0097e1b1 != '\0') {
                    /* catch() { ... } // from try @ 0063183c with catch @ 00631920 */
      DAT_0097e1b1 = '\0';
      _DAT_0097e180 = _DAT_0097e180 ^ 0x3d41532d4bf90967;
      uRam000000000097e188 = uRam000000000097e188 ^ 0x3d41532d4bf90967;
      _DAT_0097e190 = _DAT_0097e190 ^ 0x3d41532d4bf90967;
      uRam000000000097e198 = uRam000000000097e198 ^ 0x3d41532d4bf90967;
      _DAT_0097e1a0 = _DAT_0097e1a0 ^ 0x3d41532d4bf90967;
      uRam000000000097e1a8 = uRam000000000097e1a8 ^ 0x3d41532d4bf90967;
      DAT_0097e1b0 = DAT_0097e1b0 ^ 0x67;
                    /* catch() { ... } // from try @ 00631810 with catch @ 00631940 */
    }
    DAT_0097dc00 = &DAT_0097e180;
    FUN_00850a04(&DAT_0097dc08);
                    /* catch() { ... } // from try @ 006317b0 with catch @ 00631960 */
    return DAT_0097dc00;
  }
  return DAT_0097dc00;
}


/* ELF VA 0x0053198c | FUN_0063198c */

undefined8 * FUN_0063198c(void)

{
  int iVar1;
  
  if (((DAT_0097dc20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc20), iVar1 != 0)) {
    FUN_00631f9c();
    if (DAT_0097e921 != '\0') {
      DAT_0097e8b8 = DAT_0097e8b8 ^ 0x3d41532d4bf90967;
      DAT_0097e8c0 = DAT_0097e8c0 ^ 0x3d41532d4bf90967;
      DAT_0097e8c8 = DAT_0097e8c8 ^ 0x3d41532d4bf90967;
      DAT_0097e8d0 = DAT_0097e8d0 ^ 0x3d41532d4bf90967;
      DAT_0097e921 = '\0';
      DAT_0097e8e0 = DAT_0097e8e0 ^ 0x3d41532d4bf90967;
      DAT_0097e920 = DAT_0097e920 ^ 0x67;
      DAT_0097e8d8 = DAT_0097e8d8 ^ 0x3d41532d4bf90967;
      DAT_0097e8f0 = DAT_0097e8f0 ^ 0x3d41532d4bf90967;
      DAT_0097e8e8 = DAT_0097e8e8 ^ 0x3d41532d4bf90967;
      DAT_0097e8f8 = DAT_0097e8f8 ^ 0x3d41532d4bf90967;
      DAT_0097e900 = DAT_0097e900 ^ 0x3d41532d4bf90967;
      DAT_0097e908 = DAT_0097e908 ^ 0x3d41532d4bf90967;
      DAT_0097e910 = DAT_0097e910 ^ 0x3d41532d4bf90967;
      DAT_0097e918 = DAT_0097e918 ^ 0x3d41532d4bf90967;
    }
    DAT_0097dc18 = &DAT_0097e8b8;
    FUN_00850a04(&DAT_0097dc20);
    return DAT_0097dc18;
  }
  return DAT_0097dc18;
}


/* ELF VA 0x00531a90 | FUN_00631a90 */

undefined * FUN_00631a90(void)

{
  int iVar1;
  
  if (((DAT_0097dc38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc38), iVar1 != 0)) {
    FUN_00632050();
                    /* catch() { ... } // from try @ 00631b80 with catch @ 00631ae8 */
    FUN_006321e0(&DAT_0097dee6);
    DAT_0097dc30 = &DAT_0097dee6;
    FUN_00850a04(&DAT_0097dc38);
    return DAT_0097dc30;
  }
  return DAT_0097dc30;
}


/* ELF VA 0x00531b2c | FUN_00631b2c */

void FUN_00631b2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xee5db1bb60eb3acb;
  local_40 = 0xb85df3a647f630f0;
  local_30 = 0x5bd0;
                    /* try { // try from 00631b70 to 00731b7f has its CatchHandler @ 00631ba4 */
                    /* catch() { ... } // from try @ 00631b70 with catch @ 00631ba4 */
  if (((DAT_0097dbf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dbf8), iVar2 != 0)) {
    FUN_00631c0c(&DAT_0097ded3,&local_40);
    __cxa_atexit(FUN_00631cac,&DAT_0097ded3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dbf8);
  }
                    /* try { // try from 00631b80 to 00731bcf has its CatchHandler @ 00631ae8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00531c0c | FUN_00631c0c */

void FUN_00631c0c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00531cac | FUN_00631cac */

void FUN_00631cac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00531cbc | FUN_00631cbc */

void FUN_00631cbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x5b;
    param_1[1] = param_1[1] ^ 0xcb7d8bc9058f5ba3;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
  }
  return;
}


/* ELF VA 0x00531d04 | FUN_00631d04 */

void FUN_00631d04(void)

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
  uStack_58 = 0xbe90e4fdc728b2b7;
  local_60 = 0x8391ecfdca2891b7;
  uStack_48 = 0xecf183af9a71d847;
  uStack_50 = 0xb290d2fcc928bcb7;
  uStack_38 = 0x8391e2fdfe29b4b7;
  local_40 = 0x1df483939b44d9e5;
  local_30 = 0x67;
  if (((DAT_0097dc10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dc10), iVar2 != 0)) {
    FUN_00631dec(&DAT_0097e180,&local_60);
                    /* try { // try from 00631da8 to 00731e27 has its CatchHandler @ 00631da8
                       catch() { ... } // from try @ 00631da8 with catch @ 00631da8
                       catch() { ... } // from try @ 00631e64 with catch @ 00631da8
                       catch() { ... } // from try @ 00631ea8 with catch @ 00631da8 */
    __cxa_atexit(FUN_00631f84,&DAT_0097e180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00531dec | FUN_00631dec */

void FUN_00631dec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00631e28 to 00731e33 has its CatchHandler @ 00631f38 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00631e5c to 00731e63 has its CatchHandler @ 00631f3c */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00631e64 to 00731e97 has its CatchHandler @ 00631da8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00631e98 to 00731ea7 has its CatchHandler @ 00631f3c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00631ea8 to 00731f63 has its CatchHandler @ 00631da8 */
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
                    /* catch() { ... } // from try @ 00631e28 with catch @ 00631f38 */
                    /* catch() { ... } // from try @ 00631e5c with catch @ 00631f3c
                       catch() { ... } // from try @ 00631e98 with catch @ 00631f3c */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 006321fc with catch @ 00631f64 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x00531f84 | FUN_00631f84 */

void FUN_00631f84(undefined8 *param_1)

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


/* ELF VA 0x00531f9c | FUN_00631f9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00631f9c(void)

{
  int iVar1;
  
  if (((DAT_0097dc28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc28), iVar1 != 0)) {
    DAT_0097e900 = 0xbf90ebfdcb28b7b7;
    DAT_0097e8f8 = 0xbf90e1fdf52996b7;
    DAT_0097e910._0_1_ = 0xd4;
    DAT_0097e908 = 0xedf1839a9bd9bcb7;
    ram0x0097e919 = 0x6713061d7d6b7ad8;
    DAT_0097e910._1_7_ = 0xedf683ae9a79d8;
    DAT_0097e918._0_1_ = 0xdd;
    DAT_0097e921 = 1;
    DAT_0097e8c0 = 0xecff83969b49d9d3;
    DAT_0097e8b8 = 0xedc2820dfe2994b7;
    DAT_0097e8d0 = 0xbf90edfdf829bdb7;
    DAT_0097e8c8 = 0x8391ecfd6b75d8e6;
    DAT_0097e8e0 = 0xedf483a59ad985b6;
    DAT_0097e8d8 = 0xbf90ebfdf929b7b7;
    DAT_0097e8f0 = 0x1d6f2b4209806234;
    DAT_0097e8e8 = 0x1dc182989b4dd9de;
    __cxa_atexit(FUN_00632034,&DAT_0097e8b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc28);
    return;
  }
  return;
}


/* ELF VA 0x00532034 | FUN_00632034 */

void FUN_00632034(undefined8 *param_1)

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


/* ELF VA 0x00532050 | FUN_00632050 */

void FUN_00632050(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbfabb389e097c198;
  local_40 = 0xbf351b6473507a78;
  local_30 = 0x1199;
  if (((DAT_0097dc40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dc40), iVar2 != 0)) {
    FUN_00632130(&DAT_0097dee6,&local_40);
                    /* try { // try from 006320e0 to 007321fb has its CatchHandler @ 00632234 */
    __cxa_atexit(FUN_006321d0,&DAT_0097dee6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00532130 | FUN_00632130 */

void FUN_00632130(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005321d0 | FUN_006321d0 */

void FUN_006321d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005321e0 | FUN_006321e0 */

void FUN_006321e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 006321fc to 0073225b has its CatchHandler @ 00631f64 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x2b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x6f15630b3129112b;
    *param_1 = *param_1 ^ 0x6f15630b3129112b;
  }
  return;
}


/* ELF VA 0x00532224 | FUN_00632224 */

undefined8 FUN_00632224(int *param_1)

{
  if (param_1 != (int *)0x0) {
                    /* catch() { ... } // from try @ 006320e0 with catch @ 00632234 */
    if ((DAT_0097e540 != (int *)0x0) &&
       ((DAT_0097e540 == param_1 ||
        (((*DAT_0097e540 == *param_1 && (DAT_0097e540[1] == param_1[1])) &&
         (((*(long *)(DAT_0097e540 + 2) == *(long *)(param_1 + 2) &&
           *(long *)(DAT_0097e540 + 4) == *(long *)(param_1 + 4)) &&
          *(long *)(DAT_0097e540 + 6) == *(long *)(param_1 + 6)) &&
          *(long *)(DAT_0097e540 + 8) == *(long *)(param_1 + 8))))))) {
      return DAT_0097e550;
    }
    if ((DAT_0097e558 != (int *)0x0) &&
       ((DAT_0097e558 == param_1 ||
        (((*DAT_0097e558 == *param_1 && (DAT_0097e558[1] == param_1[1])) &&
         (((*(long *)(DAT_0097e558 + 2) == *(long *)(param_1 + 2) &&
           *(long *)(DAT_0097e558 + 4) == *(long *)(param_1 + 4)) &&
          *(long *)(DAT_0097e558 + 6) == *(long *)(param_1 + 6)) &&
          *(long *)(DAT_0097e558 + 8) == *(long *)(param_1 + 8))))))) {
      return DAT_0097e568;
    }
    if ((DAT_0097e570 != (int *)0x0) &&
       ((DAT_0097e570 == param_1 ||
        (((*DAT_0097e570 == *param_1 && (DAT_0097e570[1] == param_1[1])) &&
         (((*(long *)(DAT_0097e570 + 2) == *(long *)(param_1 + 2) &&
           *(long *)(DAT_0097e570 + 4) == *(long *)(param_1 + 4)) &&
          *(long *)(DAT_0097e570 + 6) == *(long *)(param_1 + 6)) &&
          *(long *)(DAT_0097e570 + 8) == *(long *)(param_1 + 8))))))) {
      return DAT_0097e580;
    }
  }
  return 0;
}


/* ELF VA 0x0053236c | FUN_0063236c */

void FUN_0063236c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = (undefined8 *)(DAT_0095fff0 + param_1);
  uVar4 = NEON_scvtf(*puVar1,4);
  fVar2 = (float)uVar4 / 255.0;
  fVar5 = (float)((ulong)uVar4 >> 0x20) / 255.0;
  uVar6 = NEON_fmov(0x3f800000,4);
  iVar7 = -(uint)(fVar2 < 0.0);
  iVar8 = -(uint)(fVar5 < 0.0);
  uVar6 = CONCAT44(fVar5,fVar2) ^
          (CONCAT44(fVar5,fVar2) ^ uVar6) &
          CONCAT44(-(uint)((float)(uVar6 >> 0x20) < fVar5),-(uint)((float)uVar6 < fVar2));
  *param_2 = CONCAT17((byte)(uVar6 >> 0x38) & ~(byte)((uint)iVar8 >> 0x18),
                      CONCAT16((byte)(uVar6 >> 0x30) & ~(byte)((uint)iVar8 >> 0x10),
                               CONCAT15((byte)(uVar6 >> 0x28) & ~(byte)((uint)iVar8 >> 8),
                                        CONCAT14((byte)(uVar6 >> 0x20) & ~(byte)iVar8,
                                                 CONCAT13((byte)(uVar6 >> 0x18) &
                                                          ~(byte)((uint)iVar7 >> 0x18),
                                                          CONCAT12((byte)(uVar6 >> 0x10) &
                                                                   ~(byte)((uint)iVar7 >> 0x10),
                                                                   CONCAT11((byte)(uVar6 >> 8) &
                                                                            ~(byte)((uint)iVar7 >> 8
                                                                                   ),(byte)uVar6 &
                                                                                     ~(byte)iVar7)))
                                                ))));
  fVar5 = (float)*(int *)(puVar1 + 1) / 255.0;
  fVar2 = 1.0;
  if (fVar5 <= 1.0) {
    fVar2 = fVar5;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar5) {
    fVar3 = fVar2;
  }
  *(float *)(param_2 + 1) = fVar3;
  return;
}


/* ELF VA 0x005323e4 | FUN_006323e4 */

void FUN_006323e4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  param_1[0x4c] = param_2;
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
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  lVar1 = DAT_0095fff0 + 0x34d3bc0;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e274 * 0x20 + 0x18);
  uVar9 = puVar7[4];
  uVar6 = puVar7[7];
  uVar8 = puVar7[6];
  uVar11 = puVar7[1];
  uVar10 = *puVar7;
  uVar13 = puVar7[3];
  uVar12 = puVar7[2];
  param_1[5] = puVar7[5];
  param_1[4] = uVar9;
  param_1[7] = uVar6;
  param_1[6] = uVar8;
  param_1[1] = uVar11;
  *param_1 = uVar10;
  param_1[3] = uVar13;
  param_1[2] = uVar12;
  lVar5 = DAT_0095fff0;
  puVar2 = (undefined4 *)(DAT_0095fff0 + 0x34d34b0);
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e278 * 0x20 + 0x18);
  uVar8 = *puVar7;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(puVar7 + 1);
  param_1[8] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e27c * 0x20 + 0x18);
  uVar8 = *puVar7;
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(puVar7 + 1);
  param_1[0x10] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e280 * 0x20 + 0x18);
  uVar8 = *puVar7;
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(puVar7 + 1);
  param_1[0x18] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e284 * 0x20 + 0x18);
  uVar8 = *puVar7;
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(puVar7 + 1);
  param_1[0x20] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e288 * 0x20 + 0x18);
  uVar8 = *puVar7;
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(puVar7 + 1);
  param_1[0x28] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e28c * 0x20 + 0x18);
  uVar8 = *puVar7;
  param_1[0x31] = puVar7[1];
  param_1[0x30] = uVar8;
  puVar7 = *(undefined8 **)(lVar1 + (long)DAT_0097e290 * 0x20 + 0x18);
  uVar8 = *puVar7;
  param_1[0x39] = puVar7[1];
  param_1[0x38] = uVar8;
  uVar10 = *(undefined8 *)(lVar5 + 0x34d37b8);
  uVar9 = *(undefined8 *)(lVar5 + 0x34d37b0);
  uVar6 = *(undefined8 *)(lVar5 + 0x34d37c8);
  uVar8 = *(undefined8 *)(lVar5 + 0x34d37c0);
  uVar11 = *(undefined8 *)(lVar5 + 0x34d37a0);
  param_1[0x41] = *(undefined8 *)(lVar5 + 0x34d37a8);
  param_1[0x40] = uVar11;
  param_1[0x43] = uVar10;
  param_1[0x42] = uVar9;
  param_1[0x45] = uVar6;
  param_1[0x44] = uVar8;
  uVar4 = *(undefined4 *)(lVar5 + 0x34d4408);
  uVar6 = *(undefined8 *)(lVar5 + 0x34dc818);
  param_1[0x46] = *(undefined8 *)(lVar5 + 0x34d34b8);
  *(undefined4 *)(param_1 + 0x4b) = uVar4;
  uVar8 = *(undefined8 *)(lVar5 + 0x34d34c0);
  param_1[0x4d] = uVar6;
  uVar4 = *puVar2;
  param_1[0x47] = uVar8;
  *(undefined4 *)((long)param_1 + 0x25c) = uVar4;
  pcVar3 = (code *)(lVar5 + 0x159c01c);
  uVar8 = (*pcVar3)(5);
  param_1[0x49] = uVar8;
  uVar8 = (*pcVar3)(0xc);
  param_1[0x48] = uVar8;
  uVar8 = (*pcVar3)(0xe);
  param_1[0x4a] = uVar8;
  return;
}


/* ELF VA 0x005325bc | FUN_006325bc */

void FUN_006325bc(void)

{
  code *pcVar1;
  
  (*(code *)(DAT_0095fff0 + 0x1559d9c))();
                    /* try { // try from 00632604 to 007326e7 has its CatchHandler @ 00632604
                       catch() { ... } // from try @ 00632604 with catch @ 00632604
                       catch() { ... } // from try @ 00632740 with catch @ 00632604
                       catch() { ... } // from try @ 006327bc with catch @ 00632604 */
  (*(code *)(DAT_0095fff0 + 0x1566534))(0xb);
  pcVar1 = (code *)(DAT_0095fff0 + 0x1566764);
  (*pcVar1)(4);
  (*pcVar1)(0);
  (*pcVar1)(3);
  (*pcVar1)(*(undefined4 *)(DAT_0095fff0 + 0x34d3a08));
  (*(code *)(DAT_0095fff0 + 0x1b54b90))
            (*(undefined8 *)(DAT_0095fff0 + 0x34d3a08),DAT_0095fff0 + 0x34d3b00);
  if (*(char *)(DAT_0095fff0 + 0x2158aab) != '\0') {
    (*(code *)(DAT_0095fff0 + 0x1566430))();
  }
  *(undefined4 *)(DAT_0095fff0 + 0x34d3a10) = 0;
  return;
}


/* ELF VA 0x00532698 | FUN_00632698 */

void FUN_00632698(long param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
                    /* try { // try from 006326e8 to 007326fb has its CatchHandler @ 00632818 */
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e274,param_1,0xffffffff);
                    /* try { // try from 00632700 to 0073273f has its CatchHandler @ 006327fc */
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e278,param_1 + 0x40,0xffffffff);
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e27c,param_1 + 0x80,0xffffffff);
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e280,param_1 + 0xc0,0xffffffff);
                    /* try { // try from 00632740 to 00732753 has its CatchHandler @ 00632604 */
                    /* try { // try from 00632754 to 0073275b has its CatchHandler @ 006327f8 */
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e284,param_1 + 0x100,0xffffffff);
                    /* try { // try from 0063275c to 00732777 has its CatchHandler @ 006327e0 */
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e288,param_1 + 0x140,0xffffffff);
                    /* try { // try from 0063277c to 007327bb has its CatchHandler @ 006327bc */
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e28c,param_1 + 0x180,0xffffffff);
  (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e290,param_1 + 0x1c0,0xffffffff);
  uVar8 = *(undefined8 *)(param_1 + 0x200);
                    /* catch() { ... } // from try @ 0063277c with catch @ 006327bc
                       try { // try from 006327bc to 0073283f has its CatchHandler @ 00632604 */
  uVar9 = *(undefined8 *)(param_1 + 0x208);
  uVar2 = *(undefined4 *)(param_1 + 0x210);
  pcVar1 = (code *)(DAT_0095fff0 + 0x15589c4);
  (*pcVar1)(0,0);
  lVar6 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0063275c with catch @ 006327e0 */
  *(undefined8 *)(DAT_0095fff0 + 0x34d37a8) = uVar9;
  *(undefined4 *)(lVar6 + 0x34d37b0) = uVar2;
                    /* catch() { ... } // from try @ 00632754 with catch @ 006327f8 */
  (*pcVar1)(0,uVar8);
                    /* catch() { ... } // from try @ 00632700 with catch @ 006327fc */
  uVar8 = *(undefined8 *)(param_1 + 0x218);
  uVar9 = *(undefined8 *)(param_1 + 0x220);
  uVar2 = *(undefined4 *)(param_1 + 0x228);
  pcVar1 = (code *)(DAT_0095fff0 + 0x15589c4);
                    /* catch() { ... } // from try @ 006326e8 with catch @ 00632818 */
  (*pcVar1)(1,0);
  lVar6 = DAT_0095fff0;
  *(undefined8 *)(DAT_0095fff0 + 0x34d37c0) = uVar9;
  *(undefined4 *)(lVar6 + 0x34d37c8) = uVar2;
  (*pcVar1)(1,uVar8);
  uVar3 = *(uint *)(param_1 + 0x25c);
  if ((uVar3 < 9) && (*(uint *)(DAT_0095fff0 + 0x34d34b0) != uVar3)) {
    uVar9 = *(undefined8 *)(param_1 + 0x260);
    puVar7 = (undefined8 *)(DAT_0095fff0 + 0x34d37a0 + (ulong)uVar3 * 0x18);
    pcVar1 = (code *)(DAT_0095fff0 + 0x15589c4);
    uVar8 = *puVar7;
    uVar10 = puVar7[1];
    uVar2 = *(undefined4 *)(puVar7 + 2);
    (*pcVar1)(uVar3,0);
    lVar6 = DAT_0095fff0 + 0x34d37a0 + (ulong)uVar3 * 0x18;
    *(undefined8 *)(lVar6 + 8) = uVar10;
    *(undefined4 *)(lVar6 + 0x10) = uVar2;
    (*pcVar1)(uVar3,uVar9);
    iVar4 = *(int *)(param_1 + 0x25c);
    pcVar1 = (code *)(DAT_0095fff0 + 0x15589c4);
    (*pcVar1)(iVar4,0);
    lVar6 = DAT_0095fff0 + 0x34d37a0 + (long)iVar4 * 0x18;
                    /* catch() { ... } // from try @ 00632e68 with catch @ 006328dc */
    *(undefined8 *)(lVar6 + 8) = uVar10;
    *(undefined4 *)(lVar6 + 0x10) = uVar2;
    (*pcVar1)((long)iVar4,uVar8);
  }
  (*(code *)(DAT_0095fff0 + 0x15583d0))(*(undefined8 *)(param_1 + 0x230));
  (*(code *)(DAT_0095fff0 + 0x1558454))(0x8892,*(undefined8 *)(param_1 + 0x238));
  (*(code *)(DAT_0095fff0 + 0x159bfe4))(5,*(undefined8 *)(param_1 + 0x248));
  (*(code *)(DAT_0095fff0 + 0x159bfe4))(0xc,*(undefined8 *)(param_1 + 0x240));
  (*(code *)(DAT_0095fff0 + 0x159bfe4))(0xe,*(undefined8 *)(param_1 + 0x250));
  lVar6 = DAT_0095fff0;
  lVar5 = *(long *)(param_1 + 0x268);
  *(undefined4 *)(DAT_0095fff0 + 0x34d4408) = *(undefined4 *)(param_1 + 600);
  if (lVar5 != 0) {
    (*(code *)(lVar6 + 0x156e260))();
  }
  return;
}


/* ELF VA 0x005329b4 | FUN_006329b4 */

void FUN_006329b4(void)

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
  uStack_48 = 0xc9546334;
  local_50 = 0x798f67f05b98d8da;
  uStack_3c = 0x195c633c7910cf1c;
  uStack_44 = 0x7811cf2b;
  uStack_40 = 0xc8636208;
  if (((DAT_0097dc58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dc58), iVar2 != 0)) {
    FUN_00632a94(&DAT_0097dfe9,&local_50);
    __cxa_atexit(FUN_00632b84,&DAT_0097dfe9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00532a94 | FUN_00632a94 */

void FUN_00632a94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00532b84 | FUN_00632b84 */

void FUN_00632b84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00532b98 | FUN_00632b98 */

void FUN_00632b98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xa9af1f9f19e1b389;
    *param_1 = *param_1 ^ 0xa9af1f9f19e1b389;
    param_1[2] = param_1[2] ^ 0xa9af1f9f19e1b389;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x19e1b389;
  }
  return;
}


/* ELF VA 0x00532bf0 | FUN_00632bf0 */

void FUN_00632bf0(void)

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
  uStack_48 = 0x792fce1dc85f63a9;
  local_50 = 0x257e9d4ea1313458;
  uStack_38 = 0x4f39626233;
  uStack_40 = 0x791dcf21c9606231;
  local_33 = 0x1c7fa2;
  uStack_30 = 0x9fa9310259;
  uStack_68 = 0x7811cf24c951633d;
  local_70 = 0x792ccebfac312e59;
  uStack_58 = 0x277ea44fa3310759;
  uStack_60 = 0x177fa04f396d6208;
  if (((DAT_0097dc70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dc70), iVar2 != 0)) {
                    /* try { // try from 00632c7c to 00732c87 has its CatchHandler @ 00632f6c */
    FUN_00632cd8(&DAT_0097e400,&local_70);
    __cxa_atexit(FUN_00632f10,&DAT_0097e400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc70);
                    /* try { // try from 00632ca8 to 00732cb3 has its CatchHandler @ 00632f4c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00632c54 to 00732c5f has its CatchHandler @ 00632f9c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00532cd8 | FUN_00632cd8 */

void FUN_00632cd8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00632d1c to 00732d27 has its CatchHandler @ 00632ea4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00632d54 to 00732d5f has its CatchHandler @ 00632fbc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00632d80 to 00732d8b has its CatchHandler @ 00632ea8 */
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
                    /* try { // try from 00632dd4 to 00732ddf has its CatchHandler @ 00632e90 */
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
                    /* try { // try from 00632e28 to 00732e2f has its CatchHandler @ 00632fbc */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00632e34 to 00732e43 has its CatchHandler @ 00632ea0 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00632e5c to 00732e67 has its CatchHandler @ 00632fbc */
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00632e68 to 00732fe3 has its CatchHandler @ 006328dc */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00632dd4 with catch @ 00632e90 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 00632e34 with catch @ 00632ea0 */
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00632d1c with catch @ 00632ea4 */
                    /* catch() { ... } // from try @ 00632d80 with catch @ 00632ea8 */
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00632cd8 with catch @ 00632eac */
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
                    /* catch() { ... } // from try @ 00632cc8 with catch @ 00632f0c */
  return;
}


/* ELF VA 0x00532f10 | FUN_00632f10 */

void FUN_00632f10(undefined8 *param_1)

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


/* ELF VA 0x00532f28 | FUN_00632f28 */

void FUN_00632f28(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00632cb4 with catch @ 00632f2c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00632ca8 with catch @ 00632f4c */
  uStack_38 = 0x6ca8813de3e088c9;
  local_40 = 0x6d3329e871123228;
  local_30 = 0xbdae8132e3ec88f5;
                    /* catch() { ... } // from try @ 00632c7c with catch @ 00632f6c */
                    /* catch() { ... } // from try @ 00632c54 with catch @ 00632f9c */
  if (((DAT_0097dc88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dc88), iVar2 != 0)) {
    FUN_00633008(&DAT_0097df3f,&local_40);
                    /* catch() { ... } // from try @ 00632d54 with catch @ 00632fbc
                       catch() { ... } // from try @ 00632e28 with catch @ 00632fbc
                       catch() { ... } // from try @ 00632e5c with catch @ 00632fbc */
    __cxa_atexit(FUN_006330d8,&DAT_0097df3f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dc88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00533008 | FUN_00633008 */

void FUN_00633008(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005330d8 | FUN_006330d8 */

void FUN_006330d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005330e8 | FUN_006330e8 */

void FUN_006330e8(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xbd135187336b597b;
    *param_1 = *param_1 ^ 0xbd135187336b597b;
    param_1[2] = param_1[2] ^ 0xbd135187336b597b;
  }
  return;
}


/* ELF VA 0x00533124 | FUN_00633124 */

void FUN_00633124(undefined8 *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_2 & 1) == 0) {
    uVar4 = *(undefined8 *)param_2;
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = *(undefined8 *)(param_2 + 8);
    *param_1 = uVar4;
    param_1[2] = uVar3;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  FUN_00823790(param_3);
  if (extraout_x1 == 0) {
    FUN_00823998(param_1);
    if (extraout_x1_00 != 0) {
      FUN_0081bba8(param_1,0x2f);
    }
    uVar1 = *(ulong *)(param_3 + 8);
    pbVar2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar2 = param_3 + 1;
      uVar1 = (ulong)(*param_3 >> 1);
    }
    FUN_0081b7f0(param_1,pbVar2,uVar1);
  }
  else {
    FUN_00826250(param_1,param_3);
  }
  return;
}


/* ELF VA 0x005331e4 | FUN_006331e4 */

void FUN_006331e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf38b242862d9cd;
  local_40 = 0x80ecc02a243fcf8e;
  uStack_31 = 0x4ddacf8c;
  if (((DAT_0097dca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dca0), iVar2 != 0)) {
    FUN_005a2f90(&DAT_0097def9,&local_40);
    __cxa_atexit(FUN_005a3038,&DAT_0097def9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dca0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006332e4 with catch @ 0063324c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005332c8 | FUN_006332c8 */

void FUN_006332c8(void)

{
  int iVar1;
  
                    /* try { // try from 006332d4 to 007332e3 has its CatchHandler @ 00633308 */
                    /* try { // try from 006332e4 to 00733333 has its CatchHandler @ 0063324c */
  if (((DAT_0097dcc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dcc0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006332d4 with catch @ 00633308 */
    DAT_0097dcb8 = 0x137175a5b4c7e00;
    __cxa_atexit(FUN_00361438,&DAT_0097dcb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dcc0);
    return;
  }
  return;
}


/* ELF VA 0x00533348 | FUN_00633348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00633348(void)

{
  int iVar1;
  
  if (((DAT_0097dcd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dcd8), iVar1 != 0)) {
    uRam000000000097dea8 = 0x147df175fa0618f;
    _DAT_0097dea0 = 0xe32017fed9864093;
    __cxa_atexit(FUN_00633438,&DAT_0097dea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dcd8);
    return;
  }
  return;
}


/* ELF VA 0x005333c4 | FUN_006333c4 */

void FUN_006333c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x79;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x47;
    *param_1 = *param_1 ^ 0xc3477997bde72fdf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbde72fdf;
  }
  return;
}


/* ELF VA 0x00533438 | FUN_00633438 */

void FUN_00633438(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00533448 | FUN_00633448 */

void FUN_00633448(void)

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
  uStack_58 = 0xc815ac3ade77f969;
  local_60 = 0xf514b83add77e869;
  uStack_48 = 0xa446ec5fb32c980d;
  uStack_50 = 0xa570ed6bb2189999;
  uStack_38 = 0x15823bdf77f769;
  local_40 = 0xcf151d52b31f9930;
  uStack_31 = 0xce;
  uStack_30 = 0xc5bf3ad977fc69;
  if (((DAT_0097dcf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dcf0), iVar2 != 0)) {
    FUN_00633530(&DAT_0097e2b0,&local_60);
    __cxa_atexit(FUN_006336f8,&DAT_0097e2b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dcf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00533530 | FUN_00633530 */

void FUN_00633530(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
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
  return;
}


/* ELF VA 0x005336f8 | FUN_006336f8 */

void FUN_006336f8(undefined8 *param_1)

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


/* ELF VA 0x00533710 | FUN_00633710 */

void FUN_00633710(void)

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
  uStack_58 = 0xf6148a3bef76f269;
  local_60 = 0xcb15823be276d169;
  uStack_48 = 0xa475ed69b22f9899;
  uStack_50 = 0xfa14bc3ae176fc69;
  uStack_38 = 0xcb158c3bd677f469;
  local_40 = 0x5570ed55b31a993b;
  local_30 = 0xb9;
  if (((DAT_0097dd08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd08), iVar2 != 0)) {
    FUN_006337f8(&DAT_0097e1c0,&local_60);
    __cxa_atexit(FUN_00633990,&DAT_0097e1c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005337f8 | FUN_006337f8 */

void FUN_006337f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00633cf0 with catch @ 00633880
                       catch() { ... } // from try @ 00633d9c with catch @ 00633880
                       catch() { ... } // from try @ 00633e08 with catch @ 00633880
                       catch() { ... } // from try @ 00633e80 with catch @ 00633880 */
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


/* ELF VA 0x00533990 | FUN_00633990 */

void FUN_00633990(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
                    /* try { // try from 0063399c to 007339a3 has its CatchHandler @ 00633e98 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005339a8 | FUN_006339a8 */

void FUN_006339a8(void)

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
  uStack_68 = 0x23f06a65d973afab;
  local_70 = 0x23f060654be45f2b;
  uStack_58 = 0x10f16b65d573aeab;
  uStack_60 = 0x831a5464d673a4ab;
  uStack_48 = 0xa30e95db73abab;
  local_50 = 0x11f16165e972afab;
  uStack_39 = 0x2179358923c0f872;
  uStack_41 = 0x73;
  uStack_40 = 0xa30e34ba19c1ce;
  if (((DAT_0097dd20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd20), iVar2 != 0)) {
    FUN_00633a90(&DAT_0097e368,&local_70);
    __cxa_atexit(FUN_00633c98,&DAT_0097e368,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00533a90 | FUN_00633a90 */

void FUN_00633a90(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00533c98 | FUN_00633c98 */

void FUN_00633c98(undefined8 *param_1)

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


/* ELF VA 0x00533cb0 | FUN_00633cb0 */

void FUN_00633cb0(void)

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
                    /* try { // try from 00633ce8 to 00733cef has its CatchHandler @ 00633e94 */
  uStack_58 = 0x7769d0b0390c34d9;
  local_60 = 0x7169e4b1999ac959;
  uStack_48 = 0x11992b0efba4ec5a;
  uStack_50 = 0xe182d8b0040d32d9;
  uStack_38 = 0xc10483d4695a5687;
  local_40 = 0x100283db695656bb;
                    /* try { // try from 00633cf0 to 00733d93 has its CatchHandler @ 00633880 */
  if (((DAT_0097dd38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd38), iVar2 != 0)) {
    FUN_00633d90(&DAT_0097e0c0,&local_60);
    __cxa_atexit(FUN_00633f20,&DAT_0097e0c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00533d90 | FUN_00633d90 */

void FUN_00633d90(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00633d94 to 00733d9b has its CatchHandler @ 00633e84 */
  param_1[0x30] = 1;
                    /* try { // try from 00633d9c to 00733dff has its CatchHandler @ 00633880 */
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
                    /* try { // try from 00633e00 to 00733e07 has its CatchHandler @ 00633e80 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00633e08 to 00733e47 has its CatchHandler @ 00633880 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00633e48 to 00733e4f has its CatchHandler @ 00633e94 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00633e60 to 00733e67 has its CatchHandler @ 00633e84 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00633e78 to 00733e7f has its CatchHandler @ 00633e80 */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00633e00 with catch @ 00633e80
                       catch() { ... } // from try @ 00633e78 with catch @ 00633e80
                       try { // try from 00633e80 to 00733ec7 has its CatchHandler @ 00633880 */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00633d94 with catch @ 00633e84
                       catch() { ... } // from try @ 00633e60 with catch @ 00633e84 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00633ce8 with catch @ 00633e94
                       catch() { ... } // from try @ 00633e48 with catch @ 00633e94 */
                    /* catch() { ... } // from try @ 0063399c with catch @ 00633e98 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00634144 with catch @ 00633ec8 */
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


/* ELF VA 0x00533f20 | FUN_00633f20 */

void FUN_00633f20(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00533f34 | FUN_00633f34 */

void FUN_00633f34(void)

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
  uStack_48 = 0xc9e2205c2714;
  local_50 = 0x8e52f3e3165d0715;
  uStack_3a = 0x49b8723f757bdf01;
  uStack_42 = 0x8452;
  uStack_40 = 0x988d733e75e5;
  if (((DAT_0097dd50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd50), iVar2 != 0)) {
    FUN_00634014(&DAT_0097e006,&local_50);
    __cxa_atexit(FUN_00634114,&DAT_0097e006,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00534014 | FUN_00634014 */

void FUN_00634014(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006340f0 to 007340f7 has its CatchHandler @ 00634198 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x00534114 | FUN_00634114 */

void FUN_00634114(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00534128 | FUN_00634128 */

void FUN_00634128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 00634138 to 00734143 has its CatchHandler @ 00634194 */
                    /* try { // try from 00634144 to 007341d3 has its CatchHandler @ 00633ec8 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xf834933a38da5c5;
    *param_1 = *param_1 ^ 0xf834933a38da5c5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x49;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x33;
    param_1[2] = param_1[2] ^ 0xf834933a38da5c5;
                    /* catch() { ... } // from try @ 00634138 with catch @ 00634194 */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa38da5c5;
  }
                    /* catch() { ... } // from try @ 006340f0 with catch @ 00634198 */
  return;
}


/* ELF VA 0x0053419c | FUN_0063419c */

void FUN_0063419c(void)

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
  uStack_58 = 0xe6f3f40464479939;
  local_60 = 0xdbf2e00467478839;
  uStack_48 = 0x8aa0b461091cf85d;
  uStack_50 = 0x8b96b5550828f9c9;
  uStack_38 = 0xf3da0565479739;
                    /* catch() { ... } // from try @ 00634260 with catch @ 006341d4
                       catch() { ... } // from try @ 006344a8 with catch @ 006341d4 */
  local_40 = 0xe1f3456c092ff960;
  uStack_31 = 0xe0;
  uStack_30 = 0x23e70463479c39;
  if (((DAT_0097dd68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd68), iVar2 != 0)) {
    FUN_00634284(&DAT_0097e2f0,&local_60);
    __cxa_atexit(FUN_0063444c,&DAT_0097e2f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00534284 | FUN_00634284 */

void FUN_00634284(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 006342dc to 007342e3 has its CatchHandler @ 00634640 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0063430c to 00734313 has its CatchHandler @ 006345fc */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0063433c to 00734347 has its CatchHandler @ 006345dc */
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
                    /* try { // try from 006343c8 to 007343d3 has its CatchHandler @ 006345c4 */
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


/* ELF VA 0x0053444c | FUN_0063444c */

void FUN_0063444c(undefined8 *param_1)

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


/* ELF VA 0x00534464 | FUN_00634464 */

void FUN_00634464(void)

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
  uStack_58 = 0xd8f2d20555469239;
  local_60 = 0xe5f3da055846b139;
  uStack_48 = 0x8a93b557081ff8c9;
  uStack_50 = 0xd4f2e4045b469c39;
                    /* try { // try from 0063449c to 007344a7 has its CatchHandler @ 006345ac */
  uStack_38 = 0xe5f3d4056c479439;
  local_40 = 0x7b96b56b092af96b;
  local_30 = 0xe9;
                    /* try { // try from 006344a8 to 0073468b has its CatchHandler @ 006341d4 */
  if (((DAT_0097dd80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dd80), iVar2 != 0)) {
    FUN_0063454c(&DAT_0097e200,&local_60);
    __cxa_atexit(FUN_006346e4,&DAT_0097e200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053454c | FUN_0063454c */

void FUN_0063454c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0063449c with catch @ 006345ac */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 006343c8 with catch @ 006345c4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0063433c with catch @ 006345dc */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0063430c with catch @ 006345fc */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 006342dc with catch @ 00634640 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00634258 with catch @ 00634660 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0063468c to 00734773 has its CatchHandler @ 0063468c
                       catch() { ... } // from try @ 0063468c with catch @ 0063468c
                       catch() { ... } // from try @ 00634df0 with catch @ 0063468c */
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


/* ELF VA 0x005346e4 | FUN_006346e4 */

void FUN_006346e4(undefined8 *param_1)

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


/* ELF VA 0x005346fc | FUN_006346fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006346fc(void)

{
  int iVar1;
  
  if (((DAT_0097dd98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dd98), iVar1 != 0)) {
    DAT_0097ead0 = 0x9f09551aef59af4c;
    DAT_0097eac8 = 0xf75ba4e571815e75;
    DAT_0097eae0 = 0xf667a5df70bb5f47;
    DAT_0097ead8 = 0xf766a57d19d93429;
    DAT_0097eaf0._0_2_ = 0x3829;
    DAT_0097eae8 = 0x76ca5df70b15f79;
    ram0x0097eafa = 0x8fd7a408cf8d16d9;
    DAT_0097eaf0._2_6_ = 0xa708c68d11d9;
    DAT_0097eaf8._0_2_ = 0xc28;
                    /* try { // try from 00634774 to 0073477f has its CatchHandler @ 00634f34 */
    DAT_0097eb02 = 1;
    DAT_0097ea90 = 0xf667a5e671b95f4d;
    DAT_0097ea88 = 0xf75aa47d14d91229;
    DAT_0097eaa0 = 0x9f09ce8d14d93b29;
    DAT_0097ea98 = 0xac08c78d81855e78;
    DAT_0097eab0 = 0xf65ba4dc70b35f4c;
    DAT_0097eaa8 = 0xf75ba47d2dd80d28;
    DAT_0097eac0 = 0xf664a5e871b55f5a;
    DAT_0097eab8 = 0xf7f95bd670895e7a;
    __cxa_atexit(FUN_0063479c,&DAT_0097ea88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dd98);
    return;
  }
  return;
}


/* ELF VA 0x0053479c | FUN_0063479c */

void FUN_0063479c(undefined8 *param_1)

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


/* ELF VA 0x005347bc | FUN_006347bc */

void FUN_006347bc(void)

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
  uStack_58 = 0x2c16084b81eeec45;
  local_60 = 0x1117004b8ceecf45;
  uStack_48 = 0x7e776f19dcb786b5;
  uStack_50 = 0x20163e4a8feee245;
  uStack_38 = 0x11170e4bb8efea45;
  local_40 = 0x8f726f25dd828717;
  local_30 = 0x95;
  if (((DAT_0097ddb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ddb0), iVar2 != 0)) {
    FUN_006348a4(&DAT_0097e240,&local_60);
    __cxa_atexit(FUN_00634a3c,&DAT_0097e240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ddb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005348a4 | FUN_006348a4 */

void FUN_006348a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006348d8 to 007348e3 has its CatchHandler @ 00634ee8 */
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
                    /* try { // try from 00634954 to 0073495f has its CatchHandler @ 00634f4c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00634978 to 00734983 has its CatchHandler @ 00634f54 */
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
                    /* try { // try from 00634a2c to 00734a37 has its CatchHandler @ 00634f48 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x00534a3c | FUN_00634a3c */

void FUN_00634a3c(undefined8 *param_1)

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


/* ELF VA 0x00534a54 | FUN_00634a54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00634a54(void)

{
  int iVar1;
  
                    /* try { // try from 00634a84 to 00734a8f has its CatchHandler @ 00634f14 */
  if (((DAT_0097ddc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ddc8), iVar1 != 0)) {
    DAT_0097e7d4 = 1;
                    /* try { // try from 00634aac to 00734ab7 has its CatchHandler @ 00634ef4 */
    DAT_0097e7d0 = 0xd1110db;
    uRam000000000097e798 = 0x2f163c4a8feed644;
    _DAT_0097e790 = 0x15170a4b8fee772d;
    uRam000000000097e7a8 = 0x7f796f04dd1f79ed;
    _DAT_0097e7a0 = 0xc085c6f05e1fdc44;
    uRam000000000097e7b8 = 0x18179f2eddbd862d;
    _DAT_0097e7b0 = 0x7f476e25ddbd8627;
    uRam000000000097e7c8 = 0xffe73c4ab7efe045;
    _DAT_0097e7c0 = 0x2c163f4abeefe745;
    uRam000000000097e778 = 0x7f786fbbbdefed45;
    _DAT_0097e770 = 0x1e17074b85eec945;
    uRam000000000097e788 = 0x7f7d6f29dd818717;
    _DAT_0097e780 = 0x7e796f28dd8b872b;
    __cxa_atexit(FUN_00634af0,&DAT_0097e770,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ddc8);
    return;
  }
  return;
}


/* ELF VA 0x00534af0 | FUN_00634af0 */

void FUN_00634af0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x00534b0c | FUN_00634b0c */

void FUN_00634b0c(void)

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
  uStack_58 = 0xc69b3b078a3dd5ad;
  local_60 = 0xc79b3b07813dfbad;
  uStack_48 = 0xa2f45367e75ab5c8;
  uStack_50 = 0xa3cb5262e752b55d;
  uStack_38 = 0x9b3e07823de5ac;
  local_40 = 0x53fb536de76cb4fe;
  uStack_31 = 199;
  uStack_30 = 0x4b3307b73cd0ad;
  if (((DAT_0097dde0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097dde0), iVar2 != 0)) {
    FUN_00634bf4(&DAT_0097e330,&local_60);
    __cxa_atexit(FUN_00634dbc,&DAT_0097e330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097dde0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00534bf4 | FUN_00634bf4 */

void FUN_00634bf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
                    /* try { // try from 00634c04 to 00734c0f has its CatchHandler @ 00634ec8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00634c2c to 00734c37 has its CatchHandler @ 00634ea8 */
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
  return;
}


/* ELF VA 0x00534dbc | FUN_00634dbc */

void FUN_00634dbc(undefined8 *param_1)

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


/* ELF VA 0x00534dd4 | FUN_00634dd4 */

undefined8 FUN_00634dd4(long *param_1,int *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  
                    /* try { // try from 00634de4 to 00734def has its CatchHandler @ 00634e34 */
                    /* try { // try from 00634df0 to 00734f9b has its CatchHandler @ 0063468c */
  if (*param_1 == 0) {
    return 0;
  }
  lVar3 = FUN_00632224();
  if (lVar3 != 0) {
    return 1;
  }
  plVar6 = (long *)&DAT_0097e540;
  if (DAT_0097e550 == 0) goto LAB_0063512c;
                    /* catch() { ... } // from try @ 00634de4 with catch @ 00634e34 */
  plVar6 = (long *)&DAT_0097e558;
  if (DAT_0097e568 == 0) goto LAB_0063512c;
  if (DAT_0097e580 == 0) {
LAB_006350c4:
    plVar6 = (long *)&DAT_0097e570;
    goto LAB_0063512c;
  }
  plVar6 = (long *)&DAT_0097e558;
  if (param_2 == (int *)0x0) {
    if ((param_3 == (int *)0x0) || (DAT_0097e540 == (int *)0x0)) {
      plVar6 = (long *)&DAT_0097e540;
      goto LAB_0063512c;
    }
    if ((DAT_0097e540 == param_3) ||
       (((*DAT_0097e540 == *param_3 && (DAT_0097e540[1] == param_3[1])) &&
        (((*(long *)(DAT_0097e540 + 2) == *(long *)(param_3 + 2) &&
          *(long *)(DAT_0097e540 + 4) == *(long *)(param_3 + 4)) &&
         *(long *)(DAT_0097e540 + 6) == *(long *)(param_3 + 6)) &&
         *(long *)(DAT_0097e540 + 8) == *(long *)(param_3 + 8))))) {
      if ((DAT_0097e558 == (int *)0x0) ||
         ((param_2 = param_3, DAT_0097e558 != param_3 &&
          (((*DAT_0097e558 != *param_3 || (DAT_0097e558[1] != param_3[1])) ||
           (((*(long *)(DAT_0097e558 + 2) != *(long *)(param_3 + 2) ||
             *(long *)(DAT_0097e558 + 4) != *(long *)(param_3 + 4)) ||
            *(long *)(DAT_0097e558 + 6) != *(long *)(param_3 + 6)) ||
            *(long *)(DAT_0097e558 + 8) != *(long *)(param_3 + 8))))))) goto LAB_0063512c;
      goto joined_r0x006350c0;
    }
LAB_0063511c:
    plVar6 = (long *)&DAT_0097e540;
  }
  else {
    if (param_3 == (int *)0x0) {
      if ((DAT_0097e540 == (int *)0x0) ||
         ((DAT_0097e540 != param_2 &&
          (((*DAT_0097e540 != *param_2 || (DAT_0097e540[1] != param_2[1])) ||
           (((*(long *)(DAT_0097e540 + 2) != *(long *)(param_2 + 2) ||
             *(long *)(DAT_0097e540 + 4) != *(long *)(param_2 + 4)) ||
            *(long *)(DAT_0097e540 + 6) != *(long *)(param_2 + 6)) ||
            *(long *)(DAT_0097e540 + 8) != *(long *)(param_2 + 8))))))) goto LAB_0063511c;
      if ((DAT_0097e558 == (int *)0x0) ||
         ((DAT_0097e558 != param_2 &&
          (((*DAT_0097e558 != *param_2 || (DAT_0097e558[1] != param_2[1])) ||
           (((*(long *)(DAT_0097e558 + 2) != *(long *)(param_2 + 2) ||
             *(long *)(DAT_0097e558 + 4) != *(long *)(param_2 + 4)) ||
            *(long *)(DAT_0097e558 + 6) != *(long *)(param_2 + 6)) ||
            *(long *)(DAT_0097e558 + 8) != *(long *)(param_2 + 8))))))) goto LAB_0063512c;
joined_r0x006350c0:
      if (DAT_0097e570 == (int *)0x0) goto LAB_006350c4;
      if (DAT_0097e570 == param_2) {
        return 0;
      }
      if (((*DAT_0097e570 == *param_2) && (DAT_0097e570[1] == param_2[1])) &&
         (((*(long *)(DAT_0097e570 + 2) == *(long *)(param_2 + 2) &&
           *(long *)(DAT_0097e570 + 4) == *(long *)(param_2 + 4)) &&
          *(long *)(DAT_0097e570 + 6) == *(long *)(param_2 + 6)) &&
          *(long *)(DAT_0097e570 + 8) == *(long *)(param_2 + 8))) {
        return 0;
      }
    }
    else {
                    /* catch() { ... } // from try @ 00634dbc with catch @ 00634e88 */
                    /* catch() { ... } // from try @ 00634c2c with catch @ 00634ea8 */
                    /* catch() { ... } // from try @ 00634c04 with catch @ 00634ec8 */
                    /* catch() { ... } // from try @ 006348d8 with catch @ 00634ee8 */
                    /* catch() { ... } // from try @ 00634890 with catch @ 00634eec */
                    /* catch() { ... } // from try @ 00634aac with catch @ 00634ef4 */
      if ((DAT_0097e540 == (int *)0x0) ||
         ((DAT_0097e540 != param_2 &&
          ((((*DAT_0097e540 != *param_2 || (DAT_0097e540[1] != param_2[1])) ||
            (((*(long *)(DAT_0097e540 + 2) != *(long *)(param_2 + 2) ||
              *(long *)(DAT_0097e540 + 4) != *(long *)(param_2 + 4)) ||
             *(long *)(DAT_0097e540 + 6) != *(long *)(param_2 + 6)) ||
             *(long *)(DAT_0097e540 + 8) != *(long *)(param_2 + 8))) &&
           ((DAT_0097e540 != param_3 &&
            (((*DAT_0097e540 != *param_3 || (DAT_0097e540[1] != param_3[1])) ||
             (((*(long *)(DAT_0097e540 + 2) != *(long *)(param_3 + 2) ||
               *(long *)(DAT_0097e540 + 4) != *(long *)(param_3 + 4)) ||
              *(long *)(DAT_0097e540 + 6) != *(long *)(param_3 + 6)) ||
              *(long *)(DAT_0097e540 + 8) != *(long *)(param_3 + 8))))))))))) goto LAB_0063511c;
                    /* catch() { ... } // from try @ 00634a84 with catch @ 00634f14 */
                    /* catch() { ... } // from try @ 00634774 with catch @ 00634f34 */
                    /* catch() { ... } // from try @ 00634a2c with catch @ 00634f48 */
                    /* catch() { ... } // from try @ 00634954 with catch @ 00634f4c */
                    /* catch() { ... } // from try @ 00634978 with catch @ 00634f54 */
      if ((DAT_0097e558 == (int *)0x0) ||
         ((DAT_0097e558 != param_2 &&
          ((((*DAT_0097e558 != *param_2 || (DAT_0097e558[1] != param_2[1])) ||
            (((*(long *)(DAT_0097e558 + 2) != *(long *)(param_2 + 2) ||
              *(long *)(DAT_0097e558 + 4) != *(long *)(param_2 + 4)) ||
             *(long *)(DAT_0097e558 + 6) != *(long *)(param_2 + 6)) ||
             *(long *)(DAT_0097e558 + 8) != *(long *)(param_2 + 8))) &&
           ((DAT_0097e558 != param_3 &&
            (((*DAT_0097e558 != *param_3 || (DAT_0097e558[1] != param_3[1])) ||
             (((*(long *)(DAT_0097e558 + 2) != *(long *)(param_3 + 2) ||
               *(long *)(DAT_0097e558 + 4) != *(long *)(param_3 + 4)) ||
              *(long *)(DAT_0097e558 + 6) != *(long *)(param_3 + 6)) ||
              *(long *)(DAT_0097e558 + 8) != *(long *)(param_3 + 8))))))))))) goto LAB_0063512c;
      if (DAT_0097e570 == (int *)0x0) goto LAB_006350c4;
      if (DAT_0097e570 == param_2) {
        return 0;
      }
      if ((*DAT_0097e570 == *param_2) && (DAT_0097e570[1] == param_2[1])) {
        if (((*(long *)(DAT_0097e570 + 2) == *(long *)(param_2 + 2) &&
             *(long *)(DAT_0097e570 + 4) == *(long *)(param_2 + 4)) &&
            *(long *)(DAT_0097e570 + 6) == *(long *)(param_2 + 6)) &&
            *(long *)(DAT_0097e570 + 8) == *(long *)(param_2 + 8)) {
          return 0;
        }
        if (DAT_0097e570 == param_3) {
          return 0;
        }
      }
      else if (DAT_0097e570 == param_3) {
        return 0;
      }
      if (((*DAT_0097e570 == *param_3) && (DAT_0097e570[1] == param_3[1])) &&
         (((*(long *)(DAT_0097e570 + 2) == *(long *)(param_3 + 2) &&
           *(long *)(DAT_0097e570 + 4) == *(long *)(param_3 + 4)) &&
          *(long *)(DAT_0097e570 + 6) == *(long *)(param_3 + 6)) &&
          *(long *)(DAT_0097e570 + 8) == *(long *)(param_3 + 8))) {
        return 0;
      }
    }
    plVar6 = (long *)&DAT_0097e570;
  }
LAB_0063512c:
  if (plVar6[2] != 0) {
    FUN_007a4dd0();
  }
  plVar5 = (long *)plVar6[1];
  *plVar6 = 0;
  plVar6[1] = 0;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  piVar7 = (int *)*param_1;
  plVar6[2] = 0;
  lVar3 = FUN_007a4cf8(*piVar7,piVar7[1],0x20,0x504,0);
  if (lVar3 != 0) {
    iVar2 = *(int *)(lVar3 + 0x14);
    if (((iVar2 == *piVar7) && (*(int *)(lVar3 + 0x18) == piVar7[1])) &&
       ((*(int *)(lVar3 + 0x1c) == 0x20 &&
        ((((*(int *)(lVar3 + 0x20) == iVar2 * 4 && (*(int *)(lVar3 + 0x40) == iVar2)) &&
          (*(int *)(lVar3 + 0x44) == *(int *)(lVar3 + 0x18))) &&
         ((*(int *)(lVar3 + 0x48) == *(int *)(lVar3 + 0x20) &&
          (__dest = (void *)(*(code *)(DAT_0095fff0 + 0x159b81c))(lVar3,0,5), __dest != (void *)0x0)
          ))))))) {
      memcpy(__dest,*(void **)(piVar7 + 10),*(long *)(piVar7 + 0xc) - (long)*(void **)(piVar7 + 10))
      ;
      (*(code *)(DAT_0095fff0 + 0x159b83c))(lVar3,0);
      lVar4 = *param_1;
      lVar1 = param_1[1];
      if (lVar1 != 0) {
        FUN_0086d320(1,lVar1 + 8);
      }
      plVar5 = (long *)plVar6[1];
      *plVar6 = lVar4;
      plVar6[1] = lVar1;
      if ((plVar5 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_00825464(plVar5);
      }
      plVar6[2] = lVar3;
      return 1;
    }
    FUN_007a4dd0(lVar3);
    return 0;
  }
  return 0;
}


/* ELF VA 0x005353ac | _INIT_56 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_56(void)

{
  int iVar1;
  
  __cxa_atexit(FUN_00828d70,&DAT_0097e028,&PTR_LOOP_008764b0);
  DAT_0097e4e8 = 0;
  DAT_0097e530 = 0;
  uRam000000000097e4f8 = 0;
  _DAT_0097e4f0 = 0;
  _DAT_0097e508 = 0;
  _DAT_0097e500 = 0;
  uRam000000000097e518 = 0;
  _DAT_0097e510 = 0;
  uRam000000000097e528 = 0;
  _DAT_0097e520 = 0;
  __cxa_atexit(FUN_00570840,&DAT_0097e4e8,&PTR_LOOP_008764b0);
  FUN_00828ddc(&DAT_0097e050);
  __cxa_atexit(FUN_00828ea4,&DAT_0097e050,&PTR_LOOP_008764b0);
  uRam000000000097eb10 = 0;
  _DAT_0097eb08 = 0;
  uRam000000000097eb20 = 0;
  _DAT_0097eb18 = 0;
  uRam000000000097eb30 = 0;
  _DAT_0097eb28 = 0;
  uRam000000000097eb40 = 0;
  _DAT_0097eb38 = 0;
  uRam000000000097eb50 = 0;
  _DAT_0097eb48 = 0;
  uRam000000000097eb60 = 0;
  _DAT_0097eb58 = 0;
  DAT_0097eb67 = 0;
  uRam000000000097eb78 = 0;
  _DAT_0097eb70 = 0;
  uRam000000000097eb88 = 0;
  _DAT_0097eb80 = 0;
  uRam000000000097eb98 = 0;
  _DAT_0097eb90 = 0;
  uRam000000000097eba8 = 0;
  _DAT_0097eba0 = 0;
  uRam000000000097ebb8 = 0;
  _DAT_0097ebb0 = 0;
  __cxa_atexit(FUN_00796ee4,&DAT_0097eb08,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00627dd4,&DAT_0097de78,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00627dd4,&DAT_0097de90,&PTR_LOOP_008764b0);
                    /* try { // try from 00635654 to 007356a3 has its CatchHandler @ 006355c4 */
  if (((DAT_0097d830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d830), iVar1 != 0)) {
    FUN_0062d204();
    DAT_0097d828 = FUN_0062d288(&DAT_0097dde8);
    FUN_00850a04(&DAT_0097d830);
                    /* catch() { ... } // from try @ 00635644 with catch @ 00635678 */
  }
  DAT_0097e998 = DAT_0097d828;
  if (((DAT_0097d848 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d848), iVar1 != 0)) {
    FUN_0062d2bc();
    DAT_0097d840 = FUN_0062d344(&DAT_0097ddf8);
    FUN_00850a04(&DAT_0097d848);
  }
  DAT_0097e9a0 = DAT_0097d840;
  if (((DAT_0097d860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d860), iVar1 != 0)) {
    FUN_0062d3ac();
    DAT_0097d858 = FUN_005916fc(&DAT_0097de58);
    FUN_00850a04(&DAT_0097d860);
  }
  DAT_0097e9a8 = DAT_0097d858;
  if (((DAT_0097d878 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d878), iVar1 != 0)) {
    FUN_0062d444();
    DAT_0097d870 = FUN_0062d51c(&DAT_0097deb0);
    FUN_00850a04(&DAT_0097d878);
  }
  DAT_0097e9b0 = DAT_0097d870;
  if (((DAT_0097d890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d890), iVar1 != 0)) {
    FUN_0062d5e0();
    DAT_0097d888 = FUN_0062d344(&DAT_0097de08);
    FUN_00850a04(&DAT_0097d890);
  }
  DAT_0097e9b8 = DAT_0097d888;
  if (((DAT_0097d8a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8a8), iVar1 != 0)) {
    FUN_0062d668();
    DAT_0097d8a0 = FUN_0062d6f8(&DAT_0097de38);
    FUN_00850a04(&DAT_0097d8a8);
  }
  DAT_0097e9c0 = DAT_0097d8a0;
  if (((DAT_0097d8c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8c0), iVar1 != 0)) {
    FUN_0062d74c();
    DAT_0097d8b8 = FUN_0062d7e4(&DAT_0097de68);
    FUN_00850a04(&DAT_0097d8c0);
  }
  DAT_0097e9c8 = DAT_0097d8b8;
  if (((DAT_0097d8d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8d8), iVar1 != 0)) {
    FUN_0062d850();
    DAT_0097d8d0 = FUN_0051b13c(&DAT_0097dec1);
    FUN_00850a04(&DAT_0097d8d8);
  }
  DAT_0097e9d0 = DAT_0097d8d0;
  if (((DAT_0097d8f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d8f0), iVar1 != 0)) {
    FUN_0062d930();
    DAT_0097d8e8 = FUN_0062d9b0(&DAT_0097d8f8);
    FUN_00850a04(&DAT_0097d8f0);
  }
  DAT_0097e9d8 = DAT_0097d8e8;
  if (((DAT_0097d910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d910), iVar1 != 0)) {
    FUN_0062da18();
    DAT_0097d908 = FUN_0062d9b0(&DAT_0097d918);
    FUN_00850a04(&DAT_0097d910);
  }
  DAT_0097e9e0 = DAT_0097d908;
  if (((DAT_0097d930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d930), iVar1 != 0)) {
    FUN_0062da98();
    DAT_0097d928 = FUN_0062db20(&DAT_0097de18);
    FUN_00850a04(&DAT_0097d930);
  }
                    /* catch() { ... } // from try @ 00635654 with catch @ 006355c4 */
  DAT_0097e9e8 = DAT_0097d928;
  if (((DAT_0097d948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d948), iVar1 != 0)) {
    FUN_0062db80();
    DAT_0097d940 = FUN_0062dc10(&DAT_0097d800);
    FUN_00850a04(&DAT_0097d948);
  }
  DAT_0097e9f0 = DAT_0097d940;
  if (((DAT_0097d960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d960), iVar1 != 0)) {
    FUN_0062dc68();
    DAT_0097d958 = FUN_0062d6f8(&DAT_0097de48);
    FUN_00850a04(&DAT_0097d960);
  }
  DAT_0097e9f8 = DAT_0097d958;
  if (((DAT_0097d978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d978), iVar1 != 0)) {
    FUN_0062dcf8();
    DAT_0097d970 = FUN_0062db20(&DAT_0097de28);
    FUN_00850a04(&DAT_0097d978);
  }
  DAT_0097ea00 = DAT_0097d970;
                    /* try { // try from 00635644 to 00735653 has its CatchHandler @ 00635678 */
  __cxa_atexit(FUN_00627e30,&DAT_0097e538,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00535a70 | FUN_00635a70 */

void FUN_00635a70(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00535a8c | FUN_00635a8c */

int FUN_00635a8c(long param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  int *__ptr;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
                    /* try { // try from 00635aac to 00735ab3 has its CatchHandler @ 00636008 */
  lVar4 = tpidr_el0;
                    /* try { // try from 00635ab4 to 00735ad7 has its CatchHandler @ 006359cc */
  lVar7 = *(long *)(lVar4 + 0x28);
  FUN_00828d90(&DAT_0097f040);
  piVar11 = DAT_0097ebc8;
  piVar6 = DAT_0097ebc0;
  iVar5 = DAT_0093ca94;
  uVar16 = *(undefined8 *)(param_1 + 0x6c);
  uVar13 = *(undefined8 *)(param_1 + 100);
  uVar22 = *(undefined8 *)(param_1 + 0x7c);
  uVar19 = *(undefined8 *)(param_1 + 0x74);
                    /* try { // try from 00635ad8 to 00735b0f has its CatchHandler @ 006360e8 */
  uVar27 = *(undefined8 *)(param_1 + 0x3c);
  uVar25 = *(undefined8 *)(param_1 + 0x34);
  uVar17 = *(undefined8 *)(param_1 + 0x2c);
  uVar14 = *(undefined8 *)(param_1 + 0x24);
  uVar23 = *(undefined8 *)(param_1 + 0x5c);
  uVar20 = *(undefined8 *)(param_1 + 0x54);
  iVar1 = DAT_0093ca94 + 1;
  iVar3 = *(int *)(param_1 + 0x84);
  uVar28 = *(undefined8 *)(param_1 + 0x4c);
  uVar26 = *(undefined8 *)(param_1 + 0x44);
  uVar18 = *(undefined8 *)(param_1 + 0x1c);
  uVar15 = *(undefined8 *)(param_1 + 0x14);
  uVar24 = *(undefined8 *)(param_1 + 0xc);
  uVar21 = *(undefined8 *)(param_1 + 4);
  if (DAT_0097ebc8 < DAT_0097ebd0) {
    piVar12 = DAT_0097ebc8 + 0x22;
                    /* try { // try from 00635b30 to 00735b4b has its CatchHandler @ 00636094 */
    *DAT_0097ebc8 = DAT_0093ca94;
    DAT_0093ca94 = iVar1;
    *(undefined8 *)(DAT_0097ebc8 + 0x17) = uVar23;
    *(undefined8 *)(DAT_0097ebc8 + 0x15) = uVar20;
    *(undefined8 *)(DAT_0097ebc8 + 0x1b) = uVar16;
    *(undefined8 *)(DAT_0097ebc8 + 0x19) = uVar13;
    *(undefined8 *)(DAT_0097ebc8 + 0x1f) = uVar22;
    *(undefined8 *)(DAT_0097ebc8 + 0x1d) = uVar19;
                    /* try { // try from 00635b4c to 00735b93 has its CatchHandler @ 006359cc */
    DAT_0097ebc8[0x21] = iVar3;
    *(undefined8 *)(DAT_0097ebc8 + 7) = uVar18;
    *(undefined8 *)(DAT_0097ebc8 + 5) = uVar15;
    *(undefined8 *)(DAT_0097ebc8 + 0xb) = uVar17;
    *(undefined8 *)(DAT_0097ebc8 + 9) = uVar14;
    *(undefined8 *)(DAT_0097ebc8 + 3) = uVar24;
    *(undefined8 *)(DAT_0097ebc8 + 1) = uVar21;
    *(undefined8 *)(DAT_0097ebc8 + 0xf) = uVar27;
    *(undefined8 *)(DAT_0097ebc8 + 0xd) = uVar25;
    *(undefined8 *)(DAT_0097ebc8 + 0x13) = uVar28;
    *(undefined8 *)(DAT_0097ebc8 + 0x11) = uVar26;
  }
  else {
    lVar9 = (long)DAT_0097ebc8 - (long)DAT_0097ebc0 >> 3;
    uVar2 = lVar9 * -0xf0f0f0f0f0f0f0f + 1;
                    /* try { // try from 00635b94 to 00735bab has its CatchHandler @ 006360dc */
    DAT_0093ca94 = iVar1;
    if (0x1e1e1e1e1e1e1e1 < uVar2) {
      if (*(long *)(lVar4 + 0x28) != lVar7) goto LAB_00635d64;
      FUN_00637b58(&DAT_0097ebc0);
LAB_00635d28:
      if (*(long *)(lVar4 + 0x28) == lVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_00635d64;
    }
    lVar8 = (long)DAT_0097ebd0 - (long)DAT_0097ebc0 >> 3;
    uVar10 = lVar8 * -0x1e1e1e1e1e1e1e1e;
    if (uVar10 < uVar2 || uVar10 - uVar2 == 0) {
      uVar10 = uVar2;
    }
    if (0xf0f0f0f0f0f0ef < (ulong)(lVar8 * -0xf0f0f0f0f0f0f0f)) {
      uVar10 = 0x1e1e1e1e1e1e1e1;
    }
    if (uVar10 == 0) {
      lVar8 = 0;
    }
    else {
      if (0x1e1e1e1e1e1e1e1 < uVar10) goto LAB_00635d28;
                    /* try { // try from 00635bd8 to 00735be3 has its CatchHandler @ 00636090 */
      lVar8 = FUN_0086ab34(uVar10 * 0x88);
    }
    uVar13 = *(undefined8 *)(param_1 + 0x54);
                    /* try { // try from 00635bec to 00735bf3 has its CatchHandler @ 0063608c */
    uVar16 = *(undefined8 *)(param_1 + 0x6c);
    uVar15 = *(undefined8 *)(param_1 + 100);
                    /* try { // try from 00635bf4 to 00735bfb has its CatchHandler @ 00636088 */
    DAT_0097ebc0 = (int *)(lVar8 + lVar9 * 8);
    iVar1 = *(int *)(param_1 + 0x84);
    DAT_0097ebd0 = (int *)(lVar8 + uVar10 * 0x88);
    *(undefined8 *)(DAT_0097ebc0 + 0x17) = *(undefined8 *)(param_1 + 0x5c);
    *(undefined8 *)(DAT_0097ebc0 + 0x15) = uVar13;
    uVar14 = *(undefined8 *)(param_1 + 0x7c);
    uVar13 = *(undefined8 *)(param_1 + 0x74);
    *(undefined8 *)(DAT_0097ebc0 + 0x1b) = uVar16;
    *(undefined8 *)(DAT_0097ebc0 + 0x19) = uVar15;
    uVar16 = *(undefined8 *)(param_1 + 0x1c);
    uVar15 = *(undefined8 *)(param_1 + 0x14);
                    /* try { // try from 00635c14 to 00735c1b has its CatchHandler @ 006360f4 */
    *(undefined8 *)(DAT_0097ebc0 + 0x1f) = uVar14;
    *(undefined8 *)(DAT_0097ebc0 + 0x1d) = uVar13;
    uVar14 = *(undefined8 *)(param_1 + 0x2c);
    uVar13 = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(DAT_0097ebc0 + 7) = uVar16;
    *(undefined8 *)(DAT_0097ebc0 + 5) = uVar15;
    uVar16 = *(undefined8 *)(param_1 + 0x3c);
    uVar15 = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(DAT_0097ebc0 + 0xb) = uVar14;
    *(undefined8 *)(DAT_0097ebc0 + 9) = uVar13;
    uVar14 = *(undefined8 *)(param_1 + 0x4c);
    uVar13 = *(undefined8 *)(param_1 + 0x44);
    *(undefined8 *)(DAT_0097ebc0 + 0xf) = uVar16;
    *(undefined8 *)(DAT_0097ebc0 + 0xd) = uVar15;
    *(undefined8 *)(DAT_0097ebc0 + 0x13) = uVar14;
    *(undefined8 *)(DAT_0097ebc0 + 0x11) = uVar13;
    uVar14 = *(undefined8 *)(param_1 + 0xc);
    uVar13 = *(undefined8 *)(param_1 + 4);
    piVar12 = DAT_0097ebc0 + 0x22;
    *DAT_0097ebc0 = iVar5;
    DAT_0097ebc0[0x21] = iVar1;
    *(undefined8 *)(DAT_0097ebc0 + 3) = uVar14;
    *(undefined8 *)(DAT_0097ebc0 + 1) = uVar13;
    __ptr = piVar11;
    for (; piVar11 != piVar6; piVar11 = piVar11 + -0x22) {
      uVar13 = *(undefined8 *)(piVar11 + -0x22);
      *(undefined8 *)(DAT_0097ebc0 + -0x20) = *(undefined8 *)(piVar11 + -0x20);
      *(undefined8 *)(DAT_0097ebc0 + -0x22) = uVar13;
      uVar13 = *(undefined8 *)(piVar11 + -0x12);
      uVar15 = *(undefined8 *)(piVar11 + -0x14);
      uVar14 = *(undefined8 *)(piVar11 + -0x16);
      uVar17 = *(undefined8 *)(piVar11 + -0x1c);
      uVar16 = *(undefined8 *)(piVar11 + -0x1e);
      uVar19 = *(undefined8 *)(piVar11 + -0x18);
      uVar18 = *(undefined8 *)(piVar11 + -0x1a);
      *(undefined8 *)(DAT_0097ebc0 + -0x10) = *(undefined8 *)(piVar11 + -0x10);
      *(undefined8 *)(DAT_0097ebc0 + -0x12) = uVar13;
      *(undefined8 *)(DAT_0097ebc0 + -0x14) = uVar15;
      *(undefined8 *)(DAT_0097ebc0 + -0x16) = uVar14;
      *(undefined8 *)(DAT_0097ebc0 + -0x18) = uVar19;
      *(undefined8 *)(DAT_0097ebc0 + -0x1a) = uVar18;
      *(undefined8 *)(DAT_0097ebc0 + -0x1c) = uVar17;
      *(undefined8 *)(DAT_0097ebc0 + -0x1e) = uVar16;
      uVar14 = *(undefined8 *)(piVar11 + -4);
      uVar13 = *(undefined8 *)(piVar11 + -6);
      uVar16 = *(undefined8 *)(piVar11 + -0xc);
      uVar15 = *(undefined8 *)(piVar11 + -0xe);
      uVar18 = *(undefined8 *)(piVar11 + -8);
      uVar17 = *(undefined8 *)(piVar11 + -10);
      *(char *)(DAT_0097ebc0 + -2) = (char)piVar11[-2];
      *(undefined8 *)(DAT_0097ebc0 + -4) = uVar14;
      *(undefined8 *)(DAT_0097ebc0 + -6) = uVar13;
      *(undefined8 *)(DAT_0097ebc0 + -8) = uVar18;
      *(undefined8 *)(DAT_0097ebc0 + -10) = uVar17;
      *(undefined8 *)(DAT_0097ebc0 + -0xc) = uVar16;
      *(undefined8 *)(DAT_0097ebc0 + -0xe) = uVar15;
      DAT_0097ebc0 = DAT_0097ebc0 + -0x22;
      __ptr = piVar6;
    }
    if (__ptr != (int *)0x0) {
      DAT_0097ebc8 = piVar12;
      free(__ptr);
    }
  }
  DAT_0097ebc8 = piVar12;
  if (*(long *)(lVar4 + 0x28) == lVar7) {
                    /* try { // try from 00635ce4 to 00735ceb has its CatchHandler @ 00636084 */
    FUN_00828dbc(&DAT_0097f040);
                    /* try { // try from 00635cec to 00735d6f has its CatchHandler @ 006359cc */
    return iVar5;
  }
LAB_00635d64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00535d68 | FUN_00635d68 */

bool FUN_00635d68(int param_1)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int *__dest;
  
                    /* try { // try from 00635d70 to 00735d83 has its CatchHandler @ 00636048 */
  FUN_00828d90(&DAT_0097f040);
  piVar3 = DAT_0097ebc8;
  __dest = DAT_0097ebc0;
                    /* try { // try from 00635d94 to 00735dab has its CatchHandler @ 00636004 */
  for (piVar1 = DAT_0097ebc0; (piVar1 != DAT_0097ebc8 && (__dest = piVar1, *piVar1 != param_1));
      piVar1 = piVar1 + 0x22) {
    __dest = DAT_0097ebc8;
                    /* try { // try from 00635dac to 00735dbb has its CatchHandler @ 006359cc */
  }
                    /* try { // try from 00635dbc to 00735dcf has its CatchHandler @ 00636034 */
  if (DAT_0097ebc8 != __dest) {
    lVar2 = (long)DAT_0097ebc8 - (long)(__dest + 0x22);
    if (lVar2 != 0) {
      memmove(__dest,__dest + 0x22,lVar2 - 7);
    }
    DAT_0097ebc8 = (int *)((long)__dest + lVar2);
                    /* try { // try from 00635de0 to 00735df7 has its CatchHandler @ 00636000 */
  }
  FUN_00828dbc(&DAT_0097f040);
                    /* try { // try from 00635e0c to 00735e17 has its CatchHandler @ 00635fe0 */
  return piVar3 != __dest;
}


/* ELF VA 0x00535e14 | FUN_00635e14 */

void FUN_00635e14(undefined4 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined4 param_6)

{
  long lVar1;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 00635e18 to 00735e37 has its CatchHandler @ 006359cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00635e38 to 00735e4b has its CatchHandler @ 00636020 */
  local_30 = 1;
  local_a0 = *param_2;
  uStack_80 = param_3[1];
  local_88 = *param_3;
  local_98 = *(undefined4 *)(param_2 + 1);
  uStack_60 = param_5[1];
  local_68 = *param_5;
  local_78 = *(undefined4 *)(param_3 + 2);
  uStack_50 = param_5[3];
  local_58 = param_5[2];
                    /* try { // try from 00635e5c to 00735e73 has its CatchHandler @ 00635ffc */
  uStack_40 = param_5[5];
  local_48 = param_5[4];
  local_74 = *param_4;
  local_6c = *(undefined1 *)(param_4 + 1);
  local_90 = 0;
  local_a4 = 0;
  local_38 = 0;
  local_ac = param_1;
  uStack_a8 = param_6;
                    /* try { // try from 00635e88 to 00735e93 has its CatchHandler @ 00635fc8 */
                    /* try { // try from 00635e94 to 00735eb3 has its CatchHandler @ 006359cc */
  FUN_00635a8c(auStack_b0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00635eb4 to 00735ec7 has its CatchHandler @ 0063600c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00535ec0 | FUN_00635ec0 */

void FUN_00635ec0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 local_80;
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
                    /* try { // try from 00635ed8 to 00735eef has its CatchHandler @ 00635ff8 */
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0xc) == '\x01') {
    lVar3 = *(long *)(param_1 + 0x20);
    if (lVar3 != 0) {
      uStack_78 = *(undefined8 *)(lVar3 + 0x10);
      local_80 = *(undefined8 *)(lVar3 + 8);
      uStack_38 = *(undefined8 *)(lVar3 + 0x50);
      uStack_40 = *(undefined8 *)(lVar3 + 0x48);
      uStack_48 = *(undefined8 *)(lVar3 + 0x40);
      uVar4 = *(undefined8 *)(lVar3 + 0x38);
      uStack_68 = *(undefined8 *)(lVar3 + 0x20);
      uVar6 = *(undefined8 *)(lVar3 + 0x18);
      uStack_58 = *(undefined8 *)(lVar3 + 0x30);
      uStack_60 = *(undefined8 *)(lVar3 + 0x28);
      local_70 = uVar6;
      local_50 = uVar4;
      uVar5 = FUN_007a5040(&local_80);
      uVar2 = 1;
      *(undefined4 *)param_2 = uVar5;
      *(int *)((long)param_2 + 4) = (int)uVar4;
      *(int *)(param_2 + 1) = (int)uVar6;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00635f14;
    }
  }
  else if (*(char *)(param_1 + 0xc) == '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = 1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x18);
                    /* try { // try from 00635f00 to 00735f07 has its CatchHandler @ 00635fb4 */
    *param_2 = uVar4;
                    /* try { // try from 00635f08 to 00736133 has its CatchHandler @ 006359cc */
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
    goto LAB_00635f14;
  }
  uVar2 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00635f14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


/* ELF VA 0x00535f94 | FUN_00635f94 */

void FUN_00635f94(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  float fVar8;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  float local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00635f00 with catch @ 00635fb4 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00635e88 with catch @ 00635fc8 */
  if ((DAT_0095ffd8 != 0) && (lVar4 = FUN_00376c98(), *(int *)(lVar4 + 0x2c) != 0)) {
    local_70 = (undefined8 *)0x0;
    local_68 = (undefined8 *)0x0;
                    /* catch() { ... } // from try @ 00635e0c with catch @ 00635fe0 */
    local_60 = 0;
    FUN_00828d90(&DAT_0097f040);
                    /* catch() { ... } // from try @ 00635ed8 with catch @ 00635ff8 */
                    /* catch() { ... } // from try @ 00635e5c with catch @ 00635ffc */
                    /* catch() { ... } // from try @ 00635de0 with catch @ 00636000 */
    if (DAT_0097ebc0 == DAT_0097ebc8) {
                    /* catch() { ... } // from try @ 006361d8 with catch @ 006361fc */
      FUN_00828dbc(&DAT_0097f040);
    }
    else {
                    /* catch() { ... } // from try @ 00635d94 with catch @ 00636004 */
                    /* catch() { ... } // from try @ 00635aac with catch @ 00636008 */
                    /* catch() { ... } // from try @ 00635eb4 with catch @ 0063600c */
      FUN_00637b70(&local_70,DAT_0097ebc0,DAT_0097ebc8,
                   (DAT_0097ebc8 - DAT_0097ebc0 >> 3) * -0xf0f0f0f0f0f0f0f);
                    /* catch() { ... } // from try @ 00635e38 with catch @ 00636020 */
      FUN_00828dbc(&DAT_0097f040);
                    /* catch() { ... } // from try @ 00635dbc with catch @ 00636034 */
      if ((local_70 != local_68) && (lVar4 = FUN_007a38c8(), lVar4 != 0)) {
                    /* catch() { ... } // from try @ 00635d70 with catch @ 00636048 */
        if (((DAT_0097ebe8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097ebe8), iVar3 != 0)) {
          FUN_006362dc();
          DAT_0097ebe0 = FUN_007a715c();
          FUN_00850a04(&DAT_0097ebe8);
        }
                    /* catch() { ... } // from try @ 00635a64 with catch @ 0063605c */
        lVar4 = DAT_0097ebe0 + DAT_0095fff0;
        if ((lVar4 != 0) && ((ulong)*(byte *)(lVar4 + 0x94) < 3)) {
          lVar4 = lVar4 + (ulong)*(byte *)(lVar4 + 0x94) * 0x1e8;
                    /* catch() { ... } // from try @ 00635ce4 with catch @ 00636084 */
          local_78 = *(float *)(lVar4 + 0x33c);
                    /* catch() { ... } // from try @ 00635bf4 with catch @ 00636088 */
          local_80 = *(undefined8 *)(lVar4 + 0x334);
                    /* catch() { ... } // from try @ 00635bec with catch @ 0063608c */
                    /* catch() { ... } // from try @ 00635bd8 with catch @ 00636090 */
                    /* catch() { ... } // from try @ 00635b30 with catch @ 00636094 */
          fVar8 = ABS((float)local_80);
          if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
            local_80._4_4_ = (float)((ulong)local_80 >> 0x20);
            fVar8 = ABS(local_80._4_4_);
                    /* catch() { ... } // from try @ 00635a70 with catch @ 006360d0 */
                    /* catch() { ... } // from try @ 00635b94 with catch @ 006360dc */
                    /* catch() { ... } // from try @ 00635ad8 with catch @ 006360e8 */
                    /* catch() { ... } // from try @ 00635c14 with catch @ 006360f4 */
            if ((((fVar8 != INFINITY) && (!NAN(fVar8))) && (ABS(local_78) != INFINITY)) &&
               ((!NAN(ABS(local_78)) &&
                (FUN_00636378(local_70,local_68), puVar2 = local_68, local_70 != local_68)))) {
              uVar6 = 0;
              puVar7 = local_70 + 0xf;
              do {
                if (*(char *)(puVar7 + 1) != '\0') {
                  local_88 = 0;
                  local_90 = 0.0;
                  local_98 = 0;
                  if (*(char *)((long)puVar7 + -0x6c) == '\x02') {
                    local_88 = *puVar7;
LAB_00636134:
                    /* try { // try from 00636134 to 00736147 has its CatchHandler @ 00636154 */
                    FUN_006365c4(puVar7 + -0xf,&local_88);
                    uVar6 = uVar6 + 1;
                  }
                  else {
                    /* try { // try from 00636148 to 0073614b has its CatchHandler @ 00636150 */
                    /* catch() { ... } // from try @ 00636148 with catch @ 00636150 */
                    uVar5 = FUN_00635ec0(puVar7 + -0xf,&local_98);
                    /* catch() { ... } // from try @ 00636134 with catch @ 00636154 */
                    if ((uVar5 & 1) != 0) {
                    /* try { // try from 00636158 to 0073615b has its CatchHandler @ 00636160 */
                      fVar8 = *(float *)(puVar7 + -7);
                    /* catch() { ... } // from try @ 00636158 with catch @ 00636160 */
                      if (0.0 < fVar8) {
                    /* catch() { ... } // from try @ 006361e4 with catch @ 00636164 */
                        if (fVar8 * fVar8 <
                            (local_98._4_4_ - local_80._4_4_) * (local_98._4_4_ - local_80._4_4_) +
                            ((float)local_98 - (float)local_80) *
                            ((float)local_98 - (float)local_80) +
                            (local_90 - local_78) * (local_90 - local_78)) goto LAB_006361e0;
                      }
                    /* try { // try from 006361d8 to 007361e3 has its CatchHandler @ 006361fc */
                      if (((*(char *)((long)puVar7 + -0x3c) == '\0') ||
                          (uVar5 = FUN_007a4b24(&local_98,&local_80,0,0,0,0,0,1,1), (uVar5 & 1) != 0
                          )) && (uVar5 = FUN_0063646c(&local_98,&local_88), (uVar5 & 1) != 0))
                      goto LAB_00636134;
                    }
                  }
                }
LAB_006361e0:
                    /* try { // try from 006361e4 to 0073622b has its CatchHandler @ 00636164 */
              } while ((puVar7 + 2 != puVar2) && (puVar7 = puVar7 + 0x11, uVar6 < 0x80));
            }
          }
        }
      }
    }
    if (local_70 != (undefined8 *)0x0) {
      local_68 = local_70;
      free(local_70);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 006362ac with catch @ 0063622c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005362dc | FUN_006362dc */

undefined8 FUN_006362dc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00636374 with catch @ 006362f4 */
  if (((DAT_0097edd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097edd8), iVar1 != 0)) {
    FUN_00637acc();
    DAT_0097edd0 = FUN_005cbeb4(&DAT_0097ede8);
    FUN_00850a04(&DAT_0097edd8);
    return DAT_0097edd0;
  }
  return DAT_0097edd0;
}


/* ELF VA 0x00536378 | FUN_00636378 */

void FUN_00636378(long param_1,long param_2)

{
  bool bVar1;
  void *__ptr;
  ulong uVar2;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 00636368 with catch @ 0063638c */
  uVar2 = (param_2 - param_1 >> 3) * -0xf0f0f0f0f0f0f0f;
  uVar3 = uVar2;
  if (param_2 - param_1 < 0x4401) {
    __ptr = (void *)0x0;
    uVar3 = 0;
  }
  else {
    do {
      __ptr = (void *)FUN_0086aba4(uVar3 * 0x88,&DAT_001a840d);
      if (__ptr != (void *)0x0) goto LAB_0063640c;
      bVar1 = 1 < uVar3;
      uVar3 = uVar3 >> 1;
    } while (bVar1);
    __ptr = (void *)0x0;
    uVar3 = 0;
  }
LAB_0063640c:
  FUN_00637ce4(param_1,param_2,uVar2,__ptr,uVar3);
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


/* ELF VA 0x0053646c | FUN_0063646c */

undefined8 FUN_0063646c(float *param_1,float *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = 0;
  if ((ABS(*param_1) != INFINITY) && (!NAN(ABS(*param_1)))) {
    uVar3 = 0;
    if ((ABS(param_1[1]) != INFINITY) && (!NAN(ABS(param_1[1])))) {
      uVar3 = 0;
      if ((ABS(param_1[2]) != INFINITY) && (!NAN(ABS(param_1[2])))) {
        local_40 = 0.0;
        local_48 = 0;
        uVar2 = FUN_007a4960(0x3f800000,param_1,&local_48,0,0,1);
        uVar3 = 0;
        if ((uVar2 & 1) != 0) {
          if (1.0 <= local_40) {
            uVar3 = 0;
            if ((ABS((float)local_48) != INFINITY) && (!NAN(ABS((float)local_48)))) {
              uVar3 = 0;
              if ((ABS(local_40) != INFINITY) && (!NAN(ABS(local_40)))) {
                if ((ABS(local_48._4_4_) != INFINITY) && (!NAN(ABS(local_48._4_4_)))) {
                    /* catch() { ... } // from try @ 0063660c with catch @ 0063658c */
                  uVar3 = 1;
                  *param_2 = (float)local_48;
                  param_2[1] = local_48._4_4_;
                }
              }
            }
          }
          else {
            uVar3 = 0;
          }
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005365c4 | FUN_006365c4 */

void FUN_006365c4(long param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 00636600 to 0073660b has its CatchHandler @ 00636624 */
                    /* try { // try from 0063660c to 00736653 has its CatchHandler @ 0063658c */
                    /* catch() { ... } // from try @ 00636600 with catch @ 00636624 */
  if ((((ABS(*param_2) != INFINITY) && (!NAN(ABS(*param_2)))) && (ABS(param_2[1]) != INFINITY)) &&
     (!NAN(ABS(param_2[1])))) {
    fVar8 = *(float *)(param_1 + 0x38);
                    /* try { // try from 00636654 to 0073677f has its CatchHandler @ 00636654
                       catch(type#1 @ 00000000) { ... } // from try @ 00636654 with catch @ 00636654
                       catch(type#1 @ 00000000) { ... } // from try @ 00636ac8 with catch @ 00636654
                        */
    fVar7 = ABS(fVar8);
    if (((fVar7 != INFINITY &&
         ((uint)fVar7 < 0x7f800000 &&
         (fVar7 != 0.0 && (-1 < (int)fVar8 || 0x7ffffe < (int)ABS(fVar8) - 1U)))) &&
         (-1 < (int)fVar8 || 0x7e < (int)ABS(fVar8) - 0x800000U >> 0x18)) && (fVar8 <= 256.0)) {
      uVar1 = *(uint *)(param_1 + 0x28);
      uVar2 = *(uint *)(param_1 + 0x2c);
      uVar1 = uVar1 & 0xff000000 | uVar1 & 0xff00 | (uVar1 & 0xff) << 0x10 | uVar1 >> 0x10 & 0xff;
      if ((uVar2 & 0xff000000) == 0) {
        lVar5 = FUN_007a38c8();
        if (lVar5 != 0) {
          fVar7 = ABS(*param_2);
          if ((fVar7 != INFINITY) && (!NAN(fVar7))) {
            fVar7 = ABS(param_2[1]);
            if ((fVar7 != INFINITY) && (!NAN(fVar7))) {
              iVar3 = *(int *)(param_1 + 0x34);
              iVar6 = 0;
              if (iVar3 < 9) {
                iVar3 = 8;
              }
              fVar7 = param_2[1];
              fVar9 = fVar8 + *param_2;
              do {
                iVar6 = iVar6 + 1;
                fVar10 = *param_2;
                sincosf((6.2831855 / (float)iVar3) * (float)iVar6,&fStack_94,&local_98);
                fVar10 = fVar10 + fVar8 * local_98;
                fVar11 = param_2[1] + fVar8 * fStack_94;
                FUN_007a31bc(fVar9,fVar7,fVar10,fVar11,*(undefined4 *)(param_1 + 0x30),lVar5,uVar1);
                fVar7 = fVar11;
                fVar9 = fVar10;
              } while (iVar3 != iVar6);
            }
          }
        }
      }
      else {
                    /* try { // try from 00636780 to 00736787 has its CatchHandler @ 00636b78 */
        FUN_00636828(fVar8,param_1,param_2,
                     uVar2 & 0xff000000 | uVar2 & 0xff00 | (uVar2 & 0xff) << 0x10 |
                     uVar2 >> 0x10 & 0xff,uVar1);
      }
      if (*(char *)(param_1 + 0x48) != '\0') {
                    /* try { // try from 006367ac to 007367b3 has its CatchHandler @ 00636b40 */
        local_90 = *param_2;
        fStack_8c = param_2[1] - (fVar8 + 8.0);
        lVar5 = FUN_007a38c8();
        if (lVar5 != 0) {
                    /* try { // try from 006367d4 to 007367df has its CatchHandler @ 00636b30 */
          FUN_007a2d14(0,0,lVar5,0,&local_90,0xffffffff,(char *)(param_1 + 0x48),0,0);
        }
      }
    }
  }
                    /* try { // try from 006367f4 to 007367fb has its CatchHandler @ 00636b18 */
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0063681c to 00736827 has its CatchHandler @ 00636b08 */
  return;
}


/* ELF VA 0x00536828 | FUN_00636828 */

void FUN_00636828(float param_1,long param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_78;
  float fStack_74;
  
  lVar2 = FUN_007a38c8();
  if (lVar2 != 0) {
    fVar4 = ABS(*param_3);
    if ((fVar4 != INFINITY) && (!NAN(fVar4))) {
      fVar4 = ABS(param_3[1]);
      if ((fVar4 != INFINITY) &&
         (((!NAN(fVar4) &&
           (fVar4 = ABS(param_1),
           (fVar4 != INFINITY &&
           ((uint)fVar4 < 0x7f800000 &&
           (fVar4 != 0.0 && (-1 < (int)param_1 || 0x7ffffe < (int)ABS(param_1) - 1U)))) &&
           (-1 < (int)param_1 || 0x7e < (int)ABS(param_1) - 0x800000U >> 0x18))) &&
          (param_1 <= 256.0)))) {
        iVar3 = *(int *)(param_2 + 0x34);
                    /* try { // try from 00636910 to 00736917 has its CatchHandler @ 00636b04 */
        if (iVar3 < 0xd) {
          iVar3 = 0xc;
        }
        FUN_007a301c(*param_3,param_3[1],param_1,lVar2,param_4,iVar3);
        lVar2 = FUN_007a38c8();
                    /* try { // try from 00636920 to 00736927 has its CatchHandler @ 00636b00 */
        if (lVar2 != 0) {
          fVar4 = ABS(*param_3);
          if ((fVar4 != INFINITY) && (!NAN(fVar4))) {
                    /* try { // try from 00636940 to 00736947 has its CatchHandler @ 00636af4 */
            fVar4 = ABS(param_3[1]);
                    /* try { // try from 00636954 to 0073695b has its CatchHandler @ 00636aec */
            if ((fVar4 != INFINITY) && (!NAN(fVar4))) {
              iVar1 = *(int *)(param_2 + 0x34);
              iVar3 = 0;
              if (iVar1 < 9) {
                iVar1 = 8;
              }
              fVar4 = param_3[1];
              fVar5 = *param_3 + param_1;
              do {
                iVar3 = iVar3 + 1;
                fVar6 = *param_3;
                sincosf((6.2831855 / (float)iVar1) * (float)iVar3,&fStack_74,&local_78);
                fVar6 = fVar6 + param_1 * local_78;
                fVar7 = param_3[1] + param_1 * fStack_74;
                FUN_007a31bc(fVar5,fVar4,fVar6,fVar7,*(undefined4 *)(param_2 + 0x30),lVar2,param_5);
                fVar4 = fVar7;
                fVar5 = fVar6;
              } while (iVar1 != iVar3);
            }
          }
        }
      }
    }
  }
  return;
}


/* ELF VA 0x00536a0c | FUN_00636a0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00636a0c(void)

{
  int iVar1;
  
                    /* try { // try from 00636a48 to 00736a53 has its CatchHandler @ 00636ad8 */
  if (((DAT_0097ec00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ec00), iVar1 != 0)) {
    uRam000000000097ee08 = 0x1e34a4a3942eba3;
    _DAT_0097ee00 = 0xb8327b4b0543c2a3;
    __cxa_atexit(FUN_0033685c,&DAT_0097ee00,&PTR_LOOP_008764b0);
                    /* try { // try from 00636a78 to 00736a7f has its CatchHandler @ 00636b84 */
    FUN_00850a04(&DAT_0097ec00);
    return;
  }
  return;
}


/* ELF VA 0x00536a88 | FUN_00636a88 */

void FUN_00636a88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
                    /* try { // try from 00636a90 to 00736a9b has its CatchHandler @ 00636ac8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9f9098cae52e7;
  local_40 = 0x25c9f4098dae73e7;
                    /* try { // try from 00636ac0 to 00736ac7 has its CatchHandler @ 00636b80 */
  uStack_31 = 0x7f57e72a;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636a90 with catch @ 00636ac8
                       try { // try from 00636ac8 to 00736b87 has its CatchHandler @ 00636654 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636920 with catch @ 00636b00
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636910 with catch @ 00636b04
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0063681c with catch @ 00636b08
                        */
  if (((DAT_0097ec18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec18), iVar2 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006367f4 with catch @ 00636b18
                        */
    FUN_00336954(&DAT_0097ee44,&local_40);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006367d4 with catch @ 00636b30
                        */
    __cxa_atexit(FUN_003369fc,&DAT_0097ee44,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec18);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636a48 with catch @ 00636ad8
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636954 with catch @ 00636aec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636940 with catch @ 00636af4
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536b6c | FUN_00636b6c */

void FUN_00636b6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636780 with catch @ 00636b78
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636ac0 with catch @ 00636b80
                        */
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00636a78 with catch @ 00636b84
                        */
                    /* catch() { ... } // from try @ 00636c04 with catch @ 00636b88 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf049;
  local_50 = 0x72afccf3de7dd149;
  uStack_3e = 0x472917cba7a0ba2d;
  uStack_46 = 0x48aec7f3d67d;
  uStack_40 = 0x96b9;
  if (((DAT_0097ec30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec30), iVar2 != 0)) {
    FUN_00336b40(&DAT_0097eec8,&local_50);
                    /* try { // try from 00636bfc to 00736c03 has its CatchHandler @ 00636ca0 */
                    /* try { // try from 00636c04 to 00736ccf has its CatchHandler @ 00636b88 */
    __cxa_atexit(FUN_00336c20,&DAT_0097eec8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536c4c | FUN_00636c4c */

void FUN_00636c4c(void)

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
  if (((DAT_0097ec48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec48), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00636d6c with catch @ 00636cd0 */
    FUN_00336d70(&DAT_0097ee6c,&local_40);
    __cxa_atexit(FUN_00336e28,&DAT_0097ee6c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec48);
  }
                    /* catch() { ... } // from try @ 00636bfc with catch @ 00636ca0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536d2c | FUN_00636d2c */

void FUN_00636d2c(void)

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
                    /* try { // try from 00636d5c to 00736d6b has its CatchHandler @ 00636d98 */
  local_50 = 0xc8d1c97e1ad5f50d;
  uStack_3c = 0xab8eba60adb99918;
  uStack_44 = 0xac21f17f;
  uStack_40 = 0x7bb0bb5d;
                    /* try { // try from 00636d6c to 00736dc3 has its CatchHandler @ 00636cd0 */
                    /* catch() { ... } // from try @ 00636d5c with catch @ 00636d98 */
  if (((DAT_0097ec60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec60), iVar2 != 0)) {
    FUN_00336f70(&DAT_0097eefe,&local_50);
    __cxa_atexit(FUN_00337060,&DAT_0097eefe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536e0c | FUN_00636e0c */

void FUN_00636e0c(void)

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
  if (((DAT_0097ec78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec78), iVar2 != 0)) {
    FUN_003371b0(&DAT_0097ef76,&local_50);
    __cxa_atexit(FUN_003372f0,&DAT_0097ef76,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536eec | FUN_00636eec */

void FUN_00636eec(void)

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
  if (((DAT_0097ec90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec90), iVar2 != 0)) {
    FUN_0033744c(&DAT_0097ee98,&local_40);
    __cxa_atexit(FUN_00337514,&DAT_0097ee98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ec90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00536fcc | FUN_00636fcc */

void FUN_00636fcc(void)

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
  if (((DAT_0097eca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097eca8), iVar2 != 0)) {
    FUN_003376b4(&DAT_0097ee20,&local_40);
    __cxa_atexit(FUN_0033774c,&DAT_0097ee20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097eca8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005370ac | FUN_006370ac */

void FUN_006370ac(void)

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
  if (((DAT_0097ecc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ecc0), iVar2 != 0)) {
    FUN_00337840(&DAT_0097ef9d,&local_50);
    __cxa_atexit(FUN_00337980,&DAT_0097ef9d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ecc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053718c | FUN_0063718c */

void FUN_0063718c(void)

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
  if (((DAT_0097ecd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ecd8), iVar2 != 0)) {
    FUN_00337ae0(&DAT_0097ef38,&local_50);
    __cxa_atexit(FUN_00337be0,&DAT_0097ef38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ecd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053726c | FUN_0063726c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063726c(void)

{
  int iVar1;
  
  if (((DAT_0097ecf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ecf0), iVar1 != 0)) {
    uRam000000000097ee18 = 0x12b42a4c9001179;
    _DAT_0097ee10 = 0xeefa73a5f5013879;
    __cxa_atexit(FUN_00337d54,&DAT_0097ee10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ecf0);
    return;
  }
  return;
}


/* ELF VA 0x005372e8 | FUN_006372e8 */

void FUN_006372e8(void)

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
  if (((DAT_0097ed08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed08), iVar2 != 0)) {
    FUN_00337e4c(&DAT_0097ee58,&local_40);
    __cxa_atexit(FUN_00337ef4,&DAT_0097ee58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005373cc | FUN_006373cc */

void FUN_006373cc(void)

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
  if (((DAT_0097ed20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed20), iVar2 != 0)) {
    FUN_00338038(&DAT_0097eee3,&local_50);
    __cxa_atexit(FUN_00338118,&DAT_0097eee3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed20);
  }
                    /* try { // try from 0063741c to 00737493 has its CatchHandler @ 0063741c
                       catch() { ... } // from try @ 0063741c with catch @ 0063741c
                       catch() { ... } // from try @ 006374ec with catch @ 0063741c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005374ac | FUN_006374ac */

void FUN_006374ac(void)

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
                    /* catch() { ... } // from try @ 006374ac with catch @ 006374ec
                       try { // try from 006374ec to 00737537 has its CatchHandler @ 0063741c */
  if (((DAT_0097ed38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed38), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0063759c with catch @ 00637538 */
    FUN_00338268(&DAT_0097ee82,&local_40);
    __cxa_atexit(FUN_00338320,&DAT_0097ee82,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00637494 with catch @ 00637510 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053758c | FUN_0063758c */

void FUN_0063758c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
                    /* try { // try from 0063759c to 007375cb has its CatchHandler @ 00637538 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc1b5b679;
                    /* catch() { ... } // from try @ 00637560 with catch @ 006375b0 */
  local_50 = 0xe22ba13ccab59f79;
  uStack_3c = 0x7beed0148743f15a;
  uStack_44 = 0x86db993d;
  uStack_40 = 0xabd0d129;
                    /* catch() { ... } // from try @ 006376d8 with catch @ 006375cc */
  if (((DAT_0097ed50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed50), iVar2 != 0)) {
    FUN_00338464(&DAT_0097ef1b,&local_50);
    __cxa_atexit(FUN_00338554,&DAT_0097ef1b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed50);
                    /* try { // try from 0063763c to 007376d7 has its CatchHandler @ 00637750 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053766c | FUN_0063766c */

void FUN_0063766c(void)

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
                    /* try { // try from 006376d8 to 00737777 has its CatchHandler @ 006375cc */
  if (((DAT_0097ed68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed68), iVar2 != 0)) {
    FUN_003386a4(&DAT_0097efc4,&local_50);
    __cxa_atexit(FUN_003387e4,&DAT_0097efc4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053774c | FUN_0063774c */

void FUN_0063774c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0063763c with catch @ 00637750 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x478411b6ffd39;
  local_40 = 0xed0579411f6fe339;
  uStack_31 = 0xd7;
  uStack_30 = 0xd57541146ff339;
  if (((DAT_0097ed80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed80), iVar2 != 0)) {
    FUN_00338944(&DAT_0097eeb0,&local_40);
    __cxa_atexit(FUN_00338a0c,&DAT_0097eeb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053782c | FUN_0063782c */

void FUN_0063782c(void)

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
  if (((DAT_0097ed98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed98), iVar2 != 0)) {
    FUN_00338ba8(&DAT_0097ee32,&local_40);
    __cxa_atexit(FUN_00338c40,&DAT_0097ee32,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ed98);
                    /* try { // try from 006378dc to 007379b3 has its CatchHandler @ 006378dc
                       catch() { ... } // from try @ 006378dc with catch @ 006378dc
                       catch() { ... } // from try @ 006379cc with catch @ 006378dc */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053790c | FUN_0063790c */

void FUN_0063790c(void)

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
  if (((DAT_0097edb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097edb0), iVar2 != 0)) {
    FUN_00338d34(&DAT_0097efeb,&local_50);
    __cxa_atexit(FUN_00338e74,&DAT_0097efeb,&PTR_LOOP_008764b0);
                    /* try { // try from 006379b4 to 007379bb has its CatchHandler @ 00637b60 */
    FUN_00850a04(&DAT_0097edb0);
                    /* try { // try from 006379bc to 007379cb has its CatchHandler @ 00637b64 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005379ec | FUN_006379ec */

void FUN_006379ec(void)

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
  if (((DAT_0097edc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097edc8), iVar2 != 0)) {
    FUN_00338fd0(&DAT_0097ef57,&local_50);
    __cxa_atexit(FUN_003390d0,&DAT_0097ef57,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097edc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00537acc | FUN_00637acc */

void FUN_00637acc(void)

{
  int iVar1;
  
  if (((DAT_0097ede0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ede0), iVar1 != 0)) {
    DAT_0097edf2 = 1;
    DAT_0097ede8 = 0x693b897e041e583;
    DAT_0097edf0 = 0x9d83;
    __cxa_atexit(FUN_005cbefc,&DAT_0097ede8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ede0);
    return;
  }
  return;
}


/* ELF VA 0x00537b58 | FUN_00637b58 */

void FUN_00637b58(void)

{
                    /* catch() { ... } // from try @ 006379b4 with catch @ 00637b60 */
                    /* catch() { ... } // from try @ 006379bc with catch @ 00637b64 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00537b70 | FUN_00637b70 */

void FUN_00637b70(undefined8 *param_1,void *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  void *__src;
  int iVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  void *__dest;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  undefined1 auVar37 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_bc;
  undefined1 uStack_b0;
  
  lVar5 = param_1[2];
  __dest = (void *)*param_1;
  if (param_4 <= (undefined8 *)((lVar5 - (long)__dest >> 3) * -0xf0f0f0f0f0f0f0f)) {
    lVar5 = (long)param_1[1] - (long)__dest;
    __src = param_2;
    if (((undefined8 *)((lVar5 >> 3) * -0xf0f0f0f0f0f0f0f) < param_4) &&
       (__src = (void *)((long)param_2 + lVar5), (void *)param_1[1] != __dest)) {
      memmove(__dest,param_2,lVar5 - 7);
      __dest = (void *)param_1[1];
    }
    lVar5 = param_3 - (long)__src;
    if (lVar5 != 0) {
      memmove(__dest,__src,lVar5 - 7);
    }
LAB_00637cbc:
    param_1[1] = (long)__dest + lVar5;
    return;
  }
  uVar4 = param_3;
  if (__dest != (void *)0x0) {
    param_1[1] = __dest;
    free(__dest);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 < (undefined8 *)0x1e1e1e1e1e1e1e2) {
                    /* try { // try from 00637bec to 00737d6f has its CatchHandler @ 00637bec
                       catch() { ... } // from try @ 00637bec with catch @ 00637bec
                       catch() { ... } // from try @ 00637ea4 with catch @ 00637bec */
    puVar10 = (undefined8 *)((lVar5 >> 3) * -0x1e1e1e1e1e1e1e1e);
    if (puVar10 < param_4 || (long)puVar10 - (long)param_4 == 0) {
      puVar10 = param_4;
    }
    if (0xf0f0f0f0f0f0ef < (ulong)((lVar5 >> 3) * -0xf0f0f0f0f0f0f0f)) {
      puVar10 = (undefined8 *)0x1e1e1e1e1e1e1e1;
    }
    if (puVar10 < (undefined8 *)0x1e1e1e1e1e1e1e2) {
      __dest = (void *)FUN_0086ab34((long)puVar10 * 0x88);
      lVar5 = param_3 - (long)param_2;
      *param_1 = __dest;
      param_1[1] = __dest;
      param_1[2] = (void *)((long)__dest + (long)puVar10 * 0x88);
      if (lVar5 != 0) {
        memcpy(__dest,param_2,lVar5 - 7);
      }
      goto LAB_00637cbc;
    }
  }
  auVar37 = FUN_00637b58(param_1);
  puVar9 = auVar37._8_8_;
  puVar10 = auVar37._0_8_;
  lVar5 = tpidr_el0;
  lVar6 = *(long *)(lVar5 + 0x28);
  if (1 < uVar4) {
    if (uVar4 == 2) {
      if (*(int *)(puVar9 + -0x10) < *(int *)(puVar10 + 1)) {
        uVar21 = puVar10[0xd];
        uVar16 = puVar10[0xc];
        uVar30 = puVar10[0xf];
        uVar26 = puVar10[0xe];
        uVar17 = puVar9[-0x11];
        uVar36 = puVar10[1];
        uVar35 = *puVar10;
        uVar7 = puVar10[0x10];
        puVar10[1] = puVar9[-0x10];
        *puVar10 = uVar17;
        uVar22 = puVar10[5];
        uVar17 = puVar10[4];
        uVar31 = puVar10[7];
        uVar27 = puVar10[6];
        uVar29 = puVar9[-8];
        uVar24 = puVar9[-9];
        uVar34 = puVar9[-0xc];
        uVar33 = puVar9[-0xd];
        uVar32 = puVar10[9];
        uVar28 = puVar10[8];
        uVar23 = puVar10[0xb];
        uVar18 = puVar10[10];
        uVar19 = puVar9[-0xb];
        uVar25 = puVar9[-0xe];
        uVar20 = puVar9[-0xf];
        puVar10[7] = puVar9[-10];
        puVar10[6] = uVar19;
        puVar10[9] = uVar29;
        puVar10[8] = uVar24;
        uVar24 = puVar10[3];
        uVar19 = puVar10[2];
        puVar10[3] = uVar25;
        puVar10[2] = uVar20;
        puVar10[5] = uVar34;
        puVar10[4] = uVar33;
        uVar25 = puVar9[-2];
        uVar20 = puVar9[-3];
        uVar29 = puVar9[-7];
        uVar34 = puVar9[-4];
        uVar33 = puVar9[-5];
        uVar2 = *(undefined1 *)(puVar9 + -1);
        puVar10[0xb] = puVar9[-6];
        puVar10[10] = uVar29;
        puVar10[0xd] = uVar34;
        puVar10[0xc] = uVar33;
        puVar10[0xf] = uVar25;
        puVar10[0xe] = uVar20;
        *(undefined1 *)(puVar10 + 0x10) = uVar2;
        uStack_b0 = (undefined1)uVar7;
        puVar9[-0x10] = uVar36;
        puVar9[-0x11] = uVar35;
        puVar9[-6] = uVar23;
        puVar9[-7] = uVar18;
        puVar9[-4] = uVar21;
        puVar9[-5] = uVar16;
        puVar9[-2] = uVar30;
        puVar9[-3] = uVar26;
        *(undefined1 *)(puVar9 + -1) = uStack_b0;
        puVar9[-0xe] = uVar24;
        puVar9[-0xf] = uVar19;
        puVar9[-0xc] = uVar22;
        puVar9[-0xd] = uVar17;
        puVar9[-10] = uVar31;
        puVar9[-0xb] = uVar27;
        puVar9[-8] = uVar32;
        puVar9[-9] = uVar28;
      }
    }
    else if ((long)uVar4 < 0x81) {
      if ((puVar10 != puVar9) && (puVar10 + 0x11 != puVar9)) {
        lVar8 = 0;
        puVar11 = puVar10;
        puVar13 = puVar10 + 0x11;
        do {
          iVar1 = *(int *)(puVar11 + 0x12);
          if (iVar1 < *(int *)(puVar11 + 1)) {
            uVar20 = *(undefined8 *)((long)puVar11 + 0xdc);
            uVar16 = *(undefined8 *)((long)puVar11 + 0xd4);
            uVar26 = *(undefined8 *)((long)puVar11 + 0xec);
            uVar24 = *(undefined8 *)((long)puVar11 + 0xe4);
            uVar28 = *(undefined8 *)((long)puVar11 + 0xf4);
            uVar21 = puVar11[0x21];
            uVar17 = puVar11[0x20];
            uVar27 = *(undefined8 *)((long)puVar11 + 0x9c);
            uVar25 = *(undefined8 *)((long)puVar11 + 0x94);
            uStack_c8 = (undefined4)*(undefined8 *)((long)puVar11 + 0xfc);
            uVar30 = *(undefined8 *)((long)puVar11 + 0xbc);
            uVar29 = *(undefined8 *)((long)puVar11 + 0xb4);
            uStack_c4 = (undefined4)uVar17;
            uVar22 = *(undefined8 *)((long)puVar11 + 0xac);
            uVar18 = *(undefined8 *)((long)puVar11 + 0xa4);
            uVar23 = *(undefined8 *)((long)puVar11 + 0xcc);
            uVar19 = *(undefined8 *)((long)puVar11 + 0xc4);
            uVar7 = *puVar13;
            lVar3 = lVar8;
            do {
              lVar14 = lVar3;
              puVar11 = (undefined8 *)((long)puVar10 + lVar14);
              puVar11[0x20] = puVar11[0xf];
              puVar11[0x1f] = puVar11[0xe];
              puVar11[0x1c] = puVar11[0xb];
              puVar11[0x1b] = puVar11[10];
              puVar11[0x1e] = puVar11[0xd];
              puVar11[0x1d] = puVar11[0xc];
              *(undefined1 *)(puVar11 + 0x21) = *(undefined1 *)(puVar11 + 0x10);
              puVar11[0x12] = puVar11[1];
              puVar11[0x11] = *puVar11;
              puVar11[0x14] = puVar11[3];
              puVar11[0x13] = puVar11[2];
              puVar11[0x16] = puVar11[5];
              puVar11[0x15] = puVar11[4];
              puVar11[0x18] = puVar11[7];
              puVar11[0x17] = puVar11[6];
              puVar11[0x1a] = puVar11[9];
              puVar11[0x19] = puVar11[8];
              puVar12 = puVar10;
              if (lVar14 == 0) goto LAB_00637e38;
              lVar3 = lVar14 + -0x88;
            } while (iVar1 < *(int *)(puVar11 + -0x10));
            puVar12 = (undefined8 *)((long)puVar10 + lVar14);
LAB_00637e38:
            *puVar12 = uVar7;
            uStack_bc = (undefined1)uVar21;
            *(int *)(puVar12 + 1) = iVar1;
            *(undefined8 *)((long)puVar12 + 0x54) = uVar20;
            *(undefined8 *)((long)puVar12 + 0x4c) = uVar16;
            *(undefined8 *)((long)puVar12 + 100) = uVar26;
            *(undefined8 *)((long)puVar12 + 0x5c) = uVar24;
            *(ulong *)((long)puVar12 + 0x74) = CONCAT44(uStack_c4,uStack_c8);
            *(undefined8 *)((long)puVar12 + 0x6c) = uVar28;
            *(ulong *)((long)puVar12 + 0x79) = CONCAT17(uStack_bc,(int7)((ulong)uVar17 >> 8));
            *(undefined8 *)((long)puVar12 + 0x14) = uVar27;
            *(undefined8 *)((long)puVar12 + 0xc) = uVar25;
            *(undefined8 *)((long)puVar12 + 0x24) = uVar22;
            *(undefined8 *)((long)puVar12 + 0x1c) = uVar18;
            *(undefined8 *)((long)puVar12 + 0x34) = uVar30;
            *(undefined8 *)((long)puVar12 + 0x2c) = uVar29;
            *(undefined8 *)((long)puVar12 + 0x44) = uVar23;
            *(undefined8 *)((long)puVar12 + 0x3c) = uVar19;
          }
          puVar12 = puVar13 + 0x11;
          lVar8 = lVar8 + 0x88;
          puVar11 = puVar13;
          puVar13 = puVar12;
        } while (puVar12 != puVar9);
      }
    }
    else {
      uVar15 = uVar4 >> 1;
      puVar11 = puVar10 + uVar15 * 0x11;
      lVar8 = uVar4 - uVar15;
      if (param_5 < (long)uVar4) {
        FUN_00637ce4(puVar10,puVar11,uVar15);
        FUN_00637ce4(puVar11,puVar9,lVar8,param_4,param_5);
        if (*(long *)(lVar5 + 0x28) == lVar6) {
          FUN_006385d8(puVar10,puVar11,puVar9,uVar15,lVar8,param_4,param_5);
          return;
        }
        goto LAB_0063815c;
      }
      FUN_00638160(puVar10,puVar11,uVar15);
      puVar13 = param_4 + uVar15 * 0x11;
      FUN_00638160(puVar11,puVar9,lVar8,puVar13);
      puVar11 = param_4 + uVar4 * 0x11;
      puVar9 = puVar13;
      do {
        while( true ) {
          puVar12 = puVar10;
          if (puVar9 == puVar11) {
            if (param_4 != puVar13) {
              lVar8 = 0;
              do {
                puVar10 = (undefined8 *)((long)param_4 + lVar8);
                puVar9 = (undefined8 *)((long)puVar12 + lVar8);
                lVar8 = lVar8 + 0x88;
                uVar7 = *puVar10;
                puVar9[1] = puVar10[1];
                *puVar9 = uVar7;
                uVar17 = puVar10[6];
                uVar16 = puVar10[9];
                uVar7 = puVar10[8];
                uVar19 = puVar10[3];
                uVar18 = puVar10[2];
                uVar21 = puVar10[5];
                uVar20 = puVar10[4];
                puVar9[7] = puVar10[7];
                puVar9[6] = uVar17;
                puVar9[9] = uVar16;
                puVar9[8] = uVar7;
                puVar9[3] = uVar19;
                puVar9[2] = uVar18;
                puVar9[5] = uVar21;
                puVar9[4] = uVar20;
                uVar20 = puVar10[0xd];
                uVar19 = puVar10[0xc];
                uVar16 = puVar10[0xf];
                uVar7 = puVar10[0xe];
                uVar18 = puVar10[0xb];
                uVar17 = puVar10[10];
                *(undefined1 *)(puVar9 + 0x10) = *(undefined1 *)(puVar10 + 0x10);
                puVar9[0xd] = uVar20;
                puVar9[0xc] = uVar19;
                puVar9[0xf] = uVar16;
                puVar9[0xe] = uVar7;
                puVar9[0xb] = uVar18;
                puVar9[10] = uVar17;
              } while ((undefined8 *)((long)param_4 + lVar8) != puVar13);
            }
            goto LAB_00637d1c;
          }
          if (*(int *)(param_4 + 1) <= *(int *)(puVar9 + 1)) break;
          uVar7 = *puVar9;
          puVar12[1] = puVar9[1];
          *puVar12 = uVar7;
          uVar17 = puVar9[6];
          uVar16 = puVar9[9];
          uVar7 = puVar9[8];
          uVar19 = puVar9[3];
          uVar18 = puVar9[2];
          uVar21 = puVar9[5];
          uVar20 = puVar9[4];
          puVar12[7] = puVar9[7];
          puVar12[6] = uVar17;
          puVar12[9] = uVar16;
          puVar12[8] = uVar7;
          puVar12[3] = uVar19;
          puVar12[2] = uVar18;
          puVar12[5] = uVar21;
          puVar12[4] = uVar20;
          uVar20 = puVar9[0xd];
          uVar19 = puVar9[0xc];
          uVar16 = puVar9[0xf];
          uVar7 = puVar9[0xe];
          puVar10 = puVar9 + 0x10;
          uVar18 = puVar9[0xb];
          uVar17 = puVar9[10];
          puVar9 = puVar9 + 0x11;
          *(undefined1 *)(puVar12 + 0x10) = *(undefined1 *)puVar10;
          puVar12[0xd] = uVar20;
          puVar12[0xc] = uVar19;
          puVar12[0xf] = uVar16;
          puVar12[0xe] = uVar7;
          puVar12[0xb] = uVar18;
          puVar12[10] = uVar17;
          puVar10 = puVar12 + 0x11;
          if (param_4 == puVar13) goto LAB_006380ac;
        }
        uVar7 = *param_4;
        puVar12[1] = param_4[1];
        *puVar12 = uVar7;
        uVar17 = param_4[6];
        uVar16 = param_4[9];
        uVar7 = param_4[8];
        uVar19 = param_4[3];
        uVar18 = param_4[2];
        uVar21 = param_4[5];
        uVar20 = param_4[4];
        puVar12[7] = param_4[7];
        puVar12[6] = uVar17;
        puVar12[9] = uVar16;
        puVar12[8] = uVar7;
        puVar12[3] = uVar19;
        puVar12[2] = uVar18;
        puVar12[5] = uVar21;
        puVar12[4] = uVar20;
        uVar20 = param_4[0xd];
        uVar19 = param_4[0xc];
        uVar16 = param_4[0xf];
        uVar7 = param_4[0xe];
        puVar10 = param_4 + 0x10;
        uVar18 = param_4[0xb];
        uVar17 = param_4[10];
        param_4 = param_4 + 0x11;
        *(undefined1 *)(puVar12 + 0x10) = *(undefined1 *)puVar10;
        puVar12[0xd] = uVar20;
        puVar12[0xc] = uVar19;
        puVar12[0xf] = uVar16;
        puVar12[0xe] = uVar7;
        puVar12[0xb] = uVar18;
        puVar12[10] = uVar17;
        puVar10 = puVar12 + 0x11;
      } while (param_4 != puVar13);
LAB_006380ac:
      if (puVar9 != puVar11) {
        lVar8 = 0;
        do {
          puVar10 = (undefined8 *)((long)puVar9 + lVar8);
          puVar13 = (undefined8 *)((long)puVar12 + lVar8 + 0x88);
          lVar8 = lVar8 + 0x88;
          uVar7 = *puVar10;
          puVar13[1] = puVar10[1];
          *puVar13 = uVar7;
          uVar17 = puVar10[6];
          uVar16 = puVar10[9];
          uVar7 = puVar10[8];
          uVar19 = puVar10[3];
          uVar18 = puVar10[2];
          uVar21 = puVar10[5];
          uVar20 = puVar10[4];
          puVar13[7] = puVar10[7];
          puVar13[6] = uVar17;
          puVar13[9] = uVar16;
          puVar13[8] = uVar7;
          puVar13[3] = uVar19;
          puVar13[2] = uVar18;
          puVar13[5] = uVar21;
          puVar13[4] = uVar20;
          uVar20 = puVar10[0xd];
          uVar19 = puVar10[0xc];
          uVar16 = puVar10[0xf];
          uVar7 = puVar10[0xe];
          uVar18 = puVar10[0xb];
          uVar17 = puVar10[10];
          *(undefined1 *)(puVar13 + 0x10) = *(undefined1 *)(puVar10 + 0x10);
          puVar13[0xd] = uVar20;
          puVar13[0xc] = uVar19;
          puVar13[0xf] = uVar16;
          puVar13[0xe] = uVar7;
          puVar13[0xb] = uVar18;
          puVar13[10] = uVar17;
        } while ((undefined8 *)((long)puVar9 + lVar8) != puVar11);
      }
    }
  }
LAB_00637d1c:
  if (*(long *)(lVar5 + 0x28) == lVar6) {
    return;
  }
LAB_0063815c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00537ce4 | FUN_00637ce4 */

void FUN_00637ce4(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,
                 long param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_7c;
  undefined1 local_70;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  if (1 < param_3) {
    if (param_3 == 2) {
      if (*(int *)(param_2 + -0x10) < *(int *)(param_1 + 1)) {
        uVar20 = param_1[0xd];
        uVar15 = param_1[0xc];
        uVar29 = param_1[0xf];
        uVar25 = param_1[0xe];
        uVar16 = param_2[-0x11];
        uVar35 = param_1[1];
        uVar34 = *param_1;
                    /* try { // try from 00637d70 to 00737d77 has its CatchHandler @ 00637eb8 */
        uVar7 = param_1[0x10];
        param_1[1] = param_2[-0x10];
        *param_1 = uVar16;
        uVar21 = param_1[5];
        uVar16 = param_1[4];
        uVar30 = param_1[7];
        uVar26 = param_1[6];
        uVar28 = param_2[-8];
        uVar23 = param_2[-9];
        uVar33 = param_2[-0xc];
        uVar32 = param_2[-0xd];
        uVar31 = param_1[9];
        uVar27 = param_1[8];
        uVar22 = param_1[0xb];
        uVar17 = param_1[10];
        uVar18 = param_2[-0xb];
        uVar24 = param_2[-0xe];
        uVar19 = param_2[-0xf];
        param_1[7] = param_2[-10];
        param_1[6] = uVar18;
        param_1[9] = uVar28;
        param_1[8] = uVar23;
        uVar23 = param_1[3];
        uVar18 = param_1[2];
        param_1[3] = uVar24;
        param_1[2] = uVar19;
        param_1[5] = uVar33;
        param_1[4] = uVar32;
        uVar24 = param_2[-2];
        uVar19 = param_2[-3];
        uVar28 = param_2[-7];
        uVar33 = param_2[-4];
        uVar32 = param_2[-5];
        uVar3 = *(undefined1 *)(param_2 + -1);
        param_1[0xb] = param_2[-6];
        param_1[10] = uVar28;
        param_1[0xd] = uVar33;
        param_1[0xc] = uVar32;
        param_1[0xf] = uVar24;
        param_1[0xe] = uVar19;
        *(undefined1 *)(param_1 + 0x10) = uVar3;
        local_70 = (undefined1)uVar7;
                    /* try { // try from 00637dd8 to 00737de3 has its CatchHandler @ 00637f08 */
        param_2[-0x10] = uVar35;
        param_2[-0x11] = uVar34;
        param_2[-6] = uVar22;
        param_2[-7] = uVar17;
        param_2[-4] = uVar20;
        param_2[-5] = uVar15;
        param_2[-2] = uVar29;
        param_2[-3] = uVar25;
        *(undefined1 *)(param_2 + -1) = local_70;
        param_2[-0xe] = uVar23;
        param_2[-0xf] = uVar18;
        param_2[-0xc] = uVar21;
        param_2[-0xd] = uVar16;
        param_2[-10] = uVar30;
        param_2[-0xb] = uVar26;
        param_2[-8] = uVar31;
        param_2[-9] = uVar27;
                    /* try { // try from 00637e08 to 00737e13 has its CatchHandler @ 00637ef8 */
      }
    }
    else if ((long)param_3 < 0x81) {
      if ((param_1 != param_2) && (param_1 + 0x11 != param_2)) {
        lVar8 = 0;
        puVar9 = param_1;
        puVar11 = param_1 + 0x11;
        do {
          iVar2 = *(int *)(puVar9 + 0x12);
                    /* try { // try from 00637e98 to 00737ea3 has its CatchHandler @ 00637ec8 */
          if (iVar2 < *(int *)(puVar9 + 1)) {
            uVar19 = *(undefined8 *)((long)puVar9 + 0xdc);
            uVar15 = *(undefined8 *)((long)puVar9 + 0xd4);
            uVar25 = *(undefined8 *)((long)puVar9 + 0xec);
            uVar23 = *(undefined8 *)((long)puVar9 + 0xe4);
                    /* try { // try from 00637ea4 to 00737f33 has its CatchHandler @ 00637bec */
            uVar27 = *(undefined8 *)((long)puVar9 + 0xf4);
            uVar20 = puVar9[0x21];
            uVar16 = puVar9[0x20];
            uVar26 = *(undefined8 *)((long)puVar9 + 0x9c);
            uVar24 = *(undefined8 *)((long)puVar9 + 0x94);
                    /* catch() { ... } // from try @ 00637d70 with catch @ 00637eb8 */
            uStack_88 = (undefined4)*(undefined8 *)((long)puVar9 + 0xfc);
            uVar29 = *(undefined8 *)((long)puVar9 + 0xbc);
            uVar28 = *(undefined8 *)((long)puVar9 + 0xb4);
            uStack_84 = (undefined4)uVar16;
            uVar21 = *(undefined8 *)((long)puVar9 + 0xac);
            uVar17 = *(undefined8 *)((long)puVar9 + 0xa4);
                    /* catch() { ... } // from try @ 00637e98 with catch @ 00637ec8 */
            uVar22 = *(undefined8 *)((long)puVar9 + 0xcc);
            uVar18 = *(undefined8 *)((long)puVar9 + 0xc4);
            uVar7 = *puVar11;
            lVar5 = lVar8;
            do {
              lVar12 = lVar5;
                    /* catch() { ... } // from try @ 00637e68 with catch @ 00637ed8 */
              puVar9 = (undefined8 *)((long)param_1 + lVar12);
                    /* catch() { ... } // from try @ 00637e38 with catch @ 00637ee8 */
              puVar9[0x20] = puVar9[0xf];
              puVar9[0x1f] = puVar9[0xe];
              puVar9[0x1c] = puVar9[0xb];
              puVar9[0x1b] = puVar9[10];
              puVar9[0x1e] = puVar9[0xd];
              puVar9[0x1d] = puVar9[0xc];
                    /* catch() { ... } // from try @ 00637e08 with catch @ 00637ef8 */
              *(undefined1 *)(puVar9 + 0x21) = *(undefined1 *)(puVar9 + 0x10);
              puVar9[0x12] = puVar9[1];
              puVar9[0x11] = *puVar9;
              puVar9[0x14] = puVar9[3];
              puVar9[0x13] = puVar9[2];
                    /* catch() { ... } // from try @ 00637dd8 with catch @ 00637f08 */
              puVar9[0x16] = puVar9[5];
              puVar9[0x15] = puVar9[4];
              puVar9[0x18] = puVar9[7];
              puVar9[0x17] = puVar9[6];
              puVar9[0x1a] = puVar9[9];
              puVar9[0x19] = puVar9[8];
              puVar10 = param_1;
              if (lVar12 == 0) goto LAB_00637e38;
              lVar5 = lVar12 + -0x88;
            } while (iVar2 < *(int *)(puVar9 + -0x10));
            puVar10 = (undefined8 *)((long)param_1 + lVar12);
LAB_00637e38:
                    /* try { // try from 00637e38 to 00737e43 has its CatchHandler @ 00637ee8 */
            *puVar10 = uVar7;
            uStack_7c = (undefined1)uVar20;
            *(int *)(puVar10 + 1) = iVar2;
            *(undefined8 *)((long)puVar10 + 0x54) = uVar19;
            *(undefined8 *)((long)puVar10 + 0x4c) = uVar15;
            *(undefined8 *)((long)puVar10 + 100) = uVar25;
            *(undefined8 *)((long)puVar10 + 0x5c) = uVar23;
            *(ulong *)((long)puVar10 + 0x74) = CONCAT44(uStack_84,uStack_88);
            *(undefined8 *)((long)puVar10 + 0x6c) = uVar27;
            *(ulong *)((long)puVar10 + 0x79) = CONCAT17(uStack_7c,(int7)((ulong)uVar16 >> 8));
            *(undefined8 *)((long)puVar10 + 0x14) = uVar26;
            *(undefined8 *)((long)puVar10 + 0xc) = uVar24;
            *(undefined8 *)((long)puVar10 + 0x24) = uVar21;
            *(undefined8 *)((long)puVar10 + 0x1c) = uVar17;
                    /* try { // try from 00637e68 to 00737e73 has its CatchHandler @ 00637ed8 */
            *(undefined8 *)((long)puVar10 + 0x34) = uVar29;
            *(undefined8 *)((long)puVar10 + 0x2c) = uVar28;
            *(undefined8 *)((long)puVar10 + 0x44) = uVar22;
            *(undefined8 *)((long)puVar10 + 0x3c) = uVar18;
          }
          puVar10 = puVar11 + 0x11;
          lVar8 = lVar8 + 0x88;
          puVar9 = puVar11;
          puVar11 = puVar10;
        } while (puVar10 != param_2);
      }
    }
    else {
      uVar13 = param_3 >> 1;
      puVar9 = param_1 + uVar13 * 0x11;
      lVar8 = param_3 - uVar13;
      if (param_5 < (long)param_3) {
        FUN_00637ce4(param_1,puVar9,uVar13);
        FUN_00637ce4(puVar9,param_2,lVar8,param_4,param_5);
        if (*(long *)(lVar4 + 0x28) == lVar6) {
          FUN_006385d8(param_1,puVar9,param_2,uVar13,lVar8,param_4,param_5);
          return;
        }
        goto LAB_0063815c;
      }
      FUN_00638160(param_1,puVar9,uVar13);
      puVar10 = param_4 + uVar13 * 0x11;
      FUN_00638160(puVar9,param_2,lVar8,puVar10);
      puVar11 = param_4 + param_3 * 0x11;
      puVar9 = puVar10;
      do {
        while( true ) {
          puVar14 = param_1;
          if (puVar9 == puVar11) {
            if (param_4 != puVar10) {
              lVar8 = 0;
              do {
                puVar9 = (undefined8 *)((long)param_4 + lVar8);
                puVar11 = (undefined8 *)((long)puVar14 + lVar8);
                lVar8 = lVar8 + 0x88;
                uVar7 = *puVar9;
                puVar11[1] = puVar9[1];
                *puVar11 = uVar7;
                uVar16 = puVar9[6];
                uVar15 = puVar9[9];
                uVar7 = puVar9[8];
                uVar18 = puVar9[3];
                uVar17 = puVar9[2];
                uVar20 = puVar9[5];
                uVar19 = puVar9[4];
                puVar11[7] = puVar9[7];
                puVar11[6] = uVar16;
                puVar11[9] = uVar15;
                puVar11[8] = uVar7;
                puVar11[3] = uVar18;
                puVar11[2] = uVar17;
                puVar11[5] = uVar20;
                puVar11[4] = uVar19;
                uVar19 = puVar9[0xd];
                uVar18 = puVar9[0xc];
                uVar15 = puVar9[0xf];
                uVar7 = puVar9[0xe];
                uVar17 = puVar9[0xb];
                uVar16 = puVar9[10];
                *(undefined1 *)(puVar11 + 0x10) = *(undefined1 *)(puVar9 + 0x10);
                puVar11[0xd] = uVar19;
                puVar11[0xc] = uVar18;
                puVar11[0xf] = uVar15;
                puVar11[0xe] = uVar7;
                puVar11[0xb] = uVar17;
                puVar11[10] = uVar16;
              } while ((undefined8 *)((long)param_4 + lVar8) != puVar10);
            }
            goto LAB_00637d1c;
          }
          if (*(int *)(param_4 + 1) <= *(int *)(puVar9 + 1)) break;
          uVar7 = *puVar9;
          puVar14[1] = puVar9[1];
          *puVar14 = uVar7;
          uVar16 = puVar9[6];
          uVar15 = puVar9[9];
          uVar7 = puVar9[8];
          uVar18 = puVar9[3];
          uVar17 = puVar9[2];
          uVar20 = puVar9[5];
          uVar19 = puVar9[4];
          puVar14[7] = puVar9[7];
          puVar14[6] = uVar16;
          puVar14[9] = uVar15;
          puVar14[8] = uVar7;
          puVar14[3] = uVar18;
          puVar14[2] = uVar17;
          puVar14[5] = uVar20;
          puVar14[4] = uVar19;
          uVar19 = puVar9[0xd];
          uVar18 = puVar9[0xc];
          uVar15 = puVar9[0xf];
          uVar7 = puVar9[0xe];
          puVar1 = puVar9 + 0x10;
          uVar17 = puVar9[0xb];
          uVar16 = puVar9[10];
          puVar9 = puVar9 + 0x11;
          *(undefined1 *)(puVar14 + 0x10) = *(undefined1 *)puVar1;
          puVar14[0xd] = uVar19;
          puVar14[0xc] = uVar18;
          puVar14[0xf] = uVar15;
          puVar14[0xe] = uVar7;
          puVar14[0xb] = uVar17;
          puVar14[10] = uVar16;
          param_1 = puVar14 + 0x11;
          if (param_4 == puVar10) goto LAB_006380ac;
        }
        uVar7 = *param_4;
        puVar14[1] = param_4[1];
        *puVar14 = uVar7;
        uVar16 = param_4[6];
        uVar15 = param_4[9];
        uVar7 = param_4[8];
        uVar18 = param_4[3];
        uVar17 = param_4[2];
        uVar20 = param_4[5];
        uVar19 = param_4[4];
        puVar14[7] = param_4[7];
        puVar14[6] = uVar16;
        puVar14[9] = uVar15;
        puVar14[8] = uVar7;
        puVar14[3] = uVar18;
        puVar14[2] = uVar17;
        puVar14[5] = uVar20;
        puVar14[4] = uVar19;
        uVar19 = param_4[0xd];
        uVar18 = param_4[0xc];
        uVar15 = param_4[0xf];
        uVar7 = param_4[0xe];
        puVar1 = param_4 + 0x10;
        uVar17 = param_4[0xb];
        uVar16 = param_4[10];
        param_4 = param_4 + 0x11;
        *(undefined1 *)(puVar14 + 0x10) = *(undefined1 *)puVar1;
        puVar14[0xd] = uVar19;
        puVar14[0xc] = uVar18;
        puVar14[0xf] = uVar15;
        puVar14[0xe] = uVar7;
        puVar14[0xb] = uVar17;
        puVar14[10] = uVar16;
        param_1 = puVar14 + 0x11;
      } while (param_4 != puVar10);
LAB_006380ac:
      if (puVar9 != puVar11) {
        lVar8 = 0;
        do {
          puVar10 = (undefined8 *)((long)puVar9 + lVar8);
          puVar1 = (undefined8 *)((long)puVar14 + lVar8 + 0x88);
          lVar8 = lVar8 + 0x88;
          uVar7 = *puVar10;
          puVar1[1] = puVar10[1];
          *puVar1 = uVar7;
          uVar16 = puVar10[6];
          uVar15 = puVar10[9];
          uVar7 = puVar10[8];
          uVar18 = puVar10[3];
          uVar17 = puVar10[2];
          uVar20 = puVar10[5];
          uVar19 = puVar10[4];
          puVar1[7] = puVar10[7];
          puVar1[6] = uVar16;
          puVar1[9] = uVar15;
          puVar1[8] = uVar7;
          puVar1[3] = uVar18;
          puVar1[2] = uVar17;
          puVar1[5] = uVar20;
          puVar1[4] = uVar19;
          uVar19 = puVar10[0xd];
          uVar18 = puVar10[0xc];
          uVar15 = puVar10[0xf];
          uVar7 = puVar10[0xe];
          uVar17 = puVar10[0xb];
          uVar16 = puVar10[10];
          *(undefined1 *)(puVar1 + 0x10) = *(undefined1 *)(puVar10 + 0x10);
          puVar1[0xd] = uVar19;
          puVar1[0xc] = uVar18;
          puVar1[0xf] = uVar15;
          puVar1[0xe] = uVar7;
          puVar1[0xb] = uVar17;
          puVar1[10] = uVar16;
        } while ((undefined8 *)((long)puVar9 + lVar8) != puVar11);
      }
    }
  }
LAB_00637d1c:
  if (*(long *)(lVar4 + 0x28) == lVar6) {
    return;
  }
LAB_0063815c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00538160 | FUN_00638160 */

void FUN_00638160(undefined8 *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_3 != 0) {
    if (param_3 == 2) {
      if (*(int *)(param_2 + -0x10) < *(int *)(param_1 + 1)) {
        uVar8 = param_2[-0x11];
        param_4[1] = param_2[-0x10];
        *param_4 = uVar8;
        uVar10 = param_2[-0xb];
        uVar9 = param_2[-8];
        uVar8 = param_2[-9];
        uVar12 = param_2[-0xe];
        uVar11 = param_2[-0xf];
        uVar14 = param_2[-0xc];
        uVar13 = param_2[-0xd];
        param_4[7] = param_2[-10];
        param_4[6] = uVar10;
        param_4[9] = uVar9;
        param_4[8] = uVar8;
        param_4[3] = uVar12;
        param_4[2] = uVar11;
        param_4[5] = uVar14;
        param_4[4] = uVar13;
        uVar13 = param_2[-4];
        uVar12 = param_2[-5];
        uVar9 = param_2[-2];
        uVar8 = param_2[-3];
        uVar11 = param_2[-6];
        uVar10 = param_2[-7];
        param_4[0x10] = param_2[-1];
        param_4[0xd] = uVar13;
        param_4[0xc] = uVar12;
        param_4[0xf] = uVar9;
        param_4[0xe] = uVar8;
        param_4[0xb] = uVar11;
        param_4[10] = uVar10;
        uVar8 = *param_1;
        param_4[0x12] = param_1[1];
        param_4[0x11] = uVar8;
        uVar10 = param_1[7];
        uVar9 = param_1[6];
        uVar8 = param_1[8];
        uVar12 = param_1[3];
        uVar11 = param_1[2];
        uVar14 = param_1[5];
        uVar13 = param_1[4];
        param_4[0x1a] = param_1[9];
        param_4[0x19] = uVar8;
        param_4[0x18] = uVar10;
        param_4[0x17] = uVar9;
        param_4[0x16] = uVar14;
        param_4[0x15] = uVar13;
        param_4[0x14] = uVar12;
        param_4[0x13] = uVar11;
        uVar13 = param_1[0xd];
        uVar12 = param_1[0xc];
        uVar9 = param_1[0xf];
        uVar8 = param_1[0xe];
        uVar11 = param_1[0xb];
        uVar10 = param_1[10];
        param_4[0x21] = param_1[0x10];
      }
      else {
        uVar8 = *param_1;
        param_4[1] = param_1[1];
        *param_4 = uVar8;
        uVar10 = param_1[6];
        uVar9 = param_1[9];
        uVar8 = param_1[8];
        uVar12 = param_1[3];
        uVar11 = param_1[2];
        uVar14 = param_1[5];
        uVar13 = param_1[4];
        param_4[7] = param_1[7];
        param_4[6] = uVar10;
        param_4[9] = uVar9;
        param_4[8] = uVar8;
        param_4[3] = uVar12;
        param_4[2] = uVar11;
        param_4[5] = uVar14;
        param_4[4] = uVar13;
        uVar13 = param_1[0xd];
        uVar12 = param_1[0xc];
        uVar9 = param_1[0xf];
        uVar8 = param_1[0xe];
                    /* try { // try from 006383d8 to 007383eb has its CatchHandler @ 00638454 */
        uVar11 = param_1[0xb];
        uVar10 = param_1[10];
        param_4[0x10] = param_1[0x10];
        param_4[0xd] = uVar13;
        param_4[0xc] = uVar12;
        param_4[0xf] = uVar9;
        param_4[0xe] = uVar8;
        param_4[0xb] = uVar11;
        param_4[10] = uVar10;
        uVar8 = param_2[-0x11];
        param_4[0x12] = param_2[-0x10];
        param_4[0x11] = uVar8;
        uVar10 = param_2[-10];
        uVar9 = param_2[-0xb];
                    /* try { // try from 006383f0 to 0073842f has its CatchHandler @ 00638430 */
        uVar8 = param_2[-9];
        uVar12 = param_2[-0xe];
        uVar11 = param_2[-0xf];
        uVar14 = param_2[-0xc];
        uVar13 = param_2[-0xd];
        param_4[0x1a] = param_2[-8];
        param_4[0x19] = uVar8;
        param_4[0x18] = uVar10;
        param_4[0x17] = uVar9;
        param_4[0x16] = uVar14;
        param_4[0x15] = uVar13;
        param_4[0x14] = uVar12;
        param_4[0x13] = uVar11;
        uVar13 = param_2[-4];
        uVar12 = param_2[-5];
        uVar9 = param_2[-2];
        uVar8 = param_2[-3];
        uVar11 = param_2[-6];
        uVar10 = param_2[-7];
        param_4[0x21] = param_2[-1];
      }
      param_4[0x20] = uVar9;
      param_4[0x1f] = uVar8;
      param_4[0x1e] = uVar13;
      param_4[0x1d] = uVar12;
      param_4[0x1c] = uVar11;
      param_4[0x1b] = uVar10;
    }
    else if (param_3 == 1) {
      uVar8 = *param_1;
      param_4[1] = param_1[1];
      *param_4 = uVar8;
      uVar10 = param_1[6];
      uVar9 = param_1[9];
      uVar8 = param_1[8];
      uVar12 = param_1[3];
      uVar11 = param_1[2];
      uVar14 = param_1[5];
      uVar13 = param_1[4];
      param_4[7] = param_1[7];
      param_4[6] = uVar10;
      param_4[9] = uVar9;
      param_4[8] = uVar8;
      param_4[3] = uVar12;
      param_4[2] = uVar11;
      param_4[5] = uVar14;
      param_4[4] = uVar13;
      uVar13 = param_1[0xd];
      uVar12 = param_1[0xc];
      uVar9 = param_1[0xf];
      uVar8 = param_1[0xe];
      uVar11 = param_1[0xb];
      uVar10 = param_1[10];
      param_4[0x10] = param_1[0x10];
      param_4[0xd] = uVar13;
      param_4[0xc] = uVar12;
      param_4[0xf] = uVar9;
      param_4[0xe] = uVar8;
      param_4[0xb] = uVar11;
      param_4[10] = uVar10;
    }
    else if ((long)param_3 < 9) {
      if (param_1 != param_2) {
        uVar8 = *param_1;
        param_4[1] = param_1[1];
        *param_4 = uVar8;
        uVar10 = param_1[6];
        uVar9 = param_1[9];
        uVar8 = param_1[8];
        uVar12 = param_1[3];
        uVar11 = param_1[2];
        uVar14 = param_1[5];
        uVar13 = param_1[4];
        param_4[7] = param_1[7];
        param_4[6] = uVar10;
        param_4[9] = uVar9;
        param_4[8] = uVar8;
        param_4[3] = uVar12;
        param_4[2] = uVar11;
        param_4[5] = uVar14;
        param_4[4] = uVar13;
        uVar13 = param_1[0xd];
        uVar12 = param_1[0xc];
        uVar9 = param_1[0xf];
        uVar8 = param_1[0xe];
        uVar11 = param_1[0xb];
        uVar10 = param_1[10];
        param_4[0x10] = param_1[0x10];
        param_4[0xd] = uVar13;
        param_4[0xc] = uVar12;
        param_4[0xf] = uVar9;
        param_4[0xe] = uVar8;
        param_4[0xb] = uVar11;
        param_4[10] = uVar10;
        if (param_1 + 0x11 != param_2) {
          lVar1 = 0;
          puVar2 = param_4;
          puVar4 = param_1 + 0x11;
          do {
            puVar6 = puVar2 + 0x11;
            if (*(int *)(param_1 + 0x12) < *(int *)(puVar2 + 1)) {
              puVar2[0x1e] = puVar2[0xd];
              puVar2[0x1d] = puVar2[0xc];
              puVar2[0x20] = puVar2[0xf];
              puVar2[0x1f] = puVar2[0xe];
              puVar2[0x21] = puVar2[0x10];
              puVar2[0x16] = puVar2[5];
              puVar2[0x15] = puVar2[4];
              puVar2[0x18] = puVar2[7];
              puVar2[0x17] = puVar2[6];
              puVar2[0x1a] = puVar2[9];
              puVar2[0x19] = puVar2[8];
              puVar2[0x1c] = puVar2[0xb];
              puVar2[0x1b] = puVar2[10];
              puVar2[0x12] = puVar2[1];
              *puVar6 = *puVar2;
              puVar2[0x14] = puVar2[3];
              puVar2[0x13] = puVar2[2];
              puVar3 = param_4;
              lVar5 = lVar1;
              if (puVar2 != param_4) {
                do {
                  puVar3 = (undefined8 *)((long)param_4 + lVar5);
                  if (*(int *)(puVar3 + -0x10) <= *(int *)(param_1 + 0x12)) break;
                  lVar5 = lVar5 + -0x88;
                  puVar3[0xd] = puVar3[-4];
                  puVar3[0xc] = puVar3[-5];
                  puVar3[0xf] = puVar3[-2];
                  puVar3[0xe] = puVar3[-3];
                    /* try { // try from 00638360 to 007383d7 has its CatchHandler @ 00638360
                       catch() { ... } // from try @ 00638360 with catch @ 00638360
                       catch() { ... } // from try @ 00638430 with catch @ 00638360 */
                  *(undefined1 *)(puVar3 + 0x10) = *(undefined1 *)(puVar3 + -1);
                  puVar3[5] = puVar3[-0xc];
                  puVar3[4] = puVar3[-0xd];
                  puVar3[7] = puVar3[-10];
                  puVar3[6] = puVar3[-0xb];
                  puVar3[9] = puVar3[-8];
                  puVar3[8] = puVar3[-9];
                  puVar3[0xb] = puVar3[-6];
                  puVar3[10] = puVar3[-7];
                  puVar3[1] = puVar3[-0x10];
                  *puVar3 = puVar3[-0x11];
                  puVar3[3] = puVar3[-0xe];
                  puVar3[2] = puVar3[-0xf];
                  puVar3 = param_4;
                } while (lVar5 != 0);
              }
              uVar8 = *puVar4;
              puVar3[1] = puVar4[1];
              *puVar3 = uVar8;
              uVar10 = puVar4[6];
              uVar9 = puVar4[9];
              uVar8 = puVar4[8];
              uVar12 = puVar4[3];
              uVar11 = puVar4[2];
              uVar14 = puVar4[5];
              uVar13 = puVar4[4];
              puVar3[7] = puVar4[7];
              puVar3[6] = uVar10;
              puVar3[9] = uVar9;
              puVar3[8] = uVar8;
              puVar3[3] = uVar12;
              puVar3[2] = uVar11;
              puVar3[5] = uVar14;
              puVar3[4] = uVar13;
              uVar13 = puVar4[0xd];
              uVar12 = puVar4[0xc];
              uVar9 = puVar4[0xf];
              uVar8 = puVar4[0xe];
              uVar11 = puVar4[0xb];
              uVar10 = puVar4[10];
              *(undefined1 *)(puVar3 + 0x10) = *(undefined1 *)(puVar4 + 0x10);
              puVar3[0xd] = uVar13;
              puVar3[0xc] = uVar12;
              puVar3[0xf] = uVar9;
              puVar3[0xe] = uVar8;
              puVar3[0xb] = uVar11;
              puVar3[10] = uVar10;
            }
            else {
              uVar8 = *puVar4;
              puVar2[0x12] = puVar4[1];
              *puVar6 = uVar8;
              uVar10 = puVar4[6];
              uVar9 = puVar4[9];
              uVar8 = puVar4[8];
              uVar12 = puVar4[3];
              uVar11 = puVar4[2];
              uVar14 = puVar4[5];
              uVar13 = puVar4[4];
              puVar2[0x18] = puVar4[7];
              puVar2[0x17] = uVar10;
              puVar2[0x1a] = uVar9;
              puVar2[0x19] = uVar8;
              puVar2[0x14] = uVar12;
              puVar2[0x13] = uVar11;
              puVar2[0x16] = uVar14;
              puVar2[0x15] = uVar13;
              uVar13 = puVar4[0xd];
              uVar12 = puVar4[0xc];
              uVar9 = puVar4[0xf];
              uVar8 = puVar4[0xe];
              uVar11 = puVar4[0xb];
              uVar10 = puVar4[10];
              puVar2[0x21] = puVar4[0x10];
              puVar2[0x1e] = uVar13;
              puVar2[0x1d] = uVar12;
              puVar2[0x20] = uVar9;
              puVar2[0x1f] = uVar8;
              puVar2[0x1c] = uVar11;
              puVar2[0x1b] = uVar10;
            }
            puVar3 = puVar4 + 0x11;
            lVar1 = lVar1 + 0x88;
            param_1 = puVar4;
            puVar2 = puVar6;
            puVar4 = puVar3;
          } while (puVar3 != param_2);
        }
      }
    }
    else {
      uVar7 = param_3 >> 1;
                    /* catch() { ... } // from try @ 006383f0 with catch @ 00638430
                       try { // try from 00638430 to 0073847b has its CatchHandler @ 00638360 */
      puVar4 = param_1 + uVar7 * 0x11;
                    /* catch() { ... } // from try @ 006383d8 with catch @ 00638454 */
      FUN_00637ce4(param_1,puVar4,uVar7,param_4,uVar7);
      FUN_00637ce4(puVar4,param_2,param_3 - uVar7,param_4 + uVar7 * 0x11,param_3 - uVar7);
      puVar2 = puVar4;
      do {
        while( true ) {
          puVar6 = param_4;
          if (puVar2 == param_2) {
            if (param_1 == puVar4) {
              return;
            }
            lVar1 = 0;
            do {
              puVar2 = (undefined8 *)((long)param_1 + lVar1);
              puVar3 = (undefined8 *)((long)puVar6 + lVar1);
              lVar1 = lVar1 + 0x88;
              uVar8 = *puVar2;
              puVar3[1] = puVar2[1];
              *puVar3 = uVar8;
              uVar10 = puVar2[6];
                    /* try { // try from 00638588 to 00738627 has its CatchHandler @ 0063847c */
              uVar9 = puVar2[9];
              uVar8 = puVar2[8];
              uVar12 = puVar2[3];
              uVar11 = puVar2[2];
              uVar14 = puVar2[5];
              uVar13 = puVar2[4];
              puVar3[7] = puVar2[7];
              puVar3[6] = uVar10;
              puVar3[9] = uVar9;
              puVar3[8] = uVar8;
              puVar3[3] = uVar12;
              puVar3[2] = uVar11;
              puVar3[5] = uVar14;
              puVar3[4] = uVar13;
              uVar13 = puVar2[0xd];
              uVar12 = puVar2[0xc];
              uVar9 = puVar2[0xf];
              uVar8 = puVar2[0xe];
              uVar11 = puVar2[0xb];
              uVar10 = puVar2[10];
              puVar3[0x10] = puVar2[0x10];
              puVar3[0xd] = uVar13;
              puVar3[0xc] = uVar12;
              puVar3[0xf] = uVar9;
              puVar3[0xe] = uVar8;
              puVar3[0xb] = uVar11;
              puVar3[10] = uVar10;
            } while ((undefined8 *)((long)param_1 + lVar1) != puVar4);
            return;
          }
          if (*(int *)(param_1 + 1) <= *(int *)(puVar2 + 1)) break;
          uVar8 = *puVar2;
          puVar6[1] = puVar2[1];
          *puVar6 = uVar8;
          uVar10 = puVar2[6];
          uVar9 = puVar2[9];
          uVar8 = puVar2[8];
          uVar12 = puVar2[3];
          uVar11 = puVar2[2];
          uVar14 = puVar2[5];
          uVar13 = puVar2[4];
          puVar6[7] = puVar2[7];
          puVar6[6] = uVar10;
          puVar6[9] = uVar9;
          puVar6[8] = uVar8;
          puVar6[3] = uVar12;
          puVar6[2] = uVar11;
          puVar6[5] = uVar14;
          puVar6[4] = uVar13;
          uVar13 = puVar2[0xd];
          uVar12 = puVar2[0xc];
          uVar9 = puVar2[0xf];
          uVar8 = puVar2[0xe];
          puVar3 = puVar2 + 0x10;
                    /* try { // try from 006384ec to 00738587 has its CatchHandler @ 00638600 */
          uVar11 = puVar2[0xb];
          uVar10 = puVar2[10];
          puVar2 = puVar2 + 0x11;
          puVar6[0x10] = *puVar3;
          puVar6[0xd] = uVar13;
          puVar6[0xc] = uVar12;
          puVar6[0xf] = uVar9;
          puVar6[0xe] = uVar8;
          puVar6[0xb] = uVar11;
          puVar6[10] = uVar10;
          param_4 = puVar6 + 0x11;
          if (param_1 == puVar4) goto LAB_00638510;
        }
        uVar8 = *param_1;
                    /* catch() { ... } // from try @ 00638588 with catch @ 0063847c */
        puVar6[1] = param_1[1];
        *puVar6 = uVar8;
        uVar10 = param_1[6];
        uVar9 = param_1[9];
        uVar8 = param_1[8];
        uVar12 = param_1[3];
        uVar11 = param_1[2];
        uVar14 = param_1[5];
        uVar13 = param_1[4];
        puVar6[7] = param_1[7];
        puVar6[6] = uVar10;
        puVar6[9] = uVar9;
        puVar6[8] = uVar8;
        puVar6[3] = uVar12;
        puVar6[2] = uVar11;
        puVar6[5] = uVar14;
        puVar6[4] = uVar13;
        uVar13 = param_1[0xd];
        uVar12 = param_1[0xc];
        uVar9 = param_1[0xf];
        uVar8 = param_1[0xe];
        puVar3 = param_1 + 0x10;
        uVar11 = param_1[0xb];
        uVar10 = param_1[10];
        param_1 = param_1 + 0x11;
        puVar6[0x10] = *puVar3;
        puVar6[0xd] = uVar13;
        puVar6[0xc] = uVar12;
        puVar6[0xf] = uVar9;
        puVar6[0xe] = uVar8;
        puVar6[0xb] = uVar11;
        puVar6[10] = uVar10;
        param_4 = puVar6 + 0x11;
      } while (param_1 != puVar4);
LAB_00638510:
      if (puVar2 != param_2) {
        lVar1 = 0;
        do {
          puVar4 = (undefined8 *)((long)puVar2 + lVar1);
          puVar3 = (undefined8 *)((long)puVar6 + lVar1 + 0x88);
          lVar1 = lVar1 + 0x88;
          uVar8 = *puVar4;
          puVar3[1] = puVar4[1];
          *puVar3 = uVar8;
          uVar10 = puVar4[6];
          uVar9 = puVar4[9];
          uVar8 = puVar4[8];
          uVar12 = puVar4[3];
          uVar11 = puVar4[2];
          uVar14 = puVar4[5];
          uVar13 = puVar4[4];
          puVar3[7] = puVar4[7];
          puVar3[6] = uVar10;
          puVar3[9] = uVar9;
          puVar3[8] = uVar8;
          puVar3[3] = uVar12;
          puVar3[2] = uVar11;
          puVar3[5] = uVar14;
          puVar3[4] = uVar13;
          uVar13 = puVar4[0xd];
          uVar12 = puVar4[0xc];
          uVar9 = puVar4[0xf];
          uVar8 = puVar4[0xe];
          uVar11 = puVar4[0xb];
          uVar10 = puVar4[10];
          puVar3[0x10] = puVar4[0x10];
          puVar3[0xd] = uVar13;
          puVar3[0xc] = uVar12;
          puVar3[0xf] = uVar9;
          puVar3[0xe] = uVar8;
          puVar3[0xb] = uVar11;
          puVar3[10] = uVar10;
        } while ((undefined8 *)((long)puVar2 + lVar1) != param_2);
      }
    }
  }
  return;
}


/* ELF VA 0x005385d8 | FUN_006385d8 */

void FUN_006385d8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  undefined1 local_80;
  
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 006384ec with catch @ 00638600 */
  lVar6 = *(long *)(lVar2 + 0x28);
  if (param_5 != 0) {
    while ((param_7 < param_5 && (param_7 < param_4))) {
      if (param_4 == 0) goto LAB_00638ae4;
      lVar12 = 0;
      lVar13 = -param_4;
      while (puVar7 = (undefined8 *)((long)param_1 + lVar12),
            *(int *)(puVar7 + 1) <= *(int *)(param_2 + 1)) {
        bVar3 = lVar13 == -1;
        lVar13 = lVar13 + 1;
        lVar12 = lVar12 + 0x88;
        if (bVar3) goto LAB_00638ae4;
      }
      param_4 = -lVar13;
      if (param_5 <= param_4) {
        if (lVar13 != -1) {
          if (param_4 < 0) {
            param_4 = param_4 + 1;
          }
          param_4 = param_4 >> 1;
          puVar5 = (undefined8 *)((long)param_1 + lVar12 + param_4 * 0x88);
          puVar11 = param_2;
          if (param_2 != param_3) {
            uVar8 = ((long)param_3 - (long)param_2 >> 3) * -0xf0f0f0f0f0f0f0f;
            do {
              uVar10 = uVar8 >> 1;
              if (*(int *)(puVar11 + uVar10 * 0x11 + 1) < *(int *)(puVar5 + 1)) {
                puVar11 = puVar11 + uVar10 * 0x11 + 0x11;
                uVar10 = uVar8 + ~uVar10;
              }
              uVar8 = uVar10;
            } while (uVar8 != 0);
          }
          lVar14 = ((long)puVar11 - (long)param_2 >> 3) * -0xf0f0f0f0f0f0f0f;
          goto LAB_006386e0;
        }
        param_1 = (undefined8 *)((long)param_1 + lVar12);
        uVar19 = param_1[1];
        uVar18 = *param_1;
        uVar26 = param_1[7];
        uVar23 = param_1[6];
        uVar20 = param_1[9];
        uVar15 = param_1[8];
        uVar31 = param_1[3];
        uVar29 = param_1[2];
        uVar36 = param_1[5];
        uVar35 = param_1[4];
        uVar32 = param_1[0xd];
        uVar30 = param_1[0xc];
        uVar21 = param_1[0xf];
        uVar16 = param_1[0xe];
        uVar9 = param_1[0x10];
        uVar27 = param_1[0xb];
        uVar24 = param_1[10];
        uVar17 = *param_2;
        param_1[1] = param_2[1];
        *param_1 = uVar17;
        uVar25 = param_2[6];
        uVar22 = param_2[9];
        uVar17 = param_2[8];
        uVar33 = param_2[3];
        uVar28 = param_2[2];
        uVar37 = param_2[5];
        uVar34 = param_2[4];
        param_1[7] = param_2[7];
        param_1[6] = uVar25;
        param_1[9] = uVar22;
        param_1[8] = uVar17;
        param_1[3] = uVar33;
        param_1[2] = uVar28;
        param_1[5] = uVar37;
        param_1[4] = uVar34;
        uVar34 = param_2[0xd];
        uVar33 = param_2[0xc];
        uVar22 = param_2[0xf];
        uVar17 = param_2[0xe];
        uVar28 = param_2[0xb];
        uVar25 = param_2[10];
        *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
        param_1[0xd] = uVar34;
        param_1[0xc] = uVar33;
        param_1[0xf] = uVar22;
        param_1[0xe] = uVar17;
        param_1[0xb] = uVar28;
        param_1[10] = uVar25;
        local_80 = (undefined1)uVar9;
        *(undefined1 *)(param_2 + 0x10) = local_80;
                    /* try { // try from 00638a6c to 00738c7f has its CatchHandler @ 00638a6c
                       catch() { ... } // from try @ 00638a6c with catch @ 00638a6c
                       catch() { ... } // from try @ 00638e0c with catch @ 00638a6c */
        param_2[0xd] = uVar32;
        param_2[0xc] = uVar30;
        param_2[0xf] = uVar21;
        param_2[0xe] = uVar16;
        param_2[5] = uVar36;
        param_2[4] = uVar35;
        param_2[7] = uVar26;
        param_2[6] = uVar23;
        param_2[9] = uVar20;
        param_2[8] = uVar15;
        param_2[0xb] = uVar27;
        param_2[10] = uVar24;
        param_2[1] = uVar19;
        *param_2 = uVar18;
        param_2[3] = uVar31;
        param_2[2] = uVar29;
        goto LAB_00638ae4;
      }
      lVar14 = param_5;
      if (param_5 < 0) {
        lVar14 = param_5 + 1;
      }
      lVar14 = lVar14 >> 1;
      lVar1 = (long)param_2 + (-lVar12 - (long)param_1);
      puVar11 = param_2 + lVar14 * 0x11;
      puVar5 = param_2;
      if (lVar1 != 0) {
        uVar8 = (lVar1 >> 3) * -0xf0f0f0f0f0f0f0f;
        puVar5 = puVar7;
        do {
          uVar10 = uVar8 >> 1;
                    /* try { // try from 006387cc to 007388b3 has its CatchHandler @ 006387cc
                       catch() { ... } // from try @ 006387cc with catch @ 006387cc
                       catch() { ... } // from try @ 006388cc with catch @ 006387cc */
          if (*(int *)(puVar5 + uVar10 * 0x11 + 1) <= *(int *)(puVar11 + 1)) {
            puVar5 = puVar5 + uVar10 * 0x11 + 0x11;
            uVar10 = uVar8 + ~uVar10;
          }
          uVar8 = uVar10;
        } while (uVar8 != 0);
      }
      param_4 = ((long)puVar5 + (-lVar12 - (long)param_1) >> 3) * -0xf0f0f0f0f0f0f0f;
LAB_006386e0:
      puVar4 = (undefined8 *)FUN_00638b64(puVar5,param_2,puVar11);
      if (param_4 + lVar14 < (param_5 - (param_4 + lVar14)) - lVar13) {
        FUN_006385d8((long)param_1 + lVar12,puVar5,puVar4,param_4,lVar14,param_6,param_7);
        puVar5 = puVar11;
        puVar7 = puVar4;
        param_4 = -(param_4 + lVar13);
        param_5 = param_5 - lVar14;
      }
      else {
        FUN_006385d8(puVar4,puVar11,param_3,-(param_4 + lVar13),param_5 - lVar14,param_6,param_7);
        param_3 = puVar4;
        param_5 = lVar14;
      }
      param_2 = puVar5;
      param_1 = puVar7;
      if (param_5 == 0) goto LAB_00638ae4;
    }
    if (param_4 <= param_5) {
      if (param_1 != param_2) {
        lVar13 = 0;
        do {
          puVar7 = (undefined8 *)((long)param_1 + lVar13);
          puVar5 = (undefined8 *)((long)param_6 + lVar13);
          lVar13 = lVar13 + 0x88;
          uVar9 = *puVar7;
          puVar5[1] = puVar7[1];
          *puVar5 = uVar9;
          uVar15 = puVar7[6];
          uVar18 = puVar7[9];
          uVar9 = puVar7[8];
          uVar17 = puVar7[3];
          uVar16 = puVar7[2];
          uVar20 = puVar7[5];
          uVar19 = puVar7[4];
          puVar5[7] = puVar7[7];
          puVar5[6] = uVar15;
          puVar5[9] = uVar18;
          puVar5[8] = uVar9;
          puVar5[3] = uVar17;
          puVar5[2] = uVar16;
          puVar5[5] = uVar20;
          puVar5[4] = uVar19;
          uVar19 = puVar7[0xd];
          uVar17 = puVar7[0xc];
          uVar18 = puVar7[0xf];
          uVar9 = puVar7[0xe];
          uVar16 = puVar7[0xb];
          uVar15 = puVar7[10];
          puVar5[0x10] = puVar7[0x10];
          puVar5[0xd] = uVar19;
          puVar5[0xc] = uVar17;
          puVar5[0xf] = uVar18;
          puVar5[0xe] = uVar9;
          puVar5[0xb] = uVar16;
          puVar5[10] = uVar15;
        } while ((undefined8 *)((long)param_1 + lVar13) != param_2);
        puVar7 = param_6;
        do {
          while( true ) {
            if (param_2 == param_3) {
              if (*(long *)(lVar2 + 0x28) == lVar6) {
                memmove(param_1,puVar7,(long)param_6 + (lVar13 - (long)puVar7) + -7);
                return;
              }
              goto LAB_00638b60;
            }
            if (*(int *)(puVar7 + 1) <= *(int *)(param_2 + 1)) break;
            uVar9 = *param_2;
            param_1[1] = param_2[1];
            *param_1 = uVar9;
            uVar15 = param_2[6];
            uVar18 = param_2[9];
            uVar9 = param_2[8];
            uVar17 = param_2[3];
            uVar16 = param_2[2];
            uVar20 = param_2[5];
            uVar19 = param_2[4];
            param_1[7] = param_2[7];
            param_1[6] = uVar15;
            param_1[9] = uVar18;
            param_1[8] = uVar9;
                    /* catch() { ... } // from try @ 006388b4 with catch @ 006389cc */
            param_1[3] = uVar17;
            param_1[2] = uVar16;
            param_1[5] = uVar20;
            param_1[4] = uVar19;
            uVar19 = param_2[0xd];
            uVar17 = param_2[0xc];
                    /* catch() { ... } // from try @ 006388bc with catch @ 006389d0 */
            uVar18 = param_2[0xf];
            uVar9 = param_2[0xe];
            puVar5 = param_2 + 0x10;
            uVar16 = param_2[0xb];
            uVar15 = param_2[10];
            param_2 = param_2 + 0x11;
            *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)puVar5;
            param_1[0xd] = uVar19;
            param_1[0xc] = uVar17;
            param_1[0xf] = uVar18;
            param_1[0xe] = uVar9;
            param_1[0xb] = uVar16;
            param_1[10] = uVar15;
            param_1 = param_1 + 0x11;
            if ((undefined8 *)((long)param_6 + lVar13) == puVar7) goto LAB_00638ae4;
          }
          uVar9 = *puVar7;
          param_1[1] = puVar7[1];
          *param_1 = uVar9;
          uVar15 = puVar7[6];
          uVar18 = puVar7[9];
          uVar9 = puVar7[8];
          uVar17 = puVar7[3];
          uVar16 = puVar7[2];
          uVar20 = puVar7[5];
          uVar19 = puVar7[4];
          param_1[7] = puVar7[7];
          param_1[6] = uVar15;
          param_1[9] = uVar18;
          param_1[8] = uVar9;
          param_1[3] = uVar17;
          param_1[2] = uVar16;
          param_1[5] = uVar20;
          param_1[4] = uVar19;
          uVar19 = puVar7[0xd];
          uVar17 = puVar7[0xc];
          uVar18 = puVar7[0xf];
          uVar9 = puVar7[0xe];
          puVar5 = puVar7 + 0x10;
          uVar16 = puVar7[0xb];
          uVar15 = puVar7[10];
          puVar7 = puVar7 + 0x11;
          *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)puVar5;
          param_1[0xd] = uVar19;
          param_1[0xc] = uVar17;
          param_1[0xf] = uVar18;
          param_1[0xe] = uVar9;
          param_1[0xb] = uVar16;
          param_1[10] = uVar15;
          param_1 = param_1 + 0x11;
        } while ((undefined8 *)((long)param_6 + lVar13) != puVar7);
      }
      goto LAB_00638ae4;
    }
    if (param_3 == param_2) goto LAB_00638ae4;
    lVar13 = 0;
    do {
      puVar7 = (undefined8 *)((long)param_2 + lVar13);
      puVar5 = (undefined8 *)((long)param_6 + lVar13);
      lVar13 = lVar13 + 0x88;
      uVar9 = *puVar7;
      puVar5[1] = puVar7[1];
      *puVar5 = uVar9;
      uVar15 = puVar7[6];
      uVar18 = puVar7[9];
      uVar9 = puVar7[8];
      uVar17 = puVar7[3];
      uVar16 = puVar7[2];
      uVar20 = puVar7[5];
      uVar19 = puVar7[4];
      puVar5[7] = puVar7[7];
      puVar5[6] = uVar15;
      puVar5[9] = uVar18;
      puVar5[8] = uVar9;
      puVar5[3] = uVar17;
      puVar5[2] = uVar16;
      puVar5[5] = uVar20;
      puVar5[4] = uVar19;
      uVar19 = puVar7[0xd];
      uVar17 = puVar7[0xc];
      uVar18 = puVar7[0xf];
      uVar9 = puVar7[0xe];
      uVar16 = puVar7[0xb];
      uVar15 = puVar7[10];
      puVar5[0x10] = puVar7[0x10];
      puVar5[0xd] = uVar19;
      puVar5[0xc] = uVar17;
      puVar5[0xf] = uVar18;
      puVar5[0xe] = uVar9;
      puVar5[0xb] = uVar16;
      puVar5[10] = uVar15;
    } while ((undefined8 *)((long)param_2 + lVar13) != param_3);
    puVar7 = (undefined8 *)((long)param_6 + lVar13);
    do {
      puVar5 = param_3 + -0x11;
      if (param_2 == param_1) {
        lVar13 = 0;
        do {
          puVar11 = (undefined8 *)((long)puVar5 + lVar13);
          lVar12 = lVar13 + -0x88;
          uVar9 = *(undefined8 *)((long)puVar7 + lVar13 + -0x88);
          puVar11[1] = *(undefined8 *)((long)puVar7 + lVar13 + -0x80);
          *puVar11 = uVar9;
          uVar18 = *(undefined8 *)((long)puVar7 + lVar13 + -0x40);
          uVar9 = *(undefined8 *)((long)puVar7 + lVar13 + -0x48);
          uVar15 = *(undefined8 *)((long)puVar7 + lVar13 + -0x58);
          uVar17 = *(undefined8 *)((long)puVar7 + lVar13 + -0x70);
          uVar16 = *(undefined8 *)((long)puVar7 + lVar13 + -0x78);
          uVar20 = *(undefined8 *)((long)puVar7 + lVar13 + -0x60);
          uVar19 = *(undefined8 *)((long)puVar7 + lVar13 + -0x68);
          puVar11[7] = *(undefined8 *)((long)puVar7 + lVar13 + -0x50);
          puVar11[6] = uVar15;
          puVar11[9] = uVar18;
          puVar11[8] = uVar9;
          puVar11[3] = uVar17;
          puVar11[2] = uVar16;
          puVar11[5] = uVar20;
          puVar11[4] = uVar19;
          uVar18 = *(undefined8 *)((long)puVar7 + lVar13 + -0x30);
          uVar9 = *(undefined8 *)((long)puVar7 + lVar13 + -0x38);
          uVar16 = *(undefined8 *)((long)puVar7 + lVar13 + -0x10);
          uVar15 = *(undefined8 *)((long)puVar7 + lVar13 + -0x18);
          uVar19 = *(undefined8 *)((long)puVar7 + lVar13 + -0x20);
          uVar17 = *(undefined8 *)((long)puVar7 + lVar13 + -0x28);
          *(undefined1 *)(puVar11 + 0x10) = *(undefined1 *)((long)puVar7 + lVar13 + -8);
          puVar11[0xd] = uVar19;
          puVar11[0xc] = uVar17;
          puVar11[0xf] = uVar16;
          puVar11[0xe] = uVar15;
          puVar11[0xb] = uVar18;
          puVar11[10] = uVar9;
          lVar13 = lVar12;
        } while ((undefined8 *)((long)puVar7 + lVar12) != param_6);
        break;
      }
      if (*(int *)(puVar7 + -0x10) < *(int *)(param_2 + -0x10)) {
        param_2 = param_2 + -0x11;
        puVar11 = param_2;
      }
      else {
        puVar7 = puVar7 + -0x11;
        puVar11 = puVar7;
      }
      uVar9 = *puVar11;
      param_3[-0x10] = puVar11[1];
      *puVar5 = uVar9;
      uVar15 = puVar11[6];
      uVar18 = puVar11[9];
      uVar9 = puVar11[8];
      uVar17 = puVar11[3];
      uVar16 = puVar11[2];
      uVar20 = puVar11[5];
      uVar19 = puVar11[4];
      param_3[-10] = puVar11[7];
      param_3[-0xb] = uVar15;
                    /* try { // try from 006388b4 to 007388bb has its CatchHandler @ 006389cc */
      param_3[-8] = uVar18;
      param_3[-9] = uVar9;
      param_3[-0xe] = uVar17;
      param_3[-0xf] = uVar16;
      param_3[-0xc] = uVar20;
      param_3[-0xd] = uVar19;
      uVar19 = puVar11[0xd];
      uVar17 = puVar11[0xc];
                    /* try { // try from 006388bc to 007388cb has its CatchHandler @ 006389d0 */
      uVar18 = puVar11[0xf];
      uVar9 = puVar11[0xe];
      uVar16 = puVar11[0xb];
      uVar15 = puVar11[10];
      *(undefined1 *)(param_3 + -1) = *(undefined1 *)(puVar11 + 0x10);
      param_3[-4] = uVar19;
      param_3[-5] = uVar17;
                    /* try { // try from 006388cc to 007389f7 has its CatchHandler @ 006387cc */
      param_3[-2] = uVar18;
      param_3[-3] = uVar9;
      param_3[-6] = uVar16;
      param_3[-7] = uVar15;
      param_3 = puVar5;
    } while (puVar7 != param_6);
  }
LAB_00638ae4:
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
LAB_00638b60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00538b64 | FUN_00638b64 */

undefined1  [16] FUN_00638b64(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  undefined1 auVar37 [16];
  undefined1 local_40;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  puVar11 = param_3;
  if ((param_1 != param_2) && (puVar11 = param_1, param_2 != param_3)) {
    if (param_1 + 0x11 == param_2) {
      uVar19 = param_1[0xd];
      uVar14 = param_1[0xc];
      uVar28 = param_1[0xf];
      uVar24 = param_1[0xe];
      uVar7 = param_1[0x10];
                    /* try { // try from 00638ce0 to 00738ceb has its CatchHandler @ 00638e80 */
      uVar20 = param_1[5];
      uVar15 = param_1[4];
      uVar29 = param_1[7];
      uVar25 = param_1[6];
      uVar21 = param_1[9];
      uVar16 = param_1[8];
      uVar33 = param_1[0xb];
      uVar32 = param_1[10];
      uVar22 = param_1[1];
      uVar17 = *param_1;
      uVar30 = param_1[3];
      uVar27 = param_1[2];
      memmove(param_1,param_2,((long)param_3 - (long)param_2) - 7);
      puVar11 = (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
                    /* try { // try from 00638d10 to 00738d1b has its CatchHandler @ 00638e70 */
      local_40 = (undefined1)uVar7;
      puVar11[0xd] = uVar19;
      puVar11[0xc] = uVar14;
      puVar11[0xf] = uVar28;
      puVar11[0xe] = uVar24;
      *(undefined1 *)(puVar11 + 0x10) = local_40;
      puVar11[5] = uVar20;
      puVar11[4] = uVar15;
      puVar11[7] = uVar29;
      puVar11[6] = uVar25;
      puVar11[9] = uVar21;
      puVar11[8] = uVar16;
      puVar11[0xb] = uVar33;
      puVar11[10] = uVar32;
      puVar11[1] = uVar22;
      *puVar11 = uVar17;
      puVar11[3] = uVar30;
      puVar11[2] = uVar27;
    }
    else if (param_2 + 0x11 == param_3) {
      uVar19 = param_3[-4];
      uVar14 = param_3[-5];
                    /* try { // try from 00638d40 to 00738d4b has its CatchHandler @ 00638e60 */
      uVar28 = param_3[-2];
      uVar24 = param_3[-3];
      uVar7 = param_3[-1];
      uVar33 = param_3[-6];
      uVar32 = param_3[-7];
      uVar20 = param_3[-0xc];
      uVar15 = param_3[-0xd];
      uVar29 = param_3[-10];
      uVar25 = param_3[-0xb];
      uVar21 = param_3[-8];
      uVar16 = param_3[-9];
      uVar30 = param_3[-0xe];
      uVar27 = param_3[-0xf];
                    /* try { // try from 00638d70 to 00738d7b has its CatchHandler @ 00638e50 */
      lVar8 = (long)param_3 + (-0x88 - (long)param_1);
      uVar22 = param_3[-0x10];
      uVar17 = param_3[-0x11];
      if (lVar8 != 0) {
                    /* try { // try from 00638da0 to 00738dab has its CatchHandler @ 00638e40 */
        memmove((undefined8 *)-(-0x88 - (long)param_1),param_1,lVar8 - 7);
      }
      local_40 = (undefined1)uVar7;
      *(undefined1 *)(param_1 + 0x10) = local_40;
      param_1[0xd] = uVar19;
      param_1[0xc] = uVar14;
      param_1[0xf] = uVar28;
      param_1[0xe] = uVar24;
      param_1[5] = uVar20;
      param_1[4] = uVar15;
      param_1[7] = uVar29;
      param_1[6] = uVar25;
      param_1[9] = uVar21;
      param_1[8] = uVar16;
      param_1[0xb] = uVar33;
      param_1[10] = uVar32;
                    /* try { // try from 00638dd0 to 00738ddb has its CatchHandler @ 00638e30 */
      param_1[1] = uVar22;
      *param_1 = uVar17;
      param_1[3] = uVar30;
      param_1[2] = uVar27;
      puVar11 = (undefined8 *)-(-0x88 - (long)param_1);
    }
    else {
      lVar5 = (long)param_2 - (long)param_1 >> 3;
      lVar9 = (long)param_3 - (long)param_2 >> 3;
      lVar6 = lVar5 * -0xf0f0f0f0f0f0f0f;
      lVar8 = lVar9 * -0xf0f0f0f0f0f0f0f;
      lVar10 = lVar6;
      puVar1 = param_2;
      if (lVar6 + lVar9 * 0xf0f0f0f0f0f0f0f == 0) {
        do {
          puVar12 = puVar1 + 0x11;
          uVar19 = param_1[0xd];
          uVar14 = param_1[0xc];
          uVar27 = param_1[0xf];
          uVar24 = param_1[0xe];
          uVar18 = param_1[5];
          uVar30 = param_1[4];
          uVar34 = param_1[1];
          uVar31 = *param_1;
          uVar7 = param_1[0x10];
          uVar20 = param_1[7];
          uVar15 = param_1[6];
          uVar17 = *puVar1;
          uVar23 = param_1[0xb];
          uVar32 = param_1[10];
          uVar21 = param_1[9];
          uVar16 = param_1[8];
          param_1[1] = puVar1[1];
          *param_1 = uVar17;
          uVar25 = puVar1[8];
          uVar22 = puVar1[3];
          uVar17 = puVar1[2];
          uVar33 = puVar1[5];
          uVar29 = puVar1[4];
          uVar35 = puVar1[7];
          uVar26 = puVar1[6];
          param_1[9] = puVar1[9];
          param_1[8] = uVar25;
          uVar28 = param_1[3];
          uVar25 = param_1[2];
          param_1[7] = uVar35;
          param_1[6] = uVar26;
          param_1[5] = uVar33;
          param_1[4] = uVar29;
          param_1[3] = uVar22;
          param_1[2] = uVar17;
          uVar17 = puVar1[0xe];
          uVar29 = puVar1[0xb];
          uVar22 = puVar1[10];
          uVar2 = *(undefined1 *)(puVar1 + 0x10);
          uVar26 = puVar1[0xd];
          uVar33 = puVar1[0xc];
          param_1[0xf] = puVar1[0xf];
          param_1[0xe] = uVar17;
          param_1[0xb] = uVar29;
          param_1[10] = uVar22;
          *(undefined1 *)(param_1 + 0x10) = uVar2;
          local_40 = (undefined1)uVar7;
          param_1[0xd] = uVar26;
          param_1[0xc] = uVar33;
          puVar1[0xb] = uVar23;
          puVar1[10] = uVar32;
          puVar1[0xd] = uVar19;
          puVar1[0xc] = uVar14;
                    /* try { // try from 00638c80 to 00738c8b has its CatchHandler @ 00638ea0 */
          puVar1[0xf] = uVar27;
          puVar1[0xe] = uVar24;
          *(undefined1 *)(puVar1 + 0x10) = local_40;
          puVar1[1] = uVar34;
          *puVar1 = uVar31;
          puVar1[3] = uVar28;
          puVar1[2] = uVar25;
          puVar1[5] = uVar18;
          puVar1[4] = uVar30;
          puVar1[7] = uVar20;
          puVar1[6] = uVar15;
          puVar1[9] = uVar21;
          puVar1[8] = uVar16;
          puVar11 = param_2;
          if (param_1 + 0x11 == param_2) break;
          param_1 = param_1 + 0x11;
          puVar1 = puVar12;
                    /* try { // try from 00638cb0 to 00738cbb has its CatchHandler @ 00638e90 */
        } while (puVar12 != param_3);
      }
      else {
        do {
          lVar9 = lVar8;
          lVar8 = 0;
          if (lVar9 != 0) {
            lVar8 = lVar10 / lVar9;
          }
          lVar8 = lVar10 - lVar8 * lVar9;
          lVar10 = lVar9;
        } while (lVar8 != 0);
        puVar11 = param_1 + lVar9 * 0x11;
        do {
                    /* try { // try from 00638e00 to 00738e0b has its CatchHandler @ 00638e20 */
          uVar19 = puVar11[-4];
          uVar14 = puVar11[-5];
          uVar28 = puVar11[-2];
          uVar24 = puVar11[-3];
          uVar33 = puVar11[-6];
          uVar32 = puVar11[-7];
                    /* try { // try from 00638e0c to 00738ecb has its CatchHandler @ 00638a6c */
          uVar7 = puVar11[-1];
          uVar20 = puVar11[-0xc];
          uVar15 = puVar11[-0xd];
          uVar29 = puVar11[-10];
          uVar25 = puVar11[-0xb];
                    /* catch() { ... } // from try @ 00638e00 with catch @ 00638e20 */
          uVar21 = puVar11[-8];
          uVar16 = puVar11[-9];
          uVar30 = puVar11[-0xe];
          uVar27 = puVar11[-0xf];
                    /* catch() { ... } // from try @ 00638dd0 with catch @ 00638e30 */
          uVar22 = puVar11[-0x10];
          uVar17 = puVar11[-0x11];
          puVar11 = puVar11 + -0x11;
                    /* catch() { ... } // from try @ 00638da0 with catch @ 00638e40 */
          puVar12 = puVar11;
          puVar1 = (undefined8 *)((long)puVar11 + ((long)param_2 - (long)param_1));
          do {
            puVar13 = puVar1;
                    /* catch() { ... } // from try @ 00638d70 with catch @ 00638e50 */
            uVar18 = *puVar13;
            lVar8 = (long)param_3 - (long)puVar13 >> 3;
            puVar12[1] = puVar13[1];
            *puVar12 = uVar18;
            uVar26 = puVar13[6];
                    /* catch() { ... } // from try @ 00638d40 with catch @ 00638e60 */
            uVar23 = puVar13[9];
            uVar18 = puVar13[8];
            uVar34 = puVar13[3];
            uVar31 = puVar13[2];
            uVar36 = puVar13[5];
            uVar35 = puVar13[4];
            puVar12[7] = puVar13[7];
            puVar12[6] = uVar26;
            puVar12[9] = uVar23;
            puVar12[8] = uVar18;
            puVar12[3] = uVar34;
            puVar12[2] = uVar31;
            puVar12[5] = uVar36;
            puVar12[4] = uVar35;
                    /* catch() { ... } // from try @ 00638d10 with catch @ 00638e70 */
            uVar35 = puVar13[0xd];
            uVar34 = puVar13[0xc];
            uVar23 = puVar13[0xf];
            uVar18 = puVar13[0xe];
                    /* catch() { ... } // from try @ 00638ce0 with catch @ 00638e80 */
            uVar31 = puVar13[0xb];
            uVar26 = puVar13[10];
            *(undefined1 *)(puVar12 + 0x10) = *(undefined1 *)(puVar13 + 0x10);
            puVar12[0xd] = uVar35;
            puVar12[0xc] = uVar34;
            puVar12[0xf] = uVar23;
            puVar12[0xe] = uVar18;
                    /* catch() { ... } // from try @ 00638cb0 with catch @ 00638e90 */
            puVar12[0xb] = uVar31;
            puVar12[10] = uVar26;
            puVar1 = puVar13 + lVar5;
            if (lVar8 * -0xf0f0f0f0f0f0f0f <= lVar6) {
              puVar1 = param_1 + (lVar6 + lVar8 * 0xf0f0f0f0f0f0f0f) * 0x11;
            }
            puVar12 = puVar13;
                    /* catch() { ... } // from try @ 00638c80 with catch @ 00638ea0 */
          } while (puVar1 != puVar11);
          puVar13[1] = uVar22;
          *puVar13 = uVar17;
          puVar13[7] = uVar29;
          puVar13[6] = uVar25;
          puVar13[9] = uVar21;
          puVar13[8] = uVar16;
          puVar13[3] = uVar30;
          puVar13[2] = uVar27;
          puVar13[5] = uVar20;
          puVar13[4] = uVar15;
          local_40 = (undefined1)uVar7;
          *(undefined1 *)(puVar13 + 0x10) = local_40;
          puVar13[0xd] = uVar19;
          puVar13[0xc] = uVar14;
          puVar13[0xf] = uVar28;
          puVar13[0xe] = uVar24;
          puVar13[0xb] = uVar33;
          puVar13[10] = uVar32;
        } while (puVar11 != param_1);
        puVar11 = (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar37._8_8_ = param_3;
  auVar37._0_8_ = puVar11;
  return auVar37;
}


/* ELF VA 0x00538f14 | _INIT_57 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_57(void)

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
  if (((DAT_0097ebf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ebf8), iVar2 != 0)) {
    FUN_00636a0c();
    DAT_0097ebf0 = FUN_003367f0(&DAT_0097ee00);
    FUN_00850a04(&DAT_0097ebf8);
  }
  local_178[0] = 0x31a;
  local_170 = DAT_0097ebf0;
  if (((DAT_0097ec10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec10), iVar2 != 0)) {
    FUN_00636a88();
    FUN_00336a0c(&DAT_0097ee44);
    DAT_0097ec08 = &DAT_0097ee44;
    FUN_00850a04(&DAT_0097ec10);
  }
  local_168[0] = 0x31b;
  local_160 = DAT_0097ec08;
  if (((DAT_0097ec28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec28), iVar2 != 0)) {
    FUN_00636b6c();
    FUN_00336c34(&DAT_0097eec8);
    DAT_0097ec20 = &DAT_0097eec8;
    FUN_00850a04(&DAT_0097ec28);
  }
  local_158[0] = 0x31c;
  local_150 = DAT_0097ec20;
  if (((DAT_0097ec40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec40), iVar2 != 0)) {
    FUN_00636c4c();
    FUN_00336e38(&DAT_0097ee6c);
    DAT_0097ec38 = &DAT_0097ee6c;
    FUN_00850a04(&DAT_0097ec40);
  }
  local_148[0] = 0x31d;
  local_140 = DAT_0097ec38;
  if (((DAT_0097ec58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec58), iVar2 != 0)) {
    FUN_00636d2c();
    FUN_00337074(&DAT_0097eefe);
    DAT_0097ec50 = &DAT_0097eefe;
    FUN_00850a04(&DAT_0097ec58);
  }
  local_138[0] = 0x31e;
  local_130 = DAT_0097ec50;
  if (((DAT_0097ec70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec70), iVar2 != 0)) {
    FUN_00636e0c();
    FUN_00337304(&DAT_0097ef76);
    DAT_0097ec68 = &DAT_0097ef76;
    FUN_00850a04(&DAT_0097ec70);
  }
  local_128[0] = 799;
  local_120 = DAT_0097ec68;
  if (((DAT_0097ec88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ec88), iVar2 != 0)) {
    FUN_00636eec();
    FUN_00337524(&DAT_0097ee98);
    DAT_0097ec80 = &DAT_0097ee98;
    FUN_00850a04(&DAT_0097ec88);
  }
  local_118[0] = 800;
  local_110 = DAT_0097ec80;
  if (((DAT_0097eca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097eca0), iVar2 != 0)) {
    FUN_00636fcc();
    DAT_0097ec98 = FUN_0033767c(&DAT_0097ee20);
    FUN_00850a04(&DAT_0097eca0);
  }
  local_108[0] = 0x321;
  local_100 = DAT_0097ec98;
  if (((DAT_0097ecb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ecb8), iVar2 != 0)) {
    FUN_006370ac();
    FUN_00337994(&DAT_0097ef9d);
    DAT_0097ecb0 = &DAT_0097ef9d;
    FUN_00850a04(&DAT_0097ecb8);
  }
  local_f8[0] = 0x322;
  local_f0 = DAT_0097ecb0;
  if (((DAT_0097ecd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ecd0), iVar2 != 0)) {
    FUN_0063718c();
    FUN_00337bf4(&DAT_0097ef38);
    DAT_0097ecc8 = &DAT_0097ef38;
    FUN_00850a04(&DAT_0097ecd0);
  }
  local_e8[0] = 0x323;
  local_e0 = DAT_0097ecc8;
                    /* try { // try from 006395e8 to 00739853 has its CatchHandler @ 006395e8
                       catch() { ... } // from try @ 006395e8 with catch @ 006395e8
                       catch() { ... } // from try @ 00639860 with catch @ 006395e8 */
  if (((DAT_0097ece8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ece8), iVar2 != 0)) {
    FUN_0063726c();
    DAT_0097ece0 = FUN_00337ce0(&DAT_0097ee10);
    FUN_00850a04(&DAT_0097ece8);
  }
  local_d8[0] = 0x26f6;
  local_d0 = DAT_0097ece0;
  if (((DAT_0097ed00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed00), iVar2 != 0)) {
    FUN_006372e8();
    FUN_00337f04(&DAT_0097ee58);
    DAT_0097ecf8 = &DAT_0097ee58;
    FUN_00850a04(&DAT_0097ed00);
  }
  local_c8[0] = 0x270d;
  local_c0 = DAT_0097ecf8;
  if (((DAT_0097ed18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed18), iVar2 != 0)) {
    FUN_006373cc();
    FUN_0033812c(&DAT_0097eee3);
    DAT_0097ed10 = &DAT_0097eee3;
    FUN_00850a04(&DAT_0097ed18);
  }
  local_b8[0] = 0x149a;
  local_b0 = DAT_0097ed10;
  if (((DAT_0097ed30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed30), iVar2 != 0)) {
    FUN_006374ac();
    FUN_00338330(&DAT_0097ee82);
    DAT_0097ed28 = &DAT_0097ee82;
    FUN_00850a04(&DAT_0097ed30);
  }
  local_a8[0] = 0x1496;
  local_a0 = DAT_0097ed28;
  if (((DAT_0097ed48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed48), iVar2 != 0)) {
    FUN_0063758c();
    FUN_00338568(&DAT_0097ef1b);
    DAT_0097ed40 = &DAT_0097ef1b;
    FUN_00850a04(&DAT_0097ed48);
  }
  local_98[0] = 0x1498;
  local_90 = DAT_0097ed40;
  if (((DAT_0097ed60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed60), iVar2 != 0)) {
    FUN_0063766c();
    FUN_003387f8(&DAT_0097efc4);
    DAT_0097ed58 = &DAT_0097efc4;
    FUN_00850a04(&DAT_0097ed60);
  }
  local_88[0] = 0x14ac;
  local_80 = DAT_0097ed58;
  if (((DAT_0097ed78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed78), iVar2 != 0)) {
    FUN_0063774c();
    FUN_00338a1c(&DAT_0097eeb0);
    DAT_0097ed70 = &DAT_0097eeb0;
    FUN_00850a04(&DAT_0097ed78);
  }
  local_78[0] = 0x149e;
  local_70 = DAT_0097ed70;
  if (((DAT_0097ed90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ed90), iVar2 != 0)) {
    FUN_0063782c();
    DAT_0097ed88 = FUN_00338b74(&DAT_0097ee32);
    FUN_00850a04(&DAT_0097ed90);
  }
  local_68[0] = 0x14a8;
  local_60 = DAT_0097ed88;
  if (((DAT_0097eda8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097eda8), iVar2 != 0)) {
    FUN_0063790c();
    FUN_00338e88(&DAT_0097efeb);
    DAT_0097eda0 = &DAT_0097efeb;
    FUN_00850a04(&DAT_0097eda8);
  }
  local_58[0] = 0x1497;
  local_50 = DAT_0097eda0;
  if (((DAT_0097edc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097edc0), iVar2 != 0)) {
    FUN_006379ec();
    FUN_003390e4(&DAT_0097ef57);
    DAT_0097edb8 = &DAT_0097ef57;
    FUN_00850a04(&DAT_0097edc0);
  }
  local_48[0] = 0x26fc;
  local_40 = DAT_0097edb8;
  DAT_0097f038 = 0x3f800000;
  uRam000000000097f020 = 0;
  _DAT_0097f018 = 0;
  uRam000000000097f030 = 0;
  _DAT_0097f028 = 0;
  FUN_00349d14(&DAT_0097f018,local_178,local_178);
  FUN_00349d14(&DAT_0097f018,local_168,local_168);
  FUN_00349d14(&DAT_0097f018,local_158,local_158);
  FUN_00349d14(&DAT_0097f018,local_148,local_148);
  FUN_00349d14(&DAT_0097f018,local_138,local_138);
  FUN_00349d14(&DAT_0097f018,local_128,local_128);
  FUN_00349d14(&DAT_0097f018,local_118,local_118);
  FUN_00349d14(&DAT_0097f018,local_108,local_108);
  FUN_00349d14(&DAT_0097f018,local_f8,local_f8);
  FUN_00349d14(&DAT_0097f018,local_e8,local_e8);
  FUN_00349d14(&DAT_0097f018,local_d8,local_d8);
  FUN_00349d14(&DAT_0097f018,local_c8,local_c8);
  FUN_00349d14(&DAT_0097f018,local_b8,local_b8);
  FUN_00349d14(&DAT_0097f018,local_a8,local_a8);
  FUN_00349d14(&DAT_0097f018,local_98,local_98);
  FUN_00349d14(&DAT_0097f018,local_88,local_88);
  FUN_00349d14(&DAT_0097f018,local_78,local_78);
  FUN_00349d14(&DAT_0097f018,local_68,local_68);
  FUN_00349d14(&DAT_0097f018,local_58,local_58);
  FUN_00349d14(&DAT_0097f018,local_48,local_48);
  __cxa_atexit(FUN_0032ebf0,&DAT_0097f018,&PTR_LOOP_008764b0);
  DAT_0097ebc8 = 0;
  DAT_0097ebd0 = 0;
  DAT_0097ebc0 = 0;
  __cxa_atexit(FUN_00635a70,&DAT_0097ebc0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0097f040,&PTR_LOOP_008764b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00539940 | FUN_00639940 */

void FUN_00639940(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar6) {
    param_1[5] = 0;
    uVar3 = 0;
    puVar8 = puVar6;
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar9 = puVar6 + uVar4 / 0x66;
    lVar1 = *plVar9;
    lVar11 = lVar1 + (uVar4 % 0x66) * 0x28;
    lVar10 = puVar6[uVar3 / 0x66] + (uVar3 % 0x66) * 0x28;
    if (lVar11 != lVar10) {
      do {
        if ((*(byte *)(lVar11 + 0x10) & 1) == 0) {
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        else {
          free(*(void **)(lVar11 + 0x20));
          lVar1 = *plVar9;
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        lVar11 = lVar11 + 0x28;
        if (lVar5 == 0xff0) {
          plVar9 = plVar9 + 1;
          lVar1 = *plVar9;
          lVar11 = lVar1;
        }
      } while (lVar11 != lVar10);
      puVar6 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar1 = (long)puVar8 - (long)puVar6;
    while (uVar3 = lVar1 >> 3, 2 < uVar3) {
      free((void *)*puVar6);
      puVar8 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
      lVar1 = (long)puVar8 - (long)puVar6;
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x33;
  }
  else {
    if (uVar3 != 2) goto LAB_00639a9c;
    uVar2 = 0x66;
  }
  param_1[4] = uVar2;
LAB_00639a9c:
  if (puVar6 != puVar8) {
    do {
      puVar7 = puVar6 + 1;
      free((void *)*puVar6);
      puVar6 = puVar7;
    } while (puVar7 != puVar8);
    lVar1 = param_1[2];
    if (lVar1 != param_1[1]) {
      param_1[2] = lVar1 + ((param_1[1] - lVar1) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
                    /* catch() { ... } // from try @ 00639854 with catch @ 00639b04 */
  return;
}


/* ELF VA 0x00539b14 | FUN_00639b14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00639b14(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 local_d0;
  undefined8 local_c8;
  code *pcStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  code *pcStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  code *pcStack_90;
  undefined8 local_88;
  undefined8 local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined8 local_68;
  code *pcStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_0097f150 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f150), iVar4 != 0)) {
    FUN_0063bca0();
    if (DAT_0097f473 != '\0') {
      DAT_0097f473 = '\0';
                    /* try { // try from 00639f58 to 0073a167 has its CatchHandler @ 00639f58
                       catch() { ... } // from try @ 00639f58 with catch @ 00639f58
                       catch() { ... } // from try @ 0063a174 with catch @ 00639f58 */
      DAT_0097f472 = DAT_0097f472 ^ 0x87;
      DAT_0097f470 = DAT_0097f470 ^ 0x67;
      DAT_0097f471 = DAT_0097f471 ^ 0xb1;
      _DAT_0097f440 = _DAT_0097f440 ^ 0xf3d5254d7787b167;
      uRam000000000097f448 = uRam000000000097f448 ^ 0xf3d5254d7787b167;
      _DAT_0097f450 = _DAT_0097f450 ^ 0xf3d5254d7787b167;
      uRam000000000097f458 = uRam000000000097f458 ^ 0xf3d5254d7787b167;
      uRam000000000097f468 = uRam000000000097f468 ^ 0xf3d5254d7787b167;
      _DAT_0097f460 = _DAT_0097f460 ^ 0xf3d5254d7787b167;
    }
    DAT_0097f148 = &DAT_0097f440;
    FUN_00850a04(&DAT_0097f150);
  }
  lVar5 = (**(code **)(*param_2 + 0x30))(param_2,DAT_0097f148);
  if (lVar5 == 0) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Could not recover jumptable at 0x00639f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x88))(param_2);
      return;
    }
  }
  else {
    if (((DAT_0097f168 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f168), iVar4 != 0)) {
      FUN_0063bf4c();
      DAT_0097f160 = FUN_00576e98(&DAT_0097f09c);
      FUN_00850a04(&DAT_0097f168);
    }
    uVar2 = DAT_0097f160;
    if (((DAT_0097f180 & 1) == 0) && (auVar9 = FUN_008508d4(&DAT_0097f180), auVar9._0_4_ != 0)) {
      FUN_0063bfd4(auVar9._0_8_,auVar9._8_8_,uVar2);
      DAT_0097f178 = FUN_00576e98(&DAT_0097f0a4);
      FUN_00850a04(&DAT_0097f180);
    }
    lVar6 = (**(code **)(*param_2 + 0x388))(param_2,lVar5,uVar2,DAT_0097f178);
    cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    if (((DAT_0097f198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f198), iVar4 != 0)) {
      FUN_0063c05c();
      DAT_0097f190 = FUN_0063c0ec(&DAT_0097f0cc);
      FUN_00850a04(&DAT_0097f198);
    }
    uVar2 = DAT_0097f190;
    if (((DAT_0097f1b0 & 1) == 0) && (auVar9 = FUN_008508d4(&DAT_0097f1b0), auVar9._0_4_ != 0)) {
      FUN_0063c148(auVar9._0_8_,auVar9._8_8_,uVar2);
      DAT_0097f1a8 = FUN_00577280(&DAT_0097f0ac);
      FUN_00850a04(&DAT_0097f1b0);
    }
    lVar7 = (**(code **)(*param_2 + 0x388))(param_2,lVar5,uVar2,DAT_0097f1a8);
    cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    if (((DAT_0097f1c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f1c8), iVar4 != 0)) {
      FUN_0063c1d0();
      DAT_0097f1c0 = FUN_0063c258(&DAT_0097f350);
      FUN_00850a04(&DAT_0097f1c8);
    }
    uVar2 = DAT_0097f1c0;
    if (((DAT_0097f1e0 & 1) == 0) && (auVar9 = FUN_008508d4(&DAT_0097f1e0), auVar9._0_4_ != 0)) {
      FUN_0063c2bc(auVar9._0_8_,auVar9._8_8_,uVar2);
      DAT_0097f1d8 = FUN_0063c344(&DAT_0097f094);
      FUN_00850a04(&DAT_0097f1e0);
    }
    lVar8 = (**(code **)(*param_2 + 0x388))(param_2,lVar5,uVar2,DAT_0097f1d8);
    cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    if (((DAT_0097f1f8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f1f8), iVar4 != 0)) {
      FUN_0063c380();
      DAT_0097f1f0 = FUN_0063c3fc(&DAT_0097f3a0);
      FUN_00850a04(&DAT_0097f1f8);
    }
    local_d0 = DAT_0097f1f0;
    if (((DAT_0097f210 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f210), iVar4 != 0)) {
      FUN_0063c478();
      DAT_0097f208 = FUN_0063c500(&DAT_0097f0b4);
                    /* try { // try from 0063a168 to 0073a173 has its CatchHandler @ 0063a3e4 */
                    /* try { // try from 0063a174 to 0073a40b has its CatchHandler @ 00639f58 */
      FUN_00850a04(&DAT_0097f210);
    }
    local_c8 = DAT_0097f208;
    pcStack_c0 = FUN_0063a44c;
    if (((DAT_0097f228 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f228), iVar4 != 0)) {
      FUN_0063c550();
      DAT_0097f220 = FUN_0035ce94(&DAT_0097f3b0);
      FUN_00850a04(&DAT_0097f228);
    }
    local_b8 = DAT_0097f220;
    if (((DAT_0097f240 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f240), iVar4 != 0)) {
      FUN_0063c628();
      DAT_0097f238 = FUN_00577fa0(&DAT_0097f0bc);
      FUN_00850a04(&DAT_0097f240);
    }
    local_b0 = DAT_0097f238;
    pcStack_a8 = FUN_0063a4b8;
    if (((DAT_0097f258 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f258), iVar4 != 0)) {
      FUN_0063c6b0();
      DAT_0097f250 = FUN_0063c740(&DAT_0097f360);
      FUN_00850a04(&DAT_0097f258);
    }
    local_a0 = DAT_0097f250;
    if (((DAT_0097f270 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f270), iVar4 != 0)) {
      FUN_0063c794();
      DAT_0097f268 = FUN_0063c824(&DAT_0097f0d4);
      FUN_00850a04(&DAT_0097f270);
    }
    local_98 = DAT_0097f268;
    pcStack_90 = FUN_0063a4cc;
    if (((DAT_0097f288 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f288), iVar4 != 0)) {
      FUN_0063d274();
      DAT_0097f280 = FUN_0063d304(&DAT_0097f380);
      FUN_00850a04(&DAT_0097f288);
    }
    local_88 = DAT_0097f280;
    if (((DAT_0097f2a0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f2a0), iVar4 != 0)) {
      FUN_0063d368();
      DAT_0097f298 = FUN_003bb79c(&DAT_0097f2a8);
      FUN_00850a04(&DAT_0097f2a0);
    }
    local_80 = DAT_0097f298;
    pcStack_78 = FUN_0063a590;
    if (((DAT_0097f2c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f2c0), iVar4 != 0)) {
      FUN_0063d3e8();
      DAT_0097f2b8 = FUN_0063d478(&DAT_0097f390);
      FUN_00850a04(&DAT_0097f2c0);
    }
    local_70 = DAT_0097f2b8;
    if (((DAT_0097f2d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097f2d8), iVar4 != 0)) {
      FUN_0063d4d8();
      DAT_0097f2d0 = FUN_00631010(&DAT_0097f0c4);
      FUN_00850a04(&DAT_0097f2d8);
    }
    local_68 = DAT_0097f2d0;
    pcStack_60 = FUN_0063aa64;
    if ((((lVar6 != 0) && (lVar7 != 0)) && (lVar8 != 0)) &&
       (iVar4 = (**(code **)(*param_2 + 0x6b8))(param_2,lVar5,&local_d0,5), iVar4 == 0)) {
      DAT_0097f0e8 = (**(code **)(*param_2 + 0xa8))(param_2,lVar5);
      if (DAT_0097f0e8 != 0) {
        DAT_0097f0f0 = param_1;
        DAT_0097f0f8 = lVar6;
        DAT_0097f100 = lVar7;
        FUN_0030323c(param_2,lVar5,lVar8);
        cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
        DAT_0097f074 = cVar3 == '\0';
      }
    }
    cVar3 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar3 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    (**(code **)(*param_2 + 0xb8))(param_2,lVar5);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053a44c | FUN_0063a44c */

void FUN_0063a44c(undefined8 param_1,undefined8 param_2,char param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == '\x01';
  FUN_00528a88(bVar1);
  FUN_0040bccc(bVar1);
  DAT_0097f080 = bVar1;
  if (param_3 != '\0') {
    return;
  }
  FUN_0086d350(1,&DAT_0097f2e8);
  return;
}


/* ELF VA 0x0053a4b8 | FUN_0063a4b8 */

void FUN_0063a4b8(undefined8 param_1,undefined8 param_2,char param_3)

{
  FUN_0040bcf4(param_3 == '\x01');
  return;
}


/* ELF VA 0x0053a4cc | FUN_0063a4cc */

void FUN_0063a4cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  long lVar1;
  undefined4 uVar2;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = 3;
  if (param_4 != '\0') {
    uVar2 = 0;
  }
  local_40[1] = 0;
  local_30 = (void *)0x0;
  local_40[0] = 0;
  FUN_0063c884(uVar2,param_3,local_40);
  if ((local_40[0] & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_28) {
    free(local_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053a590 | FUN_0063a590 */

/* WARNING: Removing unreachable block (ram,0x0063a7f8) */
/* WARNING: Removing unreachable block (ram,0x0063a828) */
/* WARNING: Removing unreachable block (ram,0x0063a7cc) */

void FUN_0063a590(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  void *__ptr;
  ulong uVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  undefined1 **ppuVar14;
  ulong uVar15;
  undefined1 *puVar16;
  ulong local_f0;
  ulong uStack_e8;
  undefined1 *local_e0 [2];
  ulong local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined1 *local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_4 == 0) {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    FUN_0063c884(2,param_3,&local_70);
    if ((local_70 & 1) != 0) {
      __ptr = local_60;
      if (*(long *)(lVar4 + 0x28) == local_58) {
LAB_0063a650:
        free(__ptr);
        return;
      }
      goto LAB_0063aa60;
    }
  }
  else {
    uVar9 = (**(code **)(*param_1 + 0x558))(param_1,param_4);
    if (uVar9 < 0x2fd) {
      uVar15 = (ulong)uVar9;
      if (uVar9 < 0x17) {
                    /* catch() { ... } // from try @ 0063abf4 with catch @ 0063a684
                       catch() { ... } // from try @ 0063accc with catch @ 0063a684 */
        puVar16 = (undefined1 *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)(uVar9 << 1));
        if (uVar9 != 0) goto LAB_0063a6b8;
        *puVar16 = 0;
      }
      else {
        puVar16 = (undefined1 *)FUN_0086ab34((uVar15 | 0xf) + 1);
        local_a0 = (uVar15 | 0xf) + 2;
        uStack_98 = uVar15;
        local_90 = puVar16;
LAB_0063a6b8:
        memset(puVar16,0,uVar15);
        puVar16[uVar15] = 0;
        puVar16 = (undefined1 *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          puVar16 = local_90;
        }
        (**(code **)(*param_1 + 0x640))(param_1,param_4,0,uVar9,puVar16);
      }
      cVar8 = (**(code **)(*param_1 + 0x720))(param_1);
      puVar16 = local_90;
      uVar6 = uStack_98;
      uVar15 = local_a0;
      if (cVar8 == '\0') {
        uVar10 = 0;
        ppuVar14 = &local_c0;
        uVar11 = 0;
        uVar5 = local_a0 >> 1 & 0x7f;
        puVar2 = (undefined1 *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          uVar5 = uStack_98;
          puVar2 = local_90;
        }
        do {
          if (uVar5 <= uVar11) {
            uStack_98 = 0;
            local_90 = (undefined1 *)0x0;
            local_a0 = 0;
            uStack_e8 = uVar6;
            local_f0 = uVar15;
            local_e0[0] = puVar16;
            FUN_0063c884(1,param_3,&local_f0);
            ppuVar14 = local_e0;
            uVar15 = local_f0;
            goto joined_r0x0063a9c4;
          }
          bVar3 = puVar2[uVar11];
          uVar9 = (uint)bVar3;
          if ((byte)(bVar3 + 0x3e) < 0x1e) {
            bVar7 = false;
            bVar12 = false;
            uVar9 = uVar9 & 0x1f;
            lVar13 = 1;
LAB_0063a848:
            if ((uVar11 + 1 == uVar5) || (((byte)puVar2[uVar11 + 1] & 0xc0) != 0x80))
            goto LAB_0063a92c;
            uVar9 = (byte)puVar2[uVar11 + 1] & 0x3f | uVar9 << 6;
            if (0x1d < (byte)(bVar3 + 0x3e)) {
              if ((uVar11 + 2 == uVar5) || (((byte)puVar2[uVar11 + 2] & 0xc0) != 0x80))
              goto LAB_0063a92c;
              uVar9 = (byte)puVar2[uVar11 + 2] & 0x3f | uVar9 << 6;
              if (!bVar7) {
                if (((uVar11 + 3 == uVar5) || (((byte)puVar2[uVar11 + 3] & 0xc0) != 0x80)) ||
                   (!bVar12)) goto LAB_0063a92c;
                uVar9 = (byte)puVar2[uVar11 + 3] & 0x3f | uVar9 << 6;
              }
            }
          }
          else {
            if ((bVar3 & 0xf0) == 0xe0) {
              bVar12 = false;
              uVar9 = uVar9 & 0xf;
              bVar7 = true;
              lVar13 = 2;
              goto LAB_0063a848;
            }
            if ((uVar9 + 0x10 & 0xff) < 5) {
              bVar7 = false;
              uVar9 = uVar9 & 7;
              bVar12 = true;
              lVar13 = 3;
              goto LAB_0063a848;
            }
            if ((char)bVar3 < '\0') goto LAB_0063a92c;
            bVar7 = false;
            bVar12 = false;
            lVar13 = 0;
          }
          bVar1 = false;
          if (uVar9 < 0x800) {
            bVar1 = bVar7;
          }
          if ((uVar9 < 0x80 && (byte)(bVar3 + 0x3e) < 0x1e) || (bVar1)) goto LAB_0063a92c;
          bVar7 = false;
          if (uVar9 < 0x10000) {
            bVar7 = bVar12;
          }
          if (((bVar7) || (0x10 < uVar9 >> 0x10)) ||
             ((uVar9 >> 1 == 0x1014 ||
              (((uVar9 == 0x7f || (uVar9 < 0x20)) || ((uVar9 & 0x3fff800) == 0xd800))))))
          goto LAB_0063a92c;
          bVar7 = 0xbe < uVar10;
          uVar10 = uVar10 + 1;
          uVar11 = uVar11 + 1 + lVar13;
          if (bVar7) goto LAB_0063a92c;
        } while( true );
      }
      (**(code **)(*param_1 + 0x88))(param_1);
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = (undefined1 *)0x0;
      FUN_0063c884(2,param_3,&local_b8);
      if ((local_b8 & 1) != 0) {
        ppuVar14 = &local_a8;
        goto LAB_0063a94c;
      }
      goto LAB_0063a954;
    }
    local_88 = 0;
    uStack_80 = 0;
    local_78 = (void *)0x0;
    FUN_0063c884(2,param_3,&local_88);
    if ((local_88 & 1) != 0) {
      __ptr = local_78;
      if (*(long *)(lVar4 + 0x28) == local_58) goto LAB_0063a650;
      goto LAB_0063aa60;
    }
  }
  goto LAB_0063a964;
LAB_0063a92c:
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = (undefined1 *)0x0;
  FUN_0063c884(2,param_3,&local_d0);
  uVar15 = local_d0;
joined_r0x0063a9c4:
  if ((uVar15 & 1) != 0) {
LAB_0063a94c:
    free(*ppuVar14);
  }
LAB_0063a954:
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
LAB_0063a964:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0063aa60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053aa64 | FUN_0063aa64 */

void FUN_0063aa64(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40[1] = 0;
  local_30 = (void *)0x0;
  local_40[0] = 0;
  FUN_0063c884(2,param_3,local_40);
  if ((local_40[0] & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_28) {
    free(local_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053ab20 | FUN_0063ab20 */

undefined4 FUN_0063ab20(void)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((((DAT_0097f078 & 1) != 0) && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) &&
     (*(char *)(DAT_0095fff0 + 0x34cfee0) == '\x01')) {
                    /* try { // try from 0063ab6c to 0073ab73 has its CatchHandler @ 0063ad3c */
    uVar1 = (*(code *)(DAT_0095fff0 + 0x10ca3cc))();
    uVar2 = 1;
    if ((uVar1 & 1) == 0) {
      uVar2 = 2;
    }
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x0053ab9c | FUN_0063ab9c */

undefined8 FUN_0063ab9c(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
                    /* try { // try from 0063abe8 to 0073abf3 has its CatchHandler @ 0063ad00 */
                    /* try { // try from 0063abf4 to 0073acc3 has its CatchHandler @ 0063a684 */
  if (((((DAT_0097f074 & 1) != 0) && ((DAT_0097f07c & 1) != 0)) && ((DAT_0097f080 & 1) != 0)) &&
     ((((DAT_0097f078 & 1) != 0 && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) &&
      (*(char *)(DAT_0095fff0 + 0x34cfee0) == '\x01')))) {
                    /* WARNING: Could not recover jumptable at 0x0063ac24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(DAT_0095fff0 + 0x10ca3cc))();
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x0053ac38 | FUN_0063ac38 */

byte FUN_0063ac38(void)

{
  return DAT_0097f084 & 1;
}


/* ELF VA 0x0053ac50 | FUN_0063ac50 */

void FUN_0063ac50(undefined8 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0086d200(param_1,&DAT_0097f084);
  if ((uVar1 & 1) != ((uint)param_1 & 1)) {
    FUN_0086d350(1,&DAT_0097f2e8);
  }
  return;
}


/* ELF VA 0x0053ac9c | FUN_0063ac9c */

undefined8 FUN_0063ac9c(uint param_1)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
                    /* try { // try from 0063acc4 to 0073accb has its CatchHandler @ 0063ad04 */
                    /* try { // try from 0063accc to 0073ad5f has its CatchHandler @ 0063a684 */
                    /* catch() { ... } // from try @ 0063abe8 with catch @ 0063ad00 */
                    /* catch() { ... } // from try @ 0063acc4 with catch @ 0063ad04 */
                    /* catch() { ... } // from try @ 0063ab6c with catch @ 0063ad3c */
  if ((DAT_0095ffd8 == 0) ||
     (((param_1 & 1) != 0 &&
      (((((DAT_0097f074 & 1) == 0 || ((DAT_0097f07c & 1) == 0)) || ((DAT_0097f080 & 1) == 0)) ||
       ((((DAT_0097f078 & 1) == 0 || (uVar4 = FUN_006424dc(), (uVar4 & 1) == 0)) ||
        ((*(char *)(DAT_0095fff0 + 0x34cfee0) != '\x01' ||
         (uVar4 = (*(code *)(DAT_0095fff0 + 0x10ca3cc))(), (uVar4 & 1) == 0)))))))))) {
    return 0;
  }
  lVar5 = FUN_00376ca0(DAT_0095ffd8);
  lVar2 = DAT_0095ffd8;
  uVar1 = *(undefined4 *)(lVar5 + 0x5c);
  param_1 = param_1 & 1;
  *(uint *)(lVar5 + 0x5c) = param_1;
  uVar4 = FUN_00376acc(lVar2);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(lVar5 + 0x5c) = uVar1;
    return 0;
  }
  uVar3 = FUN_0086d200(param_1,&DAT_0097f084);
  if ((uVar3 & 1) == param_1) {
    return 1;
  }
  FUN_0086d350(1,&DAT_0097f2e8);
  return 1;
}


/* ELF VA 0x0053ae14 | FUN_0063ae14 */

void FUN_0063ae14(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  
                    /* catch() { ... } // from try @ 0063ae9c with catch @ 0063ae1c */
  uVar4 = FUN_006424dc();
  if ((uVar4 & 1) == 0) {
    return;
  }
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16ce1fc,0x10);
                    /* try { // try from 0063ae90 to 0073ae9b has its CatchHandler @ 0063aeb4 */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x16ce1fc) != -0x56fe84022efe7c01 ||
      *(long *)(DAT_0095fff0 + 0x16ce204) != -0x56fca00706ffec07)) {
    uVar6 = 0xe1fc;
  }
  else {
    uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16cc034,0x10);
    if (((uVar4 & 1) != 0) &&
       (*(long *)(DAT_0095fff0 + 0x16cc034) == -0x56fe84022efefc01 &&
        *(long *)(DAT_0095fff0 + 0x16cc03c) == -0x56fcb00b06ffec0b)) {
      uVar6 = 0x16ccd84;
      uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16ccd84,0x10);
      if (((uVar4 & 1) != 0) &&
         (*(long *)(DAT_0095fff0 + 0x16ccd84) == 0x6d0133ed6db63bef &&
          *(long *)(DAT_0095fff0 + 0x16ccd8c) == 0x6d0323e96d022beb)) {
        uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16d3654,0x10);
        if (((uVar4 & 1) == 0) ||
           (*(long *)(DAT_0095fff0 + 0x16d3654) != 0x6d0d23e9d10503ff ||
            *(long *)(DAT_0095fff0 + 0x16d365c) != -0x56f0900356f18403)) {
          uVar6 = 0x16d3654;
          goto LAB_0063ae9c;
        }
        uVar6 = 0x16cdadc;
        uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16cdadc,0x10);
        if (((uVar4 & 1) == 0) ||
           (*(long *)(DAT_0095fff0 + 0x16cdadc) != -0x56f884022efdbc01 ||
            *(long *)(DAT_0095fff0 + 0x16cdae4) != -0x6efe3c0256f7b00c)) goto LAB_0063ae9c;
        uVar6 = 0x16cdc8c;
        uVar4 = FUN_006425ac(DAT_0095fff0 + 0x16cdc8c,0x10);
        if (((uVar4 & 1) == 0) ||
           (*(long *)(DAT_0095fff0 + 0x16cdc8c) != -0x56fe84022eff3c01 ||
            *(long *)(DAT_0095fff0 + 0x16cdc94) != -0x6effbc0256fdb00c)) goto LAB_0063ae9c;
        uVar6 = 0x10ca3cc;
        uVar4 = FUN_006425ac(DAT_0095fff0 + 0x10ca3cc,0x10);
        if (((uVar4 & 1) == 0) ||
           (*(long *)(DAT_0095fff0 + 0x10ca3cc) != -0x6efffc0256408403 ||
            *(long *)(DAT_0095fff0 + 0x10ca3d4) != 0x7100001f97ffffaf)) goto LAB_0063ae9c;
        DAT_0097f078 = 1;
        if ((DAT_0097f074 & 1) == 0) {
          DAT_0097f078 = 1;
          return;
        }
        FUN_00484a10(DAT_0095fff0 + 0x16ce1fc,FUN_0063b390,&DAT_0097f108);
        if (((DAT_0097f108 == 0) ||
            (FUN_00484a10(DAT_0095fff0 + 0x16cc034,FUN_0063b694,&DAT_0097f110), DAT_0097f110 == 0))
           || (FUN_00484a10(DAT_0095fff0 + 0x16ccd84,FUN_0063b740,&DAT_0097f118), DAT_0097f118 == 0)
           ) {
          bVar2 = false;
        }
        else {
          FUN_00484a10(DAT_0095fff0 + 0x16d3654,FUN_0063b760,&DAT_0097f120);
          bVar2 = DAT_0097f120 != 0;
        }
        DAT_0097f07c = bVar2;
                    /* catch() { ... } // from try @ 0063b244 with catch @ 0063b2d0
                       catch() { ... } // from try @ 0063b2c8 with catch @ 0063b2d0
                       try { // try from 0063b2d0 to 0073b31b has its CatchHandler @ 0063b1e4 */
                    /* catch() { ... } // from try @ 0063b268 with catch @ 0063b2d8 */
        if (((DAT_0097f310 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097f310), iVar3 != 0)) {
          FUN_0063d9a0();
          FUN_0063db74(&DAT_0097f3c1);
          DAT_0097f308 = &DAT_0097f3c1;
          FUN_00850a04(&DAT_0097f310);
        }
        puVar1 = DAT_0097f308;
        if (bVar2) {
          puVar7 = &DAT_0097f320;
          if (((DAT_0097f328 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_0063b1e8;
          FUN_0063dbcc();
          uVar5 = FUN_005cc334(&DAT_0097f0dc);
        }
        else {
          puVar7 = &DAT_0097f338;
                    /* catch() { ... } // from try @ 0063b2d0 with catch @ 0063b1e4 */
          if (((DAT_0097f340 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_0063b1e8;
          FUN_0063dc5c();
          uVar5 = FUN_0063dcec(&DAT_0097f370);
          puVar7 = &DAT_0097f338;
        }
        *puVar7 = uVar5;
        FUN_00850a04(puVar7 + 1);
LAB_0063b1e8:
        FUN_007b14c0(puVar1,*puVar7);
        return;
      }
      goto LAB_0063ae9c;
    }
    uVar6 = 0xc034;
  }
  uVar6 = uVar6 | 0x16c0000;
LAB_0063ae9c:
                    /* try { // try from 0063ae9c to 0073aee3 has its CatchHandler @ 0063ae1c */
  if (((DAT_0097f2f8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097f2f8), iVar3 != 0)) {
    FUN_0063d560();
    if (DAT_0097f4b4 != '\0') {
                    /* try { // try from 0063b244 to 0073b247 has its CatchHandler @ 0063b2d0 */
      DAT_0097f478 = DAT_0097f478 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f480 = DAT_0097f480 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f4b0 = DAT_0097f4b0 ^ 0xa9;
                    /* try { // try from 0063b268 to 0073b273 has its CatchHandler @ 0063b2d8 */
      DAT_0097f4b1 = DAT_0097f4b1 ^ 0xb1;
      DAT_0097f488 = DAT_0097f488 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f498 = DAT_0097f498 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f4a0 = DAT_0097f4a0 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f490 = DAT_0097f490 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f4b2 = DAT_0097f4b2 ^ 0x99;
      DAT_0097f4b3 = DAT_0097f4b3 ^ 0x7d;
      DAT_0097f4a8 = DAT_0097f4a8 ^ 0xd381b1bf7d99b1a9;
      DAT_0097f4b4 = '\0';
    }
    DAT_0097f2f0 = &DAT_0097f478;
    FUN_00850a04(&DAT_0097f2f8);
                    /* try { // try from 0063b2c8 to 0073b2cf has its CatchHandler @ 0063b2d0 */
  }
                    /* catch() { ... } // from try @ 0063ae90 with catch @ 0063aeb4 */
  FUN_007b14c0(DAT_0097f2f0,uVar6);
  return;
}


/* ELF VA 0x0053b390 | FUN_0063b390 */

void FUN_0063b390(long *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  
                    /* catch() { ... } // from try @ 0063b4a8 with catch @ 0063b3a4 */
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    bVar1 = false;
                    /* try { // try from 0063b3f4 to 0073b3f7 has its CatchHandler @ 0063b4a8 */
    if ((DAT_0097f074 & 1) != 0) goto LAB_0063b3f8;
LAB_0063b428:
    bVar2 = true;
  }
  else {
    bVar1 = *param_1 == *(long *)(DAT_0095fff0 + 0x234d808);
    if ((DAT_0097f074 & 1) == 0) goto LAB_0063b428;
LAB_0063b3f8:
    if ((((DAT_0097f07c & 1) == 0) || ((DAT_0097f080 & 1) == 0)) || ((DAT_0097f078 & 1) == 0))
    goto LAB_0063b428;
    uVar4 = FUN_006424dc();
                    /* try { // try from 0063b60c to 0073b61b has its CatchHandler @ 0063c178 */
                    /* try { // try from 0063b62c to 0073b633 has its CatchHandler @ 0063c15c */
    if ((((uVar4 & 1) == 0) || (*(char *)(DAT_0095fff0 + 0x34cfee0) != '\x01')) ||
       (uVar4 = (*(code *)(DAT_0095fff0 + 0x10ca3cc))(), (uVar4 & 1) == 0)) {
      bVar2 = true;
    }
    else {
      if ((DAT_0097f084 & 1) == 0) goto LAB_0063b428;
                    /* try { // try from 0063b658 to 0073b65f has its CatchHandler @ 0063beb4 */
      bVar2 = DAT_0096ea84 != '\0';
                    /* try { // try from 0063b664 to 0073b67b has its CatchHandler @ 0063c150 */
    }
  }
                    /* try { // try from 0063b434 to 0073b43f has its CatchHandler @ 0063b4b0 */
  if (DAT_0097f070 == '\x01') {
    if (!bVar2 && !(bool)(bVar1 ^ 1U)) {
      return;
    }
    FUN_0063bb88(param_1);
  }
  else if (!bVar2 && !(bool)(bVar1 ^ 1U)) {
                    /* try { // try from 0063b4a0 to 0073b4a7 has its CatchHandler @ 0063b4a8 */
    uVar5 = *(undefined4 *)(DAT_0095fff0 + 0x21654f8);
    if (*(char *)(DAT_0095fff0 + 0x35120a4) == '\0') {
      bVar1 = false;
      bVar2 = true;
      *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0063b3f4 with catch @ 0063b4a8
                       catch() { ... } // from try @ 0063b4a0 with catch @ 0063b4a8
                       try { // try from 0063b4a8 to 0073b4eb has its CatchHandler @ 0063b3a4 */
      bVar2 = false;
      bVar1 = true;
                    /* catch() { ... } // from try @ 0063b434 with catch @ 0063b4b0 */
    }
    goto LAB_0063b4c0;
  }
  bVar2 = false;
  bVar1 = true;
  uVar5 = *(undefined4 *)(DAT_0095fff0 + 0x21654f8);
LAB_0063b4c0:
  (*DAT_0097f108)(param_1,param_2 & 1);
  if (!bVar1) {
    *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = uVar5;
  }
                    /* catch() { ... } // from try @ 0063bd74 with catch @ 0063b4ec */
  if (((bVar2) && (*(char *)(DAT_0095fff0 + 0x35120a4) != '\0')) &&
     ((*(long *)(DAT_0095fff0 + 0x234d820) != 0 &&
      ((*(long *)(DAT_0095fff0 + 0x234d820) == *(long *)(DAT_0095fff0 + 0x234d808) &&
       (lVar3 = FUN_00823060(), DAT_0097f088 == 0)))))) {
                    /* try { // try from 0063b540 to 0073b54b has its CatchHandler @ 0063c1bc */
    bVar1 = DAT_0097f128 != -1;
    DAT_0097f128 = DAT_0097f128 + 1;
    DAT_0097f138 = lVar3 / 1000000;
                    /* try { // try from 0063b564 to 0073b57f has its CatchHandler @ 0063c1ac */
    DAT_0097f088 = 1;
    DAT_0097f130 = DAT_0097f128;
    if (bVar1) {
      DAT_0097f070 = '\x01';
      DAT_0097f08c = DAT_009768b0;
      DAT_0097f090 = DAT_009768a8;
                    /* try { // try from 0063b5a8 to 0073b5b3 has its CatchHandler @ 0063c198 */
      DAT_0097f140 = DAT_0097f2e8;
      uVar4 = FUN_0063d850(DAT_0097f0f8);
      lVar3 = DAT_0097f130;
      if ((uVar4 & 1) == 0) {
        DAT_0097f130 = 0;
        DAT_0097f088 = 0;
        DAT_0097f070 = '\0';
        if (lVar3 != 0) {
                    /* try { // try from 0063b5c8 to 0073b5df has its CatchHandler @ 0063c18c */
          FUN_0063d850(DAT_0097f100);
          return;
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0053b694 | FUN_0063b694 */

void FUN_0063b694(void)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  
  lVar3 = DAT_0097f130;
  bVar2 = DAT_0097f070;
                    /* try { // try from 0063b6a8 to 0073b6b7 has its CatchHandler @ 0063c13c */
  DAT_0097f130 = 0;
  DAT_0097f088 = 0;
  DAT_0097f070 = 0;
  if (lVar3 != 0) {
                    /* try { // try from 0063b6c8 to 0073b6cf has its CatchHandler @ 0063c120 */
    FUN_0063d850(DAT_0097f100);
  }
  uVar1 = *(undefined4 *)(DAT_0095fff0 + 0x21654f8);
  if (bVar2 != 0) {
    *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = 0;
  }
                    /* try { // try from 0063b6f4 to 0073b6fb has its CatchHandler @ 0063bea4 */
  (*DAT_0097f110)();
                    /* try { // try from 0063b700 to 0073b717 has its CatchHandler @ 0063c114 */
  if ((bVar2 & 1) != 0) {
    *(undefined1 *)(DAT_0095fff0 + 0x35120a8) = 0;
    *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = uVar1;
  }
  return;
}


/* ELF VA 0x0053b740 | FUN_0063b740 */

void FUN_0063b740(void)

{
                    /* try { // try from 0063b744 to 0073b753 has its CatchHandler @ 0063c100 */
  if ((DAT_0097f070 & 1) != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063b75c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0097f118)();
  return;
}


/* ELF VA 0x0053b760 | FUN_0063b760 */

void FUN_0063b760(void)

{
                    /* try { // try from 0063b764 to 0073b76b has its CatchHandler @ 0063c0e4 */
  if ((DAT_0097f070 & 1) != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063b77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0097f120)();
  return;
}


/* ELF VA 0x0053b780 | FUN_0063b780 */

void FUN_0063b780(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  undefined8 local_b8;
  ulong uStack_b0;
  long local_a8;
  undefined8 local_a0;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  ulong local_80;
  long lStack_78;
  long local_68;
  
                    /* try { // try from 0063b790 to 0073b797 has its CatchHandler @ 0063be94 */
                    /* try { // try from 0063b79c to 0073b7b3 has its CatchHandler @ 0063c0d8 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_88 = 0;
  local_90 = 0;
  lStack_78 = 0;
  local_80 = 0;
  lStack_98 = 0;
  local_a0 = 0;
  FUN_00828d90(&DAT_0097f3dc);
  uStack_88 = DAT_0097f428;
  local_90 = DAT_0097f420;
  lStack_98 = DAT_0097f418;
  local_a0 = DAT_0097f410;
                    /* try { // try from 0063b7e0 to 0073b7ef has its CatchHandler @ 0063c0c4 */
  DAT_0097f418 = 0;
  DAT_0097f410 = 0;
  DAT_0097f428 = 0;
  DAT_0097f420 = 0;
  lStack_78 = DAT_0097f438;
  local_80 = DAT_0097f430;
  DAT_0097f438 = 0;
  DAT_0097f430 = 0;
  FUN_00828dbc(&DAT_0097f3dc);
  if ((DAT_0097f07c & 1) == 0) goto LAB_0063bb18;
                    /* try { // try from 0063b800 to 0073b807 has its CatchHandler @ 0063c0a8 */
  if (DAT_0097f088 != 0) {
                    /* try { // try from 0063b82c to 0073b833 has its CatchHandler @ 0063be84 */
                    /* try { // try from 0063b838 to 0073b84f has its CatchHandler @ 0063c09c */
    if (((((DAT_0097f074 & 1) != 0) && ((DAT_0097f07c & 1) != 0)) && ((DAT_0097f080 & 1) != 0)) &&
       (((DAT_0097f078 & 1) != 0 && (uVar5 = FUN_006424dc(), (uVar5 & 1) != 0)))) {
                    /* try { // try from 0063b87c to 0073b88b has its CatchHandler @ 0063c088 */
                    /* try { // try from 0063b89c to 0073b8a3 has its CatchHandler @ 0063c06c */
                    /* try { // try from 0063b8c8 to 0073b8cf has its CatchHandler @ 0063be74 */
                    /* try { // try from 0063b8d4 to 0073b8eb has its CatchHandler @ 0063bf94 */
                    /* try { // try from 0063b918 to 0073b927 has its CatchHandler @ 0063bf84 */
      if ((((*(char *)(DAT_0095fff0 + 0x34cfee0) == '\x01') &&
           ((uVar5 = (*(code *)(DAT_0095fff0 + 0x10ca3cc))(), (uVar5 & 1) != 0 &&
            ((DAT_0097f084 & 1) != 0)))) && (DAT_0096ea84 == '\0')) &&
         ((((DAT_0097f140 == DAT_0097f2e8 && (DAT_0097f08c == DAT_009768b0)) &&
           (DAT_0097f090 == DAT_009768a8)) &&
          (((*(char *)(DAT_0095fff0 + 0x35120a4) != '\0' &&
            (*(long *)(DAT_0095fff0 + 0x234d820) != 0)) &&
           (*(long *)(DAT_0095fff0 + 0x234d820) == *(long *)(DAT_0095fff0 + 0x234d808)))))))
      goto LAB_0063b92c;
    }
    FUN_0063bb88();
  }
LAB_0063b92c:
  if (local_90 != lStack_98) {
                    /* try { // try from 0063b938 to 0073b93f has its CatchHandler @ 0063bf6c */
                    /* try { // try from 0063b964 to 0073b96b has its CatchHandler @ 0063be64 */
                    /* try { // try from 0063b970 to 0073b987 has its CatchHandler @ 0063bf4c */
    piVar8 = (int *)(*(long *)(lStack_98 + (local_80 / 0x66) * 8) + (local_80 % 0x66) * 0x28);
    piVar7 = (int *)(*(long *)(lStack_98 + ((lStack_78 + local_80) / 0x66) * 8) +
                    ((lStack_78 + local_80) % 0x66) * 0x28);
    if (piVar8 != piVar7) {
      plVar9 = (long *)(lStack_98 + (local_80 / 0x66) * 8);
                    /* try { // try from 0063b9b4 to 0073b9bf has its CatchHandler @ 0063bf3c */
      do {
        if ((*(long *)(piVar8 + 2) != 0) && (DAT_0097f130 == *(long *)(piVar8 + 2))) {
                    /* try { // try from 0063b9d4 to 0073b9eb has its CatchHandler @ 0063bf1c */
          iVar1 = *piVar8;
          if (iVar1 == 3) {
            DAT_0097f130 = 0;
            DAT_0097f088 = 0;
            DAT_0097f070 = '\0';
            FUN_0063d850(DAT_0097f100);
          }
          else if (iVar1 == 2) {
            FUN_0063bb88();
          }
          else if (iVar1 == 0) {
                    /* try { // try from 0063b9f0 to 0073ba0f has its CatchHandler @ 0063bec8 */
            if (DAT_0097f088 == 1) {
              DAT_0097f088 = 2;
            }
          }
          else if (DAT_0097f088 == 2) {
                    /* try { // try from 0063ba30 to 0073ba37 has its CatchHandler @ 0063bec4 */
            DAT_0097f088 = 3;
                    /* try { // try from 0063ba40 to 0073baab has its CatchHandler @ 0063c200 */
            bVar4 = (*(byte *)(piVar8 + 4) & 1) != 0;
            uStack_b0 = (ulong)(*(byte *)(piVar8 + 4) >> 1);
            if (bVar4) {
              uStack_b0 = *(ulong *)(piVar8 + 6);
            }
            local_b8 = 1;
            local_a8 = (long)piVar8 + 0x11;
            if (bVar4) {
              local_a8 = *(long *)(piVar8 + 8);
            }
            (*(code *)(DAT_0095fff0 + 0x16cdadc))(&local_b8);
            (*(code *)(DAT_0095fff0 + 0x16cdc8c))();
            if (DAT_0097f070 == '\x01') {
              FUN_0063bb88();
            }
          }
        }
        piVar8 = piVar8 + 10;
        if ((long)piVar8 - *plVar9 == 0xff0) {
          plVar9 = plVar9 + 1;
          piVar8 = (int *)*plVar9;
        }
      } while (piVar8 != piVar7);
    }
  }
  lVar6 = FUN_00823060();
  lVar3 = DAT_0097f130;
                    /* try { // try from 0063bab4 to 0073bac7 has its CatchHandler @ 0063c1fc */
                    /* try { // try from 0063bad0 to 0073bae3 has its CatchHandler @ 0063c1f8 */
                    /* try { // try from 0063baec to 0073baff has its CatchHandler @ 0063c1f4 */
  if ((DAT_0097f088 == 1) && (0x9c3 < (ulong)(lVar6 / 1000000 - DAT_0097f138))) {
    DAT_0097f130 = 0;
    DAT_0097f088 = 0;
    DAT_0097f070 = '\0';
                    /* try { // try from 0063bb08 to 0073bb1b has its CatchHandler @ 0063c1f0 */
    if (lVar3 != 0) {
      FUN_0063d850(DAT_0097f100);
    }
  }
LAB_0063bb18:
  FUN_00639940(&local_a0);
                    /* try { // try from 0063bb24 to 0073bb37 has its CatchHandler @ 0063c1ec */
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0063bb40 to 0073bb53 has its CatchHandler @ 0063c1e8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053bb88 | FUN_0063bb88 */

void FUN_0063bb88(void)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = DAT_0097f130;
                    /* try { // try from 0063bb94 to 0073bba7 has its CatchHandler @ 0063c1dc */
  if ((((DAT_0097f070 == '\x01') && (*(char *)(DAT_0095fff0 + 0x35120a4) != '\0')) &&
      (*(long *)(DAT_0095fff0 + 0x234d820) != 0)) &&
     (*(long *)(DAT_0095fff0 + 0x234d820) == *(long *)(DAT_0095fff0 + 0x234d808))) {
                    /* try { // try from 0063bbe8 to 0073bbf3 has its CatchHandler @ 0063be40 */
    DAT_0097f130 = 0;
    DAT_0097f088 = 0;
    DAT_0097f070 = 0;
    if (lVar3 != 0) {
      FUN_0063d850(DAT_0097f100);
    }
    pcVar2 = DAT_0097f110;
                    /* try { // try from 0063bc18 to 0073bc23 has its CatchHandler @ 0063be28 */
    uVar1 = *(undefined4 *)(DAT_0095fff0 + 0x21654f8);
    *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = 0;
    (*pcVar2)();
    *(undefined1 *)(DAT_0095fff0 + 0x35120a8) = 0;
    *(undefined4 *)(DAT_0095fff0 + 0x21654f8) = uVar1;
    return;
  }
                    /* try { // try from 0063bc48 to 0073bc53 has its CatchHandler @ 0063be10 */
  DAT_0097f130 = 0;
  DAT_0097f088 = 0;
  DAT_0097f070 = 0;
  if (lVar3 == 0) {
    DAT_0097f130 = 0;
    DAT_0097f088 = 0;
    DAT_0097f070 = 0;
    return;
  }
                    /* try { // try from 0063bc78 to 0073bc83 has its CatchHandler @ 0063bdf8 */
  FUN_0063d850(DAT_0097f100);
  return;
}


/* ELF VA 0x0053bca0 | FUN_0063bca0 */

void FUN_0063bca0(void)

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
  
                    /* try { // try from 0063bca8 to 0073bcb3 has its CatchHandler @ 0063bde0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0063bcd8 to 0073bce3 has its CatchHandler @ 0063bdc8 */
  uStack_58 = 0x9ca7476215f2d90c;
  local_60 = 0x90b4492f58eade04;
  uStack_48 = 0x9c9e0a3f1efdcb0e;
  uStack_50 = 0x96bb0a2819eedd09;
  uStack_38 = 0xba473412ccdc02;
  local_40 = 0x87a65c1e19e8c20b;
  uStack_31 = 0x87d51592;
  if (((DAT_0097f158 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f158), iVar2 != 0)) {
                    /* try { // try from 0063bd38 to 0073bd43 has its CatchHandler @ 0063bd9c */
    FUN_0063bd8c(&DAT_0097f440,&local_60);
    __cxa_atexit(FUN_0063bf34,&DAT_0097f440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f158);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0063bd08 to 0073bd13 has its CatchHandler @ 0063bdb0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0063bd68 with catch @ 0063bd88 */
  __stack_chk_fail();
}


/* ELF VA 0x0053bd8c | FUN_0063bd8c */

void FUN_0063bd8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
                    /* catch() { ... } // from try @ 0063bd38 with catch @ 0063bd9c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0063bd08 with catch @ 0063bdb0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0063bcd8 with catch @ 0063bdc8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0063bca8 with catch @ 0063bde0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0063bc78 with catch @ 0063bdf8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0063bc48 with catch @ 0063be10 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0063bc18 with catch @ 0063be28 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0063bbe8 with catch @ 0063be40 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0063b964 with catch @ 0063be64 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0063b8c8 with catch @ 0063be74 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0063b82c with catch @ 0063be84 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0063b790 with catch @ 0063be94 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0063b6f4 with catch @ 0063bea4 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0063b658 with catch @ 0063beb4 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0063ba30 with catch @ 0063bec4 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0063b9f0 with catch @ 0063bec8 */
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
                    /* catch() { ... } // from try @ 0063b9d4 with catch @ 0063bf1c */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0053bf34 | FUN_0063bf34 */

void FUN_0063bf34(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0063b9b4 with catch @ 0063bf3c */
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053bf4c | FUN_0063bf4c */

void FUN_0063bf4c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063b918 with catch @ 0063bf84 */
  if (((DAT_0097f170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f170), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063b8d4 with catch @ 0063bf94 */
    DAT_0097f09c = 0x5d0c1314;
    DAT_0097f0a0 = 0x11b;
    __cxa_atexit(FUN_00576ed8,&DAT_0097f09c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f170);
    return;
  }
                    /* catch() { ... } // from try @ 0063b938 with catch @ 0063bf6c */
  return;
}


/* ELF VA 0x0053bfd4 | FUN_0063bfd4 */

void FUN_0063bfd4(void)

{
  int iVar1;
  
  if (((DAT_0097f188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f188), iVar1 != 0)) {
    DAT_0097f0a4 = 0x65402953;
    DAT_0097f0a8 = 0x11b;
    __cxa_atexit(FUN_00576ed8,&DAT_0097f0a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f188);
    return;
  }
  return;
}


/* ELF VA 0x0053c05c | FUN_0063c05c */

void FUN_0063c05c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063b89c with catch @ 0063c06c */
  if (((DAT_0097f1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f1a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063b838 with catch @ 0063c09c */
                    /* catch() { ... } // from try @ 0063b800 with catch @ 0063c0a8 */
                    /* catch() { ... } // from try @ 0063b7e0 with catch @ 0063c0c4 */
    DAT_0097f0d2 = 1;
    DAT_0097f0cc = 0x4ed22ff4;
    DAT_0097f0d0 = 0x8d12;
    __cxa_atexit(FUN_0063c138,&DAT_0097f0cc,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0063b79c with catch @ 0063c0d8 */
                    /* catch() { ... } // from try @ 0063b764 with catch @ 0063c0e4 */
    FUN_00850a04(&DAT_0097f1a0);
    return;
  }
                    /* catch() { ... } // from try @ 0063b87c with catch @ 0063c088 */
  return;
}


/* ELF VA 0x0053c0ec | FUN_0063c0ec */

void FUN_0063c0ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0063b744 with catch @ 0063c100 */
                    /* catch() { ... } // from try @ 0063b700 with catch @ 0063c114 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 0063b6c8 with catch @ 0063c120 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x8d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *param_1 = *param_1 ^ 0x3dbd4397;
  }
  return;
}


/* ELF VA 0x0053c138 | FUN_0063c138 */

void FUN_0063c138(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 0063b6a8 with catch @ 0063c13c */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c148 | FUN_0063c148 */

void FUN_0063c148(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063b664 with catch @ 0063c150 */
                    /* catch() { ... } // from try @ 0063b62c with catch @ 0063c15c */
                    /* catch() { ... } // from try @ 0063b60c with catch @ 0063c178 */
  if (((DAT_0097f1b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f1b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063b5c8 with catch @ 0063c18c */
                    /* catch() { ... } // from try @ 0063b5a8 with catch @ 0063c198 */
                    /* catch() { ... } // from try @ 0063b564 with catch @ 0063c1ac */
    DAT_0097f0ac = 0x6b9409bf;
    DAT_0097f0b0 = 0x177;
    __cxa_atexit(FUN_005772bc,&DAT_0097f0ac,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0063b540 with catch @ 0063c1bc */
    FUN_00850a04(&DAT_0097f1b8);
    return;
  }
  return;
}


/* ELF VA 0x0053c1d0 | FUN_0063c1d0 */

void FUN_0063c1d0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063bb94 with catch @ 0063c1dc */
                    /* catch() { ... } // from try @ 0063bb78 with catch @ 0063c1e0 */
                    /* catch() { ... } // from try @ 0063bb5c with catch @ 0063c1e4 */
                    /* catch() { ... } // from try @ 0063bb40 with catch @ 0063c1e8 */
                    /* catch() { ... } // from try @ 0063bb24 with catch @ 0063c1ec */
                    /* catch() { ... } // from try @ 0063ba40 with catch @ 0063c200 */
  if (((DAT_0097f1d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f1d0), iVar1 != 0)) {
    DAT_0097f350 = 0x40ff2cddab0b1e39;
    DAT_0097f358 = 0x165122d;
    __cxa_atexit(FUN_0063c2ac,&DAT_0097f350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f1d0);
    return;
  }
                    /* catch() { ... } // from try @ 0063bb08 with catch @ 0063c1f0 */
                    /* catch() { ... } // from try @ 0063baec with catch @ 0063c1f4 */
                    /* catch() { ... } // from try @ 0063bad0 with catch @ 0063c1f8 */
                    /* catch() { ... } // from try @ 0063bab4 with catch @ 0063c1fc */
  return;
}


/* ELF VA 0x0053c258 | FUN_0063c258 */

void FUN_0063c258(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x77;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x65;
    *param_1 = *param_1 ^ 0x298b4d93cf65775b;
  }
  return;
}


/* ELF VA 0x0053c2ac | FUN_0063c2ac */

void FUN_0063c2ac(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c2bc | FUN_0063c2bc */

void FUN_0063c2bc(void)

{
  int iVar1;
  
  if (((DAT_0097f1e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f1e8), iVar1 != 0)) {
    DAT_0097f098 = 1;
    DAT_0097f094 = 0xcf335e73;
    __cxa_atexit(FUN_0063c374,&DAT_0097f094,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f1e8);
    return;
  }
  return;
}


/* ELF VA 0x0053c344 | FUN_0063c344 */

void FUN_0063c344(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xcf65775b;
  }
  return;
}


/* ELF VA 0x0053c374 | FUN_0063c374 */

void FUN_0063c374(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c380 | FUN_0063c380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063c380(void)

{
  int iVar1;
  
  if (((DAT_0097f200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f200), iVar1 != 0)) {
    uRam000000000097f3a8 = 0x1f10e31aedf9291;
    _DAT_0097f3a0 = 0x2b01233aedd9a8b;
    __cxa_atexit(FUN_0063c468,&DAT_0097f3a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f200);
    return;
  }
  return;
}


/* ELF VA 0x0053c3fc | FUN_0063c3fc */

void FUN_0063c3fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x45;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x77;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf1;
    *param_1 = *param_1 ^ 0x61f17745c7a9fbe5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc7a9fbe5;
  }
  return;
}


/* ELF VA 0x0053c468 | FUN_0063c468 */

void FUN_0063c468(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c478 | FUN_0063c478 */

void FUN_0063c478(void)

{
  int iVar1;
  
  if (((DAT_0097f218 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f218), iVar1 != 0)) {
    DAT_0097f0b4 = 0x9180a1cd;
    DAT_0097f0b8 = 0x145;
    __cxa_atexit(FUN_0063c540,&DAT_0097f0b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f218);
    return;
  }
  return;
}


/* ELF VA 0x0053c500 | FUN_0063c500 */

void FUN_0063c500(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *param_1 = *param_1 ^ 0xc7a9fbe5;
  }
  return;
}


/* ELF VA 0x0053c540 | FUN_0063c540 */

void FUN_0063c540(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c550 | FUN_0063c550 */

void FUN_0063c550(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x616e8c66466168b0;
  local_40 = 0x5a9c7340536cb3;
  if (((DAT_0097f230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f230), iVar2 != 0)) {
    FUN_0035cebc(&DAT_0097f3b0,&local_40);
    __cxa_atexit(FUN_0035cf4c,&DAT_0097f3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053c628 | FUN_0063c628 */

void FUN_0063c628(void)

{
  int iVar1;
  
  if (((DAT_0097f248 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f248), iVar1 != 0)) {
    DAT_0097f0bc = 0x7f0e57f5;
    DAT_0097f0c0 = 0x105;
    __cxa_atexit(FUN_00577fe0,&DAT_0097f0bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f248);
    return;
  }
  return;
}


/* ELF VA 0x0053c6b0 | FUN_0063c6b0 */

void FUN_0063c6b0(void)

{
  int iVar1;
  
  if (((DAT_0097f260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f260), iVar1 != 0)) {
    DAT_0097f36c = 1;
    DAT_0097f360 = 0x240fd8bd405d1e8f;
    DAT_0097f368 = 0x29501b80;
    __cxa_atexit(FUN_0063c784,&DAT_0097f360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f260);
    return;
  }
  return;
}

