/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004df70c | FUN_005df70c */

void FUN_005df70c(void)

{
  int iVar1;
  
                    /* try { // try from 005df74c to 006df75b has its CatchHandler @ 005df788 */
  if (((DAT_00977ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ec8), iVar1 != 0)) {
                    /* try { // try from 005df75c to 006df7b3 has its CatchHandler @ 005df6d0 */
    DAT_0097878a = 1;
    DAT_00978780 = 0xc50ba02eda62c5f3;
    DAT_00978788 = 0xbdf7;
    __cxa_atexit(FUN_005df7dc,&DAT_00978780,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005df74c with catch @ 005df788 */
    FUN_00850a04(&DAT_00977ec8);
    return;
  }
  return;
}


/* ELF VA 0x004df798 | FUN_005df798 */

void FUN_005df798(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbd;
    *param_1 = *param_1 ^ 0xf349911fef51bdc3;
  }
  return;
}


/* ELF VA 0x004df7dc | FUN_005df7dc */

void FUN_005df7dc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df7ec | FUN_005df7ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005df7ec(void)

{
  int iVar1;
  
  if (((DAT_00977ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ee0), iVar1 != 0)) {
    DAT_009796b4 = 1;
    DAT_009796b0 = 0xd19eaa3;
    uRam0000000000979678 = 0x999378167f1ca8ad;
    _DAT_00979670 = 0x958e78036c17a8ad;
    uRam0000000000979688 = 0xdc847c1f7d5ff7eb;
    _DAT_00979680 = 0x89d3380b6b4ff5a8;
    uRam0000000000979698 = 0xdd9c6f532119eaa3;
    _DAT_00979690 = 0x9cd27b42235afbff;
    uRam00000000009796a8 = 0x9cc06f536b4ef5a8;
    _DAT_009796a0 = 0x969b2c5d285fa9ec;
    uRam0000000000979658 = 0x999978016819bdf8;
    _DAT_00979650 = 0xdbdd271778379ade;
    uRam0000000000979668 = 0xccd83d17681bb5e8;
    _DAT_00979660 = 0xc98d7c537e0cbafd;
    __cxa_atexit(FUN_005df888,&DAT_00979650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ee0);
    return;
  }
  return;
}


/* ELF VA 0x004df888 | FUN_005df888 */

void FUN_005df888(undefined8 *param_1)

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


/* ELF VA 0x004df8a4 | FUN_005df8a4 */

void FUN_005df8a4(void)

{
  int iVar1;
  
  if (((DAT_00977ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ef8), iVar1 != 0)) {
    DAT_0097879a = 1;
    DAT_00978790 = 0xf6ee6199a9ba837f;
    DAT_00978798 = 0xfb7f;
    __cxa_atexit(FUN_005df974,&DAT_00978790,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ef8);
    return;
  }
  return;
}


/* ELF VA 0x004df930 | FUN_005df930 */

void FUN_005df930(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
                    /* catch() { ... } // from try @ 005dfa00 with catch @ 005df96c */
    *param_1 = *param_1 ^ 0xcfad53db9b89fb4f;
  }
  return;
}


/* ELF VA 0x004df974 | FUN_005df974 */

void FUN_005df974(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df984 | FUN_005df984 */

void FUN_005df984(void)

{
  int iVar1;
  
  if (((DAT_00977f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f10), iVar1 != 0)) {
    DAT_009787aa = 1;
                    /* try { // try from 005df9f0 to 006df9ff has its CatchHandler @ 005dfa2c */
    DAT_009787a0 = 0xee72291a6b38652b;
    DAT_009787a8 = 0x1d2b;
    __cxa_atexit(FUN_005dfa58,&DAT_009787a0,&PTR_LOOP_008764b0);
                    /* try { // try from 005dfa00 to 006dfa57 has its CatchHandler @ 005df96c */
    FUN_00850a04(&DAT_00977f10);
    return;
  }
  return;
}


/* ELF VA 0x004dfa10 | FUN_005dfa10 */

void FUN_005dfa10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005df9f0 with catch @ 005dfa2c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x1d;
    *param_1 = *param_1 ^ 0xdb336d595b091d1b;
  }
  return;
}


/* ELF VA 0x004dfa58 | FUN_005dfa58 */

void FUN_005dfa58(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfa68 | FUN_005dfa68 */

void FUN_005dfa68(void)

{
  int iVar1;
  
  if (((DAT_00977f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f28), iVar1 != 0)) {
    DAT_009787ba = 1;
    DAT_009787b0 = 0xc9fd614035483dd1;
    DAT_009787b8 = 0x45d9;
    __cxa_atexit(FUN_005dfb38,&DAT_009787b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977f28);
    return;
  }
  return;
}


/* ELF VA 0x004dfaf4 | FUN_005dfaf4 */

void FUN_005dfaf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x45;
    *param_1 = *param_1 ^ 0xf1cb2305037945e1;
  }
  return;
}


/* ELF VA 0x004dfb38 | FUN_005dfb38 */

void FUN_005dfb38(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfb48 | FUN_005dfb48 */

void FUN_005dfb48(void)

{
  int iVar1;
  
  if (((DAT_00977f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f40), iVar1 != 0)) {
    DAT_009787ca = 1;
    DAT_009787c0 = 0xc8157060a9a295ed;
    DAT_009787c8 = 0xed9e;
    __cxa_atexit(FUN_005dfc18,&DAT_009787c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977f40);
    return;
  }
  return;
}


/* ELF VA 0x004dfbd4 | FUN_005dfbd4 */

void FUN_005dfbd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xed;
    *param_1 = *param_1 ^ 0xff5343239f93eddd;
  }
  return;
}


/* ELF VA 0x004dfc18 | FUN_005dfc18 */

void FUN_005dfc18(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfc28 | FUN_005dfc28 */

void FUN_005dfc28(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005dfcbc with catch @ 005dfc30 */
  if (((DAT_00977f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f58), iVar1 != 0)) {
    DAT_009787da = 1;
    DAT_009787d0 = 0x4724351e6f3c29d7;
    DAT_009787d8 = 0x51a4;
    __cxa_atexit(FUN_005dfcf8,&DAT_009787d0,&PTR_LOOP_008764b0);
                    /* try { // try from 005dfcac to 006dfcbb has its CatchHandler @ 005dfce8 */
    FUN_00850a04(&DAT_00977f58);
    return;
  }
  return;
}


/* ELF VA 0x004dfcb4 | FUN_005dfcb4 */

void FUN_005dfcb4(ulong *param_1)

{
                    /* try { // try from 005dfcbc to 006dfd13 has its CatchHandler @ 005dfc30 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005dfcac with catch @ 005dfce8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *param_1 = *param_1 ^ 0x315775d590d51e7;
  }
  return;
}


/* ELF VA 0x004dfcf8 | FUN_005dfcf8 */

void FUN_005dfcf8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfd08 | FUN_005dfd08 */

void FUN_005dfd08(void)

{
  int iVar1;
  
  if (((DAT_00977f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f70), iVar1 != 0)) {
    DAT_009787ea = 1;
    DAT_009787e0 = 0x7f2d49fe495ae585;
    DAT_009787e8 = 0x9df6;
    __cxa_atexit(FUN_005dfddc,&DAT_009787e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977f70);
    return;
  }
  return;
}


/* ELF VA 0x004dfd94 | FUN_005dfd94 */

void FUN_005dfd94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9d;
    *param_1 = *param_1 ^ 0x471f0bbd7f6b9db5;
  }
  return;
}


/* ELF VA 0x004dfddc | FUN_005dfddc */

void FUN_005dfddc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfdec | FUN_005dfdec */

void FUN_005dfdec(void)

{
  int iVar1;
  
  if (((DAT_00977f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977f88), iVar1 != 0)) {
    DAT_009787fa = 1;
    DAT_009787f0 = 0xdbbe4bec4b80a7f9;
    DAT_009787f8 = 0xdff1;
    __cxa_atexit(FUN_005dfebc,&DAT_009787f0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005dfefc with catch @ 005dfe70 */
    FUN_00850a04(&DAT_00977f88);
    return;
  }
  return;
}


/* ELF VA 0x004dfe78 | FUN_005dfe78 */

void FUN_005dfe78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *param_1 = *param_1 ^ 0x998d09af7db1dfc9;
  }
  return;
}


/* ELF VA 0x004dfebc | FUN_005dfebc */

void FUN_005dfebc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dfecc | FUN_005dfecc */

void FUN_005dfecc(void)

{
  int iVar1;
  
                    /* try { // try from 005dfefc to 006dff53 has its CatchHandler @ 005dfe70 */
  if (((DAT_00977fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977fa0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dfeec with catch @ 005dff28 */
    DAT_00978378 = 0x105;
    DAT_00978370 = 0xf9ffe688359ff135;
    __cxa_atexit(FUN_005dff88,&DAT_00978370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977fa0);
    return;
  }
                    /* try { // try from 005dfeec to 006dfefb has its CatchHandler @ 005dff28 */
  return;
}


/* ELF VA 0x004dff50 | FUN_005dff50 */

void FUN_005dff50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *param_1 = *param_1 ^ 0xc1c7d5c90ddd8905;
  }
  return;
}


/* ELF VA 0x004dff88 | FUN_005dff88 */

void FUN_005dff88(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dff98 | FUN_005dff98 */

void FUN_005dff98(void)

{
  int iVar1;
  
  if (((DAT_00977fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977fb8), iVar1 != 0)) {
    DAT_0097880a = 1;
    DAT_00978800 = 0xbc9de2496b4e116f;
    DAT_00978808 = 0x696b;
    __cxa_atexit(FUN_005e006c,&DAT_00978800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977fb8);
    return;
  }
  return;
}


/* ELF VA 0x004e0024 | FUN_005e0024 */

void FUN_005e0024(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x69;
    *param_1 = *param_1 ^ 0xf9dbd10d5b7f695f;
  }
  return;
}


/* ELF VA 0x004e006c | FUN_005e006c */

void FUN_005e006c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e007c | FUN_005e007c */

void FUN_005e007c(void)

{
  int iVar1;
  
  if (((DAT_00977fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977fd0), iVar1 != 0)) {
    DAT_0097881a = 1;
    DAT_00978810 = 0xa96b01f34976bf4d;
    DAT_00978818 = 0xc745;
    __cxa_atexit(FUN_005e014c,&DAT_00978810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977fd0);
    return;
  }
  return;
}


/* ELF VA 0x004e0108 | FUN_005e0108 */

void FUN_005e0108(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 199;
    *param_1 = *param_1 ^ 0x915331b57947c77d;
  }
  return;
}


/* ELF VA 0x004e014c | FUN_005e014c */

void FUN_005e014c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e015c | FUN_005e015c */

void FUN_005e015c(void)

{
  int iVar1;
  
  if (((DAT_00977fe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977fe8), iVar1 != 0)) {
    DAT_0097882a = 1;
    DAT_00978820 = 0x54dba429e4dee3b7;
    DAT_00978828 = 0x9bb7;
                    /* catch() { ... } // from try @ 005e0264 with catch @ 005e01d0 */
    __cxa_atexit(FUN_005e022c,&DAT_00978820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977fe8);
    return;
  }
  return;
}


/* ELF VA 0x004e01e8 | FUN_005e01e8 */

void FUN_005e01e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9b;
    *param_1 = *param_1 ^ 0x6399916bd3ef9b87;
  }
  return;
}


/* ELF VA 0x004e022c | FUN_005e022c */

void FUN_005e022c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e023c | FUN_005e023c */

void FUN_005e023c(void)

{
  int iVar1;
  
                    /* try { // try from 005e0254 to 006e0263 has its CatchHandler @ 005e0290 */
  if (((DAT_00978000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005e0254 with catch @ 005e0290 */
    DAT_0097883a = 1;
    DAT_00978830 = 0x1feb142ea4fecfc7;
    DAT_00978838 = 0xb7b4;
    __cxa_atexit(FUN_005e030c,&DAT_00978830,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978000);
    return;
  }
                    /* try { // try from 005e0264 to 006e02bb has its CatchHandler @ 005e01d0 */
  return;
}


/* ELF VA 0x004e02c8 | FUN_005e02c8 */

void FUN_005e02c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb7;
    *param_1 = *param_1 ^ 0x5daf576f93cfb7f7;
  }
  return;
}


/* ELF VA 0x004e030c | FUN_005e030c */

void FUN_005e030c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e031c | FUN_005e031c */

void FUN_005e031c(void)

{
  int iVar1;
  
  if (((DAT_00978018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978018), iVar1 != 0)) {
    DAT_0097884a = 1;
    DAT_00978840 = 0xbafea1a91196f70b;
    DAT_00978848 = 0x8f78;
    __cxa_atexit(FUN_005e03ec,&DAT_00978840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978018);
    return;
  }
  return;
}


/* ELF VA 0x004e03a8 | FUN_005e03a8 */

void FUN_005e03a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8f;
    *param_1 = *param_1 ^ 0xffbd91ef21a78f3b;
  }
  return;
}


/* ELF VA 0x004e03ec | FUN_005e03ec */

void FUN_005e03ec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e03fc | FUN_005e03fc */

void FUN_005e03fc(void)

{
  int iVar1;
  
  if (((DAT_00978030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978030), iVar1 != 0)) {
    DAT_00978388 = 0x1a3;
    DAT_00978380 = 0x8d3b72e1b3bb9193;
    __cxa_atexit(FUN_005e04b8,&DAT_00978380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978030);
    return;
  }
  return;
}


/* ELF VA 0x004e0480 | FUN_005e0480 */

void FUN_005e0480(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* catch() { ... } // from try @ 005e0540 with catch @ 005e04ac */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0xbd0341a38bf9e9a3;
  }
  return;
}


/* ELF VA 0x004e04b8 | FUN_005e04b8 */

void FUN_005e04b8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e04c8 | FUN_005e04c8 */

void FUN_005e04c8(void)

{
  int iVar1;
  
  if (((DAT_00978048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978048), iVar1 != 0)) {
    DAT_00978398 = 0x11f;
                    /* try { // try from 005e0530 to 006e053f has its CatchHandler @ 005e056c */
    DAT_00978390 = 0x29d38d08143c12f;
    __cxa_atexit(FUN_005e0580,&DAT_00978390,&PTR_LOOP_008764b0);
                    /* try { // try from 005e0540 to 006e0597 has its CatchHandler @ 005e04ac */
    FUN_00850a04(&DAT_00978048);
    return;
  }
  return;
}


/* ELF VA 0x004e054c | FUN_005e054c */

void FUN_005e054c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* catch() { ... } // from try @ 005e0530 with catch @ 005e056c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *param_1 = *param_1 ^ 0x41af0991b901b91f;
  }
  return;
}


/* ELF VA 0x004e0580 | FUN_005e0580 */

void FUN_005e0580(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0590 | FUN_005e0590 */

void FUN_005e0590(void)

{
  int iVar1;
  
  if (((DAT_00978060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978060), iVar1 != 0)) {
    DAT_0097885a = 1;
    DAT_00978850 = 0x18f3bf685b884da9;
    DAT_00978858 = 0x35a9;
    __cxa_atexit(FUN_005e0660,&DAT_00978850,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978060);
    return;
  }
  return;
}


/* ELF VA 0x004e061c | FUN_005e061c */

void FUN_005e061c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *param_1 = *param_1 ^ 0x2fc7fd2b6db93599;
  }
  return;
}


/* ELF VA 0x004e0660 | FUN_005e0660 */

void FUN_005e0660(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0670 | FUN_005e0670 */

void FUN_005e0670(void)

{
  int iVar1;
  
  if (((DAT_00978078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978078), iVar1 != 0)) {
    DAT_0097886a = 1;
    DAT_00978860 = 0xf2892374857eb74b;
    DAT_00978868 = 0xcf4b;
    __cxa_atexit(FUN_005e0740,&DAT_00978860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978078);
    return;
  }
  return;
}


/* ELF VA 0x004e06fc | FUN_005e06fc */

void FUN_005e06fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcf;
    *param_1 = *param_1 ^ 0xcbbd6137b34fcf7b;
  }
  return;
}


/* ELF VA 0x004e0740 | FUN_005e0740 */

void FUN_005e0740(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0750 | FUN_005e0750 */

void FUN_005e0750(void)

{
  int iVar1;
  
  if (((DAT_00978090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978090), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005e082c with catch @ 005e07a0 */
    DAT_0097887a = 1;
    DAT_00978870 = 0x439fff0603b49f5d;
    DAT_00978878 = 0xe75d;
    __cxa_atexit(FUN_005e0820,&DAT_00978870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978090);
    return;
  }
  return;
}


/* ELF VA 0x004e07dc | FUN_005e07dc */

void FUN_005e07dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe7;
    *param_1 = *param_1 ^ 0x1abbd453585e76d;
  }
                    /* try { // try from 005e081c to 006e082b has its CatchHandler @ 005e0858 */
  return;
}


/* ELF VA 0x004e0820 | FUN_005e0820 */

void FUN_005e0820(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 005e082c to 006e0883 has its CatchHandler @ 005e07a0 */
  return;
}


/* ELF VA 0x004e0830 | FUN_005e0830 */

void FUN_005e0830(void)

{
  int iVar1;
  
  if (((DAT_009780a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009780a8), iVar1 != 0)) {
    DAT_0097888a = 1;
    DAT_00978880 = 0xa739bd4aa9b6efbf;
    DAT_00978888 = 0x97bf;
    __cxa_atexit(FUN_005e0900,&DAT_00978880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009780a8);
    return;
  }
                    /* catch() { ... } // from try @ 005e081c with catch @ 005e0858 */
  return;
}


/* ELF VA 0x004e08bc | FUN_005e08bc */

void FUN_005e08bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x97;
    *param_1 = *param_1 ^ 0xe30dff099f87978f;
  }
  return;
}


/* ELF VA 0x004e0900 | FUN_005e0900 */

void FUN_005e0900(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0910 | FUN_005e0910 */

void FUN_005e0910(void)

{
  int iVar1;
  
  if (((DAT_009780c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009780c0), iVar1 != 0)) {
    DAT_0097889a = 1;
    DAT_00978890 = 0xe59ac31c0c18bdfd;
    DAT_00978898 = 0xc5f5;
    __cxa_atexit(FUN_005e09e4,&DAT_00978890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009780c0);
    return;
  }
  return;
}


/* ELF VA 0x004e099c | FUN_005e099c */

void FUN_005e099c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc5;
    *param_1 = *param_1 ^ 0xa1dff1293929c5cd;
  }
  return;
}


/* ELF VA 0x004e09e4 | FUN_005e09e4 */

void FUN_005e09e4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e09f4 | FUN_005e09f4 */

void FUN_005e09f4(void)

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
                    /* catch() { ... } // from try @ 005e0ac4 with catch @ 005e0a28 */
  uStack_58 = 0xd94d18e1b552c045;
  local_60 = 0xd81f4df5b06ff278;
  uStack_48 = 0x935f;
  uStack_50 = 0xc35a1efda607d74e;
  uStack_3e = 0xb353c15352e9f50c;
  local_46 = 0xcc1f12f5aa44;
  uStack_40 = 0x935f;
  if (((DAT_009780d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009780d8), iVar2 != 0)) {
    FUN_005e0ad8(&DAT_0097909e,&local_60);
    __cxa_atexit(FUN_005e0c38,&DAT_0097909e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009780d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e0ad8 | FUN_005e0ad8 */

void FUN_005e0ad8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005e0ab4 with catch @ 005e0af0 */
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


/* ELF VA 0x004e0c38 | FUN_005e0c38 */

void FUN_005e0c38(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e0c4c | FUN_005e0c4c */

void FUN_005e0c4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x2b;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xb3;
    param_1[1] = param_1[1] ^ 0xad3f7791c527b32b;
    *param_1 = *param_1 ^ 0xad3f7791c527b32b;
    param_1[3] = param_1[3] ^ 0xad3f7791c527b32b;
    param_1[2] = param_1[2] ^ 0xad3f7791c527b32b;
    param_1[4] = param_1[4] ^ 0xad3f7791c527b32b;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x004e0cac | FUN_005e0cac */

void FUN_005e0cac(void)

{
  int iVar1;
  
  if (((DAT_009780f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009780f0), iVar1 != 0)) {
    DAT_009788aa = 1;
    DAT_009788a0 = 0x6a740ed2f18e3e1;
    DAT_009788a8 = 0x9be5;
    __cxa_atexit(FUN_005e0d80,&DAT_009788a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009780f0);
    return;
  }
  return;
}


/* ELF VA 0x004e0d38 | FUN_005e0d38 */

void FUN_005e0d38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9b;
    *param_1 = *param_1 ^ 0x479571db17299bd1;
  }
  return;
}


/* ELF VA 0x004e0d80 | FUN_005e0d80 */

void FUN_005e0d80(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0d90 | FUN_005e0d90 */

void FUN_005e0d90(void)

{
  int iVar1;
  
  if (((DAT_00978108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978108), iVar1 != 0)) {
    DAT_009788ba = 1;
    DAT_009788b0 = 0xf5ccfecddb88eb9d;
    DAT_009788b8 = 0x9395;
    __cxa_atexit(FUN_005e0e64,&DAT_009788b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978108);
    return;
  }
  return;
}


/* ELF VA 0x004e0e1c | FUN_005e0e1c */

void FUN_005e0e1c(ulong *param_1)

{
                    /* catch() { ... } // from try @ 005e0ec0 with catch @ 005e0e20 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xad;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x93;
    *param_1 = *param_1 ^ 0xb3ffcffbe3b993ad;
  }
  return;
}


/* ELF VA 0x004e0e64 | FUN_005e0e64 */

void FUN_005e0e64(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0e74 | FUN_005e0e74 */

void FUN_005e0e74(void)

{
  int iVar1;
  
                    /* try { // try from 005e0eb0 to 006e0ebf has its CatchHandler @ 005e0eec */
  if (((DAT_00978120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978120), iVar1 != 0)) {
                    /* try { // try from 005e0ec0 to 006e0f17 has its CatchHandler @ 005e0e20 */
    DAT_009788ca = 1;
    DAT_009788c0 = 0x87b1dce13bcafbc5;
    DAT_009788c8 = 0x83c5;
    __cxa_atexit(FUN_005e0f44,&DAT_009788c0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005e0eb0 with catch @ 005e0eec */
    FUN_00850a04(&DAT_00978120);
    return;
  }
  return;
}


/* ELF VA 0x004e0f00 | FUN_005e0f00 */

void FUN_005e0f00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x83;
    *param_1 = *param_1 ^ 0xc585edd703fb83f5;
  }
  return;
}


/* ELF VA 0x004e0f44 | FUN_005e0f44 */

void FUN_005e0f44(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e0f54 | FUN_005e0f54 */

void FUN_005e0f54(void)

{
  int iVar1;
  
  if (((DAT_00978138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978138), iVar1 != 0)) {
    DAT_009788da = 1;
    DAT_009788d0 = 0xa90d47d202ce5ad;
    DAT_009788d8 = 0x9da9;
    __cxa_atexit(FUN_005e1024,&DAT_009788d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978138);
    return;
  }
  return;
}


/* ELF VA 0x004e0fe0 | FUN_005e0fe0 */

void FUN_005e0fe0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9d;
    *param_1 = *param_1 ^ 0x3fd1e14f171d9d9d;
  }
  return;
}


/* ELF VA 0x004e1024 | FUN_005e1024 */

void FUN_005e1024(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1034 | FUN_005e1034 */

void FUN_005e1034(void)

{
  int iVar1;
  
  if (((DAT_00978150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978150), iVar1 != 0)) {
    DAT_009788ea = 1;
    DAT_009788e0 = 0xe19245745856d16d;
    DAT_009788e8 = 0xa969;
    __cxa_atexit(FUN_005e1108,&DAT_009788e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978150);
    return;
  }
  return;
}


/* ELF VA 0x004e10c0 | FUN_005e10c0 */

void FUN_005e10c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa9;
    *param_1 = *param_1 ^ 0xd7ab014d6d67a95d;
  }
  return;
}


/* ELF VA 0x004e1108 | FUN_005e1108 */

void FUN_005e1108(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1118 | FUN_005e1118 */

void FUN_005e1118(void)

{
  int iVar1;
  
  if (((DAT_00978168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978168), iVar1 != 0)) {
    DAT_009788fa = 1;
    DAT_009788f0 = 0xa3d7291ebab20791;
    DAT_009788f8 = 0x7f91;
    __cxa_atexit(FUN_005e11e8,&DAT_009788f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978168);
    return;
  }
  return;
}


/* ELF VA 0x004e11a4 | FUN_005e11a4 */

void FUN_005e11a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7f;
    *param_1 = *param_1 ^ 0x93ef6d278f837fa1;
  }
  return;
}


/* ELF VA 0x004e11e8 | FUN_005e11e8 */

void FUN_005e11e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e11f8 | FUN_005e11f8 */

void FUN_005e11f8(void)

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
  uStack_58 = 0xa573247d333026f1;
  local_60 = 0xa4217169360d14cc;
  uStack_48 = 0x2d312033f9;
  uStack_50 = 0xa4636b44166531fa;
  uStack_3b = 0xd3b2939baa93160;
  local_43 = 0xb56e28;
  uStack_40 = 0x2d372475fa;
  if (((DAT_00978180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00978180), iVar2 != 0)) {
    FUN_005e12dc(&DAT_00979190,&local_60);
    __cxa_atexit(FUN_005e1454,&DAT_00979190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978180);
  }
                    /* catch() { ... } // from try @ 005e12d8 with catch @ 005e124c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005e12d8 to 006e132f has its CatchHandler @ 005e124c */
  __stack_chk_fail();
}


/* ELF VA 0x004e12dc | FUN_005e12dc */

void FUN_005e12dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005e12c8 with catch @ 005e1304 */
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


/* ELF VA 0x004e1454 | FUN_005e1454 */

void FUN_005e1454(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e1468 | FUN_005e1468 */

void FUN_005e1468(void)

{
  int iVar1;
  
  if (((DAT_00978198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978198), iVar1 != 0)) {
    DAT_0097890a = 1;
    DAT_00978900 = 0xbeabf295bf0e9185;
    DAT_00978908 = 0xe981;
    __cxa_atexit(FUN_005e153c,&DAT_00978900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978198);
    return;
  }
  return;
}


/* ELF VA 0x004e14f4 | FUN_005e14f4 */

void FUN_005e14f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0xff99c3a3873fe9b5;
  }
  return;
}


/* ELF VA 0x004e153c | FUN_005e153c */

void FUN_005e153c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e154c | FUN_005e154c */

void FUN_005e154c(void)

{
  int iVar1;
  
  if (((DAT_009781b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009781b0), iVar1 != 0)) {
    DAT_0097891a = 1;
                    /* catch() { ... } // from try @ 005e1650 with catch @ 005e15b8 */
    DAT_00978910 = 0x159ceadf3546a17b;
    DAT_00978918 = 0xd973;
    __cxa_atexit(FUN_005e1620,&DAT_00978910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009781b0);
    return;
  }
  return;
}


/* ELF VA 0x004e15d8 | FUN_005e15d8 */

void FUN_005e15d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *param_1 = *param_1 ^ 0x53afdbe90d77d94b;
  }
  return;
}


/* ELF VA 0x004e1620 | FUN_005e1620 */

void FUN_005e1620(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1630 | FUN_005e1630 */

void FUN_005e1630(void)

{
  int iVar1;
  
                    /* try { // try from 005e1640 to 006e164f has its CatchHandler @ 005e167c */
  if (((DAT_009781c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009781c8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005e1640 with catch @ 005e167c */
    DAT_0097892a = 1;
    DAT_00978920 = 0xbbed482345043995;
    DAT_00978928 = 0x4195;
    __cxa_atexit(FUN_005e1704,&DAT_00978920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009781c8);
    return;
  }
                    /* try { // try from 005e1650 to 006e16a7 has its CatchHandler @ 005e15b8 */
  return;
}


/* ELF VA 0x004e16bc | FUN_005e16bc */

void FUN_005e16bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x41;
    *param_1 = *param_1 ^ 0xf9d979157d3541a5;
  }
  return;
}


/* ELF VA 0x004e1704 | FUN_005e1704 */

void FUN_005e1704(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1714 | FUN_005e1714 */

void FUN_005e1714(void)

{
  int iVar1;
  
  if (((DAT_009781e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009781e0), iVar1 != 0)) {
    DAT_0097893a = 1;
    DAT_00978930 = 0x186e3e1b1c8cada5;
    DAT_00978938 = 0xd5a1;
    __cxa_atexit(FUN_005e17e8,&DAT_00978930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009781e0);
    return;
  }
  return;
}


/* ELF VA 0x004e17a0 | FUN_005e17a0 */

void FUN_005e17a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
    *param_1 = *param_1 ^ 0x2d2f0b292bbdd595;
  }
  return;
}


/* ELF VA 0x004e17e8 | FUN_005e17e8 */

void FUN_005e17e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e17f8 | FUN_005e17f8 */

void FUN_005e17f8(void)

{
  int iVar1;
  
  if (((DAT_009781f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009781f8), iVar1 != 0)) {
    DAT_0097894a = 1;
    DAT_00978940 = 0x3b5e7f56ca641d1f;
    DAT_00978948 = 0x651b;
    __cxa_atexit(FUN_005e18cc,&DAT_00978940,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005e1904 with catch @ 005e1870 */
    FUN_00850a04(&DAT_009781f8);
    return;
  }
  return;
}


/* ELF VA 0x004e1884 | FUN_005e1884 */

void FUN_005e1884(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x65;
    *param_1 = *param_1 ^ 0xd673b6fff55652f;
  }
  return;
}


/* ELF VA 0x004e18cc | FUN_005e18cc */

void FUN_005e18cc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e18dc | FUN_005e18dc */

void FUN_005e18dc(void)

{
  int iVar1;
  
                    /* try { // try from 005e18f4 to 006e1903 has its CatchHandler @ 005e1930 */
  if (((DAT_00978210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978210), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005e18f4 with catch @ 005e1930 */
    DAT_0097895a = 1;
    DAT_00978950 = 0x4b7389e844ee2193;
    DAT_00978958 = 0x5993;
    __cxa_atexit(FUN_005e19b0,&DAT_00978950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978210);
    return;
  }
                    /* try { // try from 005e1904 to 006e195b has its CatchHandler @ 005e1870 */
  return;
}


/* ELF VA 0x004e1968 | FUN_005e1968 */

void FUN_005e1968(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x59;
    *param_1 = *param_1 ^ 0x7b4bcdd171df59a3;
  }
  return;
}


/* ELF VA 0x004e19b0 | FUN_005e19b0 */

void FUN_005e19b0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e19c0 | FUN_005e19c0 */

void FUN_005e19c0(void)

{
  int iVar1;
  
  if (((DAT_00978228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978228), iVar1 != 0)) {
    DAT_0097896a = 1;
    DAT_00978960 = 0xc81307dc5440ff01;
    DAT_00978968 = 0x8705;
    __cxa_atexit(FUN_005e1a90,&DAT_00978960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978228);
    return;
  }
  return;
}


/* ELF VA 0x004e1a4c | FUN_005e1a4c */

void FUN_005e1a4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x87;
    *param_1 = *param_1 ^ 0x8d5545e561718731;
  }
  return;
}


/* ELF VA 0x004e1a90 | FUN_005e1a90 */

void FUN_005e1a90(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1aa0 | FUN_005e1aa0 */

void FUN_005e1aa0(void)

{
  int iVar1;
  
  if (((DAT_00978240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978240), iVar1 != 0)) {
    DAT_0097897a = 1;
    DAT_00978970 = 0xac0f8804f08edb43;
    DAT_00978978 = 0xa330;
    __cxa_atexit(FUN_005e1b74,&DAT_00978970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978240);
    return;
  }
  return;
}


/* ELF VA 0x004e1b2c | FUN_005e1b2c */

void FUN_005e1b2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa3;
                    /* catch() { ... } // from try @ 005e1bf8 with catch @ 005e1b6c */
    *param_1 = *param_1 ^ 0x9d3fcb3dc5bfa373;
  }
  return;
}


/* ELF VA 0x004e1b74 | FUN_005e1b74 */

void FUN_005e1b74(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1b84 | FUN_005e1b84 */

void FUN_005e1b84(void)

{
  int iVar1;
  
  if (((DAT_00978258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978258), iVar1 != 0)) {
                    /* try { // try from 005e1be8 to 006e1bf7 has its CatchHandler @ 005e1c24 */
    DAT_0097898a = 1;
    DAT_00978980 = 0x2a071b3ac4e4af2d;
    DAT_00978988 = 0xd75e;
                    /* try { // try from 005e1bf8 to 006e1c4f has its CatchHandler @ 005e1b6c */
    __cxa_atexit(FUN_005e1c58,&DAT_00978980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978258);
    return;
  }
  return;
}


/* ELF VA 0x004e1c10 | FUN_005e1c10 */

void FUN_005e1c10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005e1be8 with catch @ 005e1c24 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *param_1 = *param_1 ^ 0x1b3f5903f1d5d71d;
  }
  return;
}


/* ELF VA 0x004e1c58 | FUN_005e1c58 */

void FUN_005e1c58(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1c68 | FUN_005e1c68 */

void FUN_005e1c68(void)

{
  int iVar1;
  
  if (((DAT_00978270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00978270), iVar1 != 0)) {
    DAT_0097899a = 1;
    DAT_00978990 = 0x4e1f05ca141a2bdf;
    DAT_00978998 = 0x53ac;
    __cxa_atexit(FUN_005e1d38,&DAT_00978990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978270);
    return;
  }
  return;
}


/* ELF VA 0x004e1cf4 | FUN_005e1cf4 */

void FUN_005e1cf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x53;
    *param_1 = *param_1 ^ 0x7d2747f3212b53ef;
  }
  return;
}


/* ELF VA 0x004e1d38 | FUN_005e1d38 */

void FUN_005e1d38(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004e1d48 | FUN_005e1d48 */

void FUN_005e1d48(void)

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
  uStack_38 = 0xff675340f5f4;
  local_40 = 0x3b42e56f4a69c0d4;
  uStack_32 = 0x6500;
  uStack_30 = 0xdf73534da4ff;
  if (((DAT_00978288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00978288), iVar2 != 0)) {
    FUN_005e1e2c(&DAT_00978ca0,&local_40);
                    /* catch() { ... } // from try @ 005e1e58 with catch @ 005e1dd4 */
    __cxa_atexit(FUN_005e1eec,&DAT_00978ca0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00978288);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e1e2c | FUN_005e1e2c */

void FUN_005e1e2c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005e1e48 to 006e1e57 has its CatchHandler @ 005e1e84 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 005e1e58 to 006e1eaf has its CatchHandler @ 005e1dd4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005e1e48 with catch @ 005e1e84 */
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


/* ELF VA 0x004e1eec | FUN_005e1eec */

void FUN_005e1eec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x004e1efc | FUN_005e1efc */

void FUN_005e1efc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0x552bdf0b3f218187;
    *param_1 = *param_1 ^ 0x552bdf0b3f218187;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x3f218187;
  }
  return;
}


/* ELF VA 0x004e1f5c | FUN_005e1f5c */

void FUN_005e1f5c(void)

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
  uStack_48 = 0x794876153dca601c;
  local_50 = 0x7d012d1768e94e20;
  uStack_38 = 0x44370b71cd2a0b;
  uStack_40 = 0x250a37077c816b16;
  local_31 = 0x67;
  uStack_30 = 0x21735620ce6101;
  if (((DAT_009782a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009782a0), iVar2 != 0)) {
    FUN_005e2040(&DAT_0097904c,&local_50);
    __cxa_atexit(FUN_005e2188,&DAT_0097904c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009782a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e2040 | FUN_005e2040 */

void FUN_005e2040(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005e20ac to 006e20bb has its CatchHandler @ 005e20e8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 005e20bc to 006e2113 has its CatchHandler @ 005e2028 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 005e20ac with catch @ 005e20e8 */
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


/* ELF VA 0x004e2188 | FUN_005e2188 */

void FUN_005e2188(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e219c | FUN_005e219c */

void FUN_005e219c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x73;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x17;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x21;
    param_1[1] = param_1[1] ^ 0x152117731da10f73;
    *param_1 = *param_1 ^ 0x152117731da10f73;
    param_1[3] = param_1[3] ^ 0x152117731da10f73;
    param_1[2] = param_1[2] ^ 0x152117731da10f73;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1da10f73;
  }
  return;
}


/* ELF VA 0x004e2214 | FUN_005e2214 */

void FUN_005e2214(void)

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
  uStack_58 = 0x94bd296e2bec2f68;
  local_60 = 0x95f5336f28cd1a5a;
  uStack_48 = 0x89f5256f38e93768;
  uStack_50 = 0x8fa667627df63066;
  uStack_38 = 0x9ff0296e39ea3629;
  local_40 = 0x9fb07d7838f02a6c;
  local_30 = 9;
  if (((DAT_009782b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009782b8), iVar2 != 0)) {
    FUN_005e2300(&DAT_009791f0,&local_60);
    __cxa_atexit(FUN_005e2498,&DAT_009791f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009782b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e2300 | FUN_005e2300 */

void FUN_005e2300(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005e23f0 with catch @ 005e2364 */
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
                    /* try { // try from 005e23e0 to 006e23ef has its CatchHandler @ 005e241c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 005e23f0 to 006e2447 has its CatchHandler @ 005e2364 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 005e23e0 with catch @ 005e241c */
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


/* ELF VA 0x004e2498 | FUN_005e2498 */

void FUN_005e2498(undefined8 *param_1)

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


/* ELF VA 0x004e24b0 | FUN_005e24b0 */

undefined8 * FUN_005e24b0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  long lVar5;
  void *__ptr_00;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar10 = param_1[1] - *param_1;
  lVar5 = lVar10 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar7 = lVar6 * 0x5555555555555556;
    if (uVar7 < uVar1 || uVar7 - uVar1 == 0) {
      uVar7 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 < 0xaaaaaaaaaaaaaab) {
      lVar6 = FUN_0086ab34(uVar7 * 0x18);
      uVar12 = param_2[2];
      uVar11 = param_2[1];
      param_2[1] = 0;
      param_2[2] = 0;
      lVar5 = lVar6 + lVar5 * 8;
      uVar8 = *param_2;
      *param_2 = 0;
      puVar9 = (undefined8 *)(lVar6 + lVar10);
      puVar3 = (undefined8 *)*param_1;
      __ptr = (undefined8 *)param_1[1];
      lVar6 = lVar6 + uVar7 * 0x18;
      puVar2 = puVar9 + 3;
      *puVar9 = uVar8;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *(undefined8 *)(lVar5 + 0x10) = uVar12;
      *(undefined8 *)(lVar5 + 8) = uVar11;
      if (__ptr == puVar3) {
        *param_1 = (long)puVar9;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar6;
      }
      else {
        lVar5 = 0;
        do {
          lVar10 = lVar5 + -0x18;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
          *(undefined8 *)((long)puVar9 + lVar5 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x10);
          *(undefined8 *)((long)puVar9 + lVar5 + -0x18) = uVar8;
          *(undefined8 *)((long)puVar9 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
          *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x10) = 0;
                    /* catch() { ... } // from try @ 005e2644 with catch @ 005e25b0 */
          *(undefined8 *)((long)__ptr + lVar5 + -8) = 0;
          lVar5 = lVar10;
        } while ((undefined8 *)((long)__ptr + lVar10) != puVar3);
        puVar3 = (undefined8 *)*param_1;
        __ptr = (undefined8 *)param_1[1];
        *param_1 = (long)puVar9 + lVar10;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar6;
        puVar9 = __ptr;
        while (puVar4 = puVar9, puVar4 != puVar3) {
          puVar9 = puVar4 + -3;
          __ptr_00 = (void *)*puVar9;
          __ptr = puVar3;
          if (__ptr_00 != (void *)0x0) {
            puVar4[-2] = __ptr_00;
            free(__ptr_00);
          }
        }
      }
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
                    /* try { // try from 005e2634 to 006e2643 has its CatchHandler @ 005e2670 */
    FUN_005e2640(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x004e2640 | FUN_005e2640 */

void FUN_005e2640(void)

{
                    /* try { // try from 005e2644 to 006e269b has its CatchHandler @ 005e25b0 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x004e2658 | _INIT_51 */

void _INIT_51(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005e2634 with catch @ 005e2670 */
  __cxa_atexit(FUN_00828d70,&DAT_00978ffc,&PTR_LOOP_008764b0);
  FUN_007a493c(&DAT_00979270);
  FUN_007a493c(&DAT_00979280);
  DAT_00979298 = 0;
  DAT_00979290 = 0;
  DAT_009792a0 = 0;
  DAT_00976cd8 = 0;
  DAT_00976ce0 = 0;
  FUN_00828ddc(&DAT_00979024);
  __cxa_atexit(FUN_00828ea4,&DAT_00979024,&PTR_LOOP_008764b0);
  DAT_00978cc0 = 0;
  DAT_00978cc8 = 0;
  DAT_00978cb8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00978cb8,&PTR_LOOP_008764b0);
  if (((DAT_00976ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976ec8), iVar1 != 0)) {
    FUN_005cb948();
    if (DAT_00979577 != '\0') {
      DAT_00979528 = DAT_00979528 ^ 0xe1f511d51961f783;
      DAT_00979530 = DAT_00979530 ^ 0xe1f511d51961f783;
      DAT_00979570 = DAT_00979570 ^ 0x83;
      DAT_00979550 = DAT_00979550 ^ 0xe1f511d51961f783;
      DAT_00979571 = DAT_00979571 ^ 0xf7;
      DAT_00979548 = DAT_00979548 ^ 0xe1f511d51961f783;
      DAT_00979572 = DAT_00979572 ^ 0x61;
      DAT_00979538 = DAT_00979538 ^ 0xe1f511d51961f783;
      DAT_00979540 = DAT_00979540 ^ 0xe1f511d51961f783;
      DAT_00979573 = DAT_00979573 ^ 0x19;
      DAT_00979574 = DAT_00979574 ^ 0xd5;
      DAT_00979558 = DAT_00979558 ^ 0xe1f511d51961f783;
      DAT_00979560 = DAT_00979560 ^ 0xe1f511d51961f783;
      DAT_00979568 = DAT_00979568 ^ 0xe1f511d51961f783;
      DAT_00979575 = DAT_00979575 ^ 0x11;
      DAT_00979577 = '\0';
      DAT_00979576 = DAT_00979576 ^ 0xf5;
    }
    DAT_00976ec0 = &DAT_00979528;
    FUN_00850a04(&DAT_00976ec8);
  }
  DAT_00976d80 = DAT_00976ec0;
  FUN_007a493c(&DAT_00978a50);
  return;
}


/* ELF VA 0x004e2838 | _INIT_52 */

void _INIT_52(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00979c78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979c78), iVar2 != 0)) {
    if (((DAT_00979ca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979ca0), iVar2 != 0)) {
      uVar3 = FUN_005e6680(&uStack_39);
      FUN_005e6878();
      DAT_00979c98 = uVar3;
      FUN_00850a04(&DAT_00979ca0);
    }
                    /* catch() { ... } // from try @ 005e292c with catch @ 005e289c */
    DAT_00979c70 = DAT_00979c98;
    FUN_00850a04(&DAT_00979c78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e293c | _INIT_53 */

void _INIT_53(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 005e291c with catch @ 005e2958 */
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00979c88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979c88), iVar2 != 0)) {
    if (((DAT_00979cd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979cd8), iVar2 != 0)) {
      uVar3 = FUN_005e68e0(&uStack_39);
      FUN_005e6af8();
      DAT_00979cd0 = uVar3;
      FUN_00850a04(&DAT_00979cd8);
    }
    DAT_00979c80 = DAT_00979cd0;
    FUN_00850a04(&DAT_00979c88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e2a40 | FUN_005e2a40 */

void FUN_005e2a40(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_005ea484(__ptr + 2);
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


/* ELF VA 0x004e2ab4 | FUN_005e2ab4 */

void FUN_005e2ab4(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_005ea604(__ptr + 2);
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


/* ELF VA 0x004e2b24 | FUN_005e2b24 */

void FUN_005e2b24(undefined8 *param_1)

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


/* ELF VA 0x004e2b7c | FUN_005e2b7c */

void FUN_005e2b7c(long param_1)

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


/* ELF VA 0x004e2bd8 | FUN_005e2bd8 */

void FUN_005e2bd8(long param_1)

{
  FUN_00392eb8(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x004e2be4 | FUN_005e2be4 */

void FUN_005e2be4(long param_1)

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


/* ELF VA 0x004e2c40 | FUN_005e2c40 */

void FUN_005e2c40(long param_1)

{
  FUN_005ea714(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x004e2c4c | FUN_005e2c4c */

void FUN_005e2c4c(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
                    /* try { // try from 005e2c54 to 006e2c63 has its CatchHandler @ 005e2c90 */
  __ptr = (void *)param_1[2];
                    /* try { // try from 005e2c64 to 006e2cbb has its CatchHandler @ 005e2bd8 */
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
                    /* catch() { ... } // from try @ 005e2c54 with catch @ 005e2c90 */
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


/* ELF VA 0x004e2cc8 | FUN_005e2cc8 */

void FUN_005e2cc8(long param_1)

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


/* ELF VA 0x004e2d24 | FUN_005e2d24 */

void FUN_005e2d24(long param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x004e2d3c | FUN_005e2d3c */

void FUN_005e2d3c(undefined8 *param_1)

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


/* ELF VA 0x004e2d58 | FUN_005e2d58 */

void FUN_005e2d58(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  
  if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
    free(*(void **)(param_1 + 0xd0));
  }
  pvVar3 = *(void **)(param_1 + 0xa8);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0xb0);
    __ptr = pvVar3;
    if (pvVar4 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar4 + -0x28) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar4 + -0x40);
        }
        else {
          free(*(void **)((long)pvVar4 + -0x18));
          bVar1 = *(byte *)((long)pvVar4 + -0x40);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar4 + -0x30));
        }
        pvVar4 = (void *)((long)pvVar4 + -0x40);
      } while (pvVar4 != pvVar3);
      __ptr = *(void **)(param_1 + 0xa8);
    }
    *(void **)(param_1 + 0xb0) = pvVar3;
    free(__ptr);
  }
  puVar2 = *(void **)(param_1 + 0x90);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x68);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x40);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    FUN_005ea484(puVar2 + 2);
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  free(pvVar3);
  return;
}


/* ELF VA 0x004e2e90 | FUN_005e2e90 */

undefined8 FUN_005e2e90(long param_1,long *param_2,undefined1 *param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00828ec4(&DAT_0097b0ec);
  if (((DAT_00979e58 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00979e58), iVar8 != 0)) {
    lVar11 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar11;
    FUN_00850a04(&DAT_00979e58);
  }
  if (((*(byte *)(DAT_00979e50 + 0x8b3) & 1) == 0) ||
     (bVar7 = FUN_006424dc(), pcVar6 = DAT_00979e48, (bVar7 & DAT_00979e48 != (code *)0x0) == 0)) {
    uVar9 = FUN_0086ac5c(0x10);
    uVar10 = FUN_005e330c();
    FUN_008257ac(uVar9,uVar10);
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    uVar3 = *(uint *)(DAT_0095fff0 + 0x34d3154);
    if ((((int)uVar3 < 1) || (uVar3 < *(uint *)(param_1 + 0x1c))) ||
       (uVar3 < *(uint *)(param_1 + 0x20))) {
      uVar9 = FUN_0086ac5c(0x10);
      uVar10 = FUN_005e3450();
      FUN_008257ac(uVar9,uVar10);
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
      }
    }
    else if (((*(long *)(DAT_0095fff0 + 0x218ce98) == 0) ||
             (puVar13 = *(ulong **)(*(long *)(DAT_0095fff0 + 0x218ce98) + 0x18),
             puVar13 == (ulong *)0x0)) || ((int)puVar13[3] != 3)) {
      uVar9 = FUN_0086ac5c(0x10);
      uVar10 = FUN_005e3548();
      FUN_008257ac(uVar9,uVar10);
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
      }
    }
    else {
      plVar1 = (long *)*puVar13;
      plVar2 = (long *)puVar13[1];
      if ((((long *)((long)plVar1 - 1U) < plVar2) && ((ulong)((long)plVar2 - (long)plVar1) < 0x8001)
          ) && (((long)plVar2 - (long)plVar1 & 7U) == 0)) {
        for (; plVar1 < plVar2; plVar1 = plVar1 + 1) {
          lVar11 = *plVar1;
          if ((lVar11 != 0) && (*(long *)(lVar11 + 8) != 0)) {
            local_80 = 0;
            uStack_68 = 0;
            uStack_70 = 0;
            lStack_78 = (ulong)*(uint *)(param_1 + 0x18) << 0x20;
            lVar12 = *param_2;
            lVar5 = param_2[1];
            uStack_58 = 0;
            local_60 = 0;
            uStack_88 = 0;
            local_90 = 0;
            *param_3 = 0;
            uVar9 = (*pcVar6)(lVar11,lVar12 + 4,((int)lVar5 - (int)lVar12) + -4,&local_90,param_3);
            FUN_00828ef0(&DAT_0097b0ec);
            if (*(long *)(lVar4 + 0x28) == local_48) {
              return uVar9;
            }
            goto LAB_005e3250;
          }
        }
        uVar9 = FUN_0086ac5c(0x10);
        uVar10 = FUN_005e374c();
        FUN_008257ac(uVar9,uVar10);
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
        }
      }
      else {
        uVar9 = FUN_0086ac5c(0x10);
        uVar10 = FUN_005e3624();
        FUN_008257ac(uVar9,uVar10);
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
        }
      }
    }
  }
LAB_005e3250:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e3254 | FUN_005e3254 */

undefined8 FUN_005e3254(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_00979e58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979e58), iVar1 != 0)) {
    uVar2 = FUN_0086ab34(0x8d0);
                    /* try { // try from 005e32a4 to 006e32b3 has its CatchHandler @ 005e32e0 */
    FUN_005e6b80();
    DAT_00979e50 = uVar2;
                    /* try { // try from 005e32b4 to 006e330b has its CatchHandler @ 005e3228 */
    FUN_00850a04(&DAT_00979e58);
    return DAT_00979e50;
  }
  return DAT_00979e50;
}


/* ELF VA 0x004e330c | FUN_005e330c */

undefined8 * FUN_005e330c(void)

{
  int iVar1;
  
  if (((DAT_00979e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979e68), iVar1 != 0)) {
    FUN_005e6eb4();
    if (DAT_0097b7b6 != '\0') {
      DAT_0097b778 = DAT_0097b778 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b780 = DAT_0097b780 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7b6 = '\0';
      DAT_0097b7b0 = DAT_0097b7b0 ^ 0xa7;
      DAT_0097b7b1 = DAT_0097b7b1 ^ 0x51;
      DAT_0097b798 = DAT_0097b798 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7a0 = DAT_0097b7a0 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7b2 = DAT_0097b7b2 ^ 99;
      DAT_0097b788 = DAT_0097b788 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7b3 = DAT_0097b7b3 ^ 0x1d;
      DAT_0097b790 = DAT_0097b790 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7a8 = DAT_0097b7a8 ^ 0xe7ebe73b1d6351a7;
      DAT_0097b7b4 = DAT_0097b7b4 ^ 0x3b;
      DAT_0097b7b5 = DAT_0097b7b5 ^ 0xe7;
    }
    DAT_00979e60 = &DAT_0097b778;
    FUN_00850a04(&DAT_00979e68);
    return DAT_00979e60;
  }
  return DAT_00979e60;
}


/* ELF VA 0x004e3450 | FUN_005e3450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005e3450(void)

{
  int iVar1;
  
  if (((DAT_00979e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979e80), iVar1 != 0)) {
    FUN_005e71b8();
    if (DAT_0097ba52 != '\0') {
      DAT_0097ba52 = '\0';
      _DAT_0097ba10 = _DAT_0097ba10 ^ 0x8941a535a5cf3729;
      uRam000000000097ba18 = uRam000000000097ba18 ^ 0x8941a535a5cf3729;
      _DAT_0097ba20 = _DAT_0097ba20 ^ 0x8941a535a5cf3729;
      uRam000000000097ba28 = uRam000000000097ba28 ^ 0x8941a535a5cf3729;
      DAT_0097ba50 = DAT_0097ba50 ^ 0x29;
      DAT_0097ba51 = DAT_0097ba51 ^ 0x37;
      _DAT_0097ba30 = _DAT_0097ba30 ^ 0x8941a535a5cf3729;
      uRam000000000097ba38 = uRam000000000097ba38 ^ 0x8941a535a5cf3729;
      _DAT_0097ba40 = _DAT_0097ba40 ^ 0x8941a535a5cf3729;
      uRam000000000097ba48 = uRam000000000097ba48 ^ 0x8941a535a5cf3729;
                    /* try { // try from 005e34fc to 006e350b has its CatchHandler @ 005e3538 */
    }
                    /* try { // try from 005e350c to 006e3563 has its CatchHandler @ 005e3480 */
    DAT_00979e78 = &DAT_0097ba10;
    FUN_00850a04(&DAT_00979e80);
    return DAT_00979e78;
  }
                    /* catch() { ... } // from try @ 005e350c with catch @ 005e3480 */
  return DAT_00979e78;
}


/* ELF VA 0x004e3548 | FUN_005e3548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005e3548(void)

{
  int iVar1;
  
  if (((DAT_00979e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979e98), iVar1 != 0)) {
    FUN_005e74e0();
    if (DAT_0097b911 != '\0') {
      DAT_0097b911 = '\0';
      _DAT_0097b8d0 = _DAT_0097b8d0 ^ 0xcf47b51d415379d7;
      uRam000000000097b8d8 = uRam000000000097b8d8 ^ 0xcf47b51d415379d7;
      _DAT_0097b8e0 = _DAT_0097b8e0 ^ 0xcf47b51d415379d7;
      uRam000000000097b8e8 = uRam000000000097b8e8 ^ 0xcf47b51d415379d7;
      _DAT_0097b8f0 = _DAT_0097b8f0 ^ 0xcf47b51d415379d7;
      uRam000000000097b8f8 = uRam000000000097b8f8 ^ 0xcf47b51d415379d7;
      _DAT_0097b900 = _DAT_0097b900 ^ 0xcf47b51d415379d7;
      uRam000000000097b908 = uRam000000000097b908 ^ 0xcf47b51d415379d7;
      DAT_0097b910 = DAT_0097b910 ^ 0xd7;
    }
    DAT_00979e90 = &DAT_0097b8d0;
    FUN_00850a04(&DAT_00979e98);
    return DAT_00979e90;
  }
  return DAT_00979e90;
}


/* ELF VA 0x004e3624 | FUN_005e3624 */

undefined8 * FUN_005e3624(void)

{
  int iVar1;
  
  if (((DAT_00979eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979eb0), iVar1 != 0)) {
    FUN_005e7800();
    if (DAT_0097b734 != '\0') {
      DAT_0097b734 = '\0';
      DAT_0097b6f8 = DAT_0097b6f8 ^ 0xa341d30d891b0b13;
      DAT_0097b700 = DAT_0097b700 ^ 0xa341d30d891b0b13;
      DAT_0097b708 = DAT_0097b708 ^ 0xa341d30d891b0b13;
      DAT_0097b710 = DAT_0097b710 ^ 0xa341d30d891b0b13;
      DAT_0097b730 = DAT_0097b730 ^ 0x13;
      DAT_0097b731 = DAT_0097b731 ^ 0xb;
      DAT_0097b718 = DAT_0097b718 ^ 0xa341d30d891b0b13;
      DAT_0097b720 = DAT_0097b720 ^ 0xa341d30d891b0b13;
      DAT_0097b728 = DAT_0097b728 ^ 0xa341d30d891b0b13;
      DAT_0097b732 = DAT_0097b732 ^ 0x1b;
      DAT_0097b733 = DAT_0097b733 ^ 0x89;
    }
    DAT_00979ea8 = &DAT_0097b6f8;
    FUN_00850a04(&DAT_00979eb0);
    return DAT_00979ea8;
  }
  return DAT_00979ea8;
}


/* ELF VA 0x004e374c | FUN_005e374c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005e374c(void)

{
  int iVar1;
  
  if (((DAT_00979ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979ec8), iVar1 != 0)) {
    FUN_005e7af4();
    if (DAT_0097baa2 != '\0') {
      DAT_0097baa2 = '\0';
      _DAT_0097ba60 = _DAT_0097ba60 ^ 0x15d9978bdda32927;
      uRam000000000097ba68 = uRam000000000097ba68 ^ 0x15d9978bdda32927;
      _DAT_0097ba70 = _DAT_0097ba70 ^ 0x15d9978bdda32927;
      uRam000000000097ba78 = uRam000000000097ba78 ^ 0x15d9978bdda32927;
      DAT_0097baa0 = DAT_0097baa0 ^ 0x27;
      DAT_0097baa1 = DAT_0097baa1 ^ 0x29;
                    /* try { // try from 005e37e8 to 006e37f7 has its CatchHandler @ 005e3824 */
      _DAT_0097ba80 = _DAT_0097ba80 ^ 0x15d9978bdda32927;
      uRam000000000097ba88 = uRam000000000097ba88 ^ 0x15d9978bdda32927;
      _DAT_0097ba90 = _DAT_0097ba90 ^ 0x15d9978bdda32927;
      uRam000000000097ba98 = uRam000000000097ba98 ^ 0x15d9978bdda32927;
                    /* try { // try from 005e37f8 to 006e384f has its CatchHandler @ 005e376c */
    }
    DAT_00979ec0 = &DAT_0097ba60;
    FUN_00850a04(&DAT_00979ec8);
                    /* catch() { ... } // from try @ 005e37e8 with catch @ 005e3824 */
    return DAT_00979ec0;
  }
                    /* catch() { ... } // from try @ 005e37f8 with catch @ 005e376c */
  return DAT_00979ec0;
}


/* ELF VA 0x004e3844 | FUN_005e3844 */

void FUN_005e3844(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00979c90 != -1) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_00979c90,&local_38,FUN_005ea80c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e38c4 | FUN_005e38c4 */

void FUN_005e38c4(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 local_1f0 [2];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined8 uStack_137;
  undefined1 local_e0;
  undefined1 local_d8;
  undefined1 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e58), iVar2 != 0)) {
    lVar3 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar3;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar3 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  if ((*(char *)(lVar3 + 0x8b1) != '\0') &&
     (*(char *)(lVar3 + 0x11a) == '\0' && *(char *)(lVar3 + 0x119) == '\0')) {
    *(undefined1 *)(lVar3 + 0x11a) = 1;
    local_1f0[0] = 0;
    local_e0 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_137 = 0;
    uStack_13f = 0;
    uStack_138 = 0;
    local_d8 = 0;
    local_88 = 0;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1d0 = 0;
    local_1d8 = 0;
    uStack_1c0 = 0;
    local_1c8 = 0;
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1a0 = 0;
    local_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_170 = 0;
    local_178 = 0;
    local_80 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    uStack_50 = 0;
    local_58 = 0;
    uStack_40 = 0;
    uStack_48 = 0;
    FUN_005e3a54(lVar3 + 0x348,local_1f0);
    FUN_005e4368(local_1f0);
    FUN_00828680(lVar3 + 0x28);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    FUN_00828dbc(lVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e3a54 | FUN_005e3a54 */

void FUN_005e3a54(long *param_1,undefined8 *param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar16 = (undefined8 *)param_1[2];
  puVar8 = (undefined8 *)param_1[1];
  uVar5 = param_1[4];
  uVar6 = (long)puVar16 - (long)puVar8;
  lVar7 = 0;
  if (uVar6 != 0) {
    lVar7 = ((long)puVar16 - (long)puVar8) * 2 + -1;
  }
  if (lVar7 != param_1[5] + uVar5) goto LAB_005e3fec;
  if (uVar5 < 0x10) {
    puVar12 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[3];
    if ((ulong)((long)puVar11 - (long)puVar12) <= uVar6) {
      uVar5 = (long)puVar11 - (long)puVar12 >> 2;
      if (puVar11 == puVar12) {
        uVar5 = 1;
      }
      if (uVar5 >> 0x3d != 0) goto LAB_005e4300;
      puVar2 = (undefined8 *)FUN_0086ab34(uVar5 << 3);
      uVar15 = FUN_0086ab34(0x1b80);
      puVar12 = puVar2 + uVar5;
      puVar11 = (undefined8 *)((long)puVar2 + uVar6);
      if (puVar11 == puVar12) {
        if (0 < (long)uVar6) {
          puVar13 = (undefined8 *)((long)puVar11 - ((uVar6 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar13 = uVar15;
          puVar12 = puVar11;
          puVar11 = puVar13;
          goto joined_r0x005e3c2c;
        }
        uVar6 = (long)uVar6 >> 2;
        if (puVar16 == puVar8) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        puVar3 = (undefined8 *)FUN_0086ab34(uVar6 << 3);
        puVar12 = puVar3 + uVar6;
        puVar11 = puVar3 + (uVar6 >> 2);
        free(puVar2);
        puVar8 = (undefined8 *)param_1[1];
        puVar16 = (undefined8 *)param_1[2];
        puVar13 = puVar11 + 1;
        *puVar11 = uVar15;
        puVar2 = puVar3;
        puVar17 = puVar13;
        if (puVar16 != puVar8) goto LAB_005e3e2c;
      }
      else {
                    /* try { // try from 005e3b90 to 006e3b9f has its CatchHandler @ 005e3bcc */
        *puVar11 = uVar15;
                    /* try { // try from 005e3ba0 to 006e3bf7 has its CatchHandler @ 005e3b14 */
joined_r0x005e3c2c:
        puVar13 = puVar11 + 1;
        puVar3 = puVar2;
        puVar17 = puVar13;
        if (puVar16 != puVar8) {
LAB_005e3e2c:
          do {
            puVar8 = puVar11;
            puVar13 = puVar17;
            if (puVar11 == puVar3) {
                    /* catch() { ... } // from try @ 005e3df8 with catch @ 005e3e34 */
              if (puVar17 < puVar12) {
                lVar7 = (long)puVar12 - (long)puVar17 >> 3;
                uVar6 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar6 = lVar7 + 1;
                }
                puVar13 = puVar17 + (uVar6 >> 1);
                puVar8 = (undefined8 *)((long)puVar13 - ((long)puVar17 - (long)puVar11));
                puVar3 = puVar17;
                if ((long)puVar17 - (long)puVar11 != 0) {
                  memmove(puVar8,puVar11,(long)puVar17 - (long)puVar11);
                  puVar3 = puVar11;
                }
              }
              else {
                uVar6 = (long)puVar12 - (long)puVar11 >> 2;
                if ((long)puVar12 - (long)puVar11 == 0) {
                  uVar6 = 1;
                }
                if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                puVar3 = (undefined8 *)FUN_0086ab34(uVar6 << 3);
                uVar5 = uVar6 + 3 >> 2;
                lVar7 = (long)puVar17 - (long)puVar11;
                puVar8 = puVar3 + uVar5;
                puVar13 = puVar8;
                if (lVar7 != 0) {
                  puVar13 = (undefined8 *)((long)puVar8 + lVar7);
                  puVar12 = puVar8;
                  puVar2 = puVar11;
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar3 + (uVar5 * 8 - (long)puVar11))) {
                    puVar12 = puVar11 + 2;
                    puVar2 = puVar3 + uVar5 + 2;
                    uVar5 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar5 & 0x3ffffffffffffffc;
                    uVar14 = uVar10;
                    do {
                      puVar17 = puVar12 + -1;
                      uVar15 = puVar12[-2];
                      uVar19 = puVar12[1];
                      uVar18 = *puVar12;
                      uVar14 = uVar14 - 4;
                      puVar12 = puVar12 + 4;
                      puVar2[-1] = *puVar17;
                      puVar2[-2] = uVar15;
                      puVar2[1] = uVar19;
                      *puVar2 = uVar18;
                      puVar2 = puVar2 + 4;
                    } while (uVar14 != 0);
                    puVar12 = puVar8 + uVar10;
                    puVar2 = puVar11 + uVar10;
                    if (uVar5 == uVar10) goto LAB_005e3f40;
                  }
                  do {
                    puVar17 = puVar12 + 1;
                    *puVar12 = *puVar2;
                    puVar12 = puVar17;
                    puVar2 = puVar2 + 1;
                  } while (puVar17 != puVar13);
                }
LAB_005e3f40:
                puVar12 = puVar3 + uVar6;
                free(puVar11);
              }
            }
            puVar16 = puVar16 + -1;
            puVar11 = puVar8 + -1;
            *puVar11 = *puVar16;
            puVar2 = puVar3;
            puVar17 = puVar13;
          } while (puVar16 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar2;
      param_1[1] = (long)puVar11;
                    /* try { // try from 005e3df8 to 006e3e07 has its CatchHandler @ 005e3e34 */
      param_1[2] = (long)puVar13;
      param_1[3] = (long)puVar12;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_005e3fec;
    }
    uVar15 = FUN_0086ab34(0x1b80);
    if (puVar11 == puVar16) {
      puVar2 = puVar8;
      if (puVar8 == puVar12) {
        uVar5 = (long)puVar11 - (long)puVar8 >> 2;
        if (puVar16 == puVar8) {
          uVar5 = 1;
        }
        if (uVar5 >> 0x3d != 0) goto LAB_005e4300;
        uVar14 = uVar5 + 3 >> 2;
        lVar7 = FUN_0086ab34(uVar5 * 8);
        puVar2 = (undefined8 *)(lVar7 + uVar14 * 8);
        puVar11 = puVar2;
        if ((long)puVar16 - (long)puVar8 != 0) {
          uVar10 = ((long)puVar16 - (long)puVar8) - 8;
          puVar11 = (undefined8 *)((long)puVar2 + uVar6);
          puVar16 = puVar2;
          puVar12 = puVar8;
          if ((0x37 < uVar10) && (lVar4 = uVar14 * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)puVar8)))
          {
            puVar16 = puVar8 + 2;
            puVar12 = (undefined8 *)(lVar4 + 0x10);
            uVar6 = (uVar10 >> 3) + 1;
            uVar10 = uVar6 & 0x3ffffffffffffffc;
            uVar14 = uVar10;
            do {
              puVar13 = puVar16 + -1;
              uVar18 = puVar16[-2];
              uVar20 = puVar16[1];
              uVar19 = *puVar16;
              uVar14 = uVar14 - 4;
              puVar16 = puVar16 + 4;
              puVar12[-1] = *puVar13;
              puVar12[-2] = uVar18;
              puVar12[1] = uVar20;
              *puVar12 = uVar19;
              puVar12 = puVar12 + 4;
            } while (uVar14 != 0);
            puVar16 = puVar2 + uVar10;
            puVar12 = puVar8 + uVar10;
            if (uVar6 == uVar10) goto LAB_005e3d08;
          }
          do {
            puVar13 = puVar16 + 1;
            *puVar16 = *puVar12;
            puVar16 = puVar13;
            puVar12 = puVar12 + 1;
          } while (puVar13 != puVar11);
        }
LAB_005e3d08:
        *param_1 = lVar7;
        param_1[1] = (long)puVar2;
        param_1[2] = (long)puVar11;
        param_1[3] = lVar7 + uVar5 * 8;
        if (puVar8 != (undefined8 *)0x0) {
          free(puVar8);
          puVar2 = (undefined8 *)param_1[1];
        }
      }
      puVar2[-1] = uVar15;
      puVar16 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
      param_1[1] = (long)(puVar16 + -1);
      uVar15 = puVar16[-1];
      param_1[1] = (long)puVar16;
      if (puVar8 == (undefined8 *)param_1[3]) {
        puVar11 = (undefined8 *)*param_1;
        if (puVar16 < puVar11 || (long)puVar16 - (long)puVar11 == 0) {
          uVar6 = (long)puVar8 - (long)puVar11 >> 2;
          if ((long)puVar8 - (long)puVar11 == 0) {
            uVar6 = 1;
          }
          if (uVar6 >> 0x3d != 0) {
LAB_005e4300:
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          lVar4 = FUN_0086ab34(uVar6 * 8);
          puVar12 = (undefined8 *)(lVar4 + (uVar6 >> 2) * 8);
          lVar7 = (long)puVar8 - (long)puVar16;
          puVar8 = puVar12;
          if (lVar7 != 0) {
            puVar8 = (undefined8 *)((long)puVar12 + lVar7);
            puVar2 = puVar12;
                    /* catch() { ... } // from try @ 005e4308 with catch @ 005e4278 */
            if ((0x37 < lVar7 - 8U) &&
               (lVar9 = (uVar6 >> 2) * 8 + lVar4, 0x1f < (ulong)(lVar9 - (long)puVar16))) {
              puVar2 = puVar16 + 2;
              puVar13 = (undefined8 *)(lVar9 + 0x10);
              uVar5 = (lVar7 - 8U >> 3) + 1;
              uVar10 = uVar5 & 0x3ffffffffffffffc;
              puVar16 = puVar16 + uVar10;
              uVar14 = uVar10;
              do {
                puVar3 = puVar2 + -1;
                uVar18 = puVar2[-2];
                uVar20 = puVar2[1];
                uVar19 = *puVar2;
                uVar14 = uVar14 - 4;
                puVar2 = puVar2 + 4;
                puVar13[-1] = *puVar3;
                puVar13[-2] = uVar18;
                puVar13[1] = uVar20;
                *puVar13 = uVar19;
                puVar13 = puVar13 + 4;
              } while (uVar14 != 0);
              puVar2 = puVar12 + uVar10;
              if (uVar5 == uVar10) goto LAB_005e42dc;
            }
            do {
              puVar13 = puVar2 + 1;
              *puVar2 = *puVar16;
              puVar2 = puVar13;
              puVar16 = puVar16 + 1;
            } while (puVar13 != puVar8);
          }
LAB_005e42dc:
          *param_1 = lVar4;
          param_1[1] = (long)puVar12;
          param_1[2] = (long)puVar8;
          param_1[3] = lVar4 + uVar6 * 8;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
            puVar8 = (undefined8 *)param_1[2];
          }
        }
        else {
          lVar4 = (long)puVar16 - (long)puVar11 >> 3;
          lVar7 = lVar4 + 2;
          if (-2 < lVar4) {
            lVar7 = lVar4 + 1;
          }
          sVar1 = (long)puVar8 - (long)puVar16;
          puVar8 = puVar16 + -(lVar7 >> 1);
          if (sVar1 != 0) {
                    /* catch() { ... } // from try @ 005e3e08 with catch @ 005e3d7c */
            memmove(puVar8,puVar16,sVar1);
            puVar16 = (undefined8 *)param_1[1];
          }
          puVar8 = (undefined8 *)((long)puVar8 + sVar1);
          param_1[1] = (long)(puVar16 + -(lVar7 >> 1));
          param_1[2] = (long)puVar8;
        }
      }
      *puVar8 = uVar15;
                    /* try { // try from 005e42f8 to 006e4307 has its CatchHandler @ 005e4334 */
    }
    else {
      *puVar16 = uVar15;
    }
  }
  else {
    param_1[4] = uVar5 - 0x10;
    puVar11 = puVar8 + 1;
    uVar15 = *puVar8;
    param_1[1] = (long)puVar11;
    if (puVar16 == (undefined8 *)param_1[3]) {
      puVar12 = (undefined8 *)*param_1;
      if (puVar11 < puVar12 || (long)puVar11 - (long)puVar12 == 0) {
        uVar5 = (long)puVar16 - (long)puVar12 >> 2;
        if ((long)puVar16 - (long)puVar12 == 0) {
          uVar5 = 1;
        }
        if (uVar5 >> 0x3d != 0) goto LAB_005e4300;
        lVar7 = FUN_0086ab34(uVar5 * 8);
                    /* catch() { ... } // from try @ 005e3b90 with catch @ 005e3bcc */
        puVar2 = (undefined8 *)(lVar7 + (uVar5 >> 2) * 8);
        puVar13 = puVar2;
        if ((long)puVar16 - (long)puVar11 != 0) {
          puVar13 = (undefined8 *)((long)puVar2 + ((long)puVar16 - (long)puVar11));
          puVar16 = puVar2;
          if ((0x47 < uVar6 - 0x10) &&
             (lVar4 = (uVar5 >> 2) * 8 + lVar7, 0x1f < (lVar4 - (long)puVar8) - 8U)) {
            puVar16 = (undefined8 *)(lVar4 + 0x10);
            uVar6 = (uVar6 - 0x10 >> 3) + 1;
            uVar10 = uVar6 & 0x3ffffffffffffffc;
            puVar11 = puVar11 + uVar10;
            puVar8 = puVar8 + 3;
            uVar14 = uVar10;
            do {
              puVar3 = puVar8 + -1;
              uVar18 = puVar8[-2];
              uVar20 = puVar8[1];
              uVar19 = *puVar8;
              uVar14 = uVar14 - 4;
              puVar8 = puVar8 + 4;
              puVar16[-1] = *puVar3;
              puVar16[-2] = uVar18;
              puVar16[1] = uVar20;
              *puVar16 = uVar19;
              puVar16 = puVar16 + 4;
            } while (uVar14 != 0);
            puVar16 = puVar2 + uVar10;
            if (uVar6 == uVar10) goto LAB_005e3fc8;
          }
          do {
            puVar8 = puVar16 + 1;
            *puVar16 = *puVar11;
            puVar16 = puVar8;
            puVar11 = puVar11 + 1;
          } while (puVar8 != puVar13);
        }
LAB_005e3fc8:
        *param_1 = lVar7;
        param_1[1] = (long)puVar2;
        param_1[2] = (long)puVar13;
        param_1[3] = lVar7 + uVar5 * 8;
        free(puVar12);
        puVar16 = (undefined8 *)param_1[2];
      }
      else {
        lVar4 = (long)puVar11 - (long)puVar12 >> 3;
        lVar7 = lVar4 + 2;
        if (-2 < lVar4) {
          lVar7 = lVar4 + 1;
        }
        sVar1 = (long)puVar16 - (long)puVar11;
        if (sVar1 != 0) {
          memmove(puVar11 + -(lVar7 >> 1),puVar11,sVar1);
          puVar16 = (undefined8 *)param_1[1];
        }
                    /* catch() { ... } // from try @ 005e3ba0 with catch @ 005e3b14 */
        puVar8 = puVar16 + -(lVar7 >> 1);
        puVar16 = (undefined8 *)((long)(puVar11 + -(lVar7 >> 1)) + sVar1);
        param_1[1] = (long)puVar8;
        param_1[2] = (long)puVar16;
      }
    }
                    /* catch() { ... } // from try @ 005e4068 with catch @ 005e3fdc */
    *puVar16 = uVar15;
  }
  param_1[2] = param_1[2] + 8;
LAB_005e3fec:
  uVar19 = *param_2;
  uVar18 = param_2[3];
  uVar15 = param_2[2];
  uVar6 = param_1[5] + param_1[4] & 0xf;
  lVar7 = *(long *)(param_1[1] + ((ulong)(param_1[5] + param_1[4]) >> 1 & 0x7ffffffffffffff8));
  puVar8 = (undefined8 *)(lVar7 + uVar6 * 0x1b8);
  puVar8[1] = param_2[1];
  *puVar8 = uVar19;
  puVar8[3] = uVar18;
  puVar8[2] = uVar15;
  uVar18 = param_2[5];
  uVar15 = param_2[4];
  puVar8[6] = param_2[6];
  puVar8[5] = uVar18;
  puVar8[4] = uVar15;
  uVar18 = param_2[8];
  uVar15 = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  puVar8[9] = param_2[9];
  puVar8[8] = uVar18;
  puVar8[7] = uVar15;
  uVar18 = param_2[0xb];
  uVar15 = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[7] = 0;
  puVar8[0xc] = param_2[0xc];
                    /* try { // try from 005e4058 to 006e4067 has its CatchHandler @ 005e4094 */
  puVar8[0xb] = uVar18;
  puVar8[10] = uVar15;
  uVar18 = param_2[0xe];
  uVar15 = param_2[0xd];
  param_2[10] = 0;
  param_2[0xb] = 0;
                    /* try { // try from 005e4068 to 006e40bf has its CatchHandler @ 005e3fdc */
  param_2[0xc] = 0;
  puVar8[0xf] = param_2[0xf];
  puVar8[0xe] = uVar18;
  puVar8[0xd] = uVar15;
  uVar18 = param_2[0x11];
  uVar15 = param_2[0x10];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  puVar8[0x12] = param_2[0x12];
  puVar8[0x11] = uVar18;
  puVar8[0x10] = uVar15;
  uVar18 = param_2[0x14];
  uVar15 = param_2[0x13];
                    /* catch() { ... } // from try @ 005e4058 with catch @ 005e4094 */
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  puVar8[0x15] = param_2[0x15];
  puVar8[0x14] = uVar18;
  puVar8[0x13] = uVar15;
  uVar15 = param_2[0x16];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  puVar8[0x17] = param_2[0x17];
  puVar8[0x16] = uVar15;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  *(undefined1 *)(puVar8 + 0x18) = 0;
  *(undefined1 *)(puVar8 + 0x22) = 0;
  if (*(char *)(param_2 + 0x22) != '\0') {
    uVar18 = param_2[0x19];
    uVar15 = param_2[0x18];
    puVar8[0x1a] = param_2[0x1a];
    puVar8[0x19] = uVar18;
    puVar8[0x18] = uVar15;
    lVar4 = lVar7 + uVar6 * 0x1b8;
    uVar18 = param_2[0x1c];
    uVar15 = param_2[0x1b];
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x18] = 0;
    *(undefined8 *)(lVar4 + 0xe8) = param_2[0x1d];
    *(undefined8 *)(lVar4 + 0xe0) = uVar18;
    *(undefined8 *)(lVar4 + 0xd8) = uVar15;
    uVar15 = *(undefined8 *)((long)param_2 + 0xfc);
    uVar19 = param_2[0x1f];
    uVar18 = param_2[0x1e];
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1b] = 0;
    *(undefined8 *)(lVar4 + 0x104) = *(undefined8 *)((long)param_2 + 0x104);
    *(undefined8 *)(lVar4 + 0xfc) = uVar15;
    *(undefined8 *)(lVar4 + 0xf8) = uVar19;
    *(undefined8 *)(lVar4 + 0xf0) = uVar18;
    *(undefined1 *)(puVar8 + 0x22) = 1;
  }
  lVar4 = lVar7 + uVar6 * 0x1b8;
  *(undefined1 *)(lVar4 + 0x118) = 0;
  *(undefined1 *)(lVar4 + 0x168) = 0;
  if (*(char *)(param_2 + 0x2d) != '\0') {
    uVar18 = param_2[0x24];
    uVar15 = param_2[0x23];
    *(undefined8 *)(lVar4 + 0x128) = param_2[0x25];
    *(undefined8 *)(lVar4 + 0x120) = uVar18;
    *(undefined8 *)(lVar4 + 0x118) = uVar15;
    lVar9 = lVar7 + uVar6 * 0x1b8;
    uVar18 = param_2[0x27];
    uVar15 = param_2[0x26];
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x23] = 0;
    *(undefined8 *)(lVar9 + 0x140) = param_2[0x28];
    *(undefined8 *)(lVar9 + 0x138) = uVar18;
    *(undefined8 *)(lVar9 + 0x130) = uVar15;
    uVar15 = *(undefined8 *)((long)param_2 + 0x154);
    uVar19 = param_2[0x2a];
    uVar18 = param_2[0x29];
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
    *(undefined8 *)(lVar9 + 0x15c) = *(undefined8 *)((long)param_2 + 0x15c);
    *(undefined8 *)(lVar9 + 0x154) = uVar15;
    *(undefined8 *)(lVar9 + 0x150) = uVar19;
    *(undefined8 *)(lVar9 + 0x148) = uVar18;
    *(undefined1 *)(lVar4 + 0x168) = 1;
  }
  lVar7 = lVar7 + uVar6 * 0x1b8;
  *(undefined4 *)(lVar7 + 0x170) = *(undefined4 *)(param_2 + 0x2e);
  uVar18 = param_2[0x30];
  uVar15 = param_2[0x2f];
  *(undefined8 *)(lVar7 + 0x188) = param_2[0x31];
  *(undefined8 *)(lVar7 + 0x180) = uVar18;
  *(undefined8 *)(lVar7 + 0x178) = uVar15;
  uVar18 = param_2[0x33];
  uVar15 = param_2[0x32];
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x2f] = 0;
  *(undefined8 *)(lVar7 + 0x1a0) = param_2[0x34];
  *(undefined8 *)(lVar7 + 0x198) = uVar18;
  *(undefined8 *)(lVar7 + 400) = uVar15;
  uVar15 = param_2[0x35];
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x32] = 0;
  *(undefined8 *)(lVar7 + 0x1b0) = param_2[0x36];
  *(undefined8 *)(lVar7 + 0x1a8) = uVar15;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_1[5] = param_1[5] + 1;
  return;
}


/* ELF VA 0x004e4368 | FUN_005e4368 */

/* WARNING: Type propagation algorithm not settling */

void FUN_005e4368(long param_1)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x1b0);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    bVar1 = *(byte *)(param_1 + 400);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
    bVar1 = *(byte *)(param_1 + 400);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x178);
  }
  else {
    free(*(void **)(param_1 + 0x1a0));
    bVar1 = *(byte *)(param_1 + 0x178);
  }
  if ((bVar1 & 1) == 0) {
    cVar2 = *(char *)(param_1 + 0x168);
  }
  else {
    free(*(void **)(param_1 + 0x188));
    cVar2 = *(char *)(param_1 + 0x168);
  }
  if (cVar2 != '\0') {
    if ((*(byte *)(param_1 + 0x130) & 1) != 0) {
      free(*(void **)(param_1 + 0x140));
    }
    if ((*(byte *)(param_1 + 0x118) & 1) != 0) {
      free(*(void **)(param_1 + 0x128));
    }
  }
  if (*(char *)(param_1 + 0x110) != '\0') {
    if ((*(byte *)(param_1 + 0xd8) & 1) != 0) {
      free(*(void **)(param_1 + 0xe8));
    }
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      free(*(void **)(param_1 + 0xd0));
    }
  }
  plVar4 = *(long **)(param_1 + 0xb8);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x80);
  }
  else {
    free(*(void **)(param_1 + 0xa8));
    bVar1 = *(byte *)(param_1 + 0x80);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  else {
    free(*(void **)(param_1 + 0x90));
    bVar1 = *(byte *)(param_1 + 0x68);
  }
                    /* catch() { ... } // from try @ 005e44e8 with catch @ 005e4464 */
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  else {
    free(*(void **)(param_1 + 0x78));
                    /* try { // try from 005e44d8 to 006e44e7 has its CatchHandler @ 005e4514 */
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  else {
    free(*(void **)(param_1 + 0x60));
                    /* try { // try from 005e44e8 to 006e453f has its CatchHandler @ 005e4464 */
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x30));
  return;
}


/* ELF VA 0x004e4514 | FUN_005e4514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e4514(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  size_t __n;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined4 uVar7;
  long *plVar8;
  ulong local_a0;
  undefined1 local_98;
  undefined4 uStack_97;
  undefined2 uStack_93;
  undefined1 uStack_91;
  void *pvStack_90;
  undefined8 local_88;
  undefined8 local_80;
  size_t sStack_78;
  void *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00979e58), iVar3 != 0)) {
    lVar6 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar6;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar6 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  uVar7 = 0;
  if ((param_1 != 0) && (*(char *)(lVar6 + 0x8b1) != '\0')) {
    if ((*(char *)(lVar6 + 0x119) == '\0' && *(char *)(lVar6 + 0x11a) == '\0') &&
       (*(char *)(lVar6 + 0x118) != '\0')) {
      if (*(int *)(lVar6 + 0x58) - 1U < 3) {
        *(undefined8 *)(lVar6 + 0x2c0) = 0;
        if ((*(byte *)(lVar6 + 0x2c8) & 1) != 0) {
          free(*(void **)(lVar6 + 0x2d8));
        }
        *(undefined1 *)(lVar6 + 0x2c8) = 8;
        *(undefined4 *)(lVar6 + 0x2c9) = 0x656c6469;
        *(undefined1 *)(lVar6 + 0x2cd) = 0;
        if ((*(byte *)(lVar6 + 0x2e0) & 1) != 0) {
          free(*(void **)(lVar6 + 0x2f0));
        }
        *(undefined8 *)(lVar6 + 0x300) = 0;
        *(ulong *)(lVar6 + 0x2c0) = param_1;
        *(undefined8 *)(lVar6 + 0x2e8) = 0;
        *(undefined8 *)(lVar6 + 0x2e0) = 0;
        *(undefined8 *)(lVar6 + 0x2f8) = 0;
        *(undefined8 *)(lVar6 + 0x2f0) = 0;
        thunk_FUN_00826214(lVar6 + 0x2c8,"reserved");
                    /* catch() { ... } // from try @ 005e46a0 with catch @ 005e4604 */
        *(undefined1 *)(lVar6 + 0x328) = 0;
        *(undefined4 *)(lVar6 + 0x32c) = 0;
        *(undefined1 *)(lVar6 + 0x329) = *(undefined1 *)(lVar6 + 0x118);
        if ((*(byte *)(lVar6 + 0x330) & 1) == 0) {
          *(undefined2 *)(lVar6 + 0x330) = 0;
        }
        else {
          **(undefined1 **)(lVar6 + 0x340) = 0;
          *(undefined8 *)(lVar6 + 0x338) = 0;
        }
        plVar8 = *(long **)(lVar6 + 0x310);
        *(undefined8 *)(lVar6 + 0x308) = 0;
        *(undefined8 *)(lVar6 + 0x310) = 0;
        if ((plVar8 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1), lVar4 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_00825464(plVar8);
        }
        plVar8 = *(long **)(lVar6 + 800);
        *(undefined8 *)(lVar6 + 0x318) = 0;
        *(undefined8 *)(lVar6 + 800) = 0;
        if ((plVar8 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1), lVar4 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_00825464(plVar8);
        }
        uVar7 = 1;
        *(undefined1 *)(lVar6 + 0x119) = 1;
        if (*(char *)(lVar6 + 0x329) == '\0') {
          uVar7 = 2;
        }
      }
      else {
        local_98 = 0xc;
        uStack_97 = 0x6c696166;
        uStack_93 = 0x6465;
        uStack_91 = 0;
                    /* try { // try from 005e4690 to 006e469f has its CatchHandler @ 005e46cc */
        local_a0 = param_1;
        if (((DAT_00979ee0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00979ee0), iVar3 != 0)) {
          FUN_005e7e6c();
          if (DAT_0097c433 != '\0') {
            _DAT_0097c3b0 = _DAT_0097c3b0 ^ 0x8d71379901e7d3d5;
            uRam000000000097c3b8 = uRam000000000097c3b8 ^ 0x8d71379901e7d3d5;
            _DAT_0097c3c0 = _DAT_0097c3c0 ^ 0x8d71379901e7d3d5;
            uRam000000000097c3c8 = uRam000000000097c3c8 ^ 0x8d71379901e7d3d5;
            DAT_0097c433 = '\0';
            _DAT_0097c3d0 = _DAT_0097c3d0 ^ 0x8d71379901e7d3d5;
            uRam000000000097c3d8 = uRam000000000097c3d8 ^ 0x8d71379901e7d3d5;
            _DAT_0097c3e0 = _DAT_0097c3e0 ^ 0x8d71379901e7d3d5;
            uRam000000000097c3e8 = uRam000000000097c3e8 ^ 0x8d71379901e7d3d5;
            _DAT_0097c3f0 = _DAT_0097c3f0 ^ 0x8d71379901e7d3d5;
            uRam000000000097c3f8 = uRam000000000097c3f8 ^ 0x8d71379901e7d3d5;
            _DAT_0097c400 = _DAT_0097c400 ^ 0x8d71379901e7d3d5;
            uRam000000000097c408 = uRam000000000097c408 ^ 0x8d71379901e7d3d5;
            DAT_0097c42f._3_1_ = DAT_0097c42f._3_1_ ^ 0xe7;
            DAT_0097c42f._1_1_ = DAT_0097c42f._1_1_ ^ 0xd5;
            DAT_0097c42f._2_1_ = DAT_0097c42f._2_1_ ^ 0xd3;
            _DAT_0097c410 = _DAT_0097c410 ^ 0x8d71379901e7d3d5;
            uRam000000000097c418 = uRam000000000097c418 ^ 0x8d71379901e7d3d5;
            _DAT_0097c420 = _DAT_0097c420 ^ 0x8d71379901e7d3d5;
            uRam000000000097c428 = uRam000000000097c428 ^ 0x8d71379901e7d3d5;
          }
          DAT_00979ed8 = &DAT_0097c3b0;
          FUN_00850a04(&DAT_00979ee0);
        }
        __src = DAT_00979ed8;
                    /* try { // try from 005e46a0 to 006e46f7 has its CatchHandler @ 005e4604 */
        __n = strlen(DAT_00979ed8);
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_80);
          }
          goto LAB_005e49e8;
        }
        if (__n < 0x17) {
          pvVar5 = (void *)((long)&local_80 + 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
                    /* catch() { ... } // from try @ 005e4690 with catch @ 005e46cc */
          if (__n != 0) goto LAB_005e4788;
        }
        else {
          uVar1 = (__n | 0xf) + 1;
          pvVar5 = (void *)FUN_0086ab34(uVar1);
          local_80 = uVar1 | 1;
          sStack_78 = __n;
          local_70 = pvVar5;
LAB_005e4788:
          memmove(pvVar5,__src,__n);
        }
        *(undefined1 *)((long)pvVar5 + __n) = 0;
        local_68 = 0;
        uStack_60 = 0;
        *(ulong *)(lVar6 + 0x2c0) = local_a0;
        if ((*(byte *)(lVar6 + 0x2c8) & 1) != 0) {
          free(*(void **)(lVar6 + 0x2d8));
        }
        *(void **)(lVar6 + 0x2d0) = pvStack_90;
        *(ulong *)(lVar6 + 0x2c8) =
             CONCAT17(uStack_91,CONCAT25(uStack_93,CONCAT41(uStack_97,local_98)));
        *(undefined8 *)(lVar6 + 0x2d8) = local_88;
        if ((*(byte *)(lVar6 + 0x2e0) & 1) != 0) {
          free(*(void **)(lVar6 + 0x2f0));
        }
        *(undefined8 *)(lVar6 + 0x300) = 0;
        *(size_t *)(lVar6 + 0x2e8) = sStack_78;
        *(ulong *)(lVar6 + 0x2e0) = local_80;
        *(void **)(lVar6 + 0x2f0) = local_70;
        uVar1 = (ulong)(*(byte *)(lVar6 + 0x60) >> 1);
        if ((*(byte *)(lVar6 + 0x60) & 1) != 0) {
          uVar1 = *(ulong *)(lVar6 + 0x68);
        }
        *(undefined8 *)(lVar6 + 0x2f8) = 0;
        if (uVar1 != 0) {
          FUN_0081c2fc(&local_a0,&DAT_00173bcd,lVar6 + 0x60);
          uVar1 = local_a0 >> 1 & 0x7f;
          pvVar5 = (void *)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            uVar1 = CONCAT17(uStack_91,CONCAT25(uStack_93,CONCAT41(uStack_97,local_98)));
            pvVar5 = pvStack_90;
          }
          FUN_0081b7f0((ulong *)(lVar6 + 0x2e0),pvVar5,uVar1);
          if ((local_a0 & 1) != 0) {
            free(pvStack_90);
          }
        }
        uVar7 = 0xffffffff;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  FUN_00828dbc(lVar6);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar7;
  }
LAB_005e49e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e49ec | FUN_005e49ec */

void FUN_005e49ec(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x004e4a0c | FUN_005e4a0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4a0c(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 local_1f0 [2];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined8 uStack_137;
  undefined1 local_e0;
  undefined1 local_d8;
  undefined1 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_00511a08();
  if (lVar3 != 0) {
    if (((DAT_00979e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e58), iVar2 != 0)) {
      lVar4 = FUN_0086ab34(0x8d0);
                    /* catch() { ... } // from try @ 005e4ba0 with catch @ 005e4bdc */
      FUN_005e6b80();
      DAT_00979e50 = lVar4;
      FUN_00850a04(&DAT_00979e58);
    }
    lVar4 = DAT_00979e50;
    FUN_00828d90(DAT_00979e50);
    if ((((*(char *)(lVar4 + 0x8b1) == '\0') || (*(char *)(lVar4 + 0x118) == '\0')) ||
        (*(char *)(lVar4 + 0x119) != '\0')) ||
       ((*(char *)(lVar4 + 0x11a) != '\0' || (*(int *)(lVar4 + 0x58) != 4)))) {
      FUN_00511cb0(lVar3);
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_005e4bc0;
    }
    else {
      *(long *)(lVar4 + 0x2b8) = lVar3;
      *(undefined2 *)(lVar4 + 0x119) = 0x101;
      *(undefined4 *)(lVar4 + 0x58) = 0;
      if ((*(byte *)(lVar4 + 0xe8) & 1) == 0) {
        *(undefined2 *)(lVar4 + 0xe8) = 0;
      }
      else {
        **(undefined1 **)(lVar4 + 0xf8) = 0;
        *(undefined8 *)(lVar4 + 0xf0) = 0;
      }
                    /* catch() { ... } // from try @ 005e4bb0 with catch @ 005e4b1c */
      if (((DAT_00979ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979ef8), iVar2 != 0)) {
        FUN_005e7f30();
        if (DAT_0097bbe5 != '\0') {
          DAT_0097bbe5 = '\0';
          _DAT_0097bba0 = _DAT_0097bba0 ^ 0x21a75d590573ad3b;
          uRam000000000097bba8 = uRam000000000097bba8 ^ 0x21a75d590573ad3b;
          _DAT_0097bbb0 = _DAT_0097bbb0 ^ 0x21a75d590573ad3b;
          uRam000000000097bbb8 = uRam000000000097bbb8 ^ 0x21a75d590573ad3b;
          DAT_0097bbe4 = DAT_0097bbe4 ^ 0x59;
          DAT_0097bbe0 = DAT_0097bbe0 ^ 0x573ad3b;
          _DAT_0097bbc0 = _DAT_0097bbc0 ^ 0x21a75d590573ad3b;
          uRam000000000097bbc8 = uRam000000000097bbc8 ^ 0x21a75d590573ad3b;
          _DAT_0097bbd0 = _DAT_0097bbd0 ^ 0x21a75d590573ad3b;
          uRam000000000097bbd8 = uRam000000000097bbd8 ^ 0x21a75d590573ad3b;
        }
        DAT_00979ef0 = &DAT_0097bba0;
        FUN_00850a04(&DAT_00979ef8);
      }
      thunk_FUN_00826214(lVar4 + 0xd0,DAT_00979ef0);
      local_1f0[0] = 0;
      local_e0 = 0;
      local_d8 = 0;
      uStack_160 = 0;
      local_168 = 0;
      uStack_150 = 0;
      local_158 = 0;
      uStack_140 = 0;
      local_148 = 0;
      uStack_137 = 0;
      uStack_13f = 0;
      uStack_138 = 0;
      local_88 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_1c0 = 0;
      local_1c8 = 0;
      uStack_1b0 = 0;
      local_1b8 = 0;
      uStack_1a0 = 0;
      local_1a8 = 0;
      uStack_190 = 0;
      local_198 = 0;
      uStack_180 = 0;
      local_188 = 0;
      uStack_170 = 0;
      local_178 = 0;
      local_80 = 1;
      uStack_70 = 0;
      local_78 = 0;
      uStack_60 = 0;
      uStack_68 = 0;
      uStack_50 = 0;
      local_58 = 0;
      uStack_40 = 0;
      uStack_48 = 0;
      FUN_005e3a54(lVar4 + 0x348,local_1f0);
                    /* try { // try from 005e4ba0 to 006e4baf has its CatchHandler @ 005e4bdc */
      FUN_00828680(lVar4 + 0x28);
      FUN_005e4368(local_1f0);
                    /* try { // try from 005e4bb0 to 006e4c07 has its CatchHandler @ 005e4b1c */
      if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_005e4bc0;
    }
    FUN_00828dbc(lVar4);
    return;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_005e4bc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e4cfc | FUN_005e4cfc */

undefined4 FUN_005e4cfc(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined4 local_210 [2];
  undefined8 local_208;
  undefined8 uStack_200;
  long local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined1 uStack_158;
  undefined8 uStack_157;
  undefined1 local_100;
  undefined1 local_f8;
  undefined1 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00979e58), iVar5 != 0)) {
    lVar6 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar6;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar6 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  if (*(long *)(lVar6 + 0x2c0) == param_1) {
    bVar3 = *(byte *)(lVar6 + 0x2c8);
    uVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar1 = *(ulong *)(lVar6 + 0x2d0);
    }
    if (uVar1 == 8) {
      plVar2 = (long *)(lVar6 + 0x2c9);
      if ((bVar3 & 1) != 0) {
        plVar2 = *(long **)(lVar6 + 0x2d8);
      }
      if (*plVar2 == 0x6465767265736572) {
        thunk_FUN_00826214(lVar6 + 0x2c8,"preparing");
        local_100 = 0;
        local_f8 = 0;
        local_a8 = 0;
        uStack_180 = 0;
        local_188 = 0;
        uStack_170 = 0;
        local_178 = 0;
        uStack_160 = 0;
        local_168 = 0;
        uStack_157 = 0;
        uStack_15f = 0;
        uStack_158 = 0;
        uStack_200 = 0;
        local_208 = 0;
        uStack_1f0 = 0;
        uStack_1e0 = 0;
        local_1e8 = 0;
        uStack_1d0 = 0;
        local_1d8 = 0;
        uStack_1c0 = 0;
        local_1c8 = 0;
        uStack_1b0 = 0;
        local_1b8 = 0;
        uStack_1a0 = 0;
        local_1a8 = 0;
        uStack_190 = 0;
        local_198 = 0;
        local_a0 = 0;
        uStack_90 = 0;
        local_98 = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        uStack_70 = 0;
        local_78 = 0;
        uStack_60 = 0;
        uStack_68 = 0;
        local_210[0] = 4;
        local_1f8 = param_1;
        FUN_00826250(&local_98,param_2);
        FUN_00826250(&uStack_80,param_3);
        FUN_005e3a54(lVar6 + 0x348,local_210);
        FUN_00828680(lVar6 + 0x28);
        FUN_005e4368(local_210);
        FUN_00828dbc(lVar6);
        if (*(long *)(lVar4 + 0x28) == local_58) {
          return 1;
        }
        goto LAB_005e4ea8;
      }
    }
  }
  FUN_00828dbc(lVar6);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return 0;
  }
LAB_005e4ea8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e4f38 | FUN_005e4f38 */

void FUN_005e4f38(long *param_1,long param_2)

{
  ulong uVar1;
  char *__src;
  int iVar2;
  size_t __n;
  void *__dest;
  long lVar3;
  long lVar4;
  long lVar5;
  
                    /* catch() { ... } // from try @ 005e5150 with catch @ 005e50c0 */
  if (((DAT_00979e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e58), iVar2 != 0)) {
    lVar3 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar3;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar3 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  lVar4 = *(long *)(lVar3 + 0x2c0);
  *param_1 = param_2;
  if (lVar4 == param_2) {
    if ((*(byte *)(lVar3 + 0x2c8) & 1) == 0) {
      lVar5 = *(long *)(lVar3 + 0x2d0);
      lVar4 = *(long *)(lVar3 + 0x2c8);
      param_1[3] = *(long *)(lVar3 + 0x2d8);
      param_1[2] = lVar5;
      param_1[1] = lVar4;
    }
    else {
      FUN_002f188c(param_1 + 1,*(undefined8 *)(lVar3 + 0x2d8),*(undefined8 *)(lVar3 + 0x2d0));
    }
    if ((*(byte *)(lVar3 + 0x2e0) & 1) == 0) {
      lVar5 = *(long *)(lVar3 + 0x2e8);
      lVar4 = *(long *)(lVar3 + 0x2e0);
      param_1[6] = *(long *)(lVar3 + 0x2f0);
      param_1[5] = lVar5;
      param_1[4] = lVar4;
    }
    else {
      FUN_002f188c(param_1 + 4,*(undefined8 *)(lVar3 + 0x2f0),*(undefined8 *)(lVar3 + 0x2e8));
    }
    lVar4 = *(long *)(lVar3 + 0x2f8);
    param_1[8] = *(long *)(lVar3 + 0x300);
    param_1[7] = lVar4;
    goto LAB_005e50a0;
  }
  *(undefined1 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 1) = 0xc;
  *(undefined4 *)((long)param_1 + 9) = 0x6c696166;
  *(undefined2 *)((long)param_1 + 0xd) = 0x6465;
  if (((DAT_00979f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f10), iVar2 != 0)) {
    FUN_005e826c();
    FUN_005e84bc(&DAT_0097b231);
    DAT_00979f08 = &DAT_0097b231;
    FUN_00850a04(&DAT_00979f10);
  }
  __src = DAT_00979f08;
  __n = strlen(DAT_00979f08);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1 + 4);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 0x21);
    *(char *)(param_1 + 4) = (char)((int)__n << 1);
    if (__n != 0) goto LAB_005e5088;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    param_1[5] = __n;
    param_1[6] = (long)__dest;
    param_1[4] = uVar1 | 1;
LAB_005e5088:
    memmove(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
LAB_005e50a0:
  FUN_00828dbc(lVar3);
  return;
}


/* ELF VA 0x004e51c8 | FUN_005e51c8 */

void FUN_005e51c8(long param_1,ulong param_2,undefined8 param_3)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  long *plVar9;
  ulong local_60;
  ulong uStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00979e58), iVar4 != 0)) {
    lVar6 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar6;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar6 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  if (*(long *)(lVar6 + 0x2c0) != param_1) goto LAB_005e54c8;
  if ((*(byte *)(lVar6 + 0x2c8) & 1) == 0) {
    uStack_58 = *(ulong *)(lVar6 + 0x2d0);
    local_60 = *(ulong *)(lVar6 + 0x2c8);
    local_50 = *(long **)(lVar6 + 0x2d8);
  }
  else {
    FUN_002f188c(&local_60,*(undefined8 *)(lVar6 + 0x2d8),*(undefined8 *)(lVar6 + 0x2d0));
  }
  if ((param_2 & 1) == 0) {
    uVar8 = (ulong)((byte)local_60 >> 1);
    if ((local_60 & 1) != 0) {
      uVar8 = uStack_58;
    }
    if (uVar8 == 9) {
      plVar9 = (long *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        plVar9 = local_50;
      }
      if (*plVar9 != 0x6e69726170657270 || (char)plVar9[1] != 'g') goto LAB_005e52d4;
LAB_005e54a4:
      uVar7 = 0xffffffff;
LAB_005e54a8:
      *(undefined4 *)(lVar6 + 0x32c) = uVar7;
      FUN_00826250(lVar6 + 0x330,param_3);
    }
    else {
LAB_005e52d4:
      bVar3 = (local_60 & 1) == 0;
      uVar8 = (ulong)((byte)local_60 >> 1);
      if (!bVar3) {
        uVar8 = uStack_58;
      }
      if (uVar8 == 10) goto LAB_005e52e8;
      if ((param_2 & 1) != 0) goto LAB_005e53cc;
      if (uVar8 == 5) {
        plVar9 = (long *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          plVar9 = local_50;
        }
        if ((int)*plVar9 == 0x64616572 && *(char *)((long)plVar9 + 4) == 'y') goto LAB_005e54a4;
      }
      else if (uVar8 == 8) {
                    /* catch() { ... } // from try @ 005e53ec with catch @ 005e5428 */
        plVar9 = (long *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          plVar9 = local_50;
        }
        if (*plVar9 == 0x6465767265736572) goto LAB_005e5324;
        if (*plVar9 == 0x676e69796c707061) goto LAB_005e54a4;
      }
    }
  }
  else {
    bVar3 = (local_60 & 1) == 0;
    uVar8 = (ulong)((byte)local_60 >> 1);
    if (!bVar3) {
      uVar8 = uStack_58;
    }
    if (uVar8 == 10) {
LAB_005e52e8:
      plVar9 = (long *)((ulong)&local_60 | 1);
      if (!bVar3) {
        plVar9 = local_50;
      }
      if (*plVar9 == 0x6f635f7964616572 && (short)plVar9[1] == 0x646c) {
LAB_005e5324:
        pcVar1 = "complete";
        if ((param_2 & 1) == 0) {
          pcVar1 = "failed";
        }
        thunk_FUN_00826214((ulong *)(lVar6 + 0x2c8),pcVar1);
        FUN_00826250(lVar6 + 0x2e0,param_3);
        plVar9 = *(long **)(lVar6 + 0x310);
        *(undefined1 *)(lVar6 + 0x119) = 0;
        *(undefined1 *)(lVar6 + 0x328) = 0;
        *(undefined8 *)(lVar6 + 0x308) = 0;
        *(undefined8 *)(lVar6 + 0x310) = 0;
                    /* catch() { ... } // from try @ 005e53fc with catch @ 005e5370 */
        if ((plVar9 != (long *)0x0) &&
           (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
        }
        plVar9 = *(long **)(lVar6 + 800);
        *(undefined8 *)(lVar6 + 0x318) = 0;
        *(undefined8 *)(lVar6 + 800) = 0;
        if ((plVar9 != (long *)0x0) &&
           (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
        }
      }
    }
    else {
LAB_005e53cc:
      if (uVar8 == 5) {
        plVar9 = (long *)((ulong)&local_60 | 1);
        if (!bVar3) {
          plVar9 = local_50;
        }
                    /* try { // try from 005e53ec to 006e53fb has its CatchHandler @ 005e5428 */
                    /* try { // try from 005e53fc to 006e5453 has its CatchHandler @ 005e5370 */
        if ((int)*plVar9 == 0x64616572 && *(char *)((long)plVar9 + 4) == 'y') {
          uVar7 = 1;
          goto LAB_005e54a8;
        }
      }
    }
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
LAB_005e54c8:
  FUN_00828dbc(lVar6);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e5594 | FUN_005e5594 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5594(byte *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_200 [2];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined8 uStack_147;
  undefined1 local_f0;
  undefined1 local_e8;
  undefined1 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_00511a08();
  if (lVar3 == 0) goto LAB_005e5778;
  if (((DAT_00979e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e58), iVar2 != 0)) {
    lVar5 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar5;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar5 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  if (((*(char *)(lVar5 + 0x8b1) == '\0') || (*(char *)(lVar5 + 0x118) == '\0')) ||
     (*(char *)(lVar5 + 0x119) != '\0' || *(char *)(lVar5 + 0x11a) != '\0')) {
LAB_005e5768:
    FUN_00511cb0(lVar3);
  }
  else {
    uVar4 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar4 = *(ulong *)(param_1 + 8);
    }
    if ((uVar4 != 0) && (uVar4 = FUN_00727c80(param_1), (uVar4 & 1) == 0)) {
      if (((DAT_00979f28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f28), iVar2 != 0)) {
        FUN_005e850c();
        if (DAT_0097b961 != '\0') {
          DAT_0097b961 = '\0';
          _DAT_0097b920 = _DAT_0097b920 ^ 0xe7e13799415b1101;
          uRam000000000097b928 = uRam000000000097b928 ^ 0xe7e13799415b1101;
          _DAT_0097b930 = _DAT_0097b930 ^ 0xe7e13799415b1101;
          uRam000000000097b938 = uRam000000000097b938 ^ 0xe7e13799415b1101;
          _DAT_0097b940 = _DAT_0097b940 ^ 0xe7e13799415b1101;
          uRam000000000097b948 = uRam000000000097b948 ^ 0xe7e13799415b1101;
          _DAT_0097b950 = _DAT_0097b950 ^ 0xe7e13799415b1101;
          uRam000000000097b958 = uRam000000000097b958 ^ 0xe7e13799415b1101;
          DAT_0097b960 = DAT_0097b960 ^ 1;
        }
        DAT_00979f20 = &DAT_0097b920;
        FUN_00850a04(&DAT_00979f28);
      }
      thunk_FUN_00826214(lVar5 + 0xe8,DAT_00979f20);
      goto LAB_005e5768;
    }
                    /* catch() { ... } // from try @ 005e56c4 with catch @ 005e5630 */
    *(long *)(lVar5 + 0x2b8) = lVar3;
    FUN_005e5910(lVar5,param_1);
    *(undefined1 *)(lVar5 + 0x119) = 1;
    FUN_00826250(lVar5 + 0xb8,param_1);
    if ((*(byte *)(lVar5 + 0xe8) & 1) == 0) {
      *(undefined2 *)(lVar5 + 0xe8) = 0;
      *(undefined8 *)(lVar5 + 0x188) = 0;
      *(undefined8 *)(lVar5 + 400) = 0;
      if ((*(byte *)(lVar5 + 0x100) & 1) != 0) goto LAB_005e566c;
LAB_005e5694:
      *(undefined2 *)(lVar5 + 0x100) = 0;
    }
    else {
      **(undefined1 **)(lVar5 + 0xf8) = 0;
      *(undefined8 *)(lVar5 + 0xf0) = 0;
      *(undefined8 *)(lVar5 + 0x188) = 0;
      *(undefined8 *)(lVar5 + 400) = 0;
      if ((*(byte *)(lVar5 + 0x100) & 1) == 0) goto LAB_005e5694;
LAB_005e566c:
      **(undefined1 **)(lVar5 + 0x110) = 0;
      *(undefined8 *)(lVar5 + 0x108) = 0;
    }
    *(undefined8 *)(lVar5 + 0x1a0) = 0;
    if (((DAT_00979f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f58), iVar2 != 0)) {
      FUN_005e97d4();
      FUN_005e99ec(&DAT_0097af29);
      DAT_00979f50 = &DAT_0097af29;
      FUN_00850a04(&DAT_00979f58);
    }
                    /* try { // try from 005e56b4 to 006e56c3 has its CatchHandler @ 005e56f0 */
    thunk_FUN_00826214(lVar5 + 0xd0,DAT_00979f50);
                    /* try { // try from 005e56c4 to 006e571b has its CatchHandler @ 005e5630 */
    local_f0 = 0;
    local_e8 = 0;
    local_98 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_147 = 0;
    uStack_14f = 0;
    uStack_148 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    uStack_60 = 0;
    local_68 = 0;
    uStack_50 = 0;
    uStack_58 = 0;
                    /* catch() { ... } // from try @ 005e56b4 with catch @ 005e56f0 */
    uStack_1f0 = 0;
    local_1f8 = 0;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1d0 = 0;
    local_1d8 = 0;
    uStack_1c0 = 0;
    local_1c8 = 0;
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1a0 = 0;
    local_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    uStack_180 = 0;
    local_188 = 0;
    local_90 = 0;
    local_200[0] = 1;
    FUN_00826250(&uStack_1e0,param_1);
    FUN_005e3a54(lVar5 + 0x348,local_200);
    FUN_00828680(lVar5 + 0x28);
    FUN_005e4368(local_200);
  }
  FUN_00828dbc(lVar5);
LAB_005e5778:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e5910 | FUN_005e5910 */

/* WARNING: Type propagation algorithm not settling */

void FUN_005e5910(long param_1,undefined8 param_2)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  ulong local_c8;
  undefined8 local_c0;
  void *pvStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_50;
  long *plStack_48;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(param_1 + 0x2b0) + 1;
  *(long *)(param_1 + 0x2b0) = lVar7;
  *(long *)(param_1 + 0x120) = lVar7;
  FUN_00826250(param_1 + 0xb8);
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
  *(undefined4 *)(param_1 + 0x11c) = 1;
  uStack_d8 = 0;
  local_e0 = 0;
  local_c8 = 0;
  local_d0 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  local_88 = 0;
  uStack_90 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
                    /* try { // try from 005e597c to 006e598b has its CatchHandler @ 005e59b8 */
  FUN_00826250(&local_e0,param_2);
  uStack_78 = 1;
                    /* try { // try from 005e598c to 006e59e3 has its CatchHandler @ 005e58fc */
  uStack_80 = (undefined4)*(undefined8 *)(param_1 + 0x120);
  uStack_7c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20);
  if (((DAT_00979f40 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00979f40), iVar6 != 0)) {
    FUN_005e8980();
    FUN_0039004c(&DAT_0097af06);
    DAT_00979f38 = &DAT_0097af06;
    FUN_00850a04(&DAT_00979f40);
  }
  thunk_FUN_00826214(&local_c8,DAT_00979f38);
                    /* catch() { ... } // from try @ 005e597c with catch @ 005e59b8 */
  local_50 = param_2;
  lVar7 = FUN_005e8a64(param_1 + 0x298,param_2,&DAT_0017b004,&local_50,&uStack_39);
  FUN_005e882c(lVar7 + 0x38,&local_e0);
  FUN_005e8ce4(&local_50,&uStack_39,param_1 + 0x298);
  plVar5 = plStack_48;
  uVar4 = local_50;
  plVar8 = *(long **)(param_1 + 0x130);
  local_50 = 0;
  plStack_48 = (long *)0x0;
  *(long **)(param_1 + 0x130) = plVar5;
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  if ((plVar8 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_00825464(plVar8);
  }
  plVar5 = plStack_48;
  if ((plStack_48 != (long *)0x0) &&
     (lVar7 = FUN_0086d350(0xffffffffffffffff,plStack_48 + 1), lVar7 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  pvVar3 = local_70;
  pvVar2 = local_68;
  if (local_70 != (void *)0x0) {
    for (; pvVar2 != pvVar3; pvVar2 = (void *)((long)pvVar2 + -0x20)) {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -8));
      }
    }
    local_68 = pvVar3;
    free(local_70);
  }
  if ((uStack_98 & 1) != 0) {
    free((void *)CONCAT44(uStack_84,local_88));
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(pvStack_b8);
  }
  if ((local_e0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_d0);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e5bb4 | FUN_005e5bb4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5bb4(long param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined *puVar4;
  int iVar5;
  ulong *puVar6;
  long lVar7;
  byte local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  long local_1b8 [2];
  char local_1a8;
  byte local_1a0 [16];
  void *local_190;
  undefined1 auStack_188 [24];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  byte local_140;
  void *local_130;
  byte local_128 [16];
  void *local_118;
  undefined1 auStack_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  undefined1 auStack_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  byte local_68;
  void *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00979e58), iVar5 != 0)) {
    lVar7 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar7;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar7 = DAT_00979e50;
  FUN_005e6144(param_1);
  FUN_00828d90(lVar7);
  FUN_005e63fc(param_1,lVar7 + 0x58);
                    /* try { // try from 005e5c14 to 006e5c23 has its CatchHandler @ 005e5c50 */
  FUN_00828dbc(lVar7);
  FUN_00671368(auStack_98);
                    /* try { // try from 005e5c24 to 006e5c7b has its CatchHandler @ 005e5b98 */
  *(undefined8 *)(param_1 + 0x158) = uStack_80;
  *(undefined8 *)(param_1 + 0x150) = local_88;
  *(undefined8 *)(param_1 + 0x168) = uStack_70;
  *(undefined8 *)(param_1 + 0x160) = local_78;
  *(undefined1 *)(param_1 + 0x170) = local_50;
  FUN_00652d98(auStack_110);
                    /* catch() { ... } // from try @ 005e5c14 with catch @ 005e5c50 */
  *(undefined8 *)(param_1 + 0x1a8) = local_d0;
  *(undefined8 *)(param_1 + 0x180) = uStack_f8;
  *(undefined8 *)(param_1 + 0x178) = local_100;
  *(undefined8 *)(param_1 + 400) = uStack_e8;
  *(undefined8 *)(param_1 + 0x188) = local_f0;
  *(undefined8 *)(param_1 + 0x1a0) = uStack_d8;
  *(undefined8 *)(param_1 + 0x198) = local_e0;
  FUN_00826250(param_1 + 0x1b0,local_b0);
  FUN_006c4f64(auStack_188);
  *(undefined8 *)(param_1 + 0x1d0) = uStack_168;
  *(undefined8 *)(param_1 + 0x1c8) = local_170;
  *(undefined8 *)(param_1 + 0x1e0) = uStack_158;
  *(undefined8 *)(param_1 + 0x1d8) = local_160;
  *(undefined8 *)(param_1 + 0x1f0) = uStack_148;
  *(undefined8 *)(param_1 + 0x1e8) = local_150;
  FUN_00826250(param_1 + 0x1f8,local_128);
  FUN_006b2f10(local_1b8);
  FUN_00826250(param_1 + 0x210,local_1a0);
  if (local_1b8[0] != 0) {
    if (((DAT_00979f70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00979f70), iVar5 != 0)) {
      FUN_005e9d84();
                    /* try { // try from 005e5ee0 to 006e5eef has its CatchHandler @ 005e5f1c */
      if (DAT_0097b5f6 != '\0') {
                    /* try { // try from 005e5ef0 to 006e5f47 has its CatchHandler @ 005e5e64 */
        DAT_0097b5f4 = DAT_0097b5f4 ^ 0x27;
        DAT_0097b5f6 = '\0';
                    /* catch() { ... } // from try @ 005e5ee0 with catch @ 005e5f1c */
        DAT_0097b5f5 = DAT_0097b5f5 ^ 0xdb;
        _DAT_0097b5c0 = _DAT_0097b5c0 ^ 0xb539db27a1b34989;
        uRam000000000097b5c8 = uRam000000000097b5c8 ^ 0xb539db27a1b34989;
        _DAT_0097b5d0 = _DAT_0097b5d0 ^ 0xb539db27a1b34989;
        uRam000000000097b5d8 = uRam000000000097b5d8 ^ 0xb539db27a1b34989;
        _DAT_0097b5e0 = _DAT_0097b5e0 ^ 0xb539db27a1b34989;
        uRam000000000097b5e8 = uRam000000000097b5e8 ^ 0xb539db27a1b34989;
        DAT_0097b5f0 = DAT_0097b5f0 ^ 0xa1b34989;
      }
      DAT_00979f68 = &DAT_0097b5c0;
      FUN_00850a04(&DAT_00979f70);
    }
    puVar4 = DAT_00979f68;
    FUN_0082756c(local_1e8,local_1b8[0]);
    puVar6 = (ulong *)FUN_00825c74(local_1e8,0,puVar4);
    local_1c0 = (void *)puVar6[2];
    uStack_1c8 = puVar6[1];
    local_1d0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    uVar1 = local_1d0 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_1d0 | 1);
    if ((local_1d0 & 1) != 0) {
      uVar1 = uStack_1c8;
      pvVar3 = local_1c0;
    }
    FUN_0081b7f0(param_1 + 0x210,pvVar3,uVar1);
    if ((local_1d0 & 1) != 0) {
      free(local_1c0);
    }
    if ((local_1e8[0] & 1) != 0) {
      free(local_1d8);
    }
  }
  if (local_1a8 != '\0') {
    if (((DAT_00979f88 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00979f88), iVar5 != 0)) {
      FUN_005ea048();
      if (DAT_0097b470 != '\0') {
        DAT_0097b470 = '\0';
        _DAT_0097b440 = _DAT_0097b440 ^ 0xb5576be56bf9e367;
        uRam000000000097b448 = uRam000000000097b448 ^ 0xb5576be56bf9e367;
        _DAT_0097b450 = _DAT_0097b450 ^ 0xb5576be56bf9e367;
        uRam000000000097b458 = uRam000000000097b458 ^ 0xb5576be56bf9e367;
        _DAT_0097b460 = _DAT_0097b460 ^ 0xb5576be56bf9e367;
        uRam000000000097b468 = uRam000000000097b468 ^ 0xb5576be56bf9e367;
      }
      DAT_00979f80 = &DAT_0097b440;
      FUN_00850a04(&DAT_00979f88);
    }
    FUN_00826470(param_1 + 0x210,DAT_00979f80);
  }
  FUN_00692c7c(&local_1d0);
  if ((*(byte *)(param_1 + 0x228) & 1) == 0) {
    *(ulong *)(param_1 + 0x230) = uStack_1c8;
    *(ulong *)(param_1 + 0x228) = local_1d0;
    *(void **)(param_1 + 0x238) = local_1c0;
  }
  else {
    free(*(void **)(param_1 + 0x238));
    *(ulong *)(param_1 + 0x230) = uStack_1c8;
    *(ulong *)(param_1 + 0x228) = local_1d0;
    *(void **)(param_1 + 0x238) = local_1c0;
  }
  if ((local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_68 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    free(local_58);
                    /* catch() { ... } // from try @ 005e5ef0 with catch @ 005e5e64 */
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e6144 | FUN_005e6144 */

void FUN_005e6144(undefined4 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *__src;
  int iVar3;
  size_t __n;
  void *__dest;
  undefined1 uStack_59;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 005e6220 with catch @ 005e6194 */
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  if (((DAT_00979d18 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00979d18), iVar3 != 0)) {
    DAT_00979d10 = (ulong *)FUN_005e9a90(&uStack_59);
    if (*(char *)((long)DAT_00979d10 + 0x3b) != '\0') {
      *(char *)((long)DAT_00979d10 + 0x3b) = '\0';
      *(byte *)(DAT_00979d10 + 7) = (byte)DAT_00979d10[7] ^ 0x5d;
      *DAT_00979d10 = *DAT_00979d10 ^ 0xdb63d3a5df2fa55d;
      DAT_00979d10[1] = DAT_00979d10[1] ^ 0xdb63d3a5df2fa55d;
      DAT_00979d10[2] = DAT_00979d10[2] ^ 0xdb63d3a5df2fa55d;
      DAT_00979d10[3] = DAT_00979d10[3] ^ 0xdb63d3a5df2fa55d;
      *(byte *)((long)DAT_00979d10 + 0x39) = *(byte *)((long)DAT_00979d10 + 0x39) ^ 0xa5;
      *(byte *)((long)DAT_00979d10 + 0x3a) = *(byte *)((long)DAT_00979d10 + 0x3a) ^ 0x2f;
      DAT_00979d10[4] = DAT_00979d10[4] ^ 0xdb63d3a5df2fa55d;
      DAT_00979d10[5] = DAT_00979d10[5] ^ 0xdb63d3a5df2fa55d;
      DAT_00979d10[6] = DAT_00979d10[6] ^ 0xdb63d3a5df2fa55d;
    }
    FUN_00850a04(&DAT_00979d18);
  }
  __src = DAT_00979d10;
  __n = strlen((char *)DAT_00979d10);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1 + 0x1e);
    }
    goto LAB_005e63f8;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 0x79);
    *(char *)(param_1 + 0x1e) = (char)((int)__n << 1);
    if (__n != 0) goto LAB_005e6204;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    *(size_t *)(param_1 + 0x20) = __n;
    *(void **)(param_1 + 0x22) = __dest;
    *(ulong *)(param_1 + 0x1e) = uVar1 | 1;
LAB_005e6204:
                    /* try { // try from 005e6210 to 006e621f has its CatchHandler @ 005e624c */
    memmove(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 005e6220 to 006e6277 has its CatchHandler @ 005e6194 */
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
                    /* catch() { ... } // from try @ 005e6210 with catch @ 005e624c */
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x76) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x7e) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x82) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_005e63f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e63fc | FUN_005e63fc */

undefined4 * FUN_005e63fc(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_1 = *param_2;
  FUN_00826250(param_1 + 2,param_2 + 2);
  uVar3 = *(undefined8 *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 10);
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  plVar2 = *(long **)(param_1 + 10);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(long *)(param_1 + 10) = lVar1;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_00826250(param_1 + 0xc,param_2 + 0xc);
  FUN_00826250(param_1 + 0x12,param_2 + 0x12);
  FUN_00826250(param_1 + 0x18,param_2 + 0x18);
  FUN_00826250(param_1 + 0x1e,param_2 + 0x1e);
  FUN_00826250(param_1 + 0x24,param_2 + 0x24);
  FUN_00826250(param_1 + 0x2a,param_2 + 0x2a);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x34);
  lVar1 = *(long *)(param_2 + 0x36);
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  plVar2 = *(long **)(param_1 + 0x36);
  *(undefined8 *)(param_1 + 0x34) = uVar3;
  *(long *)(param_1 + 0x36) = lVar1;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_00826250(param_1 + 0x38,param_2 + 0x38);
                    /* catch() { ... } // from try @ 005e65a4 with catch @ 005e6518 */
  FUN_00826250(param_1 + 0x3e,param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  FUN_00826250(param_1 + 0x46,param_2 + 0x46);
  uVar5 = *(undefined8 *)(param_2 + 0x54);
  uVar4 = *(undefined8 *)(param_2 + 0x5a);
  uVar3 = *(undefined8 *)(param_2 + 0x58);
  uVar9 = *(undefined8 *)(param_2 + 0x4e);
  uVar8 = *(undefined8 *)(param_2 + 0x4c);
  uVar7 = *(undefined8 *)(param_2 + 0x52);
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x56) = *(undefined8 *)(param_2 + 0x56);
  *(undefined8 *)(param_1 + 0x54) = uVar5;
  *(undefined8 *)(param_1 + 0x5a) = uVar4;
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  *(undefined8 *)(param_1 + 0x4e) = uVar9;
  *(undefined8 *)(param_1 + 0x4c) = uVar8;
  *(undefined8 *)(param_1 + 0x52) = uVar7;
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  uVar5 = *(undefined8 *)(param_2 + 100);
  uVar4 = *(undefined8 *)(param_2 + 0x6a);
  uVar3 = *(undefined8 *)(param_2 + 0x68);
  uVar9 = *(undefined8 *)(param_2 + 0x5e);
  uVar8 = *(undefined8 *)(param_2 + 0x5c);
  uVar7 = *(undefined8 *)(param_2 + 0x62);
  uVar6 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x66) = *(undefined8 *)(param_2 + 0x66);
  *(undefined8 *)(param_1 + 100) = uVar5;
  *(undefined8 *)(param_1 + 0x6a) = uVar4;
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  *(undefined8 *)(param_1 + 0x5e) = uVar9;
  *(undefined8 *)(param_1 + 0x5c) = uVar8;
  *(undefined8 *)(param_1 + 0x62) = uVar7;
  *(undefined8 *)(param_1 + 0x60) = uVar6;
  FUN_00826250(param_1 + 0x6c,param_2 + 0x6c);
  uVar4 = *(undefined8 *)(param_2 + 0x74);
  uVar3 = *(undefined8 *)(param_2 + 0x72);
  uVar6 = *(undefined8 *)(param_2 + 0x78);
  uVar5 = *(undefined8 *)(param_2 + 0x76);
  uVar7 = *(undefined8 *)(param_2 + 0x7a);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x7a) = uVar7;
  *(undefined8 *)(param_1 + 0x74) = uVar4;
  *(undefined8 *)(param_1 + 0x72) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  *(undefined8 *)(param_1 + 0x76) = uVar5;
  FUN_00826250(param_1 + 0x7e,param_2 + 0x7e);
  FUN_00826250(param_1 + 0x84,param_2 + 0x84);
                    /* try { // try from 005e6594 to 006e65a3 has its CatchHandler @ 005e65d0 */
  FUN_00826250(param_1 + 0x8a,param_2 + 0x8a);
                    /* try { // try from 005e65a4 to 006e65fb has its CatchHandler @ 005e6518 */
  return param_1;
}


/* ELF VA 0x004e65b8 | FUN_005e65b8 */

void FUN_005e65b8(long param_1)

{
                    /* catch() { ... } // from try @ 005e6594 with catch @ 005e65d0 */
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x58));
  return;
}


/* ELF VA 0x004e6608 | FUN_005e6608 */

void FUN_005e6608(long param_1)

{
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x58));
  return;
}


/* ELF VA 0x004e6658 | FUN_005e6658 */

void FUN_005e6658(void)

{
  FUN_0086d320(1,&DAT_00979f98);
  FUN_006b2e28();
  return;
}


/* ELF VA 0x004e6680 | FUN_005e6680 */

undefined * FUN_005e6680(void)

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
  uStack_48 = 0xdab5122700;
  local_50 = 0xc6e7faeb9d34003d;
  uStack_3b = 0xb1b7143f5d8ac1c0;
  uStack_43 = 0x8beac0;
  uStack_40 = 0xd0e9092a1c;
  if (((DAT_00979cc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979cc8), iVar2 != 0)) {
    FUN_005e676c(&DAT_00979ca8,&local_50);
    __cxa_atexit(FUN_005e6864,&DAT_00979ca8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979cc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00979ca8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e676c | FUN_005e676c */

void FUN_005e676c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005e68e8 with catch @ 005e685c */
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x004e6864 | FUN_005e6864 */

void FUN_005e6864(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e6878 | FUN_005e6878 */

void FUN_005e6878(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xe9b5b3b1c77d4573;
    *param_1 = *param_1 ^ 0xe9b5b3b1c77d4573;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb1;
    param_1[2] = param_1[2] ^ 0xe9b5b3b1c77d4573;
                    /* try { // try from 005e68d8 to 006e68e7 has its CatchHandler @ 005e6914 */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc77d4573;
  }
  return;
}


/* ELF VA 0x004e68e0 | FUN_005e68e0 */

undefined * FUN_005e68e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 005e68e8 to 006e693f has its CatchHandler @ 005e685c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x17585aa09706b3ae;
  local_50 = 0x5a556091bf209493;
  uStack_38 = 0x176a5de59500abf3;
  uStack_40 = 0x16735aaacb1dbeb2;
                    /* catch() { ... } // from try @ 005e68d8 with catch @ 005e6914 */
  local_30 = 0xdd;
  if (((DAT_00979d08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979d08), iVar2 != 0)) {
    FUN_005e69cc(&DAT_00979ce0,&local_50);
    __cxa_atexit(FUN_005e6ae4,&DAT_00979ce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979d08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00979ce0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e69cc | FUN_005e69cc */

void FUN_005e69cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004e6ae4 | FUN_005e6ae4 */

void FUN_005e6ae4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e6af8 | FUN_005e6af8 */

void FUN_005e6af8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x750729cbe569d1dd;
    *param_1 = *param_1 ^ 0x750729cbe569d1dd;
    param_1[3] = param_1[3] ^ 0x750729cbe569d1dd;
    param_1[2] = param_1[2] ^ 0x750729cbe569d1dd;
  }
  return;
}


/* ELF VA 0x004e6b30 | FUN_005e6b30 */

void FUN_005e6b30(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 005e6be4 with catch @ 005e6b60 */
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004e6b80 | FUN_005e6b80 */

void FUN_005e6b80(undefined8 *param_1)

{
  param_1[10] = 0;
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
  FUN_005e6144(param_1 + 0xb);
  param_1[0x53] = param_1 + 0x54;
  param_1[0x56] = 0;
  *(undefined1 *)((long)param_1 + 0x2cd) = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
                    /* try { // try from 005e6bd4 to 006e6be3 has its CatchHandler @ 005e6c10 */
  *(undefined1 *)(param_1 + 0x59) = 8;
  *(undefined4 *)((long)param_1 + 0x2c9) = 0x656c6469;
                    /* try { // try from 005e6be4 to 006e6c3b has its CatchHandler @ 005e6b60 */
  param_1[0x10c] = 0;
  param_1[0x10b] = 0;
  param_1[0x10a] = param_1 + 0x10b;
  param_1[0x10d] = param_1 + 0x10e;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0xa6) = 0;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
                    /* catch() { ... } // from try @ 005e6bd4 with catch @ 005e6c10 */
  *(undefined1 *)(param_1 + 0x101) = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  *(undefined8 *)((long)param_1 + 0x322) = 0;
  *(undefined8 *)((long)param_1 + 0x31a) = 0;
  *(undefined8 *)((long)param_1 + 0x371) = 0;
  *(undefined8 *)((long)param_1 + 0x369) = 0;
  *(undefined8 *)((long)param_1 + 0x334) = 0;
  *(undefined8 *)((long)param_1 + 0x32c) = 0;
  *(undefined8 *)((long)param_1 + 0x344) = 0;
  *(undefined8 *)((long)param_1 + 0x33c) = 0;
  *(undefined8 *)((long)param_1 + 0x354) = 0;
  *(undefined8 *)((long)param_1 + 0x34c) = 0;
  *(undefined8 *)((long)param_1 + 0x364) = 0;
  *(undefined8 *)((long)param_1 + 0x35c) = 0;
  param_1[0x103] = 0;
  param_1[0x102] = 0;
  param_1[0x105] = 0;
  param_1[0x104] = 0;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  param_1[0x109] = 0;
  param_1[0x108] = 0;
  param_1[0x10f] = 0;
  param_1[0x10e] = 0;
  *(undefined1 *)(param_1 + 0x110) = 0;
  *(undefined1 *)(param_1 + 0x115) = 0;
  param_1[0x119] = 0;
  param_1[0x118] = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x116) = 0;
  return;
}


/* ELF VA 0x004e6c80 | FUN_005e6c80 */

void FUN_005e6c80(long param_1)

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


/* ELF VA 0x004e6cdc | FUN_005e6cdc */

void FUN_005e6cdc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_005e6cdc(param_1,*param_2);
    FUN_005e6cdc(param_1,param_2[1]);
    FUN_005e6d40(param_2 + 7);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x004e6d40 | FUN_005e6d40 */

void FUN_005e6d40(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(param_1 + 0x70);
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x78);
    __ptr = pvVar2;
    if (pvVar3 != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -8));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x20);
      } while (pvVar3 != pvVar2);
      __ptr = *(void **)(param_1 + 0x70);
    }
    *(void **)(param_1 + 0x78) = pvVar2;
    free(__ptr);
  }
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
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004e6e1c | FUN_005e6e1c */

void FUN_005e6e1c(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
                    /* catch() { ... } // from try @ 005e6efc with catch @ 005e6e70 */
    if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -8));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x20);
  } while (pvVar1 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x004e6eb4 | FUN_005e6eb4 */

void FUN_005e6eb4(void)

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
                    /* try { // try from 005e6eec to 006e6efb has its CatchHandler @ 005e6f28 */
  uStack_68 = 0x6c3a67ea9eb2d376;
  local_70 = 0x663a5deba8b3f377;
  uStack_58 = 0xdd52378ecdd88112;
  uStack_60 = 0x375f3785cddf8187;
  uStack_48 = 0x378ecdde8187;
  local_50 = 0xb3a5a2694f361287;
  uStack_3a = 0xe786cdd681183768;
  uStack_42 = 0x375f;
  uStack_40 = 0x36b9cce28019;
                    /* try { // try from 005e6efc to 006e6f53 has its CatchHandler @ 005e6e70 */
                    /* catch() { ... } // from try @ 005e6eec with catch @ 005e6f28 */
  if (((DAT_00979e70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e70), iVar2 != 0)) {
    FUN_005e6fa0(&DAT_0097b778,&local_70);
    __cxa_atexit(FUN_005e71a0,&DAT_0097b778,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979e70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e6fa0 | FUN_005e6fa0 */

void FUN_005e6fa0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004e71a0 | FUN_005e71a0 */

void FUN_005e71a0(undefined8 *param_1)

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


/* ELF VA 0x004e71b8 | FUN_005e71b8 */

void FUN_005e71b8(void)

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
                    /* catch() { ... } // from try @ 005e7278 with catch @ 005e71ec */
  uStack_68 = 0x399125e4261eb5f8;
  local_70 = 0x8901fe5101f95f9;
  uStack_58 = 0x3691858d7574e79c;
  uStack_60 = 0x59f5758b7573e709;
  local_30 = 0x377c;
  uStack_48 = 0xb9010e5151fbff8;
  local_50 = 0x29017e5101fb7f8;
  uStack_38 = 0xd906858e757ae79d;
  uStack_40 = 0x59f475b57470e709;
  if (((DAT_00979e88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e88), iVar2 != 0)) {
    FUN_005e72a8(&DAT_0097ba10,&local_70);
                    /* try { // try from 005e7268 to 006e7277 has its CatchHandler @ 005e72a4 */
    __cxa_atexit(FUN_005e74c8,&DAT_0097ba10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979e88);
                    /* try { // try from 005e7278 to 006e72cf has its CatchHandler @ 005e71ec */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005e7268 with catch @ 005e72a4 */
  __stack_chk_fail();
}


/* ELF VA 0x004e72a8 | FUN_005e72a8 */

void FUN_005e72a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004e74c8 | FUN_005e74c8 */

void FUN_005e74c8(undefined8 *param_1)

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


/* ELF VA 0x004e74e0 | FUN_005e74e0 */

void FUN_005e74e0(void)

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
  uStack_68 = 0x449635ccc282fb06;
  local_70 = 0x4e960fcdf483db07;
  uStack_58 = 0xf5fe65a891e8a962;
  uStack_60 = 0x1ff365a391efa9f7;
  local_30 = 0xd7;
  uStack_48 = 0x1ec564a891d0a866;
  local_50 = 0x1ff2659d90d1a8f7;
  uStack_38 = 0xaa2adc692f260bf7;
  uStack_40 = 0x8c13e65c61dca856;
                    /* catch() { ... } // from try @ 005e75f4 with catch @ 005e7564 */
  if (((DAT_00979ea0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979ea0), iVar2 != 0)) {
    FUN_005e75d0(&DAT_0097b8d0,&local_70);
    __cxa_atexit(FUN_005e77e8,&DAT_0097b8d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979ea0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e75d0 | FUN_005e75d0 */

void FUN_005e75d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005e75e4 to 006e75f3 has its CatchHandler @ 005e7620 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 005e75f4 to 006e764b has its CatchHandler @ 005e7564 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 005e75e4 with catch @ 005e7620 */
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
  return;
}


/* ELF VA 0x004e77e8 | FUN_005e77e8 */

void FUN_005e77e8(undefined8 *param_1)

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


/* ELF VA 0x004e7800 | FUN_005e7800 */

void FUN_005e7800(void)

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
  uStack_68 = 0x289053dc0aca89c2;
  local_70 = 0x229069dd3ccba9c3;
  uStack_58 = 0x99f803b859a0dba6;
  uStack_60 = 0x73f503b359a7db33;
  uStack_48 = 0x34cb2b98;
  local_50 = 0x72f603bd59aadb33;
  uStack_3c = 0x8990daa173ff038f;
  uStack_44 = 0x736166dd;
  uStack_40 = 0x58a5dba0;
  if (((DAT_00979eb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979eb8), iVar2 != 0)) {
    FUN_005e78ec(&DAT_0097b6f8,&local_70);
    __cxa_atexit(FUN_005e7adc,&DAT_0097b6f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979eb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e78ec | FUN_005e78ec */

void FUN_005e78ec(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005e7950 to 006e795f has its CatchHandler @ 005e798c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 005e7960 to 006e79b7 has its CatchHandler @ 005e78d4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 005e7950 with catch @ 005e798c */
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


/* ELF VA 0x004e7adc | FUN_005e7adc */

void FUN_005e7adc(undefined8 *param_1)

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


/* ELF VA 0x004e7af4 | FUN_005e7af4 */

void FUN_005e7af4(void)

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
  uStack_68 = 0x9e08175a5e72abf6;
  local_70 = 0x94082d5b68738bf7;
  uStack_58 = 0x2f60473e0d18f992;
  uStack_60 = 0xc56d47350d1ff907;
  local_30 = 0x29ac;
  uStack_48 = 0x95082d5b5f7297f7;
  local_50 = 0x355b463e0d1ef907;
  uStack_38 = 0xc46e473b0d12f907;
  uStack_40 = 0xac09295b5f72a2f6;
  if (((DAT_00979ed0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979ed0), iVar2 != 0)) {
    FUN_005e7be4(&DAT_0097ba60,&local_70);
    __cxa_atexit(FUN_005e7e04,&DAT_0097ba60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979ed0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e7be4 | FUN_005e7be4 */

void FUN_005e7be4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005e7cd0 with catch @ 005e7c44 */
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
                    /* try { // try from 005e7cc0 to 006e7ccf has its CatchHandler @ 005e7cfc */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 005e7cd0 to 006e7d27 has its CatchHandler @ 005e7c44 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 005e7cc0 with catch @ 005e7cfc */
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


/* ELF VA 0x004e7e04 | FUN_005e7e04 */

void FUN_005e7e04(undefined8 *param_1)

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


/* ELF VA 0x004e7e1c | FUN_005e7e1c */

void FUN_005e7e1c(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004e7e6c | FUN_005e7e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e7e6c(void)

{
  int iVar1;
  
  if (((DAT_00979ee8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00979ee8), iVar1 != 0)) {
    DAT_0097c433 = 1;
    uRam000000000097c3f8 = 0x5dcde72fd1570348;
    _DAT_0097c3f0 = 0x5d511912d05a0360;
    uRam000000000097c408 = 0xca0b648bf374105;
    _DAT_0097c400 = 0x26b3172cd165026d;
    uRam000000000097c418 = 0x1a0b548b9376105;
    _DAT_0097c410 = 0x33a18a49b1375104;
    uRam000000000097c428 = 0xfae618d0670256;
    DAT_0097c42f = 0xe7fd6e4f;
    _DAT_0097c420 = 0x5cf0e62cd16702f5;
    uRam000000000097c3b8 = 0x30a1a648bc376305;
    _DAT_0097c3b0 = 0xda0b248bf377205;
    uRam000000000097c3c8 = 0x5cf2e618d0520355;
    _DAT_0097c3c0 = 0x5c5182498a366e05;
    uRam000000000097c3d8 = 0x5ccfe72bd1c76605;
    _DAT_0097c3d0 = 0x30a11712d0660255;
    uRam000000000097c3e8 = 0x5dcae72bd1590368;
    _DAT_0097c3e0 = 0x5dc1e71bd0660254;
    __cxa_atexit(FUN_005e7f10,&DAT_0097c3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979ee8);
    return;
  }
  return;
}


/* ELF VA 0x004e7f10 | FUN_005e7f10 */

void FUN_005e7f10(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x7f) = 0;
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


/* ELF VA 0x004e7f30 | FUN_005e7f30 */

void FUN_005e7f30(void)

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
  uStack_48 = 0xf01a8de4d5e27c86;
  local_50 = 0xf1178dd9d4f67c85;
  uStack_38 = 0x8886a22cea;
  uStack_40 = 0x9477dd8825f67cb0;
  local_33 = 0xa076dd;
  uStack_30 = 0x59b7a313eb;
  uStack_68 = 0x9f77e089b5a32fea;
  local_70 = 0xa076dc88bba33feb;
  uStack_58 = 0xf1268c79b0a315eb;
  uStack_60 = 0x9c77e889bea31feb;
  if (((DAT_00979f00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f00), iVar2 != 0)) {
    FUN_005e801c(&DAT_0097bba0,&local_70);
    __cxa_atexit(FUN_005e8254,&DAT_0097bba0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005e8030 with catch @ 005e7fa0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e801c | FUN_005e801c */

void FUN_005e801c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005e8020 to 006e802f has its CatchHandler @ 005e805c */
  param_1[0x45] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005e8030 to 006e8087 has its CatchHandler @ 005e7fa0 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 005e8020 with catch @ 005e805c */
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


/* ELF VA 0x004e8254 | FUN_005e8254 */

void FUN_005e8254(undefined8 *param_1)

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


/* ELF VA 0x004e826c | FUN_005e826c */

void FUN_005e826c(void)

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
  uStack_58 = 0xeaea8f3def04c9db;
  local_60 = 0xe5ea823dd605e7db;
  uStack_48 = 0xda;
  uStack_50 = 0x455658991aa03a2b;
  uStack_3f = 0xbd5eb8c3ddc05f9;
  local_47 = 0xd5ebb53ce804fa;
  uStack_40 = 0xda;
  if (((DAT_00979f18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f18), iVar2 != 0)) {
    FUN_005e8350(&DAT_0097b231,&local_60);
                    /* catch() { ... } // from try @ 005e8350 with catch @ 005e8304 */
    __cxa_atexit(FUN_005e84a8,&DAT_0097b231,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005e834c to 006e834f has its CatchHandler @ 005e8388 */
  __stack_chk_fail();
}


/* ELF VA 0x004e8350 | FUN_005e8350 */

void FUN_005e8350(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005e834c with catch @ 005e8388 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 005e83ec with catch @ 005e83a0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 005e83e8 to 006e83eb has its CatchHandler @ 005e84b8 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 005e83ec to 006e84cf has its CatchHandler @ 005e83a0 */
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


/* ELF VA 0x004e84a8 | FUN_005e84a8 */

void FUN_005e84a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 005e83e8 with catch @ 005e84b8 */
  return;
}


/* ELF VA 0x004e84bc | FUN_005e84bc */

void FUN_005e84bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* catch() { ... } // from try @ 005e851c with catch @ 005e84d0 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xb;
    param_1[1] = param_1[1] ^ 0x653b37ed69d5790b;
    *param_1 = *param_1 ^ 0x653b37ed69d5790b;
    param_1[3] = param_1[3] ^ 0x653b37ed69d5790b;
    param_1[2] = param_1[2] ^ 0x653b37ed69d5790b;
    param_1[4] = param_1[4] ^ 0x653b37ed69d5790b;
  }
  return;
}


/* ELF VA 0x004e850c | FUN_005e850c */

void FUN_005e850c(void)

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
  
                    /* try { // try from 005e8518 to 006e851b has its CatchHandler @ 005e8554 */
                    /* try { // try from 005e851c to 006e856b has its CatchHandler @ 005e84d0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6530b648c28aaed1;
  local_70 = 0x59318349f48b8cd1;
  uStack_58 = 0x3754e72d91e3c121;
  uStack_60 = 0x5e31bc48fd8ba9d1;
  local_30 = 1;
  uStack_48 = 0x3763e62991e1c1b9;
  local_50 = 0x3765e62191d9c0bc;
                    /* catch() { ... } // from try @ 005e8518 with catch @ 005e8554 */
  uStack_38 = 0x5f318d49c18aafd1;
  uStack_40 = 0x5631b64861dbc0bf;
  if (((DAT_00979f30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f30), iVar2 != 0)) {
    FUN_005e85fc(&DAT_0097b920,&local_70);
                    /* try { // try from 005e85b4 to 006e85b7 has its CatchHandler @ 005e85f0 */
                    /* try { // try from 005e85b8 to 006e8607 has its CatchHandler @ 005e856c */
    __cxa_atexit(FUN_005e8814,&DAT_0097b920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f30);
  }
                    /* catch() { ... } // from try @ 005e85b8 with catch @ 005e856c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e85fc | FUN_005e85fc */

void FUN_005e85fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
                    /* catch() { ... } // from try @ 005e8654 with catch @ 005e8608 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 005e8650 to 006e8653 has its CatchHandler @ 005e86b8 */
                    /* try { // try from 005e8654 to 006e86cf has its CatchHandler @ 005e8608 */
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
                    /* catch() { ... } // from try @ 005e8650 with catch @ 005e86b8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 005e871c with catch @ 005e86d0 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 005e8718 to 006e871b has its CatchHandler @ 005e8754 */
                    /* try { // try from 005e871c to 006e876b has its CatchHandler @ 005e86d0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 005e8718 with catch @ 005e8754 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 005e87f8 with catch @ 005e876c */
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
                    /* try { // try from 005e87e8 to 006e87f7 has its CatchHandler @ 005e8824 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 005e87f8 to 006e884f has its CatchHandler @ 005e876c */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  return;
}


/* ELF VA 0x004e8814 | FUN_005e8814 */

void FUN_005e8814(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 005e87e8 with catch @ 005e8824 */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x004e882c | FUN_005e882c */

byte * FUN_005e882c(byte *param_1,undefined8 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  byte *pbVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar5 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar5 = param_2[4];
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar5 = param_2[7];
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  uVar5 = param_2[10];
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined2 *)(param_2 + 9) = 0;
  uVar1 = param_2[0xc];
  pbVar2 = param_1 + 0x70;
  pvVar3 = *(void **)pbVar2;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0xd);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  if (pvVar3 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x78);
    __ptr = pvVar3;
    if (pvVar4 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar4 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar4 + -8));
        }
        pvVar4 = (void *)((long)pvVar4 + -0x20);
      } while (pvVar4 != pvVar3);
      __ptr = *(void **)pbVar2;
    }
    *(void **)(param_1 + 0x78) = pvVar3;
    free(__ptr);
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    param_1[0x80] = 0;
    param_1[0x81] = 0;
    param_1[0x82] = 0;
    param_1[0x83] = 0;
    param_1[0x84] = 0;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
  }
  uVar1 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined8 *)(param_1 + 0x80) = param_2[0x10];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  return param_1;
}


/* ELF VA 0x004e8980 | FUN_005e8980 */

void FUN_005e8980(void)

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
  uStack_48 = 0xdb8f618167ce17a7;
  local_50 = 0xda8f6b815bcf36a7;
  uStack_38 = 0xb9e50fd134a179c6;
  uStack_40 = 0xb9de0e7155cf13a7;
  local_30 = 0xa9cf;
                    /* catch() { ... } // from try @ 005e8a80 with catch @ 005e89f4 */
  if (((DAT_00979f48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f48), iVar2 != 0)) {
    FUN_0038ff18(&DAT_0097af06,&local_50);
    __cxa_atexit(FUN_00390038,&DAT_0097af06,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e8a64 | FUN_005e8a64 */

long * FUN_005e8a64(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
                    /* try { // try from 005e8a70 to 006e8a7f has its CatchHandler @ 005e8aac */
                    /* try { // try from 005e8a80 to 006e8ad7 has its CatchHandler @ 005e89f4 */
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
                    /* catch() { ... } // from try @ 005e8a70 with catch @ 005e8aac */
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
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
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x005e8c30;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_005e8b64;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_005e8b64:
  plVar9 = (long *)FUN_0086ab34(0xc0);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[0x17] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  plVar9[0x16] = 0;
  plVar9[0x15] = 0;
  plVar9[0x14] = 0;
  plVar9[0x13] = 0;
  plVar9[0x12] = 0;
  plVar9[0x11] = 0;
  plVar9[0x10] = 0;
  plVar9[0xf] = 0;
  plVar9[0xe] = 0;
  plVar9[0xd] = 0;
  plVar9[0xc] = 0;
  plVar9[0xb] = 0;
  plVar9[10] = 0;
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[7] = 0;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005e8c30:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x004e8c84 | FUN_005e8c84 */

void FUN_005e8c84(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') &&
       (FUN_005e6d40((long)__ptr + 0x38), (*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x004e8ce4 | FUN_005e8ce4 */

void FUN_005e8ce4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  
                    /* try { // try from 005e8ce8 to 006e8cf7 has its CatchHandler @ 005e8d24 */
                    /* try { // try from 005e8cf8 to 006e8d4f has its CatchHandler @ 005e8c6c */
  puVar3 = (undefined8 *)FUN_0086ab34(0x30);
  plVar6 = (long *)*param_3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR_FUN_00878048;
  puVar4 = puVar3 + 4;
  *puVar4 = 0;
  puVar5 = puVar3 + 3;
  *puVar5 = puVar4;
  puVar3[5] = 0;
                    /* catch() { ... } // from try @ 005e8ce8 with catch @ 005e8d24 */
  while (plVar6 != param_3 + 1) {
    FUN_005e8e38(puVar5,puVar4,plVar6 + 4,plVar6 + 4);
    plVar1 = (long *)plVar6[1];
    plVar7 = plVar6;
    if ((long *)plVar6[1] == (long *)0x0) {
      do {
        plVar6 = (long *)plVar7[2];
        bVar2 = (long *)*plVar6 != plVar7;
        plVar7 = plVar6;
      } while (bVar2);
    }
    else {
      do {
        plVar6 = plVar1;
        plVar1 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *param_1 = puVar5;
  param_1[1] = puVar3;
  return;
}


/* ELF VA 0x004e8dd4 | FUN_005e8dd4 */

void FUN_005e8dd4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878048;
  FUN_0082545c();
  return;
}


/* ELF VA 0x004e8de8 | FUN_005e8de8 */

void FUN_005e8de8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878048;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x004e8e20 | FUN_005e8e20 */

void FUN_005e8e20(long param_1)

{
  FUN_005e6cdc(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  return;
}


/* ELF VA 0x004e8e30 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x004e8e38 | FUN_005e8e38 */

undefined8 * FUN_005e8e38(long *param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)FUN_005e8f98(param_1,param_2,&local_68,auStack_70,param_3);
  if ((undefined8 *)*plVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0086ab34(0xc0);
    local_50 = 0;
    local_60 = puVar3;
    plStack_58 = param_1 + 1;
    if ((*param_4 & 1) == 0) {
      uVar6 = *(undefined8 *)param_4;
      uVar4 = *(undefined8 *)(param_4 + 0x10);
      puVar3[5] = *(undefined8 *)(param_4 + 8);
      puVar3[4] = uVar6;
      puVar3[6] = uVar4;
    }
    else {
      FUN_002f188c(puVar3 + 4,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
    }
    FUN_005e9390(puVar3 + 7,param_4 + 0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = local_68;
    *plVar2 = (long)puVar3;
    puVar5 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar5 = (undefined8 *)*plVar2;
    }
    plVar2 = (long *)FUN_003232f4(param_1[1],puVar5);
    uVar4 = 1;
                    /* catch() { ... } // from try @ 005e8fb4 with catch @ 005e8f24 */
    param_1[2] = param_1[2] + 1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return puVar3;
    }
  }
  else {
    uVar4 = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return (undefined8 *)*plVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2,uVar4);
}


/* ELF VA 0x004e8f98 | FUN_005e8f98 */

long * FUN_005e8f98(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  ulong uVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
                    /* try { // try from 005e8fa4 to 006e8fb3 has its CatchHandler @ 005e8fe0 */
                    /* try { // try from 005e8fb4 to 006e900b has its CatchHandler @ 005e8f24 */
  plVar11 = param_1 + 1;
  if (plVar11 != param_2) {
                    /* catch() { ... } // from try @ 005e8fa4 with catch @ 005e8fe0 */
    bVar6 = (*(byte *)(param_2 + 4) & 1) != 0;
    pvVar2 = (void *)((long)param_2 + 0x21);
    if (bVar6) {
      pvVar2 = (void *)param_2[6];
    }
    uVar1 = (ulong)(*(byte *)(param_2 + 4) >> 1);
    if (bVar6) {
      uVar1 = param_2[5];
    }
    uVar4 = *(ulong *)(param_5 + 8);
    pbVar5 = *(byte **)(param_5 + 0x10);
    if ((*param_5 & 1) == 0) {
      pbVar5 = param_5 + 1;
      uVar4 = (ulong)(*param_5 >> 1);
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
    iVar7 = memcmp(pbVar5,pvVar2,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      iVar7 = memcmp(pvVar2,pbVar5,sVar3);
      bVar6 = uVar1 < uVar4;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (!bVar6) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
                    /* try { // try from 005e9220 to 006e922f has its CatchHandler @ 005e925c */
      }
      plVar12 = (long *)param_2[1];
      plVar8 = param_2;
      plVar9 = plVar12;
      if (plVar12 == (long *)0x0) {
        do {
          plVar10 = (long *)plVar8[2];
                    /* try { // try from 005e9230 to 006e9287 has its CatchHandler @ 005e91a4 */
          bVar6 = (long *)*plVar10 != plVar8;
          plVar8 = plVar10;
        } while (bVar6);
      }
      else {
        do {
          plVar10 = plVar9;
          plVar9 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      if (plVar10 != plVar11) {
        uVar1 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
        pvVar2 = (void *)((long)plVar10 + 0x21);
                    /* catch() { ... } // from try @ 005e9220 with catch @ 005e925c */
        if ((*(byte *)(plVar10 + 4) & 1) != 0) {
          uVar1 = plVar10[5];
          pvVar2 = (void *)plVar10[6];
        }
        sVar3 = uVar1;
        if (uVar4 <= uVar1) {
          sVar3 = uVar4;
        }
        iVar7 = memcmp(pbVar5,pvVar2,sVar3);
        bVar6 = uVar4 < uVar1;
        if (iVar7 != 0) {
          bVar6 = iVar7 < 0;
        }
        if (!bVar6) {
          plVar8 = (long *)*plVar11;
          while (plVar9 = plVar11, plVar8 != (long *)0x0) {
            while( true ) {
              plVar11 = plVar8;
              pvVar2 = (void *)((long)plVar11 + 0x21);
              uVar1 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
              if ((*(byte *)(plVar11 + 4) & 1) != 0) {
                pvVar2 = (void *)plVar11[6];
                uVar1 = plVar11[5];
              }
              sVar3 = uVar1;
              if (uVar4 <= uVar1) {
                sVar3 = uVar4;
              }
              iVar7 = memcmp(pbVar5,pvVar2,sVar3);
              bVar6 = uVar4 < uVar1;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (bVar6) break;
              iVar7 = memcmp(pvVar2,pbVar5,sVar3);
              bVar6 = uVar1 < uVar4;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (!bVar6) goto LAB_005e9360;
              plVar9 = plVar11 + 1;
              plVar8 = (long *)*plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_005e9360;
            }
            plVar8 = (long *)*plVar11;
          }
LAB_005e9360:
          *param_3 = (long)plVar11;
          return plVar9;
        }
      }
      if (plVar12 != (long *)0x0) {
        *param_3 = (long)plVar10;
        return plVar10;
      }
      *param_3 = (long)param_2;
      return param_2 + 1;
    }
  }
  plVar9 = (long *)*param_2;
  plVar8 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar12 = param_2;
    plVar10 = plVar9;
    if (plVar9 == (long *)0x0) {
      do {
        plVar8 = (long *)plVar12[2];
        bVar6 = (long *)*plVar8 == plVar12;
        plVar12 = plVar8;
      } while (bVar6);
    }
    else {
      do {
        plVar8 = plVar10;
        plVar10 = (long *)plVar8[1];
      } while ((long *)plVar8[1] != (long *)0x0);
    }
    pbVar5 = *(byte **)(param_5 + 0x10);
    bVar6 = (*param_5 & 1) == 0;
    if (bVar6) {
      pbVar5 = param_5 + 1;
    }
    uVar1 = (ulong)(*param_5 >> 1);
    if (!bVar6) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    pvVar2 = (void *)((long)plVar8 + 0x21);
    uVar4 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
    if ((*(byte *)(plVar8 + 4) & 1) != 0) {
      pvVar2 = (void *)plVar8[6];
      uVar4 = plVar8[5];
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
    iVar7 = memcmp(pvVar2,pbVar5,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      plVar8 = (long *)*plVar11;
      while (plVar9 = plVar11, plVar8 != (long *)0x0) {
        while( true ) {
          plVar11 = plVar8;
          pvVar2 = (void *)((long)plVar11 + 0x21);
          uVar4 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
          if ((*(byte *)(plVar11 + 4) & 1) != 0) {
            pvVar2 = (void *)plVar11[6];
            uVar4 = plVar11[5];
          }
          sVar3 = uVar4;
          if (uVar1 <= uVar4) {
            sVar3 = uVar1;
          }
          iVar7 = memcmp(pbVar5,pvVar2,sVar3);
                    /* catch() { ... } // from try @ 005e9230 with catch @ 005e91a4 */
          bVar6 = uVar1 < uVar4;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (bVar6) break;
          iVar7 = memcmp(pvVar2,pbVar5,sVar3);
          bVar6 = uVar4 < uVar1;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (!bVar6) goto LAB_005e91f4;
          plVar9 = plVar11 + 1;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_005e91f4;
        }
        plVar8 = (long *)*plVar11;
      }
LAB_005e91f4:
      *param_3 = (long)plVar11;
      return plVar9;
    }
  }
  if (plVar9 == (long *)0x0) {
    *param_3 = (long)param_2;
  }
  else {
    param_2 = plVar8 + 1;
    *param_3 = (long)plVar8;
  }
  return param_2;
}


/* ELF VA 0x004e9390 | FUN_005e9390 */

void FUN_005e9390(undefined8 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar3 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar4;
    *param_1 = uVar3;
    bVar2 = param_2[0x18];
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar2 = param_2[0x18];
  }
  if ((bVar2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = uVar4;
    param_1[3] = uVar3;
    bVar2 = param_2[0x30];
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    bVar2 = param_2[0x30];
  }
  if ((bVar2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    param_1[8] = *(undefined8 *)(param_2 + 0x40);
    param_1[7] = uVar4;
    param_1[6] = uVar3;
  }
  else {
                    /* catch() { ... } // from try @ 005e94b8 with catch @ 005e942c */
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x38));
  }
  if ((param_2[0x48] & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x50);
    uVar3 = *(undefined8 *)(param_2 + 0x48);
    param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
    param_1[10] = uVar4;
    param_1[9] = uVar3;
  }
  else {
    FUN_002f188c(param_1 + 9,*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x50));
  }
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xd) = uVar1;
  param_1[0xc] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_005e953c();
  return;
}


/* ELF VA 0x004e953c | FUN_005e953c */

void FUN_005e953c(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined8 *local_78;
  undefined1 local_70;
  long *local_68;
  undefined4 **ppuStack_60;
  undefined4 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (param_4 >> 0x3b != 0) {
                    /* catch() { ... } // from try @ 005e96f8 with catch @ 005e966c */
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar2 = FUN_005e975c(param_1);
        FUN_005e96b4(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_005e96b0;
    }
    local_80 = (undefined4 *)FUN_0086ab34(param_4 << 5);
    *param_1 = local_80;
    param_1[1] = local_80;
    local_68 = param_1 + 2;
    *local_68 = (long)(local_80 + param_4 * 8);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    local_50 = 0;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 8) {
      while( true ) {
        *local_80 = *param_2;
        if ((*(byte *)(param_2 + 2) & 1) == 0) break;
        FUN_002f188c(local_80 + 2,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
        param_2 = param_2 + 8;
        local_80 = local_80 + 8;
        if (param_2 == param_3) goto LAB_005e9630;
      }
      uVar3 = *(undefined8 *)(param_2 + 4);
      uVar2 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(local_80 + 6) = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(local_80 + 4) = uVar3;
      *(undefined8 *)(local_80 + 2) = uVar2;
      local_80 = local_80 + 8;
    }
LAB_005e9630:
    param_1[1] = local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_005e96b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e96b4 | FUN_005e96b4 */

void FUN_005e96b4(long *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  void *pvVar2;
  
  if ((char)param_1[1] == '\0') {
    puVar1 = (undefined8 *)*param_1;
                    /* try { // try from 005e96e8 to 006e96f7 has its CatchHandler @ 005e9724 */
    __ptr = (void *)*puVar1;
    if (__ptr != (void *)0x0) {
      pvVar2 = (void *)puVar1[1];
                    /* try { // try from 005e96f8 to 006e974f has its CatchHandler @ 005e966c */
      if (pvVar2 == __ptr) {
        puVar1[1] = __ptr;
        free(__ptr);
        return;
      }
      do {
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x20);
                    /* catch() { ... } // from try @ 005e96e8 with catch @ 005e9724 */
      } while (pvVar2 != __ptr);
      pvVar2 = *(void **)*param_1;
      puVar1[1] = __ptr;
      free(pvVar2);
      return;
    }
  }
  return;
}


/* ELF VA 0x004e975c | FUN_005e975c */

void FUN_005e975c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x004e9774 | FUN_005e9774 */

void FUN_005e9774(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x20) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      free(*(void **)(lVar1 + -8));
    }
  }
  return;
}


/* ELF VA 0x004e97d4 | FUN_005e97d4 */

void FUN_005e97d4(void)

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
  uStack_48 = 0xeb49f95519b6d72d;
  local_50 = 0xea49f35525b7f62d;
  uStack_38 = 0x892397054ad9b94c;
  uStack_40 = 0x891896a52bb7d32d;
  local_30 = 0x6945;
  if (((DAT_00979f60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f60), iVar2 != 0)) {
    FUN_005e98b8(&DAT_0097af29,&local_50);
    __cxa_atexit(FUN_005e99d8,&DAT_0097af29,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e98b8 | FUN_005e98b8 */

void FUN_005e98b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005e9a60 with catch @ 005e99d0 */
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x004e99d8 | FUN_005e99d8 */

void FUN_005e99d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004e99ec | FUN_005e99ec */

void FUN_005e99ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xfd;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x69;
    param_1[1] = param_1[1] ^ 0x599947859b6769fd;
    *param_1 = *param_1 ^ 0x599947859b6769fd;
    param_1[3] = param_1[3] ^ 0x599947859b6769fd;
    param_1[2] = param_1[2] ^ 0x599947859b6769fd;
  }
  return;
}


/* ELF VA 0x004e9a34 | FUN_005e9a34 */

void FUN_005e9a34(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* try { // try from 005e9a50 to 006e9a5f has its CatchHandler @ 005e9a8c */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 005e9a50 with catch @ 005e9a8c */
    FUN_00825464(plVar2);
    return;
  }
                    /* try { // try from 005e9a60 to 006e9ab7 has its CatchHandler @ 005e99d0 */
  return;
}


/* ELF VA 0x004e9a90 | FUN_005e9a90 */

undefined * FUN_005e9a90(void)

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
  uStack_68 = 0x6eb36b7562ff158d;
  local_70 = 0x6fb36b7569ff3b8d;
  uStack_58 = 0xbd803150f9775db;
  uStack_60 = 0xadb03180f97757d;
  uStack_48 = 0x9775e5;
  local_50 = 0xbe502150f9875e5;
  uStack_3d = 0x2f158d59b26e756a;
  uStack_45 = 0x60b36975ff;
  uStack_40 = 0xff1d8d;
  if (((DAT_00979d60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979d60), iVar2 != 0)) {
    FUN_005e9b84(&DAT_00979d20,&local_70);
    __cxa_atexit(FUN_005e9d6c,&DAT_00979d20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979d60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00979d20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e9b84 | FUN_005e9b84 */

void FUN_005e9b84(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005e9d2c with catch @ 005e9c98 */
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
                    /* try { // try from 005e9d1c to 006e9d2b has its CatchHandler @ 005e9d58 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 005e9d2c to 006e9d83 has its CatchHandler @ 005e9c98 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 005e9d1c with catch @ 005e9d58 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  return;
}


/* ELF VA 0x004e9d6c | FUN_005e9d6c */

void FUN_005e9d6c(undefined8 *param_1)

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


/* ELF VA 0x004e9d84 | FUN_005e9d84 */

void FUN_005e9d84(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x64bb0a92710f9939;
  local_60 = 0x65b90a97712c9983;
  uStack_48 = 0xde959f62062f959;
  uStack_50 = 0x32e8fb95710d9909;
  uStack_38 = 0xb9a71069935;
  local_40 = 0x65890b907193cf58;
  uStack_32 = 0x658c;
  uStack_30 = 0xdb079b0d9934;
  if (((DAT_00979f78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f78), iVar2 != 0)) {
    FUN_005e9e70(&DAT_0097b5c0,&local_60);
    __cxa_atexit(FUN_005ea030,&DAT_0097b5c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004e9e70 | FUN_005e9e70 */

void FUN_005e9e70(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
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
                    /* catch() { ... } // from try @ 005e9fe8 with catch @ 005e9f5c */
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
                    /* try { // try from 005e9fd8 to 006e9fe7 has its CatchHandler @ 005ea014 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 005e9fe8 to 006ea03f has its CatchHandler @ 005e9f5c */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 005e9fd8 with catch @ 005ea014 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x004ea030 | FUN_005ea030 */

void FUN_005ea030(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ea048 | FUN_005ea048 */

void FUN_005ea048(void)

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
  uStack_58 = 0x64e7bb57bb4733e5;
  local_60 = 0x64e2bb57bb5f336d;
  uStack_48 = 0x587ed34d32958b7;
  uStack_50 = 0x487db35e928c3e8;
  uStack_38 = 0xb5e7bb58bb4b33df;
  local_40 = 0x65d5ba5fbb493347;
  if (((DAT_00979f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979f90), iVar2 != 0)) {
    FUN_005ea12c(&DAT_0097b440,&local_60);
    __cxa_atexit(FUN_005ea2bc,&DAT_0097b440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ea12c | FUN_005ea12c */

void FUN_005ea12c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004ea2bc | FUN_005ea2bc */

void FUN_005ea2bc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ea2d0 | FUN_005ea2d0 */

void FUN_005ea2d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar2;
  param_1[4] = uVar1;
                    /* catch() { ... } // from try @ 005ea37c with catch @ 005ea2ec */
  uVar2 = param_2[8];
  uVar1 = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  param_1[7] = uVar1;
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[7] = 0;
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
  uVar2 = param_2[0xe];
  uVar1 = param_2[0xd];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar2;
  param_1[0xd] = uVar1;
  uVar2 = param_2[0x11];
  uVar1 = param_2[0x10];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  uVar2 = param_2[0x14];
  uVar1 = param_2[0x13];
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar2;
  param_1[0x13] = uVar1;
  uVar1 = param_2[0x16];
                    /* try { // try from 005ea36c to 006ea37b has its CatchHandler @ 005ea3a8 */
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar1;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
                    /* try { // try from 005ea37c to 006ea3d3 has its CatchHandler @ 005ea2ec */
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(char *)(param_2 + 0x22) != '\0') {
    uVar2 = param_2[0x19];
    uVar1 = param_2[0x18];
    param_1[0x1a] = param_2[0x1a];
    param_1[0x19] = uVar2;
    param_1[0x18] = uVar1;
    uVar2 = param_2[0x1c];
    uVar1 = param_2[0x1b];
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
                    /* catch() { ... } // from try @ 005ea36c with catch @ 005ea3a8 */
    param_2[0x18] = 0;
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar2;
    param_1[0x1b] = uVar1;
    uVar1 = *(undefined8 *)((long)param_2 + 0xfc);
    uVar3 = param_2[0x1f];
    uVar2 = param_2[0x1e];
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1b] = 0;
    *(undefined8 *)((long)param_1 + 0x104) = *(undefined8 *)((long)param_2 + 0x104);
    *(undefined8 *)((long)param_1 + 0xfc) = uVar1;
    param_1[0x1f] = uVar3;
    param_1[0x1e] = uVar2;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  if (*(char *)(param_2 + 0x2d) != '\0') {
    uVar2 = param_2[0x24];
    uVar1 = param_2[0x23];
    param_1[0x25] = param_2[0x25];
    param_1[0x24] = uVar2;
    param_1[0x23] = uVar1;
    uVar2 = param_2[0x27];
    uVar1 = param_2[0x26];
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x23] = 0;
    param_1[0x28] = param_2[0x28];
    param_1[0x27] = uVar2;
    param_1[0x26] = uVar1;
    uVar1 = *(undefined8 *)((long)param_2 + 0x154);
    uVar3 = param_2[0x2a];
    uVar2 = param_2[0x29];
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
    *(undefined8 *)((long)param_1 + 0x15c) = *(undefined8 *)((long)param_2 + 0x15c);
    *(undefined8 *)((long)param_1 + 0x154) = uVar1;
    param_1[0x2a] = uVar3;
    param_1[0x29] = uVar2;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  uVar2 = param_2[0x30];
  uVar1 = param_2[0x2f];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar2;
  param_1[0x2f] = uVar1;
  uVar2 = param_2[0x33];
  uVar1 = param_2[0x32];
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x2f] = 0;
  param_1[0x34] = param_2[0x34];
  param_1[0x33] = uVar2;
  param_1[0x32] = uVar1;
  uVar1 = param_2[0x36];
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x32] = 0;
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = uVar1;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  return;
}


/* ELF VA 0x004ea484 | FUN_005ea484 */

void FUN_005ea484(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0xa0);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x48);
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = *(byte *)(param_1 + 0x48);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x004ea544 | FUN_005ea544 */

void FUN_005ea544(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x98);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x70);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 0x70);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  else {
    free(*(void **)(param_1 + 0x80));
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  else {
    free(*(void **)(param_1 + 0x68));
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x38));
  return;
}


/* ELF VA 0x004ea604 | FUN_005ea604 */

void FUN_005ea604(byte *param_1)

{
  byte bVar1;
  
  if (param_1[0xb8] != 0) {
    if ((param_1[0x80] & 1) != 0) {
      free(*(void **)(param_1 + 0x90));
    }
    if ((param_1[0x68] & 1) != 0) {
      free(*(void **)(param_1 + 0x78));
    }
  }
  if ((param_1[0x30] & 1) == 0) {
                    /* catch() { ... } // from try @ 005ea6d4 with catch @ 005ea648 */
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004ea69c | FUN_005ea69c */

void FUN_005ea69c(byte *param_1)

{
  if (param_1[0xa0] != 0) {
    if ((param_1[0x68] & 1) != 0) {
                    /* try { // try from 005ea6c4 to 006ea6d3 has its CatchHandler @ 005ea700 */
      free(*(void **)(param_1 + 0x78));
    }
    if ((param_1[0x50] & 1) != 0) {
                    /* try { // try from 005ea6d4 to 006ea72b has its CatchHandler @ 005ea648 */
      free(*(void **)(param_1 + 0x60));
    }
  }
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 005ea6c4 with catch @ 005ea700 */
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004ea714 | FUN_005ea714 */

void FUN_005ea714(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_005ea714(param_1,*param_2);
  FUN_005ea714(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 10) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 7);
  }
  else {
    free((void *)param_2[0xc]);
    bVar1 = *(byte *)(param_2 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    free((void *)param_2[9]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_2);
    return;
  }
  free((void *)param_2[6]);
  free(param_2);
  return;
}


/* ELF VA 0x004ea7b4 | FUN_005ea7b4 */

void FUN_005ea7b4(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    pvVar1 = (void *)*param_2;
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      free((void *)param_2[4]);
    }
    free(param_2);
    param_2 = pvVar1;
  }
  return;
}


/* ELF VA 0x004ea80c | FUN_005ea80c */

/* WARNING: Removing unreachable block (ram,0x005ead84) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ea80c(void)

{
  ulong uVar1;
  char *pcVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  size_t sVar10;
  size_t __n;
  ulong uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  void *pvVar14;
  pthread_t pStack_3c8;
  ulong local_3c0;
  ulong local_3b8;
  void *local_3b0;
  byte local_3a8 [8];
  ulong local_3a0;
  void *local_398;
  ulong local_390;
  undefined8 uStack_388;
  void *local_380;
  ulong *local_378;
  ulong local_370;
  ulong uStack_368;
  void *local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined1 uStack_2c0;
  undefined7 uStack_2bf;
  undefined1 uStack_2b8;
  undefined8 uStack_2b7;
  undefined1 local_260;
  undefined1 local_258;
  undefined1 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined **local_1b8 [2];
  undefined1 auStack_1a8 [168];
  undefined **appuStack_100 [19];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 005eafdc with catch @ 005eaf50 */
  if (((DAT_00979e58 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00979e58), iVar8 != 0)) {
    uVar11 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = uVar11;
    FUN_00850a04(&DAT_00979e58);
  }
  uVar11 = DAT_00979e50;
  uVar9 = FUN_006424c4();
                    /* catch() { ... } // from try @ 005ea8ec with catch @ 005ea860 */
                    /* try { // try from 005ea8dc to 006ea8eb has its CatchHandler @ 005ea918 */
                    /* try { // try from 005ea8ec to 006ea943 has its CatchHandler @ 005ea860 */
  if ((((((uVar9 & 1) == 0) || (uVar9 = FUN_006425ac(DAT_0095fff0 + 0x1793af0,8), (uVar9 & 1) == 0))
       || (*(long *)(DAT_0095fff0 + 0x1793af0) != -0x56fb84022efd7c01)) ||
      ((uVar9 = FUN_006425ac(DAT_0095fff0 + 0x179438c,8), (uVar9 & 1) == 0 ||
       (*(long *)(DAT_0095fff0 + 0x179438c) != -0x56f684022efc3c01)))) ||
     ((uVar9 = FUN_006425ac(DAT_0095fff0 + 0x17989b8,8), (uVar9 & 1) == 0 ||
      (*(long *)(DAT_0095fff0 + 0x17989b8) != -0x56fc84022efdbc01)))) {
LAB_005ea9cc:
    *(undefined1 *)(uVar11 + 0x8b3) = 0;
LAB_005ea9d4:
    FUN_00828d90(uVar11);
    puVar12 = &DAT_0097a750;
    if (((DAT_0097a758 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
      FUN_0060f458();
      if (DAT_0097c153 != '\0') {
        DAT_0097c153 = '\0';
                    /* try { // try from 005eafcc to 006eafdb has its CatchHandler @ 005eb008 */
        _DAT_0097c0f0 = _DAT_0097c0f0 ^ 0xe757c51f978b6fe1;
        uRam000000000097c0f8 = uRam000000000097c0f8 ^ 0xe757c51f978b6fe1;
        _DAT_0097c100 = _DAT_0097c100 ^ 0xe757c51f978b6fe1;
        uRam000000000097c108 = uRam000000000097c108 ^ 0xe757c51f978b6fe1;
                    /* try { // try from 005eafdc to 006eb033 has its CatchHandler @ 005eaf50 */
        _DAT_0097c110 = _DAT_0097c110 ^ 0xe757c51f978b6fe1;
        uRam000000000097c118 = uRam000000000097c118 ^ 0xe757c51f978b6fe1;
        DAT_0097c150 = DAT_0097c150 ^ 0xe1;
        DAT_0097c151 = DAT_0097c151 ^ 0x6f;
        _DAT_0097c120 = _DAT_0097c120 ^ 0xe757c51f978b6fe1;
        uRam000000000097c128 = uRam000000000097c128 ^ 0xe757c51f978b6fe1;
        DAT_0097c152 = DAT_0097c152 ^ 0x8b;
        _DAT_0097c130 = _DAT_0097c130 ^ 0xe757c51f978b6fe1;
        uRam000000000097c138 = uRam000000000097c138 ^ 0xe757c51f978b6fe1;
                    /* catch() { ... } // from try @ 005eafcc with catch @ 005eb008 */
        _DAT_0097c140 = _DAT_0097c140 ^ 0xe757c51f978b6fe1;
        uRam000000000097c148 = uRam000000000097c148 ^ 0xe757c51f978b6fe1;
      }
      bVar6 = false;
      DAT_0097a750 = &DAT_0097c0f0;
LAB_005eb024:
      FUN_00850a04(puVar12 + 1);
    }
    else {
      bVar6 = false;
    }
  }
  else {
                    /* catch() { ... } // from try @ 005ea8dc with catch @ 005ea918 */
    FUN_00484a10(DAT_0095fff0 + 0x1793af0,FUN_005eb3b8,&DAT_00979e48);
    FUN_00484a10(DAT_0095fff0 + 0x179438c,FUN_005eb70c,&DAT_00979fa0);
    FUN_00484a10(DAT_0095fff0 + 0x17989b8,FUN_005ebaa0,&DAT_00979fa8);
    lVar7 = DAT_00979fa8;
    if ((DAT_00979e48 == 0) || (DAT_00979fa0 == 0)) goto LAB_005ea9cc;
    *(bool *)(uVar11 + 0x8b3) = DAT_00979fa8 != 0;
    if (lVar7 == 0) goto LAB_005ea9d4;
    FUN_0078b288();
    FUN_006b24c8();
    FUN_00692d14();
    FUN_00671bfc();
    FUN_0065384c();
    FUN_006c6070();
    FUN_00828d90(uVar11);
    puVar12 = &DAT_0097a738;
    if (((DAT_0097a740 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
      FUN_0060f1a4();
      FUN_0060f3e4(&DAT_0097b1e0);
      DAT_0097a738 = &DAT_0097b1e0;
      bVar6 = true;
      goto LAB_005eb024;
    }
    bVar6 = true;
  }
  thunk_FUN_00826214(uVar11 + 0xd0,*puVar12);
  if (!bVar6) {
    FUN_00826250(uVar11 + 0x150,uVar11 + 0xd0);
  }
  FUN_00828dbc(uVar11);
  FUN_00828d90(uVar11);
  if (*(char *)(uVar11 + 0x8b1) == '\0') {
    if (((DAT_0097a770 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0097a770), iVar8 != 0)) {
      FUN_0060f898();
      FUN_0060fa34(&DAT_0097ac7f);
      DAT_0097a768 = &DAT_0097ac7f;
      FUN_00850a04(&DAT_0097a770);
    }
    FUN_00362f74(local_1b8,DAT_0097a768,4);
    local_390 = 0;
    uStack_388 = 0;
    local_380 = (void *)0x0;
    FUN_003b5840(local_1b8,&local_390,0);
    pcVar2 = "";
    if (DAT_0095fff8 != (char *)0x0) {
      pcVar2 = DAT_0095fff8;
    }
    sVar10 = strlen(pcVar2);
    if (0xffffffffffffffef < sVar10) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_370);
      }
      goto LAB_005eb3ac;
    }
    if (sVar10 < 0x17) {
      pvVar13 = (void *)((ulong)&local_370 | 1);
      local_370 = CONCAT71(local_370._1_7_,(char)((int)sVar10 << 1));
      if (sVar10 != 0) goto LAB_005eaad4;
    }
    else {
      uVar9 = (sVar10 | 0xf) + 1;
      pvVar13 = (void *)FUN_0086ab34(uVar9);
      local_370 = uVar9 | 1;
      uStack_368 = sVar10;
      local_360 = pvVar13;
LAB_005eaad4:
      memmove(pvVar13,pcVar2,sVar10);
    }
    *(undefined1 *)((long)pvVar13 + sVar10) = 0;
    FUN_007966c8(local_3a8,&local_390,&local_370);
    if ((local_370 & 1) != 0) {
      free(local_360);
    }
    if (((DAT_0097a788 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0097a788), iVar8 != 0)) {
      FUN_0060fa88();
      FUN_0060fc38(&DAT_0097acaa);
      DAT_0097a780 = &DAT_0097acaa;
      FUN_00850a04(&DAT_0097a788);
    }
    pcVar2 = DAT_0097a780;
    sVar10 = strlen(DAT_0097a780);
    if (0xffffffffffffffef < sVar10) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_3c0);
      }
      goto LAB_005eb3ac;
    }
    if (sVar10 < 0x17) {
      pvVar13 = (void *)((ulong)&local_3c0 | 1);
      local_3c0 = CONCAT71(local_3c0._1_7_,(char)((int)sVar10 << 1));
      if (sVar10 != 0) goto LAB_005eab74;
    }
    else {
      uVar9 = (sVar10 | 0xf) + 1;
      pvVar13 = (void *)FUN_0086ab34(uVar9);
      local_3c0 = uVar9 | 1;
      local_3b8 = sVar10;
      local_3b0 = pvVar13;
LAB_005eab74:
      memmove(pvVar13,pcVar2,sVar10);
    }
    *(undefined1 *)((long)pvVar13 + sVar10) = 0;
    uVar9 = (ulong)(local_3a8[0] >> 1);
    if ((local_3a8[0] & 1) != 0) {
      uVar9 = local_3a0;
    }
    uVar1 = local_3c0 >> 1 & 0x7f;
    if ((local_3c0 & 1) != 0) {
      uVar1 = local_3b8;
    }
    uVar4 = uVar9 - uVar1;
    if (uVar9 < uVar1 || uVar4 == 0) {
      if (((DAT_0097a7a0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0097a7a0), iVar8 != 0)) {
        FUN_0060fc9c();
        if (DAT_0097bea4 != '\0') {
          DAT_0097bea4 = '\0';
          _DAT_0097be50 = _DAT_0097be50 ^ 0x5d8743751dc5cf41;
          uRam000000000097be58 = uRam000000000097be58 ^ 0x5d8743751dc5cf41;
          _DAT_0097be60 = _DAT_0097be60 ^ 0x5d8743751dc5cf41;
          uRam000000000097be68 = uRam000000000097be68 ^ 0x5d8743751dc5cf41;
          _DAT_0097be70 = _DAT_0097be70 ^ 0x5d8743751dc5cf41;
          uRam000000000097be78 = uRam000000000097be78 ^ 0x5d8743751dc5cf41;
          _DAT_0097be80 = _DAT_0097be80 ^ 0x5d8743751dc5cf41;
          uRam000000000097be88 = uRam000000000097be88 ^ 0x5d8743751dc5cf41;
          _DAT_0097be90 = _DAT_0097be90 ^ 0x5d8743751dc5cf41;
          uRam000000000097be98 = uRam000000000097be98 ^ 0x5d8743751dc5cf41;
          DAT_0097bea0 = DAT_0097bea0 ^ 0x1dc5cf41;
        }
        DAT_0097a798 = &DAT_0097be50;
        FUN_00850a04(&DAT_0097a7a0);
      }
      thunk_FUN_00826214(uVar11 + 0xe8,DAT_0097a798);
      FUN_00826250(uVar11 + 0x150,uVar11 + 0xe8);
    }
    else {
                    /* catch() { ... } // from try @ 005eac58 with catch @ 005eabc4 */
      pvVar13 = (void *)((ulong)local_3a8 | 1);
      if ((local_3a8[0] & 1) != 0) {
        pvVar13 = local_398;
      }
      if (uVar4 <= uVar9) {
        uVar9 = uVar4;
      }
      if (0xffffffffffffffef < uVar9) {
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_370);
        }
        goto LAB_005eb3ac;
      }
      if (uVar9 < 0x17) {
        pvVar14 = (void *)((ulong)&local_370 | 1);
        local_370 = CONCAT71(local_370._1_7_,(char)((int)uVar9 << 1));
      }
      else {
        uVar1 = (uVar9 | 0xf) + 1;
        pvVar14 = (void *)FUN_0086ab34(uVar1);
        local_370 = uVar1 | 1;
        uStack_368 = uVar9;
        local_360 = pvVar14;
      }
      memmove(pvVar14,pvVar13,uVar9);
      *(undefined1 *)((long)pvVar14 + uVar9) = 0;
      if ((*(byte *)(uVar11 + 0x88) & 1) != 0) {
        free(*(void **)(uVar11 + 0x98));
      }
      *(ulong *)(uVar11 + 0x90) = uStack_368;
      *(ulong *)(uVar11 + 0x88) = local_370;
      *(void **)(uVar11 + 0x98) = local_360;
      if (((DAT_0097a7b8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0097a7b8), iVar8 != 0)) {
        FUN_00610060();
        DAT_0097a7b0 = (char *)FUN_006100e0(&DAT_0097a7c0);
        FUN_00850a04(&DAT_0097a7b8);
      }
      pcVar2 = DAT_0097a7b0;
      bVar3 = *(byte *)(uVar11 + 0x88);
      sVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar10 = *(size_t *)(uVar11 + 0x90);
      }
      __n = strlen(DAT_0097a7b0);
      uVar9 = sVar10 + __n;
      if (0xffffffffffffffef < uVar9) {
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_370);
        }
        goto LAB_005eb3ac;
      }
      if (uVar9 < 0x17) {
        uStack_368 = 0;
        local_360 = (void *)0x0;
        local_370 = (ulong)(byte)(((uint)uVar9 & 0xff) << 1);
        pvVar13 = (void *)((ulong)&local_370 | 1);
      }
      else {
        uVar1 = (uVar9 | 0xf) + 1;
        pvVar13 = (void *)FUN_0086ab34(uVar1);
        local_370 = uVar1 | 1;
        uStack_368 = uVar9;
        local_360 = pvVar13;
      }
      if (sVar10 != 0) {
        pvVar14 = (void *)(uVar11 + 0x89);
        if ((bVar3 & 1) != 0) {
          pvVar14 = *(void **)(uVar11 + 0x98);
        }
        memmove(pvVar13,pvVar14,sVar10);
      }
      if (__n != 0) {
        memmove((void *)((long)pvVar13 + sVar10),pcVar2,__n);
      }
      *(undefined1 *)((long)((long)pvVar13 + sVar10) + __n) = 0;
      if ((*(byte *)(uVar11 + 0x8b8) & 1) != 0) {
        free(*(void **)(uVar11 + 0x8c8));
      }
      *(undefined1 *)(uVar11 + 0x8b1) = 1;
      *(ulong *)(uVar11 + 0x8c0) = uStack_368;
      *(ulong *)(uVar11 + 0x8b8) = local_370;
      *(void **)(uVar11 + 0x8c8) = local_360;
      *(undefined1 *)(uVar11 + 0x11a) = 1;
      local_370 = local_370 & 0xffffffff00000000;
      local_260 = 0;
      local_258 = 0;
      local_208 = 0;
      local_360 = (void *)0x0;
      uStack_368 = 0;
      uStack_350 = 0;
      local_358 = 0;
      uStack_340 = 0;
      local_348 = 0;
      uStack_330 = 0;
      local_338 = 0;
      uStack_320 = 0;
      local_328 = 0;
      uStack_310 = 0;
      local_318 = 0;
      uStack_300 = 0;
      local_308 = 0;
      uStack_2f0 = 0;
      local_2f8 = 0;
      uStack_2e0 = 0;
      local_2e8 = 0;
      uStack_2d0 = 0;
      local_2d8 = 0;
      uStack_2c0 = 0;
      local_2c8 = 0;
      uStack_2b7 = 0;
      uStack_2bf = 0;
      uStack_2b8 = 0;
      local_200 = 0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      uStack_1e0 = 0;
      uStack_1e8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_1c0 = 0;
      uStack_1c8 = 0;
      FUN_005e3a54(uVar11 + 0x348,&local_370);
      FUN_005e4368(&local_370);
      uVar9 = (*(long *)(uVar11 + 0x370) + *(long *)(uVar11 + 0x368)) - 1;
      *(undefined1 *)
       (*(long *)(*(long *)(uVar11 + 0x350) + (uVar9 >> 1 & 0x7ffffffffffffff8)) +
        (uVar9 & 0xf) * 0x1b8 + 0x170) = 1;
      uVar9 = FUN_0086ab34(8);
      FUN_008292c4();
      local_370 = uVar9;
      local_378 = (ulong *)FUN_0086ab34(0x10);
      local_370 = 0;
      *local_378 = uVar9;
      local_378[1] = uVar11;
      iVar8 = pthread_create(&pStack_3c8,(pthread_attr_t *)0x0,FUN_00610150,local_378);
      if (iVar8 != 0) {
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_008284f4(iVar8,"thread constructor failed");
        }
        goto LAB_005eb3ac;
      }
      FUN_00829068(&pStack_3c8);
      FUN_00828ffc(&pStack_3c8);
    }
    if ((local_3c0 & 1) != 0) {
      free(local_3b0);
    }
    if ((local_3a8[0] & 1) != 0) {
      free(local_398);
    }
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
                    /* try { // try from 005eac48 to 006eac57 has its CatchHandler @ 005eac84 */
    local_1b8[0] = &PTR_FUN_00879c00;
                    /* try { // try from 005eac58 to 006eacaf has its CatchHandler @ 005eabc4 */
    appuStack_100[0] = &PTR_FUN_00879c28;
    FUN_0082b42c(auStack_1a8);
    FUN_00829bcc(local_1b8,&PTR_DAT_00879c40);
    thunk_FUN_00829674(appuStack_100);
  }
                    /* catch() { ... } // from try @ 005eac48 with catch @ 005eac84 */
  FUN_00828dbc(uVar11);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_005eb3ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004eb3b8 | FUN_005eb3b8 */

undefined8
FUN_005eb3b8(undefined8 param_1,undefined8 param_2,undefined4 param_3,ulong param_4,
            undefined8 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined2 uVar6;
  
  FUN_00828ec4(&DAT_0097b0ec);
  if (DAT_00979de0 == '\x01') {
    if (DAT_0097b170 != 0) {
      uVar2 = CONCAT17(POPCOUNT((char)(DAT_0097b170 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(DAT_0097b170 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(DAT_0097b170 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(DAT_0097b170 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(DAT_0097b170 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(DAT_0097b170 >>
                                                                                   0x10)),
                                                                    CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b170 >> 8)),POPCOUNT((char)DAT_0097b170)))
                                                  )))));
      uVar6 = NEON_uaddlv(uVar2,1);
      uVar5 = CONCAT62((int6)((ulong)uVar2 >> 0x10),uVar6) & 0xffffffff;
      if (uVar5 < 2) {
        uVar3 = DAT_0097b170 - 1 & param_4;
      }
      else {
        uVar3 = param_4;
        if (DAT_0097b170 <= param_4) {
          uVar3 = 0;
          if (DAT_0097b170 != 0) {
            uVar3 = param_4 / DAT_0097b170;
          }
          uVar3 = param_4 - uVar3 * DAT_0097b170;
        }
      }
      plVar4 = *(long **)(DAT_0097b168 + uVar3 * 8);
      if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
        if (uVar5 < 2) {
          do {
            if (plVar4[1] == param_4) {
              if (plVar4[2] == param_4) goto LAB_005eb4d8;
            }
            else if ((plVar4[1] & DAT_0097b170 - 1) != uVar3) break;
            plVar4 = (long *)*plVar4;
          } while (plVar4 != (long *)0x0);
        }
        else {
          do {
            uVar5 = plVar4[1];
            if (uVar5 == param_4) {
              if (plVar4[2] == param_4) goto LAB_005eb4d8;
            }
            else {
              if (DAT_0097b170 <= uVar5) {
                uVar1 = 0;
                if (DAT_0097b170 != 0) {
                  uVar1 = uVar5 / DAT_0097b170;
                }
                uVar5 = uVar5 - uVar1 * DAT_0097b170;
              }
              if (uVar5 != uVar3) break;
            }
            plVar4 = (long *)*plVar4;
          } while (plVar4 != (long *)0x0);
        }
      }
    }
  }
  else {
LAB_005eb4d8:
    DAT_00979de1 = 0;
  }
  if (DAT_0097b120 != 0) {
    uVar2 = CONCAT17(POPCOUNT((char)(DAT_0097b120 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_0097b120 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_0097b120 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_0097b120 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_0097b120 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_0097b120 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b120 >> 8)),POPCOUNT((char)DAT_0097b120)))
                                                  )))));
    uVar6 = NEON_uaddlv(uVar2,1);
    uVar5 = CONCAT62((int6)((ulong)uVar2 >> 0x10),uVar6) & 0xffffffff;
    if (uVar5 < 2) {
      uVar3 = DAT_0097b120 - 1 & param_4;
    }
    else {
      uVar3 = param_4;
      if (DAT_0097b120 <= param_4) {
        uVar3 = 0;
        if (DAT_0097b120 != 0) {
          uVar3 = param_4 / DAT_0097b120;
        }
        uVar3 = param_4 - uVar3 * DAT_0097b120;
      }
    }
    plVar4 = *(long **)(DAT_0097b118 + uVar3 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
          if (plVar4[1] == param_4) {
            if (plVar4[2] == param_4) goto LAB_005eb5b8;
          }
          else if ((plVar4[1] & DAT_0097b120 - 1) != uVar3) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == param_4) {
            if (plVar4[2] == param_4) goto LAB_005eb5b8;
          }
          else {
            if (DAT_0097b120 <= uVar5) {
              uVar1 = 0;
              if (DAT_0097b120 != 0) {
                uVar1 = uVar5 / DAT_0097b120;
              }
              uVar5 = uVar5 - uVar1 * DAT_0097b120;
            }
            if (uVar5 != uVar3) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
LAB_005eb5c4:
                    /* catch() { ... } // from try @ 005eb65c with catch @ 005eb5cc */
  if (DAT_0097c650 != 0) {
    uVar2 = CONCAT17(POPCOUNT((char)(DAT_0097c650 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_0097c650 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_0097c650 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_0097c650 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_0097c650 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_0097c650 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_0097c650 >> 8)),POPCOUNT((char)DAT_0097c650)))
                                                  )))));
    uVar6 = NEON_uaddlv(uVar2,1);
    uVar5 = CONCAT62((int6)((ulong)uVar2 >> 0x10),uVar6) & 0xffffffff;
    if (uVar5 < 2) {
      uVar3 = DAT_0097c650 - 1 & param_4;
    }
    else {
      uVar3 = param_4;
      if (DAT_0097c650 <= param_4) {
        uVar3 = 0;
        if (DAT_0097c650 != 0) {
          uVar3 = param_4 / DAT_0097c650;
        }
        uVar3 = param_4 - uVar3 * DAT_0097c650;
      }
    }
    plVar4 = *(long **)(DAT_0097c648 + uVar3 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
                    /* try { // try from 005eb64c to 006eb65b has its CatchHandler @ 005eb688 */
          if (plVar4[1] == param_4) {
            if (plVar4[2] == param_4) goto LAB_005eb69c;
          }
          else if ((plVar4[1] & DAT_0097c650 - 1) != uVar3) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == param_4) {
            if (plVar4[2] == param_4) goto LAB_005eb69c;
          }
          else {
            if (DAT_0097c650 <= uVar5) {
                    /* catch() { ... } // from try @ 005eb64c with catch @ 005eb688 */
              uVar1 = 0;
              if (DAT_0097c650 != 0) {
                uVar1 = uVar5 / DAT_0097c650;
              }
              uVar5 = uVar5 - uVar1 * DAT_0097c650;
            }
            if (uVar5 != uVar3) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
LAB_005eb6a8:
  uVar2 = (*DAT_00979e48)(param_1,param_2,param_3,param_4,param_5);
  FUN_00828ef0(&DAT_0097b0ec);
  return uVar2;
LAB_005eb5b8:
  FUN_005ec45c(&DAT_0097b118);
  goto LAB_005eb5c4;
LAB_005eb69c:
  FUN_005ec45c(&DAT_0097c648);
  goto LAB_005eb6a8;
}


/* ELF VA 0x004eb70c | FUN_005eb70c */

void FUN_005eb70c(long param_1,long param_2,undefined8 param_3,undefined4 param_4,ulong param_5,
                 undefined1 *param_6)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  FUN_00828ec4(&DAT_0097b0ec);
  if (DAT_0097b120 == 0) {
LAB_005eb81c:
    plVar6 = (long *)0x0;
  }
  else {
    uVar9 = CONCAT17(POPCOUNT((char)(DAT_0097b120 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_0097b120 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_0097b120 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_0097b120 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_0097b120 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_0097b120 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b120 >> 8)),POPCOUNT((char)DAT_0097b120)))
                                                  )))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar5 = DAT_0097b120 - 1 & param_5;
    }
    else {
      uVar5 = param_5;
      if (DAT_0097b120 <= param_5) {
        uVar5 = 0;
        if (DAT_0097b120 != 0) {
          uVar5 = param_5 / DAT_0097b120;
        }
        uVar5 = param_5 - uVar5 * DAT_0097b120;
      }
    }
    plVar6 = *(long **)(DAT_0097b118 + uVar5 * 8);
    if (plVar6 == (long *)0x0) goto LAB_005eb81c;
    plVar6 = (long *)*plVar6;
    if (plVar6 != (long *)0x0) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == param_5) {
                    /* catch() { ... } // from try @ 005eb84c with catch @ 005eb7bc */
            if (plVar6[2] == param_5) break;
          }
          else if ((plVar6[1] & DAT_0097b120 - 1) != uVar5) goto LAB_005eb81c;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == param_5) {
            if (plVar6[2] == param_5) break;
          }
          else {
            if (DAT_0097b120 <= uVar7) {
              uVar1 = 0;
              if (DAT_0097b120 != 0) {
                uVar1 = uVar7 / DAT_0097b120;
              }
              uVar7 = uVar7 - uVar1 * DAT_0097b120;
            }
            if (uVar7 != uVar5) goto LAB_005eb81c;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  if (((DAT_00979e58 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00979e58), iVar3 != 0)) {
    lVar4 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar4;
    FUN_00850a04(&DAT_00979e58);
  }
                    /* try { // try from 005eb83c to 006eb84b has its CatchHandler @ 005eb878 */
                    /* try { // try from 005eb84c to 006eb8a3 has its CatchHandler @ 005eb7bc */
                    /* catch() { ... } // from try @ 005eb83c with catch @ 005eb878 */
  if ((((((*(byte *)(DAT_00979e50 + 0x8b3) & 1) != 0) &&
        (uVar2 = FUN_006424dc(), plVar6 != (long *)0x0 && ((uVar2 ^ 0xffffffff) & 1) == 0)) &&
       (*(char *)((long)plVar6 + 0xc1) != '\0')) &&
      ((lVar4 = FUN_005ec618(plVar6 + 8), lVar4 != 0 ||
       (lVar4 = FUN_005ec870(&DAT_0097b190,plVar6 + 8), lVar4 != 0)))) &&
     ((plVar6[3] == param_1 && (plVar6[6] == param_2)))) {
    if (((*(long **)(plVar6[4] + 0x28) == (long *)plVar6[5]) && ((long *)plVar6[5] != (long *)0x0))
       && (**(long **)(plVar6[4] + 0x28) == param_2)) {
      *(int *)(param_5 + 0x1c) = (int)plVar6[0x17];
      if (param_6 != (undefined1 *)0x0) {
        *param_6 = (char)plVar6[0x18];
      }
      goto LAB_005eb9e4;
    }
  }
  (*DAT_00979fa0)(param_1,param_2,param_3,param_4,param_5,param_6);
  if (DAT_00979de0 == '\x01') {
    if (DAT_0097b170 != 0) {
      uVar9 = CONCAT17(POPCOUNT((char)(DAT_0097b170 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(DAT_0097b170 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(DAT_0097b170 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(DAT_0097b170 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(DAT_0097b170 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(DAT_0097b170 >>
                                                                                   0x10)),
                                                                    CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b170 >> 8)),POPCOUNT((char)DAT_0097b170)))
                                                  )))));
      uVar8 = NEON_uaddlv(uVar9,1);
      uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
      if (uVar7 < 2) {
        uVar5 = DAT_0097b170 - 1 & param_5;
      }
      else {
        uVar5 = param_5;
        if (DAT_0097b170 <= param_5) {
          uVar5 = 0;
          if (DAT_0097b170 != 0) {
            uVar5 = param_5 / DAT_0097b170;
          }
          uVar5 = param_5 - uVar5 * DAT_0097b170;
        }
      }
      plVar6 = *(long **)(DAT_0097b168 + uVar5 * 8);
      if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
        if (uVar7 < 2) {
          do {
            if (plVar6[1] == param_5) {
              if (plVar6[2] == param_5) goto LAB_005eb9dc;
            }
            else if ((plVar6[1] & DAT_0097b170 - 1) != uVar5) break;
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (uVar7 == param_5) {
              if (plVar6[2] == param_5) goto LAB_005eb9dc;
            }
            else {
              if (DAT_0097b170 <= uVar7) {
                uVar1 = 0;
                if (DAT_0097b170 != 0) {
                  uVar1 = uVar7 / DAT_0097b170;
                }
                uVar7 = uVar7 - uVar1 * DAT_0097b170;
              }
              if (uVar7 != uVar5) break;
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
      }
    }
  }
  else {
LAB_005eb9dc:
    DAT_00979de1 = 0;
  }
LAB_005eb9e4:
  FUN_00828ef0(&DAT_0097b0ec);
  return;
}


/* ELF VA 0x004ebaa0 | FUN_005ebaa0 */

void FUN_005ebaa0(undefined8 param_1,undefined4 param_2)

{
  size_t sVar1;
  size_t sVar2;
  void *__s2;
  int *piVar3;
  byte bVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  char *__s2_00;
  ulong uVar14;
  char *pcVar15;
  long *plVar16;
  int *piVar17;
  long *plVar18;
  byte bVar19;
  int *piVar20;
  int *piVar21;
  int *local_e0;
  int *piStack_d8;
  undefined8 local_d0;
  ulong local_c0;
  size_t sStack_b8;
  char *local_b0;
  undefined8 local_a0;
  long *plStack_98;
  undefined1 auStack_81 [25];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_00828ec4(&DAT_0097b0ec);
  pcVar10 = (char *)FUN_0086c640(&DAT_0093ca50);
  if (*pcVar10 != '\0') {
    (*DAT_00979fa8)(param_1,param_2);
    goto LAB_005ebc90;
  }
  *pcVar10 = '\x01';
  (*DAT_00979fa8)(param_1,param_2);
  FUN_005ecacc(param_1);
  if ((((byte)DAT_00979de3 & 1) == 0) &&
     (lVar11 = FUN_00823060(), 499999999 < lVar11 - DAT_0097a448)) {
    DAT_0097a448 = lVar11;
    if (((DAT_00979e58 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00979e58), iVar9 != 0)) {
      lVar11 = FUN_0086ab34(0x8d0);
      FUN_005e6b80();
      DAT_00979e50 = lVar11;
      FUN_00850a04(&DAT_00979e58);
    }
    lVar13 = DAT_00979fc8;
    lVar11 = DAT_00979e50;
    if ((DAT_00979fc8 != 0) && ((DAT_00979de5 & 1) == 0)) {
      FUN_00828d90(DAT_00979e50);
      lVar12 = FUN_0060a300(lVar11 + 0x298,&DAT_0097ad58);
      if ((*(long *)(lVar11 + 0x120) == lVar13) &&
         ((((lVar11 + 0x2a0 != lVar12 && (*(long *)(lVar12 + 0x98) == lVar13)) &&
           (*(uint *)(lVar12 + 0xa0) < 6)) &&
          ((1 << (ulong)(*(uint *)(lVar12 + 0xa0) & 0x1f) & 0x2cU) != 0)))) {
        FUN_00828dbc(lVar11);
        lVar13 = DAT_00979fc8;
        FUN_005ef390(&local_e0);
        FUN_00828d90(lVar11);
        lVar12 = FUN_0060a300(lVar11 + 0x298,&DAT_0097ad58);
        if (((*(long *)(lVar11 + 0x120) == lVar13) && (lVar11 + 0x2a0 != lVar12)) &&
           ((*(long *)(lVar12 + 0x98) == lVar13 &&
            ((*(uint *)(lVar12 + 0xa0) < 6 &&
             ((1 << (ulong)(*(uint *)(lVar12 + 0xa0) & 0x1f) & 0x2cU) != 0)))))) {
          if ((*(byte *)(lVar11 + 0xd0) & 1) == 0) {
            sStack_b8 = *(size_t *)(lVar11 + 0xd8);
            local_c0 = *(ulong *)(lVar11 + 0xd0);
            local_b0 = *(char **)(lVar11 + 0xe0);
          }
          else {
            FUN_002f188c(&local_c0,*(undefined8 *)(lVar11 + 0xe0),*(undefined8 *)(lVar11 + 0xd8));
          }
          piVar21 = piStack_d8;
          piVar20 = local_e0;
          plVar18 = (long *)(lVar12 + 0xa8);
          piVar3 = (int *)*plVar18;
          piVar17 = *(int **)(lVar12 + 0xb0);
          piVar6 = piVar3;
          piVar7 = local_e0;
          if ((long)piVar17 - (long)piVar3 == (long)piStack_d8 - (long)local_e0) {
            for (; piVar6 != piVar17; piVar6 = piVar6 + 8) {
              if (*piVar6 != *piVar7) goto LAB_005ebe48;
              bVar4 = *(byte *)(piVar6 + 2);
              bVar19 = *(byte *)(piVar7 + 2);
              sVar1 = (ulong)(bVar4 >> 1);
              if ((bVar4 & 1) != 0) {
                sVar1 = *(size_t *)(piVar6 + 4);
              }
              sVar2 = (ulong)(bVar19 >> 1);
              if ((bVar19 & 1) != 0) {
                sVar2 = *(size_t *)(piVar7 + 4);
              }
              if (sVar1 != sVar2) goto LAB_005ebe48;
              __s2 = (void *)((long)piVar7 + 9);
              if ((bVar19 & 1) != 0) {
                __s2 = *(void **)(piVar7 + 6);
              }
              if ((bVar4 & 1) == 0) {
                if (1 < bVar4) {
                  uVar14 = 0;
                  do {
                    if (*(char *)((long)piVar6 + uVar14 + 9) != *(char *)((long)__s2 + uVar14))
                    goto LAB_005ebe48;
                    uVar14 = uVar14 + 1;
                  } while (bVar4 >> 1 != uVar14);
                }
              }
              else {
                iVar9 = memcmp(*(void **)(piVar6 + 6),__s2,*(size_t *)(piVar6 + 4));
                if (iVar9 != 0) goto LAB_005ebe48;
              }
              piVar7 = piVar7 + 8;
            }
            bVar4 = *(byte *)(lVar12 + 0x50);
            uVar14 = (ulong)(bVar4 >> 1);
            sVar1 = uVar14;
            if ((bVar4 & 1) != 0) {
              sVar1 = *(size_t *)(lVar12 + 0x58);
            }
            bVar19 = (byte)local_c0 & 1;
            sVar2 = (ulong)((byte)local_c0 >> 1);
            if ((local_c0 & 1) != 0) {
              sVar2 = sStack_b8;
            }
            if (sVar1 != sVar2) goto LAB_005ebe48;
            __s2_00 = (char *)((ulong)&local_c0 | 1);
            if ((local_c0 & 1) != 0) {
              __s2_00 = local_b0;
            }
            if ((bVar4 & 1) == 0) {
              if (1 < bVar4) {
                pcVar15 = (char *)(lVar12 + 0x51);
                do {
                  if (*pcVar15 != *__s2_00) goto LAB_005ebe48;
                  uVar14 = uVar14 - 1;
                  pcVar15 = pcVar15 + 1;
                  __s2_00 = __s2_00 + 1;
                } while (uVar14 != 0);
              }
            }
            else {
              iVar9 = memcmp(*(void **)(lVar12 + 0x60),__s2_00,*(size_t *)(lVar12 + 0x58));
              if (iVar9 != 0) goto LAB_005ebe48;
            }
          }
          else {
LAB_005ebe48:
            if (piVar3 != (int *)0x0) {
              if (piVar17 != piVar3) {
                do {
                  if ((*(byte *)(piVar17 + -6) & 1) != 0) {
                    free(*(void **)(piVar17 + -2));
                  }
                  piVar17 = piVar17 + -8;
                } while (piVar17 != piVar3);
                piVar17 = (int *)*plVar18;
              }
              *(int **)(lVar12 + 0xb0) = piVar3;
              free(piVar17);
              *plVar18 = 0;
              *(undefined8 *)(lVar12 + 0xb0) = 0;
                    /* catch() { ... } // from try @ 005ebf1c with catch @ 005ebe90 */
              *(undefined8 *)(lVar12 + 0xb8) = 0;
              piVar20 = local_e0;
              piVar21 = piStack_d8;
            }
            uVar8 = local_d0;
            *(int **)(lVar12 + 0xb0) = piVar21;
            *(int **)(lVar12 + 0xa8) = piVar20;
            piStack_d8 = (int *)0x0;
            local_d0 = 0;
            *(undefined8 *)(lVar12 + 0xb8) = uVar8;
            local_e0 = (int *)0x0;
            FUN_00826250(lVar12 + 0x50,&local_c0);
            FUN_005e8ce4(&local_a0,auStack_81,lVar11 + 0x298);
            plVar18 = plStack_98;
            uVar8 = local_a0;
            plVar16 = *(long **)(lVar11 + 0x130);
            local_a0 = 0;
            plStack_98 = (long *)0x0;
            *(long **)(lVar11 + 0x130) = plVar18;
            *(undefined8 *)(lVar11 + 0x128) = uVar8;
            if ((plVar16 != (long *)0x0) &&
               (lVar13 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar13 == 0)) {
              (**(code **)(*plVar16 + 0x10))(plVar16);
              FUN_00825464(plVar16);
            }
            plVar18 = plStack_98;
                    /* try { // try from 005ebf0c to 006ebf1b has its CatchHandler @ 005ebf48 */
            if ((plStack_98 != (long *)0x0) &&
               (lVar13 = FUN_0086d350(0xffffffffffffffff,plStack_98 + 1), lVar13 == 0)) {
                    /* try { // try from 005ebf1c to 006ebf73 has its CatchHandler @ 005ebe90 */
              (**(code **)(*plVar18 + 0x10))(plVar18);
              FUN_00825464(plVar18);
            }
            bVar19 = (byte)local_c0 & 1;
          }
          if (bVar19 != 0) {
            free(local_b0);
          }
        }
                    /* catch() { ... } // from try @ 005ebf0c with catch @ 005ebf48 */
        FUN_00828dbc(lVar11);
        piVar17 = local_e0;
        piVar3 = piStack_d8;
        if (local_e0 != (int *)0x0) {
          for (; piVar3 != piVar17; piVar3 = piVar3 + -8) {
            if ((*(byte *)(piVar3 + -6) & 1) != 0) {
              free(*(void **)(piVar3 + -2));
            }
          }
          piStack_d8 = piVar17;
          free(local_e0);
        }
      }
      else {
        FUN_00828dbc(lVar11);
      }
    }
  }
  *pcVar10 = '\0';
LAB_005ebc90:
  FUN_00828ef0(&DAT_0097b0ec);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

