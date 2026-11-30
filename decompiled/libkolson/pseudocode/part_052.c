/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0049d000 | FUN_0059d000 */

void FUN_0059d000(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049d014 | FUN_0059d014 */

void FUN_0059d014(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x9b3b417967055da1;
    *param_1 = *param_1 ^ 0x9b3b417967055da1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x79;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x41;
    param_1[2] = param_1[2] ^ 0x9b3b417967055da1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x67055da1;
  }
  return;
}


/* ELF VA 0x0049d08c | FUN_0059d08c */

void FUN_0059d08c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0059d154 with catch @ 0059d0bc */
  uStack_38 = 0x9ea58beac6ddce7c;
  local_40 = 0x9fae94fccad88064;
  local_30 = 5;
  if (((DAT_00974238 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974238), iVar2 != 0)) {
    FUN_0059d1a4(&DAT_009749e2,&local_40);
    __cxa_atexit(FUN_0059d23c,&DAT_009749e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974238);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049d16c | FUN_0059d16c */

void FUN_0059d16c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* catch() { ... } // from try @ 0059d144 with catch @ 0059d180 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 5;
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
  }
  return;
}


/* ELF VA 0x0049d1a4 | FUN_0059d1a4 */

void FUN_0059d1a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049d23c | FUN_0059d23c */

void FUN_0059d23c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049d24c | FUN_0059d24c */

void FUN_0059d24c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x73b38f7aa546c159;
  local_40 = 0xa3b58f7da5d355a4;
  if (((DAT_00974250 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974250), iVar2 != 0)) {
    FUN_0059d34c(&DAT_009749c0,&local_40);
    __cxa_atexit(FUN_0059d3dc,&DAT_009749c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974250);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049d324 | FUN_0059d324 */

void FUN_0059d324(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x730b5fc175f311ed;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
  }
  return;
}


/* ELF VA 0x0049d34c | FUN_0059d34c */

void FUN_0059d34c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049d3dc | FUN_0059d3dc */

void FUN_0059d3dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0049d3e8 | FUN_0059d3e8 */

void FUN_0059d3e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4e539ee6ce3cb996;
  local_40 = 0x584494e88024e8da;
  local_30 = 0xcb95;
  if (((DAT_00974268 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974268), iVar2 != 0)) {
    FUN_0059d4c8(&DAT_00974a50,&local_40);
    __cxa_atexit(FUN_0059d568,&DAT_00974a50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974268);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0059d4c8 with catch @ 0059d444 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049d4c8 | FUN_0059d4c8 */

void FUN_0059d4c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0059d4b8 with catch @ 0059d4f4 */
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


/* ELF VA 0x0049d568 | FUN_0059d568 */

void FUN_0059d568(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049d578 | FUN_0059d578 */

void FUN_0059d578(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcb;
    param_1[1] = param_1[1] ^ 0x2b37f18be345cbf9;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
  }
  return;
}


/* ELF VA 0x0049d5bc | FUN_0059d5bc */

void FUN_0059d5bc(void)

{
  int iVar1;
  
  if (((DAT_00974280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974280), iVar1 != 0)) {
    DAT_009748b0 = 0x9d2020dacf2f438b;
    DAT_009748b8 = 0x1ff558a;
    __cxa_atexit(FUN_0059d698,&DAT_009748b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974280);
    return;
  }
  return;
}


/* ELF VA 0x0049d644 | FUN_0059d644 */

void FUN_0059d644(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *(byte *)((long)param_1 + 10) = ~*(byte *)((long)param_1 + 10);
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0049d698 | FUN_0059d698 */

void FUN_0059d698(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049d6a8 | FUN_0059d6a8 */

void FUN_0059d6a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2249a611a6389bfc;
  local_40 = 0x3454ac10e820cab0;
  local_30 = 0x93;
  if (((DAT_00974298 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974298), iVar2 != 0)) {
    FUN_0059d7c0(&DAT_009749f4,&local_40);
    __cxa_atexit(FUN_0059d858,&DAT_009749f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974298);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049d788 | FUN_0059d788 */

void FUN_0059d788(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x93;
    param_1[1] = param_1[1] ^ 0x4727c9738b41e993;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
  }
  return;
}


/* ELF VA 0x0049d7c0 | FUN_0059d7c0 */

void FUN_0059d7c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0059d7f4 to 0069d803 has its CatchHandler @ 0059d830 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0059d804 to 0069d85b has its CatchHandler @ 0059d778 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0059d7f4 with catch @ 0059d830 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x0049d858 | FUN_0059d858 */

void FUN_0059d858(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049d868 | FUN_0059d868 */

void FUN_0059d868(void)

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
  uStack_48 = 0xc4f57919d3b;
  local_50 = 0xe37663253cf1eccb;
  uStack_3a = 0xdd4557a19cabb124;
  uStack_42 = 0xb126;
  uStack_40 = 0xc7456a09cae;
  if (((DAT_009742b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009742b0), iVar2 != 0)) {
    FUN_0059d948(&DAT_00974ccd,&local_50);
    __cxa_atexit(FUN_0059da48,&DAT_00974ccd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009742b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049d948 | FUN_0059d948 */

void FUN_0059d948(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0059da1c with catch @ 0059d990 */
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
                    /* try { // try from 0059da0c to 0069da1b has its CatchHandler @ 0059da48 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0059da1c to 0069da73 has its CatchHandler @ 0059d990 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0049da48 | FUN_0059da48 */

void FUN_0059da48(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049da5c | FUN_0059da5c */

void FUN_0059da5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x61a7ddf587214d1b;
    *param_1 = *param_1 ^ 0x61a7ddf587214d1b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xf5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xdd;
    param_1[2] = param_1[2] ^ 0x61a7ddf587214d1b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x87214d1b;
  }
  return;
}


/* ELF VA 0x0049dad0 | FUN_0059dad0 */

void FUN_0059dad0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x253c536624be67f6;
  local_40 = 0x22205a766aa636ba;
  local_30 = 0x99;
  if (((DAT_009742c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009742c8), iVar2 != 0)) {
    FUN_0059dbe4(&DAT_00974a06,&local_40);
    __cxa_atexit(FUN_0059dc7c,&DAT_00974a06,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009742c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049dbb0 | FUN_0059dbb0 */

void FUN_0059dbb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x99;
    param_1[1] = param_1[1] ^ 0x51533f1509c71599;
    *param_1 = *param_1 ^ 0x51533f1509c71599;
  }
  return;
}


/* ELF VA 0x0049dbe4 | FUN_0059dbe4 */

void FUN_0059dbe4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049dc7c | FUN_0059dc7c */

void FUN_0059dc7c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049dc8c | FUN_0059dc8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059dc8c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0059dd24 with catch @ 0059dca0 */
  if (((DAT_009742e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009742e0), iVar1 != 0)) {
    _DAT_00973f0c = 0x1c771bc;
    __cxa_atexit(FUN_0059dd0c,&DAT_00973f0c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009742e0);
    return;
  }
  return;
}


/* ELF VA 0x0049dd0c | FUN_0059dd0c */

void FUN_0059dd0c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0059dd14 to 0069dd23 has its CatchHandler @ 0059dd50 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049dd1c | FUN_0059dd1c */

void FUN_0059dd1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0059dd24 to 0069dd7b has its CatchHandler @ 0059dca0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3bd587c80748bb81;
  local_50 = 0x5f25bcc93b49aa81;
  uStack_38 = 0x3a45db9a5418dad0;
  uStack_40 = 0x3a40db985423dbe1;
                    /* catch() { ... } // from try @ 0059dd14 with catch @ 0059dd50 */
  local_30 = 0xbd1;
  if (((DAT_009742f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009742f8), iVar2 != 0)) {
    FUN_0059ddfc(&DAT_00974e1c,&local_50);
    __cxa_atexit(FUN_0059df1c,&DAT_00974e1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009742f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ddfc | FUN_0059ddfc */

void FUN_0059ddfc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049df1c | FUN_0059df1c */

void FUN_0059df1c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049df30 | FUN_0059df30 */

void FUN_0059df30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x51;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xebf50b1985990b51;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
    param_1[3] = param_1[3] ^ 0xebf50b1985990b51;
    param_1[2] = param_1[2] ^ 0xebf50b1985990b51;
  }
  return;
}


/* ELF VA 0x0049df7c | FUN_0059df7c */

void FUN_0059df7c(void)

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
  uStack_58 = 0x6e51df17b3c1523d;
  local_60 = 0x6ef0b67943f7539f;
  uStack_48 = 0x43f95301;
  uStack_50 = 0x6fc0b77943ff533e;
  uStack_3c = 0x9363016e01a1dc17;
  local_44 = 0x6ffab67a;
  uStack_40 = 0x129ca306;
  uStack_78 = 0x3da0eb16139c366f;
  local_80 = 0xda1d917139c1c6f;
  uStack_68 = 0x93fdb67c43f8530b;
  uStack_70 = 0x6fcfb77b436d366f;
  if (((DAT_00974310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974310), iVar2 != 0)) {
    FUN_0059e068(&DAT_00975278,&local_80);
    __cxa_atexit(FUN_0059e2d8,&DAT_00975278,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974310);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0059e080 with catch @ 0059dfec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049e068 | FUN_0059e068 */

void FUN_0059e068(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0059e070 to 0069e07f has its CatchHandler @ 0059e0ac */
  param_1[0x4c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0059e080 to 0069e0d7 has its CatchHandler @ 0059dfec */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0059e070 with catch @ 0059e0ac */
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


/* ELF VA 0x0049e2d8 | FUN_0059e2d8 */

void FUN_0059e2d8(undefined8 *param_1)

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


/* ELF VA 0x0049e2f0 | FUN_0059e2f0 */

void FUN_0059e2f0(void)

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
  uStack_48 = 0xfa1e416129c026e;
  local_50 = 0xaa1e616299d136f;
  uStack_38 = 0x91ccb77743f95308;
  uStack_40 = 0x6fcfb746426d036e;
  local_30 = 0xbf;
  if (((DAT_00974328 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974328), iVar2 != 0)) {
    FUN_0059e3d0(&DAT_00974d70,&local_50);
    __cxa_atexit(FUN_0059e4e8,&DAT_00974d70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974328);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049e3d0 | FUN_0059e3d0 */

void FUN_0059e3d0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059e4dc with catch @ 0059e448 */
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
                    /* try { // try from 0059e4cc to 0069e4db has its CatchHandler @ 0059e508 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0059e4dc to 0069e533 has its CatchHandler @ 0059e448 */
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x0049e4e8 | FUN_0059e4e8 */

void FUN_0059e4e8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049e4fc | FUN_0059e4fc */

void FUN_0059e4fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
                    /* catch() { ... } // from try @ 0059e4cc with catch @ 0059e508 */
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    param_1[3] = param_1[3] ^ 0xbf7167c7934d83bf;
    param_1[2] = param_1[2] ^ 0xbf7167c7934d83bf;
  }
  return;
}


/* ELF VA 0x0049e534 | FUN_0059e534 */

void FUN_0059e534(void)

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
  uStack_48 = 0x6ea32d63;
  local_50 = 0xbf76307358a20f63;
  uStack_3c = 0xd3f14c0def1c5122;
  uStack_44 = 0xb4763c73;
  uStack_40 = 0x2532463;
  if (((DAT_00974340 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974340), iVar2 != 0)) {
    FUN_0059e614(&DAT_00974c56,&local_50);
    __cxa_atexit(FUN_0059e704,&DAT_00974c56,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974340);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049e614 | FUN_0059e614 */

void FUN_0059e614(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049e704 | FUN_0059e704 */

void FUN_0059e704(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049e718 | FUN_0059e718 */

void FUN_0059e718(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x3fa781a3d3739db3;
    *param_1 = *param_1 ^ 0x3fa781a3d3739db3;
    param_1[2] = param_1[2] ^ 0x3fa781a3d3739db3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd3739db3;
  }
  return;
}


/* ELF VA 0x0049e770 | FUN_0059e770 */

void FUN_0059e770(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9fd6e889cea26ec4;
  local_40 = 0x83d6f28ec8a020dc;
  local_30 = 0x43ce;
  if (((DAT_00974358 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974358), iVar2 != 0)) {
    FUN_0059e850(&DAT_00974a63,&local_40);
    __cxa_atexit(FUN_0059e8f0,&DAT_00974a63,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974358);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049e850 | FUN_0059e850 */

void FUN_0059e850(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059e958 with catch @ 0059e8c4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0049e8f0 | FUN_0059e8f0 */

void FUN_0059e8f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049e900 | FUN_0059e900 */

void FUN_0059e900(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x43;
    param_1[1] = param_1[1] ^ 0xf1b981fdadc343bd;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
  }
  return;
}


/* ELF VA 0x0049e948 | FUN_0059e948 */

void FUN_0059e948(void)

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
  
                    /* try { // try from 0059e958 to 0069e9af has its CatchHandler @ 0059e8c4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x7138bf83375241d1;
  local_60 = 0x4139b38300535bd1;
  uStack_48 = 0xd7e365a377d0;
  uStack_50 = 0x7338b783075345d1;
                    /* catch() { ... } // from try @ 0059e948 with catch @ 0059e984 */
  uStack_3a = 0x7d364332b822068;
  local_42 = 0x2053;
  uStack_40 = 0xd6d264362b80;
  if (((DAT_00974370 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974370), iVar2 != 0)) {
    FUN_0059ea2c(&DAT_00974f90,&local_60);
    __cxa_atexit(FUN_0059ebac,&DAT_00974f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974370);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ea2c | FUN_0059ea2c */

void FUN_0059ea2c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059ebf4 with catch @ 0059eb60 */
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


/* ELF VA 0x0049ebac | FUN_0059ebac */

void FUN_0059ebac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049ebc0 | FUN_0059ebc0 */

void FUN_0059ebc0(void)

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
                    /* try { // try from 0059ebe4 to 0069ebf3 has its CatchHandler @ 0059ec20 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0059ebf4 to 0069ec4b has its CatchHandler @ 0059eb60 */
  uStack_68 = 0x83b0938b159d0e02;
  local_70 = 0x83869289153d4d63;
  uStack_58 = 0xe6ddc1ea7bcd6463;
  uStack_60 = 0xd2dc638715a30f0e;
  uStack_48 = 0xc2ea7fcd6f63;
  local_50 = 0x738f928e15a00f93;
  uStack_3a = 0x431575cd5f62e3dd;
  uStack_42 = 0xe6dd;
  uStack_40 = 0xc0ea44cc5e62;
  if (((DAT_00974388 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974388), iVar2 != 0)) {
    FUN_0059ecac(&DAT_00975198,&local_70);
    __cxa_atexit(FUN_0059eeac,&DAT_00975198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974388);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0059ebe4 with catch @ 0059ec20 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ecac | FUN_0059ecac */

void FUN_0059ecac(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059ee50 with catch @ 0059ee04 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 0059ee4c to 0069ee4f has its CatchHandler @ 0059ee88 */
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0059ee50 to 0069ee9f has its CatchHandler @ 0059ee04 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0059ee4c with catch @ 0059ee88 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 0059eeec with catch @ 0059eea0 */
  param_1[0x3d] = param_2[0x3d];
  return;
}


/* ELF VA 0x0049eeac | FUN_0059eeac */

void FUN_0059eeac(undefined8 *param_1)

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


/* ELF VA 0x0049eec4 | FUN_0059eec4 */

void FUN_0059eec4(void)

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
                    /* try { // try from 0059eee8 to 0069eeeb has its CatchHandler @ 0059ef24 */
                    /* try { // try from 0059eeec to 0069ef3b has its CatchHandler @ 0059eea0 */
  uStack_48 = 0x6fc7035e0f3a593d;
  local_50 = 0x4373f5f393b423d;
  uStack_38 = 0x6e575f0c5c6a306c;
  uStack_40 = 0x6e525f0e5c51315d;
  local_30 = 0xe16d;
                    /* catch() { ... } // from try @ 0059efc8 with catch @ 0059ef3c */
  if (((DAT_009743a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009743a0), iVar2 != 0)) {
    FUN_0059efa4(&DAT_00974e3f,&local_50);
    __cxa_atexit(FUN_0059f0c4,&DAT_00974e3f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009743a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0059eee8 with catch @ 0059ef24 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049efa4 | FUN_0059efa4 */

void FUN_0059efa4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0059efb8 to 0069efc7 has its CatchHandler @ 0059eff4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0059efc8 to 0069f01f has its CatchHandler @ 0059ef3c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0059efb8 with catch @ 0059eff4 */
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


/* ELF VA 0x0049f0c4 | FUN_0059f0c4 */

void FUN_0059f0c4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049f0d8 | FUN_0059f0d8 */

void FUN_0059f0d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xed;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0xbfe78f8f8debe1ed;
    *param_1 = *param_1 ^ 0xbfe78f8f8debe1ed;
    param_1[3] = param_1[3] ^ 0xbfe78f8f8debe1ed;
    param_1[2] = param_1[2] ^ 0xbfe78f8f8debe1ed;
  }
  return;
}


/* ELF VA 0x0049f120 | FUN_0059f120 */

void FUN_0059f120(void)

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
  uStack_58 = 0x226bf5f6a73761d3;
  local_60 = 0x2356f46dc2572cb7;
  uStack_48 = 0x71049d9dcc5701b7;
  uStack_50 = 0x4705a69c570b60e6;
  uStack_38 = 0x54f4cca63261e6;
  local_40 = 0x226ff5fda7a73db6;
  uStack_31 = 0x22;
  uStack_30 = 0xd50bcda63761e4;
  if (((DAT_009743b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009743b8), iVar2 != 0)) {
    FUN_0059f20c(&LAB_00975120,&local_60);
                    /* catch() { ... } // from try @ 0059f24c with catch @ 0059f1bc */
    __cxa_atexit(FUN_0059f3d4,&LAB_00975120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009743b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049f20c | FUN_0059f20c */

void FUN_0059f20c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0059f23c to 0069f24b has its CatchHandler @ 0059f278 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0059f24c to 0069f2a3 has its CatchHandler @ 0059f1bc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0059f23c with catch @ 0059f278 */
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


/* ELF VA 0x0049f3d4 | FUN_0059f3d4 */

void FUN_0059f3d4(undefined8 *param_1)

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


/* ELF VA 0x0049f3ec | FUN_0059f3ec */

void FUN_0059f3ec(void)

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
  uStack_48 = 0x4305a69cf65630b6;
  local_50 = 0x4605a49ccd5721b7;
  uStack_38 = 0xdd68f5dca63c61d7;
  uStack_40 = 0x2361f5cea6a731b6;
  local_30 = 0x67;
  if (((DAT_009743d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009743d0), iVar2 != 0)) {
    FUN_0059f4cc(&DAT_00974d92,&local_50);
    __cxa_atexit(FUN_0059f5e4,&DAT_00974d92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009743d0);
  }
                    /* catch() { ... } // from try @ 0059f4c8 with catch @ 0059f43c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0059f4c8 to 0069f51f has its CatchHandler @ 0059f43c */
  __stack_chk_fail();
}


/* ELF VA 0x0049f4cc | FUN_0059f4cc */

void FUN_0059f4cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0059f4b8 with catch @ 0059f4f4 */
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


/* ELF VA 0x0049f5e4 | FUN_0059f5e4 */

void FUN_0059f5e4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049f5f8 | FUN_0059f5f8 */

void FUN_0059f5f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x67;
    param_1[1] = param_1[1] ^ 0xf3d5254d7787b167;
    *param_1 = *param_1 ^ 0xf3d5254d7787b167;
    param_1[3] = param_1[3] ^ 0xf3d5254d7787b167;
    param_1[2] = param_1[2] ^ 0xf3d5254d7787b167;
  }
  return;
}


/* ELF VA 0x0049f634 | FUN_0059f634 */

void FUN_0059f634(void)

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
  uStack_48 = 0xb170a6ff17192bc5;
  local_50 = 0xea20f59472795a35;
  uStack_38 = 0x6143a7fb17292a55;
  uStack_40 = 0xb172a6c416282a50;
  if (((DAT_009743e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009743e8), iVar2 != 0)) {
    FUN_0059f70c(&DAT_00974d4f,&local_50);
    __cxa_atexit(FUN_0059f81c,&DAT_00974d4f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009743e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049f70c | FUN_0059f70c */

void FUN_0059f70c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0059f768 to 0069f777 has its CatchHandler @ 0059f7a4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0059f778 to 0069f7cf has its CatchHandler @ 0059f6ec */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0059f768 with catch @ 0059f7a4 */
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


/* ELF VA 0x0049f81c | FUN_0059f81c */

void FUN_0059f81c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049f82c | FUN_0059f82c */

void FUN_0059f82c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x61f17745c7a9fbe5;
    *param_1 = *param_1 ^ 0x61f17745c7a9fbe5;
    param_1[3] = param_1[3] ^ 0x61f17745c7a9fbe5;
    param_1[2] = param_1[2] ^ 0x61f17745c7a9fbe5;
  }
  return;
}


/* ELF VA 0x0049f858 | FUN_0059f858 */

void FUN_0059f858(void)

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
  uStack_58 = 0xd22c8494e3f3d21;
  local_60 = 0x6073acb9463f3521;
  uStack_48 = 0x5f7298b8453f3121;
  uStack_50 = 0xfd11c9d72b6d5444;
  uStack_38 = 0x39db6e54d1;
  local_40 = 0x5672a4b9443f0620;
  uStack_33 = 0xb0c66b;
  uStack_30 = 0x69d582f098;
  uStack_78 = 0x6073acb9463f3021;
  local_80 = 0x6173a1b97b3e1a21;
  uStack_68 = 0x5d729cb8453f0420;
  uStack_70 = 0xfd1bc9494e3f3d21;
  if (((DAT_00974400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974400), iVar2 != 0)) {
    FUN_0059f94c(&DAT_009753f0,&local_80);
    __cxa_atexit(FUN_0059fc04,&DAT_009753f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974400);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049f94c | FUN_0059f94c */

void FUN_0059f94c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059faa8 with catch @ 0059fa50 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0059fa9c to 0069faa7 has its CatchHandler @ 0059fad4 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0059faa8 to 0069faeb has its CatchHandler @ 0059fa50 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0059fa9c with catch @ 0059fad4 */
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
                    /* catch() { ... } // from try @ 0059fc7c with catch @ 0059fbec */
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  return;
}


/* ELF VA 0x0049fc04 | FUN_0059fc04 */

void FUN_0059fc04(undefined8 *param_1)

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


/* ELF VA 0x0049fc20 | FUN_0059fc20 */

void FUN_0059fc20(void)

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
  uStack_48 = 0x670b;
  local_50 = 0x5fd2041bc6b0450b;
  uStack_3e = 0xd7590eb6654a9c41;
  uStack_46 = 0x54d2081bf0b1;
  uStack_40 = 0x6e0b;
  if (((DAT_00974418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974418), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0059fc6c with catch @ 0059fca8 */
    FUN_0059fd00(&DAT_00974be6,&local_50);
    __cxa_atexit(FUN_0059fde0,&DAT_00974be6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974418);
  }
                    /* try { // try from 0059fc6c to 0069fc7b has its CatchHandler @ 0059fca8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0059fc7c to 0069fcd3 has its CatchHandler @ 0059fbec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049fd00 | FUN_0059fd00 */

void FUN_0059fd00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049fde0 | FUN_0059fde0 */

void FUN_0059fde0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049fdf4 | FUN_0059fdf4 */

void FUN_0059fdf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdb;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0xdf03b5cb4d61d7db;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
    param_1[2] = param_1[2] ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x0049fe50 | FUN_0059fe50 */

void FUN_0059fe50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfba76a309c5a4b8e;
  local_40 = 0x88a06a20d2421ac2;
  if (((DAT_00974430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974430), iVar2 != 0)) {
    FUN_0059ff50(&DAT_009749d1,&local_40);
    __cxa_atexit(FUN_0059ffe0,&DAT_009749d1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ff28 | FUN_0059ff28 */

void FUN_0059ff28(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xfbd30f43b12339e1;
    *param_1 = *param_1 ^ 0xfbd30f43b12339e1;
  }
  return;
}


/* ELF VA 0x0049ff50 | FUN_0059ff50 */

void FUN_0059ff50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049ffe0 | FUN_0059ffe0 */

void FUN_0059ffe0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0049ffec | FUN_0059ffec */

void FUN_0059ffec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4e038d9209f3b930;
  local_40 = 0x4e03be933af2ab31;
  local_30 = 0xfb51def661a2e8c1;
  if (((DAT_00974448 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974448), iVar2 != 0)) {
    FUN_005a00cc(&DAT_00974b66,&local_40);
    __cxa_atexit(FUN_005a019c,&DAT_00974b66,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974448);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a00cc | FUN_005a00cc */

void FUN_005a00cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a019c | FUN_005a019c */

void FUN_005a019c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a01ac | FUN_005a01ac */

void FUN_005a01ac(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xfbd30f43b12339e1;
    *param_1 = *param_1 ^ 0xfbd30f43b12339e1;
    param_1[2] = param_1[2] ^ 0xfbd30f43b12339e1;
  }
  return;
}


/* ELF VA 0x004a01e8 | FUN_005a01e8 */

void FUN_005a01e8(void)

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
  uStack_58 = 0x9451d8e69287a529;
  local_60 = 0xa950cce69187b429;
  uStack_48 = 0xf93f99b5fee2c578;
  uStack_50 = 0xf8a1cce6a486a829;
  uStack_38 = 0x34998aff77a529;
  local_40 = 0x9351f7e79087354b;
  uStack_31 = 0x573b7bf8;
  if (((DAT_00974460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974460), iVar2 != 0)) {
    FUN_005a02d8(&DAT_009750a0,&local_60);
    __cxa_atexit(FUN_005a0480,&DAT_009750a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974460);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a02d8 | FUN_005a02d8 */

void FUN_005a02d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a0480 | FUN_005a0480 */

void FUN_005a0480(undefined8 *param_1)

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


/* ELF VA 0x004a0498 | FUN_005a0498 */

void FUN_005a0498(void)

{
  int iVar1;
  
  if (((DAT_00974478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974478), iVar1 != 0)) {
    DAT_009748dc = 1;
    DAT_009748d0 = 0xeced6034b6d5442e;
    DAT_009748d8 = 0x9bd24f32;
    __cxa_atexit(FUN_005a056c,&DAT_009748d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974478);
    return;
  }
  return;
}


/* ELF VA 0x004a0528 | FUN_005a0528 */

void FUN_005a0528(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x859903559ba1215d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9ba1215d;
  }
  return;
}


/* ELF VA 0x004a056c | FUN_005a056c */

void FUN_005a056c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a057c | FUN_005a057c */

void FUN_005a057c(void)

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
  uStack_48 = 0x1cc3;
  local_50 = 0xc9ffb9b9830a36c3;
  uStack_3e = 0xa991a49ad1e8d2fb;
  uStack_46 = 0xf7feb9b9be0b;
  uStack_40 = 0x25c2;
  if (((DAT_00974490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974490), iVar2 != 0)) {
    FUN_005a065c(&DAT_00974c01,&local_50);
    __cxa_atexit(FUN_005a073c,&DAT_00974c01,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974490);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a065c | FUN_005a065c */

void FUN_005a065c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a073c | FUN_005a073c */

void FUN_005a073c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a0750 | FUN_005a0750 */

void FUN_005a0750(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x13;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0x752f016903dba913;
    *param_1 = *param_1 ^ 0x752f016903dba913;
    param_1[2] = param_1[2] ^ 0x752f016903dba913;
  }
  return;
}


/* ELF VA 0x004a07ac | FUN_005a07ac */

void FUN_005a07ac(void)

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
  uStack_58 = 0xe47f773a11c39bd7;
  local_60 = 0xe54276a174a3d6b3;
  uStack_48 = 0x1112517da3f3b3;
  uStack_50 = 0xb5101851e1ff9ae2;
  uStack_39 = 0xc1890310c69be2e4;
  local_41 = 0x88;
  uStack_40 = 0xe12b5043a2f3b3;
  if (((DAT_009744a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009744a8), iVar2 != 0)) {
    FUN_005a0890(&DAT_00974fc0,&local_60);
    __cxa_atexit(FUN_005a0a18,&DAT_00974fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009744a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a0890 | FUN_005a0890 */

void FUN_005a0890(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a0a18 | FUN_005a0a18 */

void FUN_005a0a18(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a0a2c | FUN_005a0a2c */

void FUN_005a0a2c(void)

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
  uStack_48 = 0xdc;
  local_50 = 0xe5e1255074a3eab3;
  uStack_3f = 0x631b7c771010ce9b;
  uStack_47 = 0xe57d773911f39a;
  uStack_40 = 0xd6;
  if (((DAT_009744c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009744c0), iVar2 != 0)) {
    FUN_005a0b0c(&DAT_00974b98,&local_50);
    __cxa_atexit(FUN_005a0be4,&DAT_00974b98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009744c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a0b0c | FUN_005a0b0c */

void FUN_005a0b0c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a0be4 | FUN_005a0be4 */

void FUN_005a0be4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a0bf8 | FUN_005a0bf8 */

void FUN_005a0bf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 99;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
    param_1[2] = param_1[2] ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x004a0c44 | FUN_005a0c44 */

void FUN_005a0c44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 005a0c58 to 006a0c67 has its CatchHandler @ 005a0c94 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005a0c68 to 006a0cbf has its CatchHandler @ 005a0be4 */
  uStack_48 = 0x99c45b2fe2038161;
  local_50 = 0x9bc4662ee1039061;
  uStack_38 = 0x99c4562fde02110b;
  uStack_40 = 0xcba533458ff3bd60;
  local_30 = 0xb1;
  if (((DAT_009744d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009744d8), iVar2 != 0)) {
    FUN_005a0d24(&DAT_00974db4,&local_50);
    __cxa_atexit(FUN_005a0e3c,&DAT_00974db4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009744d8);
  }
                    /* catch() { ... } // from try @ 005a0c58 with catch @ 005a0c94 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a0d24 | FUN_005a0d24 */

void FUN_005a0d24(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a0e98 with catch @ 005a0e0c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x004a0e3c | FUN_005a0e3c */

void FUN_005a0e3c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a0e50 | FUN_005a0e50 */

void FUN_005a0e50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xb1;
    param_1[1] = param_1[1] ^ 0x1b15e3ff5fd331b1;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
    param_1[3] = param_1[3] ^ 0x1b15e3ff5fd331b1;
    param_1[2] = param_1[2] ^ 0x1b15e3ff5fd331b1;
  }
                    /* try { // try from 005a0e88 to 006a0e97 has its CatchHandler @ 005a0ec4 */
  return;
}


/* ELF VA 0x004a0e8c | FUN_005a0e8c */

void FUN_005a0e8c(void)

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
  
                    /* try { // try from 005a0e98 to 006a0eef has its CatchHandler @ 005a0e0c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005a0e88 with catch @ 005a0ec4 */
  uStack_58 = 0x2873f9188f5d7775;
  local_60 = 0x294ef883ea3d3a11;
  uStack_48 = 0x1d9973df3c2210;
  uStack_50 = 0x471da8727f617640;
  uStack_39 = 0xcd07218e58774028;
  local_41 = 0x44;
  uStack_40 = 0xeda572dd3c1f11;
  if (((DAT_009744f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009744f0), iVar2 != 0)) {
    FUN_005a0f70(&DAT_00974ff0,&local_60);
    __cxa_atexit(FUN_005a10f8,&DAT_00974ff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009744f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a0f70 | FUN_005a0f70 */

void FUN_005a0f70(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a1100 with catch @ 005a1074 */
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
                    /* try { // try from 005a10f0 to 006a10ff has its CatchHandler @ 005a112c */
  param_1[0x2e] = param_2[0x2e];
  return;
}


/* ELF VA 0x004a10f8 | FUN_005a10f8 */

void FUN_005a10f8(undefined8 *param_1)

{
                    /* try { // try from 005a1100 to 006a1157 has its CatchHandler @ 005a1074 */
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a110c | FUN_005a110c */

void FUN_005a110c(void)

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
                    /* catch() { ... } // from try @ 005a10f0 with catch @ 005a112c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x40;
  local_50 = 0x28edab72ea3d0611;
  uStack_3f = 0xc1d770f9328e5077;
  uStack_47 = 0x294df8268e5377;
  uStack_40 = 0x71;
  if (((DAT_00974508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974508), iVar2 != 0)) {
    FUN_005a11ec(&DAT_00974bb2,&local_50);
    __cxa_atexit(FUN_005a12c4,&DAT_00974bb2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974508);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a11ec | FUN_005a11ec */

void FUN_005a11ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a12c4 | FUN_005a12c4 */

void FUN_005a12c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a12d8 | FUN_005a12d8 */

void FUN_005a12d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* catch() { ... } // from try @ 005a1378 with catch @ 005a12ec */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xc1;
    param_1[1] = param_1[1] ^ 0xf9cd29a35feda7c1;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
    param_1[2] = param_1[2] ^ 0xf9cd29a35feda7c1;
  }
  return;
}


/* ELF VA 0x004a1320 | FUN_005a1320 */

void FUN_005a1320(void)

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
  uStack_48 = 0xddfb4c7327a52445;
  local_50 = 0xd0fb737222a50c45;
  uStack_38 = 0xb491231647f742b5;
  uStack_40 = 0xe9fa717227a51244;
  local_30 = 0x6597231b47fc4216;
  if (((DAT_00974520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974520), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005a1368 with catch @ 005a13a4 */
    FUN_005a1404(&DAT_00974ed0,&local_50);
    __cxa_atexit(FUN_005a1554,&DAT_00974ed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974520);
  }
                    /* try { // try from 005a1368 to 006a1377 has its CatchHandler @ 005a13a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005a1378 to 006a13cf has its CatchHandler @ 005a12ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1404 | FUN_005a1404 */

void FUN_005a1404(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a1554 | FUN_005a1554 */

void FUN_005a1554(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a1568 | FUN_005a1568 */

void FUN_005a1568(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x652bf3a397759395;
    *param_1 = *param_1 ^ 0x652bf3a397759395;
    param_1[3] = param_1[3] ^ 0x652bf3a397759395;
    param_1[2] = param_1[2] ^ 0x652bf3a397759395;
    param_1[4] = param_1[4] ^ 0x652bf3a397759395;
  }
  return;
}


/* ELF VA 0x004a15a8 | FUN_005a15a8 */

void FUN_005a15a8(void)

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
  uStack_58 = 0x487763d8e911e925;
  local_60 = 0x494a62438c71a441;
  uStack_48 = 0x291904b38c71b940;
  uStack_50 = 0x2c190cb3192de810;
  uStack_38 = 0x43b570bb40;
  local_40 = 0x291932b281718641;
  uStack_33 = 0x494862;
  uStack_30 = 0x631723e824;
  if (((DAT_00974538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974538), iVar2 != 0)) {
    FUN_005a1694(&DAT_009750e0,&local_60);
    __cxa_atexit(FUN_005a184c,&DAT_009750e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974538);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1694 | FUN_005a1694 */

void FUN_005a1694(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a188c with catch @ 005a1800 */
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


/* ELF VA 0x004a184c | FUN_005a184c */

void FUN_005a184c(undefined8 *param_1)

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


/* ELF VA 0x004a1864 | FUN_005a1864 */

void FUN_005a1864(void)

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
                    /* try { // try from 005a187c to 006a188b has its CatchHandler @ 005a18b8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x2f;
                    /* try { // try from 005a188c to 006a18e3 has its CatchHandler @ 005a1800 */
  local_50 = 0x49e931b28c719841;
  uStack_3f = 0x91b77463f2e81ae9;
  uStack_47 = 0x497763dee910e9;
  uStack_40 = 0x23;
  if (((DAT_00974550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974550), iVar2 != 0)) {
    FUN_005a1944(&DAT_00974bcc,&local_50);
    __cxa_atexit(FUN_005a1a1c,&DAT_00974bcc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974550);
  }
                    /* catch() { ... } // from try @ 005a187c with catch @ 005a18b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1944 | FUN_005a1944 */

void FUN_005a1944(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a1a48 with catch @ 005a19c4 */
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


/* ELF VA 0x004a1a1c | FUN_005a1a1c */

void FUN_005a1a1c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a1a30 | FUN_005a1a30 */

void FUN_005a1a30(ulong *param_1)

{
                    /* try { // try from 005a1a38 to 006a1a47 has its CatchHandler @ 005a1a74 */
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 005a1a48 to 006a1a9f has its CatchHandler @ 005a19c4 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x91;
    param_1[1] = param_1[1] ^ 0x99c9b36339a13991;
    *param_1 = *param_1 ^ 0x99c9b36339a13991;
                    /* catch() { ... } // from try @ 005a1a38 with catch @ 005a1a74 */
    param_1[2] = param_1[2] ^ 0x99c9b36339a13991;
  }
  return;
}


/* ELF VA 0x004a1a7c | FUN_005a1a7c */

void FUN_005a1a7c(void)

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
  uStack_38 = 0x89e25d841737;
  local_40 = 0x387fb5e36b850c37;
  uStack_32 = 0x528f;
  uStack_30 = 0x5b10ee07f66;
  if (((DAT_00974568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974568), iVar2 != 0)) {
    FUN_005a1b5c(&DAT_00974b1e,&local_40);
    __cxa_atexit(FUN_005a1c1c,&DAT_00974b1e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974568);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1b5c | FUN_005a1b5c */

void FUN_005a1b5c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a1c1c | FUN_005a1c1c */

void FUN_005a1c1c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x004a1c2c | FUN_005a1c2c */

void FUN_005a1c2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 5;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x33;
    param_1[1] = param_1[1] ^ 0x83af0533df55afe7;
    *param_1 = *param_1 ^ 0x83af0533df55afe7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xdf55afe7;
  }
  return;
}


/* ELF VA 0x004a1c8c | FUN_005a1c8c */

void FUN_005a1c8c(void)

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
  uStack_58 = 0x565d13581f517d1f;
  local_60 = 0x576012c37a31307b;
  uStack_48 = 0x311d7b;
  uStack_50 = 0x33334032ef6d7c2a;
  uStack_3d = 0xe18329565613621e;
  local_45 = 0x5327b3374;
  uStack_40 = 0xc1217a;
  if (((DAT_00974580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974580), iVar2 != 0)) {
    FUN_005a1d70(&DAT_00974f00,&local_60);
    __cxa_atexit(FUN_005a1ed8,&DAT_00974f00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974580);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1d70 | FUN_005a1d70 */

void FUN_005a1d70(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a1ed8 | FUN_005a1ed8 */

void FUN_005a1ed8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a1eec | FUN_005a1eec */

void FUN_005a1eec(void)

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
  uStack_38 = 0x531f557d28;
  local_40 = 0x56c341327a310c7b;
  uStack_33 = 0x565813;
  uStack_30 = 0xe3e15c7d3a;
  if (((DAT_00974598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974598), iVar2 != 0)) {
    FUN_005a1fcc(&DAT_00974b08,&local_40);
    __cxa_atexit(FUN_005a2084,&DAT_00974b08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974598);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a1fcc | FUN_005a1fcc */

void FUN_005a1fcc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a2084 | FUN_005a2084 */

void FUN_005a2084(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004a2094 | FUN_005a2094 */

void FUN_005a2094(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x87e3c3e3cfe1adab;
    *param_1 = *param_1 ^ 0x87e3c3e3cfe1adab;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcfe1adab;
  }
  return;
}


/* ELF VA 0x004a20e4 | FUN_005a20e4 */

void FUN_005a20e4(void)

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
  uStack_48 = 0x2fc7ad0d4add20c6;
  local_50 = 0x4caa5d344be321f1;
  uStack_38 = 0x24c70650268f4c99;
  uStack_40 = 0x2dc70d502a8f7a98;
  local_30 = 0x9d955c344bde2069;
  uStack_68 = 0x25c70f502b8f4d99;
  local_70 = 0x23c70f50298f6199;
  uStack_58 = 0x4d975c3e4b7f4999;
  uStack_60 = 0x27c70c502e8f7698;
  if (((DAT_009745b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009745b0), iVar2 != 0)) {
    FUN_005a21d0(&DAT_00975228,&local_70);
    __cxa_atexit(FUN_005a2420,&DAT_00975228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009745b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a21d0 | FUN_005a21d0 */

void FUN_005a21d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a2420 | FUN_005a2420 */

void FUN_005a2420(undefined8 *param_1)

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


/* ELF VA 0x004a2438 | FUN_005a2438 */

void FUN_005a2438(void)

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
  uStack_48 = 0x1df5974dd51a00bb;
  local_50 = 0x7899f3bde71b27bb;
  uStack_38 = 0xae3d221e76e39be0;
  uStack_40 = 0x1cf497d589436adb;
  local_30 = 0x59e2c90a;
  if (((DAT_009745c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009745c8), iVar2 != 0)) {
    FUN_005a251c(&DAT_00974eab,&local_50);
    __cxa_atexit(FUN_005a264c,&DAT_00974eab,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009745c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a251c | FUN_005a251c */

void FUN_005a251c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a264c | FUN_005a264c */

void FUN_005a264c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a2660 | FUN_005a2660 */

void FUN_005a2660(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xcd49476d59cbbb6b;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    param_1[3] = param_1[3] ^ 0xcd49476d59cbbb6b;
    param_1[2] = param_1[2] ^ 0xcd49476d59cbbb6b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x004a26a8 | FUN_005a26a8 */

void FUN_005a26a8(void)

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
  uStack_58 = 0x340de93ef2312b69;
  local_60 = 0xa0cd23ff1310969;
  uStack_48 = 0x5a995d4b07;
  uStack_50 = 0x5960b5cff0311068;
  uStack_3b = 0xefc2302669310ded;
  local_43 = 0xa95db4;
  uStack_40 = 0x3ef9312769;
  if (((DAT_009745e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009745e0), iVar2 != 0)) {
    FUN_005a278c(&DAT_00974f60,&local_60);
    __cxa_atexit(FUN_005a2904,&DAT_00974f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009745e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a278c | FUN_005a278c */

void FUN_005a278c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a292c with catch @ 005a28a0 */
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


/* ELF VA 0x004a2904 | FUN_005a2904 */

void FUN_005a2904(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a2918 | FUN_005a2918 */

void FUN_005a2918(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 005a291c to 006a292b has its CatchHandler @ 005a2958 */
                    /* try { // try from 005a292c to 006a2983 has its CatchHandler @ 005a28a0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x342a3ff59bf36f1c;
  local_40 = 0x35bf5899fe9d2e71;
  local_30 = 0x4bfd6f21;
                    /* catch() { ... } // from try @ 005a291c with catch @ 005a2958 */
  if (((DAT_009745f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009745f8), iVar2 != 0)) {
    FUN_005a29fc(&DAT_00974ab3,&local_40);
    __cxa_atexit(FUN_005a2aac,&DAT_00974ab3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009745f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a29fc | FUN_005a29fc */

void FUN_005a29fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004a2aac | FUN_005a2aac */

void FUN_005a2aac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004a2abc | FUN_005a2abc */

void FUN_005a2abc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xe59fef494b4dbfa1;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4b4dbfa1;
  }
  return;
}


/* ELF VA 0x004a2b00 | FUN_005a2b00 */

void FUN_005a2b00(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a2b98 with catch @ 005a2b08 */
  if (((DAT_00974610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974610), iVar1 != 0)) {
    DAT_009748f0 = 0x644e6e98f59d1f71;
    DAT_009748f8 = 0xc49c0771;
    DAT_009748fc = 0x149;
    __cxa_atexit(FUN_005a2be4,&DAT_009748f0,&PTR_LOOP_008764b0);
                    /* try { // try from 005a2b88 to 006a2b97 has its CatchHandler @ 005a2bc4 */
    FUN_00850a04(&DAT_00974610);
    return;
  }
  return;
}


/* ELF VA 0x004a2b90 | FUN_005a2b90 */

void FUN_005a2b90(ulong *param_1)

{
                    /* try { // try from 005a2b98 to 006a2bef has its CatchHandler @ 005a2b08 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* catch() { ... } // from try @ 005a2b88 with catch @ 005a2bc4 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x49;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4b4dbfa1;
  }
  return;
}


/* ELF VA 0x004a2be4 | FUN_005a2be4 */

void FUN_005a2be4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a2bf4 | FUN_005a2bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a2bf4(void)

{
  int iVar1;
  
  if (((DAT_00974628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974628), iVar1 != 0)) {
    uRam0000000000974958 = 0x19f5f99f69d0771;
    _DAT_00974950 = 0x554f6f98f19d1c71;
    __cxa_atexit(FUN_005a2cdc,&DAT_00974950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974628);
    return;
  }
  return;
}


/* ELF VA 0x004a2c70 | FUN_005a2c70 */

void FUN_005a2c70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x49;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xef;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x9f;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4b4dbfa1;
  }
  return;
}


/* ELF VA 0x004a2cdc | FUN_005a2cdc */

void FUN_005a2cdc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a2cec | FUN_005a2cec */

void FUN_005a2cec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x694e6e98c89c3f70;
  local_40 = 0x554f5499fe9d2e71;
  local_30 = 0xa1;
  if (((DAT_00974640 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974640), iVar2 != 0)) {
    FUN_005a2e04(&DAT_00974a18,&local_40);
    __cxa_atexit(FUN_005a2e9c,&DAT_00974a18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974640);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a2dcc | FUN_005a2dcc */

void FUN_005a2dcc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa1;
    param_1[1] = param_1[1] ^ 0xe59fef494b4dbfa1;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
  }
  return;
}


/* ELF VA 0x004a2e04 | FUN_005a2e04 */

void FUN_005a2e04(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005a2e0c to 006a2feb has its CatchHandler @ 005a2e0c
                       catch() { ... } // from try @ 005a2e0c with catch @ 005a2e0c
                       catch() { ... } // from try @ 005a3070 with catch @ 005a2e0c */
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


/* ELF VA 0x004a2e9c | FUN_005a2e9c */

void FUN_005a2e9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004a2eac | FUN_005a2eac */

void FUN_005a2eac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4f6d98ca9c3a70;
  local_40 = 0x554f5899fb9d2571;
  uStack_31 = 0x4d027155;
  if (((DAT_00974658 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974658), iVar2 != 0)) {
    FUN_005a2f90(&DAT_00974a8a,&local_40);
    __cxa_atexit(FUN_005a3038,&DAT_00974a8a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974658);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a2f90 | FUN_005a2f90 */

void FUN_005a2f90(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005a2fec to 006a306f has its CatchHandler @ 005a3150 */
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


/* ELF VA 0x004a3038 | FUN_005a3038 */

void FUN_005a3038(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004a3048 | FUN_005a3048 */

void FUN_005a3048(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 005a3070 to 006a3163 has its CatchHandler @ 005a2e0c */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xbf;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0xe59fef494b4dbfa1;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
  }
  return;
}


/* ELF VA 0x004a309c | FUN_005a309c */

void FUN_005a309c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x35bf6098f39d3970;
  local_40 = 0x5d4f5499f59d2071;
  local_30 = 0x4be96f01;
  if (((DAT_00974670 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974670), iVar2 != 0)) {
    FUN_005a29fc(&DAT_00974ac8,&local_40);
    __cxa_atexit(FUN_005a2aac,&DAT_00974ac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974670);
                    /* catch() { ... } // from try @ 005a2fec with catch @ 005a3150 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a3180 | FUN_005a3180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a3180(void)

{
  int iVar1;
  
  if (((DAT_00974688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974688), iVar1 != 0)) {
    uRam0000000000974968 = 0x19f5699f59d0271;
    _DAT_00974960 = 0x584f5a99f79d2771;
    __cxa_atexit(FUN_005a2cdc,&DAT_00974960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974688);
    return;
  }
  return;
}


/* ELF VA 0x004a31fc | FUN_005a31fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a31fc(void)

{
  int iVar1;
  
  if (((DAT_009746a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009746a0), iVar1 != 0)) {
    uRam0000000000974978 = 0x19f5699c09c0271;
    _DAT_00974970 = 0x584f5a99f59d2d71;
    __cxa_atexit(FUN_005a2cdc,&DAT_00974970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009746a0);
    return;
  }
  return;
}


/* ELF VA 0x004a3278 | FUN_005a3278 */

void FUN_005a3278(void)

{
  int iVar1;
  
  if (((DAT_009746b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009746b8), iVar1 != 0)) {
    DAT_00974900 = 0xc685e2560b421191;
    DAT_00974908 = 0xc471184;
    DAT_0097490c = 0x133;
    __cxa_atexit(FUN_005899fc,&DAT_00974900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009746b8);
    return;
  }
  return;
}


/* ELF VA 0x004a3308 | FUN_005a3308 */

void FUN_005a3308(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6693874b0d3fff20;
  local_40 = 0x97482598aa6bde27;
  local_30 = 0xb7a8864a0da76be1;
  if (((DAT_009746d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009746d0), iVar2 != 0)) {
    FUN_00589aec(&DAT_00974b7f,&local_40);
    __cxa_atexit(FUN_00589bbc,&DAT_00974b7f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009746d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a33e8 | FUN_005a33e8 */

void FUN_005a33e8(void)

{
  int iVar1;
  
  if (((DAT_009746e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009746e8), iVar1 != 0)) {
    DAT_009748ec = 1;
    DAT_009748e0 = 0x5044bf24fbcf84f2;
    DAT_009748e8 = 0x97cdc6b2;
    __cxa_atexit(FUN_005a34bc,&DAT_009748e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009746e8);
    return;
  }
  return;
}


/* ELF VA 0x004a3478 | FUN_005a3478 */

void FUN_005a3478(ulong *param_1)

{
                    /* catch() { ... } // from try @ 005a3f0c with catch @ 005a3480 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7d21cb4597bfa7d1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x97bfa7d1;
  }
  return;
}


/* ELF VA 0x004a34bc | FUN_005a34bc */

void FUN_005a34bc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a34cc | FUN_005a34cc */

void FUN_005a34cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8622e5173d4d198c;
  local_40 = 0x87b78a7b55236be1;
  local_30 = 0xed4319b1;
  if (((DAT_00974700 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974700), iVar2 != 0)) {
    FUN_0057da64(&DAT_00974add,&local_40);
    __cxa_atexit(FUN_0057db14,&DAT_00974add,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974700);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a35b0 | FUN_005a35b0 */

void FUN_005a35b0(void)

{
  int iVar1;
  
  if (((DAT_00974718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974718), iVar1 != 0)) {
    DAT_00974910 = 0x686ca72a337f3278;
    DAT_00974918 = 0x3a7f682f;
    DAT_0097491c = 0x14b;
    __cxa_atexit(FUN_005a3694,&DAT_00974910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974718);
    return;
  }
  return;
}


/* ELF VA 0x004a3640 | FUN_005a3640 */

void FUN_005a3640(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4b;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5f0f115b;
  }
  return;
}


/* ELF VA 0x004a3694 | FUN_005a3694 */

void FUN_005a3694(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a36a4 | FUN_005a36a4 */

void FUN_005a36a4(void)

{
  int iVar1;
  
  if (((DAT_00974730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974730), iVar1 != 0)) {
    DAT_009748c0 = 0xace3b9c783ed5eab;
    DAT_009748c8 = 0x13d43aa;
    __cxa_atexit(FUN_005a3780,&DAT_009748c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974730);
    return;
  }
  return;
}


/* ELF VA 0x004a372c | FUN_005a372c */

void FUN_005a372c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 005a3744 to 006a38f3 has its CatchHandler @ 005a4074 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc3;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x3d;
    *param_1 = *param_1 ^ 0x193305173d3dc37b;
  }
  return;
}


/* ELF VA 0x004a3780 | FUN_005a3780 */

void FUN_005a3780(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a3790 | FUN_005a3790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a3790(void)

{
  int iVar1;
  
  if (((DAT_00974748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974748), iVar1 != 0)) {
    uRam0000000000974988 = 0x1371d505b58601d;
    _DAT_00974980 = 0x24521b5455453650;
    __cxa_atexit(FUN_00361348,&DAT_00974980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974748);
    return;
  }
  return;
}


/* ELF VA 0x004a380c | FUN_005a380c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a380c(void)

{
  int iVar1;
  
  if (((DAT_00974760 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974760), iVar1 != 0)) {
    uRam0000000000974998 = 0x101d1c27f48fe47;
    _DAT_00974990 = 0x3e64d7c67155a80a;
    __cxa_atexit(FUN_00361534,&DAT_00974990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974760);
    return;
  }
  return;
}


/* ELF VA 0x004a3888 | FUN_005a3888 */

void FUN_005a3888(void)

{
  int iVar1;
  
  if (((DAT_00974778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974778), iVar1 != 0)) {
    DAT_00974920 = 0x99cb8e49e05bef21;
    DAT_00974928 = 0xe85bf121;
    DAT_0097492c = 0x199;
    __cxa_atexit(FUN_005a3968,&DAT_00974920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974778);
    return;
  }
  return;
}


/* ELF VA 0x004a3918 | FUN_005a3918 */

void FUN_005a3918(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x99;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x558b4ff1;
  }
  return;
}


/* ELF VA 0x004a3968 | FUN_005a3968 */

void FUN_005a3968(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a3978 | FUN_005a3978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a3978(void)

{
  int iVar1;
  
  if (((DAT_00974790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974790), iVar1 != 0)) {
    uRam00000000009749a8 = 0x1bbe77aa6aa3245;
    _DAT_009749a0 = 0x96defd74a3bd7414;
    __cxa_atexit(FUN_003618d8,&DAT_009749a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974790);
    return;
  }
  return;
}


/* ELF VA 0x004a39f4 | FUN_005a39f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a39f4(void)

{
  int iVar1;
  
  if (((DAT_009747a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009747a8), iVar1 != 0)) {
    uRam00000000009749b8 = 0x165c9e634be3491;
    _DAT_009749b0 = 0x5a00d3e831a972c0;
    __cxa_atexit(FUN_00361aa4,&DAT_009749b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009747a8);
    return;
  }
  return;
}


/* ELF VA 0x004a3a70 | FUN_005a3a70 */

void FUN_005a3a70(void)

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
  uStack_48 = 0xd01346d;
  local_50 = 0xe441d38b0201116d;
  uStack_3c = 0xb5515808812dbfe5;
  uStack_44 = 0xdd40ed8a;
  uStack_40 = 0x656c599d;
  if (((DAT_009747c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009747c0), iVar2 != 0)) {
    FUN_005a3b50(&DAT_00974c73,&local_50);
    __cxa_atexit(FUN_005a3c40,&DAT_00974c73,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009747c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a3b50 | FUN_005a3b50 */

void FUN_005a3b50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
                    /* try { // try from 005a3b60 to 006a3b63 has its CatchHandler @ 005a4030 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 005a3b94 to 006a3b97 has its CatchHandler @ 005a4020 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 005a3bc8 to 006a3bcb has its CatchHandler @ 005a4010 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 005a3bfc to 006a3bff has its CatchHandler @ 005a4000 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 005a3c30 to 006a3c33 has its CatchHandler @ 005a3ff0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x004a3c40 | FUN_005a3c40 */

void FUN_005a3c40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a3c54 | FUN_005a3c54 */

void FUN_005a3c54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 005a3c64 to 006a3c67 has its CatchHandler @ 005a3fe0 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 005a3c98 to 006a3ca7 has its CatchHandler @ 005a4060 */
    param_1[1] = param_1[1] ^ 0x51916f5bb5d189bd;
    *param_1 = *param_1 ^ 0x51916f5bb5d189bd;
    param_1[2] = param_1[2] ^ 0x51916f5bb5d189bd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb5d189bd;
  }
  return;
}


/* ELF VA 0x004a3cac | FUN_005a3cac */

void FUN_005a3cac(void)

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
                    /* try { // try from 005a3ccc to 006a3ccf has its CatchHandler @ 005a3fd0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x29f842b705d12469;
  local_70 = 0xb1a91b4605d10569;
  uStack_58 = 0x660ee7f2fb212569;
  uStack_60 = 0xb1a9294705d11b68;
  uStack_48 = 0x212c69;
  local_50 = 0xb4a9b3d3fc21f2cb;
  uStack_3d = 0x1b709d9c4432265;
  uStack_45 = 0xd9c9432a65;
  uStack_40 = 0xb54900;
  if (((DAT_009747d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009747d8), iVar2 != 0)) {
                    /* try { // try from 005a3d38 to 006a3d43 has its CatchHandler @ 005a3fb0 */
    FUN_005a3d98(&DAT_00975158,&local_70);
    __cxa_atexit(FUN_005a3f80,&DAT_00975158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009747d8);
                    /* try { // try from 005a3d68 to 006a3d6b has its CatchHandler @ 005a3fa0 */
  }
                    /* try { // try from 005a3d00 to 006a3d03 has its CatchHandler @ 005a3fc0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a3d98 | FUN_005a3d98 */

void FUN_005a3d98(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005a3d9c to 006a3d9f has its CatchHandler @ 005a3f90 */
  param_1[0x3b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005a3dd0 to 006a3dd3 has its CatchHandler @ 005a3f80 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 005a3e04 to 006a3e07 has its CatchHandler @ 005a3f70 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 005a3e38 to 006a3e3b has its CatchHandler @ 005a3f60 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 005a3e6c to 006a3e6f has its CatchHandler @ 005a3f50 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 005a3ea0 to 006a3eaf has its CatchHandler @ 005a4050 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 005a3ed4 to 006a3ed7 has its CatchHandler @ 005a3f40 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 005a3f08 to 006a3f0b has its CatchHandler @ 005a3f30 */
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 005a3f0c to 006a409f has its CatchHandler @ 005a3480 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 005a3f08 with catch @ 005a3f30 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 005a3ed4 with catch @ 005a3f40 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 005a3e6c with catch @ 005a3f50 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 005a3e38 with catch @ 005a3f60 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 005a3e04 with catch @ 005a3f70 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  return;
}


/* ELF VA 0x004a3f80 | FUN_005a3f80 */

void FUN_005a3f80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x33) = 0;
  *(undefined8 *)((long)param_1 + 0x2b) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 005a3d9c with catch @ 005a3f90 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a3f98 | FUN_005a3f98 */

void FUN_005a3f98(void)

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
  
                    /* catch() { ... } // from try @ 005a3d68 with catch @ 005a3fa0 */
                    /* catch() { ... } // from try @ 005a3d38 with catch @ 005a3fb0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005a3d00 with catch @ 005a3fc0 */
                    /* catch() { ... } // from try @ 005a3ccc with catch @ 005a3fd0 */
  uStack_58 = 0xb4a91f460ed12969;
  local_60 = 0x8aa824470dd10b69;
  uStack_48 = 0x29f9422265bd4907;
  uStack_50 = 0xd9c443b70cd11268;
  uStack_38 = 0x9572e4724d02469;
  local_40 = 0xbca92f4702d12169;
                    /* catch() { ... } // from try @ 005a3bc8 with catch @ 005a4010 */
  if (((DAT_009747f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009747f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005a3b94 with catch @ 005a4020 */
    FUN_005a407c(&DAT_00975020,&local_60);
                    /* catch() { ... } // from try @ 005a3b60 with catch @ 005a4030 */
    __cxa_atexit(FUN_005a420c,&DAT_00975020,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005a3b30 with catch @ 005a4040 */
    FUN_00850a04(&DAT_009747f0);
  }
                    /* catch() { ... } // from try @ 005a3c64 with catch @ 005a3fe0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005a3c30 with catch @ 005a3ff0 */
                    /* catch() { ... } // from try @ 005a3bfc with catch @ 005a4000 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a407c | FUN_005a407c */

void FUN_005a407c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005a4338 with catch @ 005a41e8 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x004a420c | FUN_005a420c */

void FUN_005a420c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a4220 | FUN_005a4220 */

void FUN_005a4220(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877ce0;
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    free((void *)param_1[7]);
  }
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
                    /* try { // try from 005a4270 to 006a427f has its CatchHandler @ 005a440c */
  free((void *)param_1[4]);
  return;
}


/* ELF VA 0x004a427c | FUN_005a427c */

void FUN_005a427c(undefined8 *param_1)

{
  byte bVar1;
  
  *param_1 = &PTR_FUN_00877ce0;
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    free((void *)param_1[7]);
    bVar1 = *(byte *)(param_1 + 2);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free((void *)param_1[4]);
  free(param_1);
  return;
}


/* ELF VA 0x004a42ec | FUN_005a42ec */

undefined8 * FUN_005a42ec(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x40);
                    /* try { // try from 005a430c to 006a4337 has its CatchHandler @ 005a4408 */
  bVar1 = *(byte *)(param_1 + 0x10);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877ce0;
  puVar2[1] = uVar3;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    puVar2[3] = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = uVar4;
    puVar2[4] = uVar3;
                    /* try { // try from 005a4338 to 006a4433 has its CatchHandler @ 005a41e8 */
  }
  else {
    FUN_002f188c(puVar2 + 2,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x28);
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    puVar2[6] = *(undefined8 *)(param_1 + 0x30);
    puVar2[5] = uVar4;
    puVar2[7] = uVar3;
    return puVar2;
  }
  FUN_002f188c(puVar2 + 5,*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x30));
  return puVar2;
}


/* ELF VA 0x004a43d0 | FUN_005a43d0 */

void FUN_005a43d0(long param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_00877ce0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
                    /* catch() { ... } // from try @ 005a430c with catch @ 005a4408 */
                    /* catch() { ... } // from try @ 005a4270 with catch @ 005a440c */
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    param_2[4] = *(undefined8 *)(param_1 + 0x20);
    param_2[3] = uVar3;
    param_2[2] = uVar2;
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    FUN_002f188c(param_2 + 2,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  if ((bVar1 & 1) != 0) {
    FUN_002f188c(param_2 + 5,*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x30));
                    /* try { // try from 005a4434 to 006a48e7 has its CatchHandler @ 005a4434
                       catch() { ... } // from try @ 005a4434 with catch @ 005a4434
                       catch() { ... } // from try @ 005a4a0c with catch @ 005a4434 */
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  param_2[7] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar3;
  param_2[5] = uVar2;
  return;
}


/* ELF VA 0x004a4494 | FUN_005a4494 */

void FUN_005a4494(long param_1)

{
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    free(*(void **)(param_1 + 0x38));
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


/* ELF VA 0x004a44e4 | FUN_005a44e4 */

void FUN_005a44e4(void *param_1)

{
  byte bVar1;
  
  if ((*(byte *)((long)param_1 + 0x28) & 1) == 0) {
    bVar1 = *(byte *)((long)param_1 + 0x10);
  }
  else {
    free(*(void **)((long)param_1 + 0x38));
    bVar1 = *(byte *)((long)param_1 + 0x10);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free(*(void **)((long)param_1 + 0x20));
  free(param_1);
  return;
}


/* ELF VA 0x004a4548 | FUN_005a4548 */

void FUN_005a4548(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  
  lVar7 = DAT_0095fff0;
  if (((DAT_00974800 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974800), iVar2 != 0)) {
    FUN_005a477c();
    DAT_009747f8 = FUN_0058c8ac(&DAT_00974870);
    FUN_00850a04(&DAT_00974800);
  }
  lVar3 = FUN_007a715c(DAT_009747f8);
  lVar4 = DAT_0095fff0;
  lVar7 = *(long *)(lVar3 + lVar7);
  uVar6 = 0xffffffff;
  if ((lVar7 != 0) && (*(uint *)(param_1 + 8) >> 0x10 == 0)) {
    if (((DAT_00974818 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974818), iVar2 != 0)) {
      FUN_005a4808();
      DAT_00974810 = FUN_0041d2a0(&DAT_00974880);
      FUN_00850a04(&DAT_00974818);
    }
    lVar3 = FUN_007a715c(DAT_00974810);
    lVar4 = (*(code *)(lVar3 + lVar4))(lVar7,*(undefined4 *)(param_1 + 8));
    lVar7 = DAT_0095fff0;
    if (lVar4 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      if (((DAT_00974830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974830), iVar2 != 0)) {
        FUN_005a4894();
        DAT_00974828 = FUN_005a4920(&DAT_00974890);
        FUN_00850a04(&DAT_00974830);
      }
      lVar5 = FUN_007a715c(DAT_00974828);
      lVar3 = param_1 + 0x11;
      if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
        lVar3 = *(long *)(param_1 + 0x20);
      }
      lVar1 = param_1 + 0x29;
      if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
        lVar1 = *(long *)(param_1 + 0x38);
      }
      (*(code *)(lVar5 + lVar7))(lVar4,(long)*(int *)(param_1 + 0xc),lVar3,lVar1);
      uVar6 = 1;
    }
  }
  DAT_00973f00 = uVar6;
  return;
}


/* ELF VA 0x004a474c | FUN_005a474c */

long FUN_005a474c(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawVisualTransportEvE4$_22") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x004a476c | FUN_005a476c */

undefined ** FUN_005a476c(void)

{
  return &PTR_PTR_00877d40;
}


/* ELF VA 0x004a477c | FUN_005a477c */

void FUN_005a477c(void)

{
  int iVar1;
  
  if (((DAT_00974808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974808), iVar1 != 0)) {
    DAT_0097487a = 1;
    DAT_00974870 = 0xa007debc6140f343;
    DAT_00974878 = 0x8b4b;
    __cxa_atexit(FUN_0058c8f4,&DAT_00974870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974808);
    return;
  }
  return;
}


/* ELF VA 0x004a4808 | FUN_005a4808 */

void FUN_005a4808(void)

{
  int iVar1;
  
  if (((DAT_00974820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974820), iVar1 != 0)) {
    DAT_0097488a = 1;
    DAT_00974880 = 0xd16f4095947549;
    DAT_00974888 = 0xd41;
    __cxa_atexit(FUN_0041d2e8,&DAT_00974880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974820);
    return;
  }
  return;
}


/* ELF VA 0x004a4894 | FUN_005a4894 */

void FUN_005a4894(void)

{
  int iVar1;
  
  if (((DAT_00974838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974838), iVar1 != 0)) {
                    /* try { // try from 005a48e8 to 006a48f3 has its CatchHandler @ 005a4a9c */
    DAT_0097489a = 1;
    DAT_00974890 = 0x1f0bba82f09a456b;
    DAT_00974898 = 0x3d6b;
    __cxa_atexit(FUN_005a4968,&DAT_00974890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974838);
    return;
  }
  return;
}


/* ELF VA 0x004a4920 | FUN_005a4920 */

void FUN_005a4920(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 005a4954 to 006a4963 has its CatchHandler @ 005a4a84 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *param_1 = *param_1 ^ 0x27338bc7c5ab3d5b;
  }
  return;
}


/* ELF VA 0x004a4968 | FUN_005a4968 */

void FUN_005a4968(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a4978 | FUN_005a4978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a4978(float param_1,float param_2)

{
                    /* try { // try from 005a498c to 006a498f has its CatchHandler @ 005a4a54 */
  _DAT_0093c830 =
       CONCAT44(param_2,param_1) ^
       (CONCAT44(param_2,param_1) ^ 0x3f80000040c00000) &
       CONCAT44(-(uint)(param_2 <= 1.0),-(uint)(param_1 <= 6.0));
  return;
}


/* ELF VA 0x004a499c | FUN_005a499c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a499c(float param_1,float param_2,undefined1 param_3 [16],float param_4,long param_5)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  DAT_0093c778 = 1;
  _DAT_0093c768 = CONCAT44(param_2,param_1);
  DAT_0093c820 = 0;
                    /* try { // try from 005a49c4 to 006a49c7 has its CatchHandler @ 005a4a3c */
  _DAT_0093c780 = 0;
  DAT_0093c784 = 0;
  DAT_0093c818 = 0;
  DAT_0093c77c = 2;
  while( true ) {
    if (param_5 == 0) {
      DAT_0093c820 = 0;
      DAT_0093c818 = 0;
      DAT_0093c790 = param_2;
      DAT_0093c784 = 0;
      _DAT_0093c780 = 0;
      DAT_0093c77c = 2;
      DAT_0093c778 = 1;
      DAT_0093c774 = param_2;
      DAT_0093c770 = param_1;
                    /* catch() { ... } // from try @ 005a4a00 with catch @ 005a4a24 */
      _DAT_0093c824 = 0;
      return;
    }
                    /* try { // try from 005a4a00 to 006a4a0b has its CatchHandler @ 005a4a24 */
    if (((*(uint *)(param_5 + 0x14) >> 4 & 1) == 0) &&
       (fVar5 = *(float *)(param_5 + 0xa4), 0.0 < fVar5)) break;
    if ((*(uint *)(param_5 + 0x14) & 0xc000000) != 0) {
      DAT_0093c770 = param_1;
      DAT_0093c774 = param_2;
      DAT_0093c778 = 1;
      DAT_0093c77c = 2;
      _DAT_0093c780 = 0;
      DAT_0093c784 = 0;
      DAT_0093c790 = param_2;
      DAT_0093c818 = 0;
      DAT_0093c820 = 0;
      _DAT_0093c824 = 0;
      return;
    }
                    /* try { // try from 005a4a0c to 006a4ab3 has its CatchHandler @ 005a4434 */
    param_5 = *(long *)(param_5 + 0x380);
  }
  fVar4 = param_2;
  DAT_0093c770 = param_1;
  DAT_0093c774 = param_2;
  DAT_0093c790 = param_2;
  if (*(char *)(param_5 + 0xc9) == '\0') {
    fVar6 = *(float *)(param_5 + 0xac);
  }
  else {
                    /* catch() { ... } // from try @ 005a49c4 with catch @ 005a4a3c */
    fVar3 = (float)FUN_007f793c(param_5,1);
                    /* catch() { ... } // from try @ 005a498c with catch @ 005a4a54 */
    fVar6 = *(float *)(param_5 + 0xac);
                    /* catch() { ... } // from try @ 005a4920 with catch @ 005a4a6c */
    fVar7 = fVar6;
    if (3.4028235e+38 <= fVar6) {
                    /* catch() { ... } // from try @ 005a4954 with catch @ 005a4a84 */
      fVar7 = *(float *)(param_5 + 0x9c);
    }
    fVar9 = *(float *)(param_5 + 0x21c) - *(float *)(param_5 + 0x214);
    param_4 = param_4 - fVar4;
    fVar10 = *(float *)(param_5 + 0x44) + *(float *)(param_5 + 0x5c) * 2.0;
                    /* catch() { ... } // from try @ 005a48e8 with catch @ 005a4a9c */
    if (fVar10 < fVar9) {
      fVar10 = fVar9;
    }
    fVar8 = _DAT_0093c834;
    if (param_4 <= _DAT_0093c834) {
      fVar8 = param_4;
    }
    if (fVar10 <= 1.0) {
      fVar10 = 1.0;
    }
    fVar10 = (param_4 * fVar9) / fVar10;
    fVar9 = param_4;
    if (fVar10 <= param_4) {
      fVar9 = fVar10;
    }
    if (fVar8 <= fVar10) {
      fVar8 = fVar9;
    }
    fVar10 = 1.0;
    if (1.0 < *(float *)(param_5 + 0xa4)) {
      fVar10 = *(float *)(param_5 + 0xa4);
    }
    fVar7 = fVar7 / fVar10;
    fVar10 = 1.0;
    if (fVar7 <= 1.0) {
      fVar10 = fVar7;
    }
    fVar9 = 0.0;
    if (0.0 <= fVar7) {
      fVar9 = fVar10;
    }
    fVar7 = 48.0;
    if (48.0 < fVar5 - fVar3) {
      fVar7 = fVar5 - fVar3;
    }
    if (fVar5 - fVar7 <= param_1) {
      fVar4 = fVar4 + (param_4 - fVar8) * fVar9;
      param_4 = fVar8 + fVar4;
      fVar4 = fVar4 + -12.0;
      fVar5 = param_4 + 12.0;
      bVar1 = false;
      bVar2 = true;
      if (fVar4 <= param_2) {
        bVar1 = false;
        bVar2 = true;
        if (!NAN(param_2) && !NAN(fVar5)) {
          bVar1 = param_2 == fVar5;
          bVar2 = fVar5 <= param_2;
        }
      }
      if (!bVar2 || bVar1) {
        bVar1 = false;
                    /* try { // try from 005a4b38 to 006a4bab has its CatchHandler @ 005a4b38
                       catch() { ... } // from try @ 005a4b38 with catch @ 005a4b38
                       catch() { ... } // from try @ 005a4c40 with catch @ 005a4b38
                       catch() { ... } // from try @ 005a4c84 with catch @ 005a4b38
                       catch() { ... } // from try @ 005a51b0 with catch @ 005a4b38
                       catch() { ... } // from try @ 005a59dc with catch @ 005a4b38
                       catch() { ... } // from try @ 005a6040 with catch @ 005a4b38 */
        goto LAB_005a4b50;
      }
    }
    if (fVar3 <= param_1) {
      _DAT_0093c824 = 0;
      return;
    }
  }
  bVar1 = true;
LAB_005a4b50:
  DAT_0093c784 = CONCAT44(*(int *)(param_5 + 0x10),(undefined4)DAT_0093c784);
  if (3.4028235e+38 <= fVar6) {
    fVar6 = *(float *)(param_5 + 0x9c);
  }
  if (bVar1) {
                    /* try { // try from 005a4bac to 006a4baf has its CatchHandler @ 005a6538 */
    _DAT_0093c780 =
         CONCAT11(DAT_0093c781,180.0 < ABS(DAT_0093c828) && DAT_0093c824 == *(int *)(param_5 + 0x10)
                 );
    DAT_0093c77c = 1;
    DAT_0093c78c = fVar6;
    _DAT_0093c824 = 0;
    return;
  }
  DAT_0093c78c = fVar6;
  FUN_007f793c(param_5,1);
  fVar6 = *(float *)(param_5 + 0xac);
  param_4 = param_4 - fVar4;
                    /* try { // try from 005a4bd8 to 006a4bdb has its CatchHandler @ 005a6530 */
  fVar5 = *(float *)(param_5 + 0xa4);
                    /* try { // try from 005a4be0 to 006a4be3 has its CatchHandler @ 005a6540 */
  if (3.4028235e+38 <= fVar6) {
    fVar6 = *(float *)(param_5 + 0x9c);
  }
  fVar3 = *(float *)(param_5 + 0x21c) - *(float *)(param_5 + 0x214);
  fVar7 = *(float *)(param_5 + 0x44) + *(float *)(param_5 + 0x5c) * 2.0;
  if (fVar7 < fVar3) {
    fVar7 = fVar3;
  }
  fVar10 = _DAT_0093c834;
  if (param_4 <= _DAT_0093c834) {
    fVar10 = param_4;
  }
  if (fVar7 <= 1.0) {
    fVar7 = 1.0;
  }
  fVar7 = (param_4 * fVar3) / fVar7;
                    /* try { // try from 005a4c38 to 006a4c3f has its CatchHandler @ 005a6528 */
  fVar3 = param_4;
  if (fVar7 <= param_4) {
    fVar3 = fVar7;
  }
                    /* try { // try from 005a4c40 to 006a4c67 has its CatchHandler @ 005a4b38 */
  if (fVar10 <= fVar7) {
    fVar10 = fVar3;
  }
  fVar7 = 1.0;
  if (1.0 < fVar5) {
    fVar7 = fVar5;
  }
  fVar6 = fVar6 / fVar7;
  fVar7 = 1.0;
  if (fVar6 <= 1.0) {
    fVar7 = fVar6;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar6) {
    fVar3 = fVar7;
  }
                    /* try { // try from 005a4c68 to 006a4c6f has its CatchHandler @ 005a650c */
  fVar4 = fVar4 + (param_4 - fVar10) * fVar3;
  param_4 = param_4 - ((fVar10 + fVar4) - fVar4);
  fVar4 = 1.0;
  if (1.0 < param_4) {
    fVar4 = param_4;
  }
                    /* try { // try from 005a4c80 to 006a4c83 has its CatchHandler @ 005a6540 */
  DAT_0093c77c = 5;
  DAT_0093c794 = fVar5 / fVar4;
  _DAT_0093c824 = 0;
  return;
                    /* try { // try from 005a4c84 to 006a4c93 has its CatchHandler @ 005a4b38 */
}


/* ELF VA 0x004a4c8c | FUN_005a4c8c */

void FUN_005a4c8c(float param_1,float param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = DAT_0093c784._4_4_;
                    /* try { // try from 005a4c94 to 006a4c97 has its CatchHandler @ 005a6540 */
                    /* try { // try from 005a4ca0 to 006a4caf has its CatchHandler @ 005a6504 */
  if (DAT_0093c778 == '\0') {
    DAT_0093c768 = param_1;
    DAT_0093c76c = param_2;
    return;
  }
                    /* try { // try from 005a4cb8 to 006a4cbf has its CatchHandler @ 005a6520 */
                    /* try { // try from 005a4cc4 to 006a4cd3 has its CatchHandler @ 005a64fc */
  DAT_0093c768 = param_1;
  DAT_0093c76c = param_2;
  if (DAT_0093c784._4_4_ == 0) {
LAB_005a4cf4:
    lVar5 = 0;
  }
  else {
    lVar4 = FUN_007b4b34();
                    /* try { // try from 005a4cd4 to 006a4ce3 has its CatchHandler @ 005a64ec */
    lVar5 = 0;
    if ((((lVar4 != 0) && (lVar5 = FUN_007c96b8(iVar1), lVar5 != 0)) &&
        (*(char *)(lVar5 + 0xca) == '\0')) && (*(char *)(lVar5 + 0xcb) == '\0')) goto LAB_005a4cf4;
  }
                    /* try { // try from 005a4cfc to 006a4cff has its CatchHandler @ 005a64d0 */
                    /* try { // try from 005a4d04 to 006a4d0b has its CatchHandler @ 005a64c8 */
  fVar8 = ABS(param_2 - DAT_0093c774);
                    /* try { // try from 005a4d0c to 006a4d1f has its CatchHandler @ 005a64c0 */
  bVar2 = true;
  bVar3 = false;
  if (ABS(param_1 - DAT_0093c770) < fVar8) {
    bVar2 = false;
    bVar3 = true;
    if (!NAN(fVar8) && !NAN(DAT_0093c830)) {
      bVar2 = fVar8 < DAT_0093c830;
      bVar3 = false;
    }
  }
  if (3 < DAT_0093c77c) {
    if (DAT_0093c77c == 4) {
      if (lVar5 != 0) {
        fVar7 = DAT_0093c78c - (param_2 - DAT_0093c790);
        fVar8 = *(float *)(lVar5 + 0xa4);
        if (fVar7 <= *(float *)(lVar5 + 0xa4)) {
          fVar8 = fVar7;
        }
        DAT_0093c78c = 0.0;
        if (0.0 <= fVar7) {
          DAT_0093c78c = fVar8;
        }
        FUN_007ce010();
      }
      if (DAT_0093c818 == 8) {
                    /* try { // try from 005a4e2c to 006a4e33 has its CatchHandler @ 005a63b8 */
        memmove(&DAT_0093c798,&DAT_0093c7a8,0x70);
        DAT_0093c818 = 7;
      }
      lVar5 = (long)DAT_0093c818;
      DAT_0093c818 = DAT_0093c818 + 1;
      (&DAT_0093c798)[lVar5 * 2] = param_3;
      (&DAT_0093c7a0)[lVar5 * 4] = param_2;
      DAT_0093c790 = param_2;
      return;
    }
    if (DAT_0093c77c != 5) {
      DAT_0093c790 = param_2;
      return;
    }
    if (lVar5 == 0) {
      DAT_0093c790 = param_2;
      return;
    }
                    /* try { // try from 005a4d80 to 006a4d87 has its CatchHandler @ 005a63f8 */
    fVar7 = DAT_0093c78c + DAT_0093c794 * (param_2 - DAT_0093c790);
    fVar8 = *(float *)(lVar5 + 0xa4);
    if (fVar7 <= *(float *)(lVar5 + 0xa4)) {
      fVar8 = fVar7;
    }
    DAT_0093c78c = 0.0;
    if (0.0 <= fVar7) {
      DAT_0093c78c = fVar8;
    }
    FUN_007ce010();
    DAT_0093c790 = param_2;
    return;
  }
  if (DAT_0093c77c == 1) {
    if (lVar5 != 0) {
      if (bVar2 == bVar3) {
                    /* try { // try from 005a4dc0 to 006a4dc7 has its CatchHandler @ 005a6410 */
        DAT_0093c78c = *(float *)(lVar5 + 0xac);
        if (3.4028235e+38 <= DAT_0093c78c) {
          DAT_0093c78c = *(float *)(lVar5 + 0x9c);
        }
        goto LAB_005a4eb8;
      }
      if (ABS(param_1 - DAT_0093c770) < DAT_0093c830) {
        DAT_0093c790 = param_2;
        return;
      }
      if (DAT_0093c780 != '\0') {
        DAT_0093c790 = param_2;
        return;
      }
    }
    DAT_0093c77c = 2;
    DAT_0093c781 = '\0';
  }
  else {
    if (DAT_0093c77c != 2) {
      DAT_0093c790 = param_2;
      return;
    }
                    /* try { // try from 005a4d38 to 006a4d3b has its CatchHandler @ 005a64b8 */
    if (lVar5 == 0) {
      DAT_0093c790 = param_2;
      return;
    }
    if (DAT_0093c781 == '\0') {
      DAT_0093c790 = param_2;
      return;
    }
    uVar6 = FUN_005a5d44();
    if ((uVar6 & 1) != 0) {
      DAT_0093c77c = 3;
      DAT_0093c790 = param_2;
      return;
    }
    if (bVar2 != bVar3) {
      DAT_0093c790 = param_2;
      return;
    }
    FUN_007bab00();
    DAT_0093c78c = *(float *)(lVar5 + 0xac);
    if (3.4028235e+38 <= DAT_0093c78c) {
      DAT_0093c78c = *(float *)(lVar5 + 0x9c);
    }
LAB_005a4eb8:
    DAT_0093c77c = 4;
    DAT_0093c818 = 1;
    DAT_0093c7a0 = DAT_0093c790;
    DAT_0093c798 = param_3;
  }
  DAT_0093c790 = param_2;
  return;
}


/* ELF VA 0x004a4ef8 | FUN_005a4ef8 */

void FUN_005a4ef8(double param_1,ulong param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  
  iVar4 = DAT_0093c784._4_4_;
  iVar3 = DAT_0093c77c;
  cVar2 = DAT_0093c778;
  DAT_0093c778 = 0;
  DAT_0093c77c = 0;
  if (cVar2 == '\0') {
    DAT_0093c778 = 0;
    DAT_0093c77c = 0;
    return;
  }
                    /* try { // try from 005a4f1c to 006a4f3b has its CatchHandler @ 005a64ac */
  if ((param_2 & 1) == 0) {
    if (iVar3 == 5) {
      if ((ABS(DAT_0093c768 - DAT_0093c770) < DAT_0093c830) &&
         (ABS(DAT_0093c76c - DAT_0093c774) < DAT_0093c830)) {
        DAT_0093c778 = 0;
        DAT_0093c77c = 0;
        DAT_0093c784._4_4_ = 0;
        DAT_0093c81c = 1;
        return;
      }
    }
    else if (iVar3 == 4) {
      fVar12 = 0.0;
      if (1 < DAT_0093c818) {
        uVar1 = DAT_0093c818 - 1;
        uVar6 = (ulong)uVar1;
        if (param_1 - (double)(&DAT_0093c798)[uVar6 * 2] <= 0.1) {
          pdVar7 = (double *)((long)&DAT_0093c784 + uVar6 * 0x10 + 4);
          do {
            uVar8 = uVar6;
            if ((long)uVar8 < 1) {
              uVar8 = 0;
              break;
            }
            dVar11 = *pdVar7;
            pdVar7 = pdVar7 + -2;
            uVar6 = uVar8 - 1;
          } while (param_1 - dVar11 <= 0.1);
                    /* try { // try from 005a5064 to 006a506b has its CatchHandler @ 005a64f4 */
          if (0.008 <= (double)(&DAT_0093c798)[(long)(int)uVar1 * 2] -
                       (double)(&DAT_0093c798)[(uVar8 & 0xffffffff) * 2]) {
                    /* try { // try from 005a5098 to 006a509f has its CatchHandler @ 005a64d8 */
            fVar9 = (float)((double)-((float)(&DAT_0093c7a0)[(long)(int)uVar1 * 4] -
                                     (float)(&DAT_0093c7a0)[(uVar8 & 0xffffffff) * 4]) /
                           ((double)(&DAT_0093c798)[(long)(int)uVar1 * 2] -
                           (double)(&DAT_0093c798)[(uVar8 & 0xffffffff) * 2]));
            fVar10 = 9000.0;
            if (fVar9 <= 9000.0) {
              fVar10 = fVar9;
            }
                    /* try { // try from 005a50b0 to 006a50bb has its CatchHandler @ 005a6520 */
            fVar12 = -9000.0;
            if (-9000.0 <= fVar9) {
              fVar12 = fVar10;
            }
          }
        }
      }
      if (((((180.0 < ABS(fVar12)) && (DAT_0093c784._4_4_ != 0)) &&
           (lVar5 = FUN_007b4b34(), lVar5 != 0)) && (lVar5 = FUN_007c96b8(iVar4), lVar5 != 0)) &&
         ((*(char *)(lVar5 + 0xca) != '\0' || (*(char *)(lVar5 + 0xcb) != '\0')))) {
        DAT_0093c824 = DAT_0093c784._4_4_;
        DAT_0093c82c = DAT_0093c78c;
        DAT_0093c828 = fVar12;
      }
    }
    else if ((iVar3 == 1) && (DAT_0093c780 == '\0')) {
      DAT_0093c778 = 0;
      DAT_0093c77c = 0;
      DAT_0093c784._4_4_ = 0;
      DAT_0093c81c = 1;
      return;
    }
  }
  DAT_0093c820 = 1;
  DAT_0093c784._4_4_ = 0;
  return;
}


/* ELF VA 0x004a5114 | FUN_005a5114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a5114(float param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = FUN_007bb6e4();
  cVar2 = DAT_0093c820;
  fVar6 = 0.1;
  if (param_1 <= 0.1) {
    fVar6 = param_1;
  }
  fVar8 = 0.0;
  if (0.0 <= param_1) {
    fVar8 = fVar6;
  }
  if (((DAT_0093c778 == '\0') || (DAT_0093c77c != 1)) || (DAT_0093c780 != '\0')) {
LAB_005a51bc:
    uVar4 = 0;
    uVar5 = DAT_0093c77c & 0xfffffffe;
    if ((DAT_0093c778 != '\0') && (uVar5 == 2)) {
      uVar4 = 1;
      DAT_0093c781 = 1;
      uVar5 = 2;
    }
  }
  else {
                    /* try { // try from 005a5184 to 006a5187 has its CatchHandler @ 005a6168 */
    DAT_0093c784._0_4_ = fVar8 + (float)DAT_0093c784;
    if (0.1 <= (float)DAT_0093c784) {
                    /* try { // try from 005a51a8 to 006a51af has its CatchHandler @ 005a6498 */
                    /* try { // try from 005a51b0 to 006a5223 has its CatchHandler @ 005a4b38 */
      DAT_0093c77c = 2;
      DAT_0093c781 = 0;
      goto LAB_005a51bc;
    }
    uVar4 = 0;
    uVar5 = 0;
  }
  uVar9 = NEON_fmov(0xbf800000,4);
  if (DAT_0093c81c == 2) {
    uVar4 = 0;
    DAT_0093c81c = 0;
    if (DAT_0093c778 != '\0') goto LAB_005a521c;
    uVar4 = 0;
    DAT_0093c820 = '\x01';
  }
  else {
    if (DAT_0093c81c == 1) {
      DAT_0093c81c = 2;
      uVar4 = 1;
    }
LAB_005a521c:
                    /* try { // try from 005a5224 to 006a5227 has its CatchHandler @ 005a64b4 */
    if ((DAT_0093c778 != '\0') && (uVar5 == 4)) {
      *(undefined8 *)(lVar3 + 0xf0) = uVar9;
      *(undefined1 *)(lVar3 + 0xf8) = uVar4;
                    /* try { // try from 005a5238 to 006a523f has its CatchHandler @ 005a6494 */
      goto joined_r0x005a5290;
    }
  }
  cVar2 = DAT_0093c820;
                    /* try { // try from 005a5288 to 006a52a3 has its CatchHandler @ 005a62f8 */
  *(undefined8 *)(lVar3 + 0xf0) = _DAT_0093c768;
  *(undefined1 *)(lVar3 + 0xf8) = uVar4;
joined_r0x005a5290:
  if (cVar2 == '\0') {
    DAT_0093c821 = '\0';
    iVar1 = DAT_0093c824;
  }
  else {
                    /* try { // try from 005a5244 to 006a524b has its CatchHandler @ 005a63b4 */
    if (DAT_0093c821 != '\0') {
      *(undefined8 *)(lVar3 + 0xf0) = uVar9;
    }
                    /* try { // try from 005a5250 to 006a5257 has its CatchHandler @ 005a6398 */
    iVar1 = DAT_0093c824;
  }
  if (iVar1 != 0) {
    lVar3 = FUN_007b4b34();
                    /* try { // try from 005a52c4 to 006a52c7 has its CatchHandler @ 005a62f4 */
    if (((lVar3 == 0) || (lVar3 = FUN_007c96b8(iVar1), lVar3 == 0)) ||
       ((*(char *)(lVar3 + 0xca) == '\0' && (*(char *)(lVar3 + 0xcb) == '\0')))) {
      _DAT_0093c824 = _DAT_0093c824 & 0xffffffff00000000;
      return;
    }
                    /* try { // try from 005a52cc to 006a52d3 has its CatchHandler @ 005a63b0 */
    fVar6 = DAT_0093c828;
    fVar11 = DAT_0093c82c + fVar8 * DAT_0093c828;
                    /* try { // try from 005a52f0 to 006a52fb has its CatchHandler @ 005a6548 */
    fVar7 = *(float *)(lVar3 + 0xa4);
    if (fVar11 <= *(float *)(lVar3 + 0xa4)) {
      fVar7 = fVar11;
    }
    fVar10 = 0.0;
    if (0.0 <= fVar11) {
      fVar10 = fVar7;
    }
                    /* try { // try from 005a5300 to 006a5307 has its CatchHandler @ 005a6490 */
    DAT_0093c82c = fVar10;
                    /* try { // try from 005a5308 to 006a5313 has its CatchHandler @ 005a6478 */
    fVar8 = expf(fVar8 * -3.4);
    _DAT_0093c824 = CONCAT44(fVar8 * fVar6,DAT_0093c824);
    FUN_007ce010(fVar10,lVar3);
                    /* try { // try from 005a533c to 006a5347 has its CatchHandler @ 005a6474 */
    if ((DAT_0093c82c != fVar11) || (ABS(DAT_0093c828) < 45.0)) {
      _DAT_0093c824 = 0;
                    /* try { // try from 005a535c to 006a5363 has its CatchHandler @ 005a6470 */
      return;
    }
  }
                    /* try { // try from 005a526c to 006a527f has its CatchHandler @ 005a6494 */
  return;
}


/* ELF VA 0x004a538c | FUN_005a538c */

void FUN_005a538c(void)

{
  long lVar1;
  undefined8 uVar2;
  
                    /* try { // try from 005a5394 to 006a543b has its CatchHandler @ 005a6548 */
  lVar1 = FUN_007bb6e4();
  if ((DAT_0093c820 != '\0') && (*(char *)(lVar1 + 0xf8) == '\0')) {
    uVar2 = NEON_fmov(0xbf800000,4);
    DAT_0093c821 = 1;
    *(undefined8 *)(lVar1 + 0xf0) = uVar2;
  }
  return;
}


/* ELF VA 0x004a53d0 | FUN_005a53d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a53d0(void)

{
  DAT_0093c784._4_4_ = 0;
  _DAT_0093c824 = 0;
  return;
}


/* ELF VA 0x004a53e8 | FUN_005a53e8 */

void FUN_005a53e8(undefined8 param_1)

{
  DAT_00975470 = param_1;
  return;
}


/* ELF VA 0x004a53f8 | thunk_FUN_007cb2b8 */

void thunk_FUN_007cb2b8(void)

{
  FUN_007cb2b8();
  return;
}


/* ELF VA 0x004a5400 | FUN_005a5400 */

float FUN_005a5400(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_007cb2b8();
  fVar2 = 58.0;
  if (58.0 < fVar1 * 3.15) {
    fVar2 = fVar1 * 3.15;
  }
  return fVar2;
}


/* ELF VA 0x004a543c | FUN_005a543c */

undefined1  [16] FUN_005a543c(void)

{
                    /* try { // try from 005a5444 to 006a544b has its CatchHandler @ 005a63ac */
  FUN_007cb2b8();
                    /* try { // try from 005a544c to 006a546b has its CatchHandler @ 005a649c */
  return ZEXT816(0xbf800000);
}


/* ELF VA 0x004a547c | thunk_FUN_007f4888 */

void thunk_FUN_007f4888(void)

{
  FUN_007f4888();
  return;
}


/* ELF VA 0x004a5484 | FUN_005a5484 */

uint FUN_005a5484(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar5 = (float)FUN_007c8878();
  fVar6 = (float)FUN_007cb2b8();
  lVar3 = FUN_007b568c();
  local_40 = 0;
                    /* try { // try from 005a54e8 to 006a54ff has its CatchHandler @ 005a62e8 */
  iVar4 = (int)((fVar5 + *(float *)(lVar3 + 0x4c)) / (fVar6 * 15.5));
  if (2 < iVar4) {
    iVar4 = 3;
  }
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  uVar2 = FUN_007ef858(0,param_1,iVar4,0x108010,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 005a5518 to 006a5527 has its CatchHandler @ 005a63a8 */
                    /* try { // try from 005a5528 to 006a552f has its CatchHandler @ 005a6350 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005a5530 to 006a553f has its CatchHandler @ 005a6330 */
  __stack_chk_fail();
}


/* ELF VA 0x004a5534 | thunk_FUN_007f2878 */

void thunk_FUN_007f2878(void)

{
  FUN_007f2878();
  return;
}


/* ELF VA 0x004a553c | FUN_005a553c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a553c(void *param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *__src;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* try { // try from 005a5540 to 006a5547 has its CatchHandler @ 005a62fc */
  __src = (void *)FUN_007b568c();
                    /* try { // try from 005a5568 to 006a556b has its CatchHandler @ 005a649c */
  memcpy(param_1,__src,0x470);
  *(undefined8 *)((long)param_1 + 0x480) = 0;
  *(undefined8 *)((long)param_1 + 0x478) = 0;
  lVar5 = FUN_007bb6e4();
  uVar4 = DAT_00975480;
  uVar3 = DAT_00975478;
  uVar2 = _DAT_0093c838;
                    /* try { // try from 005a5594 to 006a55a3 has its CatchHandler @ 005a62f0 */
  *(undefined4 *)((long)param_1 + 0x470) = *(undefined4 *)(lVar5 + 0x38);
  *(undefined8 *)((long)param_1 + 0x478) = uVar3;
  *(undefined4 *)((long)param_1 + 0x474) = uVar2;
  *(undefined8 *)((long)param_1 + 0x480) = uVar4;
  fVar7 = (float)FUN_007cb2b8();
  lVar5 = DAT_00975470;
  if (DAT_00975470 == 0) {
    lVar5 = FUN_007cb2a4();
  }
                    /* try { // try from 005a55cc to 006a55d3 has its CatchHandler @ 005a62d0 */
  fVar8 = 30.0;
  if (fVar7 <= 30.0) {
    fVar8 = fVar7;
  }
  fVar1 = 18.0;
  if (18.0 <= fVar7) {
    fVar1 = fVar8;
  }
  fVar7 = *(float *)(lVar5 + 0x14);
  lVar6 = FUN_007bb6e4();
  *(float *)(lVar6 + 0x38) = fVar1 / fVar7;
                    /* try { // try from 005a55f0 to 006a55fb has its CatchHandler @ 005a6230 */
  FUN_007cab2c(lVar5);
  lVar5 = FUN_007b568c();
                    /* try { // try from 005a5600 to 006a561b has its CatchHandler @ 005a61e0 */
  fVar9 = fVar1 * 0.3;
  *(undefined4 *)(lVar5 + 4) = 0x3ee66666;
  fVar12 = fVar1 * 0.5;
  *(ulong *)(lVar5 + 8) = CONCAT44(fVar1 * 0.75,fVar1 * 0.8);
                    /* try { // try from 005a5658 to 006a565b has its CatchHandler @ 005a62e0 */
  fVar8 = (48.0 - fVar1) * 0.5;
                    /* try { // try from 005a5660 to 006a5667 has its CatchHandler @ 005a6384 */
  fVar10 = (float)param_2 / 255.0;
                    /* try { // try from 005a568c to 006a56a3 has its CatchHandler @ 005a6368 */
  *(float *)(lVar5 + 0x10) = fVar1 * 0.9;
                    /* try { // try from 005a56a8 to 006a56af has its CatchHandler @ 005a62dc */
  fVar11 = fVar1 * 0.36;
  *(float *)(lVar5 + 0x2c) = fVar1 * 0.45;
  fVar7 = fVar12;
  if (fVar12 < fVar8) {
    fVar7 = fVar8;
  }
  *(ulong *)(lVar5 + 0x5c) = CONCAT44(fVar9,fVar9);
  *(ulong *)(lVar5 + 0x54) = CONCAT44(fVar9,fVar1 * 0.4);
                    /* try { // try from 005a56cc to 006a56d3 has its CatchHandler @ 005a62ec */
  *(float *)(lVar5 + 0x4c) = fVar12;
  *(float *)(lVar5 + 0x50) = fVar12;
                    /* try { // try from 005a56d8 to 006a56e7 has its CatchHandler @ 005a62cc */
  *(float *)(lVar5 + 0x40) = fVar7;
  *(float *)(lVar5 + 0x44) = fVar11;
  *(float *)(lVar5 + 0x3c) = fVar1 * 0.6;
                    /* try { // try from 005a56e8 to 006a56f7 has its CatchHandler @ 005a622c */
  *(undefined4 *)(lVar5 + 0x14) = 0x3f800000;
  *(undefined4 *)(lVar5 + 0x48) = 0x3f800000;
                    /* try { // try from 005a56f8 to 006a5703 has its CatchHandler @ 005a6210 */
  *(undefined4 *)(lVar5 + 0x38) = 0x3f800000;
  *(float *)(lVar5 + 0x88) = fVar11;
  fVar7 = 14.0;
  if (14.0 < fVar1 * 0.55) {
    fVar7 = fVar1 * 0.55;
  }
                    /* try { // try from 005a5708 to 006a570f has its CatchHandler @ 005a62d8 */
  *(float *)(lVar5 + 0x7c) = fVar1 * 1.1;
  *(float *)(lVar5 + 0x80) = fVar11;
                    /* try { // try from 005a5710 to 006a571f has its CatchHandler @ 005a62d4 */
  *(float *)(lVar5 + 0x34) = fVar12;
                    /* try { // try from 005a5720 to 006a572f has its CatchHandler @ 005a6260 */
  fVar8 = 1.0;
  if (fVar10 <= 1.0) {
    fVar8 = fVar10;
  }
  *(undefined8 *)(lVar5 + 0xf4) = 0x3f8000003f800000;
  *(undefined8 *)(lVar5 + 0xec) = 0x3f8000003f800000;
                    /* try { // try from 005a5730 to 006a5737 has its CatchHandler @ 005a6248 */
  *(float *)(lVar5 + 0x74) = fVar7;
  *(float *)(lVar5 + 0x78) = fVar1;
  *(undefined8 *)(lVar5 + 0x104) = 0x3f8000003f147ae1;
  *(undefined8 *)(lVar5 + 0xfc) = 0x3f0f5c293f0f5c29;
  _DAT_0093c838 = 0.0;
  if (0.0 <= fVar10) {
    _DAT_0093c838 = fVar8;
  }
  *(undefined4 *)(lVar5 + 0x10c) = 0x3d1fbe77;
                    /* try { // try from 005a5758 to 006a575b has its CatchHandler @ 005a6368 */
  *(undefined8 *)(lVar5 + 0x110) = 0x3d71a9fc3d1fbe77;
                    /* try { // try from 005a5760 to 006a576f has its CatchHandler @ 005a62c8 */
  *(undefined4 *)(lVar5 + 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x11c) = 0;
  *(undefined8 *)(lVar5 + 0x124) = 0;
                    /* try { // try from 005a5770 to 006a577f has its CatchHandler @ 005a6228 */
  *(float *)(lVar5 + 0x118) = _DAT_0093c838;
                    /* try { // try from 005a5780 to 006a5787 has its CatchHandler @ 005a620c */
  *(undefined8 *)(lVar5 + 0x14c) = 0;
  *(undefined8 *)(lVar5 + 0x154) = 0;
  *(undefined8 *)(lVar5 + 0x134) = 0x3f7d70a43db851ec;
  *(undefined8 *)(lVar5 + 300) = 0x3d9168733d916873;
  *(undefined8 *)(lVar5 + 0x144) = 0x3db851ec3f800000;
  *(undefined8 *)(lVar5 + 0x13c) = 0x3f8000003f800000;
  *(undefined8 *)(lVar5 + 0x1cc) = 0;
  *(undefined8 *)(lVar5 + 0x1d4) = 0;
  *(undefined8 *)(lVar5 + 0x164) = 0x3f8000003e28f5c3;
  *(undefined8 *)(lVar5 + 0x15c) = 0x3e147ae13e147ae1;
                    /* try { // try from 005a57a8 to 006a57ab has its CatchHandler @ 005a62ec */
  *(undefined8 *)(lVar5 + 0x174) = 0x3f8000003e4ed917;
  *(undefined8 *)(lVar5 + 0x16c) = 0x3e3851ec3e3851ec;
  *(undefined8 *)(lVar5 + 0x184) = 0x3f8000003e70a3d7;
  *(undefined8 *)(lVar5 + 0x17c) = 0x3e70a3d73deb851f;
                    /* try { // try from 005a57b4 to 006a57bb has its CatchHandler @ 005a6368 */
  *(undefined8 *)(lVar5 + 0x254) = 0x3f8000003e591687;
  *(undefined8 *)(lVar5 + 0x24c) = 0x3e428f5c3e428f5c;
  *(undefined8 *)(lVar5 + 0x264) = 0x3f8000003e70a3d7;
  *(undefined8 *)(lVar5 + 0x25c) = 0x3e70a3d73deb851f;
  *(undefined8 *)(lVar5 + 0x274) = 0x3e23d70a3f4ccccd;
  *(undefined8 *)(lVar5 + 0x26c) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x284) = 0x3e75c28f3f4ccccd;
  *(undefined8 *)(lVar5 + 0x27c) = 0x3f65e35400000000;
                    /* try { // try from 005a57dc to 006a57e3 has its CatchHandler @ 005a61f4 */
  *(undefined8 *)(lVar5 + 0x214) = 0x3f8000003f4ccccd;
  *(undefined8 *)(lVar5 + 0x20c) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x224) = 0x3f8000003f4ccccd;
  *(undefined8 *)(lVar5 + 0x21c) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x234) = 0x3f8000003f63d70a;
  *(undefined8 *)(lVar5 + 0x22c) = 0x3f75c28f3eb851ec;
  *(undefined8 *)(lVar5 + 0x244) = 0x3f8000003e28f5c3;
  *(undefined8 *)(lVar5 + 0x23c) = 0x3e147ae13e147ae1;
  *(undefined8 *)(lVar5 + 0x2c4) = 0x3f0000003f4ccccd;
  *(undefined8 *)(lVar5 + 700) = 0x3f65e35400000000;
                    /* try { // try from 005a5804 to 006a580b has its CatchHandler @ 005a61e4 */
  *(undefined8 *)(lVar5 + 0x294) = 0x3ea3d70a3f4ccccd;
  *(undefined8 *)(lVar5 + 0x28c) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x2a4) = 0x3da3d70a3f800000;
  *(undefined8 *)(lVar5 + 0x29c) = 0x3f8000003f800000;
                    /* try { // try from 005a580c to 006a581b has its CatchHandler @ 005a6278 */
  *(undefined8 *)(lVar5 + 0x204) = 0x3f8000003f4ccccd;
  *(undefined8 *)(lVar5 + 0x1fc) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x2b4) = *(undefined8 *)(lVar5 + 0x2c4);
  *(undefined8 *)(lVar5 + 0x2ac) = *(undefined8 *)(lVar5 + 700);
  *(undefined8 *)(lVar5 + 0x424) = 0x3f8000003f4ccccd;
  *(undefined8 *)(lVar5 + 0x41c) = 0x3f65e35400000000;
  *(undefined8 *)(lVar5 + 0x1e4) = 0x3e0f5c293f800000;
  *(undefined8 *)(lVar5 + 0x1dc) = 0x3f8000003f800000;
  *(undefined8 *)(lVar5 + 500) = 0x3e851eb83f800000;
  *(undefined8 *)(lVar5 + 0x1ec) = 0x3f8000003f800000;
  *(undefined8 *)(lVar5 + 0x2d4) = 0;
  *(undefined8 *)(lVar5 + 0x2cc) = 0;
  *(undefined8 *)(lVar5 + 0x2e4) = 0;
  *(undefined8 *)(lVar5 + 0x2dc) = 0;
  *(undefined8 *)(lVar5 + 0x2f4) = 0;
  *(undefined8 *)(lVar5 + 0x2ec) = 0;
  *(undefined8 *)(lVar5 + 0x304) = *(undefined8 *)(lVar5 + 0x254);
  *(undefined8 *)(lVar5 + 0x2fc) = *(undefined8 *)(lVar5 + 0x24c);
  *(undefined8 *)(lVar5 + 0x314) = 0x3f8000003e28f5c3;
  *(undefined8 *)(lVar5 + 0x30c) = 0x3e147ae13e147ae1;
  *(undefined8 *)(lVar5 + 0x324) = *(undefined8 *)(lVar5 + 0x264);
  *(undefined8 *)(lVar5 + 0x31c) = *(undefined8 *)(lVar5 + 0x25c);
  *(undefined8 *)(lVar5 + 0x3c4) = *(undefined8 *)(lVar5 + 0x2a4);
  *(undefined8 *)(lVar5 + 0x3bc) = *(undefined8 *)(lVar5 + 0x29c);
  *(undefined8 *)(lVar5 + 0x3d4) = *(undefined8 *)(lVar5 + 0x2a4);
  *(undefined8 *)(lVar5 + 0x3cc) = *(undefined8 *)(lVar5 + 0x29c);
  *(undefined8 *)(lVar5 + 0x404) = 0x3e99999a3f4ccccd;
  *(undefined8 *)(lVar5 + 0x3fc) = 0x3f65e35400000000;
                    /* try { // try from 005a585c to 006a5867 has its CatchHandler @ 005a6548 */
  *(undefined8 *)(lVar5 + 0x454) = 0x3f28f5c300000000;
  *(undefined8 *)(lVar5 + 0x44c) = 0;
  return;
}


/* ELF VA 0x004a587c | FUN_005a587c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a587c(void *param_1)

{
  long lVar1;
  void *__dest;
  undefined4 uVar2;
  
                    /* try { // try from 005a5884 to 006a5887 has its CatchHandler @ 005a63a4 */
  uVar2 = *(undefined4 *)((long)param_1 + 0x470);
  lVar1 = FUN_007bb6e4();
  *(undefined4 *)(lVar1 + 0x38) = uVar2;
                    /* try { // try from 005a58a0 to 006a58ab has its CatchHandler @ 005a63a0 */
  FUN_007cac5c();
  __dest = (void *)FUN_007b568c();
  memcpy(__dest,param_1,0x470);
                    /* try { // try from 005a58c0 to 006a58c7 has its CatchHandler @ 005a639c */
  _DAT_0093c838 = *(undefined4 *)((long)param_1 + 0x474);
  DAT_00975478 = *(undefined8 *)((long)param_1 + 0x478);
  DAT_00975480 = *(undefined8 *)((long)param_1 + 0x480);
                    /* try { // try from 005a58e4 to 006a58e7 has its CatchHandler @ 005a646c */
  return;
}


/* ELF VA 0x004a58ec | thunk_FUN_005af19c */

void thunk_FUN_005af19c(void)

{
  FUN_005af19c();
  return;
}


/* ELF VA 0x004a58f4 | FUN_005a58f4 */

void FUN_005a58f4(undefined8 param_1,ulong param_2)

{
  undefined *puVar1;
  
                    /* try { // try from 005a5900 to 006a590b has its CatchHandler @ 005a6468 */
  puVar1 = &DAT_00197350;
  if ((param_2 & 1) == 0) {
    puVar1 = &DAT_00197320;
  }
                    /* try { // try from 005a5920 to 006a5927 has its CatchHandler @ 005a6464 */
  FUN_007b5864(0,puVar1);
  FUN_007cb018(0);
  FUN_007f65b8(param_1,0);
  FUN_007cb0b8();
  FUN_007b597c(1);
  return;
}


/* ELF VA 0x004a5954 | FUN_005a5954 */

void FUN_005a5954(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 005a5960 to 006a5967 has its CatchHandler @ 005a6394 */
                    /* try { // try from 005a5970 to 006a597b has its CatchHandler @ 005a6548 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005a5980 to 006a5987 has its CatchHandler @ 005a6208 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005a598c to 006a5993 has its CatchHandler @ 005a62e4 */
                    /* try { // try from 005a5998 to 006a599f has its CatchHandler @ 005a62c4 */
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar4 + 0xcc) = 1;
  *(undefined4 *)(lVar4 + 0x150) = 0;
  fVar5 = (float)FUN_007cb2b8();
  if (param_2 == 0) {
    uStack_68 = 0x3f8000003f3851ec;
    local_70 = 0x3f3333333f333333;
    FUN_007b5864(0,&local_70);
    FUN_007cb018(0);
                    /* try { // try from 005a5ac8 to 006a5ad7 has its CatchHandler @ 005a64b0 */
    FUN_007f65b8(param_1,0);
    FUN_007cb0b8();
    FUN_007b597c(1);
    FUN_007b40bc(0xbf800000);
                    /* try { // try from 005a5af0 to 006a5af3 has its CatchHandler @ 005a6454 */
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_005a5af4;
  }
  else {
    fVar7 = 1.3;
    fVar6 = (float)FUN_007cda64();
                    /* try { // try from 005a59c8 to 006a59cf has its CatchHandler @ 005a6204 */
    uVar3 = FUN_007cb284();
                    /* try { // try from 005a59d0 to 006a59db has its CatchHandler @ 005a6548 */
                    /* try { // try from 005a59dc to 006a59fb has its CatchHandler @ 005a4b38 */
                    /* try { // try from 005a59fc to 006a5a3b has its CatchHandler @ 005a64b0 */
    uVar2 = FUN_005ad380(0x3f59999a,&DAT_00197340);
    FUN_005ad71c(fVar6 + fVar5 * 0.5,fVar7 + fVar5 * 0.5,fVar5 * 0.82,uVar3,param_2,uVar2);
    FUN_007cdbc4(fVar5 * 1.3);
    uStack_68 = 0x3f8000003f3851ec;
    local_70 = 0x3f3333333f333333;
    FUN_007b5864(0,&local_70);
    FUN_007cb018(0);
    FUN_007f65b8(param_1,0);
                    /* try { // try from 005a5a58 to 006a5a5b has its CatchHandler @ 005a6460 */
    FUN_007cb0b8();
    FUN_007b597c(1);
    FUN_007cdc0c(fVar5 * 1.3);
    FUN_007b40bc(0xbf800000);
                    /* try { // try from 005a5a74 to 006a5a7f has its CatchHandler @ 005a645c */
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_005a5af4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005a5af4 to 006a5af7 has its CatchHandler @ 005a6548 */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 005a5a94 to 006a5a9b has its CatchHandler @ 005a6458 */
  return;
}


/* ELF VA 0x004a5af8 | FUN_005a5af8 */

void FUN_005a5af8(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  int local_4c;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    /* try { // try from 005a5c34 to 006a5c37 has its CatchHandler @ 005a61a4 */
  if (((DAT_00975498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975498), iVar2 != 0)) {
    FUN_005a951c();
    DAT_00975490 = FUN_005a95ac(&DAT_00975960);
    FUN_00850a04(&DAT_00975498);
  }
  iVar2 = FUN_007cc150(DAT_00975490);
  uVar4 = FUN_007cb94c();
  local_4c = *param_1;
  if (*(int *)(DAT_00993190 + 0x40ac) == iVar2) {
    local_4c = FUN_007b3a68(uVar4,iVar2);
  }
                    /* try { // try from 005a5c6c to 006a5c73 has its CatchHandler @ 005a6528 */
  if (((DAT_009754b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009754b0), iVar3 != 0)) {
                    /* try { // try from 005a5c84 to 006a5c87 has its CatchHandler @ 005a6190 */
    FUN_005a9610();
    DAT_009754a8 = FUN_005a96a0(&DAT_00975970);
    FUN_00850a04(&DAT_009754b0);
  }
  uVar1 = DAT_009754a8;
                    /* try { // try from 005a5cbc to 006a5cbf has its CatchHandler @ 005a617c */
  if (((DAT_009754c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009754c8), iVar3 != 0)) {
    FUN_005a9704(uVar1);
    DAT_009754c0 = FUN_0035a550(&DAT_00975454);
    FUN_00850a04(&DAT_009754c8);
                    /* try { // try from 005a5cf4 to 006a5cf7 has its CatchHandler @ 005a6154 */
  }
  FUN_00802378(uVar1,&local_4c,0x32,100,DAT_009754c0,0x80);
                    /* try { // try from 005a5bc4 to 006a5bc7 has its CatchHandler @ 005a61cc */
  FUN_007b3d44(uVar4,iVar2,local_4c);
  uVar5 = FUN_007c7e24();
  if (((uVar5 & 1) == 0) && (local_4c != *param_1)) {
    uVar4 = 1;
    *param_1 = local_4c;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  else {
    uVar4 = 0;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  if (lVar6 != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


/* ELF VA 0x004a5d44 | FUN_005a5d44 */

bool FUN_005a5d44(void)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_007b4b34();
  iVar1 = *(int *)(lVar2 + 0x40ac);
  if (*(long *)(lVar2 + 0x40c8) == 0) {
    if (iVar1 == 0) {
      return false;
    }
  }
  else if ((iVar1 == *(int *)(*(long *)(lVar2 + 0x40c8) + 0x8c)) || (iVar1 == 0)) {
    return false;
  }
  if ((*(byte *)(lVar2 + 0x49b0) & 3) != 0) {
                    /* try { // try from 005a5d94 to 006a5d97 has its CatchHandler @ 005a612c */
    return true;
  }
  return *(int *)(lVar2 + 0x4f30) == iVar1;
}


/* ELF VA 0x004a5dcc | FUN_005a5dcc */

uint FUN_005a5dcc(float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005a5e04 to 006a5e07 has its CatchHandler @ 005a6104 */
  if (param_1 <= 0.0) {
    fVar5 = (float)FUN_007cb2b8();
    param_1 = 48.0;
    if (48.0 < fVar5 * 1.95) {
      param_1 = fVar5 * 1.95;
    }
  }
  FUN_007cbc74(param_2);
                    /* try { // try from 005a5e3c to 006a5e3f has its CatchHandler @ 005a60f0 */
  puVar4 = (undefined8 *)FUN_007b5810(0);
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  if (((DAT_009754e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009754e0), iVar3 != 0)) {
    FUN_005a978c();
    DAT_009754d8 = FUN_005a980c(&DAT_009754e8);
    FUN_00850a04(&DAT_009754e0);
  }
  uVar2 = FUN_005ae28c(param_1,DAT_009754d8,param_3,&local_60,param_4);
                    /* try { // try from 005a5e74 to 006a5e77 has its CatchHandler @ 005a60dc */
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a5f10 | FUN_005a5f10 */

uint FUN_005a5f10(float param_1,float param_2,undefined8 param_3,long param_4,char *param_5,
                 ulong param_6,byte param_7,byte param_8,undefined *param_9)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_b8;
  float local_b4;
  long local_b0;
  
                    /* try { // try from 005a5f18 to 006a5f1b has its CatchHandler @ 005a60c8 */
  lVar3 = tpidr_el0;
                    /* try { // try from 005a5f50 to 006a5f57 has its CatchHandler @ 005a6498 */
  local_b0 = *(long *)(lVar3 + 0x28);
  local_b8 = param_1;
                    /* try { // try from 005a5f60 to 006a5f63 has its CatchHandler @ 005a60b4 */
  FUN_007cbc74();
  if (param_4 == 0) {
    uStack_c8 = 0x3f8000003f4ccccd;
    local_d0 = 0x3f65e35400000000;
  }
  else {
                    /* try { // try from 005a5f94 to 006a5f97 has its CatchHandler @ 005a60a0 */
    iVar10 = DAT_00975450 % 0xc;
    DAT_00975450 = DAT_00975450 + 1;
    lVar11 = (long)iVar10 * 0x10;
    local_d0 = *(undefined8 *)(&DAT_001973e8 + lVar11);
                    /* try { // try from 005a5fcc to 006a5fcf has its CatchHandler @ 005a608c */
    uStack_c8 = CONCAT44(0x3f800000,*(undefined4 *)(&DAT_001973f0 + lVar11));
  }
  fVar15 = (float)FUN_007cb2b8();
                    /* try { // try from 005a6004 to 006a6007 has its CatchHandler @ 005a6078 */
  fVar4 = 48.0;
  if (48.0 < fVar15 * 1.95) {
    fVar4 = fVar15 * 1.95;
  }
  if (param_1 <= 0.0) {
    fVar16 = (float)FUN_007c8878();
                    /* try { // try from 005a603c to 006a603f has its CatchHandler @ 005a6064 */
                    /* try { // try from 005a6040 to 006a65b3 has its CatchHandler @ 005a4b38 */
    fVar16 = fVar16 + param_1 + 1.0;
    param_1 = 1.0;
    local_b8 = 1.0;
    if (1.0 < fVar16) {
      param_1 = fVar16;
      local_b8 = fVar16;
    }
  }
  fVar28 = fVar15 * 0.6;
  fVar17 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 005a603c with catch @ 005a6064 */
                    /* catch() { ... } // from try @ 005a6004 with catch @ 005a6078 */
  fVar29 = 58.0;
  fVar16 = 58.0;
  if (58.0 < fVar17 * 3.15) {
    fVar16 = fVar17 * 3.15;
  }
  if (param_2 < fVar16) {
    param_2 = fVar16;
  }
                    /* catch() { ... } // from try @ 005a5fcc with catch @ 005a608c */
  local_d8 = (float)FUN_007cda64();
                    /* catch() { ... } // from try @ 005a5f94 with catch @ 005a60a0 */
  fVar17 = (float)(int)(fVar15 * 2.05);
  fVar16 = 0.0;
                    /* catch() { ... } // from try @ 005a5f60 with catch @ 005a60b4 */
  if (param_4 != 0) {
    fVar16 = fVar17;
  }
  if ((param_6 & 1) == 0) {
                    /* catch() { ... } // from try @ 005a5e3c with catch @ 005a60f0 */
    fVar25 = (local_d8 + param_1) - fVar28;
    fVar26 = param_1;
  }
  else {
                    /* catch() { ... } // from try @ 005a5f18 with catch @ 005a60c8 */
                    /* catch() { ... } // from try @ 005a5e74 with catch @ 005a60dc */
    fVar26 = ((param_1 + fVar28 * -0.5) - fVar4) + fVar15 * -0.25;
    fVar25 = local_d8 + fVar26;
  }
  param_1 = local_d8 + param_1;
                    /* catch() { ... } // from try @ 005a5e04 with catch @ 005a6104 */
                    /* catch() { ... } // from try @ 005a5dcc with catch @ 005a6118 */
  fVar18 = fVar15 * 2.45;
  if (param_5 == (char *)0x0) {
    fVar18 = fVar15 * 1.1;
  }
                    /* catch() { ... } // from try @ 005a5d94 with catch @ 005a612c */
  fVar25 = fVar25 - fVar18;
  fVar27 = fVar25 + -fVar15 * 1.5;
                    /* catch() { ... } // from try @ 005a5d2c with catch @ 005a6140 */
  fVar18 = fVar27;
  if ((param_7 & 1) == 0) {
    fVar18 = fVar25;
  }
  fVar24 = 0.0;
                    /* catch() { ... } // from try @ 005a5cf4 with catch @ 005a6154 */
  if (param_4 != 0) {
    fVar24 = fVar16 + fVar15 * 0.55;
  }
  fVar24 = fVar24 + fVar28 + local_d8;
                    /* catch() { ... } // from try @ 005a5184 with catch @ 005a6168 */
  fVar18 = (fVar18 + -fVar15 * 0.45) - fVar24;
  fVar16 = fVar15 + fVar15;
  if (fVar15 + fVar15 < fVar18) {
    fVar16 = fVar18;
  }
  local_d4 = fVar29;
                    /* catch() { ... } // from try @ 005a5cbc with catch @ 005a617c */
  lVar11 = FUN_007cb2a4();
                    /* catch() { ... } // from try @ 005a5c84 with catch @ 005a6190 */
                    /* catch() { ... } // from try @ 005a5c34 with catch @ 005a61a4 */
  fVar18 = 3.4028235e+38;
  fVar30 = fVar15 * 1.12;
  FUN_007eaa04(fVar15,0x7f7fffff,fVar16,lVar11,param_3,0,0);
                    /* catch() { ... } // from try @ 005a5bfc with catch @ 005a61b8 */
                    /* catch() { ... } // from try @ 005a5bc4 with catch @ 005a61cc */
                    /* catch() { ... } // from try @ 005a5600 with catch @ 005a61e0 */
                    /* catch() { ... } // from try @ 005a5804 with catch @ 005a61e4 */
                    /* catch() { ... } // from try @ 005a57dc with catch @ 005a61f4 */
  iVar14 = (int)((fVar18 / *(float *)(lVar11 + 0x14)) / (fVar15 / *(float *)(lVar11 + 0x14)) + -0.01
                );
  fVar18 = fVar15 * 0.95;
                    /* catch() { ... } // from try @ 005a59c8 with catch @ 005a6204 */
                    /* catch() { ... } // from try @ 005a5980 with catch @ 005a6208 */
                    /* catch() { ... } // from try @ 005a5780 with catch @ 005a620c */
                    /* catch() { ... } // from try @ 005a56f8 with catch @ 005a6210 */
  iVar10 = 1;
  if (1 < iVar14) {
    iVar10 = 2;
  }
                    /* catch() { ... } // from try @ 005a5770 with catch @ 005a6228 */
                    /* catch() { ... } // from try @ 005a56e8 with catch @ 005a622c */
  bVar1 = (param_5 != (char *)0x0 | param_9 != (undefined *)0x0 | param_8 | param_7) & iVar14 < 2;
                    /* catch() { ... } // from try @ 005a55f0 with catch @ 005a6230 */
  if (bVar1 == 0) {
    fVar18 = 0.0;
  }
  fVar18 = fVar18 + fVar30 * (float)iVar10;
                    /* catch() { ... } // from try @ 005a5730 with catch @ 005a6248 */
  fVar19 = fVar18 + fVar28 * 2.0;
  if (param_2 < fVar19) {
    param_2 = fVar19;
  }
  fStack_dc = fVar29 + param_2;
                    /* catch() { ... } // from try @ 005a5720 with catch @ 005a6260 */
  local_e0 = param_1;
  local_b4 = param_2;
  if (((DAT_00975500 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00975500), iVar14 != 0)) {
                    /* catch() { ... } // from try @ 005a676c with catch @ 005a6934
                       catch() { ... } // from try @ 005a68a0 with catch @ 005a6934 */
    FUN_005a9878();
    DAT_009754f8 = FUN_004fde30(&DAT_00975930);
    FUN_00850a04(&DAT_00975500);
  }
                    /* catch() { ... } // from try @ 005a580c with catch @ 005a6278 */
  local_100 = CONCAT44(local_b4,fVar26);
  uVar6 = FUN_007f7448(DAT_009754f8,&local_100,0);
  uVar7 = FUN_007c7fe8();
  uVar8 = FUN_007c7e24();
  if (param_5 == (char *)0x0) {
    bVar5 = false;
  }
  else {
    bVar5 = *param_5 != '\0';
  }
  uVar21 = 0x3f800000;
                    /* catch() { ... } // from try @ 005a5998 with catch @ 005a62c4 */
                    /* catch() { ... } // from try @ 005a5760 with catch @ 005a62c8 */
                    /* catch() { ... } // from try @ 005a56d8 with catch @ 005a62cc */
  fVar29 = fVar29 + param_2 * 0.5;
                    /* catch() { ... } // from try @ 005a55cc with catch @ 005a62d0 */
                    /* catch() { ... } // from try @ 005a5710 with catch @ 005a62d4 */
  local_100 = 0;
                    /* catch() { ... } // from try @ 005a5708 with catch @ 005a62d8 */
  uStack_ec = uStack_c8;
  local_f4 = local_d0;
                    /* catch() { ... } // from try @ 005a56a8 with catch @ 005a62dc */
                    /* catch() { ... } // from try @ 005a5658 with catch @ 005a62e0 */
  uVar20 = uVar21;
                    /* catch() { ... } // from try @ 005a598c with catch @ 005a62e4 */
  if (!bVar5) {
    uVar20 = 0;
  }
                    /* catch() { ... } // from try @ 005a54e8 with catch @ 005a62e8 */
  local_f8 = 0.0;
                    /* catch() { ... } // from try @ 005a56cc with catch @ 005a62ec
                       catch() { ... } // from try @ 005a57a8 with catch @ 005a62ec */
  uVar20 = FUN_005ad40c(uVar20,0x41600000,uVar7 ^ 0x2c3d4e01);
                    /* catch() { ... } // from try @ 005a5594 with catch @ 005a62f0 */
                    /* catch() { ... } // from try @ 005a52c4 with catch @ 005a62f4 */
                    /* catch() { ... } // from try @ 005a5288 with catch @ 005a62f8 */
  local_100 = CONCAT44(local_100._4_4_,uVar20);
                    /* catch() { ... } // from try @ 005a5540 with catch @ 005a62fc */
  uVar9 = FUN_007bab90(0);
  uVar20 = uVar21;
  if (((uVar8 | uVar9) & 1) == 0) {
    uVar20 = 0;
  }
  uVar20 = FUN_005ad40c(uVar20,0x41800000,uVar7 ^ 0x2c3d4e02);
  local_100 = CONCAT44(uVar20,(float)local_100);
  uVar20 = uVar21;
  if ((uVar8 & 1) == 0) {
    uVar20 = 0;
  }
                    /* catch() { ... } // from try @ 005a5530 with catch @ 005a6330 */
  local_f8 = (float)FUN_005ad40c(uVar20,0x41c00000,uVar7 ^ 0x2c3d4e03);
                    /* catch() { ... } // from try @ 005a5528 with catch @ 005a6350 */
  if ((param_8 & 1) == 0) {
    uVar21 = 0;
  }
  fVar26 = (float)FUN_005ad40c(uVar21,0x41400000,uVar7 ^ 0x2c3d4e04);
  uVar12 = FUN_007cb284();
                    /* catch() { ... } // from try @ 005a568c with catch @ 005a6368
                       catch() { ... } // from try @ 005a5758 with catch @ 005a6368
                       catch() { ... } // from try @ 005a57b4 with catch @ 005a6368 */
                    /* catch() { ... } // from try @ 005a5954 with catch @ 005a6380 */
  fVar19 = fVar15 * 0.4;
                    /* catch() { ... } // from try @ 005a5660 with catch @ 005a6384 */
  local_120 = CONCAT44(local_d4 - fVar19,local_d8 - fVar19);
  local_108 = CONCAT44(fVar19 + fStack_dc,fVar19 + local_e0);
                    /* catch() { ... } // from try @ 005a5960 with catch @ 005a6394 */
                    /* catch() { ... } // from try @ 005a5250 with catch @ 005a6398 */
  uVar13 = FUN_007cb9c8(&local_120,&local_108);
                    /* catch() { ... } // from try @ 005a58c0 with catch @ 005a639c */
  if ((uVar13 & 1) == 0) goto LAB_005a6740;
                    /* catch() { ... } // from try @ 005a58a0 with catch @ 005a63a0 */
                    /* catch() { ... } // from try @ 005a5884 with catch @ 005a63a4 */
                    /* catch() { ... } // from try @ 005a5518 with catch @ 005a63a8 */
                    /* catch() { ... } // from try @ 005a5444 with catch @ 005a63ac */
                    /* catch() { ... } // from try @ 005a52cc with catch @ 005a63b0 */
  FUN_005addd0(local_d8,local_d4,local_e0,fStack_dc,uVar12,&local_100);
                    /* catch() { ... } // from try @ 005a5244 with catch @ 005a63b4 */
                    /* catch() { ... } // from try @ 005a4e2c with catch @ 005a63b8 */
  if (0.01 < fVar26) {
    uVar20 = FUN_005ad380(fVar26 * 0.9,&local_d0);
                    /* catch() { ... } // from try @ 005a4d80 with catch @ 005a63f8 */
                    /* catch() { ... } // from try @ 005a4dc0 with catch @ 005a6410 */
    FUN_007da364(fVar15 * 0.62,0x3fcccccd,uVar12,&local_d8,&local_e0,uVar20,0);
  }
  if (param_4 != 0) {
                    /* catch() { ... } // from try @ 005a4d5c with catch @ 005a644c */
                    /* catch() { ... } // from try @ 005a5af0 with catch @ 005a6454 */
                    /* catch() { ... } // from try @ 005a5a94 with catch @ 005a6458 */
    fVar19 = (float)local_100;
                    /* catch() { ... } // from try @ 005a5a74 with catch @ 005a645c */
    if ((float)local_100 < fVar26) {
      fVar19 = fVar26;
    }
                    /* catch() { ... } // from try @ 005a5a58 with catch @ 005a6460 */
                    /* catch() { ... } // from try @ 005a5920 with catch @ 005a6464 */
                    /* catch() { ... } // from try @ 005a5900 with catch @ 005a6468 */
    local_108._0_4_ = fVar28 + local_d8;
                    /* catch() { ... } // from try @ 005a58e4 with catch @ 005a646c */
                    /* catch() { ... } // from try @ 005a535c with catch @ 005a6470 */
    fVar26 = fVar19 * 0.3 + 0.7;
                    /* catch() { ... } // from try @ 005a533c with catch @ 005a6474 */
                    /* catch() { ... } // from try @ 005a5308 with catch @ 005a6478 */
    local_108._4_4_ = (float)(int)(fVar29 + fVar17 * -0.5);
    if (param_5 == (char *)0x0) {
      fVar26 = 1.0;
    }
    local_110 = fVar17 + (float)local_108;
    fStack_10c = fVar17 + local_108._4_4_;
                    /* catch() { ... } // from try @ 005a5300 with catch @ 005a6490 */
                    /* catch() { ... } // from try @ 005a5238 with catch @ 005a6494
                       catch() { ... } // from try @ 005a526c with catch @ 005a6494 */
                    /* catch() { ... } // from try @ 005a51a8 with catch @ 005a6498
                       catch() { ... } // from try @ 005a5f50 with catch @ 005a6498 */
    uVar20 = FUN_005ad380(fVar26 * 0.15,&local_d0);
                    /* catch() { ... } // from try @ 005a544c with catch @ 005a649c
                       catch() { ... } // from try @ 005a5568 with catch @ 005a649c */
                    /* catch() { ... } // from try @ 005a4f1c with catch @ 005a64ac */
                    /* catch() { ... } // from try @ 005a59fc with catch @ 005a64b0
                       catch() { ... } // from try @ 005a5ac8 with catch @ 005a64b0 */
                    /* catch() { ... } // from try @ 005a5224 with catch @ 005a64b4 */
                    /* catch() { ... } // from try @ 005a4d38 with catch @ 005a64b8 */
                    /* catch() { ... } // from try @ 005a4d0c with catch @ 005a64c0 */
    FUN_007da43c(fVar15 * 0.55,uVar12,&local_108,&local_110,uVar20,0);
                    /* catch() { ... } // from try @ 005a4d04 with catch @ 005a64c8 */
                    /* catch() { ... } // from try @ 005a4cfc with catch @ 005a64d0 */
    uVar20 = 0x3f866666;
                    /* catch() { ... } // from try @ 005a5098 with catch @ 005a64d8 */
    fVar19 = (float)local_108 + local_110;
    uVar23 = 0x3f000000;
                    /* catch() { ... } // from try @ 005a4cd4 with catch @ 005a64ec */
    fVar22 = (local_108._4_4_ + fStack_10c) * 0.5;
                    /* catch() { ... } // from try @ 005a5064 with catch @ 005a64f4 */
    fVar17 = local_f8;
                    /* catch() { ... } // from try @ 005a4cc4 with catch @ 005a64fc */
    uVar21 = FUN_005ad3e4(local_f8 * 0.3,&local_d0,&DAT_00197310);
    local_120 = CONCAT44(uVar23,uVar21);
                    /* catch() { ... } // from try @ 005a4ca0 with catch @ 005a6504 */
                    /* catch() { ... } // from try @ 005a4c68 with catch @ 005a650c */
    uStack_118 = CONCAT44(uVar20,fVar17);
    uVar20 = FUN_005ad380(fVar26,&local_120);
                    /* catch() { ... } // from try @ 005a4cb8 with catch @ 005a6520
                       catch() { ... } // from try @ 005a50b0 with catch @ 005a6520 */
                    /* catch() { ... } // from try @ 005a4c38 with catch @ 005a6528
                       catch() { ... } // from try @ 005a5c6c with catch @ 005a6528 */
    FUN_005ad71c(CONCAT44(fVar22,fVar19 * 0.5),fVar22,fVar15 * 1.05,uVar12,param_4,uVar20);
  }
                    /* catch() { ... } // from try @ 005a4bd8 with catch @ 005a6530 */
                    /* catch() { ... } // from try @ 005a4bac with catch @ 005a6538 */
                    /* catch() { ... } // from try @ 005a4be0 with catch @ 005a6540
                       catch() { ... } // from try @ 005a4c80 with catch @ 005a6540
                       catch() { ... } // from try @ 005a4c94 with catch @ 005a6540 */
                    /* catch() { ... } // from try @ 005a52f0 with catch @ 005a6548
                       catch() { ... } // from try @ 005a5394 with catch @ 005a6548
                       catch() { ... } // from try @ 005a585c with catch @ 005a6548
                       catch() { ... } // from try @ 005a5970 with catch @ 005a6548
                       catch() { ... } // from try @ 005a59d0 with catch @ 005a6548
                       catch() { ... } // from try @ 005a5af4 with catch @ 005a6548 */
  fVar19 = fVar24 + fVar16;
  fVar18 = (float)(int)(fVar29 - fVar18 * 0.5);
  local_120 = CONCAT44(local_d4,fVar24);
  local_108 = CONCAT44(((fVar18 + local_d4) - local_d4) + fVar30 * (float)iVar10 + 2.0,fVar19);
  FUN_007d7d60(uVar12,&local_120,&local_108,1);
  fVar26 = fVar18 + (fVar30 - fVar15) * 0.5;
  local_108 = CONCAT44(fVar26,fVar24);
  fVar17 = (float)local_100;
                    /* try { // try from 005a65b4 to 006a66ab has its CatchHandler @ 005a65b4
                       catch() { ... } // from try @ 005a65b4 with catch @ 005a65b4
                       catch() { ... } // from try @ 005a66b8 with catch @ 005a65b4 */
  if ((float)local_100 < local_100._4_4_ * 0.6) {
    fVar17 = local_100._4_4_ * 0.6;
  }
  fVar22 = (float)local_100;
  uVar20 = FUN_005ad3e4(fVar17,&DAT_00197360,&DAT_00197310);
  local_120 = CONCAT44(fVar22,uVar20);
  uStack_118 = CONCAT44(fVar19,fVar26);
  uVar20 = FUN_005ad380(0x3f800000,&local_120);
  FUN_007dac98(fVar15,uVar12,lVar11,&local_108,uVar20,param_3,0,0);
  FUN_007d7f90(uVar12);
  if (bVar1 != 0) {
    if (param_9 == (undefined *)0x0) {
      if ((param_7 & 1) == 0) {
        if ((param_8 & 1) == 0) {
          if (!bVar5) {
            param_9 = (undefined *)FUN_005a6b5c();
                    /* catch() { ... } // from try @ 005a6798 with catch @ 005a691c */
            goto LAB_005a6610;
          }
          param_9 = (undefined *)FUN_005a6ac0();
        }
        else {
                    /* try { // try from 005a68c0 to 006a695b has its CatchHandler @ 005a66f8 */
          param_9 = DAT_00975528;
          if (((DAT_00975530 & 1) == 0) &&
             (iVar10 = FUN_008508d4(&DAT_00975530), param_9 = DAT_00975528, iVar10 != 0)) {
            FUN_005a9984();
            FUN_005a9b98(&DAT_00975b6d);
            DAT_00975528 = &DAT_00975b6d;
            FUN_00850a04(&DAT_00975530);
            param_9 = DAT_00975528;
          }
        }
                    /* catch() { ... } // from try @ 005a68b8 with catch @ 005a68f4 */
                    /* catch() { ... } // from try @ 005a6834 with catch @ 005a6908 */
        uVar20 = FUN_005ad3e4(0x3df5c28f,&local_d0,&DAT_00197310);
        local_120 = CONCAT44(fVar16,uVar20);
        uStack_118 = CONCAT44(fVar19,fVar26);
      }
      else {
        if (((DAT_00975518 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00975518), iVar10 != 0)) {
          FUN_005a9900();
          DAT_00975510 = (undefined *)FUN_00538138(&DAT_009758f0);
          FUN_00850a04(&DAT_00975518);
        }
        uStack_118 = 0x3f8000003d3020c5;
        local_120 = 0x3f1eb8523f760419;
        param_9 = DAT_00975510;
      }
    }
    else {
LAB_005a6610:
      uStack_118 = 0x3f8000003f147ae1;
      local_120 = 0x3f0f5c293f0f5c29;
    }
    local_108 = CONCAT44(fVar30 + fVar18 + fVar15 * 0.08,fVar24);
    uVar20 = FUN_005ad380(0x3f800000,&local_120);
    FUN_007dac98(fVar15 * 0.74,0,uVar12,lVar11,&local_108,uVar20,param_9,0,0);
                    /* try { // try from 005a66ac to 006a66b7 has its CatchHandler @ 005a66dc */
  }
  if (param_5 == (char *)0x0) {
    uVar21 = 0x3f4ccccd;
    fVar16 = fVar25 + fVar15 * 0.55;
    uVar20 = FUN_005ad3e4(local_100._4_4_,&DAT_00197380,&local_d0);
    local_120 = CONCAT44(uVar21,uVar20);
    uStack_118 = CONCAT44(fVar19,fVar25);
    uVar20 = FUN_005ad380(0x3f800000,&local_120);
                    /* try { // try from 005a68a0 to 006a68a7 has its CatchHandler @ 005a6934 */
    FUN_005ad71c(fVar16,fVar29,fVar15 * 0.8,uVar12,&DAT_001769ee,uVar20);
  }
  else {
                    /* try { // try from 005a66b8 to 006a66f7 has its CatchHandler @ 005a65b4 */
                    /* catch() { ... } // from try @ 005a66ac with catch @ 005a66dc */
    FUN_005ae05c(fVar25,(int)(fVar29 + fVar15 * 1.3 * -0.5),fVar15 * 2.45,fVar15 * 1.3,
                 (float)local_100,local_100._4_4_,uVar12,&local_d0);
  }
  if ((param_7 & 1) != 0) {
                    /* try { // try from 005a66f8 to 006a676b has its CatchHandler @ 005a66f8
                       catch() { ... } // from try @ 005a66f8 with catch @ 005a66f8
                       catch() { ... } // from try @ 005a6774 with catch @ 005a66f8
                       catch() { ... } // from try @ 005a67a8 with catch @ 005a66f8
                       catch() { ... } // from try @ 005a6840 with catch @ 005a66f8
                       catch() { ... } // from try @ 005a68c0 with catch @ 005a66f8 */
    uVar20 = FUN_005ad380(0x3f800000,&DAT_00197370);
    FUN_005ad71c(fVar27 + fVar15 * 0.7,fVar29,fVar15 * 0.9,uVar12,&DAT_00171aa1,uVar20);
  }
LAB_005a6740:
  if ((param_6 & 1) == 0) {
    uVar7 = 0;
  }
  else {
                    /* try { // try from 005a676c to 006a6773 has its CatchHandler @ 005a6934 */
    local_120 = CONCAT44((int)(fVar29 - fVar4 * 0.5),(local_e0 - fVar28 * 0.5) - fVar4);
    FUN_007cda80(&local_120);
                    /* try { // try from 005a6774 to 006a6797 has its CatchHandler @ 005a66f8 */
    puVar2 = (undefined8 *)&DAT_00197310;
    if ((param_8 & 1) == 0) {
      puVar2 = &local_d0;
    }
    uStack_118 = puVar2[1];
    local_120 = *puVar2;
                    /* try { // try from 005a6798 to 006a67a7 has its CatchHandler @ 005a691c */
    if (((DAT_00975578 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00975578), iVar10 != 0)) {
      FUN_005a9f94();
      DAT_00975570 = FUN_0041d0ec(&DAT_00975900);
      FUN_00850a04(&DAT_00975578);
    }
                    /* try { // try from 005a67a8 to 006a6833 has its CatchHandler @ 005a66f8 */
    uVar12 = DAT_00975570;
    if (((DAT_00975590 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00975590), iVar10 != 0)) {
      FUN_005aa018();
      FUN_005aa1b4(&DAT_00975ad2);
      DAT_00975588 = &DAT_00975ad2;
      FUN_00850a04(&DAT_00975590);
    }
    uVar7 = FUN_005ae28c(fVar4,uVar12,&DAT_00171aa5,&local_120,DAT_00975588);
    uVar7 = uVar7 & 1;
  }
  FUN_007cda80(&local_d8);
  FUN_007f866c(&local_b8);
  FUN_007cc130();
  if (*(long *)(lVar3 + 0x28) == local_b0) {
                    /* try { // try from 005a6834 to 006a683f has its CatchHandler @ 005a6908 */
                    /* try { // try from 005a6840 to 006a689f has its CatchHandler @ 005a66f8 */
    return uVar6 & 1 | uVar7 << 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a6ac0 | FUN_005a6ac0 */

undefined8 FUN_005a6ac0(void)

{
  int iVar1;
  
                    /* try { // try from 005a6b00 to 006a6b03 has its CatchHandler @ 005a6ba4 */
                    /* try { // try from 005a6b04 to 006a6bbb has its CatchHandler @ 005a6ab8 */
  if (((DAT_00975548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975548), iVar1 != 0)) {
    FUN_005a9be4();
    DAT_00975540 = FUN_005a9cc4(&DAT_00975a63);
    FUN_00850a04(&DAT_00975548);
    return DAT_00975540;
  }
  return DAT_00975540;
}


/* ELF VA 0x004a6b5c | FUN_005a6b5c */

undefined * FUN_005a6b5c(void)

{
  int iVar1;
  
  if (((DAT_00975560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975560), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005a6b00 with catch @ 005a6ba4 */
    FUN_005a9da4();
    FUN_005a9f40(&DAT_00975abe);
    DAT_00975558 = &DAT_00975abe;
    FUN_00850a04(&DAT_00975560);
    return DAT_00975558;
  }
  return DAT_00975558;
}


/* ELF VA 0x004a6bf8 | FUN_005a6bf8 */

undefined8 FUN_005a6bf8(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (((DAT_00975488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975488), iVar2 != 0)) {
    DAT_00975bb8 = FUN_005a6d68();
    DAT_00975bc0 = FUN_005a6e04();
    DAT_00975bc8 = FUN_005a6ea0();
    DAT_00975bd0 = FUN_005a6f3c();
    DAT_00975bd8 = FUN_005a6fd8();
    DAT_00975be0 = FUN_005a7074();
    DAT_00975be8 = FUN_005a7110();
    FUN_00850a04(&DAT_00975488);
  }
  uVar3 = param_1;
  if (5 < param_1) {
    uVar3 = 6;
  }
  uVar1 = 0;
  if (-1 < (int)param_1) {
    uVar1 = uVar3;
  }
  return (&DAT_00975bb8)[uVar1];
}


/* ELF VA 0x004a6d68 | FUN_005a6d68 */

undefined8 FUN_005a6d68(void)

{
  int iVar1;
  
  if (((DAT_009755a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009755a8), iVar1 != 0)) {
    FUN_005aa208();
    DAT_009755a0 = FUN_005aa2e8(&DAT_00975a75);
    FUN_00850a04(&DAT_009755a8);
    return DAT_009755a0;
  }
  return DAT_009755a0;
}


/* ELF VA 0x004a6e04 | FUN_005a6e04 */

undefined8 FUN_005a6e04(void)

{
  int iVar1;
  
  if (((DAT_009755c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009755c0), iVar1 != 0)) {
    FUN_005aa3c4();
    DAT_009755b8 = FUN_005aa440(&DAT_009759d0);
    FUN_00850a04(&DAT_009755c0);
                    /* try { // try from 005a6e7c to 006a6e7f has its CatchHandler @ 005a6eb8 */
                    /* try { // try from 005a6e80 to 006a6ecf has its CatchHandler @ 005a6e34 */
    return DAT_009755b8;
  }
                    /* catch() { ... } // from try @ 005a6e80 with catch @ 005a6e34 */
  return DAT_009755b8;
}


/* ELF VA 0x004a6ea0 | FUN_005a6ea0 */

undefined * FUN_005a6ea0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a6e7c with catch @ 005a6eb8 */
  if (((DAT_009755d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009755d8), iVar1 != 0)) {
    FUN_005aa4c0();
    FUN_005aa69c(&DAT_00975b51);
    DAT_009755d0 = &DAT_00975b51;
    FUN_00850a04(&DAT_009755d8);
                    /* try { // try from 005a6f18 to 006a6f1b has its CatchHandler @ 005a6f54 */
                    /* try { // try from 005a6f1c to 006a6f6b has its CatchHandler @ 005a6ed0 */
    return DAT_009755d0;
  }
                    /* catch() { ... } // from try @ 005a6f1c with catch @ 005a6ed0 */
  return DAT_009755d0;
}


/* ELF VA 0x004a6f3c | FUN_005a6f3c */

undefined * FUN_005a6f3c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a6f18 with catch @ 005a6f54 */
  if (((DAT_009755f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009755f0), iVar1 != 0)) {
    FUN_005aa700();
    FUN_005aa89c(&DAT_00975ae6);
    DAT_009755e8 = &DAT_00975ae6;
    FUN_00850a04(&DAT_009755f0);
                    /* try { // try from 005a6fb4 to 006a6fb7 has its CatchHandler @ 005a6ff0 */
                    /* try { // try from 005a6fb8 to 006a7007 has its CatchHandler @ 005a6f6c */
    return DAT_009755e8;
  }
                    /* catch() { ... } // from try @ 005a6fb8 with catch @ 005a6f6c */
  return DAT_009755e8;
}


/* ELF VA 0x004a6fd8 | FUN_005a6fd8 */

undefined8 FUN_005a6fd8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a6fb4 with catch @ 005a6ff0 */
  if (((DAT_00975608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975608), iVar1 != 0)) {
    FUN_005aa8ec();
    DAT_00975600 = FUN_005aa97c(&DAT_00975980);
    FUN_00850a04(&DAT_00975608);
    return DAT_00975600;
  }
  return DAT_00975600;
}


/* ELF VA 0x004a7074 | FUN_005a7074 */

undefined * FUN_005a7074(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a7104 with catch @ 005a70b8 */
  if (((DAT_00975620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975620), iVar1 != 0)) {
    FUN_005aa9e0();
    FUN_005aab88(&DAT_00975b0e);
    DAT_00975618 = &DAT_00975b0e;
    FUN_00850a04(&DAT_00975620);
    return DAT_00975618;
  }
  return DAT_00975618;
}


/* ELF VA 0x004a7110 | FUN_005a7110 */

undefined8 FUN_005a7110(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a71a0 with catch @ 005a7154 */
  if (((DAT_00975638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975638), iVar1 != 0)) {
    FUN_005aabdc();
    DAT_00975630 = FUN_005aac5c(&DAT_00975640);
    FUN_00850a04(&DAT_00975638);
    return DAT_00975630;
  }
                    /* catch() { ... } // from try @ 005a7100 with catch @ 005a713c */
  return DAT_00975630;
}


/* ELF VA 0x004a71ac | FUN_005a71ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a71ac(float param_1,float param_2,float param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  ulong uVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong uVar20;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  
                    /* catch() { ... } // from try @ 005a719c with catch @ 005a71d8 */
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 005a723c with catch @ 005a71f0 */
  lVar5 = FUN_007c6f60();
  fVar8 = *(float *)(lVar5 + 0x20) * 0.02;
  fVar11 = *(float *)(lVar5 + 0x24) * 0.02;
  fVar10 = 8.0;
  if (fVar8 <= 8.0) {
    fVar10 = fVar8;
  }
  fVar8 = 8.0;
  if (fVar11 <= 8.0) {
    fVar8 = fVar11;
  }
  fVar11 = *(float *)(lVar5 + 0x18);
  fVar19 = *(float *)(lVar5 + 0x1c);
                    /* try { // try from 005a7238 to 006a723b has its CatchHandler @ 005a7274 */
                    /* try { // try from 005a723c to 006a728b has its CatchHandler @ 005a71f0 */
  lVar5 = FUN_007c6f60();
  uVar6 = param_6;
  if (99 < param_6) {
    uVar6 = 100;
  }
  uVar1 = 0x32;
  if (0x31 < (int)param_6) {
    uVar1 = uVar6;
  }
  uVar20 = NEON_fmov(0x41800000,4);
                    /* catch() { ... } // from try @ 005a7238 with catch @ 005a7274 */
                    /* catch() { ... } // from try @ 005a757c with catch @ 005a728c */
  fVar14 = (float)*(undefined8 *)(lVar5 + 0x20);
  fVar13 = fVar14 * 0.04;
  fVar17 = (float)((ulong)*(undefined8 *)(lVar5 + 0x20) >> 0x20);
  fVar16 = fVar17 * 0.04;
  uVar15 = CONCAT44(fVar16,fVar13);
  local_b8 = 0;
  fVar12 = (float)(int)uVar1 * 0.01 * 1.1;
  fVar9 = 1.0;
  uVar15 = uVar15 ^ (uVar15 ^ uVar20) &
                    CONCAT44(-(uint)((float)(uVar20 >> 0x20) < fVar16),
                             -(uint)((float)uVar20 < fVar13));
  uVar20 = NEON_fmov(0x3f800000,4);
  fVar13 = fVar9;
  if (fVar12 <= 1.0) {
    fVar13 = fVar12;
  }
  fVar14 = fVar14 - (float)uVar15;
  fVar17 = fVar17 - (float)(uVar15 >> 0x20);
  uVar15 = CONCAT44(fVar17,fVar14);
  uVar15 = uVar15 ^ (uVar15 ^ uVar20) &
                    CONCAT44(-(uint)(fVar17 <= (float)(uVar20 >> 0x20)),
                             -(uint)(fVar14 <= (float)uVar20));
  fVar12 = fVar9;
  if (fVar13 + 0.04 <= 1.0) {
    fVar12 = fVar13 + 0.04;
  }
  fVar14 = fVar9;
  if (param_1 <= 1.0) {
    fVar14 = param_1;
  }
  fVar16 = 0.0;
  if (0.0 <= param_1) {
    fVar16 = fVar14;
  }
  fVar17 = (float)uVar15;
  fVar13 = fVar13 * fVar17;
  fVar18 = (float)(uVar15 >> 0x20);
  fVar12 = fVar12 * fVar18;
  fVar14 = 0.5;
  if (ABS(param_1) != INFINITY) {
    fVar14 = fVar16;
  }
  uVar20 = (uVar15 ^ 0x43b4000044160000) &
           ~CONCAT44(-(uint)(360.0 < fVar18),-(uint)(600.0 < fVar17)) ^ 0x43b4000044160000;
  fVar16 = 0.5;
  if (!NAN(ABS(param_1))) {
    fVar16 = fVar14;
  }
  uVar15 = CONCAT44(fVar12,fVar13) ^
           (CONCAT44(fVar12,fVar13) ^ uVar15) &
           CONCAT44(-(uint)(fVar18 < fVar12),-(uint)(fVar17 < fVar13));
  if (param_2 <= 1.0) {
    fVar9 = param_2;
  }
  uVar15 = uVar15 ^ (uVar15 ^ uVar20) &
                    CONCAT44(-(uint)(fVar12 < (float)(uVar20 >> 0x20)),
                             -(uint)(fVar13 < (float)uVar20));
  fVar13 = 0.0;
  if (0.0 <= param_2) {
    fVar13 = fVar9;
  }
  fVar12 = (float)(int)(float)uVar15;
  fVar14 = (float)(int)(float)(uVar15 >> 0x20);
  local_b0 = CONCAT44(fVar14,fVar12);
  fVar9 = 0.5;
  if (ABS(param_2) != INFINITY) {
    fVar9 = fVar13;
  }
  fVar13 = 0.5;
  if (!NAN(ABS(param_2))) {
    fVar13 = fVar9;
  }
  local_c8 = CONCAT44(fVar19 + fVar8 + fVar13 * (fVar18 - fVar14) + param_3,
                      fVar11 + fVar10 + fVar16 * (fVar17 - fVar12));
  FUN_007cb1b4(&local_c8,1,&local_b8);
  FUN_007c1ecc(&local_b0,1);
  local_c8 = 0;
  uStack_c0 = 0;
  FUN_007b5864(2,&local_c8);
  FUN_007b59e4(0,4);
  fVar10 = (float)FUN_007cb2b8();
  fVar8 = fVar10 * 0.45;
  local_c8 = CONCAT44(fVar8,fVar8);
  FUN_007b5ad4(2,&local_c8);
                    /* catch() { ... } // from try @ 005a7768 with catch @ 005a77a4 */
  if (((DAT_00975658 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975658), iVar4 != 0)) {
    FUN_005aacc8();
                    /* catch() { ... } // from try @ 005a7808 with catch @ 005a77bc */
    DAT_00975650 = FUN_005aad54(&DAT_00975920);
    FUN_00850a04(&DAT_00975658);
  }
  FUN_007c1f04(DAT_00975650,0,0x11f);
  FUN_007b5bd4(2);
  FUN_007b597c(1);
  FUN_007cb2e4(0x3f800000);
  uVar3 = _DAT_0093c838;
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar5 + 0xcc) = 1;
  FUN_005ad838(*(float *)(lVar5 + 0x28),*(float *)(lVar5 + 0x2c),
               *(float *)(lVar5 + 0x28) + *(float *)(lVar5 + 0x30),
               *(float *)(lVar5 + 0x2c) + *(float *)(lVar5 + 0x34),uVar3,
               *(undefined8 *)(lVar5 + 0x2b0),1);
  DAT_00975450 = 0;
  if (((DAT_00975670 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975670), iVar4 != 0)) {
    FUN_005aadac();
    DAT_00975668 = FUN_005aae28(&DAT_009759e0);
                    /* try { // try from 005a7804 to 006a7807 has its CatchHandler @ 005a7840 */
    FUN_00850a04(&DAT_00975670);
                    /* try { // try from 005a7808 to 006a7857 has its CatchHandler @ 005a77bc */
  }
  local_c8 = (ulong)(uint)(int)(fVar10 * 5.7);
  FUN_007c8038(DAT_00975668,&local_c8,0,0x18);
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  local_c8 = *(undefined8 *)(lVar5 + 0x28);
  uVar7 = *(undefined8 *)(lVar5 + 0x2b0);
  *(undefined1 *)(lVar5 + 0xcc) = 1;
  local_b8 = CONCAT44(*(float *)(lVar5 + 0x34) + (float)(local_c8 >> 0x20),
                      *(float *)(lVar5 + 0x30) + (float)local_c8);
  uVar3 = FUN_005ad380(_DAT_0093c838,&DAT_00197330);
  FUN_007da43c(fVar10 * 0.75,uVar7,&local_c8,&local_b8,uVar3,0);
  uVar7 = *(undefined8 *)(lVar5 + 0x2b0);
  uVar3 = FUN_005ad380(_DAT_0093c838,&DAT_00197390);
                    /* try { // try from 005a7508 to 006a750b has its CatchHandler @ 005a75d0 */
  FUN_007da364(fVar10 * 0.75,0x3f800000,uVar7,&local_c8,&local_b8,uVar3,0);
  fVar13 = (float)(int)(fVar10 * 0.22);
                    /* try { // try from 005a7540 to 006a7543 has its CatchHandler @ 005a75b8 */
  fVar19 = (float)(int)(fVar10 * 5.7) + fVar13 * -2.0;
  local_c8 = CONCAT44(fVar13,fVar13);
  FUN_007cdb24(&local_c8);
  fVar11 = (float)(int)(fVar10 * 2.35);
  FUN_005af988(fVar19,param_5 & 1);
  if (((DAT_00975688 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975688), iVar4 != 0)) {
    FUN_005aaea8();
    FUN_003bd9a4(&DAT_00975aab);
    DAT_00975680 = &DAT_00975aab;
    FUN_00850a04(&DAT_00975688);
                    /* catch() { ... } // from try @ 005a7804 with catch @ 005a7840 */
  }
                    /* try { // try from 005a7578 to 006a757b has its CatchHandler @ 005a75a0 */
                    /* try { // try from 005a757c to 006a75e7 has its CatchHandler @ 005a728c */
  local_c8 = 0;
  FUN_007c8038(DAT_00975680,&local_c8,0,8);
                    /* catch() { ... } // from try @ 005a7578 with catch @ 005a75a0 */
  fVar14 = (float)(int)(fVar10 * 0.2);
  FUN_007c8878();
                    /* catch() { ... } // from try @ 005a7540 with catch @ 005a75b8 */
  lVar5 = 0;
                    /* catch() { ... } // from try @ 005a7508 with catch @ 005a75d0 */
  fVar12 = (fVar11 + fVar14 * -8.0) / 7.0;
                    /* catch() { ... } // from try @ 005a7634 with catch @ 005a75e8 */
  fVar9 = fVar10 * 3.05;
  if (fVar12 <= fVar10 * 3.05) {
    fVar9 = fVar12;
  }
  fVar10 = 48.0;
  if (48.0 <= fVar12) {
    fVar10 = fVar9;
  }
  fVar10 = (float)(int)fVar10;
  fVar11 = (fVar11 - fVar10) - fVar14;
  do {
    uVar6 = (&DAT_001973a0)[lVar5];
    FUN_007cbd9c(uVar6);
    fVar9 = fVar14 + (fVar14 + fVar10) * (float)(int)lVar5;
    if (fVar14 + (fVar14 + fVar10) * 6.0 < fVar11 && lVar5 == 6) {
      fVar9 = fVar11;
    }
    local_c8 = CONCAT44(fVar9,fVar13);
    FUN_007cdb24(&local_c8);
    if (((DAT_00975698 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975698), iVar4 != 0)) {
      DAT_00975bf0 = FUN_005aaf88();
      DAT_00975bf8 = FUN_005ab024();
                    /* try { // try from 005a76cc to 006a76cf has its CatchHandler @ 005a7708 */
      DAT_00975c00 = FUN_005ab0c0();
                    /* try { // try from 005a76d0 to 006a771f has its CatchHandler @ 005a7684 */
      DAT_00975c08 = FUN_005ab15c();
      DAT_00975c10 = FUN_005ab1f8();
      DAT_00975c18 = FUN_005ab294();
      DAT_00975c20 = FUN_005ab330();
      FUN_00850a04(&DAT_00975698);
                    /* catch() { ... } // from try @ 005a76cc with catch @ 005a7708 */
    }
                    /* catch() { ... } // from try @ 005a7630 with catch @ 005a766c */
    uVar1 = uVar6;
    if (5 < uVar6) {
      uVar1 = 6;
    }
                    /* catch() { ... } // from try @ 005a76d0 with catch @ 005a7684 */
    uVar15 = FUN_005af370(fVar19,fVar10,(&DAT_00975bf0)[uVar1],
                          (long)&DAT_001973bc + (long)(int)(&DAT_001973bc)[lVar5],*param_4 == uVar6)
    ;
    if ((uVar15 & 1) != 0) {
      *param_4 = uVar6;
    }
    FUN_007cc130();
    lVar5 = lVar5 + 1;
                    /* try { // try from 005a7630 to 006a7633 has its CatchHandler @ 005a766c */
                    /* try { // try from 005a7634 to 006a7683 has its CatchHandler @ 005a75e8 */
  } while (lVar5 != 7);
  local_c8 = (ulong)(uint)fVar14 << 0x20;
  FUN_007f866c(&local_c8);
  FUN_007c8b14();
                    /* catch() { ... } // from try @ 005a776c with catch @ 005a7720 */
  FUN_007c8b14();
  FUN_007cd9d4(0,fVar8);
  if (((DAT_00975758 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975758), iVar4 != 0)) {
    FUN_005abd2c();
                    /* catch() { ... } // from try @ 005a78a4 with catch @ 005a7858 */
    DAT_00975750 = FUN_005abe0c(&DAT_00975a99);
    FUN_00850a04(&DAT_00975758);
  }
  local_c8 = 0;
  FUN_007c8038(DAT_00975750,&local_c8,0,0x18);
                    /* try { // try from 005a7768 to 006a776b has its CatchHandler @ 005a77a4 */
  if (*(long *)(lVar2 + 0x28) == local_a8) {
                    /* try { // try from 005a776c to 006a77bb has its CatchHandler @ 005a7720 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a7900 | FUN_005a7900 */

uint FUN_005a7900(undefined1 param_1 [16],float param_2,undefined8 param_3,ulong param_4,
                 byte *param_5,long param_6)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar8 = (float)FUN_007cda64();
  fVar9 = (float)FUN_007cb2b8();
  fVar16 = 48.0;
  if (48.0 < fVar9 * 2.1) {
    fVar16 = fVar9 * 2.1;
  }
  fVar10 = (float)FUN_007c8878();
                    /* try { // try from 005a7988 to 006a798f has its CatchHandler @ 005a7aa4 */
                    /* try { // try from 005a7990 to 006a7997 has its CatchHandler @ 005a7a90 */
                    /* try { // try from 005a799c to 006a79a3 has its CatchHandler @ 005a7a88 */
  fVar11 = (float)FUN_005ae638(fVar16,fVar10 < fVar9 * 20.0);
  *param_5 = 0;
  if ((param_4 & 1) == 0) {
    fVar12 = fVar9 * 0.2;
    fVar17 = 0.0;
  }
  else {
    if (((DAT_00975770 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975770), iVar5 != 0)) {
      FUN_005abee8();
      DAT_00975768 = FUN_005abf70(&DAT_0097545c);
      FUN_00850a04(&DAT_00975770);
    }
    uVar6 = DAT_00975768;
                    /* try { // try from 005a7cd0 to 006a7cd3 has its CatchHandler @ 005a7dac */
                    /* try { // try from 005a7cd4 to 006a7dc3 has its CatchHandler @ 005a7c88 */
    if (((DAT_00975788 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975788), iVar5 != 0)) {
      FUN_005abfc0(uVar6);
      DAT_00975780 = FUN_005ac048(&DAT_00975940);
      FUN_00850a04(&DAT_00975788);
    }
    bVar2 = FUN_005a5dcc(fVar16,uVar6,&DAT_00171f02,DAT_00975780);
    *param_5 = bVar2 & 1;
                    /* try { // try from 005a79fc to 006a7a0f has its CatchHandler @ 005a7aac */
    fVar12 = fVar16 + fVar9 * 0.6;
    fVar17 = fVar12;
  }
                    /* try { // try from 005a7a20 to 006a7a27 has its CatchHandler @ 005a7a78 */
  if (param_6 != 0) {
    fVar15 = ((fVar10 - fVar11) + fVar9 * -0.5) - fVar17;
    fVar13 = 1.0;
    if (1.0 < fVar15) {
      fVar13 = fVar15;
    }
    FUN_005a7d68(fVar8 + fVar17,param_2,fVar13,fVar16,param_6);
  }
  uVar6 = FUN_007cb284();
  fVar12 = fVar8 + fVar12;
  if ((param_4 & 1) == 0) {
                    /* catch() { ... } // from try @ 005a7a20 with catch @ 005a7a78
                       try { // try from 005a7a78 to 006a7ae3 has its CatchHandler @ 005a78f4 */
                    /* catch() { ... } // from try @ 005a799c with catch @ 005a7a88 */
                    /* catch() { ... } // from try @ 005a7990 with catch @ 005a7a90 */
    fStack_94 = param_2 + fVar16 * 0.5;
    local_98 = fVar12 + 3.0;
    fStack_8c = fStack_94 - fVar9 * 0.55;
    fStack_94 = fStack_94 + fVar9 * 0.55;
    local_90 = fVar12;
                    /* catch() { ... } // from try @ 005a7988 with catch @ 005a7aa4 */
                    /* catch() { ... } // from try @ 005a79fc with catch @ 005a7aac
                       catch() { ... } // from try @ 005a7a6c with catch @ 005a7aac */
    uVar3 = FUN_005ad380(0x3f800000,&DAT_00197340);
    FUN_007da43c(0x3fc00000,uVar6,&local_90,&local_98,uVar3,0);
    fVar12 = fVar12 + fVar9 * 0.65;
  }
                    /* catch() { ... } // from try @ 005a7b30 with catch @ 005a7ae4 */
  fVar11 = (fVar8 + fVar10) - fVar11;
  fVar13 = (fVar11 + -fVar9 * 0.4) - fVar12;
  fVar17 = fVar9 + fVar9;
  if (fVar9 + fVar9 < fVar13) {
    fVar17 = fVar13;
  }
  uVar7 = FUN_005ad820();
                    /* try { // try from 005a7b2c to 006a7b2f has its CatchHandler @ 005a7bd4 */
                    /* try { // try from 005a7b30 to 006a7beb has its CatchHandler @ 005a7ae4 */
  fVar15 = 3.4028235e+38;
  FUN_007eaa04(fVar9 * 1.2,0x7f7fffff,fVar17,uVar7,param_3,0,0);
  fVar14 = fVar15 + fVar9 * 0.4;
  fVar13 = fVar16;
  if (fVar16 < fVar14) {
    fVar13 = fVar14;
  }
  uVar7 = FUN_005ad820();
  fStack_8c = (float)(int)(param_2 + (fVar13 - fVar15) * 0.5);
  local_90 = fVar12;
  uVar3 = FUN_005ad380(0x3f800000,&DAT_00197310);
  FUN_007dac98(fVar9 * 1.2,fVar17,uVar6,uVar7,&local_90,uVar3,param_3,0,0);
  local_90 = fVar11;
  fStack_8c = param_2;
  FUN_007cda80(&local_90);
  if (((DAT_009757e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009757e8), iVar5 != 0)) {
    FUN_005ac404();
                    /* catch() { ... } // from try @ 005a7c34 with catch @ 005a7c70 */
    DAT_009757e0 = FUN_005ac494(&DAT_00975464);
                    /* catch() { ... } // from try @ 005a7cd4 with catch @ 005a7c88 */
    FUN_00850a04(&DAT_009757e8);
  }
                    /* catch() { ... } // from try @ 005a7b2c with catch @ 005a7bd4 */
  uVar4 = FUN_005ae804(fVar16,DAT_009757e0,fVar10 < fVar9 * 20.0);
                    /* catch() { ... } // from try @ 005a7c38 with catch @ 005a7bec */
  fStack_8c = param_2 + fVar13 + fVar9 * 0.55;
  local_90 = fVar8;
  FUN_007cda80(&local_90);
  if (*(long *)(lVar1 + 0x28) == local_88) {
                    /* try { // try from 005a7c34 to 006a7c37 has its CatchHandler @ 005a7c70 */
                    /* try { // try from 005a7c38 to 006a7c87 has its CatchHandler @ 005a7bec */
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a7d68 | FUN_005a7d68 */

void FUN_005a7d68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5)

{
  long lVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_98 = param_3;
  uStack_94 = param_4;
  local_90 = param_1;
  uStack_8c = param_2;
                    /* catch() { ... } // from try @ 005a7cd0 with catch @ 005a7dac */
  FUN_007cda80(&local_90);
                    /* catch() { ... } // from try @ 005a7e10 with catch @ 005a7dc4 */
                    /* catch() { ... } // from try @ 005a7f9c with catch @ 005a8040 */
  if (((DAT_009757a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009757a0), iVar5 != 0)) {
    FUN_005ac0ac();
                    /* try { // try from 005a8058 to 006a80a7 has its CatchHandler @ 005a8058
                       catch() { ... } // from try @ 005a8058 with catch @ 005a8058
                       catch() { ... } // from try @ 005a812c with catch @ 005a8058 */
    DAT_00975798 = FUN_005ac13c(&DAT_00975950);
    FUN_00850a04(&DAT_009757a0);
  }
  FUN_007f7448(DAT_00975798,&local_98,0);
  lVar9 = *(long *)(*(long *)(DAT_00993190 + 0x4040) + 0x390);
  *(undefined1 *)(*(long *)(DAT_00993190 + 0x4040) + 0xcc) = 1;
  uVar6 = FUN_007cb94c();
                    /* try { // try from 005a7e0c to 006a7e0f has its CatchHandler @ 005a7e48 */
  if (((DAT_009757b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009757b8), iVar5 != 0)) {
    FUN_005ac190();
    DAT_009757b0 = FUN_005ac268(&DAT_00975a30);
    FUN_00850a04(&DAT_009757b8);
  }
                    /* try { // try from 005a7e10 to 006a7e5f has its CatchHandler @ 005a7dc4 */
  uVar3 = FUN_007cc150(DAT_009757b0);
                    /* try { // try from 005a80a8 to 006a80ab has its CatchHandler @ 005a8144 */
                    /* try { // try from 005a80b0 to 006a80b7 has its CatchHandler @ 005a813c */
  if (((DAT_009757d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009757d0), iVar5 != 0)) {
    FUN_005ac32c();
    DAT_009757c8 = FUN_005ac268(&DAT_00975a41);
                    /* try { // try from 005a80c4 to 006a80d7 has its CatchHandler @ 005a8158 */
    FUN_00850a04(&DAT_009757d0);
  }
  uVar4 = FUN_007cc150(DAT_009757c8);
  lVar7 = FUN_007bb6e4();
  fVar18 = *(float *)(lVar7 + 0xf0);
  fVar17 = *(float *)(lVar7 + 0xf4);
  uVar8 = FUN_007c7e58();
  if ((uVar8 & 1) != 0) {
                    /* catch() { ... } // from try @ 005a7e0c with catch @ 005a7e48 */
    FUN_007b3e6c(fVar18 - *(float *)(lVar9 + 0x28),uVar6,uVar3);
                    /* catch() { ... } // from try @ 005a7eac with catch @ 005a7e60 */
    FUN_007b3e6c(fVar17 - *(float *)(lVar9 + 0x2c),uVar6,uVar4);
  }
  uVar8 = FUN_007c7e24();
  if (((uVar8 & 1) != 0) && (uVar8 = FUN_007cd480(0xbf800000,0), (uVar8 & 1) != 0)) {
    lVar7 = FUN_007c6f60();
    fVar21 = *(float *)(lVar7 + 0x20);
    fVar10 = *(float *)(lVar7 + 0x24) * 0.02;
    fVar2 = 8.0;
    if (fVar10 <= 8.0) {
      fVar2 = fVar10;
    }
                    /* try { // try from 005a7ea8 to 006a7eab has its CatchHandler @ 005a7f3c */
    fVar20 = *(float *)(lVar7 + 0x18);
    fVar11 = *(float *)(lVar7 + 0x1c);
                    /* try { // try from 005a7eac to 006a7f53 has its CatchHandler @ 005a7e60 */
    lVar7 = FUN_007c6f60();
    uVar16 = NEON_fmov(0x41800000,4);
    fVar19 = 1.0;
    fVar12 = (float)*(undefined8 *)(lVar7 + 0x20);
    fVar10 = fVar12 * 0.04;
    fVar14 = (float)((ulong)*(undefined8 *)(lVar7 + 0x20) >> 0x20);
    fVar13 = fVar14 * 0.04;
    uVar8 = CONCAT44(fVar13,fVar10);
    uVar8 = uVar8 ^ (uVar8 ^ uVar16) &
                    CONCAT44(-(uint)((float)(uVar16 >> 0x20) < fVar13),
                             -(uint)((float)uVar16 < fVar10));
    fVar12 = fVar12 - (float)uVar8;
    fVar14 = fVar14 - (float)(uVar8 >> 0x20);
    uVar15 = NEON_fmov(0x3f800000,4);
    fVar10 = fVar19;
    if ((float)uVar15 < fVar12) {
      fVar10 = fVar12;
    }
    fVar12 = fVar19;
    if ((float)((ulong)uVar15 >> 0x20) < fVar14) {
      fVar12 = fVar14;
    }
    fVar10 = fVar10 - *(float *)(lVar9 + 0x30);
    fVar12 = fVar12 - *(float *)(lVar9 + 0x34);
    if (0.0 < fVar10) {
      fVar21 = fVar21 * 0.02;
      fVar13 = 8.0;
      if (fVar21 <= 8.0) {
        fVar13 = fVar21;
      }
                    /* catch() { ... } // from try @ 005a7ea8 with catch @ 005a7f3c */
      fVar21 = (float)FUN_007b3ac0(0,uVar6,uVar3);
      fVar10 = ((fVar18 - fVar21) - (fVar20 + fVar13)) / fVar10;
                    /* catch() { ... } // from try @ 005a7fa0 with catch @ 005a7f54 */
      if (fVar10 <= 1.0) {
        fVar19 = fVar10;
      }
      fVar18 = 0.0;
      if (0.0 <= fVar10) {
        fVar18 = fVar19;
      }
      fVar21 = 0.5;
      if (ABS(fVar10) != INFINITY) {
        fVar21 = fVar18;
      }
      fVar18 = 0.5;
      if (!NAN(ABS(fVar10))) {
        fVar18 = fVar21;
      }
      *param_5 = fVar18;
    }
    if (0.0 < fVar12) {
                    /* try { // try from 005a7f9c to 006a7f9f has its CatchHandler @ 005a8040 */
                    /* try { // try from 005a7fa0 to 006a8057 has its CatchHandler @ 005a7f54 */
      fVar18 = (float)FUN_007b3ac0(0,uVar6,uVar4);
      fVar12 = ((fVar17 - fVar18) - (fVar11 + fVar2)) / fVar12;
      fVar17 = 1.0;
      if (fVar12 <= 1.0) {
        fVar17 = fVar12;
      }
      fVar18 = 0.0;
      if (0.0 <= fVar12) {
        fVar18 = fVar17;
      }
      fVar17 = 0.5;
      if (ABS(fVar12) != INFINITY) {
        fVar17 = fVar18;
      }
      fVar18 = 0.5;
      if (!NAN(ABS(fVar12))) {
        fVar18 = fVar17;
      }
      param_5[1] = fVar18;
    }
  }
  uVar8 = FUN_007bab90(0);
  if (((uVar8 & 1) != 0) || (uVar8 = FUN_007c7e24(), (uVar8 & 1) != 0)) {
    FUN_007cd4c8(2);
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a8128 | FUN_005a8128 */

uint FUN_005a8128(undefined1 param_1 [16],float param_2,undefined8 param_3,undefined8 param_4,
                 int param_5,undefined8 param_6,uint param_7,long param_8,byte *param_9,
                 undefined8 param_10)

{
  long lVar1;
  float fVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  
                    /* catch() { ... } // from try @ 005a80dc with catch @ 005a812c
                       try { // try from 005a812c to 006a8187 has its CatchHandler @ 005a8058 */
                    /* catch() { ... } // from try @ 005a80b0 with catch @ 005a813c */
                    /* catch() { ... } // from try @ 005a80a8 with catch @ 005a8144 */
                    /* catch() { ... } // from try @ 005a80c4 with catch @ 005a8158
                       catch() { ... } // from try @ 005a8120 with catch @ 005a8158 */
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005a8188 to 006a821b has its CatchHandler @ 005a8188
                       catch() { ... } // from try @ 005a8188 with catch @ 005a8188
                       catch() { ... } // from try @ 005a85d8 with catch @ 005a8188 */
  *param_9 = 0;
  fVar10 = (float)FUN_007cda64();
  fVar11 = (float)FUN_007cb2b8();
  fVar19 = 48.0;
  if (48.0 < (float)(int)(fVar11 * 2.35)) {
    fVar19 = (float)(int)(fVar11 * 2.35);
  }
  fVar12 = (float)FUN_007c8878();
  fVar17 = (float)(int)(fVar19 * 0.72);
  fVar13 = (float)FUN_005afcc0(fVar17,param_7);
  fVar21 = fVar11 * 1.18;
  uVar8 = FUN_005ad820();
                    /* try { // try from 005a821c to 006a8247 has its CatchHandler @ 005a8638 */
  fVar14 = (float)FUN_007eaa04(fVar21,0x7f7fffff,0,uVar8,param_3,0,0);
  fVar15 = 0.0;
  fVar18 = (float)(int)(fVar19 * 0.82);
                    /* try { // try from 005a8248 to 006a826f has its CatchHandler @ 005a8630 */
  if (0 < param_5) {
    fVar15 = (float)FUN_005b00e0(fVar18,param_4,param_5,param_10);
  }
                    /* try { // try from 005a8288 to 006a828b has its CatchHandler @ 005a861c */
  fVar20 = fVar10 + fVar11 * 0.3;
  fVar23 = fVar20 + fVar14 + fVar11 * 0.9;
  fVar22 = (fVar10 + fVar12) - (fVar13 + fVar19 + fVar11 * 0.5 + fVar11 * 0.6);
                    /* try { // try from 005a82c0 to 006a82eb has its CatchHandler @ 005a8630 */
  bVar3 = fVar23 + fVar15 <= fVar22;
  uVar8 = FUN_007cb284();
  fVar14 = param_2 + fVar19 * 0.5;
  if (param_8 != 0) {
    fVar16 = fVar23;
    if (!bVar3 || param_5 < 1) {
      fVar16 = fVar22;
    }
    fVar2 = 1.0;
                    /* try { // try from 005a82f8 to 006a8337 has its CatchHandler @ 005a8628 */
    if (1.0 < fVar16 - fVar10) {
      fVar2 = fVar16 - fVar10;
    }
    FUN_005a7d68(fVar10,param_2,fVar2,fVar19,param_8);
  }
  uVar9 = FUN_005ad820();
  local_c0 = CONCAT44((int)(fVar14 + fVar21 * -0.55),fVar20);
  uVar5 = FUN_005ad380(0x3f800000,&DAT_00197310);
                    /* try { // try from 005a8340 to 006a8347 has its CatchHandler @ 005a8618 */
                    /* try { // try from 005a8350 to 006a83b7 has its CatchHandler @ 005a862c */
  FUN_007dac98(fVar21,0,uVar8,uVar9,&local_c0,uVar5,param_3,0,0);
  if ((bVar3 && param_5 != 0) && (fVar22 < fVar23 + fVar15 || -1 < param_5)) {
    local_c0 = CONCAT44((int)(fVar14 + fVar18 * -0.5),fVar23);
    FUN_007cda80(&local_c0);
                    /* try { // try from 005a85cc to 006a85d7 has its CatchHandler @ 005a85f0 */
    if (((DAT_00975800 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975800), iVar7 != 0)) {
      FUN_005ac4f0();
                    /* try { // try from 005a85d8 to 006a8663 has its CatchHandler @ 005a8188 */
      DAT_009757f8 = FUN_005ac56c(&DAT_00975a00);
                    /* catch() { ... } // from try @ 005a85cc with catch @ 005a85f0 */
      FUN_00850a04(&DAT_00975800);
    }
    bVar4 = FUN_005b0240(fVar15,fVar18,DAT_009757f8,param_4,param_5,param_6,param_10);
                    /* try { // try from 005a83b8 to 006a83c3 has its CatchHandler @ 005a8614 */
    *param_9 = bVar4 & 1;
  }
                    /* try { // try from 005a83d4 to 006a8443 has its CatchHandler @ 005a8634 */
  local_c0 = CONCAT44((int)(fVar14 + fVar17 * -0.5),fVar22 + fVar11 * 0.6);
  FUN_007cda80(&local_c0);
  FUN_005afe40(fVar13,fVar17,param_7 & 1);
  local_c0 = CONCAT44(param_2,(fVar10 + fVar12) - fVar19);
  FUN_007cda80(&local_c0);
  uStack_b8 = 0x3f8000003f5c28f6;
  local_c0 = 0x3f570a3d3f570a3d;
  if (((DAT_00975818 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975818), iVar7 != 0)) {
    FUN_005ac5ec();
    DAT_00975810 = FUN_005ac67c(&DAT_009759a0);
    FUN_00850a04(&DAT_00975818);
  }
  uVar8 = DAT_00975810;
                    /* try { // try from 005a8444 to 006a844b has its CatchHandler @ 005a8604 */
  if (((DAT_00975830 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975830), iVar7 != 0)) {
    FUN_005ac6e0(uVar8);
    DAT_00975828 = FUN_005ac75c(&DAT_00975a10);
    FUN_00850a04(&DAT_00975830);
  }
                    /* try { // try from 005a8450 to 006a845b has its CatchHandler @ 005a8634 */
  uVar6 = FUN_005ae28c(fVar19,uVar8,&DAT_0017144f,&local_c0,DAT_00975828);
                    /* try { // try from 005a8468 to 006a846b has its CatchHandler @ 005a8638 */
                    /* try { // try from 005a8474 to 006a8477 has its CatchHandler @ 005a8624 */
  fVar19 = param_2 + fVar19 + fVar11 * 0.45;
  if (0 < param_5 && (!bVar3 || param_5 < 1)) {
    local_c8 = fVar10;
    fStack_c4 = fVar19;
    FUN_007cda80(&local_c8);
                    /* catch() { ... } // from try @ 005a8444 with catch @ 005a8604 */
    if (((DAT_00975848 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975848), iVar7 != 0)) {
      FUN_005ac7dc();
                    /* catch() { ... } // from try @ 005a83b8 with catch @ 005a8614 */
                    /* catch() { ... } // from try @ 005a8340 with catch @ 005a8618 */
                    /* catch() { ... } // from try @ 005a8288 with catch @ 005a861c */
      DAT_00975840 = FUN_005ac858(&DAT_00975a20);
                    /* catch() { ... } // from try @ 005a84a8 with catch @ 005a8620 */
                    /* catch() { ... } // from try @ 005a8474 with catch @ 005a8624 */
                    /* catch() { ... } // from try @ 005a82f8 with catch @ 005a8628 */
                    /* catch() { ... } // from try @ 005a8350 with catch @ 005a862c */
                    /* catch() { ... } // from try @ 005a8248 with catch @ 005a8630
                       catch() { ... } // from try @ 005a82c0 with catch @ 005a8630 */
      FUN_00850a04(&DAT_00975848);
                    /* catch() { ... } // from try @ 005a83d4 with catch @ 005a8634
                       catch() { ... } // from try @ 005a8450 with catch @ 005a8634 */
                    /* catch() { ... } // from try @ 005a821c with catch @ 005a8638
                       catch() { ... } // from try @ 005a8468 with catch @ 005a8638
                       catch() { ... } // from try @ 005a84f0 with catch @ 005a8638 */
    }
                    /* try { // try from 005a84a8 to 006a84ab has its CatchHandler @ 005a8620 */
    bVar4 = FUN_005b0240(fVar12,fVar18,DAT_00975840,param_4,param_5,param_6,param_10);
    *param_9 = bVar4 & 1;
    fVar19 = fVar19 + fVar18 + fVar11 * 0.45;
  }
  local_c8 = fVar10;
  fStack_c4 = fVar19;
  FUN_007cda80(&local_c8);
                    /* try { // try from 005a84f0 to 006a8547 has its CatchHandler @ 005a8638 */
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a8698 | FUN_005a8698 */

void FUN_005a8698(void)

{
  FUN_007c8b14();
  FUN_007c6f78();
  return;
}


/* ELF VA 0x004a86b4 | FUN_005a86b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a86b4(float param_1,float param_2)

{
  long lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = (float)FUN_007cb2b8();
  DAT_00975478._0_4_ = (float)FUN_007cda64();
  DAT_00975478._4_4_ = param_2;
  fVar4 = (float)FUN_007c8878();
  if (param_1 <= 0.0) {
    param_1 = fVar4;
  }
  DAT_00975480._0_4_ = (float)DAT_00975478 + param_1;
  DAT_00975480._4_4_ = DAT_00975478._4_4_ + param_2;
  FUN_007cb284();
  FUN_005adcd4((float)DAT_00975478,DAT_00975478._4_4_,(float)DAT_00975480,DAT_00975480._4_4_,
               _DAT_0093c838);
  local_40 = CONCAT44(fVar3 * 0.4,fVar3 * 0.45);
  FUN_007b5ad4(2,&local_40);
  if (((DAT_00975860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975860), iVar2 != 0)) {
    FUN_005ac8d8();
    DAT_00975858 = FUN_005ac968(&DAT_009759b0);
    FUN_00850a04(&DAT_00975860);
  }
  local_40 = (ulong)(uint)param_1;
  FUN_007c8038(DAT_00975858,&local_40,2,0x18);
  FUN_007b5bd4(1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a8810 | FUN_005a8810 */

undefined1  [16] FUN_005a8810(uint param_1)

{
  float extraout_s0;
  float fVar1;
  float fVar2;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar3 [16];
  
  FUN_007c8878();
  if ((param_1 & 1) != 0) {
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    return auVar3;
  }
  fVar1 = (float)FUN_007cb2b8();
  fVar2 = fVar1 * 19.0;
  if (fVar1 * 19.0 < extraout_s0 * 0.46) {
    fVar2 = extraout_s0 * 0.46;
  }
  fVar1 = extraout_s0;
  if (fVar2 <= extraout_s0) {
    fVar1 = fVar2;
  }
  return ZEXT416((uint)(int)fVar1);
}


/* ELF VA 0x004a888c | FUN_005a888c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005a888c(float param_1,float param_2,undefined8 param_3,long param_4,byte *param_5,
                 undefined4 param_6)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  fVar8 = (float)FUN_007cb2b8();
  fVar9 = (float)FUN_007cda64();
  fVar11 = param_2;
  local_a8 = fVar9;
  fStack_a4 = param_2;
  FUN_007c8878();
  local_b0 = fVar9 + param_1;
  fStack_ac = param_2 + fVar11;
  uVar6 = FUN_007cb284();
  fVar12 = fVar8 * 0.75;
                    /* try { // try from 005a8934 to 006a893b has its CatchHandler @ 005a8f90 */
  DAT_00975450 = 0;
  FUN_005ad5f0(fVar9,param_2,fVar9 + param_1,param_2 + fVar11,fVar12,fVar8 * 0.6,0x3f0ccccd,0,uVar6,
               4);
                    /* try { // try from 005a8970 to 006a898f has its CatchHandler @ 005a8f04 */
  uVar3 = FUN_005ad380(_DAT_0093c838,&DAT_00197330);
  FUN_007da43c(fVar12,uVar6,&local_a8,&local_b0,uVar3,0);
  uVar3 = FUN_005ad380(_DAT_0093c838,&DAT_001973d8);
  FUN_007da364(fVar12,0x3f800000,uVar6,&local_a8,&local_b0,uVar3,0);
                    /* try { // try from 005a89c0 to 006a89c7 has its CatchHandler @ 005a8f90 */
                    /* try { // try from 005a89c8 to 006a89df has its CatchHandler @ 005a8f14 */
  local_c0 = CONCAT44(fVar8 * 0.45,fVar8 * 0.5);
  fVar11 = fVar8;
  FUN_007b5ad4(2,&local_c0);
  if (((DAT_00975878 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975878), iVar5 != 0)) {
    FUN_005ac9cc();
    FUN_005acb7c(&DAT_00975b3a);
    DAT_00975870 = &DAT_00975b3a;
    FUN_00850a04(&DAT_00975878);
  }
                    /* try { // try from 005a89f8 to 006a89fb has its CatchHandler @ 005a8f18 */
  local_c0 = (ulong)(uint)param_1;
  FUN_007c8038(DAT_00975870,&local_c0,2,0x18);
  FUN_007b5bd4(1);
  fVar12 = (float)FUN_007cda64();
                    /* try { // try from 005a8a18 to 006a8a1f has its CatchHandler @ 005a8f0c */
  fVar9 = 48.0;
  if (48.0 < fVar8 * 2.1) {
    fVar9 = fVar8 * 2.1;
  }
  fVar10 = (float)FUN_007c8878();
                    /* try { // try from 005a8a48 to 006a8a83 has its CatchHandler @ 005a8f1c */
  fVar13 = fVar11 + fVar9 * 0.5;
  uVar6 = FUN_007cb284();
  fVar16 = fVar12 + fVar8 * 0.2;
  if (param_4 != 0) {
                    /* try { // try from 005a8a9c to 006a8a9f has its CatchHandler @ 005a8f08 */
                    /* try { // try from 005a8aa0 to 006a8b47 has its CatchHandler @ 005a8684 */
    uVar3 = FUN_005ad380(0x3f800000,&DAT_00197340);
    FUN_005ad71c(fVar16 + fVar8 * 0.6,fVar13,fVar8 * 1.05,uVar6,param_4,uVar3);
    fVar16 = fVar16 + fVar8 * 1.6;
  }
  fVar14 = fVar9 + fVar11;
  local_c0 = CONCAT44(fVar11,fVar16);
  fVar15 = (fVar12 + fVar10) - fVar9;
  local_a0 = CONCAT44(fVar14,fVar15 + fVar8 * -0.3);
  FUN_007d7d60(uVar6,&local_c0,&local_a0,1);
  uVar7 = FUN_005ad820();
  local_c0 = CONCAT44((int)(fVar13 + fVar8 * 1.08 * -0.55),fVar16);
                    /* try { // try from 005a8b48 to 006a8b4b has its CatchHandler @ 005a8ee0 */
  uVar3 = FUN_005ad380(0x3f800000,&DAT_00197310);
  FUN_007dac98(fVar8 * 1.08,0,uVar6,uVar7,&local_c0,uVar3,param_3,0,0);
                    /* try { // try from 005a8b78 to 006a8b87 has its CatchHandler @ 005a8ef0 */
  FUN_007d7f90(uVar6);
  local_c0 = CONCAT44(fVar11,fVar15);
  FUN_007cda80(&local_c0);
  uStack_b8 = 0x3f8000003f5c28f6;
  local_c0 = 0x3f570a3d3f570a3d;
                    /* try { // try from 005a8bb0 to 006a8bb3 has its CatchHandler @ 005a8ed0 */
  if (((DAT_00975890 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975890), iVar5 != 0)) {
    FUN_005acbdc();
    DAT_00975888 = FUN_005acc74(&DAT_009759c0);
    FUN_00850a04(&DAT_00975890);
  }
  uVar7 = DAT_00975888;
                    /* try { // try from 005a8bbc to 006a8bbf has its CatchHandler @ 005a8ebc */
  if (((DAT_009758a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009758a8), iVar5 != 0)) {
                    /* try { // try from 005a8d7c to 006a8d7f has its CatchHandler @ 005a8e7c */
    FUN_005acce4();
    FUN_005acef8(&DAT_00975b90);
    DAT_009758a0 = &DAT_00975b90;
    FUN_00850a04(&DAT_009758a8);
  }
                    /* try { // try from 005a8bd4 to 006a8bd7 has its CatchHandler @ 005a8eb8 */
                    /* try { // try from 005a8be0 to 006a8be3 has its CatchHandler @ 005a8eb4 */
  bVar2 = FUN_005ae28c(fVar9,uVar7,&DAT_0017144f,&local_c0,DAT_009758a0);
                    /* try { // try from 005a8bf8 to 006a8bfb has its CatchHandler @ 005a8eb0 */
  *param_5 = bVar2 & 1;
                    /* try { // try from 005a8c04 to 006a8c07 has its CatchHandler @ 005a8eac */
  fStack_c4 = fVar14 + fVar8 * 0.15;
  local_a0 = CONCAT44(fStack_c4,fVar12);
  local_c8 = fVar12 + fVar10;
  uVar3 = FUN_005ad380(0x3f800000,&DAT_00197390);
                    /* try { // try from 005a8c1c to 006a8c1f has its CatchHandler @ 005a8ea8 */
                    /* try { // try from 005a8c28 to 006a8c2b has its CatchHandler @ 005a8ea4 */
  FUN_007da1cc(0x3f800000,uVar6,&local_a0,&local_c8,uVar3);
                    /* try { // try from 005a8c40 to 006a8c43 has its CatchHandler @ 005a8ea0 */
                    /* try { // try from 005a8c4c to 006a8c4f has its CatchHandler @ 005a8e9c */
  local_a0 = CONCAT44(fVar14 + fVar8 * 0.35,fVar12);
  FUN_007cda80(&local_a0);
                    /* try { // try from 005a8db4 to 006a8db7 has its CatchHandler @ 005a8e6c */
  if (((DAT_009758c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009758c0), iVar5 != 0)) {
    FUN_005acf44();
    DAT_009758b8 = FUN_005ad01c(&DAT_00975a52);
    FUN_00850a04(&DAT_009758c0);
                    /* try { // try from 005a8de4 to 006a8de7 has its CatchHandler @ 005a8e58 */
  }
  uVar6 = DAT_009758b8;
                    /* try { // try from 005a8c64 to 006a8c67 has its CatchHandler @ 005a8e98 */
  fVar11 = (float)FUN_007cb2b8();
                    /* try { // try from 005a8c70 to 006a8c73 has its CatchHandler @ 005a8e94 */
  local_a0 = CONCAT44(fVar11 * 0.3,fVar11 * 0.42);
  FUN_007b5ad4(2,&local_a0);
                    /* try { // try from 005a8c88 to 006a8c8b has its CatchHandler @ 005a8e90 */
                    /* try { // try from 005a8c94 to 006a8c97 has its CatchHandler @ 005a8e8c */
  local_a0 = 0;
  uVar4 = FUN_007c8038(uVar6,&local_a0,2,param_6);
  FUN_007b5bd4(1);
  if (*(long *)(lVar1 + 0x28) == local_98) {
                    /* try { // try from 005a8ccc to 006a8ccf has its CatchHandler @ 005a8ec0 */
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005a8e20 with catch @ 005a8e44 */
  __stack_chk_fail();
}


/* ELF VA 0x004a8e48 | FUN_005a8e48 */

uint FUN_005a8e48(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  undefined8 local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 005a8de4 with catch @ 005a8e58 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 005a8db4 with catch @ 005a8e6c */
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 005a8d7c with catch @ 005a8e7c */
                    /* catch() { ... } // from try @ 005a8c94 with catch @ 005a8e8c */
  local_40 = CONCAT44(fVar3 * 0.3,fVar3 * 0.42);
                    /* catch() { ... } // from try @ 005a8c88 with catch @ 005a8e90 */
  FUN_007b5ad4(2,&local_40);
                    /* catch() { ... } // from try @ 005a8c70 with catch @ 005a8e94 */
                    /* catch() { ... } // from try @ 005a8c64 with catch @ 005a8e98 */
                    /* catch() { ... } // from try @ 005a8c4c with catch @ 005a8e9c */
                    /* catch() { ... } // from try @ 005a8c40 with catch @ 005a8ea0 */
                    /* catch() { ... } // from try @ 005a8c28 with catch @ 005a8ea4 */
  local_40 = 0;
                    /* catch() { ... } // from try @ 005a8c1c with catch @ 005a8ea8 */
  uVar2 = FUN_007c8038(param_1,&local_40,2,param_2);
                    /* catch() { ... } // from try @ 005a8c04 with catch @ 005a8eac */
                    /* catch() { ... } // from try @ 005a8bf8 with catch @ 005a8eb0 */
                    /* catch() { ... } // from try @ 005a8be0 with catch @ 005a8eb4 */
  FUN_007b5bd4(1);
                    /* catch() { ... } // from try @ 005a8bd4 with catch @ 005a8eb8 */
                    /* catch() { ... } // from try @ 005a8bbc with catch @ 005a8ebc */
                    /* catch() { ... } // from try @ 005a8ccc with catch @ 005a8ec0 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 005a8bb0 with catch @ 005a8ed0 */
                    /* catch() { ... } // from try @ 005a8b48 with catch @ 005a8ee0 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a8ee8 | FUN_005a8ee8 */

void FUN_005a8ee8(void)

{
                    /* catch() { ... } // from try @ 005a8b78 with catch @ 005a8ef0 */
  FUN_005a8f04();
  FUN_007c8b14();
  return;
}


/* ELF VA 0x004a8f04 | FUN_005a8f04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a8f04(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_x7;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
                    /* catch() { ... } // from try @ 005a8a9c with catch @ 005a8f08 */
                    /* catch() { ... } // from try @ 005a8a18 with catch @ 005a8f0c */
                    /* catch() { ... } // from try @ 005a89c8 with catch @ 005a8f14 */
                    /* catch() { ... } // from try @ 005a89f8 with catch @ 005a8f18 */
                    /* catch() { ... } // from try @ 005a8a48 with catch @ 005a8f1c */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  lVar6 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar6 + 0xcc) = 1;
  if ((0.0 < *(float *)(lVar6 + 0xa4)) && (DAT_00975478._4_4_ < DAT_00975480._4_4_)) {
    fVar7 = (float)FUN_007cb2b8();
    pfVar5 = (float *)(lVar6 + 0x28);
    fVar9 = *pfVar5;
    fVar12 = *(float *)(lVar6 + 0x2c);
    uVar14 = *(undefined8 *)pfVar5;
                    /* catch() { ... } // from try @ 005a8934 with catch @ 005a8f90
                       catch() { ... } // from try @ 005a89c0 with catch @ 005a8f90 */
    uVar4 = *(undefined8 *)(lVar6 + 0x2b0);
    uVar11 = *(undefined4 *)(lVar6 + 0x218);
    fVar10 = fVar12 + *(float *)(lVar6 + 0x34);
    local_90 = CONCAT44(fVar10,fVar9 + *(float *)(lVar6 + 0x30));
                    /* catch() { ... } // from try @ 005a9014 with catch @ 005a8fbc */
    FUN_007d7d60(uVar4,pfVar5,&local_90,0);
    fVar8 = *(float *)(lVar6 + 0x9c);
    if (1.0 < fVar8) {
      uVar13 = 0x3d9168733d916873;
      uStack_88 = 0x3f8000003db851ec;
      local_90 = 0x3d9168733d916873;
      uVar2 = FUN_005ad380(_DAT_0093c838,&local_90);
      uStack_88 = 0x3f8000003db851ec;
      local_90 = uVar13;
      uVar3 = FUN_005ad380(0,&local_90);
                    /* try { // try from 005a9008 to 006a9013 has its CatchHandler @ 005a9040 */
      fStack_94 = fVar7 * 1.2 + fVar12;
                    /* try { // try from 005a9014 to 006a9057 has its CatchHandler @ 005a8fbc */
      local_98 = uVar11;
      local_90 = uVar14;
      FUN_007da578(uVar4,&local_90,&local_98,uVar2,uVar2,uVar3,uVar3,in_x7,uVar13);
      fVar8 = *(float *)(lVar6 + 0x9c);
    }
                    /* catch() { ... } // from try @ 005a9008 with catch @ 005a9040 */
    if (fVar8 < *(float *)(lVar6 + 0xa4) + -1.0) {
                    /* catch() { ... } // from try @ 005a90a4 with catch @ 005a9058 */
      uVar14 = 0x3d9168733d916873;
      uStack_88 = 0x3f8000003db851ec;
      local_90 = 0x3d9168733d916873;
      uVar2 = FUN_005ad380(_DAT_0093c838,&local_90);
      uStack_88 = 0x3f8000003db851ec;
      local_90 = uVar14;
      uVar3 = FUN_005ad380(0,&local_90);
                    /* try { // try from 005a90a0 to 006a90a3 has its CatchHandler @ 005a9148 */
      local_90 = CONCAT44(fVar10 - fVar7 * 1.2,fVar9);
      local_98 = uVar11;
      fStack_94 = fVar10;
                    /* try { // try from 005a90a4 to 006a915f has its CatchHandler @ 005a9058 */
      FUN_007da578(uVar4,&local_90,&local_98,uVar3,uVar3,uVar2,uVar2,in_x7,uVar14);
    }
    FUN_007d7f90(uVar4);
  }
  FUN_007c8b14();
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a90f0 | thunk_FUN_007c8b14 */

void thunk_FUN_007c8b14(void)

{
  FUN_007c8b14();
  return;
}


/* ELF VA 0x004a90f8 | FUN_005a90f8 */

undefined4
FUN_005a90f8(undefined8 param_1,undefined8 *param_2,uint param_3,uint *param_4,long param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  long local_b0;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005a90a0 with catch @ 005a9148 */
  FUN_007cbc74();
  fVar10 = (float)FUN_007cb2b8();
  fVar11 = (float)FUN_007c8878();
  fVar12 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 005a91ac with catch @ 005a9160 */
  lVar3 = FUN_007b568c();
  fVar16 = 0.0;
  fVar15 = *(float *)(lVar3 + 0x4c);
  if (0 < (int)param_3) {
    uVar7 = (ulong)param_3;
                    /* try { // try from 005a91a8 to 006a91ab has its CatchHandler @ 005a91e4 */
                    /* try { // try from 005a91ac to 006a91fb has its CatchHandler @ 005a9160 */
    puVar8 = param_2;
    fVar17 = 0.0;
    if (param_5 != 0) {
      fVar17 = fVar12 * 1.35;
    }
    do {
      fVar13 = (float)FUN_007b6588(0xbf800000,*puVar8,0,0);
      uVar7 = uVar7 - 1;
      fVar16 = fVar16 + fVar17 + fVar15 + fVar12 * 1.6 + fVar13 * 0.92;
      puVar8 = puVar8 + 1;
    } while (uVar7 != 0);
  }
                    /* catch() { ... } // from try @ 005a91a8 with catch @ 005a91e4 */
  uVar6 = 2;
  if (fVar11 <= fVar12 * 17.0) {
    uVar6 = 1;
  }
                    /* catch() { ... } // from try @ 005a9254 with catch @ 005a91fc */
  if (fVar16 - fVar15 <= fVar11) {
    uVar6 = param_3;
  }
  fVar15 = (float)FUN_007cb2b8();
  lVar3 = FUN_007b568c();
                    /* try { // try from 005a9248 to 006a9253 has its CatchHandler @ 005a9280 */
  fVar12 = 0.0;
  if (param_5 != 0) {
    fVar12 = fVar15 * 1.35;
  }
  fVar12 = (fVar11 / (float)(int)uVar6 + *(float *)(lVar3 + 0x5c) * -2.0 + fVar15 * -0.8) - fVar12;
                    /* try { // try from 005a9254 to 006a9297 has its CatchHandler @ 005a91fc */
  fVar11 = fVar15 + fVar15;
  if (fVar15 + fVar15 < fVar12) {
    fVar11 = fVar12;
  }
  fVar12 = (float)FUN_00563ea8();
  if (0 < (int)param_3) {
    uVar7 = (ulong)param_3;
                    /* catch() { ... } // from try @ 005a9248 with catch @ 005a9280 */
    puVar8 = param_2;
    do {
      uVar4 = FUN_007cb2a4();
      fVar16 = 3.4028235e+38;
      FUN_007eaa04(fVar15 * 0.92,0x7f7fffff,fVar11,uVar4,*puVar8,0,0);
      fVar16 = fVar16 + fVar15 * 0.8;
      if (fVar12 < fVar16) {
        fVar12 = fVar16;
      }
      uVar7 = uVar7 - 1;
      puVar8 = puVar8 + 1;
    } while (uVar7 != 0);
  }
                    /* catch() { ... } // from try @ 005a94a4 with catch @ 005a9458 */
  if (((DAT_009758d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009758d8), iVar2 != 0)) {
    FUN_005ad0e0();
    DAT_009758d0 = FUN_005ad160(&DAT_009758e0);
    FUN_00850a04(&DAT_009758d8);
  }
  local_b0 = 0;
  uVar7 = FUN_007ef858(0,DAT_009758d0,uVar6,0x108000,&local_b0);
                    /* catch() { ... } // from try @ 005a9358 with catch @ 005a9300 */
  uVar9 = 0;
  if ((uVar7 & 1) != 0) {
    if ((int)param_3 < 1) {
      uVar9 = 0;
    }
    else if (param_5 == 0) {
                    /* try { // try from 005a93f4 to 006a9437 has its CatchHandler @ 005a939c */
      uVar9 = 0;
      uVar7 = 0;
      do {
        FUN_007f4888();
        FUN_007cbd9c(uVar7 & 0xffffffff);
        uVar6 = *param_4;
        uVar4 = param_2[uVar7];
                    /* catch() { ... } // from try @ 005a93e8 with catch @ 005a9420 */
        uVar14 = FUN_007c8878();
        uVar5 = FUN_005aed3c(uVar14,fVar12,uVar4,uVar7 == uVar6,0);
        if ((uVar5 & 1) != 0) {
          uVar9 = 1;
          *param_4 = (uint)uVar7;
        }
        FUN_007cc130();
        uVar7 = uVar7 + 1;
      } while (param_3 != uVar7);
    }
    else {
      uVar7 = 0;
      uVar9 = 0;
      do {
        FUN_007f4888();
        FUN_007cbd9c(uVar7 & 0xffffffff);
        uVar6 = *param_4;
        uVar4 = param_2[uVar7];
                    /* try { // try from 005a934c to 006a9357 has its CatchHandler @ 005a9384 */
        uVar14 = FUN_007c8878();
                    /* try { // try from 005a9358 to 006a939b has its CatchHandler @ 005a9300 */
        uVar5 = FUN_005aed3c(uVar14,fVar12,uVar4,uVar7 == uVar6,*(undefined8 *)(param_5 + uVar7 * 8)
                            );
        if ((uVar5 & 1) != 0) {
          uVar9 = 1;
          *param_4 = (uint)uVar7;
        }
        FUN_007cc130();
        uVar7 = uVar7 + 1;
      } while (param_3 != uVar7);
    }
    FUN_007f2878();
  }
                    /* catch() { ... } // from try @ 005a934c with catch @ 005a9384 */
  FUN_007cc130();
                    /* catch() { ... } // from try @ 005a93f4 with catch @ 005a939c */
  local_b0 = (ulong)(uint)(fVar10 * 0.15) << 0x20;
  FUN_007f866c(&local_b0);
  if (*(long *)(lVar1 + 0x28) == local_a8) {
                    /* try { // try from 005a93e8 to 006a93f3 has its CatchHandler @ 005a9420 */
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

