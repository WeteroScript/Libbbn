/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003b0fa8 | FUN_004b0fa8 */

void FUN_004b0fa8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b0fbc | FUN_004b0fbc */

void FUN_004b0fbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* try { // try from 004b0fd4 to 005b0fdf has its CatchHandler @ 004b2014 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x65917b5dd9f5fdbf;
    *param_1 = *param_1 ^ 0x65917b5dd9f5fdbf;
                    /* try { // try from 004b100c to 005b1017 has its CatchHandler @ 004b1ffc */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5d;
    param_1[2] = param_1[2] ^ 0x65917b5dd9f5fdbf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd9f5fdbf;
  }
  return;
}


/* ELF VA 0x003b1024 | FUN_004b1024 */

void FUN_004b1024(void)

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
                    /* try { // try from 004b104c to 005b1057 has its CatchHandler @ 004b1ff8 */
  uStack_48 = 0x3081dd72218c857e;
  local_50 = 0x3182d2332a9ac459;
  uStack_38 = 0x7a2bc9c86e;
  uStack_40 = 0x3c80da611fc98b7f;
  local_33 = 0x378ccc;
  uStack_30 = 0x13618dc077;
  if (((DAT_009604b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009604b8), iVar2 != 0)) {
    FUN_004b1108(&DAT_009611fd,&local_50);
    __cxa_atexit(FUN_004b1240,&DAT_009611fd,&PTR_LOOP_008764b0);
                    /* try { // try from 004b10cc to 005b10d7 has its CatchHandler @ 004b1fdc */
    FUN_00850a04(&DAT_009604b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b1080 to 005b1083 has its CatchHandler @ 004b1fe0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1108 | FUN_004b1108 */

void FUN_004b1108(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004b114c to 005b1157 has its CatchHandler @ 004b1fc0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004b1180 to 005b1183 has its CatchHandler @ 004b1fa8 */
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
                    /* try { // try from 004b11cc to 005b11d7 has its CatchHandler @ 004b1fa4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004b1204 to 005b120f has its CatchHandler @ 004b1f8c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003b1240 | FUN_004b1240 */

void FUN_004b1240(undefined8 *param_1)

{
                    /* try { // try from 004b1244 to 005b124f has its CatchHandler @ 004b1f88 */
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b1254 | FUN_004b1254 */

void FUN_004b1254(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* try { // try from 004b127c to 005b1287 has its CatchHandler @ 004b1f70 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x13;
    param_1[1] = param_1[1] ^ 0x55edbf134fe9a51b;
    *param_1 = *param_1 ^ 0x55edbf134fe9a51b;
    param_1[3] = param_1[3] ^ 0x55edbf134fe9a51b;
    param_1[2] = param_1[2] ^ 0x55edbf134fe9a51b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4fe9a51b;
  }
  return;
}


/* ELF VA 0x003b12ac | FUN_004b12ac */

void FUN_004b12ac(void)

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
  
                    /* try { // try from 004b12bc to 005b12c7 has its CatchHandler @ 004b1f6c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xde7dd13e13b10e00;
  local_60 = 0xc37acd3e02f42022;
  uStack_48 = 10;
  uStack_50 = 0xd6719f2508b13417;
  uStack_3f = 0x79c4369f7104f53c;
  local_47 = 0x976ad3250ebc36;
  uStack_40 = 0x14;
  if (((DAT_009604d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009604d0), iVar2 != 0)) {
                    /* try { // try from 004b1334 to 005b133f has its CatchHandler @ 004b1f50 */
    FUN_004b1390(&DAT_009612ea,&local_60);
    __cxa_atexit(FUN_004b14e8,&DAT_009612ea,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009604d0);
  }
                    /* try { // try from 004b12f4 to 005b12ff has its CatchHandler @ 004b1f54 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1390 | FUN_004b1390 */

void FUN_004b1390(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004b13ac to 005b13b7 has its CatchHandler @ 004b1f34 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b13e4 to 005b13ef has its CatchHandler @ 004b1f1c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004b1424 to 005b142f has its CatchHandler @ 004b1f18 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004b145c to 005b1467 has its CatchHandler @ 004b1f00 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004b149c to 005b14a7 has its CatchHandler @ 004b1efc */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004b14d4 to 005b14df has its CatchHandler @ 004b1ee4 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003b14e8 | FUN_004b14e8 */

void FUN_004b14e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b14fc | FUN_004b14fc */

void FUN_004b14fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 004b1514 to 005b151f has its CatchHandler @ 004b1ee0 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x79;
    param_1[1] = param_1[1] ^ 0xb713bf4b61915379;
    *param_1 = *param_1 ^ 0xb713bf4b61915379;
    param_1[3] = param_1[3] ^ 0xb713bf4b61915379;
    param_1[2] = param_1[2] ^ 0xb713bf4b61915379;
    param_1[4] = param_1[4] ^ 0xb713bf4b61915379;
  }
  return;
}


/* ELF VA 0x003b154c | FUN_004b154c */

void FUN_004b154c(void)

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
  uStack_68 = 0x308a2756bd1957d;
  local_70 = 0x6259cb8553d0b17d;
  uStack_58 = 0x231a3e80bb4ff10;
  uStack_60 = 0x331a3e10bb4ff13;
  uStack_48 = 0xfe18;
                    /* try { // try from 004b158c to 005b1597 has its CatchHandler @ 004b1ec4 */
  local_50 = 0x308a2755ad00f22;
  uStack_3e = 0x2f9fe3aa53e90bbf;
  uStack_46 = 0x23ca3e70b81;
  uStack_40 = 0xff2d;
                    /* try { // try from 004b15c0 to 005b15cf has its CatchHandler @ 004b2594 */
  if (((DAT_009604e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009604e8), iVar2 != 0)) {
    FUN_004b1638(&DAT_00961528,&local_70);
    __cxa_atexit(FUN_004b1818,&DAT_00961528,&PTR_LOOP_008764b0);
                    /* try { // try from 004b1604 to 005b160f has its CatchHandler @ 004b1ec0 */
    FUN_00850a04(&DAT_009604e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1638 | FUN_004b1638 */

void FUN_004b1638(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004b167c to 005b1687 has its CatchHandler @ 004b1ebc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004b16b0 to 005b16bf has its CatchHandler @ 004b2564 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004b16f4 to 005b16ff has its CatchHandler @ 004b1eb8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004b1728 to 005b1737 has its CatchHandler @ 004b254c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 004b176c to 005b1777 has its CatchHandler @ 004b1eb4 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 004b17a0 to 005b17a3 has its CatchHandler @ 004b1e9c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 004b17e4 to 005b17ef has its CatchHandler @ 004b1e98 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x003b1818 | FUN_004b1818 */

void FUN_004b1818(undefined8 *param_1)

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


/* ELF VA 0x003b1830 | FUN_004b1830 */

void FUN_004b1830(void)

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
                    /* try { // try from 004b185c to 005b1867 has its CatchHandler @ 004b1e7c */
  uStack_48 = 0xb159e95c9b84c329;
  local_50 = 0xe63cb738f0e989d9;
  uStack_38 = 0xe96b9a81c3bb;
  uStack_40 = 0xb16fe8689a80c3bc;
  local_32 = 0xb158;
  uStack_30 = 0x39549b8cc3b2;
  if (((DAT_00960500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960500), iVar2 != 0)) {
    FUN_004b1914(&DAT_0096124a,&local_50);
                    /* try { // try from 004b18d4 to 005b18df has its CatchHandler @ 004b1e60 */
    __cxa_atexit(FUN_004b1a54,&DAT_0096124a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b1890 to 005b1893 has its CatchHandler @ 004b1e64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1914 | FUN_004b1914 */

void FUN_004b1914(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004b194c to 005b1957 has its CatchHandler @ 004b1e44 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004b1984 to 005b198f has its CatchHandler @ 004b1e2c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 004b19c4 to 005b19cf has its CatchHandler @ 004b1e14 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004b19f8 to 005b1a07 has its CatchHandler @ 004b2534 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004b1a3c to 005b1a47 has its CatchHandler @ 004b1e10 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x003b1a54 | FUN_004b1a54 */

void FUN_004b1a54(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b1a68 | FUN_004b1a68 */

void FUN_004b1a68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* try { // try from 004b1a74 to 005b1a7f has its CatchHandler @ 004b1df8 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xe9;
                    /* try { // try from 004b1ab4 to 005b1abf has its CatchHandler @ 004b1df4 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x39;
    param_1[1] = param_1[1] ^ 0x61ed39e94b391309;
    *param_1 = *param_1 ^ 0x61ed39e94b391309;
    param_1[3] = param_1[3] ^ 0x61ed39e94b391309;
    param_1[2] = param_1[2] ^ 0x61ed39e94b391309;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4b391309;
  }
  return;
}


/* ELF VA 0x003b1ad0 | FUN_004b1ad0 */

void FUN_004b1ad0(void)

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
  
                    /* try { // try from 004b1aec to 005b1af7 has its CatchHandler @ 004b1ddc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x1fb9c37db07e5d93;
  local_60 = 0x7349ca7db37e7a93;
  uStack_48 = 0x49fd7c897f5593;
  uStack_50 = 0xef1eae23e21435f9;
  uStack_39 = 0x99c27d837f579371;
  local_41 = 0x77;
  uStack_40 = 0x49ff7c8b7f5793;
  if (((DAT_00960518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960518), iVar2 != 0)) {
    FUN_004b1bb4(&DAT_00961480,&local_60);
                    /* try { // try from 004b1b64 to 005b1b6f has its CatchHandler @ 004b1dac */
    __cxa_atexit(FUN_004b1d3c,&DAT_00961480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b1b2c to 005b1b37 has its CatchHandler @ 004b1dc4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1bb4 | FUN_004b1bb4 */

void FUN_004b1bb4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004b1bdc to 005b1be7 has its CatchHandler @ 004b1d90 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004b1c1c to 005b1c27 has its CatchHandler @ 004b1d78 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004b1c54 to 005b1c5f has its CatchHandler @ 004b1d60 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004b1c94 to 005b1c9f has its CatchHandler @ 004b1d48 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 004b1ccc to 005b1cd7 has its CatchHandler @ 004b1d30 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 004b1d0c to 005b1d17 has its CatchHandler @ 004b1d2c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 004b1d18 to 005b25f3 has its CatchHandler @ 004af5a8 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 004b1d0c with catch @ 004b1d2c */
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004b1ccc with catch @ 004b1d30 */
  param_1[0x2e] = param_2[0x2e];
  return;
}


/* ELF VA 0x003b1d3c | FUN_004b1d3c */

void FUN_004b1d3c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
                    /* catch() { ... } // from try @ 004b1c94 with catch @ 004b1d48 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b1d50 | FUN_004b1d50 */

void FUN_004b1d50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 004b1c54 with catch @ 004b1d60 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004b1c1c with catch @ 004b1d78 */
  uStack_48 = 0x5199000d81e98775;
  local_50 = 0x6ca5f66ea89cd85;
  uStack_38 = 0x81a6010781eb87eb;
  uStack_40 = 0x519b000f81eb87ed;
  if (((DAT_00960530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960530), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004b1b2c with catch @ 004b1dc4 */
    FUN_004b1e2c(&DAT_009610c1,&local_50);
                    /* catch() { ... } // from try @ 004b1aec with catch @ 004b1ddc */
    __cxa_atexit(FUN_004b1f3c,&DAT_009610c1,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004b1ab4 with catch @ 004b1df4 */
                    /* catch() { ... } // from try @ 004b1a74 with catch @ 004b1df8 */
    FUN_00850a04(&DAT_00960530);
  }
                    /* catch() { ... } // from try @ 004b1bdc with catch @ 004b1d90 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b1ba4 with catch @ 004b1da8 */
                    /* catch() { ... } // from try @ 004b1b64 with catch @ 004b1dac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b1e2c | FUN_004b1e2c */

void FUN_004b1e2c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004b194c with catch @ 004b1e44 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004b1908 with catch @ 004b1e48 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004b18d4 with catch @ 004b1e60 */
                    /* catch() { ... } // from try @ 004b1890 with catch @ 004b1e64 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004b185c with catch @ 004b1e7c */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004b1818 with catch @ 004b1e80 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004b17e4 with catch @ 004b1e98 */
                    /* catch() { ... } // from try @ 004b17a0 with catch @ 004b1e9c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004b176c with catch @ 004b1eb4 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004b16f4 with catch @ 004b1eb8 */
                    /* catch() { ... } // from try @ 004b167c with catch @ 004b1ebc */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004b1604 with catch @ 004b1ec0 */
                    /* catch() { ... } // from try @ 004b158c with catch @ 004b1ec4 */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004b154c with catch @ 004b1ec8 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 004b1514 with catch @ 004b1ee0 */
                    /* catch() { ... } // from try @ 004b14d4 with catch @ 004b1ee4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004b149c with catch @ 004b1efc */
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004b145c with catch @ 004b1f00 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004b1424 with catch @ 004b1f18 */
                    /* catch() { ... } // from try @ 004b13e4 with catch @ 004b1f1c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004b13ac with catch @ 004b1f34 */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 004b136c with catch @ 004b1f38 */
  return;
}


/* ELF VA 0x003b1f3c | FUN_004b1f3c */

void FUN_004b1f3c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b1f4c | FUN_004b1f4c */

void FUN_004b1f4c(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004b1334 with catch @ 004b1f50 */
                    /* catch() { ... } // from try @ 004b12f4 with catch @ 004b1f54 */
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 004b12bc with catch @ 004b1f6c */
    param_1[1] = param_1[1] ^ 0x811bd1b751595755;
    *param_1 = *param_1 ^ 0x811bd1b751595755;
                    /* catch() { ... } // from try @ 004b127c with catch @ 004b1f70 */
    param_1[3] = param_1[3] ^ 0x811bd1b751595755;
    param_1[2] = param_1[2] ^ 0x811bd1b751595755;
  }
  return;
}


/* ELF VA 0x003b1f78 | FUN_004b1f78 */

void FUN_004b1f78(void)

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
  
                    /* catch() { ... } // from try @ 004b1244 with catch @ 004b1f88 */
                    /* catch() { ... } // from try @ 004b1204 with catch @ 004b1f8c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004b11cc with catch @ 004b1fa4 */
                    /* catch() { ... } // from try @ 004b1180 with catch @ 004b1fa8 */
  uStack_58 = 0xc7131d6ffde3581f;
  local_60 = 0xa979779ff3e3491f;
  uStack_48 = 0xc6281c6ff6e3561f;
  uStack_50 = 0x37191dc892bd3a74;
  uStack_38 = 0xc61c1dcc92813b4d;
  local_40 = 0xc6281cfa93ba3a4c;
  local_30 = 0xeb4d;
                    /* catch() { ... } // from try @ 004b114c with catch @ 004b1fc0 */
                    /* catch() { ... } // from try @ 004b1100 with catch @ 004b1fc4 */
                    /* catch() { ... } // from try @ 004b104c with catch @ 004b1ff8 */
  if (((DAT_00960548 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960548), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004b100c with catch @ 004b1ffc */
    FUN_004b2064(&DAT_009614b0,&local_60);
                    /* catch() { ... } // from try @ 004b0fd4 with catch @ 004b2014 */
                    /* catch() { ... } // from try @ 004b0f88 with catch @ 004b2018 */
    __cxa_atexit(FUN_004b2204,&DAT_009614b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004b0f54 with catch @ 004b2030 */
    FUN_00850a04(&DAT_00960548);
                    /* catch() { ... } // from try @ 004b0f08 with catch @ 004b2034 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b10cc with catch @ 004b1fdc */
                    /* catch() { ... } // from try @ 004b1080 with catch @ 004b1fe0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b2064 | FUN_004b2064 */

void FUN_004b2064(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004b0e5c with catch @ 004b2068 */
  param_1[0x32] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004b0e1c with catch @ 004b2080 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004b0de4 with catch @ 004b2098 */
                    /* catch() { ... } // from try @ 004b0d6c with catch @ 004b209c */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004b0d2c with catch @ 004b20a0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004b0cf4 with catch @ 004b20b8 */
                    /* catch() { ... } // from try @ 004b0cb4 with catch @ 004b20bc */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004b0c7c with catch @ 004b20d4 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004b0c04 with catch @ 004b20d8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004b0bc4 with catch @ 004b20f0 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004b0b8c with catch @ 004b2108 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004b0b50 with catch @ 004b2120 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004b0b18 with catch @ 004b2138 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004b0ae8 with catch @ 004b2150 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004b0ab0 with catch @ 004b2168 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004b0a74 with catch @ 004b2180 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004b0a3c with catch @ 004b2198 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 004b0a00 with catch @ 004b21b0 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 004b09c8 with catch @ 004b21c8 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004b098c with catch @ 004b21e0 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 004b0954 with catch @ 004b21f8 */
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x003b2204 | FUN_004b2204 */

void FUN_004b2204(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 004b0918 with catch @ 004b2210 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b221c | FUN_004b221c */

void FUN_004b221c(void)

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
  
                    /* catch() { ... } // from try @ 004b08e0 with catch @ 004b2228 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004b08a4 with catch @ 004b2240 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xcd71191807933659;
  local_60 = 0xcd711f1809930358;
  uStack_48 = 0xc471211937923e59;
  uStack_50 = 0xcb710019976d3959;
  uStack_38 = 0x7767fc51a9;
                    /* catch() { ... } // from try @ 004b086c with catch @ 004b2258 */
  local_40 = 0xc0711d180e930258;
  uStack_33 = 0xa5164f;
  uStack_30 = 0xc999f6513f;
  uStack_78 = 0xa5204ee907933b59;
  local_80 = 0xc47127193f921f59;
  uStack_68 = 0xc7712f1997f35109;
  uStack_70 = 0xa4144f7b67c3503c;
                    /* catch() { ... } // from try @ 004b0830 with catch @ 004b2270 */
                    /* catch() { ... } // from try @ 004b07bc with catch @ 004b22a0 */
  if (((DAT_00960560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960560), iVar2 != 0)) {
    FUN_004b2310(&DAT_00961690,&local_80);
                    /* catch() { ... } // from try @ 004b0784 with catch @ 004b22b8 */
                    /* catch() { ... } // from try @ 004b0748 with catch @ 004b22d0 */
    __cxa_atexit(FUN_004b25c8,&DAT_00961690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b07f8 with catch @ 004b2288 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b2310 | FUN_004b2310 */

void FUN_004b2310(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004b069c with catch @ 004b2318 */
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004b0660 with catch @ 004b2330 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004b0628 with catch @ 004b2348 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004b05ec with catch @ 004b2360 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004b05b4 with catch @ 004b2378 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 004b0578 with catch @ 004b2390 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004b0540 with catch @ 004b23a8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004b0504 with catch @ 004b23c0 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004b04cc with catch @ 004b23d8 */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004b0454 with catch @ 004b23dc */
                    /* catch() { ... } // from try @ 004b0410 with catch @ 004b23e0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004b03dc with catch @ 004b23f8 */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004b0398 with catch @ 004b23fc */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004b0364 with catch @ 004b2414 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004b0324 with catch @ 004b242c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004b02ec with catch @ 004b2444 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 004b02b0 with catch @ 004b245c */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 004b0278 with catch @ 004b2474 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004b023c with catch @ 004b248c */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 004b0204 with catch @ 004b24a4 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 004b01c8 with catch @ 004b24bc */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 004b0190 with catch @ 004b24d4 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 004b0154 with catch @ 004b24ec */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 004b011c with catch @ 004b2504 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 004b00e0 with catch @ 004b251c */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* catch() { ... } // from try @ 004b19f8 with catch @ 004b2534 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 004b1728 with catch @ 004b254c */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 004b16b0 with catch @ 004b2564 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 004b1638 with catch @ 004b257c */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
                    /* catch() { ... } // from try @ 004b15c0 with catch @ 004b2594 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
                    /* catch() { ... } // from try @ 004b0da0 with catch @ 004b25ac */
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* catch() { ... } // from try @ 004b0c38 with catch @ 004b25c4 */
  return;
}


/* ELF VA 0x003b25c8 | FUN_004b25c8 */

void FUN_004b25c8(undefined8 *param_1)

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
                    /* catch() { ... } // from try @ 004b0488 with catch @ 004b25dc */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b25e4 | FUN_004b25e4 */

undefined8 FUN_004b25e4(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  pthread_key_t *ppVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  long lVar15;
  long lVar16;
  undefined8 local_80;
  long local_78;
  
                    /* try { // try from 004b25f4 to 005b26ab has its CatchHandler @ 004b25f4
                       catch() { ... } // from try @ 004b25f4 with catch @ 004b25f4
                       catch() { ... } // from try @ 004b28e4 with catch @ 004b25f4
                       catch() { ... } // from try @ 004b29f0 with catch @ 004b25f4 */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  ppVar8 = (pthread_key_t *)FUN_00829130();
  pvVar14 = (void *)*param_1;
  __key = *ppVar8;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar14);
  if (((DAT_00960570 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960570), iVar7 != 0)) {
    FUN_004b2de8();
    FUN_004b2fa8(&DAT_00960d63);
    DAT_00960568 = &DAT_00960d63;
    FUN_00850a04(&DAT_00960570);
  }
  FUN_007a5654(DAT_00960568);
  if (((DAT_00960588 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960588), iVar7 != 0)) {
    FUN_004b2fe4();
    DAT_00960580 = FUN_004b3074(&DAT_00960ad8);
                    /* catch() { ... } // from try @ 004b29e4 with catch @ 004b2a94 */
    FUN_00850a04(&DAT_00960588);
                    /* catch() { ... } // from try @ 004b28d8 with catch @ 004b2aa8 */
  }
  lVar9 = FUN_00823060();
  lVar10 = FUN_00823060();
  if (lVar10 < lVar9 + 60000000000) {
    bVar2 = false;
    lVar10 = 0;
    lVar16 = 0;
    do {
      uVar11 = FUN_0032d030();
                    /* try { // try from 004b26ac to 005b26b3 has its CatchHandler @ 004b2af8 */
      if ((uVar11 & 1) == 0) {
        if (((DAT_009605a0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009605a0), iVar7 != 0)) {
          FUN_004b30c8();
                    /* try { // try from 004b2b30 to 005b2c1f has its CatchHandler @ 004b2b30
                       catch() { ... } // from try @ 004b2b30 with catch @ 004b2b30
                       catch() { ... } // from try @ 004b4da4 with catch @ 004b2b30 */
          FUN_004b32b4(&DAT_00960f9a);
          DAT_00960598 = &DAT_00960f9a;
          FUN_00850a04(&DAT_009605a0);
        }
        FUN_007a5654(DAT_00960598);
        DAT_00960068 = 0;
        goto LAB_004b29b0;
      }
      if (((DAT_009605b8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009605b8), iVar7 != 0)) {
        FUN_004b3318();
        FUN_004b34e4(&DAT_00960daf);
        DAT_009605b0 = &DAT_00960daf;
        FUN_00850a04(&DAT_009605b8);
      }
      lVar12 = FUN_007a6ccc(DAT_009605b0);
      if (lVar12 == 0) {
        FUN_00823060();
        lVar12 = 0;
        lVar13 = 0;
      }
      else {
        if (((DAT_009605d0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009605d0), iVar7 != 0)) {
          FUN_004b352c();
                    /* try { // try from 004b2824 to 005b282f has its CatchHandler @ 004b2ad8 */
          FUN_004b36f8(&DAT_00960dc9);
          DAT_009605c8 = &DAT_00960dc9;
          FUN_00850a04(&DAT_009605d0);
        }
        FUN_007a6f6c(DAT_009605c8);
        lVar13 = FUN_00823060();
        if ((lVar10 == lVar12) &&
           (lVar15 = lVar13 - lVar16, lVar12 = lVar10, lVar13 = lVar16, 499999999 < lVar15)) {
          uVar3 = FUN_0048f95c(lVar10);
          uVar4 = FUN_004916bc(lVar10);
          uVar5 = FUN_003fc798(lVar10);
          uVar6 = FUN_003c928c(lVar10);
          if ((uVar3 & uVar4 & uVar5 & uVar6 & 1) != 0) {
            if (((DAT_009605e8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009605e8), iVar7 != 0)) {
              FUN_004b3740();
              FUN_004b3914(&DAT_00960ed1);
              DAT_009605e0 = &DAT_00960ed1;
              FUN_00850a04(&DAT_009605e8);
            }
            FUN_007a5654(DAT_009605e0);
            goto LAB_004b29b0;
          }
          if (!bVar2) {
            if (((DAT_00960600 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960600), iVar7 != 0)) {
              FUN_004b396c();
              FUN_004b3b60(&DAT_00960ff5);
              DAT_009605f8 = &DAT_00960ff5;
              FUN_00850a04(&DAT_00960600);
            }
            FUN_007a5654(DAT_009605f8);
            if (((DAT_00960618 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960618), iVar7 != 0)) {
              FUN_004b3bd8();
              if (DAT_00961684 != '\0') {
                    /* try { // try from 004b28a8 to 005b28b3 has its CatchHandler @ 004b2ac8 */
                DAT_00961680 = DAT_00961680 ^ 0xe5;
                DAT_00961638 = DAT_00961638 ^ 0xa137e797c9a951e5;
                DAT_00961640 = DAT_00961640 ^ 0xa137e797c9a951e5;
                DAT_00961660 = DAT_00961660 ^ 0xa137e797c9a951e5;
                DAT_00961648 = DAT_00961648 ^ 0xa137e797c9a951e5;
                    /* try { // try from 004b28d8 to 005b28e3 has its CatchHandler @ 004b2aa8 */
                DAT_00961650 = DAT_00961650 ^ 0xa137e797c9a951e5;
                DAT_00961681 = DAT_00961681 ^ 0x51;
                    /* try { // try from 004b28e4 to 005b29e3 has its CatchHandler @ 004b25f4 */
                DAT_00961658 = DAT_00961658 ^ 0xa137e797c9a951e5;
                DAT_00961682 = DAT_00961682 ^ 0xa9;
                DAT_00961668 = DAT_00961668 ^ 0xa137e797c9a951e5;
                DAT_00961670 = DAT_00961670 ^ 0xa137e797c9a951e5;
                DAT_00961678 = DAT_00961678 ^ 0xa137e797c9a951e5;
                DAT_00961684 = '\0';
                DAT_00961683 = DAT_00961683 ^ 0xc9;
              }
              DAT_00960610 = &DAT_00961638;
              FUN_00850a04(&DAT_00960618);
            }
                    /* try { // try from 004b2780 to 005b278b has its CatchHandler @ 004b2ab8 */
            FUN_007b14c0(DAT_00960610,uVar3 & 1,uVar4 & 1,uVar5 & 1,uVar6 & 1);
          }
          bVar2 = true;
        }
      }
      local_80 = 25000000;
      FUN_008290b0(&local_80);
      lVar15 = FUN_00823060();
      lVar10 = lVar12;
      lVar16 = lVar13;
    } while (lVar15 < lVar9 + 60000000000);
  }
                    /* catch() { ... } // from try @ 004b2780 with catch @ 004b2ab8 */
  if (((DAT_00960630 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960630), iVar7 != 0)) {
    FUN_004b3f4c();
                    /* catch() { ... } // from try @ 004b28a8 with catch @ 004b2ac8 */
    FUN_004b4128(&DAT_00960eec);
    DAT_00960628 = &DAT_00960eec;
                    /* catch() { ... } // from try @ 004b2824 with catch @ 004b2ad8 */
    FUN_00850a04(&DAT_00960630);
  }
  FUN_007a5654(DAT_00960628);
  if (((DAT_00960648 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00960648), iVar7 != 0)) {
    FUN_004b418c();
                    /* catch() { ... } // from try @ 004b26ac with catch @ 004b2af8 */
    FUN_004b43dc(&DAT_00961314);
    DAT_00960640 = &DAT_00961314;
    FUN_00850a04(&DAT_00960648);
  }
  FUN_007b14c0(DAT_00960640);
LAB_004b29b0:
  if (param_1 != (undefined8 *)0x0) {
    pvVar14 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar14 != (void *)0x0) {
      FUN_00829300(pvVar14);
      free(pvVar14);
    }
    free(param_1);
  }
                    /* try { // try from 004b29e4 to 005b29ef has its CatchHandler @ 004b2a94 */
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004b29f0 to 005b2b2f has its CatchHandler @ 004b25f4 */
  return 0;
}


/* ELF VA 0x003b2cf0 | FUN_004b2cf0 */

void FUN_004b2cf0(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
                    /* try { // try from 004b2d20 to 005b2d2b has its CatchHandler @ 004b54ec */
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x003b2d4c | FUN_004b2d4c */

undefined * FUN_004b2d4c(void)

{
  int iVar1;
  
                    /* try { // try from 004b2d5c to 005b2d67 has its CatchHandler @ 004b54e8 */
  if (((DAT_00960660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960660), iVar1 != 0)) {
    FUN_004b4428();
                    /* try { // try from 004b2d98 to 005b2da3 has its CatchHandler @ 004b54e4 */
    FUN_004b4614(&DAT_00960fb8);
    DAT_00960658 = &DAT_00960fb8;
    FUN_00850a04(&DAT_00960660);
    return DAT_00960658;
  }
  return DAT_00960658;
}


/* ELF VA 0x003b2de8 | FUN_004b2de8 */

void FUN_004b2de8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004b2e04 to 005b2eab has its CatchHandler @ 004b5500 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7fd0ee48fd70c106;
  local_40 = 0x7eeeff79e86cd900;
  local_30 = 0xdc5e276fa5acc0f;
  if (((DAT_00960578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960578), iVar2 != 0)) {
    FUN_004b2ec8(&DAT_00960d63,&local_40);
    __cxa_atexit(FUN_004b2f98,&DAT_00960d63,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960578);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b2ec8 | FUN_004b2ec8 */

void FUN_004b2ec8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
                    /* try { // try from 004b2ed8 to 005b2ee3 has its CatchHandler @ 004b54dc */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004b2f14 to 005b2f1f has its CatchHandler @ 004b54d8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004b2f50 to 005b2f5b has its CatchHandler @ 004b54d4 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004b2f8c to 005b2f97 has its CatchHandler @ 004b54d0 */
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x003b2f98 | FUN_004b2f98 */

void FUN_004b2f98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b2fa8 | FUN_004b2fa8 */

void FUN_004b2fa8(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 004b2fc8 to 005b2fd3 has its CatchHandler @ 004b54cc */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xdb18b178d05b563;
    *param_1 = *param_1 ^ 0xdb18b178d05b563;
    param_1[2] = param_1[2] ^ 0xdb18b178d05b563;
  }
  return;
}


/* ELF VA 0x003b2fe4 | FUN_004b2fe4 */

void FUN_004b2fe4(void)

{
  int iVar1;
  
  if (((DAT_00960590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960590), iVar1 != 0)) {
                    /* try { // try from 004b3040 to 005b304b has its CatchHandler @ 004b54c4 */
    DAT_00960ae4 = 1;
    DAT_00960ad8 = 0xba54ab22f9c74c96;
    DAT_00960ae0 = 0x95c55887;
    __cxa_atexit(FUN_004b30b8,&DAT_00960ad8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960590);
    return;
  }
                    /* try { // try from 004b3004 to 005b300f has its CatchHandler @ 004b54c8 */
  return;
}


/* ELF VA 0x003b3074 | FUN_004b3074 */

void FUN_004b3074(ulong *param_1)

{
                    /* try { // try from 004b307c to 005b3087 has its CatchHandler @ 004b54c0 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xdf278b5b95b52df3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x95b52df3;
  }
  return;
}


/* ELF VA 0x003b30b8 | FUN_004b30b8 */

void FUN_004b30b8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b30c8 | FUN_004b30c8 */

void FUN_004b30c8(void)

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
  uStack_48 = 0xe4df705f58;
                    /* try { // try from 004b30f4 to 005b30ff has its CatchHandler @ 004b54b8 */
  local_50 = 0x66d0d7d5ca6c475e;
  uStack_3b = 0xbbcb605f4e60fdd7;
  uStack_43 = 0x67eec6;
  uStack_40 = 0xd5da5a5251;
                    /* try { // try from 004b3138 to 005b3143 has its CatchHandler @ 004b54b4 */
  if (((DAT_009605a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009605a8), iVar2 != 0)) {
    FUN_004b31a8(&DAT_00960f9a,&local_50);
    __cxa_atexit(FUN_004b32a0,&DAT_00960f9a,&PTR_LOOP_008764b0);
                    /* try { // try from 004b3174 to 005b317f has its CatchHandler @ 004b54b0 */
    FUN_00850a04(&DAT_009605a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b31a8 | FUN_004b31a8 */

void FUN_004b31a8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004b31b0 to 005b31bb has its CatchHandler @ 004b54ac */
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004b31ec to 005b31fb has its CatchHandler @ 004b54a8 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004b3234 to 005b39ef has its CatchHandler @ 004b5500 */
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


/* ELF VA 0x003b32a0 | FUN_004b32a0 */

void FUN_004b32a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b32b4 | FUN_004b32b4 */

void FUN_004b32b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x158fa3bbaf052b3d;
    *param_1 = *param_1 ^ 0x158fa3bbaf052b3d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbb;
    param_1[2] = param_1[2] ^ 0x158fa3bbaf052b3d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xaf052b3d;
  }
  return;
}


/* ELF VA 0x003b3318 | FUN_004b3318 */

void FUN_004b3318(void)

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
  uStack_48 = 0xc9;
  local_50 = 0xdc2868b977239ed7;
  uStack_3f = 0xbbd83827a17b249e;
  uStack_47 = 0xd46668bc663282;
  uStack_40 = 0xd7;
  if (((DAT_009605c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009605c0), iVar2 != 0)) {
    FUN_004b33f8(&DAT_00960daf,&local_50);
    __cxa_atexit(FUN_004b34d0,&DAT_00960daf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009605c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b33f8 | FUN_004b33f8 */

void FUN_004b33f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b34d0 | FUN_004b34d0 */

void FUN_004b34d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b34e4 | FUN_004b34e4 */

void FUN_004b34e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xb74b09d51541f7bb;
    *param_1 = *param_1 ^ 0xb74b09d51541f7bb;
    param_1[2] = param_1[2] ^ 0xb74b09d51541f7bb;
  }
  return;
}


/* ELF VA 0x003b352c | FUN_004b352c */

void FUN_004b352c(void)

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
  uStack_48 = 0xcd;
  local_50 = 0xe84d20f9d299cd3;
  uStack_3f = 0xbf0a949d17912e9c;
  uStack_47 = 0x6cad20a8c3880;
  uStack_40 = 0xd3;
  if (((DAT_009605d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009605d8), iVar2 != 0)) {
    FUN_004b360c(&DAT_00960dc9,&local_50);
    __cxa_atexit(FUN_004b36e4,&DAT_00960dc9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009605d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b360c | FUN_004b360c */

void FUN_004b360c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b36e4 | FUN_004b36e4 */

void FUN_004b36e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b36f8 | FUN_004b36f8 */

void FUN_004b36f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xbf;
    param_1[1] = param_1[1] ^ 0x65e7b363ff4bf5bf;
    *param_1 = *param_1 ^ 0x65e7b363ff4bf5bf;
    param_1[2] = param_1[2] ^ 0x65e7b363ff4bf5bf;
  }
  return;
}


/* ELF VA 0x003b3740 | FUN_004b3740 */

void FUN_004b3740(void)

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
  uStack_48 = 0x8058;
  local_50 = 0xa3765188817b9642;
  uStack_3e = 0xf35aa0765a818568;
  uStack_46 = 0xa4464c85a87d;
  uStack_40 = 0x966e;
  if (((DAT_009605f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009605f0), iVar2 != 0)) {
    FUN_004b3820(&DAT_00960ed1,&local_50);
    __cxa_atexit(FUN_004b3900,&DAT_00960ed1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009605f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b3820 | FUN_004b3820 */

void FUN_004b3820(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b3900 | FUN_004b3900 */

void FUN_004b3900(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b3914 | FUN_004b3914 */

void FUN_004b3914(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x31;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0xcf2923edf709f331;
    *param_1 = *param_1 ^ 0xcf2923edf709f331;
    param_1[2] = param_1[2] ^ 0xcf2923edf709f331;
  }
  return;
}


/* ELF VA 0x003b396c | FUN_004b396c */

void FUN_004b396c(void)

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
  uStack_48 = 0xea6368d58476;
  local_50 = 0xa72af76e41d3926c;
  uStack_3a = 0x856f52cd9e7ead2a;
  uStack_42 = 0xa01a;
  uStack_40 = 0xfc6745c09240;
  if (((DAT_00960608 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960608), iVar2 != 0)) {
    FUN_004b3a4c(&DAT_00960ff5,&local_50);
    __cxa_atexit(FUN_004b3b4c,&DAT_00960ff5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960608);
                    /* try { // try from 004b3a1c to 005b3a23 has its CatchHandler @ 004b54a4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004b3a48 to 005b3a57 has its CatchHandler @ 004b54a0 */
  __stack_chk_fail();
}


/* ELF VA 0x003b3a4c | FUN_004b3a4c */

void FUN_004b3a4c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004b3a60 to 005b3a8f has its CatchHandler @ 004b54f8 */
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
                    /* try { // try from 004b3b30 to 005b3b3b has its CatchHandler @ 004b53ec */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x003b3b4c | FUN_004b3b4c */

void FUN_004b3b4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b3b60 | FUN_004b3b60 */

void FUN_004b3b60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 004b3b6c to 005b3b77 has its CatchHandler @ 004b53d8 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
                    /* try { // try from 004b3ba8 to 005b3bb3 has its CatchHandler @ 004b53c4 */
    param_1[1] = param_1[1] ^ 0xcb75850b37a1f71f;
    *param_1 = *param_1 ^ 0xcb75850b37a1f71f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x85;
    param_1[2] = param_1[2] ^ 0xcb75850b37a1f71f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x37a1f71f;
  }
  return;
}


/* ELF VA 0x003b3bd8 | FUN_004b3bd8 */

void FUN_004b3bd8(void)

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
  
                    /* try { // try from 004b3be4 to 005b3bef has its CatchHandler @ 004b53b0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xc459c7f3ec942297;
  local_60 = 0xc44195f2ba896b82;
  uStack_48 = 0xaec63dc5;
  uStack_50 = 0xc512dafcbbc62691;
  uStack_3c = 0xc9cd74d8cf5897f6;
  local_44 = 0x840a89fe;
  uStack_40 = 0xacde7181;
  uStack_78 = 0xc052c7cabac23e8a;
  local_80 = 0xe94389f2a0c512be;
  uStack_68 = 0xcf5e83f9acd97195;
  uStack_70 = 0xd44382e4e9d03d97;
                    /* try { // try from 004b3c20 to 005b3c2b has its CatchHandler @ 004b539c */
  if (((DAT_00960620 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960620), iVar2 != 0)) {
                    /* try { // try from 004b3c5c to 005b3c67 has its CatchHandler @ 004b5388 */
    FUN_004b3cc4(&DAT_00961638,&local_80);
    __cxa_atexit(FUN_004b3f34,&DAT_00961638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960620);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b3cc4 | FUN_004b3cc4 */

void FUN_004b3cc4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
                    /* try { // try from 004b3cd4 to 005b3cdf has its CatchHandler @ 004b5360 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004b3d10 to 005b3d1b has its CatchHandler @ 004b534c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004b3d4c to 005b3d57 has its CatchHandler @ 004b5338 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004b3d88 to 005b3d93 has its CatchHandler @ 004b5324 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004b3dbc to 005b3dbf has its CatchHandler @ 004b5310 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 004b3df4 to 005b3df7 has its CatchHandler @ 004b52fc */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 004b3e2c to 005b3e3b has its CatchHandler @ 004b548c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 004b3e68 to 005b3e73 has its CatchHandler @ 004b52e8 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 004b3ea4 to 005b3eaf has its CatchHandler @ 004b52d4 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* try { // try from 004b3ee0 to 005b3eeb has its CatchHandler @ 004b52c0 */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 004b3f1c to 005b3f27 has its CatchHandler @ 004b52ac */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  return;
}


/* ELF VA 0x003b3f34 | FUN_004b3f34 */

void FUN_004b3f34(undefined8 *param_1)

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


/* ELF VA 0x003b3f4c | FUN_004b3f4c */

void FUN_004b3f4c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* try { // try from 004b3f58 to 005b3f63 has its CatchHandler @ 004b5298 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xb49350;
  local_50 = 0xc47ad7a3dca88b56;
  uStack_3d = 0xc19340d840cea4cd;
  uStack_45 = 0xc544c692c9;
  uStack_40 = 0x9e9e59;
  if (((DAT_00960638 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960638), iVar2 != 0)) {
                    /* try { // try from 004b3fd0 to 005b3fdb has its CatchHandler @ 004b5270 */
    FUN_004b402c(&DAT_00960eec,&local_50);
    __cxa_atexit(FUN_004b4114,&DAT_00960eec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960638);
  }
                    /* try { // try from 004b3f94 to 005b3f9f has its CatchHandler @ 004b5284 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b402c | FUN_004b402c */

void FUN_004b402c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004b4048 to 005b4053 has its CatchHandler @ 004b5248 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b4084 to 005b408f has its CatchHandler @ 004b5234 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004b40c0 to 005b40cb has its CatchHandler @ 004b5220 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004b40fc to 005b4107 has its CatchHandler @ 004b520c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x003b4114 | FUN_004b4114 */

void FUN_004b4114(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b4128 | FUN_004b4128 */

void FUN_004b4128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* try { // try from 004b4138 to 005b4143 has its CatchHandler @ 004b51f8 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x35;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe7;
                    /* try { // try from 004b4174 to 005b417f has its CatchHandler @ 004b51e4 */
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0xb725a3cdb9c1e735;
    *param_1 = *param_1 ^ 0xb725a3cdb9c1e735;
    param_1[2] = param_1[2] ^ 0xb725a3cdb9c1e735;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x003b418c | FUN_004b418c */

void FUN_004b418c(void)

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
                    /* try { // try from 004b41b0 to 005b41bb has its CatchHandler @ 004b51d0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa1552814d77e075e;
  local_60 = 0xbf533a05984c1564;
  uStack_48 = 0x1f;
  uStack_50 = 0xb9492c189b405746;
  uStack_3f = 0x3fb952265193461a;
  local_47 = 0xb9073904834604;
  uStack_40 = 0x56;
  if (((DAT_00960650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960650), iVar2 != 0)) {
    FUN_004b4270(&DAT_00961314,&local_60);
                    /* try { // try from 004b4228 to 005b4233 has its CatchHandler @ 004b51a8 */
    __cxa_atexit(FUN_004b43c8,&DAT_00961314,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b41ec to 005b41f7 has its CatchHandler @ 004b51bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b4270 | FUN_004b4270 */

void FUN_004b4270(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004b42a0 to 005b42ab has its CatchHandler @ 004b5180 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004b42dc to 005b42e7 has its CatchHandler @ 004b516c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004b4318 to 005b4323 has its CatchHandler @ 004b5158 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004b4354 to 005b435f has its CatchHandler @ 004b5144 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004b4390 to 005b439b has its CatchHandler @ 004b5130 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003b43c8 | FUN_004b43c8 */

void FUN_004b43c8(undefined8 *param_1)

{
                    /* try { // try from 004b43cc to 005b43d7 has its CatchHandler @ 004b511c */
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b43dc | FUN_004b43dc */

void FUN_004b43dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 004b4408 to 005b4413 has its CatchHandler @ 004b5108 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xcd274971f723773f;
    *param_1 = *param_1 ^ 0xcd274971f723773f;
    param_1[3] = param_1[3] ^ 0xcd274971f723773f;
    param_1[2] = param_1[2] ^ 0xcd274971f723773f;
    param_1[4] = param_1[4] ^ 0xcd274971f723773f;
  }
  return;
}


/* ELF VA 0x003b4428 | FUN_004b4428 */

void FUN_004b4428(void)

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
                    /* try { // try from 004b4444 to 005b444f has its CatchHandler @ 004b50f4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd07bb0c314;
  local_50 = 0x80f497e16eacdb12;
  uStack_3b = 0x8f65aade0583ce80;
  uStack_43 = 0x81ca86;
  uStack_40 = 0xf76e9ace1d;
  if (((DAT_00960668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960668), iVar2 != 0)) {
                    /* try { // try from 004b44b0 to 005b44b3 has its CatchHandler @ 004b50cc */
    FUN_004b4508(&DAT_00960fb8,&local_50);
    __cxa_atexit(FUN_004b4600,&DAT_00960fb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b4480 to 005b448b has its CatchHandler @ 004b50e0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b4508 | FUN_004b4508 */

void FUN_004b4508(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004b4520 to 005b452f has its CatchHandler @ 004b5478 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b455c to 005b4567 has its CatchHandler @ 004b50a4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004b4594 to 005b459f has its CatchHandler @ 004b5090 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004b45c8 to 005b45d7 has its CatchHandler @ 004b5464 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x003b4600 | FUN_004b4600 */

void FUN_004b4600(undefined8 *param_1)

{
                    /* try { // try from 004b4604 to 005b460f has its CatchHandler @ 004b507c */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b4614 | FUN_004b4614 */

void FUN_004b4614(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* try { // try from 004b463c to 005b4647 has its CatchHandler @ 004b5068 */
    param_1[1] = param_1[1] ^ 0xf3abe38f0bc5b771;
    *param_1 = *param_1 ^ 0xf3abe38f0bc5b771;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8f;
    param_1[2] = param_1[2] ^ 0xf3abe38f0bc5b771;
                    /* try { // try from 004b4670 to 005b4673 has its CatchHandler @ 004b5054 */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xbc5b771;
  }
  return;
}


/* ELF VA 0x003b4678 | FUN_004b4678 */

undefined8 FUN_004b4678(void)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong local_b0 [2];
  void *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  byte local_88;
  void *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004b46a8 to 005b46ab has its CatchHandler @ 004b5040 */
                    /* try { // try from 004b4b08 to 005b4b0b has its CatchHandler @ 004b4f00 */
  if (((DAT_00960690 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960690), iVar3 != 0)) {
    FUN_004b5400();
    DAT_00960688 = FUN_004b54d8(&DAT_00960b81);
    FUN_00850a04(&DAT_00960690);
  }
  FUN_007a5654(DAT_00960688);
  local_98 = 0;
                    /* try { // try from 004b46e4 to 005b46ef has its CatchHandler @ 004b502c */
  if ((DAT_00960010 == (long *)0x0) ||
     (iVar3 = (**(code **)(*DAT_00960010 + 0x20))(DAT_00960010,&local_98,0), iVar3 != 0)) {
                    /* try { // try from 004b4b44 to 005b4b4f has its CatchHandler @ 004b4eec */
    if (((DAT_009606a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009606a8), iVar3 != 0)) {
      FUN_004b559c();
      FUN_004b57ec(&DAT_0096133e);
      DAT_009606a0 = &DAT_0096133e;
      FUN_00850a04(&DAT_009606a8);
                    /* try { // try from 004b4b78 to 005b4b87 has its CatchHandler @ 004b5400 */
    }
    FUN_007b1490(DAT_009606a0);
    DAT_00960064 = 0;
    goto LAB_004b4714;
  }
                    /* try { // try from 004b4750 to 005b4753 has its CatchHandler @ 004b5004 */
  if (((DAT_009606c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009606c0), iVar3 != 0)) {
    FUN_004b583c();
    DAT_009606b8 = FUN_004b58c8(&DAT_00960ab8);
    FUN_00850a04(&DAT_009606c0);
                    /* try { // try from 004b4bb4 to 005b4bbf has its CatchHandler @ 004b4ed8 */
  }
  lVar10 = 0;
  lVar5 = 0;
                    /* try { // try from 004b4788 to 005b478b has its CatchHandler @ 004b4ff0 */
  do {
    lVar8 = lVar5;
    uVar4 = FUN_0032d030();
    if ((uVar4 & 1) == 0) {
      DAT_00960064 = 0;
      if (DAT_00960010 != (long *)0x0) {
                    /* try { // try from 004b48a4 to 005b48af has its CatchHandler @ 004b4f8c */
        (**(code **)(*DAT_00960010 + 0x28))();
      }
      goto LAB_004b4714;
    }
    if (((DAT_009606d8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009606d8), iVar3 != 0)) {
      FUN_004b5920();
      FUN_004b5aec(&DAT_00960de3);
                    /* try { // try from 004b4834 to 005b483f has its CatchHandler @ 004b4fb4 */
      DAT_009606d0 = &DAT_00960de3;
      FUN_00850a04(&DAT_009606d8);
    }
                    /* try { // try from 004b47c4 to 005b47cf has its CatchHandler @ 004b4fdc */
    lVar5 = FUN_007a6ccc(DAT_009606d0);
    if (lVar5 == 0) {
      FUN_00823060();
      lVar6 = 0;
      lVar5 = 0;
LAB_004b479c:
      local_b0[0] = 25000000;
      FUN_008290b0(local_b0);
      lVar8 = 0;
      lVar10 = lVar6;
    }
    else {
      if (((DAT_009606f0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009606f0), iVar3 != 0)) {
        FUN_004b5b38();
                    /* try { // try from 004b486c to 005b4877 has its CatchHandler @ 004b4fa0 */
        FUN_004b5d04(&DAT_00960dfd);
        DAT_009606e8 = &DAT_00960dfd;
        FUN_00850a04(&DAT_009606f0);
      }
      FUN_007a6f6c(DAT_009606e8);
      lVar6 = FUN_00823060();
      if ((lVar8 != lVar5) ||
         (lVar9 = lVar6 - lVar10, lVar6 = lVar10, lVar5 = lVar8, lVar9 < 500000000))
      goto LAB_004b479c;
    }
  } while (lVar8 == 0);
  DAT_0095fff0 = lVar8;
  if (((DAT_00960708 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960708), iVar3 != 0)) {
    FUN_004b5d50();
    DAT_00960700 = FUN_004b5e28(&DAT_00960b92);
                    /* try { // try from 004b4bec to 005b4bf7 has its CatchHandler @ 004b4ec4 */
    FUN_00850a04(&DAT_00960708);
  }
  FUN_007a5654(DAT_00960700);
  local_b0[0] = 0;
  local_b0[1] = 0;
                    /* try { // try from 004b48dc to 005b48e7 has its CatchHandler @ 004b4f78 */
  local_a0 = (void *)0x0;
  uVar4 = FUN_00319aa4(local_b0);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 004b4a60 to 005b4a63 has its CatchHandler @ 004b4f3c */
    FUN_0032cb04(local_b0);
    FUN_007ac5cc();
    FUN_004916bc(DAT_0095fff0);
    if (((DAT_00960720 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960720), iVar3 != 0)) {
      FUN_004b5eec();
                    /* try { // try from 004b4c24 to 005b4c2f has its CatchHandler @ 004b4eb0 */
      if (DAT_009615e5 != '\0') {
        DAT_009615e5 = '\0';
        DAT_009615e0 = DAT_009615e0 ^ 0x7f;
        DAT_009615a8 = DAT_009615a8 ^ 0xab9d3987870b757f;
        DAT_009615b0 = DAT_009615b0 ^ 0xab9d3987870b757f;
                    /* try { // try from 004b4c5c to 005b4c67 has its CatchHandler @ 004b4e9c */
        DAT_009615b8 = DAT_009615b8 ^ 0xab9d3987870b757f;
        DAT_009615c0 = DAT_009615c0 ^ 0xab9d3987870b757f;
        DAT_009615e1 = DAT_009615e1 ^ 0x75;
        DAT_009615e2 = DAT_009615e2 ^ 0xb;
        DAT_009615c8 = DAT_009615c8 ^ 0xab9d3987870b757f;
        DAT_009615d0 = DAT_009615d0 ^ 0xab9d3987870b757f;
        DAT_009615d8 = DAT_009615d8 ^ 0xab9d3987870b757f;
        DAT_009615e3 = DAT_009615e3 ^ 0x87;
        DAT_009615e4 = DAT_009615e4 ^ 0x87;
                    /* try { // try from 004b4cac to 005b4cb7 has its CatchHandler @ 004b4e88 */
      }
      DAT_00960718 = &DAT_009615a8;
      FUN_00850a04(&DAT_00960720);
    }
                    /* try { // try from 004b4a98 to 005b4a9b has its CatchHandler @ 004b4f28 */
    pvVar1 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      pvVar1 = local_a0;
    }
    FUN_007b14c0(DAT_00960718,pvVar1);
LAB_004b4aa8:
    DAT_00960064 = 0;
LAB_004b4ab4:
    if (DAT_00960010 != (long *)0x0) {
      (**(code **)(*DAT_00960010 + 0x28))();
    }
  }
  else {
    uVar4 = FUN_0032d030();
    if ((uVar4 & 1) == 0) goto LAB_004b4aa8;
    DAT_00960064 = 3;
                    /* try { // try from 004b4914 to 005b491f has its CatchHandler @ 004b4f64 */
    DAT_0095fff8 = DAT_0095fff0 + 0x3ae7ab8;
    FUN_007a5420();
    if (((DAT_00960738 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960738), iVar3 != 0)) {
      FUN_004b61e8();
                    /* try { // try from 004b4cec to 005b4cf7 has its CatchHandler @ 004b4e74 */
      DAT_00960730 = FUN_004b62c0(&DAT_00960ba3);
      FUN_00850a04(&DAT_00960738);
    }
    FUN_007a5654(DAT_00960730);
    FUN_0034d448();
                    /* try { // try from 004b494c to 005b4957 has its CatchHandler @ 004b4f50 */
    uVar7 = FUN_0086ab34(0x20);
    FUN_0034bdc4();
    DAT_0095ffd0 = uVar7;
    if (((DAT_00960750 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960750), iVar3 != 0)) {
                    /* try { // try from 004b4d24 to 005b4d2f has its CatchHandler @ 004b4e60 */
      FUN_004b6384();
      FUN_004b6520(&DAT_00960c5e);
      DAT_00960748 = &DAT_00960c5e;
      FUN_00850a04(&DAT_00960750);
    }
    FUN_007a5654(DAT_00960748);
                    /* try { // try from 004b4980 to 005b498f has its CatchHandler @ 004b5450 */
    uVar7 = FUN_0086ab34(0xf0);
    FUN_003767a8();
    DAT_0095ffd8 = uVar7;
    lVar10 = FUN_00376c98(uVar7);
    FUN_003501e8(*(int *)(lVar10 + 0xd8) != 0);
    uVar7 = FUN_0086ab34(0x18);
                    /* try { // try from 004b49b8 to 005b49c7 has its CatchHandler @ 004b543c */
    thunk_FUN_00351060();
    DAT_0095ffe0 = uVar7;
    FUN_00425e1c();
    FUN_0040ca10();
    lVar10 = FUN_00376c98(DAT_0095ffd8);
    if (*(int *)(lVar10 + 0xc) != 0) {
      FUN_003623ac();
    }
    FUN_003789e0();
    FUN_00377e1c(auStack_90,DAT_0095fff8);
                    /* try { // try from 004b49f0 to 005b49ff has its CatchHandler @ 004b5428 */
    FUN_00394450(auStack_90);
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
                    /* try { // try from 004b4d5c to 005b4d67 has its CatchHandler @ 004b4e4c */
    if (((DAT_00960768 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960768), iVar3 != 0)) {
      FUN_004b6574();
      FUN_004b6704(&DAT_00960be8);
      DAT_00960760 = &DAT_00960be8;
      FUN_00850a04(&DAT_00960768);
                    /* try { // try from 004b4d98 to 005b4da3 has its CatchHandler @ 004b4e38 */
    }
    FUN_007a5654(DAT_00960760);
    uVar4 = FUN_004ba2f8();
                    /* try { // try from 004b4a28 to 005b4a37 has its CatchHandler @ 004b5414 */
    if ((uVar4 & 1) != 0) {
      FUN_004b5190();
      FUN_007a5654();
      uVar4 = FUN_00491c5c();
      if ((uVar4 & 1) == 0) goto LAB_004b4adc;
      DAT_00960064 = 4;
      FUN_004b522c();
      FUN_007a5654();
      FUN_007a5748();
      FUN_004b52c8();
      FUN_007b1490();
      goto LAB_004b4ab4;
    }
LAB_004b4adc:
    DAT_00960064 = 5;
    if (DAT_00960010 != (long *)0x0) {
      (**(code **)(*DAT_00960010 + 0x28))();
    }
  }
  if ((local_b0[0] & 1) != 0) {
                    /* try { // try from 004b4ad0 to 005b4ad3 has its CatchHandler @ 004b4f14 */
    free(local_a0);
  }
LAB_004b4714:
                    /* try { // try from 004b4718 to 005b471b has its CatchHandler @ 004b5018 */
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


/* ELF VA 0x003b4f1c | FUN_004b4f1c */

void FUN_004b4f1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004b4a98 with catch @ 004b4f28 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004b4a60 with catch @ 004b4f3c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004b494c with catch @ 004b4f50 */
  uStack_48 = 0x4d31a8637b5aa716;
  local_50 = 0x5335ae733468b52c;
  uStack_38 = 0x4e2fba6e7b73a516;
  uStack_40 = 0x5532fd622f66b41e;
  local_30 = 0x5b63b205;
                    /* catch() { ... } // from try @ 004b4914 with catch @ 004b4f64 */
                    /* catch() { ... } // from try @ 004b48a4 with catch @ 004b4f8c */
  if (((DAT_00960680 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960680), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004b486c with catch @ 004b4fa0 */
    FUN_004b5004(&DAT_009611b2,&local_50);
                    /* catch() { ... } // from try @ 004b4834 with catch @ 004b4fb4 */
    __cxa_atexit(FUN_004b5134,&DAT_009611b2,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004b47fc with catch @ 004b4fc8 */
    FUN_00850a04(&DAT_00960680);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b48dc with catch @ 004b4f78 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5004 | FUN_004b5004 */

void FUN_004b5004(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004b4718 with catch @ 004b5018 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004b46e4 with catch @ 004b502c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004b46a8 with catch @ 004b5040 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004b4670 with catch @ 004b5054 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004b463c with catch @ 004b5068 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004b4604 with catch @ 004b507c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004b4594 with catch @ 004b5090 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004b455c with catch @ 004b50a4 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 004b44ec with catch @ 004b50b8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004b44b0 with catch @ 004b50cc */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004b4480 with catch @ 004b50e0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004b4444 with catch @ 004b50f4 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004b4408 with catch @ 004b5108 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 004b43cc with catch @ 004b511c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004b4390 with catch @ 004b5130 */
  return;
}


/* ELF VA 0x003b5134 | FUN_004b5134 */

void FUN_004b5134(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 004b4354 with catch @ 004b5144 */
  return;
}


/* ELF VA 0x003b5148 | FUN_004b5148 */

void FUN_004b5148(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
                    /* catch() { ... } // from try @ 004b4318 with catch @ 004b5158 */
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* catch() { ... } // from try @ 004b42dc with catch @ 004b516c */
                    /* catch() { ... } // from try @ 004b42a0 with catch @ 004b5180 */
    param_1[1] = param_1[1] ^ 0x2141dd075b07d777;
    *param_1 = *param_1 ^ 0x2141dd075b07d777;
    param_1[3] = param_1[3] ^ 0x2141dd075b07d777;
    param_1[2] = param_1[2] ^ 0x2141dd075b07d777;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x5b07d777;
  }
  return;
}


/* ELF VA 0x003b5190 | FUN_004b5190 */

undefined8 FUN_004b5190(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004b4264 with catch @ 004b5194 */
                    /* catch() { ... } // from try @ 004b4228 with catch @ 004b51a8 */
                    /* catch() { ... } // from try @ 004b41b0 with catch @ 004b51d0 */
  if (((DAT_00960780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960780), iVar1 != 0)) {
    FUN_004b674c();
                    /* catch() { ... } // from try @ 004b4174 with catch @ 004b51e4 */
    DAT_00960778 = FUN_004b6824(&DAT_00960bb4);
                    /* catch() { ... } // from try @ 004b4138 with catch @ 004b51f8 */
    FUN_00850a04(&DAT_00960780);
                    /* catch() { ... } // from try @ 004b40fc with catch @ 004b520c */
    return DAT_00960778;
  }
                    /* catch() { ... } // from try @ 004b41ec with catch @ 004b51bc */
  return DAT_00960778;
}


/* ELF VA 0x003b522c | FUN_004b522c */

undefined8 FUN_004b522c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004b4084 with catch @ 004b5234 */
                    /* catch() { ... } // from try @ 004b4048 with catch @ 004b5248 */
                    /* catch() { ... } // from try @ 004b3fd0 with catch @ 004b5270 */
  if (((DAT_00960798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960798), iVar1 != 0)) {
    FUN_004b68e8();
    DAT_00960790 = FUN_004b69c0(&DAT_00960bc5);
                    /* catch() { ... } // from try @ 004b3f94 with catch @ 004b5284 */
    FUN_00850a04(&DAT_00960798);
                    /* catch() { ... } // from try @ 004b3f58 with catch @ 004b5298 */
                    /* catch() { ... } // from try @ 004b3f1c with catch @ 004b52ac */
    return DAT_00960790;
  }
                    /* catch() { ... } // from try @ 004b400c with catch @ 004b525c */
  return DAT_00960790;
}


/* ELF VA 0x003b52c8 | FUN_004b52c8 */

undefined * FUN_004b52c8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004b3ea4 with catch @ 004b52d4 */
  if (((DAT_009607b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009607b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004b3dbc with catch @ 004b5310 */
    FUN_004b6a84();
    FUN_004b6c9c(&DAT_0096116b);
                    /* catch() { ... } // from try @ 004b3d88 with catch @ 004b5324 */
    DAT_009607a8 = &DAT_0096116b;
    FUN_00850a04(&DAT_009607b0);
                    /* catch() { ... } // from try @ 004b3d4c with catch @ 004b5338 */
    return DAT_009607a8;
  }
                    /* catch() { ... } // from try @ 004b3e68 with catch @ 004b52e8 */
                    /* catch() { ... } // from try @ 004b3df4 with catch @ 004b52fc */
  return DAT_009607a8;
}


/* ELF VA 0x003b5364 | FUN_004b5364 */

undefined * FUN_004b5364(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004b3c98 with catch @ 004b5374 */
                    /* catch() { ... } // from try @ 004b3c20 with catch @ 004b539c */
  if (((DAT_009607c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009607c8), iVar1 != 0)) {
    FUN_004b6ce4();
                    /* catch() { ... } // from try @ 004b3be4 with catch @ 004b53b0 */
    FUN_004b6eb0(&DAT_00960e17);
                    /* catch() { ... } // from try @ 004b3ba8 with catch @ 004b53c4 */
    DAT_009607c0 = &DAT_00960e17;
    FUN_00850a04(&DAT_009607c8);
                    /* catch() { ... } // from try @ 004b3b6c with catch @ 004b53d8 */
    return DAT_009607c0;
  }
                    /* catch() { ... } // from try @ 004b3c5c with catch @ 004b5388 */
  return DAT_009607c0;
}


/* ELF VA 0x003b5400 | FUN_004b5400 */

void FUN_004b5400(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 004b4a28 with catch @ 004b5414 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004b49f0 with catch @ 004b5428 */
  uStack_38 = 0xe9031815a3b2d5db;
  local_40 = 0x88030912b9b880c9;
                    /* catch() { ... } // from try @ 004b49b8 with catch @ 004b543c */
                    /* catch() { ... } // from try @ 004b45c8 with catch @ 004b5464 */
  if (((DAT_00960698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960698), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004b4520 with catch @ 004b5478 */
    FUN_004b5500(&DAT_00960b81,&local_40);
                    /* catch() { ... } // from try @ 004b3e2c with catch @ 004b548c */
    __cxa_atexit(FUN_004b5590,&DAT_00960b81,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004b3a48 with catch @ 004b54a0 */
                    /* catch() { ... } // from try @ 004b3a1c with catch @ 004b54a4 */
    FUN_00850a04(&DAT_00960698);
                    /* catch() { ... } // from try @ 004b31ec with catch @ 004b54a8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b4980 with catch @ 004b5450 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004b2f50 with catch @ 004b54d4 */
  __stack_chk_fail();
}


/* ELF VA 0x003b54d8 | FUN_004b54d8 */

void FUN_004b54d8(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004b2ed8 with catch @ 004b54dc */
                    /* catch() { ... } // from try @ 004b2dd4 with catch @ 004b54e0 */
  if ((char)param_1[2] != '\0') {
                    /* catch() { ... } // from try @ 004b2d98 with catch @ 004b54e4 */
                    /* catch() { ... } // from try @ 004b2d5c with catch @ 004b54e8 */
                    /* catch() { ... } // from try @ 004b2d20 with catch @ 004b54ec */
    *(undefined1 *)(param_1 + 2) = 0;
                    /* catch() { ... } // from try @ 004b2ce4 with catch @ 004b54f0 */
                    /* catch() { ... } // from try @ 004b2c20 with catch @ 004b54f4 */
                    /* catch() { ... } // from try @ 004b3a60 with catch @ 004b54f8 */
    param_1[1] = param_1[1] ^ 0xe9717d61cdd7efab;
    *param_1 = *param_1 ^ 0xe9717d61cdd7efab;
  }
                    /* catch() { ... } // from try @ 004b2c24 with catch @ 004b54fc */
  return;
}


/* ELF VA 0x003b5500 | FUN_004b5500 */

void FUN_004b5500(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b5590 | FUN_004b5590 */

void FUN_004b5590(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003b559c | FUN_004b559c */

void FUN_004b559c(void)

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
  uStack_58 = 0x9bb006dfe7dedf72;
  local_60 = 0x87f303ceffd69e5b;
  uStack_48 = 0x7c;
  uStack_50 = 0x81a714dffcd09d3d;
                    /* try { // try from 004b55d8 to 005b57ab has its CatchHandler @ 004b55d8
                       catch() { ... } // from try @ 004b55d8 with catch @ 004b55d8
                       catch() { ... } // from try @ 004b57f0 with catch @ 004b55d8 */
  uStack_3f = 0x1dbe852d8bfccbdf;
  local_47 = 0x92b615c3e79f8f;
  uStack_40 = 0x79;
  if (((DAT_009606b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009606b0), iVar2 != 0)) {
    FUN_004b5680(&DAT_0096133e,&local_60);
    __cxa_atexit(FUN_004b57d8,&DAT_0096133e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009606b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5680 | FUN_004b5680 */

void FUN_004b5680(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004b57ac to 005b57b7 has its CatchHandler @ 004b5828 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003b57d8 | FUN_004b57d8 */

void FUN_004b57d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
                    /* try { // try from 004b57e4 to 005b57ef has its CatchHandler @ 004b5810 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b57ec | FUN_004b57ec */

void FUN_004b57ec(ulong *param_1)

{
                    /* try { // try from 004b57f0 to 005b583f has its CatchHandler @ 004b55d8 */
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* catch() { ... } // from try @ 004b57e4 with catch @ 004b5810 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* catch() { ... } // from try @ 004b57ac with catch @ 004b5828 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x1d;
    param_1[1] = param_1[1] ^ 0xf3d367ab93bfff1d;
    *param_1 = *param_1 ^ 0xf3d367ab93bfff1d;
    param_1[3] = param_1[3] ^ 0xf3d367ab93bfff1d;
    param_1[2] = param_1[2] ^ 0xf3d367ab93bfff1d;
    param_1[4] = param_1[4] ^ 0xf3d367ab93bfff1d;
  }
  return;
}


/* ELF VA 0x003b583c | FUN_004b583c */

void FUN_004b583c(void)

{
  int iVar1;
  
                    /* try { // try from 004b5840 to 005b58df has its CatchHandler @ 004b5840
                       catch(type#1 @ 00000000) { ... } // from try @ 004b5840 with catch @ 004b5840
                       catch(type#1 @ 00000000) { ... } // from try @ 004b5904 with catch @ 004b5840
                       catch(type#1 @ 00000000) { ... } // from try @ 004b59dc with catch @ 004b5840
                        */
  if (((DAT_009606c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009606c8), iVar1 != 0)) {
    DAT_00960ac2 = 1;
    DAT_00960ab8 = 0x34c391c01792fab3;
    DAT_00960ac0 = 0x95a1;
    __cxa_atexit(FUN_004b5910,&DAT_00960ab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009606c8);
    return;
  }
  return;
}


/* ELF VA 0x003b58c8 | FUN_004b58c8 */

void FUN_004b58c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004b58e0 to 005b58e7 has its CatchHandler @ 004b5984 */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 004b58fc to 005b5903 has its CatchHandler @ 004b5988 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
                    /* try { // try from 004b5904 to 005b59cf has its CatchHandler @ 004b5840 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x95;
    *param_1 = *param_1 ^ 0x55b1e5b363fd95d1;
  }
  return;
}


/* ELF VA 0x003b5910 | FUN_004b5910 */

void FUN_004b5910(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b5920 | FUN_004b5920 */

void FUN_004b5920(void)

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
  uStack_48 = 0xd5;
  local_50 = 0xce4aa67123b748cb;
  uStack_3f = 0xa7ca5ae9692fb048;
  uStack_47 = 0xc604a67432a654;
  uStack_40 = 0xcb;
  if (((DAT_009606e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009606e0), iVar2 != 0)) {
    FUN_004b5a00(&DAT_00960de3,&local_50);
    __cxa_atexit(FUN_004b5ad8,&DAT_00960de3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009606e0);
                    /* try { // try from 004b59d0 to 005b59d3 has its CatchHandler @ 004b59d4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004b58e0 with catch @ 004b5984
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004b58fc with catch @ 004b5988
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5a00 | FUN_004b5a00 */

void FUN_004b5a00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b5ad8 | FUN_004b5ad8 */

void FUN_004b5ad8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b5aec | FUN_004b5aec */

void FUN_004b5aec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xa529c71d41d521a7;
    *param_1 = *param_1 ^ 0xa529c71d41d521a7;
    param_1[2] = param_1[2] ^ 0xa529c71d41d521a7;
  }
  return;
}


/* ELF VA 0x003b5b38 | FUN_004b5b38 */

void FUN_004b5b38(void)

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
  uStack_48 = 0x45;
  local_50 = 0xa8ccb41727c1345b;
  uStack_3f = 0x37acdcfb0f2bc634;
  uStack_47 = 0xa082b41236d028;
  uStack_40 = 0x5b;
  if (((DAT_009606f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009606f8), iVar2 != 0)) {
    FUN_004b5c18(&DAT_00960dfd,&local_50);
    __cxa_atexit(FUN_004b5cf0,&DAT_00960dfd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009606f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5c18 | FUN_004b5c18 */

void FUN_004b5c18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b5cf0 | FUN_004b5cf0 */

void FUN_004b5cf0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b5d04 | FUN_004b5d04 */

void FUN_004b5d04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x37;
    param_1[1] = param_1[1] ^ 0xc3afd57b45a35d37;
    *param_1 = *param_1 ^ 0xc3afd57b45a35d37;
    param_1[2] = param_1[2] ^ 0xc3afd57b45a35d37;
  }
  return;
}


/* ELF VA 0x003b5d50 | FUN_004b5d50 */

void FUN_004b5d50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe383209f16905940;
  local_40 = 0x818e29a412925478;
  if (((DAT_00960710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960710), iVar2 != 0)) {
    FUN_004b5e50(&DAT_00960b92,&local_40);
    __cxa_atexit(FUN_004b5ee0,&DAT_00960b92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960710);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5e28 | FUN_004b5e28 */

void FUN_004b5e28(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe3e745fb77ff351f;
    *param_1 = *param_1 ^ 0xe3e745fb77ff351f;
  }
  return;
}


/* ELF VA 0x003b5e50 | FUN_004b5e50 */

void FUN_004b5e50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b5ee0 | FUN_004b5ee0 */

void FUN_004b5ee0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003b5eec | FUN_004b5eec */

void FUN_004b5eec(void)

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
  uStack_68 = 0xcef958e8eb2b2806;
  local_70 = 0xdff44bf2e46e0624;
  uStack_58 = 0xcaf950ebe67d5506;
  uStack_60 = 0xd9fc4be5ee67551b;
  uStack_48 = 0xe5a76f1013;
  local_50 = 0xc2fc5fa7e9641c0b;
  uStack_3b = 0x87f42e5545d8f656;
  uStack_43 = 0xc4fb5c;
  uStack_40 = 0xe8ef2b100d;
  if (((DAT_00960728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960728), iVar2 != 0)) {
    FUN_004b5fd8(&DAT_009615a8,&local_70);
    __cxa_atexit(FUN_004b61d0,&DAT_009615a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b5fd8 | FUN_004b5fd8 */

void FUN_004b5fd8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b61d0 | FUN_004b61d0 */

void FUN_004b61d0(undefined8 *param_1)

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


/* ELF VA 0x003b61e8 | FUN_004b61e8 */

void FUN_004b61e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc7f6d85970e25993;
  local_40 = 0xa6ebc54e71ec0c81;
  if (((DAT_00960740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960740), iVar2 != 0)) {
    FUN_004b62e8(&DAT_00960ba3,&local_40);
    __cxa_atexit(FUN_004b6378,&DAT_00960ba3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b62c0 | FUN_004b62c0 */

void FUN_004b62c0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xc799b13d058363e3;
    *param_1 = *param_1 ^ 0xc799b13d058363e3;
  }
  return;
}


/* ELF VA 0x003b62e8 | FUN_004b62e8 */

void FUN_004b62e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b6378 | FUN_004b6378 */

void FUN_004b6378(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003b6384 | FUN_004b6384 */

void FUN_004b6384(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4ebf05b2f84f25;
  local_40 = 0xe255bf02a3e41a37;
  uStack_31 = 0x8b0632ed;
  if (((DAT_00960758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960758), iVar2 != 0)) {
    FUN_004b6468(&DAT_00960c5e,&local_40);
    __cxa_atexit(FUN_004b6510,&DAT_00960c5e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960758);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b6468 | FUN_004b6468 */

void FUN_004b6468(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b6510 | FUN_004b6510 */

void FUN_004b6510(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003b6520 | FUN_004b6520 */

void FUN_004b6520(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x55;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x75;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x8b;
    param_1[1] = param_1[1] ^ 0x8327cb71d78b7555;
    *param_1 = *param_1 ^ 0x8327cb71d78b7555;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x003b6574 | FUN_004b6574 */

void FUN_004b6574(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x14211ea5d22f17d5;
  local_40 = 0x103b09a2c73042c7;
  local_30 = 0x2dd6;
                    /* catch() { ... } // from try @ 004b667c with catch @ 004b65f0 */
  if (((DAT_00960770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960770), iVar2 != 0)) {
    FUN_004b6654(&DAT_00960be8,&local_40);
    __cxa_atexit(FUN_004b66f4,&DAT_00960be8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b6654 | FUN_004b6654 */

void FUN_004b6654(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004b666c to 005b667b has its CatchHandler @ 004b66a8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004b667c to 005b66d3 has its CatchHandler @ 004b65f0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004b666c with catch @ 004b66a8 */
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


/* ELF VA 0x003b66f4 | FUN_004b66f4 */

void FUN_004b66f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003b6704 | FUN_004b6704 */

void FUN_004b6704(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x71497dd1b35f2da5;
    *param_1 = *param_1 ^ 0x71497dd1b35f2da5;
  }
  return;
}


/* ELF VA 0x003b674c | FUN_004b674c */

void FUN_004b674c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x958dc2c86bfd5b5;
  local_40 = 0x6859c3309db880a7;
  if (((DAT_00960788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960788), iVar2 != 0)) {
    FUN_004b684c(&DAT_00960bb4,&local_40);
    __cxa_atexit(FUN_004b68dc,&DAT_00960bb4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004b68ac with catch @ 004b6820 */
  __stack_chk_fail();
}


/* ELF VA 0x003b6824 | FUN_004b6824 */

void FUN_004b6824(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x92bb743e9d7efc5;
    *param_1 = *param_1 ^ 0x92bb743e9d7efc5;
  }
  return;
}


/* ELF VA 0x003b684c | FUN_004b684c */

void FUN_004b684c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004b689c to 005b68ab has its CatchHandler @ 004b68d8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 004b68ac to 005b6903 has its CatchHandler @ 004b6820 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004b689c with catch @ 004b68d8 */
  return;
}


/* ELF VA 0x003b68dc | FUN_004b68dc */

void FUN_004b68dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003b68e8 | FUN_004b68e8 */

void FUN_004b68e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x157a45ea6c373d6f;
  local_40 = 0x747155f87d2a687d;
  if (((DAT_009607a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009607a0), iVar2 != 0)) {
    FUN_004b69e8(&DAT_00960bc5,&local_40);
    __cxa_atexit(FUN_004b6a78,&DAT_00960bc5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009607a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b69c0 | FUN_004b69c0 */

void FUN_004b69c0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x1503218b0945071f;
    *param_1 = *param_1 ^ 0x1503218b0945071f;
  }
  return;
}


/* ELF VA 0x003b69e8 | FUN_004b69e8 */

void FUN_004b69e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004b6a80 with catch @ 004b69fc */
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
                    /* try { // try from 004b6a70 to 005b6a7f has its CatchHandler @ 004b6aac */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x003b6a78 | FUN_004b6a78 */

void FUN_004b6a78(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 004b6a80 to 005b6ad7 has its CatchHandler @ 004b69fc */
  return;
}


/* ELF VA 0x003b6a84 | FUN_004b6a84 */

void FUN_004b6a84(void)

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
                    /* catch() { ... } // from try @ 004b6a70 with catch @ 004b6aac */
  uStack_48 = 0xbacfc2a227467786;
  local_50 = 0xf3dad1aa214d70a3;
  uStack_38 = 0xaacfcfbe355c6a8a;
  uStack_40 = 0xb0c0d6b8734b7c95;
  local_30 = 0x19ce;
  if (((DAT_009607b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009607b8), iVar2 != 0)) {
    FUN_004b6b68(&DAT_0096116b,&local_50);
    __cxa_atexit(FUN_004b6c88,&DAT_0096116b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009607b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b6b68 | FUN_004b6b68 */

void FUN_004b6b68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b6c88 | FUN_004b6c88 */

void FUN_004b6c88(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b6c9c | FUN_004b6c9c */

void FUN_004b6c9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xef;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x19;
    param_1[1] = param_1[1] ^ 0xd3a3a3cb532f19ef;
    *param_1 = *param_1 ^ 0xd3a3a3cb532f19ef;
    param_1[3] = param_1[3] ^ 0xd3a3a3cb532f19ef;
    param_1[2] = param_1[2] ^ 0xd3a3a3cb532f19ef;
  }
  return;
}


/* ELF VA 0x003b6ce4 | FUN_004b6ce4 */

void FUN_004b6ce4(void)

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
  uStack_48 = 0x51;
  local_50 = 0xbdeafd86e569e87f;
  uStack_3f = 0x33f9f6e38ef66da1;
  uStack_47 = 0xfce1fb94e364ee;
  uStack_40 = 0x43;
  if (((DAT_009607d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009607d0), iVar2 != 0)) {
    FUN_004b6dc4(&DAT_00960e17,&local_50);
    __cxa_atexit(FUN_004b6e9c,&DAT_00960e17,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009607d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b6dc4 | FUN_004b6dc4 */

void FUN_004b6dc4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b6e9c | FUN_004b6e9c */

void FUN_004b6e9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b6eb0 | FUN_004b6eb0 */

void FUN_004b6eb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x33;
    param_1[1] = param_1[1] ^ 0x9d938fe7970b8133;
    *param_1 = *param_1 ^ 0x9d938fe7970b8133;
    param_1[2] = param_1[2] ^ 0x9d938fe7970b8133;
  }
  return;
}


/* ELF VA 0x003b6ef8 | FUN_004b6ef8 */

void FUN_004b6ef8(void)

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
  uStack_48 = 0x2dbd1fc52f244f1c;
  local_50 = 0x2da118c160165d26;
  uStack_38 = 0x2d469595a09;
  uStack_40 = 0x3eb019d6501d5e18;
  local_32 = 0x3ab9;
  uStack_30 = 0x6bd12a590519;
  if (((DAT_009607e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009607e8), iVar2 != 0)) {
    FUN_004b6fdc(&DAT_00961271,&local_50);
    __cxa_atexit(FUN_004b711c,&DAT_00961271,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009607e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b6fdc | FUN_004b6fdc */

void FUN_004b6fdc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b711c | FUN_004b711c */

void FUN_004b711c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b7130 | FUN_004b7130 */

void FUN_004b7130(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x5fd56bb50f793f7d;
    *param_1 = *param_1 ^ 0x5fd56bb50f793f7d;
    param_1[3] = param_1[3] ^ 0x5fd56bb50f793f7d;
    param_1[2] = param_1[2] ^ 0x5fd56bb50f793f7d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xf793f7d;
  }
  return;
}


/* ELF VA 0x003b7198 | FUN_004b7198 */

void FUN_004b7198(void)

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
  uStack_48 = 0xae73d960d3d88b;
  local_50 = 0xd4a274b06dcedf90;
  uStack_39 = 0xc175866dd5d08dd2;
  uStack_41 = 0xce;
  uStack_40 = 0x9e61826bd3c28d;
  if (((DAT_00960800 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960800), iVar2 != 0)) {
    FUN_004b727c(&DAT_00961080,&local_50);
    __cxa_atexit(FUN_004b7384,&DAT_00961080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960800);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b727c | FUN_004b727c */

void FUN_004b727c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b7384 | FUN_004b7384 */

void FUN_004b7384(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b7398 | FUN_004b7398 */

void FUN_004b7398(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x11;
    param_1[1] = param_1[1] ^ 0xa1c111e319a7b1f9;
    *param_1 = *param_1 ^ 0xa1c111e319a7b1f9;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0xa1c111e319a7b1f9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x19a7b1f9;
  }
  return;
}


/* ELF VA 0x003b7414 | FUN_004b7414 */

void FUN_004b7414(void)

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
  uStack_48 = 0x767a61bf0a2dd25f;
  local_50 = 0x60786cd60730d544;
  uStack_38 = 0x717e79f51a32c872;
  uStack_40 = 0x717a6cf71b2de446;
  local_30 = 0x2d;
  if (((DAT_00960818 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960818), iVar2 != 0)) {
    FUN_004b74f8(&DAT_00961126,&local_50);
    __cxa_atexit(FUN_004b7610,&DAT_00961126,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960818);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b74f8 | FUN_004b74f8 */

void FUN_004b74f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b7610 | FUN_004b7610 */

void FUN_004b7610(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b7624 | FUN_004b7624 */

void FUN_004b7624(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x151b09857359bb2d;
    *param_1 = *param_1 ^ 0x151b09857359bb2d;
    param_1[3] = param_1[3] ^ 0x151b09857359bb2d;
    param_1[2] = param_1[2] ^ 0x151b09857359bb2d;
  }
  return;
}


/* ELF VA 0x003b7660 | FUN_004b7660 */

void FUN_004b7660(void)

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
  uStack_48 = 0x265478daa5e53292;
  local_50 = 0xd5669ceaea01cb0;
  uStack_38 = 0x57fdebdb50680;
  uStack_40 = 0xa1f7fdaa8b7079f;
  local_31 = 0xc51cce59;
  if (((DAT_00960830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960830), iVar2 != 0)) {
    FUN_004b7748(&DAT_0096118e,&local_50);
    __cxa_atexit(FUN_004b7870,&DAT_0096118e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b7748 | FUN_004b7748 */

void FUN_004b7748(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b7870 | FUN_004b7870 */

void FUN_004b7870(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b7884 | FUN_004b7884 */

void FUN_004b7884(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xeb;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x6f;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0x793f1bbbcdc56feb;
    *param_1 = *param_1 ^ 0x793f1bbbcdc56feb;
    param_1[3] = param_1[3] ^ 0x793f1bbbcdc56feb;
    param_1[2] = param_1[2] ^ 0x793f1bbbcdc56feb;
  }
  return;
}


/* ELF VA 0x003b78e0 | FUN_004b78e0 */

void FUN_004b78e0(void)

{
  int iVar1;
  
  if (((DAT_00960848 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960848), iVar1 != 0)) {
    DAT_00960ae8 = 0x672e2ee4a7b8bfbe;
    DAT_00960af0 = 0xe5edf8bd;
    DAT_00960af4 = 0x197;
    __cxa_atexit(FUN_004b79c4,&DAT_00960ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960848);
    return;
  }
  return;
}


/* ELF VA 0x003b7970 | FUN_004b7970 */

void FUN_004b7970(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *param_1 = *param_1 ^ 0x9414797d5ddc99d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd5ddc99d;
  }
  return;
}


/* ELF VA 0x003b79c4 | FUN_004b79c4 */

void FUN_004b79c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b79d4 | FUN_004b79d4 */

void FUN_004b79d4(void)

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
  uStack_48 = 0xe5718a6bd9a2;
  local_50 = 0x9c05ff50b018f389;
  uStack_3a = 0x912ec234dea2813d;
  uStack_42 = 0x812c;
  uStack_40 = 0xbc6a8224d0e3;
  if (((DAT_00960860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960860), iVar2 != 0)) {
    FUN_004b7ab4(&DAT_00961014,&local_50);
    __cxa_atexit(FUN_004b7bb4,&DAT_00961014,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960860);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b7ab4 | FUN_004b7ab4 */

void FUN_004b7ab4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b7bb4 | FUN_004b7bb4 */

void FUN_004b7bb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b7bc8 | FUN_004b7bc8 */

void FUN_004b7bc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xf349911fef51bdc3;
    *param_1 = *param_1 ^ 0xf349911fef51bdc3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x91;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1f;
    param_1[2] = param_1[2] ^ 0xf349911fef51bdc3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xef51bdc3;
  }
  return;
}


/* ELF VA 0x003b7c3c | FUN_004b7c3c */

void FUN_004b7c3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xada9d203b419913c;
  local_40 = 0xb697dd38986abb17;
  local_30 = 0x5d;
  if (((DAT_00960878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960878), iVar2 != 0)) {
    FUN_004b7d54(&DAT_00960bd6,&local_40);
    __cxa_atexit(FUN_004b7dec,&DAT_00960bd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960878);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b7d1c | FUN_004b7d1c */

void FUN_004b7d1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5d;
    param_1[1] = param_1[1] ^ 0xd9dbb377c723f55d;
    *param_1 = *param_1 ^ 0xd9dbb377c723f55d;
  }
  return;
}


/* ELF VA 0x003b7d54 | FUN_004b7d54 */

void FUN_004b7d54(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b7dec | FUN_004b7dec */

void FUN_004b7dec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003b7dfc | FUN_004b7dfc */

void FUN_004b7dfc(void)

{
  int iVar1;
  
  if (((DAT_00960890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960890), iVar1 != 0)) {
    DAT_00960af8 = 0x64b47ae2e3524904;
    DAT_00960b00 = 0xee4f4e1f;
    DAT_00960b04 = 0x1b1;
    __cxa_atexit(FUN_004b7ee0,&DAT_00960af8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960890);
    return;
  }
  return;
}


/* ELF VA 0x003b7e8c | FUN_004b7e8c */

void FUN_004b7e8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb1;
    *param_1 = *param_1 ^ 0x11d71fb1973b276d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x973b276d;
  }
  return;
}


/* ELF VA 0x003b7ee0 | FUN_004b7ee0 */

void FUN_004b7ee0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b7ef0 | FUN_004b7ef0 */

void FUN_004b7ef0(void)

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
  uStack_68 = 0x78a56be2b85c490c;
  local_70 = 0x7df87ec7f6516b45;
  uStack_58 = 0x658430d6f95a4b42;
  uStack_60 = 0x70a17edbdb004003;
  uStack_48 = 0x461b;
  local_50 = 0x70bd538af0554e1f;
  uStack_3e = 0x273b38ec78dffe49;
  uStack_46 = 0x3eb071d0fb14;
  uStack_40 = 0x533e;
  if (((DAT_009608a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009608a8), iVar2 != 0)) {
    FUN_004b7fdc(&DAT_00961568,&local_70);
    __cxa_atexit(FUN_004b81bc,&DAT_00961568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009608a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b7fdc | FUN_004b7fdc */

void FUN_004b7fdc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004b81bc with catch @ 004b8130 */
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
                    /* try { // try from 004b81ac to 005b81bb has its CatchHandler @ 004b81e8 */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x003b81bc | FUN_004b81bc */

void FUN_004b81bc(undefined8 *param_1)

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


/* ELF VA 0x003b81d4 | FUN_004b81d4 */

void FUN_004b81d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004b81ac with catch @ 004b81e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbeb916bd8efcadc8;
  local_40 = 0xb9b814ac8ef1bcc6;
  local_30 = 0xd9d2;
  if (((DAT_009608c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009608c0), iVar2 != 0)) {
    FUN_004b82b4(&DAT_00960bfb,&local_40);
    __cxa_atexit(FUN_004b8354,&DAT_00960bfb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009608c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b82b4 | FUN_004b82b4 */

void FUN_004b82b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b8354 | FUN_004b8354 */

void FUN_004b8354(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003b8364 | FUN_004b8364 */

void FUN_004b8364(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0xcbcd77c9dd85d9a1;
    *param_1 = *param_1 ^ 0xcbcd77c9dd85d9a1;
  }
  return;
}


/* ELF VA 0x003b83ac | FUN_004b83ac */

void FUN_004b83ac(void)

{
  int iVar1;
  
  if (((DAT_009608d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608d8), iVar1 != 0)) {
    DAT_00960074 = 1;
    DAT_00960070 = 0xddccf089;
    __cxa_atexit(FUN_004b8464,&DAT_00960070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009608d8);
    return;
  }
  return;
}


/* ELF VA 0x003b8434 | FUN_004b8434 */

void FUN_004b8434(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xdd85d9a1;
  }
  return;
}


/* ELF VA 0x003b8464 | FUN_004b8464 */

void FUN_004b8464(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8470 | FUN_004b8470 */

void FUN_004b8470(void)

{
  int iVar1;
  
  if (((DAT_009608f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608f0), iVar1 != 0)) {
    DAT_00960b26 = 1;
    DAT_00960b18 = 0x40bc1caac75d0a60;
    DAT_00960b20 = 0xd07e2c64;
    DAT_00960b24 = 0x71bd;
    __cxa_atexit(FUN_004b8568,&DAT_00960b18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009608f0);
    return;
  }
  return;
}


/* ELF VA 0x003b8508 | FUN_004b8508 */

void FUN_004b8508(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x71;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xcf;
    *param_1 = *param_1 ^ 0x35d571cfb50d7909;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb50d7909;
  }
  return;
}


/* ELF VA 0x003b8568 | FUN_004b8568 */

void FUN_004b8568(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8578 | FUN_004b8578 */

void FUN_004b8578(void)

{
  int iVar1;
  
  if (((DAT_00960908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960908), iVar1 != 0)) {
    DAT_0096007c = 1;
    DAT_00960078 = 0xb5575021;
    __cxa_atexit(FUN_004b8630,&DAT_00960078,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960908);
    return;
  }
  return;
}


/* ELF VA 0x003b8600 | FUN_004b8600 */

void FUN_004b8600(uint *param_1)

{
                    /* catch() { ... } // from try @ 004b8688 with catch @ 004b8604 */
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb50d7909;
  }
  return;
}


/* ELF VA 0x003b8630 | FUN_004b8630 */

void FUN_004b8630(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b863c | FUN_004b863c */

void FUN_004b863c(void)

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
  uStack_38 = 0x1f8e5f9e90e15f;
  local_40 = 0xec169d50819ce75f;
                    /* try { // try from 004b8678 to 005b8687 has its CatchHandler @ 004b86b4 */
  uStack_31 = 0xef;
  uStack_30 = 0x739643908bf746;
                    /* catch() { ... } // from try @ 004b8678 with catch @ 004b86b4 */
  if (((DAT_00960920 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960920), iVar2 != 0)) {
    FUN_004b871c(&DAT_00960ce8,&local_40);
    __cxa_atexit(FUN_004b87e4,&DAT_00960ce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960920);
  }
                    /* try { // try from 004b8688 to 005b86df has its CatchHandler @ 004b8604 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b871c | FUN_004b871c */

void FUN_004b871c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b87e4 | FUN_004b87e4 */

void FUN_004b87e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003b87f4 | FUN_004b87f4 */

void FUN_004b87f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x31;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x73;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xef;
    param_1[1] = param_1[1] ^ 0xa373ef31f1f9952f;
    *param_1 = *param_1 ^ 0xa373ef31f1f9952f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf1f9952f;
  }
  return;
}


/* ELF VA 0x003b8864 | FUN_004b8864 */

void FUN_004b8864(void)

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
  uStack_38 = 0x9b62de9efb4e;
  local_40 = 0xcf5c8e479093d907;
  uStack_32 = 0xca01;
  uStack_30 = 0xef6bd8c2f241;
  if (((DAT_00960938 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960938), iVar2 != 0)) {
    FUN_004b8944(&DAT_00960c9f,&local_40);
    __cxa_atexit(FUN_004b8a04,&DAT_00960c9f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960938);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b8944 | FUN_004b8944 */

void FUN_004b8944(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004b89b0 to 005b89bf has its CatchHandler @ 004b89ec */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004b89c0 to 005b8a17 has its CatchHandler @ 004b893c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004b89b0 with catch @ 004b89ec */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003b8a04 | FUN_004b8a04 */

void FUN_004b8a04(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003b8a14 | FUN_004b8a14 */

void FUN_004b8a14(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x31;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xef;
    param_1[1] = param_1[1] ^ 0xa373ef31f1f9952f;
    *param_1 = *param_1 ^ 0xa373ef31f1f9952f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf1f9952f;
  }
  return;
}


/* ELF VA 0x003b8a74 | FUN_004b8a74 */

void FUN_004b8a74(void)

{
  int iVar1;
  
  if (((DAT_00960950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960950), iVar1 != 0)) {
    DAT_00960b36 = 1;
    DAT_00960b28 = 0xff0e2a37b293d897;
    DAT_00960b30 = 0xead488d3;
    DAT_00960b34 = 0x5368;
    __cxa_atexit(FUN_004b8b70,&DAT_00960b28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960950);
    return;
  }
  return;
}


/* ELF VA 0x003b8b0c | FUN_004b8b0c */

void FUN_004b8b0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x51;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x53;
    *param_1 = *param_1 ^ 0x9b4b5351dbe1bde1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdbe1bde1;
  }
  return;
}


/* ELF VA 0x003b8b70 | FUN_004b8b70 */

void FUN_004b8b70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8b80 | FUN_004b8b80 */

void FUN_004b8b80(void)

{
  int iVar1;
  
  if (((DAT_00960968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960968), iVar1 != 0)) {
    DAT_00960ad2 = 1;
    DAT_00960ac8 = 0xb209081380a3e6c9;
    DAT_00960ad0 = 0xbdbb;
    __cxa_atexit(FUN_004b8c50,&DAT_00960ac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960968);
    return;
  }
  return;
}


/* ELF VA 0x003b8c0c | FUN_004b8c0c */

void FUN_004b8c0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbd;
    *param_1 = *param_1 ^ 0x9b4b5351dbe1bde1;
  }
  return;
}


/* ELF VA 0x003b8c50 | FUN_004b8c50 */

void FUN_004b8c50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8c60 | FUN_004b8c60 */

void FUN_004b8c60(void)

{
  int iVar1;
  
  if (((DAT_00960980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960980), iVar1 != 0)) {
    DAT_00960088 = 0xe59cb3c4;
    DAT_0096008c = 0x14d;
    __cxa_atexit(FUN_004b8d28,&DAT_00960088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960980);
    return;
  }
  return;
}


/* ELF VA 0x003b8ce8 | FUN_004b8ce8 */

void FUN_004b8ce8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0x95f9c7b7;
  }
  return;
}


/* ELF VA 0x003b8d28 | FUN_004b8d28 */

void FUN_004b8d28(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 004b8dc4 with catch @ 004b8d34 */
  return;
}


/* ELF VA 0x003b8d38 | FUN_004b8d38 */

void FUN_004b8d38(void)

{
  int iVar1;
  
  if (((DAT_00960998 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960998), iVar1 != 0)) {
    DAT_00960084 = 1;
    DAT_00960080 = 0x95afee9f;
    __cxa_atexit(FUN_004b8df0,&DAT_00960080,&PTR_LOOP_008764b0);
                    /* try { // try from 004b8db4 to 005b8dc3 has its CatchHandler @ 004b8df0 */
    FUN_00850a04(&DAT_00960998);
    return;
  }
  return;
}


/* ELF VA 0x003b8dc0 | FUN_004b8dc0 */

void FUN_004b8dc0(uint *param_1)

{
                    /* try { // try from 004b8dc4 to 005b8e1b has its CatchHandler @ 004b8d34 */
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x95f9c7b7;
  }
  return;
}


/* ELF VA 0x003b8df0 | FUN_004b8df0 */

void FUN_004b8df0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8dfc | FUN_004b8dfc */

void FUN_004b8dfc(void)

{
  int iVar1;
  
  if (((DAT_009609b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009609b0), iVar1 != 0)) {
    DAT_00960b08 = 0x16647ee1b613c5bc;
    DAT_00960b10 = 0xb912d0bb;
    DAT_00960b14 = 0x195;
    __cxa_atexit(FUN_004b8ee0,&DAT_00960b08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009609b0);
    return;
  }
                    /* catch() { ... } // from try @ 004b8ea8 with catch @ 004b8e1c */
  return;
}


/* ELF VA 0x003b8e8c | FUN_004b8e8c */

void FUN_004b8e8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 004b8e98 to 005b8ea7 has its CatchHandler @ 004b8ed4 */
                    /* try { // try from 004b8ea8 to 005b8eff has its CatchHandler @ 004b8e1c */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x95;
                    /* catch() { ... } // from try @ 004b8e98 with catch @ 004b8ed4 */
    *param_1 = *param_1 ^ 0x75371b95d777b5c9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd777b5c9;
  }
  return;
}


/* ELF VA 0x003b8ee0 | FUN_004b8ee0 */

void FUN_004b8ee0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8ef0 | FUN_004b8ef0 */

void FUN_004b8ef0(void)

{
  int iVar1;
  
  if (((DAT_009609c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009609c8), iVar1 != 0)) {
    DAT_009600a6 = 1;
    DAT_009600a0 = 0xfe3efce1;
    DAT_009600a4 = 0x1bc3;
    __cxa_atexit(FUN_004b8fd0,&DAT_009600a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009609c8);
    return;
  }
  return;
}


/* ELF VA 0x003b8f80 | FUN_004b8f80 */

void FUN_004b8f80(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x1b;
    *param_1 = *param_1 ^ 0xd777b5c9;
  }
  return;
}


/* ELF VA 0x003b8fd0 | FUN_004b8fd0 */

void FUN_004b8fd0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003b8fe0 | FUN_004b8fe0 */

void FUN_004b8fe0(void)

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
                    /* catch() { ... } // from try @ 004b9090 with catch @ 004b9000 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfa95632c3bbab356;
  local_60 = 0xf6866d6176a2b45e;
  uStack_48 = 0x30b5a154;
  uStack_50 = 0xf0892e6637a6b753;
  uStack_3c = 0x59b6a95ce785684f;
  local_44 = 0xfaac2e71;
  uStack_40 = 0x37a0a851;
  if (((DAT_009609e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009609e0), iVar2 != 0)) {
    FUN_004b90c4(&DAT_00961420,&local_60);
                    /* try { // try from 004b9080 to 005b908f has its CatchHandler @ 004b90bc */
    __cxa_atexit(FUN_004b9234,&DAT_00961420,&PTR_LOOP_008764b0);
                    /* try { // try from 004b9090 to 005b90e7 has its CatchHandler @ 004b9000 */
    FUN_00850a04(&DAT_009609e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b90c4 | FUN_004b90c4 */

void FUN_004b90c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004b9280 with catch @ 004b91f4 */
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


/* ELF VA 0x003b9234 | FUN_004b9234 */

void FUN_004b9234(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b9248 | FUN_004b9248 */

void FUN_004b9248(void)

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
  uStack_48 = 199;
                    /* try { // try from 004b9270 to 005b927f has its CatchHandler @ 004b92ac */
                    /* try { // try from 004b9280 to 005b92d7 has its CatchHandler @ 004b91f4 */
  local_50 = 0xe54bafd7f5f00d9;
  uStack_3f = 0xb50a44f5e5735800;
  uStack_47 = 0x61abaf86e4e1c;
  uStack_40 = 0xd9;
  if (((DAT_009609f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009609f8), iVar2 != 0)) {
    FUN_004b9328(&DAT_00960e31,&local_50);
    __cxa_atexit(FUN_004b9400,&DAT_00960e31,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009609f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004b9270 with catch @ 004b92ac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9328 | FUN_004b9328 */

void FUN_004b9328(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004b945c with catch @ 004b93d0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x003b9400 | FUN_004b9400 */

void FUN_004b9400(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b9414 | FUN_004b9414 */

void FUN_004b9414(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
                    /* try { // try from 004b944c to 005b945b has its CatchHandler @ 004b9488 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb5;
    param_1[1] = param_1[1] ^ 0x6537db911d3d69b5;
    *param_1 = *param_1 ^ 0x6537db911d3d69b5;
    param_1[2] = param_1[2] ^ 0x6537db911d3d69b5;
  }
                    /* try { // try from 004b945c to 005b94b3 has its CatchHandler @ 004b93d0 */
  return;
}


/* ELF VA 0x003b9460 | FUN_004b9460 */

void FUN_004b9460(void)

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
  uStack_38 = 0x4ccfda8f8191ea;
                    /* catch() { ... } // from try @ 004b944c with catch @ 004b9488 */
  local_40 = 0xfc61d7f4baf2bbc1;
  uStack_31 = 0xcc;
  uStack_30 = 0x2ddcdc81d287e9;
  if (((DAT_00960a10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a10), iVar2 != 0)) {
    FUN_004b9540(&DAT_00960d00,&local_40);
    __cxa_atexit(FUN_004b9608,&DAT_00960d00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9540 | FUN_004b9540 */

void FUN_004b9540(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b9608 | FUN_004b9608 */

void FUN_004b9608(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003b9618 | FUN_004b9618 */

void FUN_004b9618(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xbb;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb9;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x932db9bbe5bbf58b;
    *param_1 = *param_1 ^ 0x932db9bbe5bbf58b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe5bbf58b;
  }
  return;
}


/* ELF VA 0x003b9688 | FUN_004b9688 */

void FUN_004b9688(void)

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
  uStack_38 = 0xa7e42161c2;
  local_40 = 0xa4295586d2524be9;
  uStack_33 = 0xac004f;
  uStack_30 = 0xc9f46f6cd1;
  if (((DAT_00960a28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a28), iVar2 != 0)) {
    FUN_004b9768(&DAT_00960c72,&local_40);
    __cxa_atexit(FUN_004b9820,&DAT_00960c72,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9768 | FUN_004b9768 */

void FUN_004b9768(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b9820 | FUN_004b9820 */

void FUN_004b9820(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x003b9830 | FUN_004b9830 */

void FUN_004b9830(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc9;
    param_1[1] = param_1[1] ^ 0xcb653bc98d1b05a3;
    *param_1 = *param_1 ^ 0xcb653bc98d1b05a3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8d1b05a3;
  }
  return;
}


/* ELF VA 0x003b9884 | FUN_004b9884 */

void FUN_004b9884(void)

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
  uStack_48 = 0x15;
  local_50 = 0x3c5b35e29b4ff604;
  uStack_3f = 0x61395079f2965bb7;
  uStack_47 = 0x295472bb924bfe;
  uStack_40 = 4;
  if (((DAT_00960a40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a40), iVar2 != 0)) {
    FUN_004b9964(&DAT_00960e4b,&local_50);
    __cxa_atexit(FUN_004b9a3c,&DAT_00960e4b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9964 | FUN_004b9964 */

void FUN_004b9964(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003b9a3c | FUN_004b9a3c */

void FUN_004b9a3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b9a50 | FUN_004b9a50 */

void FUN_004b9a50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x61;
    param_1[1] = param_1[1] ^ 0x5d35159bf73d9761;
    *param_1 = *param_1 ^ 0x5d35159bf73d9761;
    param_1[2] = param_1[2] ^ 0x5d35159bf73d9761;
  }
  return;
}


/* ELF VA 0x003b9a9c | FUN_004b9a9c */

void FUN_004b9a9c(void)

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
  uStack_48 = 0x8cf1d6a32d920e2;
  local_50 = 0x5ca1d7e349c0ec0;
  uStack_38 = 0x18c2092b328d1cfc;
  uStack_40 = 0x51c61962239813bb;
  local_30 = 0x71d04a2b6d9d18f7;
  if (((DAT_00960a58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a58), iVar2 != 0)) {
    FUN_004b9b80(&DAT_009612c1,&local_50);
    __cxa_atexit(FUN_004b9cd0,&DAT_009612c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9b80 | FUN_004b9b80 */

void FUN_004b9b80(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004b9cb8 with catch @ 004b9c34 */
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
                    /* try { // try from 004b9ca8 to 005b9cb7 has its CatchHandler @ 004b9ce4 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 004b9cb8 to 005b9d0f has its CatchHandler @ 004b9c34 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x003b9cd0 | FUN_004b9cd0 */

void FUN_004b9cd0(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b9ce4 | FUN_004b9ce4 */

void FUN_004b9ce4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x71a36f0b57f97d9b;
    *param_1 = *param_1 ^ 0x71a36f0b57f97d9b;
    param_1[3] = param_1[3] ^ 0x71a36f0b57f97d9b;
    param_1[2] = param_1[2] ^ 0x71a36f0b57f97d9b;
    param_1[4] = param_1[4] ^ 0x71a36f0b57f97d9b;
  }
  return;
}


/* ELF VA 0x003b9d24 | FUN_004b9d24 */

void FUN_004b9d24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf62b2dba1c0b45d2;
  local_40 = 0xc60f378022786ff9;
  local_30 = 0xa9302da118584dd0;
  if (((DAT_00960a70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a70), iVar2 != 0)) {
    FUN_004b9e04(&DAT_00960d7c,&local_40);
    __cxa_atexit(FUN_004b9ed4,&DAT_00960d7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a70);
                    /* catch() { ... } // from try @ 004b9e58 with catch @ 004b9dd4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b9e04 | FUN_004b9e04 */

void FUN_004b9e04(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004b9e48 to 005b9e57 has its CatchHandler @ 004b9e84 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b9e58 to 005b9eaf has its CatchHandler @ 004b9dd4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 004b9e48 with catch @ 004b9e84 */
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


/* ELF VA 0x003b9ed4 | FUN_004b9ed4 */

void FUN_004b9ed4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b9ee4 | FUN_004b9ee4 */

void FUN_004b9ee4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa94359cf7d3121b3;
    *param_1 = *param_1 ^ 0xa94359cf7d3121b3;
    param_1[2] = param_1[2] ^ 0xa94359cf7d3121b3;
  }
  return;
}


/* ELF VA 0x003b9f20 | FUN_004b9f20 */

void FUN_004b9f20(void)

{
  int iVar1;
  
  if (((DAT_00960a88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960a88), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004b9ff8 with catch @ 004b9f74 */
    DAT_00960b46 = 1;
    DAT_00960b38 = 0x566d7f5edcde7bc7;
    DAT_00960b40 = 0xecad51ec;
    DAT_00960b44 = 0x117a;
    __cxa_atexit(FUN_004ba014,&DAT_00960b38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960a88);
    return;
  }
  return;
}


/* ELF VA 0x003b9fb8 | FUN_004b9fb8 */

void FUN_004b9fb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* try { // try from 004b9fe8 to 005b9ff7 has its CatchHandler @ 004ba024 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x11;
                    /* try { // try from 004b9ff8 to 005ba04f has its CatchHandler @ 004b9f74 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x11;
    *param_1 = *param_1 ^ 0x392111118397358d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8397358d;
  }
  return;
}


/* ELF VA 0x003ba014 | FUN_004ba014 */

void FUN_004ba014(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ba024 | FUN_004ba024 */

void FUN_004ba024(void)

{
  int iVar1;
  
  if (((DAT_00960aa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960aa0), iVar1 != 0)) {
    DAT_00960ab0 = 0x123;
    DAT_00960aa8 = 0x65f463d663915d13;
    __cxa_atexit(FUN_004ba0e0,&DAT_00960aa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960aa0);
    return;
  }
                    /* catch() { ... } // from try @ 004ba0d4 with catch @ 004ba050 */
  return;
}


/* ELF VA 0x003ba0a8 | FUN_004ba0a8 */

void FUN_004ba0a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 004ba0c4 to 005ba0d3 has its CatchHandler @ 004ba100 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 004ba0d4 to 005ba12b has its CatchHandler @ 004ba050 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
    *param_1 = *param_1 ^ 0x55cd55e35bd32523;
  }
  return;
}


/* ELF VA 0x003ba0e0 | FUN_004ba0e0 */

void FUN_004ba0e0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ba0f0 | FUN_004ba0f0 */

undefined8 FUN_004ba0f0(long param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  pthread_t pVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long local_68;
  char local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 004ba0c4 with catch @ 004ba100 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pVar3 = pthread_self();
  local_60 = '\x01';
  local_68 = param_1;
  FUN_00828d90(param_1);
  if (*(pthread_t *)(param_1 + 0x60) == pVar3) {
    if (*(long *)(param_1 + 0x58) != -1) {
      uVar7 = 1;
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
      goto LAB_004ba288;
    }
  }
  else {
    lVar4 = FUN_00823060();
    lVar6 = *(long *)(param_1 + 0x58);
    bVar2 = lVar6 != 0;
    if (lVar4 < *param_2) {
      do {
        if (lVar6 == 0) break;
        lVar4 = FUN_00823060();
        lVar6 = *param_2;
        if (lVar6 <= lVar4) {
                    /* try { // try from 004ba27c to 005ba2d3 has its CatchHandler @ 004ba1f0 */
          if (*(long *)(param_1 + 0x58) == 0) goto LAB_004ba270;
          goto LAB_004ba284;
        }
        lVar4 = FUN_00823060();
        uVar8 = lVar6 - lVar4;
        if (0 < (long)uVar8) {
          FUN_00823060();
          uVar5 = FUN_00822fe8();
          if (uVar5 == 0) {
            lVar4 = 0;
            if ((uVar8 ^ 0x7fffffffffffffff) < 0x8000000000000000) goto LAB_004ba238;
LAB_004ba230:
            lVar4 = 0x7fffffffffffffff;
          }
          else {
            if ((long)uVar5 < 1) {
              if (0xffdf3b645a1cac08 < uVar5) goto LAB_004ba220;
              lVar4 = -0x8000000000000000;
            }
            else if (uVar5 < 0x20c49ba5e353f8) {
LAB_004ba220:
              lVar4 = uVar5 * 1000;
              if (lVar4 - (uVar8 ^ 0x7fffffffffffffff) != 0 &&
                  (long)(uVar8 ^ 0x7fffffffffffffff) <= lVar4) goto LAB_004ba230;
            }
            else {
              lVar4 = 0x7fffffffffffffff;
                    /* catch() { ... } // from try @ 004ba27c with catch @ 004ba1f0 */
              if ((long)(uVar8 ^ 0x7fffffffffffffff) < 0x7fffffffffffffff) goto LAB_004ba230;
            }
LAB_004ba238:
            lVar4 = lVar4 + uVar8;
          }
          FUN_0082870c(param_1 + 0x28,&local_68,lVar4);
          FUN_00823060();
        }
        lVar4 = FUN_00823060();
        lVar6 = *(long *)(param_1 + 0x58);
        bVar2 = lVar6 != 0;
      } while (lVar4 < *param_2);
    }
                    /* try { // try from 004ba26c to 005ba27b has its CatchHandler @ 004ba2a8 */
    if (!bVar2) {
LAB_004ba270:
      uVar7 = 1;
      *(undefined8 *)(param_1 + 0x58) = 1;
      *(pthread_t *)(param_1 + 0x60) = pVar3;
      goto LAB_004ba288;
    }
  }
LAB_004ba284:
  uVar7 = 0;
LAB_004ba288:
  if (local_60 != '\0') {
    FUN_00828dbc(local_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 004ba26c with catch @ 004ba2a8 */
  return uVar7;
}


/* ELF VA 0x003ba2d0 | _INIT_38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_38(void)

{
  _DAT_00960cb8 = 0;
  DAT_00960cc0 = 0;
  DAT_00960cc8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00960cb8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x003ba2f8 | FUN_004ba2f8 */

uint FUN_004ba2f8(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  if (((DAT_00961798 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961798), iVar2 != 0)) {
    FUN_004ba44c();
    FUN_004ba638(&DAT_009617f4);
    DAT_00961790 = &DAT_009617f4;
    FUN_00850a04(&DAT_00961798);
  }
  FUN_007a5654(DAT_00961790);
  uVar1 = FUN_0032d030();
  if ((uVar1 & 1) == 0) {
    puVar4 = &DAT_009617a8;
    if (((DAT_009617b0 & 1) != 0) || (iVar2 = FUN_008508d4(), iVar2 == 0)) goto LAB_004ba380;
    FUN_004ba6a0();
    puVar3 = &DAT_00961812;
    FUN_004ba8ac(&DAT_00961812);
    puVar4 = &DAT_009617a8;
  }
  else {
    FUN_00412e18();
    puVar4 = &DAT_009617c0;
    if (((DAT_009617c8 & 1) != 0) || (iVar2 = FUN_008508d4(), iVar2 == 0)) goto LAB_004ba380;
    FUN_004ba8e8();
    puVar3 = &DAT_009617d8;
    FUN_004baac4(&DAT_009617d8);
  }
  *puVar4 = puVar3;
  FUN_00850a04(puVar4 + 1);
LAB_004ba380:
  FUN_007a5654(*puVar4);
  return uVar1 & 1;
}


/* ELF VA 0x003ba44c | FUN_004ba44c */

void FUN_004ba44c(void)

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
  uStack_48 = 0x2c41269e68;
  local_50 = 0x800343c4939a34c;
  uStack_3b = 0x45513bb279165b00;
  uStack_43 = 0x60815;
  uStack_40 = 0x2b4a20a76c;
  if (((DAT_009617a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009617a0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004ba498 with catch @ 004ba4d4 */
    FUN_004ba52c(&DAT_009617f4,&local_50);
    __cxa_atexit(FUN_004ba624,&DAT_009617f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009617a0);
  }
                    /* try { // try from 004ba498 to 005ba4a7 has its CatchHandler @ 004ba4d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004ba4a8 to 005ba4ff has its CatchHandler @ 004ba41c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ba52c | FUN_004ba52c */

void FUN_004ba52c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ba624 | FUN_004ba624 */

void FUN_004ba624(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ba638 | FUN_004ba638 */

void FUN_004ba638(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* catch() { ... } // from try @ 004ba6d0 with catch @ 004ba644 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x656173452549d30d;
    *param_1 = *param_1 ^ 0x656173452549d30d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x45;
    param_1[2] = param_1[2] ^ 0x656173452549d30d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x2549d30d;
  }
  return;
}


/* ELF VA 0x003ba6a0 | FUN_004ba6a0 */

void FUN_004ba6a0(void)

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
                    /* try { // try from 004ba6c0 to 005ba6cf has its CatchHandler @ 004ba6fc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004ba6d0 to 005ba727 has its CatchHandler @ 004ba644 */
  uStack_48 = 0x84d66b4ebd527c20;
  local_50 = 0x8ade4a5eb54d4104;
  uStack_38 = 0x83da7954ac4f452b;
  uStack_40 = 0x92857e49b6544524;
  local_30 = 0x45;
  if (((DAT_009617b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009617b8), iVar2 != 0)) {
    FUN_004ba780(&DAT_00961812,&local_50);
    __cxa_atexit(FUN_004ba898,&DAT_00961812,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009617b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004ba6c0 with catch @ 004ba6fc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ba780 | FUN_004ba780 */

void FUN_004ba780(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004ba8fc with catch @ 004ba870 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x003ba898 | FUN_004ba898 */

void FUN_004ba898(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ba8ac | FUN_004ba8ac */

void FUN_004ba8ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x45;
    param_1[1] = param_1[1] ^ 0xe7bf0d27d93d3145;
    *param_1 = *param_1 ^ 0xe7bf0d27d93d3145;
    param_1[3] = param_1[3] ^ 0xe7bf0d27d93d3145;
    param_1[2] = param_1[2] ^ 0xe7bf0d27d93d3145;
  }
  return;
}


/* ELF VA 0x003ba8e8 | FUN_004ba8e8 */

void FUN_004ba8e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* try { // try from 004ba8ec to 005ba8fb has its CatchHandler @ 004ba928 */
                    /* try { // try from 004ba8fc to 005ba953 has its CatchHandler @ 004ba870 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe01efc;
  local_50 = 0x92a2d0f2a5ff23d8;
  uStack_3d = 0x8f37f79af9e4e5a6;
  uStack_45 = 0x9caaf1e2ad;
  uStack_40 = 0xe627f8;
                    /* catch() { ... } // from try @ 004ba8ec with catch @ 004ba928 */
  if (((DAT_009617d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009617d0), iVar2 != 0)) {
    FUN_004ba9c8(&DAT_009617d8,&local_50);
    __cxa_atexit(FUN_004baab0,&DAT_009617d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009617d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ba9c8 | FUN_004ba9c8 */

void FUN_004ba9c8(undefined1 *param_1,undefined1 *param_2)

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

