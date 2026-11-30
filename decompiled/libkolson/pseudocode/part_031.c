/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003768d0 | FUN_004768d0 */

void FUN_004768d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  fVar5 = *(float *)((long)param_2 + 0xc);
  if (*(float *)((long)param_1 + 0xc) <= fVar5) {
    if (*(float *)((long)param_3 + 0xc) < fVar5) {
      uVar6 = *param_3;
      uVar4 = *(undefined4 *)(param_3 + 2);
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 2);
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      *(undefined4 *)(param_2 + 2) = uVar4;
      param_3[1] = uVar8;
      *param_3 = uVar7;
      *(undefined4 *)(param_3 + 2) = uVar1;
      if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_1 + 0xc)) {
        uVar6 = *param_2;
        uVar4 = *(undefined4 *)(param_2 + 2);
        uVar8 = param_1[1];
        uVar7 = *param_1;
        uVar1 = *(undefined4 *)(param_1 + 2);
        param_1[1] = param_2[1];
        *param_1 = uVar6;
        *(undefined4 *)(param_1 + 2) = uVar4;
        param_2[1] = uVar8;
        *param_2 = uVar7;
        *(undefined4 *)(param_2 + 2) = uVar1;
                    /* try { // try from 00476980 to 00576983 has its CatchHandler @ 00476ab4 */
      }
    }
  }
  else {
    if (fVar5 <= *(float *)((long)param_3 + 0xc)) {
      uVar6 = *param_2;
      uVar4 = *(undefined4 *)(param_2 + 2);
      uVar8 = param_1[1];
      uVar7 = *param_1;
      uVar1 = *(undefined4 *)(param_1 + 2);
      param_1[1] = param_2[1];
      *param_1 = uVar6;
      *(undefined4 *)(param_1 + 2) = uVar4;
      param_2[1] = uVar8;
      *param_2 = uVar7;
      *(undefined4 *)(param_2 + 2) = uVar1;
      if (*(float *)((long)param_2 + 0xc) <= *(float *)((long)param_3 + 0xc)) goto LAB_004769d4;
      uVar6 = *param_3;
                    /* try { // try from 004769b8 to 005769bb has its CatchHandler @ 00476a9c */
      uVar1 = *(undefined4 *)(param_3 + 2);
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar4 = *(undefined4 *)(param_2 + 2);
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      *(undefined4 *)(param_2 + 2) = uVar1;
    }
    else {
      uVar6 = *param_3;
      uVar1 = *(undefined4 *)(param_3 + 2);
      uVar8 = param_1[1];
      uVar7 = *param_1;
      uVar4 = *(undefined4 *)(param_1 + 2);
      param_1[1] = param_3[1];
      *param_1 = uVar6;
      *(undefined4 *)(param_1 + 2) = uVar1;
    }
    param_3[1] = uVar8;
    *param_3 = uVar7;
    *(undefined4 *)(param_3 + 2) = uVar4;
  }
LAB_004769d4:
  if (*(float *)((long)param_4 + 0xc) < *(float *)((long)param_3 + 0xc)) {
    uVar6 = *param_4;
    uVar4 = *(undefined4 *)(param_4 + 2);
    uVar8 = param_3[1];
    uVar7 = *param_3;
                    /* try { // try from 004769f0 to 005769f3 has its CatchHandler @ 00476a84 */
    uVar1 = *(undefined4 *)(param_3 + 2);
                    /* try { // try from 004769f4 to 00576acb has its CatchHandler @ 0047683c */
    param_3[1] = param_4[1];
    *param_3 = uVar6;
    *(undefined4 *)(param_3 + 2) = uVar4;
    param_4[1] = uVar8;
    *param_4 = uVar7;
    *(undefined4 *)(param_4 + 2) = uVar1;
    if (*(float *)((long)param_3 + 0xc) < *(float *)((long)param_2 + 0xc)) {
      uVar6 = *param_3;
      uVar4 = *(undefined4 *)(param_3 + 2);
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 2);
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      *(undefined4 *)(param_2 + 2) = uVar4;
      param_3[1] = uVar8;
      *param_3 = uVar7;
      *(undefined4 *)(param_3 + 2) = uVar1;
      if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_1 + 0xc)) {
        uVar6 = *param_2;
        uVar4 = *(undefined4 *)(param_2 + 2);
        uVar8 = param_1[1];
        uVar7 = *param_1;
        uVar1 = *(undefined4 *)(param_1 + 2);
        param_1[1] = param_2[1];
        *param_1 = uVar6;
        *(undefined4 *)(param_1 + 2) = uVar4;
        param_2[1] = uVar8;
        *param_2 = uVar7;
        *(undefined4 *)(param_2 + 2) = uVar1;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
                    /* catch() { ... } // from try @ 004769f0 with catch @ 00476a84 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00376a8c | FUN_00476a8c */

void FUN_00476a8c(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004769b8 with catch @ 00476a9c */
  iVar1 = (int)((ulong)param_2 >> 0x20);
                    /* catch() { ... } // from try @ 00476980 with catch @ 00476ab4 */
  if (99 < iVar1) {
    iVar1 = 100;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  if (99 < param_3) {
    param_3 = 100;
  }
                    /* try { // try from 00476acc to 00576bcb has its CatchHandler @ 00476acc
                       catch() { ... } // from try @ 00476acc with catch @ 00476acc
                       catch() { ... } // from try @ 00476c08 with catch @ 00476acc */
  if (param_3 < 2) {
    param_3 = 1;
  }
  FUN_00828d90();
  if ((((uint)*(byte *)(param_1 + 0x28) == ((uint)param_2 & 0xff)) &&
      (iVar1 == *(int *)(param_1 + 0x2c))) && (param_3 == *(int *)(param_1 + 0x30))) {
    FUN_00828dbc(param_1);
    return;
  }
  *(uint *)(param_1 + 0x28) = (uint)param_2;
  *(int *)(param_1 + 0x2c) = iVar1;
  *(int *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376b40 | FUN_00476b40 */

void FUN_00476b40(long param_1,byte param_2)

{
  FUN_00828d90();
  if (*(byte *)(param_1 + 0x34) != (param_2 & 1)) {
    *(byte *)(param_1 + 0x34) = param_2 & 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  }
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376b94 | FUN_00476b94 */

void FUN_00476b94(long param_1,long param_2,byte param_3,int param_4)

{
  FUN_00828d90();
                    /* try { // try from 00476bcc to 00576bdb has its CatchHandler @ 00476c80 */
  if ((*(char *)(param_1 + 0x35) != '\0') &&
     (((*(long *)(param_1 + 0x38) != param_2 || (*(byte *)(param_1 + 0x36) != (param_3 & 1))) ||
      (*(int *)(param_1 + 0x40) != param_4)))) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  }
                    /* try { // try from 00476c04 to 00576c07 has its CatchHandler @ 00476c68 */
  *(long *)(param_1 + 0x38) = param_2;
                    /* try { // try from 00476c08 to 00576c97 has its CatchHandler @ 00476acc */
  *(undefined1 *)(param_1 + 0x35) = 1;
  *(byte *)(param_1 + 0x36) = param_3 & 1;
  *(int *)(param_1 + 0x40) = param_4;
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376c2c | FUN_00476c2c */

void FUN_00476c2c(long param_1)

{
  FUN_00828d90();
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376c68 | FUN_00476c68 */

void FUN_00476c68(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
                    /* catch() { ... } // from try @ 00476bcc with catch @ 00476c80 */
  FUN_00828d90();
  if ((*(char *)(param_2 + 0x34) != '\0') && (*(char *)(param_2 + 0x28) != '\0')) {
    puVar4 = (undefined8 *)FUN_0086ab34(0x60);
                    /* catch() { ... } // from try @ 00476d38 with catch @ 00476ca8 */
    *puVar4 = &PTR_FUN_00877238;
    uVar1 = *(undefined8 *)(param_2 + 0x50);
    lVar2 = *(long *)(param_2 + 0x58);
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[9] = 0;
    puVar4[3] = lVar2;
    *param_1 = puVar4 + 3;
    param_1[1] = puVar4;
    iVar3 = *(int *)(param_2 + 0x48);
    puVar4[6] = 0;
    puVar4[5] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
    uVar6 = param_3[1];
    uVar5 = *param_3;
    *(long *)(param_2 + 0x58) = lVar2 + 1;
    puVar4[4] = uVar1;
    *(bool *)(puVar4 + 5) = 0 < iVar3;
    *param_3 = 0;
    param_3[1] = 0;
    puVar4[0xb] = uVar6;
    puVar4[10] = uVar5;
    FUN_00828dbc(param_2);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00476d28 to 00576d37 has its CatchHandler @ 00476d5c */
  FUN_00828dbc(param_2);
  return;
}


/* ELF VA 0x00376d44 | FUN_00476d44 */

void FUN_00476d44(long param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  
  if (*param_2 == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 00476d28 with catch @ 00476d5c */
  FUN_00828d90();
  lVar2 = *param_2;
  if ((((*(char *)(lVar2 + 0x11) == '\0') &&
       (cVar1 = *(char *)(param_1 + 0x34), *(undefined1 *)(lVar2 + 0x11) = 1, cVar1 != '\0')) &&
      (*(char *)(param_1 + 0x28) != '\0')) &&
     ((*(long *)(lVar2 + 8) == *(long *)(param_1 + 0x50) && (*(char *)(lVar2 + 0x10) != '\0')))) {
    if (0 < *(int *)(param_1 + 0x48)) {
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
      FUN_00828dbc(param_1);
      return;
    }
  }
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376de4 | FUN_00476de4 */

void FUN_00476de4(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  
  if (*param_2 == 0) {
    return;
  }
  FUN_00828d90();
  if ((((*(char *)(param_1 + 0x34) != '\0') && (*(char *)(param_1 + 0x28) != '\0')) &&
      (lVar2 = *param_2, *(long *)(lVar2 + 8) == *(long *)(param_1 + 0x50))) &&
     (((*(char *)(lVar2 + 0x11) != '\0' && (*(char *)(lVar2 + 0x10) == '\0')) &&
      ((*(char *)(lVar2 + 0x12) == '\0' &&
       (iVar1 = *(int *)(param_1 + 0x48), *(undefined1 *)(lVar2 + 0x12) = 1, iVar1 < 1)))))) {
    iVar1 = *(int *)(param_1 + 0x44) + 1;
    *(int *)(param_1 + 0x44) = iVar1;
    if (*(int *)(param_1 + 0x2c) <= iVar1) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x30);
      FUN_00828dbc(param_1);
      return;
    }
  }
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x00376ea8 | FUN_00476ea8 */

bool FUN_00476ea8(long param_1,long *param_2)

{
  bool bVar1;
  
  FUN_00828d90();
  bVar1 = false;
  if (((*param_2 != 0) && (*(char *)(param_1 + 0x34) != '\0')) &&
     (*(char *)(param_1 + 0x28) != '\0')) {
    bVar1 = *(long *)(*param_2 + 8) == *(long *)(param_1 + 0x50);
  }
  FUN_00828dbc(param_1);
  return bVar1;
}


/* ELF VA 0x00376f0c | FUN_00476f0c */

void FUN_00476f0c(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00828d90();
  uVar1 = *(undefined8 *)(param_2 + 0x44);
  uVar2 = *(undefined8 *)(param_2 + 0x2c);
                    /* catch() { ... } // from try @ 00476fd8 with catch @ 00476f40 */
  *(bool *)param_1 = *(char *)(param_2 + 0x34) != '\0' && *(char *)(param_2 + 0x28) != '\0';
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  *(undefined8 *)(param_1 + 4) = uVar1;
  FUN_00828dbc(param_2);
  return;
}


/* ELF VA 0x00376f64 | FUN_00476f64 */

void FUN_00476f64(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877238;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00376f78 | FUN_00476f78 */

void FUN_00476f78(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877238;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00376fb0 | FUN_00476fb0 */

void FUN_00476fb0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x58);
                    /* try { // try from 00476fc8 to 00576fd7 has its CatchHandler @ 00476ffc */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 00476fc8 with catch @ 00476ffc */
    FUN_00825464(plVar2);
    return;
  }
                    /* try { // try from 00476fd8 to 00577027 has its CatchHandler @ 00476f40 */
  return;
}


/* ELF VA 0x0037700c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00377014 | FUN_00477014 */

void FUN_00477014(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = param_2;
  if (99 < param_2) {
    uVar2 = 100;
  }
  uVar1 = 0;
  if (-1 < (int)param_2) {
    uVar1 = uVar2;
  }
  *(undefined4 *)(param_1 + 0x18) = 0x3e19999a;
  param_1[0x11] = 0xb3e4ccccd;
  param_1[0x10] = 0x3e19999a00000000;
  param_1[0x13] = 0x3e4ccccd3e19999a;
  param_1[0x12] = 5;
  param_1[0x15] = 0x3e19999a00000000;
  param_1[0x14] = 0x400000009;
  param_1[0x17] = 5;
  param_1[0x16] = 0xa3e19999a;
  param_1[9] = 0x3e800000be800000;
  param_1[8] = 1;
  param_1[0xb] = 0xbd4ccccd3cf5c28f;
  param_1[10] = 0x200000003;
  param_1[0xd] = 0xbcf5c28f00000003;
  param_1[0xc] = 0x43e23d70a;
  param_1[0xf] = 0x40000000c;
  param_1[0xe] = 0x3e23d70abd4ccccd;
  fVar3 = (float)(int)uVar1 / 10.0 + 1.0;
  param_1[1] = 0x3d4ccccd00000000;
  *param_1 = 0x600000002;
  param_1[3] = 0;
  param_1[2] = 0x13e19999a;
  fVar5 = fVar3 * 0.15;
  fVar4 = fVar3 * 0.2;
  param_1[5] = 1;
  param_1[4] = 0x3e4ccccd3e19999a;
  param_1[7] = 0x13e800000;
  param_1[6] = 0xbd4ccccd00000000;
  *(float *)(param_1 + 2) = fVar5;
  *(float *)((long)param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 7) = fVar3 * 0.25;
  *(float *)((long)param_1 + 0x4c) = fVar3 * 0.25;
  *(float *)(param_1 + 0x11) = fVar4;
  *(float *)(param_1 + 0xc) = fVar3 * 0.16;
  *(float *)((long)param_1 + 0x74) = fVar3 * 0.16;
  *(float *)((long)param_1 + 0x9c) = fVar4;
  *(float *)(param_1 + 0x16) = fVar5;
  *(float *)((long)param_1 + 0xc4) = fVar5;
  return;
}


/* ELF VA 0x003770e0 | FUN_004770e0 */

undefined8 FUN_004770e0(int *param_1,int *param_2)

{
                    /* catch() { ... } // from try @ 00477268 with catch @ 004771d8 */
                    /* try { // try from 00477258 to 00577267 has its CatchHandler @ 0047728c */
                    /* try { // try from 00477268 to 005772b7 has its CatchHandler @ 004771d8 */
                    /* catch() { ... } // from try @ 00477258 with catch @ 0047728c */
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) &&
       ((float)param_1[2] == (float)param_2[2])) &&
      ((((float)param_1[3] == (float)param_2[3] && ((float)param_1[4] == (float)param_2[4])) &&
       ((param_1[5] == param_2[5] &&
        ((param_1[6] == param_2[6] && ((float)param_1[7] == (float)param_2[7])))))))) &&
     ((((((float)param_1[8] == (float)param_2[8] &&
         (((((float)param_1[9] == (float)param_2[9] && (param_1[10] == param_2[10])) &&
           (param_1[0xb] == param_2[0xb])) &&
          (((float)param_1[0xc] == (float)param_2[0xc] &&
           ((float)param_1[0xd] == (float)param_2[0xd])))))) &&
        ((((float)param_1[0xe] == (float)param_2[0xe] &&
          ((param_1[0xf] == param_2[0xf] && (param_1[0x10] == param_2[0x10])))) &&
         ((float)param_1[0x11] == (float)param_2[0x11])))) &&
       (((((float)param_1[0x12] == (float)param_2[0x12] &&
          ((float)param_1[0x13] == (float)param_2[0x13])) && (param_1[0x14] == param_2[0x14])) &&
        ((((param_1[0x15] == param_2[0x15] && ((float)param_1[0x16] == (float)param_2[0x16])) &&
          (((float)param_1[0x17] == (float)param_2[0x17] &&
           (((float)param_1[0x18] == (float)param_2[0x18] && (param_1[0x19] == param_2[0x19]))))))
         && ((param_1[0x1a] == param_2[0x1a] &&
             (((((float)param_1[0x1b] == (float)param_2[0x1b] &&
                ((float)param_1[0x1c] == (float)param_2[0x1c])) &&
               ((float)param_1[0x1d] == (float)param_2[0x1d])) &&
              (((param_1[0x1e] == param_2[0x1e] && (param_1[0x1f] == param_2[0x1f])) &&
               (((float)param_1[0x20] == (float)param_2[0x20] &&
                (((float)param_1[0x21] == (float)param_2[0x21] &&
                 ((float)param_1[0x22] == (float)param_2[0x22])))))))))))))))) &&
      ((param_1[0x23] == param_2[0x23] &&
       (((((((param_1[0x24] == param_2[0x24] && ((float)param_1[0x25] == (float)param_2[0x25])) &&
            ((float)param_1[0x26] == (float)param_2[0x26])) &&
           (((float)param_1[0x27] == (float)param_2[0x27] && (param_1[0x28] == param_2[0x28])))) &&
          (param_1[0x29] == param_2[0x29])) &&
         (((float)param_1[0x2a] == (float)param_2[0x2a] &&
          ((float)param_1[0x2b] == (float)param_2[0x2b])))) &&
        ((((float)param_1[0x2c] == (float)param_2[0x2c] &&
          (((param_1[0x2d] == param_2[0x2d] && (param_1[0x2e] == param_2[0x2e])) &&
           ((float)param_1[0x2f] == (float)param_2[0x2f])))) &&
         (((float)param_1[0x30] == (float)param_2[0x30] &&
          ((float)param_1[0x31] == (float)param_2[0x31])))))))))))) {
    return 1;
  }
  return 0;
}


/* ELF VA 0x00377414 | FUN_00477414 */

ulong FUN_00477414(long param_1)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int local_e0 [2];
  float afStack_d8 [7];
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  float local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined4 uStack_98;
  float fStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  float local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  float local_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  float fStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  float local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  float local_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 local_20;
  float local_1c;
  long local_18;
  
  lVar2 = tpidr_el0;
  lVar5 = 0;
  local_18 = *(long *)(lVar2 + 0x28);
  lVar4 = 0;
                    /* catch() { ... } // from try @ 00477504 with catch @ 00477474 */
  local_20 = 0x3e19999a;
                    /* try { // try from 004774f4 to 00577503 has its CatchHandler @ 00477528 */
                    /* try { // try from 00477504 to 00577553 has its CatchHandler @ 00477474 */
                    /* catch() { ... } // from try @ 004774f4 with catch @ 00477528 */
  fVar8 = ((*(float *)(param_1 + 0x10) / 0.15 + 0.0 + *(float *)(param_1 + 0x24) / 0.2 +
            *(float *)(param_1 + 0x38) * 4.0 + *(float *)(param_1 + 0x4c) * 4.0 +
            *(float *)(param_1 + 0x60) / 0.16 + *(float *)(param_1 + 0x74) / 0.16 +
            *(float *)(param_1 + 0x88) / 0.2 + *(float *)(param_1 + 0x9c) / 0.2 +
            *(float *)(param_1 + 0xb0) / 0.15 + *(float *)(param_1 + 0xc4) / 0.15) / 10.0 + -1.0) *
          10.0;
  fVar9 = 100.0;
  if (fVar8 <= 100.0) {
    fVar9 = fVar8;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar8) {
    fVar3 = fVar9;
  }
  uVar6 = (uint)(long)fVar3;
  uVar7 = uVar6;
  if (99 < uVar6) {
    uVar7 = 100;
  }
  uVar1 = 0;
  if (-1 < (int)uVar6) {
    uVar1 = uVar7;
  }
  local_60 = 0x3e19999a00000000;
  uStack_50 = 5;
  uStack_38 = 0x3e19999a00000000;
  local_40 = 0x400000009;
  uStack_28 = 5;
  local_a0 = 1;
  uStack_88 = 0xbd4ccccd3cf5c28f;
  uStack_90 = 0x200000003;
  uStack_78 = 0xbcf5c28f00000003;
  uStack_68 = 0x40000000c;
  fVar8 = (float)(int)uVar1 / 10.0 + 1.0;
  afStack_d8[0] = 0.0;
  afStack_d8[1] = 0.05;
  local_e0[0] = 2;
  local_e0[1] = 6;
  afStack_d8[4] = 0.0;
  afStack_d8[5] = 0.0;
  afStack_d8[2] = fVar8 * 0.15;
  uStack_b8 = 1;
  uStack_b0 = 0xbd4ccccd00000000;
  fVar9 = fVar8 * 0.2;
  afStack_d8[3] = 1.4013e-45;
  _local_a8 = CONCAT44(1,fVar8 * 0.25);
  stack0xffffffffffffff40 = CONCAT44(fVar9,0x3e19999a);
  _uStack_98 = CONCAT44(fVar8 * 0.25,0xbe800000);
  _local_80 = CONCAT44(4,fVar8 * 0.16);
  _uStack_70 = CONCAT44(fVar8 * 0.16,0xbd4ccccd);
  _fStack_58 = CONCAT44(0xb,fVar9);
  _uStack_48 = CONCAT44(fVar9,0x3e19999a);
  _local_30 = CONCAT44(10,afStack_d8[2]);
  local_1c = afStack_d8[2];
  do {
    if ((((*(int *)(param_1 + lVar5) != *(int *)((long)local_e0 + lVar5)) ||
         (*(int *)(param_1 + lVar5 + 4) != *(int *)((long)local_e0 + lVar5 + 4))) ||
        (1e-05 < ABS(*(float *)(param_1 + lVar5 + 8) - *(float *)((long)afStack_d8 + lVar5)))) ||
       ((1e-05 < ABS(*(float *)(param_1 + lVar5 + 0xc) - *(float *)((long)afStack_d8 + lVar5 + 4))
        || (0.0001 < ABS(*(float *)(param_1 + lVar5 + 0x10) -
                         *(float *)((long)afStack_d8 + lVar5 + 8)))))) {
      lVar4 = 1;
    }
    lVar5 = lVar5 + 0x14;
  } while (lVar5 != 200);
  if (*(long *)(lVar2 + 0x28) == *(long *)(lVar2 + 0x28)) {
    return (long)fVar3 & 0xffffffffU | lVar4 << 0x20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003776b8 | FUN_004776b8 */

void FUN_004776b8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
                    /* catch() { ... } // from try @ 00477760 with catch @ 004776d0 */
  FUN_00828d90(&DAT_0095ba0c);
  FUN_00477728(param_1,param_2,param_3);
  FUN_00828dbc(&DAT_0095ba0c);
  return;
}


/* ELF VA 0x00377728 | FUN_00477728 */

void FUN_00477728(undefined2 *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00477750 to 0057775f has its CatchHandler @ 00477784 */
  uVar9 = *(undefined8 *)(param_3 + 0x26);
  uVar8 = *(undefined8 *)(param_3 + 0x24);
  uVar11 = *(undefined8 *)(param_3 + 0x2a);
  uVar10 = *(undefined8 *)(param_3 + 0x28);
  *param_1 = 0x100;
                    /* try { // try from 00477760 to 005777af has its CatchHandler @ 004776d0 */
  uVar5 = *(undefined8 *)(param_3 + 0x30);
  puVar7 = (undefined8 *)(param_1 + 0x68);
  *puVar7 = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x4e) = uVar9;
  *(undefined8 *)(param_1 + 0x4a) = uVar8;
  uVar9 = *(undefined8 *)(param_3 + 0x2e);
  uVar8 = *(undefined8 *)(param_3 + 0x2c);
  *(undefined8 *)(param_1 + 0x56) = uVar11;
  *(undefined8 *)(param_1 + 0x52) = uVar10;
  *(undefined8 *)(param_1 + 0x5e) = uVar9;
  *(undefined8 *)(param_1 + 0x5a) = uVar8;
  uVar11 = *(undefined8 *)(param_3 + 0x16);
  uVar10 = *(undefined8 *)(param_3 + 0x14);
  uVar9 = *(undefined8 *)(param_3 + 0x1a);
  uVar8 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_1 + 0x62) = uVar5;
                    /* catch() { ... } // from try @ 00477750 with catch @ 00477784 */
  uVar1 = *param_3;
  *(undefined8 *)(param_1 + 0x2e) = uVar11;
  *(undefined8 *)(param_1 + 0x2a) = uVar10;
  *(undefined8 *)(param_1 + 0x36) = uVar9;
  *(undefined8 *)(param_1 + 0x32) = uVar8;
  uVar9 = *(undefined8 *)(param_3 + 0x1c);
  uVar8 = *(undefined8 *)(param_3 + 0x22);
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_3 + 0x1e);
  *(undefined8 *)(param_1 + 0x3a) = uVar9;
  *(undefined8 *)(param_1 + 0x46) = uVar8;
  *(undefined8 *)(param_1 + 0x42) = uVar5;
  uVar9 = *(undefined8 *)(param_3 + 4);
  uVar8 = *(undefined8 *)(param_3 + 10);
  uVar5 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(param_1 + 10) = uVar9;
  *(undefined8 *)(param_1 + 0x16) = uVar8;
  *(undefined8 *)(param_1 + 0x12) = uVar5;
  uVar10 = *(undefined8 *)(param_3 + 0xe);
  uVar9 = *(undefined8 *)(param_3 + 0xc);
  uVar5 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_3 + 0x12);
  *(undefined8 *)(param_1 + 0x22) = uVar5;
  uVar8 = *(undefined8 *)(param_3 + 2);
  uVar5 = *(undefined8 *)param_3;
  *(undefined8 *)(param_1 + 0x1e) = uVar10;
  *(undefined8 *)(param_1 + 0x1a) = uVar9;
  *(undefined8 *)(param_1 + 6) = uVar8;
  *(undefined8 *)(param_1 + 2) = uVar5;
                    /* catch() { ... } // from try @ 004779bc with catch @ 004778cc */
                    /* try { // try from 00477974 to 0057797f has its CatchHandler @ 004779ec */
                    /* try { // try from 004779b0 to 005779bb has its CatchHandler @ 004779d4 */
                    /* try { // try from 004779bc to 00577a03 has its CatchHandler @ 004778cc */
                    /* catch() { ... } // from try @ 004779b0 with catch @ 004779d4 */
                    /* catch() { ... } // from try @ 00477974 with catch @ 004779ec */
                    /* try { // try from 00477a04 to 00577ae7 has its CatchHandler @ 00477a04
                       catch() { ... } // from try @ 00477a04 with catch @ 00477a04
                       catch() { ... } // from try @ 00477b2c with catch @ 00477a04 */
                    /* try { // try from 00477ae8 to 00577af3 has its CatchHandler @ 00477b5c */
                    /* try { // try from 00477b20 to 00577b2b has its CatchHandler @ 00477b44 */
                    /* try { // try from 00477b2c to 00577b73 has its CatchHandler @ 00477a04 */
                    /* catch() { ... } // from try @ 00477b20 with catch @ 00477b44 */
                    /* catch() { ... } // from try @ 00477ae8 with catch @ 00477b5c */
  if ((((((((((0xc < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x1e1eU) == 0)) || (6 < param_3[1]))
           || ((ABS((float)param_3[2]) == INFINITY || (NAN(ABS((float)param_3[2])))))) ||
          (ABS((float)param_3[3]) == INFINITY)) ||
         ((NAN(ABS((float)param_3[3])) ||
          (uVar1 = param_3[4],
          ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) && 0x7ffffe < uVar1 - 1
          )))) || ((0xc < param_3[5] ||
                   ((((1 << (ulong)(param_3[5] & 0x1f) & 0x1e1eU) == 0 || (6 < param_3[6])) ||
                    (ABS((float)param_3[7]) == INFINITY)))))) ||
       ((((NAN(ABS((float)param_3[7])) || (ABS((float)param_3[8]) == INFINITY)) ||
         (NAN(ABS((float)param_3[8])))) ||
        ((uVar1 = param_3[9],
         ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) && 0x7ffffe < uVar1 - 1
         || (0xc < param_3[10])))))) ||
      ((((((((1 << (ulong)(param_3[10] & 0x1f) & 0x1e1eU) == 0 ||
            (((6 < param_3[0xb] || (ABS((float)param_3[0xc]) == INFINITY)) ||
             (NAN(ABS((float)param_3[0xc])))))) ||
           (((ABS((float)param_3[0xd]) == INFINITY || (NAN(ABS((float)param_3[0xd])))) ||
            ((uVar1 = param_3[0xe],
             ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
             0x7ffffe < uVar1 - 1 ||
             (((0xc < param_3[0xf] || ((1 << (ulong)(param_3[0xf] & 0x1f) & 0x1e1eU) == 0)) ||
              ((6 < param_3[0x10] ||
               ((((ABS((float)param_3[0x11]) == INFINITY || (NAN(ABS((float)param_3[0x11])))) ||
                 (ABS((float)param_3[0x12]) == INFINITY)) ||
                ((NAN(ABS((float)param_3[0x12])) ||
                 (uVar1 = param_3[0x13],
                 ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
                 0x7ffffe < uVar1 - 1)))))))))))))) || (0xc < param_3[0x14])) ||
         (((1 << (ulong)(param_3[0x14] & 0x1f) & 0x1e1eU) == 0 || (6 < param_3[0x15])))) ||
        ((((ABS((float)param_3[0x16]) == INFINITY ||
           (((NAN(ABS((float)param_3[0x16])) || (ABS((float)param_3[0x17]) == INFINITY)) ||
            (NAN(ABS((float)param_3[0x17])))))) ||
          (((uVar1 = param_3[0x18],
            ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
            0x7ffffe < uVar1 - 1 || (0xc < param_3[0x19])) ||
           ((1 << (ulong)(param_3[0x19] & 0x1f) & 0x1e1eU) == 0)))) ||
         (((6 < param_3[0x1a] || (ABS((float)param_3[0x1b]) == INFINITY)) ||
          ((NAN(ABS((float)param_3[0x1b])) ||
           (((ABS((float)param_3[0x1c]) == INFINITY || (NAN(ABS((float)param_3[0x1c])))) ||
            (uVar1 = param_3[0x1d],
            ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
            0x7ffffe < uVar1 - 1)))))))))) ||
       (((0xc < param_3[0x1e] || ((1 << (ulong)(param_3[0x1e] & 0x1f) & 0x1e1eU) == 0)) ||
        (((6 < param_3[0x1f] ||
          (((ABS((float)param_3[0x20]) == INFINITY || (NAN(ABS((float)param_3[0x20])))) ||
           ((ABS((float)param_3[0x21]) == INFINITY ||
            ((((NAN(ABS((float)param_3[0x21])) ||
               (uVar1 = param_3[0x22],
               ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
               0x7ffffe < uVar1 - 1)) || (0xc < param_3[0x23])) ||
             (((1 << (ulong)(param_3[0x23] & 0x1f) & 0x1e1eU) == 0 || (6 < param_3[0x24]))))))))))
         || (ABS((float)param_3[0x25]) == INFINITY)))))))) ||
     (((((NAN(ABS((float)param_3[0x25])) || (ABS((float)param_3[0x26]) == INFINITY)) ||
        ((((NAN(ABS((float)param_3[0x26])) ||
           (((uVar1 = param_3[0x27],
             ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) &&
             0x7ffffe < uVar1 - 1 || (0xc < param_3[0x28])) ||
            ((1 << (ulong)(param_3[0x28] & 0x1f) & 0x1e1eU) == 0)))) ||
          (((6 < param_3[0x29] || (ABS((float)param_3[0x2a]) == INFINITY)) ||
           (NAN(ABS((float)param_3[0x2a])))))) ||
         ((ABS((float)param_3[0x2b]) == INFINITY || (NAN(ABS((float)param_3[0x2b])))))))) ||
       (((uVar1 = param_3[0x2c],
         ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) && 0x7ffffe < uVar1 - 1
         || (((0xc < param_3[0x2d] || ((1 << (ulong)(param_3[0x2d] & 0x1f) & 0x1e1eU) == 0)) ||
             (6 < param_3[0x2e])))) ||
        ((ABS((float)param_3[0x2f]) == INFINITY || (NAN(ABS((float)param_3[0x2f])))))))) ||
      ((ABS((float)param_3[0x30]) == INFINITY ||
       ((NAN(ABS((float)param_3[0x30])) ||
        (uVar1 = param_3[0x31],
        ((int)uVar1 < 0 || 0x7e < (uVar1 & 0x7fffffff) - 0x800000 >> 0x18) && 0x7ffffe < uVar1 - 1))
       )))))) {
    thunk_FUN_00826214(puVar7,"Invalid hitbox profile");
  }
  else {
    FUN_00478f3c(local_50,param_3);
    uVar4 = FUN_00479518(param_2,local_50);
    if ((uVar4 & 1) == 0) {
      thunk_FUN_00826214(puVar7,"Cannot save internal hitbox.json");
    }
    else {
      bVar2 = *(byte *)(param_2 + 0x18);
      uVar6 = *(ulong *)(param_2 + 0x20);
      *(undefined1 *)param_1 = 1;
      uVar4 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar4 = uVar6;
      }
      if ((uVar4 != 0) &&
         (uVar4 = FUN_00479518((byte *)(param_2 + 0x18),local_50), (uVar4 & 1) == 0)) {
        *(undefined1 *)((long)param_1 + 1) = 0;
      }
      bVar2 = *(byte *)(param_2 + 0x30);
      uVar4 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar4 = *(ulong *)(param_2 + 0x38);
      }
      if ((uVar4 != 0) &&
         (uVar4 = FUN_00479518((byte *)(param_2 + 0x30),local_50), (uVar4 & 1) == 0)) {
        *(undefined1 *)((long)param_1 + 1) = 0;
      }
    }
    if ((local_50[0] & 1) != 0) {
      free(local_40);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00377e60 | FUN_00477e60 */

void FUN_00477e60(undefined2 *param_1,byte *param_2)

{
  bool bVar1;
  byte *pbVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint local_2f8 [2];
  undefined8 local_2f0;
  void *local_2e8;
  ulong local_2e0 [2];
  void *local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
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
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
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
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  FUN_00828d90(&DAT_0095ba0c);
  local_150 = 0;
  local_2f8[0] = 0;
  local_c0 = 0x3e19999a00000000;
  local_b0 = 5;
  uStack_98 = 0x3e19999a00000000;
  local_a0 = 0x400000009;
  uStack_88 = 5;
  uStack_b8 = 0xb3f19999a;
  uStack_a8 = 0x3f19999a3e19999a;
  local_100 = 1;
  uStack_e8 = 0xbd4ccccd3cf5c28f;
  local_f0 = 0x200000003;
  uStack_d8 = 0xbcf5c28f00000003;
  uStack_c8 = 0x40000000c;
  uStack_f8 = 0x3f400000be800000;
  uStack_138 = 0x3d4ccccd00000000;
  local_140 = 0x600000002;
  uStack_128 = 0;
  uStack_118 = 1;
  local_110 = 0xbd4ccccd00000000;
  uStack_108 = 0x13f400000;
  local_130 = 0x13ee66667;
  local_e0 = 0x43ef5c28f;
  local_d0 = 0x3ef5c28fbd4ccccd;
  local_120 = 0x3f19999a3e19999a;
  local_80 = 0x3ee666673e19999a;
  local_90 = 0xa3ee66667;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  local_2f0 = FUN_00828108();
  pbVar2 = *(byte **)(param_2 + 0x10);
  bVar5 = (*param_2 & 1) == 0;
  local_2e0[0] = 0;
  local_2e0[1] = 0;
  if (bVar5) {
    pbVar2 = param_2 + 1;
  }
  local_2d0 = (void *)0x0;
  uVar6 = (ulong)(*param_2 >> 1);
  if (!bVar5) {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  FUN_00414fb0(local_2e0,pbVar2,pbVar2 + uVar6);
  auVar10 = FUN_008503fc(local_2e0,local_2f8);
  if ((local_2e0[0] & 1) != 0) {
    free(local_2d0);
  }
  if ((local_2f8[0] == 0) && (uVar6 = FUN_00478484(param_2,&local_210), (uVar6 & 1) != 0)) {
    bVar5 = true;
    uStack_98 = uStack_168;
    local_a0 = local_170;
    uStack_88 = uStack_158;
    local_90 = uStack_160;
    local_80 = local_150;
    uStack_d8 = uStack_1a8;
    local_e0 = local_1b0;
    uStack_c8 = uStack_198;
    local_d0 = uStack_1a0;
    uStack_b8 = uStack_188;
    local_c0 = local_190;
    uStack_a8 = uStack_178;
    local_b0 = uStack_180;
    uStack_118 = uStack_1e8;
    local_120 = local_1f0;
    uStack_108 = uStack_1d8;
    local_110 = uStack_1e0;
    uStack_f8 = uStack_1c8;
    local_100 = local_1d0;
    uStack_e8 = uStack_1b8;
    local_f0 = uStack_1c0;
    uStack_138 = uStack_208;
    local_140 = local_210;
    uStack_128 = uStack_1f8;
    local_130 = uStack_200;
  }
  else {
    auVar10 = ZEXT816(0);
    bVar5 = false;
  }
  lVar9 = auVar10._8_8_;
  local_150 = 0;
  local_2f8[0] = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  local_2f0 = FUN_00828108();
  pbVar7 = param_2 + 0x18;
  local_2e0[0] = 0;
  local_2e0[1] = 0;
  uVar6 = *(ulong *)(param_2 + 0x20);
  pbVar2 = *(byte **)(param_2 + 0x28);
  local_2d0 = (void *)0x0;
  if ((*pbVar7 & 1) == 0) {
    pbVar2 = param_2 + 0x19;
    uVar6 = (ulong)(*pbVar7 >> 1);
  }
  FUN_00414fb0(local_2e0,pbVar2,pbVar2 + uVar6);
  auVar11 = FUN_008503fc(local_2e0,local_2f8);
  if ((local_2e0[0] & 1) != 0) {
    free(local_2d0);
  }
  if ((local_2f8[0] == 0) && (uVar6 = FUN_00478484(pbVar7,&local_210), (uVar6 & 1) != 0)) {
    bVar4 = auVar11._0_8_ <= auVar10._0_8_;
    uVar6 = ~auVar11._8_8_;
                    /* try { // try from 004780b0 to 005780b7 has its CatchHandler @ 004783a8 */
    bVar1 = false;
    if ((long)(lVar9 - (auVar11._8_8_ + (ulong)!bVar4)) < 0 ==
        (SCARRY8(lVar9,uVar6) != SCARRY8(lVar9 + uVar6,(ulong)bVar4))) {
      bVar1 = bVar5;
    }
    if (bVar1) {
      bVar5 = true;
    }
    else {
      bVar5 = true;
                    /* try { // try from 004780cc to 005780d3 has its CatchHandler @ 004783ac */
                    /* try { // try from 004780d4 to 005780e7 has its CatchHandler @ 00477e1c */
      uStack_98 = uStack_168;
      local_a0 = local_170;
      uStack_88 = uStack_158;
      local_90 = uStack_160;
      local_80 = local_150;
      uStack_d8 = uStack_1a8;
      local_e0 = local_1b0;
      uStack_c8 = uStack_198;
      local_d0 = uStack_1a0;
                    /* try { // try from 004780e8 to 00578107 has its CatchHandler @ 004783a4 */
      uStack_b8 = uStack_188;
      local_c0 = local_190;
      uStack_a8 = uStack_178;
      local_b0 = uStack_180;
      uStack_118 = uStack_1e8;
      local_120 = local_1f0;
      uStack_108 = uStack_1d8;
      local_110 = uStack_1e0;
      uStack_f8 = uStack_1c8;
      local_100 = local_1d0;
      uStack_e8 = uStack_1b8;
      local_f0 = uStack_1c0;
      uStack_138 = uStack_208;
      local_140 = local_210;
      uStack_128 = uStack_1f8;
      local_130 = uStack_200;
      auVar10 = auVar11;
    }
  }
  lVar9 = auVar10._8_8_;
  local_150 = 0;
  local_2f8[0] = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  local_2f0 = FUN_00828108();
                    /* try { // try from 00478130 to 0057813b has its CatchHandler @ 004783ac */
  pbVar8 = param_2 + 0x30;
  local_2e0[0] = 0;
  local_2e0[1] = 0;
  uVar6 = *(ulong *)(param_2 + 0x38);
  pbVar2 = *(byte **)(param_2 + 0x40);
  local_2d0 = (void *)0x0;
  if ((*pbVar8 & 1) == 0) {
    pbVar2 = param_2 + 0x31;
    uVar6 = (ulong)(*pbVar8 >> 1);
  }
  FUN_00414fb0(local_2e0,pbVar2,pbVar2 + uVar6);
  auVar11 = FUN_008503fc(local_2e0,local_2f8);
  if ((local_2e0[0] & 1) != 0) {
    free(local_2d0);
  }
  if ((local_2f8[0] == 0) && (uVar6 = FUN_00478484(pbVar8,&local_210), (uVar6 & 1) != 0)) {
    bVar4 = auVar11._0_8_ <= auVar10._0_8_;
    uVar6 = ~auVar11._8_8_;
    bVar1 = false;
    if ((long)(lVar9 - (auVar11._8_8_ + (ulong)!bVar4)) < 0 ==
        (SCARRY8(lVar9,uVar6) != SCARRY8(lVar9 + uVar6,(ulong)bVar4))) {
      bVar1 = bVar5;
    }
    if (!bVar1) {
      local_80 = local_150;
      uStack_98 = uStack_168;
      local_a0 = local_170;
      uStack_88 = uStack_158;
      local_90 = uStack_160;
      uStack_d8 = uStack_1a8;
      local_e0 = local_1b0;
      uStack_c8 = uStack_198;
      local_d0 = uStack_1a0;
      uStack_b8 = uStack_188;
      local_c0 = local_190;
      uStack_a8 = uStack_178;
      local_b0 = uStack_180;
      uStack_118 = uStack_1e8;
      local_120 = local_1f0;
      uStack_108 = uStack_1d8;
      local_110 = uStack_1e0;
      uStack_f8 = uStack_1c8;
      local_100 = local_1d0;
      uStack_e8 = uStack_1b8;
      local_f0 = uStack_1c0;
      uStack_138 = uStack_208;
      local_140 = local_210;
      uStack_128 = uStack_1f8;
      local_130 = uStack_200;
    }
LAB_0047822c:
    local_150 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uVar6 = FUN_00478484(param_2,&local_210);
    if (((uVar6 & 1) != 0) && (uVar6 = FUN_004770e0(&local_210,&local_140), (uVar6 & 1) != 0)) {
                    /* try { // try from 00478254 to 0057825b has its CatchHandler @ 0047839c */
      *param_1 = 0x101;
      *(undefined8 *)(param_1 + 0x6c) = 0;
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined8 *)(param_1 + 0x4e) = uStack_a8;
      *(undefined8 *)(param_1 + 0x4a) = local_b0;
      *(undefined8 *)(param_1 + 0x56) = uStack_98;
      *(undefined8 *)(param_1 + 0x52) = local_a0;
      *(undefined8 *)(param_1 + 0x5e) = uStack_88;
      *(undefined8 *)(param_1 + 0x5a) = local_90;
      *(undefined8 *)(param_1 + 0x68) = 0;
      *(undefined8 *)(param_1 + 0x2e) = uStack_e8;
      *(undefined8 *)(param_1 + 0x2a) = local_f0;
      *(undefined8 *)(param_1 + 0x36) = uStack_d8;
      *(undefined8 *)(param_1 + 0x32) = local_e0;
      *(undefined8 *)(param_1 + 0x62) = local_80;
      *(undefined8 *)(param_1 + 0x3e) = uStack_c8;
      *(undefined8 *)(param_1 + 0x3a) = local_d0;
      *(undefined8 *)(param_1 + 0x46) = uStack_b8;
      *(undefined8 *)(param_1 + 0x42) = local_c0;
      *(undefined8 *)(param_1 + 0xe) = uStack_128;
      *(undefined8 *)(param_1 + 10) = local_130;
      *(undefined8 *)(param_1 + 0x16) = uStack_118;
      *(undefined8 *)(param_1 + 0x12) = local_120;
      *(undefined8 *)(param_1 + 6) = uStack_138;
      *(undefined8 *)(param_1 + 2) = local_140;
      *(undefined8 *)(param_1 + 0x1e) = uStack_108;
      *(undefined8 *)(param_1 + 0x1a) = local_110;
      *(undefined8 *)(param_1 + 0x26) = uStack_f8;
      *(undefined8 *)(param_1 + 0x22) = local_100;
                    /* try { // try from 004782b0 to 005782b7 has its CatchHandler @ 004783ac */
      FUN_00478f3c(local_2f8,&local_140);
                    /* try { // try from 004782c4 to 005782e7 has its CatchHandler @ 004783a0 */
      uVar6 = (ulong)(param_2[0x18] >> 1);
      if ((param_2[0x18] & 1) != 0) {
        uVar6 = *(ulong *)(param_2 + 0x20);
      }
      if (uVar6 != 0) {
        local_220 = 0;
        uStack_258 = 0;
        local_260 = 0;
        uStack_248 = 0;
        uStack_250 = 0;
        uStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        uStack_230 = 0;
        uStack_268 = 0;
        local_270 = 0;
                    /* try { // try from 004782e8 to 005783db has its CatchHandler @ 00477e1c */
        uStack_2c8 = 0;
        local_2d0 = (void *)0x0;
        uStack_2b8 = 0;
        uStack_2c0 = 0;
        uStack_2a8 = 0;
        local_2b0 = 0;
        uStack_298 = 0;
        uStack_2a0 = 0;
        uStack_288 = 0;
        local_290 = 0;
        uStack_278 = 0;
        uStack_280 = 0;
        local_2e0[1] = 0;
        local_2e0[0] = 0;
        uVar6 = FUN_00478484(pbVar7,local_2e0);
        if ((((uVar6 & 1) == 0) || (uVar6 = FUN_004770e0(local_2e0,&local_140), (uVar6 & 1) == 0))
           && (uVar6 = FUN_00479518(pbVar7,local_2f8), (uVar6 & 1) == 0)) {
          *(undefined1 *)((long)param_1 + 1) = 0;
        }
      }
      uVar6 = (ulong)(param_2[0x30] >> 1);
      if ((param_2[0x30] & 1) != 0) {
        uVar6 = *(ulong *)(param_2 + 0x38);
      }
      if (uVar6 != 0) {
        local_220 = 0;
        uStack_258 = 0;
        local_260 = 0;
        uStack_248 = 0;
        uStack_250 = 0;
        uStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        uStack_230 = 0;
        uStack_268 = 0;
        local_270 = 0;
        uStack_2c8 = 0;
        local_2d0 = (void *)0x0;
        uStack_2b8 = 0;
        uStack_2c0 = 0;
        uStack_2a8 = 0;
        local_2b0 = 0;
        uStack_298 = 0;
        uStack_2a0 = 0;
        uStack_288 = 0;
        local_290 = 0;
        uStack_278 = 0;
        uStack_280 = 0;
        local_2e0[1] = 0;
        local_2e0[0] = 0;
        uVar6 = FUN_00478484(pbVar8,local_2e0);
        if ((((uVar6 & 1) == 0) || (uVar6 = FUN_004770e0(local_2e0,&local_140), (uVar6 & 1) == 0))
           && (uVar6 = FUN_00479518(pbVar8,local_2f8), (uVar6 & 1) == 0)) {
          *(undefined1 *)((long)param_1 + 1) = 0;
        }
      }
                    /* catch() { ... } // from try @ 00478254 with catch @ 0047839c */
                    /* catch() { ... } // from try @ 004782c4 with catch @ 004783a0 */
      if ((local_2f8[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 004780e8 with catch @ 004783a4 */
                    /* catch() { ... } // from try @ 004780b0 with catch @ 004783a8 */
        free(local_2e8);
                    /* catch() { ... } // from try @ 004780cc with catch @ 004783ac
                       catch() { ... } // from try @ 00478130 with catch @ 004783ac
                       catch() { ... } // from try @ 004782b0 with catch @ 004783ac */
      }
      goto LAB_004783d8;
    }
    bVar5 = true;
  }
  else {
    local_150 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    if (bVar5) goto LAB_0047822c;
    bVar5 = false;
  }
  FUN_00477728(param_1,param_2,&local_140);
  if (bVar5) {
    *(undefined1 *)param_1 = 1;
  }
LAB_004783d8:
  FUN_00828dbc(&DAT_0095ba0c);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00378484 | FUN_00478484 */

undefined4 FUN_00478484(byte *param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 local_318 [8];
  undefined1 auStack_310 [8];
  undefined *local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  long local_230 [4];
  long *local_210;
  undefined **local_1f8 [2];
  undefined1 auStack_1e8 [16];
  byte abStack_1d8 [152];
  undefined **appuStack_140 [19];
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478d10 with catch @ 00478ed8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478c84 with catch @ 00478edc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478a38 with catch @ 00478ee0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478b70 with catch @ 00478ee8
                        */
    if (*(long *)(lVar3 + 0x28) == local_a8) {
      return 0;
    }
    goto LAB_00478f38;
  }
  FUN_0031e49c(local_1f8,param_1,4);
  if ((abStack_1d8[(long)local_1f8[0][-3]] & 5) == 0) {
    local_210 = (long *)0x0;
    FUN_00378f5c(local_318,local_1f8,local_230,1,0);
    if (local_210 == local_230) {
      lVar12 = 4;
      plVar7 = local_230;
LAB_00478558:
      (**(code **)(*plVar7 + lVar12 * 8))();
    }
    else if (local_210 != (long *)0x0) {
      lVar12 = 5;
      plVar7 = local_210;
      goto LAB_00478558;
    }
    pcVar8 = (char *)FUN_003d04f0(local_318,"nodes");
    if ((*pcVar8 == '\x02') &&
       (0x9f < (ulong)((*(long **)(pcVar8 + 8))[1] - **(long **)(pcVar8 + 8)))) {
      lVar12 = 0;
      local_240 = 0;
      uStack_278 = 0;
      local_280 = 0;
      uStack_268 = 0;
      local_270 = 0;
      uStack_258 = 0;
      local_260 = 0;
      local_248 = 0;
      local_250 = 0;
      uStack_288 = 0;
      local_290 = 0;
      puVar14 = (undefined4 *)((ulong)&local_300 | 8);
      uStack_2e8 = 0;
      local_2f0 = 0;
      uStack_2d8 = 0;
      local_2e0 = 0;
      uStack_2c8 = 0;
      local_2d0 = 0;
      uStack_2b8 = 0;
      local_2c0 = 0;
      uStack_2a8 = 0;
      local_2b0 = 0;
      uStack_298 = 0;
      local_2a0 = 0;
      uStack_2f8 = 0;
      local_300 = 0;
      do {
        uVar9 = FUN_004798dc(pcVar8,lVar12);
        local_308 = &DAT_001756b4;
        pbVar10 = (byte *)FUN_00479b28(uVar9,&local_308);
        if (2 < *pbVar10 - 5) goto LAB_00478598;
        local_308 = &DAT_0017506a;
        pbVar10 = (byte *)FUN_00479b28(uVar9,&local_308);
        if (2 < *pbVar10 - 5) goto LAB_00478598;
        local_308 = &DAT_00174755;
        pbVar10 = (byte *)FUN_00479b28(uVar9,&local_308);
        if (2 < *pbVar10 - 5) goto LAB_00478598;
        local_308 = &DAT_00171eff;
        pbVar10 = (byte *)FUN_00479b28(uVar9,&local_308);
        if (2 < *pbVar10 - 5) goto LAB_00478598;
        local_308 = &DAT_00173ec2;
        pbVar10 = (byte *)FUN_00479b28(uVar9,&local_308);
        if (2 < *pbVar10 - 5) goto LAB_00478598;
        uVar11 = FUN_00479d64(uVar9,&DAT_001756b4);
        local_308 = (undefined *)0x0;
        FUN_00399650(uVar11,&local_308);
        puVar5 = local_308;
        uVar11 = FUN_00479d64(uVar9,&DAT_0017506a);
        local_308 = (undefined *)0x0;
        FUN_00399650(uVar11,&local_308);
        puVar6 = local_308;
        uVar13 = 0;
        if (((((((ABS((double)puVar5) == INFINITY) || (uVar13 = 0, NAN(ABS((double)puVar5)))) ||
               (uVar13 = 0, 18.0 < (double)puVar5)) ||
              (((double)puVar5 < 0.0 || ((double)(long)(double)puVar5 != (double)puVar5)))) ||
             ((ABS((double)local_308) == INFINITY ||
              ((NAN(ABS((double)local_308)) || (uVar13 = 0, 6.0 < (double)local_308)))))) ||
            ((double)local_308 < 0.0)) || ((double)(long)(double)local_308 != (double)local_308))
        goto LAB_0047859c;
        uVar11 = FUN_00479d64(uVar9,&DAT_00174755);
        local_308 = (undefined *)((ulong)local_308 & 0xffffffff00000000);
        FUN_003da338(uVar11,&local_308);
        uVar13 = local_308._0_4_;
        uVar11 = FUN_00479d64(uVar9,&DAT_00171eff);
        local_308 = (undefined *)((ulong)local_308 & 0xffffffff00000000);
        FUN_003da338(uVar11,&local_308);
        uVar4 = local_308._0_4_;
        uVar9 = FUN_00479d64(uVar9,&DAT_00173ec2);
        local_308 = (undefined *)((ulong)local_308 & 0xffffffff00000000);
        FUN_003da338(uVar9,&local_308);
        lVar12 = lVar12 + 1;
        *puVar14 = uVar13;
        puVar14[1] = uVar4;
        puVar14[2] = local_308._0_4_;
        puVar14[-2] = (int)(double)puVar5;
        puVar14[-1] = (int)(double)puVar6;
        puVar14 = puVar14 + 5;
      } while (lVar12 != 10);
      uVar13 = 0;
      if (((uint)local_300 < 0xd) && ((1 << (ulong)((uint)local_300 & 0x1f) & 0x1e1eU) != 0)) {
        if (6 < local_300._4_4_) goto LAB_00478598;
        uVar13 = 0;
        if ((ABS((float)uStack_2f8) != INFINITY) && (!NAN(ABS((float)uStack_2f8)))) {
          uVar13 = 0;
          if ((ABS(uStack_2f8._4_4_) != INFINITY) && (!NAN(ABS(uStack_2f8._4_4_)))) {
            if (((int)(uint)local_2f0 < 0 ||
                0x7e < ((uint)local_2f0 & 0x7fffffff) - 0x800000 >> 0x18) &&
                0x7ffffe < (uint)local_2f0 - 1) goto LAB_00478598;
            uVar13 = 0;
            if ((local_2f0._4_4_ < 0xd) && ((1 << (ulong)(local_2f0._4_4_ & 0x1f) & 0x1e1eU) != 0))
            {
              if (6 < (uint)uStack_2e8) goto LAB_00478598;
              uVar13 = 0;
              if ((ABS(uStack_2e8._4_4_) != INFINITY) && (!NAN(ABS(uStack_2e8._4_4_)))) {
                uVar13 = 0;
                if ((ABS((float)local_2e0) != INFINITY) && (!NAN(ABS((float)local_2e0)))) {
                  uVar2 = (local_2e0._4_4_ & 0x7fffffff) - 0x800000 >> 0x18;
                  if (((-1 >= local_2e0 || 0x7e < uVar2) && 0x7ffffd < local_2e0._4_4_ - 1) &&
                      (-1 < local_2e0 && uVar2 < 0x7f || local_2e0._4_4_ - 1 != 0x7ffffe))
                  goto LAB_00478598;
                  uVar13 = 0;
                  if (((uint)uStack_2d8 < 0xd) &&
                     ((1 << (ulong)((uint)uStack_2d8 & 0x1f) & 0x1e1eU) != 0)) {
                    if (6 < uStack_2d8._4_4_) goto LAB_00478598;
                    uVar13 = 0;
                    if ((ABS((float)local_2d0) != INFINITY) && (!NAN(ABS((float)local_2d0)))) {
                      uVar13 = 0;
                      if ((ABS(local_2d0._4_4_) != INFINITY) && (!NAN(ABS(local_2d0._4_4_)))) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478a84 with catch @ 004789e0
                       catch(type#1 @ 00000000) { ... } // from try @ 00478c90 with catch @ 004789e0
                       catch(type#1 @ 00000000) { ... } // from try @ 00478e50 with catch @ 004789e0
                        */
                        uVar2 = ((uint)uStack_2c8 & 0x7fffffff) - 0x800000 >> 0x18;
                        if (((-1 >= (int)(uint)uStack_2c8 || 0x7e < uVar2) &&
                            0x7ffffd < (uint)uStack_2c8 - 1) &&
                            (-1 < (int)(uint)uStack_2c8 && uVar2 < 0x7f ||
                            (uint)uStack_2c8 - 1 != 0x7ffffe)) goto LAB_00478598;
                        uVar13 = 0;
                        if ((uStack_2c8._4_4_ < 0xd) &&
                           ((1 << (ulong)(uStack_2c8._4_4_ & 0x1f) & 0x1e1eU) != 0)) {
                          if (6 < (uint)local_2c0) goto LAB_00478598;
                          uVar13 = 0;
                    /* try { // try from 00478a38 to 00578a47 has its CatchHandler @ 00478ee0 */
                          if ((ABS(local_2c0._4_4_) != INFINITY) && (!NAN(ABS(local_2c0._4_4_)))) {
                            uVar13 = 0;
                            if ((ABS((float)uStack_2b8) != INFINITY) &&
                               (!NAN(ABS((float)uStack_2b8)))) {
                    /* try { // try from 00478a68 to 00578a83 has its CatchHandler @ 00478ea0 */
                              uVar2 = (uStack_2b8._4_4_ & 0x7fffffff) - 0x800000 >> 0x18;
                    /* try { // try from 00478a84 to 00578b4b has its CatchHandler @ 004789e0 */
                              if (((-1 >= uStack_2b8 || 0x7e < uVar2) &&
                                  0x7ffffd < uStack_2b8._4_4_ - 1) &&
                                  (-1 < uStack_2b8 && uVar2 < 0x7f ||
                                  uStack_2b8._4_4_ - 1 != 0x7ffffe)) goto LAB_00478598;
                              uVar13 = 0;
                              if (((uint)local_2b0 < 0xd) &&
                                 ((1 << (ulong)((uint)local_2b0 & 0x1f) & 0x1e1eU) != 0)) {
                                if (6 < local_2b0._4_4_) goto LAB_00478598;
                                uVar13 = 0;
                                if ((ABS((float)uStack_2a8) != INFINITY) &&
                                   (!NAN(ABS((float)uStack_2a8)))) {
                                  uVar13 = 0;
                                  if ((ABS(uStack_2a8._4_4_) != INFINITY) &&
                                     (!NAN(ABS(uStack_2a8._4_4_)))) {
                                    uVar2 = ((uint)local_2a0 & 0x7fffffff) - 0x800000 >> 0x18;
                                    if (((-1 >= (int)(uint)local_2a0 || 0x7e < uVar2) &&
                                        0x7ffffd < (uint)local_2a0 - 1) &&
                                        (-1 < (int)(uint)local_2a0 && uVar2 < 0x7f ||
                                        (uint)local_2a0 - 1 != 0x7ffffe)) goto LAB_00478598;
                                    uVar13 = 0;
                                    if ((local_2a0._4_4_ < 0xd) &&
                                       ((1 << (ulong)(local_2a0._4_4_ & 0x1f) & 0x1e1eU) != 0)) {
                    /* try { // try from 00478b4c to 00578b57 has its CatchHandler @ 00478f0c */
                                      if (6 < (uint)uStack_298) goto LAB_00478598;
                                      uVar13 = 0;
                    /* try { // try from 00478b5c to 00578b63 has its CatchHandler @ 00478ef0 */
                                      if ((ABS(uStack_298._4_4_) != INFINITY) &&
                                         (!NAN(ABS(uStack_298._4_4_)))) {
                    /* try { // try from 00478b70 to 00578b77 has its CatchHandler @ 00478ee8 */
                                        uVar13 = 0;
                    /* try { // try from 00478b80 to 00578b87 has its CatchHandler @ 00478eec */
                    /* try { // try from 00478b88 to 00578bab has its CatchHandler @ 00478ef4 */
                                        if ((ABS((float)local_290) != INFINITY) &&
                                           (!NAN(ABS((float)local_290)))) {
                                          uVar2 = (local_290._4_4_ & 0x7fffffff) - 0x800000 >> 0x18;
                                          if (((-1 >= local_290 || 0x7e < uVar2) &&
                                              0x7ffffd < local_290._4_4_ - 1) &&
                                              (-1 < local_290 && uVar2 < 0x7f ||
                                              local_290._4_4_ - 1 != 0x7ffffe)) goto LAB_00478598;
                                          uVar13 = 0;
                                          if (((uint)uStack_288 < 0xd) &&
                                             ((1 << (ulong)((uint)uStack_288 & 0x1f) & 0x1e1eU) != 0
                                             )) {
                                            if (6 < uStack_288._4_4_) goto LAB_00478598;
                                            uVar13 = 0;
                                            if ((ABS((float)local_280) != INFINITY) &&
                                               (!NAN(ABS((float)local_280)))) {
                                              uVar13 = 0;
                                              if ((ABS(local_280._4_4_) != INFINITY) &&
                                                 (!NAN(ABS(local_280._4_4_)))) {
                                                uVar2 = ((uint)uStack_278 & 0x7fffffff) - 0x800000
                                                        >> 0x18;
                    /* try { // try from 00478c40 to 00578c47 has its CatchHandler @ 00478e9c */
                                                if (((-1 >= (int)(uint)uStack_278 || 0x7e < uVar2)
                                                    && 0x7ffffd < (uint)uStack_278 - 1) &&
                                                    (-1 < (int)(uint)uStack_278 && uVar2 < 0x7f ||
                                                    (uint)uStack_278 - 1 != 0x7ffffe))
                                                goto LAB_00478598;
                                                uVar13 = 0;
                                                if ((uStack_278._4_4_ < 0xd) &&
                                                   ((1 << (ulong)(uStack_278._4_4_ & 0x1f) & 0x1e1eU
                                                    ) != 0)) {
                                                  if (6 < (uint)local_270) goto LAB_00478598;
                                                  uVar13 = 0;
                    /* try { // try from 00478c84 to 00578c8f has its CatchHandler @ 00478edc */
                    /* try { // try from 00478c90 to 00578d0f has its CatchHandler @ 004789e0 */
                                                  if ((ABS(local_270._4_4_) != INFINITY) &&
                                                     (!NAN(ABS(local_270._4_4_)))) {
                                                    uVar13 = 0;
                                                    if ((ABS((float)uStack_268) != INFINITY) &&
                                                       (!NAN(ABS((float)uStack_268)))) {
                                                      uVar2 = (uStack_268._4_4_ & 0x7fffffff) -
                                                              0x800000 >> 0x18;
                                                      if (((-1 >= uStack_268 || 0x7e < uVar2) &&
                                                          0x7ffffd < uStack_268._4_4_ - 1) &&
                                                          (-1 < uStack_268 && uVar2 < 0x7f ||
                                                          uStack_268._4_4_ - 1 != 0x7ffffe))
                                                      goto LAB_00478598;
                                                      uVar13 = 0;
                                                      if (((uint)local_260 < 0xd) &&
                                                         ((1 << (ulong)((uint)local_260 & 0x1f) &
                                                          0x1e1eU) != 0)) {
                                                        if (6 < local_260._4_4_) goto LAB_00478598;
                    /* try { // try from 00478d10 to 00578d17 has its CatchHandler @ 00478ed8 */
                                                        uVar13 = 0;
                                                        if ((ABS((float)uStack_258) != INFINITY) &&
                                                           (!NAN(ABS((float)uStack_258)))) {
                                                          uVar13 = 0;
                                                          if ((ABS(uStack_258._4_4_) != INFINITY) &&
                                                             (!NAN(ABS(uStack_258._4_4_)))) {
                                                            uVar2 = ((uint)local_250 & 0x7fffffff) -
                                                                    0x800000 >> 0x18;
                    /* try { // try from 00478d64 to 00578d73 has its CatchHandler @ 00478f24 */
                                                            if (((-1 >= (int)(uint)local_250 ||
                                                                 0x7e < uVar2) &&
                                                                0x7ffffd < (uint)local_250 - 1) &&
                                                                (-1 < (int)(uint)local_250 &&
                                                                 uVar2 < 0x7f ||
                                                                (uint)local_250 - 1 != 0x7ffffe))
                                                            goto LAB_00478598;
                                                            uVar13 = 0;
                                                            if ((local_250._4_4_ < 0xd) &&
                                                               ((1 << (ulong)(local_250._4_4_ & 0x1f
                                                                             ) & 0x1e1eU) != 0)) {
                                                              if (6 < (uint)local_248)
                                                              goto LAB_00478598;
                                                              uVar13 = 0;
                    /* try { // try from 00478db4 to 00578db7 has its CatchHandler @ 00478e88 */
                                                              if ((ABS(local_248._4_4_) != INFINITY)
                                                                 && (!NAN(ABS(local_248._4_4_)))) {
                                                                uVar13 = 0;
                                                                if ((ABS((float)local_240) !=
                                                                     INFINITY) &&
                                                                   (!NAN(ABS((float)local_240)))) {
                                                                  uVar2 = (local_240._4_4_ &
                                                                          0x7fffffff) - 0x800000 >>
                                                                          0x18;
                                                                  if (((-1 >= local_240 ||
                                                                       0x7e < uVar2) &&
                                                                      0x7ffffd < local_240._4_4_ - 1
                                                                      ) && (-1 < local_240 &&
                                                                            uVar2 < 0x7f ||
                                                                           local_240._4_4_ - 1 !=
                                                                           0x7ffffe))
                                                                  goto LAB_00478598;
                                                                  uVar13 = 1;
                                                                  param_2[0x18] = local_240;
                                                                  param_2[0x15] = uStack_258;
                                                                  param_2[0x14] = local_260;
                                                                  param_2[0x17] = local_248;
                                                                  param_2[0x16] = local_250;
                                                                  param_2[0xd] = uStack_298;
                                                                  param_2[0xc] = local_2a0;
                                                                  param_2[0xf] = uStack_288;
                                                                  param_2[0xe] = local_290;
                                                                  param_2[0x11] = uStack_278;
                                                                  param_2[0x10] = local_280;
                                                                  param_2[0x13] = uStack_268;
                                                                  param_2[0x12] = local_270;
                                                                  param_2[5] = uStack_2d8;
                                                                  param_2[4] = local_2e0;
                                                                  param_2[7] = uStack_2c8;
                                                                  param_2[6] = local_2d0;
                                                                  param_2[9] = uStack_2b8;
                                                                  param_2[8] = local_2c0;
                                                                  param_2[0xb] = uStack_2a8;
                                                                  param_2[10] = local_2b0;
                                                                  param_2[1] = uStack_2f8;
                                                                  *param_2 = local_300;
                                                                  param_2[3] = uStack_2e8;
                                                                  param_2[2] = local_2f0;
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
                }
              }
            }
          }
        }
      }
    }
    else {
LAB_00478598:
      uVar13 = 0;
    }
LAB_0047859c:
    FUN_00366678(auStack_310,local_318[0]);
  }
  else {
    uVar13 = 0;
  }
  local_1f8[0] = &PTR_FUN_00879c00;
  appuStack_140[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1e8);
  FUN_00829bcc(local_1f8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_140);
  if (*(long *)(lVar3 + 0x28) == local_a8) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478b80 with catch @ 00478eec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478b5c with catch @ 00478ef0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478b88 with catch @ 00478ef4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478b4c with catch @ 00478f0c
                        */
    return uVar13;
  }
LAB_00478f38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00378f3c | FUN_00478f3c */

/* WARNING: Type propagation algorithm not settling */

void FUN_00478f3c(undefined8 param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined1 local_1e8 [8];
  undefined1 auStack_1e0 [8];
  ulong local_1d8 [4];
  double local_1b8 [2];
  ulong local_1a8 [4];
  double local_188 [2];
  ulong local_178 [4];
  double local_158 [2];
  ulong local_148 [5];
  undefined8 uStack_120;
  ulong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulong local_100;
  long local_f8 [3];
  undefined8 uStack_e0;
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
  long local_70;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00479040 with catch @ 00478f5c
                       catch(type#1 @ 00000000) { ... } // from try @ 004790bc with catch @ 00478f5c
                       catch(type#1 @ 00000000) { ... } // from try @ 00479184 with catch @ 00478f5c
                        */
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  FUN_003733d0(local_1e8,0,0,0,2);
  lVar3 = 0;
  do {
    local_118 = 0;
    uStack_110 = 0;
                    /* try { // try from 00478fc8 to 00579003 has its CatchHandler @ 00479194 */
    FUN_00450d7c(&local_118,&DAT_001756b4);
    local_108 = 0;
    local_100 = 5;
    piVar1 = (int *)(param_2 + lVar3);
    local_f8[0] = (long)*piVar1;
    local_f8[1] = 0;
    FUN_003733d0(local_f8 + 2,&local_118,2,1,2);
    local_d8 = 0;
    local_148[0] = 0;
    local_148[1] = 0;
    FUN_00450d7c(local_148,&DAT_0017506a);
                    /* try { // try from 00479024 to 0057903f has its CatchHandler @ 004791ac */
    local_148[4] = (ulong)piVar1[1];
    local_148[2] = 0;
    local_148[3] = 5;
    uStack_120 = 0;
                    /* try { // try from 00479040 to 0057906b has its CatchHandler @ 00478f5c */
    FUN_003733d0(local_d0,local_148,2,1,2);
    local_c0 = 0;
    local_178[0] = 0;
    local_178[1] = 0;
    FUN_00450d7c(local_178,&DAT_00174755);
                    /* try { // try from 0047906c to 0057907b has its CatchHandler @ 0047919c */
    local_178[2] = 0;
    local_178[3] = 7;
    local_158[0] = (double)(float)piVar1[2];
    local_158[1] = 0.0;
    FUN_003733d0(local_b8,local_178,2,1,2);
    local_a8 = 0;
    local_1a8[0] = 0;
    local_1a8[1] = 0;
    FUN_00450d7c(local_1a8,&DAT_00171eff);
                    /* try { // try from 004790b4 to 005790bb has its CatchHandler @ 00479190 */
    local_1a8[2] = 0;
    local_1a8[3] = 7;
                    /* try { // try from 004790bc to 00579133 has its CatchHandler @ 00478f5c */
    local_188[0] = (double)(float)piVar1[3];
    local_188[1] = 0.0;
    FUN_003733d0(local_a0,local_1a8,2,1,2);
    local_90 = 0;
    local_1d8[0] = 0;
    local_1d8[1] = 0;
    FUN_00450d7c(local_1d8,&DAT_00173ec2);
    local_1d8[2] = 0;
    local_1d8[3] = 7;
    local_1b8[0] = (double)(float)piVar1[4];
    local_1b8[1] = 0.0;
    FUN_003733d0(local_88,local_1d8,2,1,2);
    local_78 = 0;
                    /* try { // try from 00479134 to 0057913b has its CatchHandler @ 0047918c */
    FUN_003cee38(local_1e8,local_f8 + 2,5);
    FUN_00366678(auStack_80,local_88[0]);
    FUN_00366678(auStack_98,local_a0[0]);
    FUN_00366678(auStack_b0,local_b8[0]);
    FUN_00366678(auStack_c8,local_d0[0]);
    FUN_00366678(&uStack_e0,local_f8[2] & 0xff);
                    /* try { // try from 00479178 to 00579183 has its CatchHandler @ 00479188 */
    FUN_00366678(local_1b8,local_1d8[3] & 0xff);
                    /* try { // try from 00479184 to 0057923b has its CatchHandler @ 00478f5c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00479178 with catch @ 00479188
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00479134 with catch @ 0047918c
                        */
    FUN_00366678(local_1d8 + 1,local_1d8[0] & 0xff);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004790b4 with catch @ 00479190
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00478fc8 with catch @ 00479194
                        */
    FUN_00366678(local_188,local_1a8[3] & 0xff);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047906c with catch @ 0047919c
                        */
    FUN_00366678(local_1a8 + 1,local_1a8[0] & 0xff);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00479024 with catch @ 004791ac
                        */
    FUN_00366678(local_158,local_178[3] & 0xff);
    FUN_00366678(local_178 + 1,local_178[0] & 0xff);
    FUN_00366678(local_148 + 4,local_148[3] & 0xff);
    FUN_00366678(local_148 + 1,local_148[0] & 0xff);
    FUN_00366678(local_f8,local_100 & 0xff);
    FUN_00366678(&uStack_110,local_118 & 0xff);
    lVar3 = lVar3 + 0x14;
  } while (lVar3 != 200);
  local_f8[2] = 0;
  uStack_e0 = 0;
  FUN_00450bc4(local_f8 + 2,"nodes");
  local_d8 = 0;
  FUN_0036dc54(local_d0,local_1e8);
  local_c0 = 0;
                    /* try { // try from 0047923c to 005792af has its CatchHandler @ 0047923c
                       catch() { ... } // from try @ 0047923c with catch @ 0047923c
                       catch() { ... } // from try @ 00479304 with catch @ 0047923c */
  FUN_003733d0(&local_118,local_f8 + 2,2,1,2);
  local_108 = 0;
  FUN_003733d0(local_148,&local_118,1,1,2);
  FUN_00364420(param_1,local_148,4,0x20,0,0);
  FUN_00366678(local_148 + 1,local_148[0] & 0xff);
  FUN_00366678(&uStack_110,local_118 & 0xff);
  FUN_00366678(auStack_c8,local_d0[0]);
                    /* try { // try from 004792b0 to 005792bf has its CatchHandler @ 00479328 */
  FUN_00366678(&uStack_e0,local_f8[2] & 0xff);
  FUN_00366678(auStack_1e0,local_1e8[0]);
                    /* try { // try from 004792c8 to 00579303 has its CatchHandler @ 00479304 */
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00379518 | FUN_00479518 */

undefined4 FUN_00479518(byte *param_1,byte *param_2)

{
  ulong uVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  char *__ptr;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  FILE *__s;
  size_t sVar10;
  ulong uVar11;
  undefined4 uVar12;
  size_t sVar13;
  char *__dest;
  char *pcVar14;
  undefined1 auVar15 [16];
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  char *local_a0;
  int local_90 [2];
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar11 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 8);
  }
  if (uVar11 == 0) {
    uVar12 = 0;
  }
  else {
    local_90[0] = 0;
    local_88 = FUN_00828108();
    pbVar3 = *(byte **)(param_1 + 0x10);
    bVar6 = (*param_1 & 1) == 0;
    local_c8 = 0;
    uStack_c0 = 0;
    if (bVar6) {
      pbVar3 = param_1 + 1;
    }
    local_b8 = (void *)0x0;
    uVar11 = (ulong)(*param_1 >> 1);
    if (!bVar6) {
      uVar11 = *(ulong *)(param_1 + 8);
    }
    FUN_00414fb0(&local_c8,pbVar3,pbVar3 + uVar11);
    auVar15 = FUN_0082383c(&local_c8);
    uVar11 = auVar15._8_8_;
    if (0xffffffffffffffef < uVar11) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_004798d8;
    }
    if (uVar11 < 0x17) {
      pcVar14 = (char *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar15._8_4_ << 1));
      if (uVar11 != 0) goto LAB_00479600;
    }
    else {
      uVar1 = (uVar11 | 0xf) + 1;
      pcVar14 = (char *)FUN_0086ab34(uVar1);
      local_80 = uVar1 | 1;
      uStack_78 = uVar11;
      local_70 = pcVar14;
LAB_00479600:
      memmove(pcVar14,auVar15._0_8_,uVar11);
    }
    pcVar14[uVar11] = '\0';
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    local_a0 = local_70;
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
    uVar11 = local_b0 >> 1 & 0x7f;
    if ((local_b0 & 1) != 0) {
      uVar11 = uStack_a8;
    }
    if (uVar11 != 0) {
      FUN_0084fcc8(&local_b0,local_90);
    }
    if (local_90[0] == 0) {
      bVar4 = *param_1;
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = *(size_t *)(param_1 + 8);
      }
      uVar11 = sVar2 + 4;
      if (0xffffffffffffffef < uVar11) {
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_004798d8;
      }
      if (uVar11 < 0x17) {
        uStack_78 = 0;
        __dest = (char *)((ulong)&local_80 | 1);
        local_70 = (char *)0x0;
        local_80 = (ulong)(byte)((int)uVar11 << 1);
        pcVar14 = __dest;
        if (sVar2 != 0) goto LAB_004796e0;
      }
      else {
        uVar1 = (uVar11 | 0xf) + 1;
        __dest = (char *)FUN_0086ab34(uVar1);
        local_80 = uVar1 | 1;
        pcVar14 = (char *)((ulong)&local_80 | 1);
        uStack_78 = uVar11;
        local_70 = __dest;
LAB_004796e0:
        pbVar3 = param_1 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar3 = *(byte **)(param_1 + 0x10);
        }
        memmove(__dest,pbVar3,sVar2);
      }
      __ptr = local_70;
      uVar11 = local_80;
      builtin_strncpy(__dest + sVar2,".tmp",5);
      if ((local_80 & 1) != 0) {
        pcVar14 = local_70;
      }
      __s = fopen(pcVar14,"wb");
      if (__s == (FILE *)0x0) {
joined_r0x00479834:
        uVar12 = 0;
      }
      else {
        sVar2 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar3 = param_2 + 1;
          sVar2 = (ulong)(*param_2 >> 1);
        }
        sVar10 = fwrite(pbVar3,1,sVar2,__s);
        bVar4 = *param_2;
        sVar13 = *(size_t *)(param_2 + 8);
        iVar7 = fflush(__s);
        iVar8 = fileno(__s);
        iVar8 = fsync(iVar8);
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = sVar13;
        }
        iVar9 = fclose(__s);
        if (((iVar9 != 0) || (iVar8 != 0 || iVar7 != 0)) || (sVar10 != sVar2)) {
LAB_004797cc:
          remove(pcVar14);
          goto joined_r0x00479834;
        }
        pbVar3 = param_1 + 1;
        if ((*param_1 & 1) != 0) {
          pbVar3 = *(byte **)(param_1 + 0x10);
        }
        iVar7 = rename(pcVar14,(char *)pbVar3);
        if (iVar7 != 0) goto LAB_004797cc;
        uVar12 = 1;
      }
      if ((uVar11 & 1) != 0) {
        free(__ptr);
      }
    }
    else {
      uVar12 = 0;
    }
                    /* try { // try from 004797ec to 005797f7 has its CatchHandler @ 00479b70 */
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
  }
                    /* try { // try from 004797f8 to 005798cf has its CatchHandler @ 004793cc */
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar12;
  }
LAB_004798d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003798dc | FUN_004798dc */

long FUN_004798dc(char *param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auVar4 [12];
  undefined8 local_68 [3];
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x02') {
    plVar3 = *(long **)(param_1 + 8);
    if (param_2 < (ulong)(plVar3[1] - *plVar3 >> 4)) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return *plVar3 + param_2 * 0x10;
      }
    }
    else if (*(long *)(lVar1 + 0x28) == local_38) {
      auVar4 = FUN_0047a080(plVar3);
      if (auVar4._8_4_ == 1) {
        FUN_0086acac();
        uVar2 = FUN_0086ac5c(0x20);
        FUN_0082756c(local_68,param_2);
        FUN_00479fa0(auStack_50,"array index ",local_68," is out of range");
        FUN_00372788(uVar2,0x191,auStack_50,param_1);
                    /* try { // try from 00479a48 to 00579a4f has its CatchHandler @ 00479b6c */
        if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar2,&PTR_PTR_00876588,FUN_0036b254);
        }
      }
      else if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(auVar4._0_8_);
      }
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_68[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_50,"cannot use at() with ",local_68);
    FUN_00365918(uVar2,0x130,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00379b28 | FUN_00479b28 */

long * FUN_00479b28(char *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00479b50 to 00579b57 has its CatchHandler @ 00479b6c */
                    /* catch() { ... } // from try @ 00479ad0 with catch @ 00479b58
                       try { // try from 00479b58 to 00579b9f has its CatchHandler @ 004793cc */
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
                    /* catch() { ... } // from try @ 00479a48 with catch @ 00479b6c
                       catch() { ... } // from try @ 00479b50 with catch @ 00479b6c */
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,*param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 00479ba0 to 00579bcb has its CatchHandler @ 00479ba0
                       catch() { ... } // from try @ 00479ba0 with catch @ 00479ba0
                       catch() { ... } // from try @ 00479c14 with catch @ 00479ba0 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,*param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,*param_2);
                    /* try { // try from 00479c88 to 00579c97 has its CatchHandler @ 00479dc4 */
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else {
                    /* try { // try from 00479bcc to 00579c13 has its CatchHandler @ 00479c30 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return plVar6 + 7;
      }
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
                    /* try { // try from 00479c14 to 00579c47 has its CatchHandler @ 00479ba0 */
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* catch() { ... } // from try @ 00479bcc with catch @ 00479c30 */
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 00479c48 to 00579c87 has its CatchHandler @ 00479c48
                       catch() { ... } // from try @ 00479c48 with catch @ 00479c48
                       catch() { ... } // from try @ 00479d50 with catch @ 00479c48 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00379d64 | FUN_00479d64 */

long * FUN_00479d64(char *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
                    /* catch() { ... } // from try @ 00479c88 with catch @ 00479dc4 */
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00379fa0 | FUN_00479fa0 */

void FUN_00479fa0(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
                    /* try { // try from 00479fb0 to 00579fbb has its CatchHandler @ 00479fd4 */
                    /* try { // try from 00479fbc to 00579ff7 has its CatchHandler @ 00479f78 */
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00479fb0 with catch @ 00479fd4 */
  lVar4 = __strlen_chk(param_2,0xffffffffffffffff);
  bVar3 = *param_3;
  uVar6 = *(ulong *)(param_3 + 8);
  lVar5 = __strlen_chk(param_4,0xffffffffffffffff);
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = uVar6;
  }
                    /* try { // try from 0047a00c to 0057a077 has its CatchHandler @ 0047a00c
                       catch() { ... } // from try @ 0047a00c with catch @ 0047a00c
                       catch() { ... } // from try @ 0047a160 with catch @ 0047a00c
                       catch() { ... } // from try @ 0047a25c with catch @ 0047a00c
                       catch() { ... } // from try @ 0047aae8 with catch @ 0047a00c
                       catch() { ... } // from try @ 0047ab60 with catch @ 0047a00c
                       catch() { ... } // from try @ 0047ac1c with catch @ 0047a00c
                       catch() { ... } // from try @ 0047b1c0 with catch @ 0047a00c */
  FUN_0081bfd4(param_1,lVar5 + lVar4 + uVar1);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_00826470(param_1,param_4);
  return;
}


/* ELF VA 0x0037a080 | FUN_0047a080 */

void FUN_0047a080(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("vector");
}


/* ELF VA 0x0037a098 | _INIT_33 */

void _INIT_33(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0095ba0c,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0037a0b8 | FUN_0047a0b8 */

void FUN_0047a0b8(long param_1)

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


/* ELF VA 0x0037a114 | FUN_0047a114 */

void FUN_0047a114(long param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d198), iVar3 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  bVar1 = *(int *)(param_1 + 0x10) != 0;
  DAT_0095c158 = *(int *)(param_1 + 0x20) != 0;
                    /* try { // try from 0047a158 to 0057a15f has its CatchHandler @ 0047b394 */
                    /* try { // try from 0047a160 to 0057a253 has its CatchHandler @ 0047a00c */
  bVar2 = FUN_0086d200(bVar1);
  if (bVar1 != (bool)(bVar2 & 1)) {
    FUN_00476c2c(&DAT_0095ba68);
  }
  FUN_00476a8c(&DAT_0095ba68,
               (ulong)(*(int *)(param_1 + 0x14) != 0) | (ulong)*(uint *)(param_1 + 0x18) << 0x20,
               *(undefined4 *)(param_1 + 0x1c));
  return;
}


/* ELF VA 0x0037a204 | FUN_0047a204 */

void FUN_0047a204(void)

{
  undefined1 *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  byte local_168 [16];
  void *local_158;
  byte local_150;
  void *local_140;
  byte local_138;
  void *local_128;
  char local_120 [208];
  byte local_50;
  undefined1 auStack_4f [15];
  undefined1 *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_003092f0(2);
  if ((uVar4 & 1) == 0) goto LAB_0047a280;
  FUN_0047a570(local_168);
  FUN_00477e60(local_120,local_168);
  if ((local_138 & 1) == 0) {
                    /* try { // try from 0047a254 to 0057a25b has its CatchHandler @ 0047b324 */
    if ((local_150 & 1) == 0) goto LAB_0047a258;
LAB_0047a2b8:
    free(local_140);
    if ((local_168[0] & 1) != 0) goto LAB_0047a2c8;
LAB_0047a260:
    if (local_120[0] != '\0') goto LAB_0047a268;
LAB_0047a2d8:
    if (((DAT_0095d238 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d238), iVar3 != 0)) {
      FUN_0047f554();
      FUN_0047f748(&DAT_0095d530);
      DAT_0095d230 = &DAT_0095d530;
      FUN_00850a04(&DAT_0095d238);
    }
    puVar1 = auStack_4f;
    if ((local_50 & 1) != 0) {
      puVar1 = local_40;
    }
    FUN_007b14c0(DAT_0095d230,puVar1);
    if (((DAT_0095d198 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d198), iVar3 != 0)) {
      FUN_0047db34();
      __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_0095d198);
    }
    FUN_00828d90(&DAT_0095ba40);
    if (((DAT_0095d250 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d250), iVar3 != 0)) {
      FUN_0047f7bc();
      if (DAT_0095d8b5 != '\0') {
        DAT_0095d848 = DAT_0095d848 ^ 0xe1eb7139b79db58b;
        DAT_0095d850 = DAT_0095d850 ^ 0xe1eb7139b79db58b;
        DAT_0095d8b0 = DAT_0095d8b0 ^ 0x8b;
        DAT_0095d858 = DAT_0095d858 ^ 0xe1eb7139b79db58b;
        DAT_0095d860 = DAT_0095d860 ^ 0xe1eb7139b79db58b;
        DAT_0095d870 = DAT_0095d870 ^ 0xe1eb7139b79db58b;
        DAT_0095d868 = DAT_0095d868 ^ 0xe1eb7139b79db58b;
        DAT_0095d8b1 = DAT_0095d8b1 ^ 0xb5;
        DAT_0095d880 = DAT_0095d880 ^ 0xe1eb7139b79db58b;
        DAT_0095d878 = DAT_0095d878 ^ 0xe1eb7139b79db58b;
        DAT_0095d8b2 = DAT_0095d8b2 ^ 0x9d;
        DAT_0095d888 = DAT_0095d888 ^ 0xe1eb7139b79db58b;
        DAT_0095d890 = DAT_0095d890 ^ 0xe1eb7139b79db58b;
        DAT_0095d8b5 = '\0';
        DAT_0095d8b3 = DAT_0095d8b3 ^ 0xb7;
        DAT_0095d8b4 = DAT_0095d8b4 ^ 0x39;
        DAT_0095d898 = DAT_0095d898 ^ 0xe1eb7139b79db58b;
        DAT_0095d8a0 = DAT_0095d8a0 ^ 0xe1eb7139b79db58b;
        DAT_0095d8a8 = DAT_0095d8a8 ^ 0xe1eb7139b79db58b;
      }
      DAT_0095d248 = &DAT_0095d848;
      FUN_00850a04(&DAT_0095d250);
    }
    thunk_FUN_00826214(&DAT_0095d150,DAT_0095d248);
    DAT_0095c148._1_1_ = 1;
    FUN_00828dbc(&DAT_0095ba40);
  }
  else {
    free(local_128);
    if ((local_150 & 1) != 0) goto LAB_0047a2b8;
LAB_0047a258:
                    /* try { // try from 0047a25c to 0057a6cf has its CatchHandler @ 0047a00c */
    if ((local_168[0] & 1) == 0) goto LAB_0047a260;
LAB_0047a2c8:
    free(local_158);
    if (local_120[0] == '\0') goto LAB_0047a2d8;
LAB_0047a268:
    FUN_0047ab34(local_120);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
LAB_0047a280:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037a570 | FUN_0047a570 */

/* WARNING: Removing unreachable block (ram,0x0047a758) */
/* WARNING: Removing unreachable block (ram,0x0047a824) */

void FUN_0047a570(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *__src;
  byte bVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  int iVar8;
  size_t sVar9;
  size_t sVar10;
  void *pvVar11;
  void *pvVar12;
  ulong *puVar13;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  ulong local_80;
  size_t local_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (((DAT_0095d1c0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095d1c0), iVar8 != 0)) {
    FUN_0047e7ec();
    FUN_0047ea30(&DAT_0095d598);
    DAT_0095d1b8 = &DAT_0095d598;
    FUN_00850a04(&DAT_0095d1c0);
  }
  pcVar7 = DAT_0095d1b8;
  sVar9 = strlen(DAT_0095d1b8);
  if (0xffffffffffffffef < sVar9) {
    if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    goto LAB_0047aac0;
  }
  if (sVar9 < 0x17) {
    pvVar12 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar9 << 1);
    if (sVar9 != 0) goto LAB_0047a608;
  }
  else {
    pvVar12 = (void *)FUN_0086ab34((sVar9 | 0xf) + 1);
    param_1[1] = sVar9;
    param_1[2] = (long)pvVar12;
    *param_1 = (sVar9 | 0xf) + 2;
LAB_0047a608:
    memmove(pvVar12,pcVar7,sVar9);
  }
  *(undefined1 *)((long)pvVar12 + sVar9) = 0;
  pcVar7 = DAT_0095fff8;
  puVar13 = (ulong *)(param_1 + 3);
  param_1[4] = 0;
  *puVar13 = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    sVar9 = strlen(pcVar7);
    if (0xffffffffffffffef < sVar9) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_0047aac0;
    }
    if (sVar9 < 0x17) {
      pvVar12 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar9 << 1));
      if (sVar9 != 0) goto LAB_0047a698;
    }
    else {
      uVar6 = (sVar9 | 0xf) + 1;
      pvVar12 = (void *)FUN_0086ab34(uVar6);
      local_80 = uVar6 | 1;
      local_78 = sVar9;
      local_70 = pvVar12;
LAB_0047a698:
      memmove(pvVar12,pcVar7,sVar9);
    }
    *(undefined1 *)((long)pvVar12 + sVar9) = 0;
    pvVar12 = (void *)((ulong)&local_80 | 1);
    sVar9 = local_80 >> 1 & 0x7f;
    pvVar11 = pvVar12;
    if ((local_80 & 1) != 0) {
      sVar9 = local_78;
      pvVar11 = local_70;
    }
                    /* try { // try from 0047a6d0 to 0057a6d7 has its CatchHandler @ 0047b320 */
    if (*(char *)((long)pvVar11 + (sVar9 - 1)) != '/') {
      FUN_0081bba8(&local_80,0x2f);
    }
    if (((DAT_0095d1d8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095d1d8), iVar8 != 0)) {
      FUN_0047ea70();
      DAT_0095d1d0 = (char *)FUN_0047eb00(&DAT_0095d4f0);
      FUN_00850a04(&DAT_0095d1d8);
                    /* try { // try from 0047a9d4 to 0057a9df has its CatchHandler @ 0047b364 */
    }
    uVar6 = local_80;
    pcVar7 = DAT_0095d1d0;
                    /* try { // try from 0047a704 to 0057a70f has its CatchHandler @ 0047b308 */
    sVar9 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      sVar9 = local_78;
    }
    sVar10 = strlen(DAT_0095d1d0);
    uVar2 = sVar9 + sVar10;
    if (0xffffffffffffffef < uVar2) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_0047aac0;
    }
    if (uVar2 < 0x17) {
      uStack_90 = 0;
      local_88 = (void *)0x0;
      local_98 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
      pvVar11 = (void *)((ulong)&local_98 | 1);
    }
    else {
      uVar1 = (uVar2 | 0xf) + 1;
      pvVar11 = (void *)FUN_0086ab34(uVar1);
      local_98 = uVar1 | 1;
      uStack_90 = uVar2;
      local_88 = pvVar11;
    }
    if (sVar9 != 0) {
      __src = pvVar12;
      if ((uVar6 & 1) != 0) {
        __src = local_70;
      }
      memmove(pvVar11,__src,sVar9);
    }
    if (sVar10 != 0) {
      memmove((void *)((long)pvVar11 + sVar9),pcVar7,sVar10);
    }
    uVar6 = *puVar13;
    *(undefined1 *)((long)((long)pvVar11 + sVar9) + sVar10) = 0;
    if ((uVar6 & 1) != 0) {
      free((void *)param_1[5]);
    }
    param_1[4] = uStack_90;
    *puVar13 = local_98;
    param_1[5] = (long)local_88;
                    /* try { // try from 0047a9fc to 0057aa03 has its CatchHandler @ 0047b350 */
    if (((DAT_0095d1f0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095d1f0), iVar8 != 0)) {
      FUN_0047eb54();
      FUN_0047ecf8(&DAT_0095d4fd);
      DAT_0095d1e8 = &DAT_0095d4fd;
                    /* try { // try from 0047aa1c to 0057aa23 has its CatchHandler @ 0047b33c */
      FUN_00850a04(&DAT_0095d1f0);
                    /* try { // try from 0047aa24 to 0057aa37 has its CatchHandler @ 0047b378 */
    }
    pcVar7 = DAT_0095d1e8;
    bVar3 = (byte)local_80;
                    /* try { // try from 0047a7d4 to 0057a7db has its CatchHandler @ 0047b394 */
    uVar6 = local_80 & 1;
    sVar9 = (ulong)((byte)local_80 >> 1);
    if ((local_80 & 1) != 0) {
      sVar9 = local_78;
    }
    sVar10 = strlen(DAT_0095d1e8);
    uVar2 = sVar9 + sVar10;
    if (0xffffffffffffffef < uVar2) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_0047aac0;
    }
    if (uVar2 < 0x17) {
      uStack_90 = 0;
      local_88 = (void *)0x0;
      local_98 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
      pvVar11 = (void *)((ulong)&local_98 | 1);
    }
    else {
      uVar1 = (uVar2 | 0xf) + 1;
      pvVar11 = (void *)FUN_0086ab34(uVar1);
      local_98 = uVar1 | 1;
      uStack_90 = uVar2;
      local_88 = pvVar11;
    }
    if (sVar9 != 0) {
      if (uVar6 != 0) {
        pvVar12 = local_70;
      }
      memmove(pvVar11,pvVar12,sVar9);
    }
    if (sVar10 != 0) {
      memmove((void *)((long)pvVar11 + sVar9),pcVar7,sVar10);
    }
    bVar4 = *(byte *)(param_1 + 6);
    *(undefined1 *)((long)((long)pvVar11 + sVar9) + sVar10) = 0;
    if ((bVar4 & 1) != 0) {
      free((void *)param_1[8]);
      bVar3 = (byte)local_80;
    }
    param_1[7] = uStack_90;
    param_1[6] = local_98;
    param_1[8] = (long)local_88;
    if ((bVar3 & 1) != 0) {
      free(local_70);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_0047aac0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037aac4 | FUN_0047aac4 */

void FUN_0047aac4(byte *param_1)

{
  byte bVar1;
  
                    /* try { // try from 0047aad0 to 0057aad7 has its CatchHandler @ 0047b300 */
                    /* try { // try from 0047aadc to 0057aae7 has its CatchHandler @ 0047b378 */
  if ((param_1[0x30] & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
                    /* try { // try from 0047aae8 to 0057ab43 has its CatchHandler @ 0047a00c */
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


/* ELF VA 0x0037ab34 | FUN_0047ab34 */

void FUN_0047ab34(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  char *__src;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  size_t __n;
  long lVar7;
  undefined1 *__dest;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong local_60;
  size_t sStack_58;
  undefined1 *local_50;
  long local_48;
  
                    /* try { // try from 0047ab44 to 0057ab4b has its CatchHandler @ 0047b2fc */
  lVar2 = tpidr_el0;
                    /* try { // try from 0047ab58 to 0057ab5f has its CatchHandler @ 0047b394 */
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0047ab60 to 0057ab93 has its CatchHandler @ 0047a00c */
  if (((DAT_0095d198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d198), iVar4 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  FUN_00828d90(&DAT_0095ba40);
  uVar5 = FUN_004770e0(DAT_0095c130,param_1 + 4);
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 0047ab94 to 0057abb7 has its CatchHandler @ 0047b378 */
    plVar6 = (long *)FUN_0086ab34(0xe0);
    lVar7 = *(long *)(param_1 + 0x94);
    lVar10 = *(long *)(param_1 + 0xac);
    lVar9 = *(long *)(param_1 + 0xa4);
    plVar6[0x16] = *(long *)(param_1 + 0x9c);
    plVar6[0x15] = lVar7;
    plVar3 = DAT_0095c138;
    lVar8 = *(long *)(param_1 + 0xbc);
    lVar7 = *(long *)(param_1 + 0xb4);
    plVar6[0x18] = lVar10;
    plVar6[0x17] = lVar9;
    lVar10 = *(long *)(param_1 + 0x5c);
    lVar9 = *(long *)(param_1 + 0x54);
    plVar6[0x1a] = lVar8;
    plVar6[0x19] = lVar7;
    lVar8 = *(long *)(param_1 + 0x6c);
    lVar7 = *(long *)(param_1 + 100);
    plVar6[0xe] = lVar10;
    plVar6[0xd] = lVar9;
    lVar11 = *(long *)(param_1 + 0x7c);
    lVar10 = *(long *)(param_1 + 0x74);
    plVar6[0x10] = lVar8;
    plVar6[0xf] = lVar7;
    lVar9 = *(long *)(param_1 + 0x8c);
    lVar8 = *(long *)(param_1 + 0x84);
    *plVar6 = (long)&PTR_FUN_00877288;
    lVar7 = *(long *)(param_1 + 0xc4);
    plVar6[0x14] = lVar9;
    plVar6[0x13] = lVar8;
    lVar9 = *(long *)(param_1 + 0x2c);
    lVar8 = *(long *)(param_1 + 0x24);
    plVar6[0x12] = lVar11;
    plVar6[0x11] = lVar10;
    lVar11 = *(long *)(param_1 + 0x1c);
    lVar10 = *(long *)(param_1 + 0x14);
    plVar6[8] = lVar9;
    plVar6[7] = lVar8;
    lVar9 = *(long *)(param_1 + 0x3c);
    lVar8 = *(long *)(param_1 + 0x34);
    plVar6[0x1b] = lVar7;
    DAT_0095c130 = plVar6 + 3;
    plVar6[10] = lVar9;
    plVar6[9] = lVar8;
    lVar8 = *(long *)(param_1 + 0x4c);
    lVar7 = *(long *)(param_1 + 0x44);
    plVar6[6] = lVar11;
    plVar6[5] = lVar10;
    plVar6[0xc] = lVar8;
    plVar6[0xb] = lVar7;
                    /* try { // try from 0047ac14 to 0057ac1b has its CatchHandler @ 0047b2f8 */
    lVar8 = *(long *)(param_1 + 0xc);
    lVar7 = *(long *)(param_1 + 4);
    plVar6[1] = 0;
    plVar6[2] = 0;
                    /* try { // try from 0047ac1c to 0057acf3 has its CatchHandler @ 0047a00c */
    plVar6[4] = lVar8;
    plVar6[3] = lVar7;
    if ((DAT_0095c138 != (long *)0x0) &&
       (plVar1 = DAT_0095c138 + 1, DAT_0095c138 = plVar6,
       lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar6 = DAT_0095c138, lVar7 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      plVar6 = DAT_0095c138;
    }
    DAT_0095c138 = plVar6;
    DAT_0095c140 = DAT_0095c140 + 1;
    FUN_00476c2c();
  }
  DAT_0095c148._0_1_ = 1;
  uVar5 = (ulong)(*(byte *)(param_1 + 0xd0) >> 1);
  if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
    uVar5 = *(ulong *)(param_1 + 0xd8);
  }
  DAT_0095c148._1_1_ = uVar5 != 0;
  if (*(char *)(param_1 + 1) == '\0') {
    if (((DAT_0095d208 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d208), iVar4 != 0)) {
      FUN_0047ed3c();
      if (DAT_0095d767 != '\0') {
        DAT_0095d708 = DAT_0095d708 ^ 0xf5578f1333032df5;
        DAT_0095d710 = DAT_0095d710 ^ 0xf5578f1333032df5;
        DAT_0095d718 = DAT_0095d718 ^ 0xf5578f1333032df5;
        DAT_0095d720 = DAT_0095d720 ^ 0xf5578f1333032df5;
        DAT_0095d760 = DAT_0095d760 ^ 0xf5;
        DAT_0095d730 = DAT_0095d730 ^ 0xf5578f1333032df5;
        DAT_0095d728 = DAT_0095d728 ^ 0xf5578f1333032df5;
        DAT_0095d761 = DAT_0095d761 ^ 0x2d;
        DAT_0095d740 = DAT_0095d740 ^ 0xf5578f1333032df5;
                    /* try { // try from 0047afac to 0057afb3 has its CatchHandler @ 0047b300 */
        DAT_0095d762 = DAT_0095d762 ^ 3;
                    /* try { // try from 0047afc4 to 0057afc7 has its CatchHandler @ 0047b2a8 */
        DAT_0095d763 = DAT_0095d763 ^ 0x33;
        DAT_0095d748 = DAT_0095d748 ^ 0xf5578f1333032df5;
        DAT_0095d750 = DAT_0095d750 ^ 0xf5578f1333032df5;
        DAT_0095d738 = DAT_0095d738 ^ 0xf5578f1333032df5;
        DAT_0095d764 = DAT_0095d764 ^ 0x13;
        DAT_0095d765 = DAT_0095d765 ^ 0x8f;
        DAT_0095d758 = DAT_0095d758 ^ 0xf5578f1333032df5;
                    /* try { // try from 0047affc to 0057b003 has its CatchHandler @ 0047b2fc */
        DAT_0095d766 = DAT_0095d766 ^ 0x57;
        DAT_0095d767 = '\0';
      }
                    /* try { // try from 0047b014 to 0057b017 has its CatchHandler @ 0047b294 */
      DAT_0095d200 = (char *)&DAT_0095d708;
      FUN_00850a04(&DAT_0095d208);
    }
    __src = DAT_0095d200;
    __n = strlen(DAT_0095d200);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0047b0b0;
    }
                    /* try { // try from 0047ad74 to 0057ad7b has its CatchHandler @ 0047b324 */
    if (__n < 0x17) {
      __dest = (undefined1 *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
                    /* try { // try from 0047ad8c to 0057ad8f has its CatchHandler @ 0047b2e4 */
      if (__n == 0) {
        *__dest = 0;
        goto joined_r0x0047ade0;
      }
    }
    else {
      uVar5 = (__n | 0xf) + 1;
      __dest = (undefined1 *)FUN_0086ab34(uVar5);
      local_60 = uVar5 | 1;
      sStack_58 = __n;
      local_50 = __dest;
    }
    memmove(__dest,__src,__n);
    __dest[__n] = 0;
  }
  else {
    local_60 = 0;
    sStack_58 = 0;
    local_50 = (undefined1 *)0x0;
  }
joined_r0x0047ade0:
  if ((DAT_0095d150 & 1) != 0) {
    free(DAT_0095d160);
  }
  DAT_0095d158 = sStack_58;
  DAT_0095d150 = local_60;
  DAT_0095d160 = local_50;
  uVar5 = (ulong)(*(byte *)(param_1 + 0xd0) >> 1);
  if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
    uVar5 = *(ulong *)(param_1 + 0xd8);
  }
  if (uVar5 != 0) {
                    /* try { // try from 0047acf4 to 0057acfb has its CatchHandler @ 0047b394 */
                    /* try { // try from 0047ae30 to 0057ae33 has its CatchHandler @ 0047b2d0 */
    if (((DAT_0095d220 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d220), iVar4 != 0)) {
      FUN_0047f150();
      if (DAT_0095d705 != '\0') {
        DAT_0095d6a8 = DAT_0095d6a8 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6b0 = DAT_0095d6b0 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6b8 = DAT_0095d6b8 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6c0 = DAT_0095d6c0 ^ 0x769f7ebeb59dbd3;
        DAT_0095d700 = DAT_0095d700 ^ 0xd3;
        DAT_0095d6d0 = DAT_0095d6d0 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6c8 = DAT_0095d6c8 ^ 0x769f7ebeb59dbd3;
        DAT_0095d701 = DAT_0095d701 ^ 0xdb;
        DAT_0095d6d8 = DAT_0095d6d8 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6e0 = DAT_0095d6e0 ^ 0x769f7ebeb59dbd3;
        DAT_0095d702 = DAT_0095d702 ^ 0x59;
        DAT_0095d703 = DAT_0095d703 ^ 0xeb;
        DAT_0095d705 = '\0';
                    /* try { // try from 0047aed4 to 0057aedb has its CatchHandler @ 0047b304 */
        DAT_0095d6e8 = DAT_0095d6e8 ^ 0x769f7ebeb59dbd3;
                    /* try { // try from 0047aeec to 0057aeef has its CatchHandler @ 0047b2bc */
        DAT_0095d6f0 = DAT_0095d6f0 ^ 0x769f7ebeb59dbd3;
        DAT_0095d6f8 = DAT_0095d6f8 ^ 0x769f7ebeb59dbd3;
        DAT_0095d704 = DAT_0095d704 ^ 0xeb;
      }
      DAT_0095d218 = &DAT_0095d6a8;
      FUN_00850a04(&DAT_0095d220);
    }
    thunk_FUN_00826214(&DAT_0095d150,DAT_0095d218);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    FUN_00828dbc(&DAT_0095ba40);
    return;
  }
LAB_0047b0b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037b0b4 | FUN_0047b0b4 */

bool FUN_0047b0b4(undefined4 param_1)

{
  undefined1 *puVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_240 [200];
  byte local_178 [16];
  void *local_168;
  byte local_160;
  void *local_150;
  byte local_148;
  void *local_138;
  char local_130 [208];
  byte local_60;
  undefined1 auStack_5f [15];
  undefined1 *local_50;
  long local_48;
  
                    /* try { // try from 0047b0d0 to 0057b0d3 has its CatchHandler @ 0047b280 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_0032d030();
  if (((((uVar5 & 1) == 0) || (uVar5 = FUN_0030cd7c(), (uVar5 & 1) == 0)) ||
      (uVar5 = FUN_003092f0(2), (uVar5 & 1) == 0)) || (uVar5 = FUN_0032f08c(), (uVar5 & 1) != 0)) {
    bVar3 = false;
    goto LAB_0047b108;
  }
  FUN_0047a570(local_178);
  FUN_00477014(auStack_240,param_1);
  FUN_004776b8(local_130,local_178,auStack_240);
  if ((local_148 & 1) == 0) {
    if ((local_160 & 1) == 0) goto LAB_0047b16c;
LAB_0047b1c4:
    free(local_150);
    if ((local_178[0] & 1) != 0) goto LAB_0047b1d4;
LAB_0047b174:
    bVar3 = local_130[0] != '\0';
    if (local_130[0] != '\0') goto LAB_0047b184;
LAB_0047b1ec:
                    /* catch() { ... } // from try @ 0047ae30 with catch @ 0047b2d0 */
    if (((DAT_0095d268 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d268), iVar4 != 0)) {
      FUN_0047f888();
                    /* catch() { ... } // from try @ 0047ad8c with catch @ 0047b2e4 */
      FUN_0047fa7c(&DAT_0095d54f);
      DAT_0095d260 = &DAT_0095d54f;
                    /* catch() { ... } // from try @ 0047ac14 with catch @ 0047b2f8
                       catch() { ... } // from try @ 0047b1a4 with catch @ 0047b2f8 */
      FUN_00850a04(&DAT_0095d268);
                    /* catch() { ... } // from try @ 0047ab44 with catch @ 0047b2fc
                       catch() { ... } // from try @ 0047affc with catch @ 0047b2fc */
    }
    puVar1 = auStack_5f;
    if ((local_60 & 1) != 0) {
      puVar1 = local_50;
    }
    FUN_007b14c0(DAT_0095d260,puVar1);
                    /* catch() { ... } // from try @ 0047aad0 with catch @ 0047b300
                       catch() { ... } // from try @ 0047afac with catch @ 0047b300 */
                    /* catch() { ... } // from try @ 0047aa88 with catch @ 0047b304
                       catch() { ... } // from try @ 0047aed4 with catch @ 0047b304 */
                    /* catch() { ... } // from try @ 0047a704 with catch @ 0047b308 */
    if (((DAT_0095d198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d198), iVar4 != 0)) {
      FUN_0047db34();
                    /* catch() { ... } // from try @ 0047a6d0 with catch @ 0047b320 */
                    /* catch() { ... } // from try @ 0047a254 with catch @ 0047b324
                       catch() { ... } // from try @ 0047ad74 with catch @ 0047b324 */
      __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_0095d198);
                    /* catch() { ... } // from try @ 0047aa1c with catch @ 0047b33c */
    }
    FUN_00828d90(&DAT_0095ba40);
    if (((DAT_0095d280 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d280), iVar4 != 0)) {
                    /* catch() { ... } // from try @ 0047a9fc with catch @ 0047b350 */
      FUN_0047faf0();
      if (DAT_0095d843 != '\0') {
                    /* catch() { ... } // from try @ 0047a9d4 with catch @ 0047b364 */
                    /* catch() { ... } // from try @ 0047a078 with catch @ 0047b368 */
                    /* catch() { ... } // from try @ 0047aa24 with catch @ 0047b378
                       catch() { ... } // from try @ 0047aadc with catch @ 0047b378
                       catch() { ... } // from try @ 0047ab94 with catch @ 0047b378 */
        DAT_0095d7d8 = DAT_0095d7d8 ^ 0x214b156d9111cf51;
        DAT_0095d7e0 = DAT_0095d7e0 ^ 0x214b156d9111cf51;
        DAT_0095d840 = DAT_0095d840 ^ 0x51;
        DAT_0095d7e8 = DAT_0095d7e8 ^ 0x214b156d9111cf51;
                    /* catch() { ... } // from try @ 0047a158 with catch @ 0047b394
                       catch() { ... } // from try @ 0047a7d4 with catch @ 0047b394
                       catch() { ... } // from try @ 0047ab58 with catch @ 0047b394
                       catch() { ... } // from try @ 0047acf4 with catch @ 0047b394 */
        DAT_0095d7f0 = DAT_0095d7f0 ^ 0x214b156d9111cf51;
        DAT_0095d800 = DAT_0095d800 ^ 0x214b156d9111cf51;
        DAT_0095d7f8 = DAT_0095d7f8 ^ 0x214b156d9111cf51;
        DAT_0095d841 = DAT_0095d841 ^ 0xcf;
        DAT_0095d842 = DAT_0095d842 ^ 0x11;
        DAT_0095d810 = DAT_0095d810 ^ 0x214b156d9111cf51;
                    /* try { // try from 0047b3cc to 0057b6f7 has its CatchHandler @ 0047b3cc
                       catch() { ... } // from try @ 0047b3cc with catch @ 0047b3cc
                       catch() { ... } // from try @ 0047b734 with catch @ 0047b3cc */
        DAT_0095d808 = DAT_0095d808 ^ 0x214b156d9111cf51;
        DAT_0095d843 = '\0';
        DAT_0095d818 = DAT_0095d818 ^ 0x214b156d9111cf51;
        DAT_0095d820 = DAT_0095d820 ^ 0x214b156d9111cf51;
        DAT_0095d828 = DAT_0095d828 ^ 0x214b156d9111cf51;
        DAT_0095d830 = DAT_0095d830 ^ 0x214b156d9111cf51;
        DAT_0095d838 = DAT_0095d838 ^ 0x214b156d9111cf51;
      }
      DAT_0095d278 = &DAT_0095d7d8;
      FUN_00850a04(&DAT_0095d280);
    }
    thunk_FUN_00826214(&DAT_0095d150,DAT_0095d278);
                    /* catch() { ... } // from try @ 0047b1bc with catch @ 0047b264 */
    DAT_0095c148._1_1_ = 1;
    FUN_00828dbc(&DAT_0095ba40);
  }
  else {
    free(local_138);
                    /* try { // try from 0047b1bc to 0057b1bf has its CatchHandler @ 0047b264 */
                    /* try { // try from 0047b1c0 to 0057b3cb has its CatchHandler @ 0047a00c */
    if ((local_160 & 1) != 0) goto LAB_0047b1c4;
LAB_0047b16c:
    if ((local_178[0] & 1) == 0) goto LAB_0047b174;
LAB_0047b1d4:
    free(local_168);
    bVar3 = local_130[0] != '\0';
    if (local_130[0] == '\0') goto LAB_0047b1ec;
LAB_0047b184:
    FUN_0047ab34(local_130);
                    /* catch() { ... } // from try @ 0047b014 with catch @ 0047b294 */
    if (((DAT_0095d198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d198), iVar4 != 0)) {
      FUN_0047db34();
                    /* catch() { ... } // from try @ 0047afc4 with catch @ 0047b2a8 */
      __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0047aeec with catch @ 0047b2bc */
      FUN_00850a04(&DAT_0095d198);
    }
                    /* try { // try from 0047b1a4 to 0057b1ab has its CatchHandler @ 0047b2f8 */
    FUN_00476c2c(&DAT_0095ba68);
  }
  if ((local_60 & 1) != 0) {
                    /* catch() { ... } // from try @ 0047b0d0 with catch @ 0047b280 */
    free(local_50);
  }
LAB_0047b108:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037b4a4 | FUN_0047b4a4 */

void FUN_0047b4a4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0047b58c(&local_48);
  uVar4 = local_48[0x15];
  uVar3 = local_48[0x14];
  uVar6 = local_48[0x17];
  uVar5 = local_48[0x16];
  param_1[0x18] = local_48[0x18];
  param_1[0x15] = uVar4;
  param_1[0x14] = uVar3;
  param_1[0x17] = uVar6;
  param_1[0x16] = uVar5;
  uVar3 = local_48[0xc];
  uVar5 = local_48[0xf];
  uVar4 = local_48[0xe];
  param_1[0xd] = local_48[0xd];
  param_1[0xc] = uVar3;
  param_1[0xf] = uVar5;
  param_1[0xe] = uVar4;
  uVar3 = local_48[0x10];
  uVar5 = local_48[0x13];
  uVar4 = local_48[0x12];
  param_1[0x11] = local_48[0x11];
  param_1[0x10] = uVar3;
  param_1[0x13] = uVar5;
  param_1[0x12] = uVar4;
  uVar5 = local_48[4];
  uVar4 = local_48[7];
  uVar3 = local_48[6];
  param_1[5] = local_48[5];
  param_1[4] = uVar5;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  uVar3 = local_48[8];
  uVar5 = local_48[0xb];
  uVar4 = local_48[10];
  param_1[9] = local_48[9];
  param_1[8] = uVar3;
  param_1[0xb] = uVar5;
  param_1[10] = uVar4;
  uVar3 = *local_48;
  uVar5 = local_48[3];
  uVar4 = local_48[2];
  param_1[1] = local_48[1];
  *param_1 = uVar3;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  if ((plStack_40 == (long *)0x0) ||
     (lVar2 = FUN_0086d350(0xffffffffffffffff,plStack_40 + 1), lVar2 != 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    (**(code **)(*plStack_40 + 0x10))(plStack_40);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_00825464(plStack_40);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037b58c | FUN_0047b58c */

void FUN_0047b58c(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d198), iVar2 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  FUN_00828d90(&DAT_0095ba40);
  lVar1 = DAT_0095c138;
  *param_1 = DAT_0095c130;
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  FUN_00828dbc(&DAT_0095ba40);
  return;
}


/* ELF VA 0x0037b64c | FUN_0047b64c */

void FUN_0047b64c(long param_1)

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


/* ELF VA 0x0037b6a8 | FUN_0047b6a8 */

bool FUN_0047b6a8(void)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d198), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0047b728 with catch @ 0047b760 */
    FUN_0047db34();
                    /* catch() { ... } // from try @ 0047b6f8 with catch @ 0047b770 */
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  if ((DAT_0095c148._2_1_ & 1) != 0) {
    if (-1 < DAT_00883560) {
                    /* try { // try from 0047b6f8 to 0057b703 has its CatchHandler @ 0047b770 */
      return DAT_00883560 != '\0';
    }
    uVar3 = FUN_0032d030();
                    /* try { // try from 0047b728 to 0057b733 has its CatchHandler @ 0047b760 */
    if ((((uVar3 & 1) != 0) && (uVar3 = FUN_0030cd7c(), (uVar3 & 1) != 0)) &&
       (uVar3 = FUN_003092f0(2), (uVar3 & 1) != 0)) {
                    /* try { // try from 0047b734 to 0057b797 has its CatchHandler @ 0047b3cc */
      bVar1 = FUN_0032f08c();
      return (bool)((bVar1 ^ 1) & 1);
    }
  }
  return false;
}


/* ELF VA 0x0037b7a8 | FUN_0047b7a8 */

byte FUN_0047b7a8(void)

{
  int iVar1;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d198), iVar1 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  return DAT_0095c148._3_1_ & 1;
}


/* ELF VA 0x0037b840 | FUN_0047b840 */

void FUN_0047b840(long param_1)

{
  int iVar1;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d198), iVar1 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  DAT_0095c160 = param_1;
                    /* try { // try from 0047b8dc to 0057b8e7 has its CatchHandler @ 0047bac0 */
  if (((DAT_0095d198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d198), iVar1 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  DAT_0095c14d = param_1 != 0;
  return;
}


/* ELF VA 0x0037b94c | FUN_0047b94c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047b94c(undefined4 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_0095d198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d198), iVar4 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
                    /* try { // try from 0047b988 to 0057b98f has its CatchHandler @ 0047baa4 */
                    /* try { // try from 0047b994 to 0057b99f has its CatchHandler @ 0047baa8 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0x14;
  *(undefined8 *)(param_1 + 5) = 0x100000002;
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x27) = 0;
  pbVar7 = (byte *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = 0;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
                    /* try { // try from 0047b9c4 to 0057b9cf has its CatchHandler @ 0047baa4 */
  FUN_00828d90(&DAT_0095ba40);
                    /* try { // try from 0047b9d4 to 0057ba3b has its CatchHandler @ 0047baa8 */
  uVar5 = FUN_00477414(DAT_0095c130);
  uVar2 = DAT_0095c140;
  *param_1 = (int)uVar5;
  *(char *)(param_1 + 1) = (char)((ulong)uVar5 >> 0x20);
  *(undefined8 *)(param_1 + 8) = uVar2;
  FUN_00826250(pbVar7,&DAT_0095d138);
  FUN_00826250(param_1 + 0x12,&DAT_0095d150);
  *(undefined1 *)((long)param_1 + 0x2a) = DAT_0095c148._1_1_;
  FUN_00828dbc(&DAT_0095ba40);
  uVar6 = FUN_0032d030();
  if ((((uVar6 & 1) == 0) || (uVar6 = FUN_0030cd7c(), (uVar6 & 1) == 0)) ||
     (uVar6 = FUN_003092f0(2), (uVar6 & 1) == 0)) {
                    /* try { // try from 0047ba7c to 0057baf3 has its CatchHandler @ 0047b798 */
    *(undefined1 *)(param_1 + 10) = 0;
  }
  else {
    bVar3 = FUN_0032f08c();
    *(byte *)(param_1 + 10) = (bVar3 ^ 1) & 1;
  }
  if ((DAT_0095c14c & 1) == 0) {
                    /* catch() { ... } // from try @ 0047ba70 with catch @ 0047ba90 */
    bVar3 = 0;
  }
  else {
    bVar3 = DAT_0095c14d & 1;
                    /* try { // try from 0047ba70 to 0057ba7b has its CatchHandler @ 0047ba90 */
  }
  *(byte *)((long)param_1 + 0x29) = bVar3;
                    /* catch() { ... } // from try @ 0047b988 with catch @ 0047baa4
                       catch() { ... } // from try @ 0047b9c4 with catch @ 0047baa4 */
  FUN_00476f0c(&local_5c,&DAT_0095ba68);
                    /* catch() { ... } // from try @ 0047b994 with catch @ 0047baa8
                       catch() { ... } // from try @ 0047b9d4 with catch @ 0047baa8 */
  *(undefined8 *)(param_1 + 4) = uStack_54;
  *(undefined8 *)(param_1 + 2) = local_5c;
  param_1[6] = local_4c;
                    /* catch() { ... } // from try @ 0047b8dc with catch @ 0047bac0 */
  if ((*(char *)(param_1 + 10) == '\0') || (*(char *)((long)param_1 + 0x29) == '\0')) {
    uVar6 = FUN_003092f0(2);
    if ((uVar6 & 1) == 0) {
      if (((DAT_0095d298 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d298), iVar4 != 0)) {
        FUN_0047fbbc();
        if (DAT_0095d650 != '\0') {
          DAT_0095d650 = '\0';
          _DAT_0095d620 = _DAT_0095d620 ^ 0x51f57db51f156fd1;
          uRam000000000095d628 = uRam000000000095d628 ^ 0x51f57db51f156fd1;
          _DAT_0095d630 = _DAT_0095d630 ^ 0x51f57db51f156fd1;
          uRam000000000095d638 = uRam000000000095d638 ^ 0x51f57db51f156fd1;
          _DAT_0095d640 = _DAT_0095d640 ^ 0x51f57db51f156fd1;
          uRam000000000095d648 = uRam000000000095d648 ^ 0x51f57db51f156fd1;
        }
        DAT_0095d290 = &DAT_0095d620;
        FUN_00850a04(&DAT_0095d298);
      }
      thunk_FUN_00826214(pbVar7,DAT_0095d290);
    }
    else {
      uVar6 = FUN_0032f08c();
      if ((uVar6 & 1) != 0) {
                    /* try { // try from 0047baf4 to 0057bc57 has its CatchHandler @ 0047baf4
                       catch(type#1 @ 00000000) { ... } // from try @ 0047baf4 with catch @ 0047baf4
                       catch(type#1 @ 00000000) { ... } // from try @ 0047bef4 with catch @ 0047baf4
                       catch(type#1 @ 00000000) { ... } // from try @ 0047bfe0 with catch @ 0047baf4
                        */
        if (((DAT_0095d2b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d2b0), iVar4 != 0)) {
          FUN_0047fe40();
          if (DAT_0095d6a0 != '\0') {
            DAT_0095d6a0 = '\0';
            _DAT_0095d660 = _DAT_0095d660 ^ 0x4fc103679b1301fb;
            uRam000000000095d668 = uRam000000000095d668 ^ 0x4fc103679b1301fb;
            _DAT_0095d670 = _DAT_0095d670 ^ 0x4fc103679b1301fb;
            uRam000000000095d678 = uRam000000000095d678 ^ 0x4fc103679b1301fb;
                    /* try { // try from 0047bc58 to 0057bc6b has its CatchHandler @ 0047c070 */
            _DAT_0095d680 = _DAT_0095d680 ^ 0x4fc103679b1301fb;
            uRam000000000095d688 = uRam000000000095d688 ^ 0x4fc103679b1301fb;
            _DAT_0095d690 = _DAT_0095d690 ^ 0x4fc103679b1301fb;
            uRam000000000095d698 = uRam000000000095d698 ^ 0x4fc103679b1301fb;
          }
          DAT_0095d2a8 = &DAT_0095d660;
          FUN_00850a04(&DAT_0095d2b0);
        }
        thunk_FUN_00826214(pbVar7,DAT_0095d2a8);
      }
    }
  }
  else if ((*pbVar7 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0xe) = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0037bd0c | FUN_0047bd0c */

void FUN_0047bd0c(long param_1)

{
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x0037bd5c | FUN_0047bd5c */

void FUN_0047bd5c(void)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  uint uVar15;
  
  uVar7 = FUN_0032d030();
  if ((((uVar7 & 1) == 0) || (uVar7 = FUN_0030cd7c(), (uVar7 & 1) == 0)) ||
     (uVar7 = FUN_003092f0(2), (uVar7 & 1) == 0)) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_0032f08c();
    bVar3 = bVar3 ^ 1;
  }
  DAT_00883560 = bVar3 & 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bc8c with catch @ 0047c050
                        */
  if (((DAT_0095d198 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d198), iVar6 != 0)) {
    FUN_0047db34();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bcfc with catch @ 0047c060
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bc58 with catch @ 0047c070
                        */
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  if ((DAT_0095c14c & 1) == 0) {
                    /* try { // try from 0047bdd4 to 0057bddb has its CatchHandler @ 0047c0a8 */
    return;
  }
  FUN_00828ec4(&DAT_0095d570);
  lVar8 = FUN_0047c168();
  if (((DAT_0095d190 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d190), iVar6 != 0)) {
    FUN_0047c240();
    DAT_0095d188 = FUN_007a715c();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bdd4 with catch @ 0047c0a8
                       catch(type#1 @ 00000000) { ... } // from try @ 0047bfd8 with catch @ 0047c0a8
                        */
    FUN_00850a04(&DAT_0095d190);
  }
  if (lVar8 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(uint *)(DAT_0095d188 + lVar8);
  }
  bVar1 = (uVar15 & 0x7fffffff) - 0x800000 >> 0x18 < 0x7f;
  bVar2 = uVar15 - 1 < 0x7fffff;
  uVar4 = FUN_0032ef08();
  FUN_00476b94(&DAT_0095ba68,lVar8,bVar1 && -1 < (int)uVar15 || bVar2,uVar4);
  if ((bVar1 && -1 < (int)uVar15 || bVar2) && (uVar7 = FUN_0047b6a8(), (uVar7 & 1) != 0)) {
    bVar3 = DAT_0095c14d & 1;
  }
  else {
    bVar3 = 0;
  }
  FUN_00476b40(&DAT_0095ba68,bVar3);
  FUN_00828d90(&DAT_0095ba40);
  lVar8 = DAT_0095c140;
  FUN_00828dbc(&DAT_0095ba40);
  uVar15 = FUN_0047b6a8();
  lVar9 = FUN_0086d260(lVar8,&DAT_0095c150);
  uVar5 = FUN_0086d200(uVar15 & 1,&DAT_0095c14e);
                    /* try { // try from 0047bef0 to 0057bef3 has its CatchHandler @ 0047c000 */
  pcVar10 = (char *)FUN_0086c640(&DAT_008835a8);
                    /* try { // try from 0047bef4 to 0057bfa3 has its CatchHandler @ 0047baf4 */
  if (*pcVar10 == '\0') {
    puVar13 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar13 = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bef0 with catch @ 0047c000
                        */
    uVar14 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar14,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bcf4 with catch @ 0047c024
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bcd4 with catch @ 0047c028
                        */
    uVar14 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar14,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bc98 with catch @ 0047c040
                        */
  }
  plVar11 = (long *)FUN_0086c640(&DAT_00883588);
  if ((*plVar11 == 0) && (lVar9 != lVar8 || ((uVar15 ^ uVar5) & 1) != 0)) {
    FUN_0040d33c();
    FUN_0040d244();
  }
  FUN_00828d90(&DAT_0095bac8);
  lVar8 = 0;
  lVar9 = 0x3b70914;
  do {
    if ((*(long *)((long)&DAT_0095baf0 + lVar8) != 0) && (*(char *)(lVar9 + DAT_0095fff0) == '\0'))
    {
      plVar11 = *(long **)((long)&DAT_0095baf8 + lVar8);
      *(undefined8 *)((long)&DAT_0095baf0 + lVar8) = 0;
      *(undefined8 *)((long)&DAT_0095baf8 + lVar8) = 0;
      if ((plVar11 != (long *)0x0) &&
         (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar12 == 0)) {
                    /* try { // try from 0047bfa4 to 0057bfaf has its CatchHandler @ 0047bfe0 */
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_00825464(plVar11);
      }
    }
    lVar8 = lVar8 + 0x10;
    lVar9 = lVar9 + 0x30;
  } while (lVar8 != 0x640);
  FUN_00828dbc(&DAT_0095bac8);
                    /* try { // try from 0047bfd8 to 0057bfdf has its CatchHandler @ 0047c0a8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047bfa4 with catch @ 0047bfe0
                       try { // try from 0047bfe0 to 0057c0cb has its CatchHandler @ 0047baf4 */
  FUN_00828ef0(&DAT_0095d570);
  return;
}


/* ELF VA 0x0037c168 | FUN_0047c168 */

void FUN_0047c168(void)

{
  int iVar1;
  long lVar2;
  
  if (((DAT_0095d198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d198), iVar1 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
                    /* try { // try from 0047c18c to 0057c193 has its CatchHandler @ 0047c3d0 */
                    /* try { // try from 0047c194 to 0057c1b7 has its CatchHandler @ 0047c0cc */
                    /* try { // try from 0047c1b8 to 0057c1db has its CatchHandler @ 0047c3d0 */
  if (((((DAT_0095c148._3_1_ & 1) != 0) && (*(long **)(DAT_0095fff0 + 0x34e7b30) != (long *)0x0)) &&
      (lVar2 = **(long **)(DAT_0095fff0 + 0x34e7b30), lVar2 != 0)) && (*(long *)(lVar2 + 0x38) != 0)
     ) {
    return;
  }
  FUN_004a9ec4();
  return;
}


/* ELF VA 0x0037c240 | FUN_0047c240 */

undefined8 FUN_0047c240(void)

{
  int iVar1;
  
  if (((DAT_0095d2c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d2c8), iVar1 != 0)) {
    FUN_00480144();
    DAT_0095d2c0 = FUN_004801d4(&DAT_0095d180);
    FUN_00850a04(&DAT_0095d2c8);
                    /* try { // try from 0047c2b8 to 0057c2bb has its CatchHandler @ 0047c390 */
    return DAT_0095d2c0;
  }
  return DAT_0095d2c0;
}


/* ELF VA 0x0037c2dc | FUN_0047c2dc */

void FUN_0047c2dc(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  pcVar1 = (char *)FUN_0086c640(&DAT_008835a8);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar2 = 1;
    uVar3 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar3,&PTR_LOOP_008764b0);
    uVar3 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar3,&PTR_LOOP_008764b0);
  }
  FUN_0086c640(&DAT_00883588);
  return;
}


/* ELF VA 0x0037c37c | FUN_0047c37c */

uint FUN_0047c37c(long param_1,long param_2,undefined8 *param_3,undefined8 param_4,long param_5,
                 int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  long lVar14;
  undefined1 uVar15;
  char cVar16;
  float fVar17;
  long local_a8;
  long *local_a0;
  long local_98;
  undefined8 uStack_90;
  int local_88;
  undefined4 local_84;
  long local_80;
  long *plStack_78;
  long local_68;
  
                    /* try { // try from 0047c388 to 0057c38f has its CatchHandler @ 0047c3a4 */
                    /* catch() { ... } // from try @ 0047c2b8 with catch @ 0047c390
                       try { // try from 0047c390 to 0057c403 has its CatchHandler @ 0047c0cc */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 0047c228 with catch @ 0047c3a4
                       catch() { ... } // from try @ 0047c388 with catch @ 0047c3a4 */
                    /* catch() { ... } // from try @ 0047c144 with catch @ 0047c3a8 */
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 0047c120 with catch @ 0047c3bc */
                    /* catch() { ... } // from try @ 0047c18c with catch @ 0047c3d0
                       catch() { ... } // from try @ 0047c1b8 with catch @ 0047c3d0 */
  FUN_00828ec4(&DAT_0095d570);
                    /* catch() { ... } // from try @ 0047d410 with catch @ 0047cbac */
  if (((DAT_0095d198 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d198), iVar6 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  uVar7 = FUN_0047b6a8();
  if ((uVar7 & 1) == 0) {
    uVar5 = 1;
    goto LAB_0047c48c;
  }
  uVar5 = 1;
                    /* catch() { ... } // from try @ 0047c49c with catch @ 0047c404 */
  if ((((param_1 == 0) || ((DAT_0095c14c & 1) == 0)) || (*(char *)(param_1 + 1) == '\0')) ||
     ((param_6 != 0x26 && (0xc < param_6 - 0x16U)))) goto LAB_0047c48c;
  if (((DAT_0095d198 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d198), iVar6 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  if ((undefined8 *)(DAT_0095fff0 + 0x3b708e8U) <= param_3) {
    uVar7 = (long)param_3 - (long)(DAT_0095fff0 + 0x3b708e8U);
    uVar5 = 0xffffffff;
    bVar4 = false;
    if ((0x4a < uVar7 >> 6) ||
       (uVar13 = (uint)uVar7, uVar2 = (uVar13 & 0xffff) / 0x30, bVar4 = false,
       (uVar13 + uVar2 * -0x30 & 0xffff) != 0)) goto LAB_0047c448;
    FUN_00828d90(&DAT_0095bac8);
    plVar10 = (long *)(&DAT_0095baf8)[(ulong)uVar2 * 2];
    lVar14 = (&DAT_0095baf0)[(ulong)uVar2 * 2];
    local_80 = lVar14;
    plStack_78 = plVar10;
    if (plVar10 == (long *)0x0) {
      plVar9 = (long *)FUN_00828dbc(&DAT_0095bac8);
      if (lVar14 == 0) goto LAB_0047c5a0;
    }
    else {
      FUN_0086d320(1,plVar10 + 1);
      plVar9 = (long *)FUN_00828dbc(&DAT_0095bac8);
      if (lVar14 == 0) {
        lVar14 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1);
        if (lVar14 == 0) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_00825464(plVar10);
        }
LAB_0047c5a0:
        bVar4 = true;
        uVar5 = uVar2;
        goto LAB_0047c448;
      }
    }
    goto LAB_0047c670;
  }
  uVar5 = 0xffffffff;
  bVar4 = false;
LAB_0047c448:
  pcVar8 = (char *)FUN_0086c640(&DAT_008835a8);
  cVar16 = *pcVar8;
  if (cVar16 == '\0') {
    pcVar8 = (char *)FUN_0086c640(&DAT_008835a8);
    *pcVar8 = '\x01';
    uVar11 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
    uVar11 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
    cVar16 = *pcVar8;
    plVar9 = (long *)FUN_0086c640(&DAT_00883588);
    lVar14 = *plVar9;
    if (lVar14 == 0) goto LAB_0047c628;
LAB_0047c470:
    if (cVar16 == '\0') {
                    /* try { // try from 0047c924 to 0057c9df has its CatchHandler @ 0047c924
                       catch(type#1 @ 00000000) { ... } // from try @ 0047c924 with catch @ 0047c924
                        */
      puVar12 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
      *puVar12 = 1;
      uVar11 = FUN_0086c640(&DAT_00883568);
      FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
      uVar11 = FUN_0086c640(&DAT_00883588);
      FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
      local_80 = *plVar9;
      plStack_78 = (long *)plVar9[1];
    }
    else {
      plStack_78 = (long *)plVar9[1];
      local_80 = lVar14;
    }
joined_r0x0047c998:
    if (plStack_78 != (long *)0x0) {
      plVar9 = (long *)FUN_0086d320(1,plStack_78 + 1);
    }
LAB_0047c670:
    if (local_80 == 0) goto LAB_0047cadc;
                    /* try { // try from 0047cc20 to 0057cc27 has its CatchHandler @ 0047d634 */
                    /* try { // try from 0047cc2c to 0057cc33 has its CatchHandler @ 0047d630 */
    if (((DAT_0095d2e0 & 1) == 0) &&
       (plVar9 = (long *)FUN_008508d4(&DAT_0095d2e0), (int)plVar9 != 0)) {
      FUN_00480234();
                    /* try { // try from 0047cc3c to 0057cc43 has its CatchHandler @ 0047d62c */
      DAT_0095d2d8 = FUN_004802bc(&DAT_0095d178);
                    /* try { // try from 0047cc48 to 0057cc4f has its CatchHandler @ 0047d628 */
      plVar9 = (long *)FUN_00850a04(&DAT_0095d2e0);
    }
                    /* catch() { ... } // from try @ 0047c75c with catch @ 0047c790 */
    if (((param_3 < (undefined8 *)(DAT_0095fff0 + 0x3b708e8U)) ||
        (uVar7 = (long)param_3 - (long)(DAT_0095fff0 + 0x3b708e8U), 0x4a < uVar7 >> 6)) ||
       (((uint)uVar7 & 0xffff) + (int)((uVar7 & 0xffff) / 0x30) * -0x30 != 0)) {
      uVar11 = FUN_0047c168(plVar9);
      FUN_0047ccd4(&local_80,param_3,param_4,param_6);
    }
    else {
      uVar11 = param_3[4];
      if (((local_80 != 0) && (param_3 != (undefined8 *)0x0)) &&
         (*(char *)(local_80 + 0x13) == '\0')) {
        uVar1 = *(undefined4 *)(param_3 + 1);
        *(undefined8 *)(local_80 + 0x18) = *param_3;
        *(undefined4 *)(local_80 + 0x20) = uVar1;
        uVar1 = *(undefined4 *)((long)param_3 + 0x14);
        *(undefined8 *)(local_80 + 0x24) = *(undefined8 *)((long)param_3 + 0xc);
        *(undefined4 *)(local_80 + 0x2c) = uVar1;
        *(int *)(local_80 + 0x30) = param_6;
        uVar15 = 0;
        if ((ABS(*(float *)(local_80 + 0x18)) != INFINITY) &&
           (!NAN(ABS(*(float *)(local_80 + 0x18))))) {
          uVar15 = 0;
          if ((ABS(*(float *)(local_80 + 0x1c)) != INFINITY) &&
             (!NAN(ABS(*(float *)(local_80 + 0x1c))))) {
            uVar15 = 0;
            if ((ABS(*(float *)(local_80 + 0x20)) != INFINITY) &&
               (!NAN(ABS(*(float *)(local_80 + 0x20))))) {
              uVar15 = 0;
              fVar17 = ABS(*(float *)(local_80 + 0x24));
              if ((fVar17 != INFINITY) && (!NAN(fVar17))) {
                uVar15 = 0;
                if ((ABS(*(float *)(local_80 + 0x28)) != INFINITY) &&
                   (!NAN(ABS(*(float *)(local_80 + 0x28))))) {
                  uVar15 = 0;
                  if ((ABS(*(float *)(local_80 + 0x2c)) != INFINITY) &&
                     (!NAN(ABS(*(float *)(local_80 + 0x2c))))) {
                    uVar15 = 1;
                  }
                }
              }
            }
          }
        }
        *(undefined1 *)(local_80 + 0x13) = uVar15;
      }
    }
    FUN_00476d44(&DAT_0095ba68,&local_80);
                    /* catch() { ... } // from try @ 0047c76c with catch @ 0047c6dc */
    if ((param_2 != 0) && ((*(byte *)(param_2 + 0x78) & 7) == 3)) {
      local_a8 = local_80;
      local_a0 = plStack_78;
      if (plStack_78 != (long *)0x0) {
        FUN_0086d320(1,plStack_78 + 1);
      }
      uVar7 = DAT_0095d108 % 100;
      DAT_0095d108 = DAT_0095d108 + 1;
      local_84 = *(undefined4 *)(DAT_0095fff0 + 0x2ff5d28);
                    /* try { // try from 0047c75c to 0057c76b has its CatchHandler @ 0047c790 */
      local_98 = param_2;
      uStack_90 = uVar11;
      local_88 = param_6;
      FUN_0047cde4(&DAT_0095c168 + uVar7 * 0x28,&local_a8);
                    /* try { // try from 0047c76c to 0057c7bb has its CatchHandler @ 0047c6dc */
      FUN_0047ce64(local_a0);
      if ((local_80 == 0) || (*(char *)(local_80 + 0x10) == '\0')) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0047b6a8();
      }
      if ((param_5 != 0) && ((uVar7 & 1) == 0)) {
        FUN_00476de4(&DAT_0095ba68,&local_80);
      }
    }
    FUN_0047cec0(&local_80);
    if (local_80 == 0) {
      uVar5 = 1;
      plVar10 = plStack_78;
    }
    else {
      if (*(char *)(local_80 + 0x10) == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_0047b6a8();
      }
      uVar5 = uVar5 ^ 1;
      plVar10 = plStack_78;
    }
  }
  else {
    plVar9 = (long *)FUN_0086c640(&DAT_00883588);
    lVar14 = *plVar9;
    if (lVar14 != 0) goto LAB_0047c470;
LAB_0047c628:
    if (cVar16 == '\0') {
      puVar12 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
      *puVar12 = 1;
      uVar11 = FUN_0086c640(&DAT_00883568);
      FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
                    /* try { // try from 0047c9e0 to 0057c9e7 has its CatchHandler @ 0047c9e8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047c9e0 with catch @ 0047c9e8
                        */
      uVar11 = FUN_0086c640(&DAT_00883588);
      FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
      plVar10 = (long *)FUN_0086c640(&DAT_00883568);
      lVar14 = *plVar10;
    }
    else {
      plVar10 = (long *)FUN_0086c640(&DAT_00883568);
      lVar14 = *plVar10;
    }
    if (lVar14 != 0) {
      plVar9 = (long *)FUN_0086c640(&DAT_008835a8);
      if ((char)*plVar9 == '\0') {
        puVar12 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
        *puVar12 = 1;
        uVar11 = FUN_0086c640(&DAT_00883568);
        FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
        uVar11 = FUN_0086c640(&DAT_00883588);
        plVar9 = (long *)FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
        local_80 = *plVar10;
        plStack_78 = (long *)plVar10[1];
      }
      else {
        plStack_78 = (long *)plVar10[1];
        local_80 = lVar14;
      }
      goto joined_r0x0047c998;
    }
    if (!bVar4) {
      uVar11 = FUN_0047c168();
      plVar9 = (long *)FUN_0047d748(&local_80,uVar11,param_6);
      goto LAB_0047c670;
    }
    plVar9 = (long *)FUN_0047d748(&local_80,param_3[4],param_6);
    plVar10 = plStack_78;
    lVar14 = local_80;
    if (local_80 != 0) {
      local_a8 = local_80;
      local_a0 = plStack_78;
      if (plStack_78 != (long *)0x0) {
        plVar9 = (long *)FUN_0086d320(1,plStack_78 + 1);
      }
      if (uVar5 < 100) {
        FUN_00828d90(&DAT_0095bac8);
        local_a8 = 0;
        local_a0 = (long *)0x0;
        uVar7 = (ulong)uVar5;
        plVar9 = (long *)(&DAT_0095baf8)[uVar7 * 2];
        (&DAT_0095baf0)[uVar7 * 2] = lVar14;
        (&DAT_0095baf8)[uVar7 * 2] = plVar10;
        if ((plVar9 != (long *)0x0) &&
           (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar14 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
        }
        plVar9 = (long *)FUN_00828dbc(&DAT_0095bac8);
        plVar10 = local_a0;
      }
      if ((plVar10 != (long *)0x0) &&
         (plVar9 = (long *)FUN_0086d350(0xffffffffffffffff,plVar10 + 1), plVar9 == (long *)0x0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        plVar9 = (long *)FUN_00825464(plVar10);
      }
      goto LAB_0047c670;
    }
LAB_0047cadc:
    uVar5 = 1;
    plVar10 = plStack_78;
  }
  plStack_78 = plVar10;
  if ((plVar10 != (long *)0x0) &&
     (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar14 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_00825464(plVar10);
  }
LAB_0047c48c:
                    /* try { // try from 0047c48c to 0057c49b has its CatchHandler @ 0047c4c0 */
  FUN_00828ef0(&DAT_0095d570);
                    /* try { // try from 0047c49c to 0057c4eb has its CatchHandler @ 0047c404 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0047c48c with catch @ 0047c4c0 */
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037ccd4 | FUN_0047ccd4 */

void FUN_0047ccd4(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
                    /* try { // try from 0047cce4 to 0057cceb has its CatchHandler @ 0047d5fc */
  if ((((lVar1 != 0) && (param_3 != (undefined8 *)0x0)) && (param_2 != (undefined8 *)0x0)) &&
     (*(char *)(lVar1 + 0x13) == '\0')) {
                    /* try { // try from 0047ccf0 to 0057ccf7 has its CatchHandler @ 0047d5f8 */
    uVar3 = *param_2;
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)(lVar1 + 0x18) = uVar3;
                    /* try { // try from 0047cd00 to 0057cd07 has its CatchHandler @ 0047d5f4 */
    lVar1 = *param_1;
    uVar3 = *param_3;
                    /* try { // try from 0047cd0c to 0057cd13 has its CatchHandler @ 0047d5f0 */
    *(undefined4 *)(lVar1 + 0x2c) = *(undefined4 *)(param_3 + 1);
    *(undefined8 *)(lVar1 + 0x24) = uVar3;
                    /* try { // try from 0047cd1c to 0057cd23 has its CatchHandler @ 0047d5ec */
    lVar1 = *param_1;
    *(undefined4 *)(lVar1 + 0x30) = param_4;
                    /* try { // try from 0047cd28 to 0057cd2f has its CatchHandler @ 0047d5e8 */
    uVar2 = 0;
    if ((ABS(*(float *)(lVar1 + 0x18)) != INFINITY) && (!NAN(ABS(*(float *)(lVar1 + 0x18))))) {
                    /* try { // try from 0047cd3c to 0057cd43 has its CatchHandler @ 0047d5e4 */
      uVar2 = 0;
                    /* try { // try from 0047cd48 to 0057cd4f has its CatchHandler @ 0047d5e0 */
      if ((ABS(*(float *)(lVar1 + 0x1c)) != INFINITY) && (!NAN(ABS(*(float *)(lVar1 + 0x1c))))) {
                    /* try { // try from 0047cd5c to 0057cd63 has its CatchHandler @ 0047d5dc */
        uVar2 = 0;
                    /* try { // try from 0047cd68 to 0057cd6f has its CatchHandler @ 0047d5d8 */
        if ((ABS(*(float *)(lVar1 + 0x20)) != INFINITY) && (!NAN(ABS(*(float *)(lVar1 + 0x20))))) {
                    /* try { // try from 0047cd7c to 0057cd83 has its CatchHandler @ 0047d5d4 */
          uVar2 = 0;
                    /* try { // try from 0047cd88 to 0057cd8f has its CatchHandler @ 0047d5d0 */
          if ((ABS(*(float *)(lVar1 + 0x24)) != INFINITY) && (!NAN(ABS(*(float *)(lVar1 + 0x24)))))
          {
                    /* try { // try from 0047cd9c to 0057cda3 has its CatchHandler @ 0047d5cc */
            uVar2 = 0;
                    /* try { // try from 0047cda8 to 0057cdaf has its CatchHandler @ 0047d5c8 */
            if ((ABS(*(float *)(lVar1 + 0x28)) != INFINITY) && (!NAN(ABS(*(float *)(lVar1 + 0x28))))
               ) {
                    /* try { // try from 0047cdbc to 0057cdc3 has its CatchHandler @ 0047d5c4 */
              uVar2 = 0;
                    /* try { // try from 0047cdc8 to 0057cdcf has its CatchHandler @ 0047d5c0 */
              if ((ABS(*(float *)(lVar1 + 0x2c)) != INFINITY) &&
                 (!NAN(ABS(*(float *)(lVar1 + 0x2c))))) {
                uVar2 = 1;
              }
            }
          }
        }
      }
    }
                    /* try { // try from 0047cddc to 0057cde3 has its CatchHandler @ 0047d5bc */
    *(undefined1 *)(lVar1 + 0x13) = uVar2;
  }
  return;
}


/* ELF VA 0x0037cde4 | FUN_0047cde4 */

undefined8 * FUN_0047cde4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 0047cde8 to 0057cdef has its CatchHandler @ 0047d5b8 */
  uVar4 = param_2[1];
  uVar3 = *param_2;
                    /* try { // try from 0047cdfc to 0057ce03 has its CatchHandler @ 0047d5b4 */
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
                    /* try { // try from 0047ce08 to 0057ce0f has its CatchHandler @ 0047d5b0 */
  param_1[1] = uVar4;
  *param_1 = uVar3;
                    /* try { // try from 0047ce1c to 0057ce23 has its CatchHandler @ 0047d5ac */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* try { // try from 0047ce28 to 0057ce2f has its CatchHandler @ 0047d5a8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
                    /* try { // try from 0047ce3c to 0057ce43 has its CatchHandler @ 0047d5a4 */
  uVar4 = param_2[3];
  uVar3 = param_2[2];
                    /* try { // try from 0047ce48 to 0057ce4f has its CatchHandler @ 0047d5a0 */
  param_1[4] = param_2[4];
  param_1[3] = uVar4;
  param_1[2] = uVar3;
                    /* try { // try from 0047ce5c to 0057ce63 has its CatchHandler @ 0047d59c */
  return param_1;
}


/* ELF VA 0x0037ce64 | FUN_0047ce64 */

void FUN_0047ce64(long *param_1)

{
  long lVar1;
  
                    /* try { // try from 0047ce68 to 0057ce6f has its CatchHandler @ 0047d598 */
                    /* try { // try from 0047ce7c to 0057ce83 has its CatchHandler @ 0047d594 */
                    /* try { // try from 0047ce88 to 0057ce8f has its CatchHandler @ 0047d590 */
  if ((param_1 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,param_1 + 1), lVar1 == 0)
     ) {
                    /* try { // try from 0047ce9c to 0057cea3 has its CatchHandler @ 0047d58c */
                    /* try { // try from 0047cea8 to 0057ceaf has its CatchHandler @ 0047d588 */
    (**(code **)(*param_1 + 0x10))(param_1);
                    /* try { // try from 0047cebc to 0057cec3 has its CatchHandler @ 0047d584 */
    FUN_00825464(param_1);
    return;
  }
  return;
}


/* ELF VA 0x0037cec0 | FUN_0047cec0 */

void FUN_0047cec0(long *param_1)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
                    /* try { // try from 0047cec8 to 0057cecf has its CatchHandler @ 0047d580 */
                    /* try { // try from 0047cedc to 0057cee3 has its CatchHandler @ 0047d57c */
                    /* try { // try from 0047cee8 to 0057ceef has its CatchHandler @ 0047d578 */
  if ((((*param_1 != 0) && (*(char *)(*param_1 + 0x10) != '\0')) &&
      (uVar3 = FUN_0047b6a8(), (uVar3 & 1) != 0)) && (*(char *)(*param_1 + 0x11) != '\0')) {
                    /* try { // try from 0047cefc to 0057cf03 has its CatchHandler @ 0047d574 */
                    /* try { // try from 0047cfdc to 0057cfe3 has its CatchHandler @ 0047d53c */
    if (((DAT_0095d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d198), iVar2 != 0)) {
      FUN_0047db34();
                    /* try { // try from 0047cfe8 to 0057cfef has its CatchHandler @ 0047d538 */
                    /* try { // try from 0047cffc to 0057d003 has its CatchHandler @ 0047d534 */
      __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* try { // try from 0047d008 to 0057d00f has its CatchHandler @ 0047d530 */
      FUN_00850a04(&DAT_0095d198);
    }
                    /* try { // try from 0047cf08 to 0057cf0f has its CatchHandler @ 0047d570 */
    pcVar1 = DAT_0095c160;
    lVar4 = *param_1;
                    /* try { // try from 0047cf1c to 0057cf23 has its CatchHandler @ 0047d56c */
                    /* try { // try from 0047cf5c to 0057cf63 has its CatchHandler @ 0047d55c */
                    /* try { // try from 0047cf68 to 0057cf6f has its CatchHandler @ 0047d558 */
    if (((*(char *)(lVar4 + 0x14) == '\0') && (DAT_0095c160 != (code *)0x0)) &&
       ((*(char *)(lVar4 + 0x13) != '\0' && (lVar4 = *param_1, (DAT_00950010 & 1) == 0)))) {
                    /* try { // try from 0047cf7c to 0057cf83 has its CatchHandler @ 0047d554 */
                    /* try { // try from 0047cf88 to 0057cf8f has its CatchHandler @ 0047d550 */
      *(undefined1 *)(lVar4 + 0x14) = 1;
      (*pcVar1)(0,0,lVar4 + 0x18,lVar4 + 0x24,0,*(undefined4 *)(lVar4 + 0x30));
      lVar4 = *param_1;
    }
    if (*(char *)(lVar4 + 0x15) == '\0') {
                    /* try { // try from 0047cf28 to 0057cf2f has its CatchHandler @ 0047d568 */
                    /* try { // try from 0047d01c to 0057d023 has its CatchHandler @ 0047d52c */
      if (((DAT_0095d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d198), iVar2 != 0)) {
        FUN_0047db34();
                    /* try { // try from 0047d028 to 0057d02f has its CatchHandler @ 0047d528 */
                    /* try { // try from 0047d03c to 0057d043 has its CatchHandler @ 0047d524 */
        __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* try { // try from 0047d048 to 0057d04f has its CatchHandler @ 0047d520 */
        FUN_00850a04(&DAT_0095d198);
      }
                    /* try { // try from 0047cf3c to 0057cf43 has its CatchHandler @ 0047d564 */
      if ((DAT_0095c158 & 1) != 0) {
                    /* try { // try from 0047cf9c to 0057cfa3 has its CatchHandler @ 0047d54c */
        *(undefined1 *)(*param_1 + 0x15) = 1;
                    /* try { // try from 0047cfa8 to 0057cfaf has its CatchHandler @ 0047d548 */
                    /* try { // try from 0047d05c to 0057d063 has its CatchHandler @ 0047d51c */
        if (((DAT_0095d2f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d2f8), iVar2 != 0)) {
          FUN_0048030c();
                    /* try { // try from 0047d068 to 0057d06f has its CatchHandler @ 0047d518 */
          if (DAT_0095d936 != '\0') {
                    /* try { // try from 0047d07c to 0057d083 has its CatchHandler @ 0047d514 */
                    /* try { // try from 0047d088 to 0057d08f has its CatchHandler @ 0047d510 */
            DAT_0095d8b8 = DAT_0095d8b8 ^ 0x7ff8d773dbd4397;
            DAT_0095d8c0 = DAT_0095d8c0 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d09c to 0057d0a3 has its CatchHandler @ 0047d50c */
            DAT_0095d8c8 = DAT_0095d8c8 ^ 0x7ff8d773dbd4397;
            DAT_0095d8d0 = DAT_0095d8d0 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d0a8 to 0057d0af has its CatchHandler @ 0047d508 */
            DAT_0095d930 = DAT_0095d930 ^ 0x97;
            DAT_0095d8e0 = DAT_0095d8e0 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d0bc to 0057d0c3 has its CatchHandler @ 0047d504 */
            DAT_0095d8d8 = DAT_0095d8d8 ^ 0x7ff8d773dbd4397;
            DAT_0095d931 = DAT_0095d931 ^ 0x43;
                    /* try { // try from 0047d0c8 to 0057d0cf has its CatchHandler @ 0047d500 */
                    /* try { // try from 0047d0dc to 0057d0e3 has its CatchHandler @ 0047d4fc */
            DAT_0095d8f0 = DAT_0095d8f0 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d0e8 to 0057d0ef has its CatchHandler @ 0047d4f8 */
            DAT_0095d8e8 = DAT_0095d8e8 ^ 0x7ff8d773dbd4397;
            DAT_0095d932 = DAT_0095d932 ^ 0xbd;
                    /* try { // try from 0047d0fc to 0057d103 has its CatchHandler @ 0047d4f4 */
            DAT_0095d933 = DAT_0095d933 ^ 0x3d;
            DAT_0095d8f8 = DAT_0095d8f8 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d108 to 0057d10f has its CatchHandler @ 0047d4f0 */
            DAT_0095d900 = DAT_0095d900 ^ 0x7ff8d773dbd4397;
            DAT_0095d934 = DAT_0095d934 ^ 0x77;
                    /* try { // try from 0047d11c to 0057d123 has its CatchHandler @ 0047d4ec */
            DAT_0095d908 = DAT_0095d908 ^ 0x7ff8d773dbd4397;
            DAT_0095d910 = DAT_0095d910 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d128 to 0057d12f has its CatchHandler @ 0047d4e8 */
            DAT_0095d936 = '\0';
            DAT_0095d935 = DAT_0095d935 ^ 0x8d;
                    /* try { // try from 0047d13c to 0057d143 has its CatchHandler @ 0047d4e4 */
            DAT_0095d918 = DAT_0095d918 ^ 0x7ff8d773dbd4397;
            DAT_0095d920 = DAT_0095d920 ^ 0x7ff8d773dbd4397;
                    /* try { // try from 0047d148 to 0057d14f has its CatchHandler @ 0047d4e0 */
            DAT_0095d928 = DAT_0095d928 ^ 0x7ff8d773dbd4397;
          }
                    /* try { // try from 0047d15c to 0057d163 has its CatchHandler @ 0047d4dc */
                    /* try { // try from 0047d168 to 0057d16f has its CatchHandler @ 0047d4d8 */
          DAT_0095d2f0 = &DAT_0095d8b8;
          FUN_00850a04(&DAT_0095d2f8);
                    /* try { // try from 0047d17c to 0057d183 has its CatchHandler @ 0047d4d4 */
          FUN_003f7670(DAT_0095d2f0);
          return;
        }
                    /* try { // try from 0047cfbc to 0057cfc3 has its CatchHandler @ 0047d544 */
                    /* try { // try from 0047cfc8 to 0057cfcf has its CatchHandler @ 0047d540 */
        FUN_003f7670(DAT_0095d2f0);
        return;
      }
    }
  }
                    /* try { // try from 0047cf48 to 0057cf4f has its CatchHandler @ 0047d560 */
  return;
}


/* ELF VA 0x0037d1b8 | FUN_0047d1b8 */

undefined8 FUN_0047d1b8(uint param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long *plVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
                    /* try { // try from 0047d1bc to 0057d1c3 has its CatchHandler @ 0047d4c4 */
                    /* try { // try from 0047d1c8 to 0057d1cf has its CatchHandler @ 0047d4c0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0047d1dc to 0057d1e3 has its CatchHandler @ 0047d4bc */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047d1e8 to 0057d1ef has its CatchHandler @ 0047d4b8 */
                    /* try { // try from 0047d1fc to 0057d203 has its CatchHandler @ 0047d4b4 */
  FUN_00828ec4(&DAT_0095d570);
                    /* try { // try from 0047d208 to 0057d20f has its CatchHandler @ 0047d4b0 */
                    /* catch() { ... } // from try @ 0047d05c with catch @ 0047d51c */
                    /* catch() { ... } // from try @ 0047d048 with catch @ 0047d520 */
                    /* catch() { ... } // from try @ 0047d03c with catch @ 0047d524 */
                    /* catch() { ... } // from try @ 0047d028 with catch @ 0047d528 */
  if (((DAT_0095d198 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d198), iVar3 != 0)) {
                    /* catch() { ... } // from try @ 0047d01c with catch @ 0047d52c */
    FUN_0047db34();
                    /* catch() { ... } // from try @ 0047d008 with catch @ 0047d530 */
                    /* catch() { ... } // from try @ 0047cffc with catch @ 0047d534 */
                    /* catch() { ... } // from try @ 0047cfe8 with catch @ 0047d538 */
                    /* catch() { ... } // from try @ 0047cfdc with catch @ 0047d53c */
                    /* catch() { ... } // from try @ 0047cfc8 with catch @ 0047d540 */
                    /* catch() { ... } // from try @ 0047cfbc with catch @ 0047d544 */
                    /* catch() { ... } // from try @ 0047cfa8 with catch @ 0047d548 */
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0047cf9c with catch @ 0047d54c */
                    /* catch() { ... } // from try @ 0047cf88 with catch @ 0047d550 */
                    /* catch() { ... } // from try @ 0047cf7c with catch @ 0047d554 */
    FUN_00850a04(&DAT_0095d198);
                    /* catch() { ... } // from try @ 0047cf68 with catch @ 0047d558 */
  }
  uVar4 = FUN_0047b6a8();
                    /* try { // try from 0047d21c to 0057d223 has its CatchHandler @ 0047d4ac */
  if (((uVar4 & 1) == 0) || ((DAT_0095c14c & 1) == 0)) {
    uVar9 = 1;
    goto LAB_0047d228;
  }
                    /* try { // try from 0047d268 to 0057d26f has its CatchHandler @ 0047d498 */
  uVar9 = 1;
                    /* try { // try from 0047d27c to 0057d283 has its CatchHandler @ 0047d494 */
                    /* try { // try from 0047d288 to 0057d28f has its CatchHandler @ 0047d490 */
                    /* try { // try from 0047d29c to 0057d2a3 has its CatchHandler @ 0047d48c */
                    /* try { // try from 0047d2a8 to 0057d2af has its CatchHandler @ 0047d488 */
                    /* try { // try from 0047d2bc to 0057d2c3 has its CatchHandler @ 0047d484 */
  if ((((param_2 == 0) || (param_4 != 0x26 && param_4 - 0x23U < 0xfffffff3)) || (param_3 == 0)) ||
     (((*(byte *)(param_2 + 0x78) & 7) != 3 ||
      (((int)param_1 < 0 || 0x7e < (param_1 & 0x7fffffff) - 0x800000 >> 0x18) &&
       0x7ffffe < param_1 - 1)))) goto LAB_0047d228;
                    /* try { // try from 0047d2c8 to 0057d2cf has its CatchHandler @ 0047d480 */
  pcVar5 = (char *)FUN_0086c640(&DAT_008835a8);
  if (*pcVar5 == '\0') {
                    /* try { // try from 0047d2fc to 0057d303 has its CatchHandler @ 0047d474 */
    puVar7 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar7 = 1;
                    /* try { // try from 0047d308 to 0057d30f has its CatchHandler @ 0047d470 */
    uVar9 = FUN_0086c640(&DAT_00883568);
                    /* try { // try from 0047d31c to 0057d323 has its CatchHandler @ 0047d46c */
                    /* try { // try from 0047d328 to 0057d32f has its CatchHandler @ 0047d468 */
    FUN_0086c134(FUN_0047a0b8,uVar9,&PTR_LOOP_008764b0);
                    /* try { // try from 0047d33c to 0057d343 has its CatchHandler @ 0047d464 */
    uVar9 = FUN_0086c640(&DAT_00883588);
                    /* try { // try from 0047d348 to 0057d34f has its CatchHandler @ 0047d460 */
    FUN_0086c134(FUN_0047a0b8,uVar9,&PTR_LOOP_008764b0);
    plVar6 = (long *)FUN_0086c640(&DAT_00883588);
                    /* try { // try from 0047d35c to 0057d363 has its CatchHandler @ 0047d45c */
    if (*plVar6 == 0) goto LAB_0047d364;
LAB_0047d2ec:
    plVar6 = (long *)FUN_0047c2dc();
  }
  else {
                    /* try { // try from 0047d2dc to 0057d2e3 has its CatchHandler @ 0047d47c */
    plVar6 = (long *)FUN_0086c640(&DAT_00883588);
                    /* try { // try from 0047d2e8 to 0057d2ef has its CatchHandler @ 0047d478 */
    if (*plVar6 != 0) goto LAB_0047d2ec;
LAB_0047d364:
    plVar6 = (long *)FUN_0047d5b8();
  }
                    /* try { // try from 0047d368 to 0057d36f has its CatchHandler @ 0047d458 */
  local_68 = *plVar6;
  local_60 = (long *)plVar6[1];
  if (local_60 != (long *)0x0) {
                    /* try { // try from 0047d37c to 0057d383 has its CatchHandler @ 0047d454 */
    FUN_0086d320(1,local_60 + 1);
  }
  lVar8 = FUN_0047c168();
                    /* try { // try from 0047d388 to 0057d38f has its CatchHandler @ 0047d450 */
  if (lVar8 != param_3) {
    FUN_0047d658(&local_68);
  }
  if (local_68 == 0) {
                    /* try { // try from 0047d39c to 0057d3a3 has its CatchHandler @ 0047d44c */
                    /* try { // try from 0047d3a8 to 0057d3af has its CatchHandler @ 0047d448 */
                    /* try { // try from 0047d3bc to 0057d3c3 has its CatchHandler @ 0047d444 */
                    /* try { // try from 0047d3c8 to 0057d3cf has its CatchHandler @ 0047d440 */
    uVar4 = DAT_0095d108 + 99;
    lVar8 = 0;
                    /* try { // try from 0047d3dc to 0057d3e3 has its CatchHandler @ 0047d43c */
    do {
                    /* try { // try from 0047d3e8 to 0057d40f has its CatchHandler @ 0047d638 */
      lVar2 = lVar8 + (uVar4 / 100) * -4000 + DAT_0095d108 * 0x28;
                    /* try { // try from 0047d410 to 0057d663 has its CatchHandler @ 0047cbac */
      if ((((*(long *)(&DAT_0095ba40 + lVar2 + 0x16a0) != 0 &&
            *(int *)(&DAT_0095ba40 + lVar2 + 0x16c4) == *(int *)(DAT_0095fff0 + 0x2ff5d28)) &&
           *(long *)(&DAT_0095ba40 + lVar2 + 0x16b0) == param_2) &&
          *(long *)(&DAT_0095ba40 + lVar2 + 0x16b8) == param_3) &&
          *(int *)(&DAT_0095ba40 + lVar2 + 0x16c0) == param_4) {
                    /* catch() { ... } // from try @ 0047d3dc with catch @ 0047d43c */
                    /* catch() { ... } // from try @ 0047d3c8 with catch @ 0047d440 */
                    /* catch() { ... } // from try @ 0047d3bc with catch @ 0047d444 */
                    /* catch() { ... } // from try @ 0047d3a8 with catch @ 0047d448 */
                    /* catch() { ... } // from try @ 0047d39c with catch @ 0047d44c */
                    /* catch() { ... } // from try @ 0047d388 with catch @ 0047d450 */
                    /* catch() { ... } // from try @ 0047d37c with catch @ 0047d454 */
        FUN_0047d6b8(&local_68,&DAT_0095d0e0 + DAT_0095d108 * 0x28 + (uVar4 / 100) * -4000 + lVar8);
                    /* catch() { ... } // from try @ 0047d368 with catch @ 0047d458 */
                    /* catch() { ... } // from try @ 0047d35c with catch @ 0047d45c */
        if (local_68 != 0) goto LAB_0047d498;
        break;
      }
      lVar8 = lVar8 + -0x28;
      uVar4 = uVar4 - 1;
    } while (lVar8 != -4000);
                    /* catch() { ... } // from try @ 0047d348 with catch @ 0047d460 */
    lVar8 = FUN_0047c168();
                    /* catch() { ... } // from try @ 0047d33c with catch @ 0047d464 */
                    /* catch() { ... } // from try @ 0047d328 with catch @ 0047d468 */
    if (lVar8 == param_3) {
                    /* catch() { ... } // from try @ 0047d31c with catch @ 0047d46c */
                    /* catch() { ... } // from try @ 0047d308 with catch @ 0047d470 */
                    /* catch() { ... } // from try @ 0047d2fc with catch @ 0047d474 */
                    /* catch() { ... } // from try @ 0047d2e8 with catch @ 0047d478 */
      FUN_0047d748(auStack_78,param_3,param_4);
                    /* catch() { ... } // from try @ 0047d2dc with catch @ 0047d47c */
                    /* catch() { ... } // from try @ 0047d2c8 with catch @ 0047d480 */
                    /* catch() { ... } // from try @ 0047d2bc with catch @ 0047d484 */
      FUN_0047d980(&local_68,auStack_78);
                    /* catch() { ... } // from try @ 0047d2a8 with catch @ 0047d488 */
                    /* catch() { ... } // from try @ 0047d29c with catch @ 0047d48c */
      FUN_0047a0b8(auStack_78);
    }
                    /* catch() { ... } // from try @ 0047d288 with catch @ 0047d490 */
                    /* catch() { ... } // from try @ 0047d27c with catch @ 0047d494 */
    if (local_68 != 0) goto LAB_0047d498;
LAB_0047d4e4:
                    /* catch() { ... } // from try @ 0047d13c with catch @ 0047d4e4 */
    uVar9 = 1;
  }
  else {
LAB_0047d498:
                    /* catch() { ... } // from try @ 0047d268 with catch @ 0047d498 */
    FUN_0047d9f8();
                    /* catch() { ... } // from try @ 0047d25c with catch @ 0047d49c */
                    /* catch() { ... } // from try @ 0047d248 with catch @ 0047d4a0 */
                    /* catch() { ... } // from try @ 0047d23c with catch @ 0047d4a4 */
                    /* catch() { ... } // from try @ 0047d228 with catch @ 0047d4a8 */
    FUN_00476d44(&DAT_0095ba68,&local_68);
                    /* catch() { ... } // from try @ 0047d21c with catch @ 0047d4ac */
                    /* catch() { ... } // from try @ 0047d208 with catch @ 0047d4b0 */
                    /* catch() { ... } // from try @ 0047d1fc with catch @ 0047d4b4 */
                    /* catch() { ... } // from try @ 0047d1e8 with catch @ 0047d4b8 */
                    /* catch() { ... } // from try @ 0047d1dc with catch @ 0047d4bc */
                    /* catch() { ... } // from try @ 0047d1c8 with catch @ 0047d4c0 */
    if (((local_68 == 0) || (*(char *)(local_68 + 0x10) == '\0')) ||
       (uVar4 = FUN_0047b6a8(), (uVar4 & 1) == 0)) {
                    /* catch() { ... } // from try @ 0047d17c with catch @ 0047d4d4 */
                    /* catch() { ... } // from try @ 0047d168 with catch @ 0047d4d8 */
                    /* catch() { ... } // from try @ 0047d15c with catch @ 0047d4dc */
                    /* catch() { ... } // from try @ 0047d148 with catch @ 0047d4e0 */
      FUN_00476de4(&DAT_0095ba68,&local_68);
      goto LAB_0047d4e4;
    }
                    /* catch() { ... } // from try @ 0047d1bc with catch @ 0047d4c4 */
                    /* catch() { ... } // from try @ 0047d1a8 with catch @ 0047d4c8 */
    FUN_0047cec0(&local_68);
                    /* catch() { ... } // from try @ 0047d19c with catch @ 0047d4cc */
    uVar9 = 0;
                    /* catch() { ... } // from try @ 0047d188 with catch @ 0047d4d0 */
  }
                    /* catch() { ... } // from try @ 0047d128 with catch @ 0047d4e8 */
  plVar6 = local_60;
                    /* catch() { ... } // from try @ 0047d11c with catch @ 0047d4ec */
                    /* catch() { ... } // from try @ 0047d108 with catch @ 0047d4f0 */
                    /* catch() { ... } // from try @ 0047d0fc with catch @ 0047d4f4 */
                    /* catch() { ... } // from try @ 0047d0e8 with catch @ 0047d4f8 */
                    /* catch() { ... } // from try @ 0047d0dc with catch @ 0047d4fc */
  if ((local_60 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar8 == 0)) {
                    /* catch() { ... } // from try @ 0047d0c8 with catch @ 0047d500 */
                    /* catch() { ... } // from try @ 0047d0bc with catch @ 0047d504 */
                    /* catch() { ... } // from try @ 0047d0a8 with catch @ 0047d508 */
                    /* catch() { ... } // from try @ 0047d09c with catch @ 0047d50c */
    (**(code **)(*plVar6 + 0x10))(plVar6);
                    /* catch() { ... } // from try @ 0047d088 with catch @ 0047d510 */
                    /* catch() { ... } // from try @ 0047d07c with catch @ 0047d514 */
    FUN_00825464(plVar6);
                    /* catch() { ... } // from try @ 0047d068 with catch @ 0047d518 */
  }
LAB_0047d228:
                    /* try { // try from 0047d228 to 0057d22f has its CatchHandler @ 0047d4a8 */
  FUN_00828ef0(&DAT_0095d570);
                    /* try { // try from 0047d23c to 0057d243 has its CatchHandler @ 0047d4a4 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0047d248 to 0057d24f has its CatchHandler @ 0047d4a0 */
                    /* try { // try from 0047d25c to 0057d263 has its CatchHandler @ 0047d49c */
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0047cdfc with catch @ 0047d5b4 */
  __stack_chk_fail();
}


/* ELF VA 0x0037d5b8 | FUN_0047d5b8 */

void FUN_0047d5b8(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
                    /* catch() { ... } // from try @ 0047cddc with catch @ 0047d5bc */
                    /* catch() { ... } // from try @ 0047cdc8 with catch @ 0047d5c0 */
                    /* catch() { ... } // from try @ 0047cdbc with catch @ 0047d5c4 */
                    /* catch() { ... } // from try @ 0047cda8 with catch @ 0047d5c8 */
                    /* catch() { ... } // from try @ 0047cd9c with catch @ 0047d5cc */
                    /* catch() { ... } // from try @ 0047cd88 with catch @ 0047d5d0 */
  pcVar1 = (char *)FUN_0086c640(&DAT_008835a8);
                    /* catch() { ... } // from try @ 0047cd7c with catch @ 0047d5d4 */
                    /* catch() { ... } // from try @ 0047cd68 with catch @ 0047d5d8 */
  if (*pcVar1 == '\0') {
                    /* catch() { ... } // from try @ 0047ccf0 with catch @ 0047d5f8 */
                    /* catch() { ... } // from try @ 0047cce4 with catch @ 0047d5fc */
                    /* catch() { ... } // from try @ 0047ccd4 with catch @ 0047d600 */
    puVar2 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
                    /* catch() { ... } // from try @ 0047ccc8 with catch @ 0047d604 */
                    /* catch() { ... } // from try @ 0047ccb8 with catch @ 0047d608 */
    *puVar2 = 1;
                    /* catch() { ... } // from try @ 0047ccac with catch @ 0047d60c */
                    /* catch() { ... } // from try @ 0047cc9c with catch @ 0047d610 */
                    /* catch() { ... } // from try @ 0047cc90 with catch @ 0047d614 */
    uVar3 = FUN_0086c640(&DAT_00883568);
                    /* catch() { ... } // from try @ 0047cc80 with catch @ 0047d618 */
                    /* catch() { ... } // from try @ 0047cc74 with catch @ 0047d61c */
                    /* catch() { ... } // from try @ 0047cc64 with catch @ 0047d620 */
                    /* catch() { ... } // from try @ 0047cc58 with catch @ 0047d624 */
                    /* catch() { ... } // from try @ 0047cc48 with catch @ 0047d628 */
                    /* catch() { ... } // from try @ 0047cc3c with catch @ 0047d62c */
                    /* catch() { ... } // from try @ 0047cc2c with catch @ 0047d630 */
                    /* catch() { ... } // from try @ 0047cc20 with catch @ 0047d634 */
    FUN_0086c134(FUN_0047a0b8,uVar3,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0047d3e8 with catch @ 0047d638 */
    uVar3 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar3,&PTR_LOOP_008764b0);
  }
                    /* catch() { ... } // from try @ 0047cd5c with catch @ 0047d5dc */
                    /* catch() { ... } // from try @ 0047cd48 with catch @ 0047d5e0 */
                    /* catch() { ... } // from try @ 0047cd3c with catch @ 0047d5e4 */
  FUN_0086c640(&DAT_00883568);
                    /* catch() { ... } // from try @ 0047cd28 with catch @ 0047d5e8 */
                    /* catch() { ... } // from try @ 0047cd1c with catch @ 0047d5ec */
                    /* catch() { ... } // from try @ 0047cd0c with catch @ 0047d5f0 */
                    /* catch() { ... } // from try @ 0047cd00 with catch @ 0047d5f4 */
  return;
}


/* ELF VA 0x0037d658 | FUN_0047d658 */

void FUN_0047d658(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 0047d6e4 with catch @ 0047d664 */
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0037d6b8 | FUN_0047d6b8 */

undefined8 * FUN_0047d6b8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
                    /* try { // try from 0047d6d8 to 0057d6e3 has its CatchHandler @ 0047d6fc */
    FUN_0086d320(1,lVar2 + 8);
  }
                    /* try { // try from 0047d6e4 to 0057d72b has its CatchHandler @ 0047d664 */
  plVar3 = (long *)param_1[1];
  *param_1 = uVar1;
  param_1[1] = lVar2;
                    /* catch() { ... } // from try @ 0047d6d8 with catch @ 0047d6fc */
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 0047d7a8 with catch @ 0047d72c */
    FUN_00825464(plVar3);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x0037d748 | FUN_0047d748 */

void FUN_0047d748(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_80 [8];
  long *local_78;
  undefined8 local_70;
  long *plStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_0095d198 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d198), iVar6 != 0)) {
    FUN_0047db34();
                    /* try { // try from 0047d92c to 0057d933 has its CatchHandler @ 0047d950 */
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* try { // try from 0047d934 to 0057d97b has its CatchHandler @ 0047d8b8 */
    FUN_00850a04(&DAT_0095d198);
  }
                    /* try { // try from 0047d7a0 to 0057d7a7 has its CatchHandler @ 0047d7c4 */
                    /* try { // try from 0047d7a8 to 0057d7ef has its CatchHandler @ 0047d72c */
  iVar6 = *(int *)(DAT_0095fff0 + 0x2ff5d28);
  uVar7 = FUN_00476ea8(&DAT_0095ba68,&DAT_0095d110);
                    /* catch() { ... } // from try @ 0047d7a0 with catch @ 0047d7c4 */
  if (((((uVar7 & 1) == 0) || (DAT_0095d120 != iVar6)) || (DAT_0095d130 != param_3)) ||
     (iVar4 = DAT_0095d120, lVar8 = DAT_0095d128, iVar5 = DAT_0095d130, DAT_0095d128 != param_2)) {
                    /* catch() { ... } // from try @ 0047d870 with catch @ 0047d7f0 */
    FUN_0047b58c(auStack_80);
    FUN_00476c68(&local_70,&DAT_0095ba68,auStack_80);
    plVar3 = plStack_68;
    DAT_0095d110 = local_70;
    plVar2 = DAT_0095d118;
    local_70 = 0;
    plStack_68 = (long *)0x0;
    DAT_0095d118 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    plVar2 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar8 == 0)) {
                    /* try { // try from 0047d864 to 0057d86f has its CatchHandler @ 0047d888 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 0047d870 to 0057d8b7 has its CatchHandler @ 0047d7f0 */
      FUN_00825464(plVar2);
    }
    iVar4 = iVar6;
    lVar8 = param_2;
    iVar5 = param_3;
                    /* catch() { ... } // from try @ 0047d864 with catch @ 0047d888 */
    if ((local_78 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,local_78 + 1), lVar8 = param_2, iVar5 = param_3,
       lVar9 == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      FUN_00825464(local_78);
      lVar8 = param_2;
      iVar5 = param_3;
    }
  }
  DAT_0095d130 = iVar5;
  DAT_0095d128 = lVar8;
  DAT_0095d120 = iVar4;
  plVar2 = DAT_0095d118;
  *param_1 = DAT_0095d110;
  param_1[1] = plVar2;
  if (plVar2 != (long *)0x0) {
    FUN_0086d320(1,plVar2 + 1);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0047d9fc with catch @ 0047d97c */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0037d980 | FUN_0047d980 */

undefined8 * FUN_0047d980(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* try { // try from 0047d9f0 to 0057d9fb has its CatchHandler @ 0047da14 */
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x0037d9f8 | FUN_0047d9f8 */

void FUN_0047d9f8(void)

{
  int iVar1;
  
                    /* try { // try from 0047d9fc to 0057da43 has its CatchHandler @ 0047d97c */
                    /* catch() { ... } // from try @ 0047d9f0 with catch @ 0047da14 */
  if (((DAT_0095d310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d310), iVar1 != 0)) {
    FUN_004803d4();
                    /* catch() { ... } // from try @ 0047dac0 with catch @ 0047da44 */
    DAT_0095d308 = FUN_00480454(&DAT_0095d318);
    FUN_00850a04(&DAT_0095d310);
    return;
  }
  return;
}


/* ELF VA 0x0037da80 | FUN_0047da80 */

void FUN_0047da80(void)

{
  long lVar1;
  ulong uVar2;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047dab8 to 0057dabf has its CatchHandler @ 0047dadc */
                    /* try { // try from 0047dac0 to 0057db07 has its CatchHandler @ 0047da44 */
                    /* catch() { ... } // from try @ 0047dab8 with catch @ 0047dadc */
  if ((((DAT_0095fff0 != 0) && (uVar2 = FUN_0032d030(), (uVar2 & 1) != 0)) &&
      (uVar2 = FUN_0030cd7c(), (uVar2 & 1) != 0)) &&
     (((uVar2 = FUN_003092f0(2), (uVar2 & 1) != 0 && (uVar2 = FUN_0032f08c(), (uVar2 & 1) == 0)) &&
      (DAT_0095ba38 != -1)))) {
    local_30 = &uStack_39;
    local_38 = &local_30;
                    /* catch() { ... } // from try @ 0047db88 with catch @ 0047db08 */
    FUN_00822e90(&DAT_0095ba38,&local_38,FUN_004804c4);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037db34 | FUN_0047db34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047db34(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  size_t __n;
  void *__dest;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0047db7c to 0057db87 has its CatchHandler @ 0047dba0 */
  uRam000000000095ba48 = 0;
  _DAT_0095ba40 = 0;
  uRam000000000095ba58 = 0;
  _DAT_0095ba50 = 0;
  _DAT_0095ba68 = 0;
  _DAT_0095ba60 = 0;
  uRam000000000095ba78 = 0;
  _DAT_0095ba70 = 0;
  uRam000000000095ba88 = 0;
  _DAT_0095ba80 = 0;
                    /* try { // try from 0047db88 to 0057dbcf has its CatchHandler @ 0047db08 */
  DAT_0095ba90 = 0;
  DAT_0095ba94 = 0x100000002;
  DAT_0095ba9c = 0;
                    /* catch() { ... } // from try @ 0047db7c with catch @ 0047dba0 */
  DAT_0095ba9e = 0;
  DAT_0095baa0 = 0;
  DAT_0095baa8 = 0;
  DAT_0095bab0 = 0;
  uRam000000000095bac0 = 1;
  _DAT_0095bab8 = 1;
  memset(&DAT_0095bac8,0,0x668);
  FUN_00477014(&local_120,0x14);
  DAT_0095c138 = (undefined8 *)FUN_0086ab34(0xe0);
                    /* catch() { ... } // from try @ 0047dc4c with catch @ 0047dbd0 */
  DAT_0095c138[0x16] = uStack_88;
  DAT_0095c138[0x15] = local_90;
  DAT_0095c138[0x18] = uStack_78;
  DAT_0095c138[0x17] = uStack_80;
  DAT_0095c138[0x1a] = uStack_68;
  DAT_0095c138[0x19] = local_70;
  DAT_0095c138[0x1b] = local_60;
  DAT_0095c130 = DAT_0095c138 + 3;
  DAT_0095c138[0xe] = uStack_c8;
  DAT_0095c138[0xd] = local_d0;
  DAT_0095c138[0x10] = uStack_b8;
  DAT_0095c138[0xf] = uStack_c0;
  DAT_0095c138[2] = 0;
  DAT_0095c138[1] = 0;
  DAT_0095c138[0x12] = uStack_a8;
  DAT_0095c138[0x11] = local_b0;
  DAT_0095c138[0x14] = uStack_98;
  DAT_0095c138[0x13] = uStack_a0;
  *DAT_0095c138 = &PTR_FUN_00877288;
  DAT_0095c138[6] = uStack_108;
  DAT_0095c138[5] = local_110;
  DAT_0095c138[8] = uStack_f8;
  DAT_0095c138[7] = uStack_100;
  DAT_0095c138[4] = uStack_118;
  DAT_0095c138[3] = local_120;
  DAT_0095c138[10] = uStack_e8;
  DAT_0095c138[9] = local_f0;
  DAT_0095c138[0xc] = uStack_d8;
  DAT_0095c138[0xb] = uStack_e0;
                    /* try { // try from 0047dc44 to 0057dc4b has its CatchHandler @ 0047dccc */
                    /* try { // try from 0047dc4c to 0057dcfb has its CatchHandler @ 0047dbd0 */
  DAT_0095c140 = 1;
  DAT_0095c150 = 0;
  DAT_0095c158 = 0;
  DAT_0095c148 = 0;
  _DAT_0095c14c = 0;
  memset(&DAT_0095c160,0,0xfa8);
  uRam000000000095c170 = 0;
  _DAT_0095c168 = 0;
  uRam000000000095c288 = 0;
  _DAT_0095c280 = 0;
  uRam000000000095c298 = 0;
  _DAT_0095c290 = 0;
  uRam000000000095c2d8 = 0;
  _DAT_0095c2d0 = 0;
  uRam000000000095c2e8 = 0;
  _DAT_0095c2e0 = 0;
  uRam000000000095c328 = 0;
  _DAT_0095c320 = 0;
  uRam000000000095c338 = 0;
  _DAT_0095c330 = 0;
  uRam000000000095c378 = 0;
  _DAT_0095c370 = 0;
  uRam000000000095c388 = 0;
  _DAT_0095c380 = 0;
  uRam000000000095c3c8 = 0;
  _DAT_0095c3c0 = 0;
  uRam000000000095c3d8 = 0;
  _DAT_0095c3d0 = 0;
  uRam000000000095c418 = 0;
  _DAT_0095c410 = 0;
                    /* catch() { ... } // from try @ 0047dc44 with catch @ 0047dccc */
  uRam000000000095c428 = 0;
  _DAT_0095c420 = 0;
  uRam000000000095c468 = 0;
  _DAT_0095c460 = 0;
  uRam000000000095c478 = 0;
  _DAT_0095c470 = 0;
  uRam000000000095c4b8 = 0;
  _DAT_0095c4b0 = 0;
  uRam000000000095c4c8 = 0;
  _DAT_0095c4c0 = 0;
  uRam000000000095c508 = 0;
  _DAT_0095c500 = 0;
                    /* catch() { ... } // from try @ 0047dd7c with catch @ 0047dcfc */
  uRam000000000095c518 = 0;
  _DAT_0095c510 = 0;
  uRam000000000095c558 = 0;
  _DAT_0095c550 = 0;
  uRam000000000095c568 = 0;
  _DAT_0095c560 = 0;
  uRam000000000095c5a8 = 0;
  _DAT_0095c5a0 = 0;
  uRam000000000095c5b8 = 0;
  _DAT_0095c5b0 = 0;
  uRam000000000095c5f8 = 0;
  _DAT_0095c5f0 = 0;
  uRam000000000095c608 = 0;
  _DAT_0095c600 = 0;
  uRam000000000095c648 = 0;
  _DAT_0095c640 = 0;
  uRam000000000095c658 = 0;
  _DAT_0095c650 = 0;
  uRam000000000095c698 = 0;
  _DAT_0095c690 = 0;
  uRam000000000095c6a8 = 0;
  _DAT_0095c6a0 = 0;
  uRam000000000095c6e8 = 0;
  _DAT_0095c6e0 = 0;
  uRam000000000095c6f8 = 0;
  _DAT_0095c6f0 = 0;
  uRam000000000095c738 = 0;
  _DAT_0095c730 = 0;
                    /* try { // try from 0047dd70 to 0057dd7b has its CatchHandler @ 0047dd94 */
  uRam000000000095c748 = 0;
  _DAT_0095c740 = 0;
  uRam000000000095c788 = 0;
  _DAT_0095c780 = 0;
                    /* try { // try from 0047dd7c to 0057ddc3 has its CatchHandler @ 0047dcfc */
  uRam000000000095c798 = 0;
  _DAT_0095c790 = 0;
  uRam000000000095c7d8 = 0;
  _DAT_0095c7d0 = 0;
  uRam000000000095c7e8 = 0;
  _DAT_0095c7e0 = 0;
                    /* catch() { ... } // from try @ 0047dd70 with catch @ 0047dd94 */
  uRam000000000095c828 = 0;
  _DAT_0095c820 = 0;
  uRam000000000095c838 = 0;
  _DAT_0095c830 = 0;
  uRam000000000095c878 = 0;
  _DAT_0095c870 = 0;
  uRam000000000095c888 = 0;
  _DAT_0095c880 = 0;
  uRam000000000095c8c8 = 0;
  _DAT_0095c8c0 = 0;
  uRam000000000095c8d8 = 0;
  _DAT_0095c8d0 = 0;
                    /* catch() { ... } // from try @ 0047de40 with catch @ 0047ddc4 */
  uRam000000000095c918 = 0;
  _DAT_0095c910 = 0;
  uRam000000000095c928 = 0;
  _DAT_0095c920 = 0;
  uRam000000000095c968 = 0;
  _DAT_0095c960 = 0;
  uRam000000000095c978 = 0;
  _DAT_0095c970 = 0;
  uRam000000000095c9b8 = 0;
  _DAT_0095c9b0 = 0;
  uRam000000000095c9c8 = 0;
  _DAT_0095c9c0 = 0;
  uRam000000000095ca08 = 0;
  _DAT_0095ca00 = 0;
  uRam000000000095ca18 = 0;
  _DAT_0095ca10 = 0;
  uRam000000000095ca58 = 0;
  _DAT_0095ca50 = 0;
  uRam000000000095ca68 = 0;
  _DAT_0095ca60 = 0;
  uRam000000000095caa8 = 0;
  _DAT_0095caa0 = 0;
  uRam000000000095cab8 = 0;
  _DAT_0095cab0 = 0;
  uRam000000000095caf8 = 0;
  _DAT_0095caf0 = 0;
  uRam000000000095cb08 = 0;
  _DAT_0095cb00 = 0;
                    /* try { // try from 0047de38 to 0057de3f has its CatchHandler @ 0047de5c */
  uRam000000000095cb48 = 0;
  _DAT_0095cb40 = 0;
                    /* try { // try from 0047de40 to 0057de87 has its CatchHandler @ 0047ddc4 */
  uRam000000000095cb58 = 0;
  _DAT_0095cb50 = 0;
  uRam000000000095cb98 = 0;
  _DAT_0095cb90 = 0;
  uRam000000000095cba8 = 0;
  _DAT_0095cba0 = 0;
  uRam000000000095cbe8 = 0;
  _DAT_0095cbe0 = 0;
                    /* catch() { ... } // from try @ 0047de38 with catch @ 0047de5c */
  uRam000000000095cbf8 = 0;
  _DAT_0095cbf0 = 0;
  uRam000000000095cc38 = 0;
  _DAT_0095cc30 = 0;
  uRam000000000095cc48 = 0;
  _DAT_0095cc40 = 0;
  uRam000000000095cc88 = 0;
  _DAT_0095cc80 = 0;
  uRam000000000095cc98 = 0;
  _DAT_0095cc90 = 0;
                    /* catch() { ... } // from try @ 0047df08 with catch @ 0047de88 */
  uRam000000000095ccd8 = 0;
  _DAT_0095ccd0 = 0;
  uRam000000000095cce8 = 0;
  _DAT_0095cce0 = 0;
  uRam000000000095cd28 = 0;
  _DAT_0095cd20 = 0;
  uRam000000000095cd38 = 0;
  _DAT_0095cd30 = 0;
  uRam000000000095cd78 = 0;
  _DAT_0095cd70 = 0;
  uRam000000000095cd88 = 0;
  _DAT_0095cd80 = 0;
  uRam000000000095cdc8 = 0;
  _DAT_0095cdc0 = 0;
  uRam000000000095cdd8 = 0;
  _DAT_0095cdd0 = 0;
  uRam000000000095ce18 = 0;
  _DAT_0095ce10 = 0;
  uRam000000000095ce28 = 0;
  _DAT_0095ce20 = 0;
  uRam000000000095ce68 = 0;
  _DAT_0095ce60 = 0;
  uRam000000000095ce78 = 0;
  _DAT_0095ce70 = 0;
  uRam000000000095d0f8 = 0;
  _DAT_0095d0f0 = 0;
  uRam000000000095d0e8 = 0;
  _DAT_0095d0e0 = 0;
  uRam000000000095d0a8 = 0;
  _DAT_0095d0a0 = 0;
                    /* try { // try from 0047defc to 0057df07 has its CatchHandler @ 0047df20 */
  uRam000000000095d098 = 0;
  _DAT_0095d090 = 0;
                    /* try { // try from 0047df08 to 0057df4f has its CatchHandler @ 0047de88 */
  uRam000000000095d058 = 0;
  _DAT_0095d050 = 0;
  uRam000000000095d048 = 0;
  _DAT_0095d040 = 0;
  uRam000000000095d008 = 0;
  _DAT_0095d000 = 0;
                    /* catch() { ... } // from try @ 0047defc with catch @ 0047df20 */
  uRam000000000095cff8 = 0;
  _DAT_0095cff0 = 0;
  uRam000000000095cfb8 = 0;
  _DAT_0095cfb0 = 0;
  uRam000000000095cfa8 = 0;
  _DAT_0095cfa0 = 0;
  uRam000000000095cf68 = 0;
  _DAT_0095cf60 = 0;
  uRam000000000095cf58 = 0;
  _DAT_0095cf50 = 0;
  uRam000000000095cf18 = 0;
  _DAT_0095cf10 = 0;
                    /* catch() { ... } // from try @ 0047dfcc with catch @ 0047df50 */
  uRam000000000095cf08 = 0;
  _DAT_0095cf00 = 0;
  uRam000000000095cec8 = 0;
  _DAT_0095cec0 = 0;
  uRam000000000095c180 = 0;
  _DAT_0095c178 = 0;
  DAT_0095c188 = 0;
  uRam000000000095c198 = 0;
  _DAT_0095c190 = 0;
  uRam000000000095c1a8 = 0;
  _DAT_0095c1a0 = 0;
  DAT_0095c1b0 = 0;
  uRam000000000095c1c0 = 0;
  _DAT_0095c1b8 = 0;
  uRam000000000095c1d0 = 0;
  _DAT_0095c1c8 = 0;
  DAT_0095c1d8 = 0;
  uRam000000000095c1e8 = 0;
  _DAT_0095c1e0 = 0;
  uRam000000000095c1f8 = 0;
  _DAT_0095c1f0 = 0;
  DAT_0095c200 = 0;
  uRam000000000095c210 = 0;
  _DAT_0095c208 = 0;
  uRam000000000095c220 = 0;
  _DAT_0095c218 = 0;
  DAT_0095c228 = 0;
  DAT_0095c250 = 0;
  uRam000000000095c248 = 0;
  _DAT_0095c240 = 0;
  uRam000000000095c238 = 0;
  _DAT_0095c230 = 0;
  DAT_0095c278 = 0;
  uRam000000000095c260 = 0;
  _DAT_0095c258 = 0;
  uRam000000000095c270 = 0;
  _DAT_0095c268 = 0;
  DAT_0095c2a0 = 0;
  uRam000000000095c2b0 = 0;
  _DAT_0095c2a8 = 0;
  uRam000000000095c2c0 = 0;
  _DAT_0095c2b8 = 0;
  DAT_0095c2c8 = 0;
  DAT_0095c2f0 = 0;
  uRam000000000095c300 = 0;
  _DAT_0095c2f8 = 0;
  uRam000000000095c310 = 0;
  _DAT_0095c308 = 0;
  DAT_0095c318 = 0;
  DAT_0095c340 = 0;
  DAT_0095c368 = 0;
                    /* try { // try from 0047dfc4 to 0057dfcb has its CatchHandler @ 0047dfe8 */
  uRam000000000095c350 = 0;
  _DAT_0095c348 = 0;
  uRam000000000095c360 = 0;
  _DAT_0095c358 = 0;
  DAT_0095c390 = 0;
                    /* try { // try from 0047dfcc to 0057e013 has its CatchHandler @ 0047df50 */
  uRam000000000095c3a0 = 0;
  _DAT_0095c398 = 0;
  uRam000000000095c3b0 = 0;
  _DAT_0095c3a8 = 0;
  DAT_0095c3b8 = 0;
  DAT_0095c3e0 = 0;
  uRam000000000095c3f0 = 0;
  _DAT_0095c3e8 = 0;
  _LAB_0095c400 = 0;
  _DAT_0095c3f8 = 0;
  DAT_0095c408 = 0;
  DAT_0095c430 = 0;
  DAT_0095c458 = 0;
                    /* catch() { ... } // from try @ 0047dfc4 with catch @ 0047dfe8 */
  uRam000000000095c440 = 0;
  _DAT_0095c438 = 0;
  uRam000000000095c450 = 0;
  _DAT_0095c448 = 0;
  DAT_0095c480 = 0;
  uRam000000000095c490 = 0;
  _DAT_0095c488 = 0;
  uRam000000000095c4a0 = 0;
  _DAT_0095c498 = 0;
  DAT_0095c4a8 = 0;
  DAT_0095c4d0 = 0;
  uRam000000000095c4e0 = 0;
  _DAT_0095c4d8 = 0;
  uRam000000000095c4f0 = 0;
  _DAT_0095c4e8 = 0;
  DAT_0095c4f8 = 0;
  DAT_0095c520 = 0;
  DAT_0095c548 = 0;
  uRam000000000095c530 = 0;
  _DAT_0095c528 = 0;
  uRam000000000095c540 = 0;
  _DAT_0095c538 = 0;
  DAT_0095c570 = 0;
                    /* catch() { ... } // from try @ 0047e094 with catch @ 0047e014 */
  uRam000000000095c580 = 0;
  _DAT_0095c578 = 0;
  uRam000000000095c590 = 0;
  _DAT_0095c588 = 0;
  DAT_0095c598 = 0;
  DAT_0095c5c0 = 0;
  uRam000000000095c5d0 = 0;
  _DAT_0095c5c8 = 0;
  uRam000000000095c5e0 = 0;
  _DAT_0095c5d8 = 0;
  DAT_0095c5e8 = 0;
  DAT_0095c610 = 0;
  DAT_0095c638 = 0;
  uRam000000000095c630 = 0;
  _DAT_0095c628 = 0;
  uRam000000000095c620 = 0;
  _DAT_0095c618 = 0;
  DAT_0095c660 = 0;
  uRam000000000095c670 = 0;
  _DAT_0095c668 = 0;
  uRam000000000095c680 = 0;
  _DAT_0095c678 = 0;
  DAT_0095c688 = 0;
  DAT_0095c6b0 = 0;
  uRam000000000095c6c0 = 0;
  _DAT_0095c6b8 = 0;
  uRam000000000095c6d0 = 0;
  _DAT_0095c6c8 = 0;
  DAT_0095c6d8 = 0;
  DAT_0095c700 = 0;
  DAT_0095c728 = 0;
  uRam000000000095c720 = 0;
  _DAT_0095c718 = 0;
  uRam000000000095c710 = 0;
  _DAT_0095c708 = 0;
  DAT_0095c750 = 0;
  uRam000000000095c760 = 0;
  _DAT_0095c758 = 0;
  uRam000000000095c770 = 0;
  _DAT_0095c768 = 0;
  DAT_0095c778 = 0;
  DAT_0095c7a0 = 0;
  uRam000000000095c7b0 = 0;
  _DAT_0095c7a8 = 0;
                    /* try { // try from 0047e088 to 0057e093 has its CatchHandler @ 0047e0ac */
  uRam000000000095c7c0 = 0;
  _DAT_0095c7b8 = 0;
  DAT_0095c7c8 = 0;
  DAT_0095c7f0 = 0;
                    /* try { // try from 0047e094 to 0057e0db has its CatchHandler @ 0047e014 */
  DAT_0095c818 = 0;
  uRam000000000095c810 = 0;
  _DAT_0095c808 = 0;
  uRam000000000095c800 = 0;
  _DAT_0095c7f8 = 0;
  DAT_0095c840 = 0;
  uRam000000000095c850 = 0;
  _DAT_0095c848 = 0;
  uRam000000000095c860 = 0;
  _DAT_0095c858 = 0;
                    /* catch() { ... } // from try @ 0047e088 with catch @ 0047e0ac */
  DAT_0095c868 = 0;
  DAT_0095c890 = 0;
  uRam000000000095c8a0 = 0;
  _DAT_0095c898 = 0;
  uRam000000000095c8b0 = 0;
  _DAT_0095c8a8 = 0;
  DAT_0095c8b8 = 0;
  DAT_0095c8e0 = 0;
  DAT_0095c908 = 0;
  uRam000000000095c900 = 0;
  _DAT_0095c8f8 = 0;
  uRam000000000095c8f0 = 0;
  _DAT_0095c8e8 = 0;
  DAT_0095c930 = 0;
  uRam000000000095c940 = 0;
  _DAT_0095c938 = 0;
  uRam000000000095c950 = 0;
  _DAT_0095c948 = 0;
                    /* catch() { ... } // from try @ 0047e158 with catch @ 0047e0dc */
  DAT_0095c958 = 0;
  DAT_0095c980 = 0;
  uRam000000000095c990 = 0;
  _DAT_0095c988 = 0;
  uRam000000000095c9a0 = 0;
  _DAT_0095c998 = 0;
  DAT_0095c9a8 = 0;
  DAT_0095c9d0 = 0;
  DAT_0095c9f8 = 0;
  uRam000000000095c9f0 = 0;
  _DAT_0095c9e8 = 0;
  uRam000000000095c9e0 = 0;
  _DAT_0095c9d8 = 0;
  DAT_0095ca20 = 0;
  uRam000000000095ca30 = 0;
  _DAT_0095ca28 = 0;
  uRam000000000095ca40 = 0;
  _DAT_0095ca38 = 0;
  DAT_0095ca48 = 0;
  DAT_0095ca70 = 0;
  uRam000000000095ca80 = 0;
  _DAT_0095ca78 = 0;
  uRam000000000095ca90 = 0;
  _DAT_0095ca88 = 0;
  DAT_0095ca98 = 0;
  DAT_0095cac0 = 0;
  DAT_0095cae8 = 0;
  uRam000000000095cae0 = 0;
  _DAT_0095cad8 = 0;
  uRam000000000095cad0 = 0;
  _DAT_0095cac8 = 0;
  DAT_0095cb10 = 0;
  uRam000000000095cb20 = 0;
  _DAT_0095cb18 = 0;
  uRam000000000095cb30 = 0;
  _DAT_0095cb28 = 0;
  DAT_0095cb38 = 0;
  DAT_0095cb60 = 0;
  uRam000000000095cb70 = 0;
  _DAT_0095cb68 = 0;
  uRam000000000095cb80 = 0;
  _DAT_0095cb78 = 0;
  DAT_0095cb88 = 0;
                    /* try { // try from 0047e150 to 0057e157 has its CatchHandler @ 0047e174 */
  DAT_0095cbb0 = 0;
  DAT_0095cbd8 = 0;
                    /* try { // try from 0047e158 to 0057e19f has its CatchHandler @ 0047e0dc */
  uRam000000000095cbd0 = 0;
  _DAT_0095cbc8 = 0;
  uRam000000000095cbc0 = 0;
  _DAT_0095cbb8 = 0;
  DAT_0095cc00 = 0;
  uRam000000000095cc10 = 0;
  _DAT_0095cc08 = 0;
  uRam000000000095cc20 = 0;
  _DAT_0095cc18 = 0;
  DAT_0095cc28 = 0;
  DAT_0095cc50 = 0;
                    /* catch() { ... } // from try @ 0047e150 with catch @ 0047e174 */
  uRam000000000095cc60 = 0;
  _DAT_0095cc58 = 0;
  uRam000000000095cc70 = 0;
  _DAT_0095cc68 = 0;
  DAT_0095cc78 = 0;
  DAT_0095cca0 = 0;
  DAT_0095ccc8 = 0;
  uRam000000000095ccc0 = 0;
  _DAT_0095ccb8 = 0;
  uRam000000000095ccb0 = 0;
  _DAT_0095cca8 = 0;
  DAT_0095ccf0 = 0;
  uRam000000000095cd00 = 0;
  _DAT_0095ccf8 = 0;
  uRam000000000095cd10 = 0;
  _DAT_0095cd08 = 0;
  DAT_0095cd18 = 0;
                    /* catch() { ... } // from try @ 0047e220 with catch @ 0047e1a0 */
  DAT_0095cd40 = 0;
  uRam000000000095cd50 = 0;
  _DAT_0095cd48 = 0;
  uRam000000000095cd60 = 0;
  _DAT_0095cd58 = 0;
  DAT_0095cd68 = 0;
  DAT_0095cd90 = 0;
  DAT_0095cdb8 = 0;
  uRam000000000095cdb0 = 0;
  _DAT_0095cda8 = 0;
  uRam000000000095cda0 = 0;
  _DAT_0095cd98 = 0;
  DAT_0095cde0 = 0;
  uRam000000000095cdf0 = 0;
  _DAT_0095cde8 = 0;
  uRam000000000095ce00 = 0;
  _DAT_0095cdf8 = 0;
  DAT_0095ce08 = 0;
  DAT_0095ce30 = 0;
  uRam000000000095ce40 = 0;
  _DAT_0095ce38 = 0;
  uRam000000000095ce50 = 0;
  _DAT_0095ce48 = 0;
  DAT_0095ce58 = 0;
  DAT_0095ce80 = 0;
  DAT_0095cea8 = 0;
  uRam000000000095cea0 = 0;
  _DAT_0095ce98 = 0;
  uRam000000000095ce90 = 0;
  _DAT_0095ce88 = 0;
  DAT_0095d128 = 0;
  DAT_0095d120 = 0;
  DAT_0095d110 = 0;
  DAT_0095d108 = 0;
  DAT_0095d130 = 0;
  DAT_0095d100 = 0;
  uRam000000000095d0d0 = 0;
  _DAT_0095d0c8 = 0;
  DAT_0095d0d8 = 0;
  uRam000000000095d0c0 = 0;
  _DAT_0095d0b8 = 0;
  DAT_0095d088 = 0;
                    /* try { // try from 0047e214 to 0057e21f has its CatchHandler @ 0047e238 */
  DAT_0095d0b0 = 0;
  uRam000000000095d070 = 0;
  _DAT_0095d068 = 0;
  uRam000000000095d080 = 0;
  _DAT_0095d078 = 0;
                    /* try { // try from 0047e220 to 0057e267 has its CatchHandler @ 0047e1a0 */
  DAT_0095d060 = 0;
  uRam000000000095d020 = 0;
  _DAT_0095d018 = 0;
  DAT_0095d038 = 0;
  uRam000000000095d030 = 0;
  _DAT_0095d028 = 0;
  DAT_0095d010 = 0;
  uRam000000000095cfe0 = 0;
  _DAT_0095cfd8 = 0;
                    /* catch() { ... } // from try @ 0047e214 with catch @ 0047e238 */
  DAT_0095cfe8 = 0;
  uRam000000000095cfd0 = 0;
  _DAT_0095cfc8 = 0;
  DAT_0095cf98 = 0;
  DAT_0095cfc0 = 0;
  uRam000000000095cf80 = 0;
  _DAT_0095cf78 = 0;
  uRam000000000095cf90 = 0;
  _DAT_0095cf88 = 0;
  DAT_0095cf70 = 0;
  uRam000000000095cf30 = 0;
  _DAT_0095cf28 = 0;
  DAT_0095cf48 = 0;
  uRam000000000095cf40 = 0;
  _DAT_0095cf38 = 0;
  DAT_0095cf20 = 0;
  uRam000000000095cef0 = 0;
  _DAT_0095cee8 = 0;
                    /* catch() { ... } // from try @ 0047e2e8 with catch @ 0047e268 */
  DAT_0095cef8 = 0;
  uRam000000000095cee0 = 0;
  _DAT_0095ced8 = 0;
  DAT_0095ced0 = 0;
  uRam000000000095ceb8 = 0;
  _DAT_0095ceb0 = 0;
  DAT_0095d118 = 0;
  if (((DAT_0095d1a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d1a8), iVar3 != 0)) {
    FUN_0047e730();
    if (DAT_0095d7d1 != '\0') {
      DAT_0095d7d1 = '\0';
      DAT_0095d768 = DAT_0095d768 ^ 0x31070921874b0533;
      DAT_0095d770 = DAT_0095d770 ^ 0x31070921874b0533;
      DAT_0095d7d0 = DAT_0095d7d0 ^ 0x33;
      DAT_0095d778 = DAT_0095d778 ^ 0x31070921874b0533;
      DAT_0095d780 = DAT_0095d780 ^ 0x31070921874b0533;
      DAT_0095d790 = DAT_0095d790 ^ 0x31070921874b0533;
                    /* try { // try from 0047e3a4 to 0057e3af has its CatchHandler @ 0047e3c8 */
      DAT_0095d788 = DAT_0095d788 ^ 0x31070921874b0533;
                    /* try { // try from 0047e3b0 to 0057e3f7 has its CatchHandler @ 0047e330 */
      DAT_0095d7a0 = DAT_0095d7a0 ^ 0x31070921874b0533;
      DAT_0095d798 = DAT_0095d798 ^ 0x31070921874b0533;
      DAT_0095d7a8 = DAT_0095d7a8 ^ 0x31070921874b0533;
                    /* catch() { ... } // from try @ 0047e3a4 with catch @ 0047e3c8 */
      DAT_0095d7b0 = DAT_0095d7b0 ^ 0x31070921874b0533;
      DAT_0095d7b8 = DAT_0095d7b8 ^ 0x31070921874b0533;
      DAT_0095d7c0 = DAT_0095d7c0 ^ 0x31070921874b0533;
      DAT_0095d7c8 = DAT_0095d7c8 ^ 0x31070921874b0533;
    }
                    /* catch() { ... } // from try @ 0047e474 with catch @ 0047e3f8 */
    DAT_0095d1a0 = (char *)&DAT_0095d768;
    FUN_00850a04(&DAT_0095d1a8);
  }
  __src = DAT_0095d1a0;
  __n = strlen(DAT_0095d1a0);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&DAT_0095d138);
    }
    goto LAB_0047e478;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)&DAT_0095d138 + 1);
    DAT_0095d138 = CONCAT71(DAT_0095d138._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0047e2f0;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
                    /* try { // try from 0047e2dc to 0057e2e7 has its CatchHandler @ 0047e300 */
    DAT_0095d138 = uVar1 | 1;
                    /* try { // try from 0047e2e8 to 0057e32f has its CatchHandler @ 0047e268 */
    DAT_0095d140 = __n;
    DAT_0095d148 = __dest;
LAB_0047e2f0:
    memmove(__dest,__src,__n);
  }
                    /* catch() { ... } // from try @ 0047e2dc with catch @ 0047e300 */
  *(undefined1 *)((long)__dest + __n) = 0;
  DAT_0095d150 = 0;
  DAT_0095d158 = 0;
  DAT_0095d160 = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0047e3b0 with catch @ 0047e330 */
    return;
  }
LAB_0047e478:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037e47c | FUN_0047e47c */

void FUN_0047e47c(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  if ((*(byte *)(param_1 + 0x1710) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x16f8);
  }
  else {
    free(*(void **)(param_1 + 0x1720));
    bVar1 = *(byte *)(param_1 + 0x16f8);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 0x16d8);
  }
  else {
                    /* catch() { ... } // from try @ 0047e46c with catch @ 0047e4cc */
    free(*(void **)(param_1 + 0x1708));
    plVar3 = *(long **)(param_1 + 0x16d8);
  }
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 0047e57c with catch @ 0047e4fc */
    FUN_00825464(plVar3);
  }
  lVar4 = 0x16a8;
  do {
    plVar3 = *(long **)(param_1 + lVar4);
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    lVar4 = lVar4 + -0x28;
  } while (lVar4 != 0x708);
  plVar3 = *(long **)(param_1 + 0x6f8);
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* try { // try from 0047e570 to 0057e57b has its CatchHandler @ 0047e594 */
    FUN_00825464(plVar3);
  }
  lVar4 = 0x6e8;
                    /* try { // try from 0047e57c to 0057e5c3 has its CatchHandler @ 0047e4fc */
  do {
    plVar3 = *(long **)(param_1 + lVar4);
                    /* catch() { ... } // from try @ 0047e570 with catch @ 0047e594 */
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    lVar4 = lVar4 + -0x10;
  } while (lVar4 != 0xa8);
                    /* catch() { ... } // from try @ 0047e640 with catch @ 0047e5c4 */
  FUN_00828d70(param_1 + 0x88);
  FUN_00828d70(param_1 + 0x28);
  FUN_00828d70(param_1);
  return;
}


/* ELF VA 0x0037e5e8 | FUN_0047e5e8 */

void FUN_0047e5e8(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = 0xf80;
  do {
    plVar2 = *(long **)(param_1 + lVar3);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
                    /* try { // try from 0047e638 to 0057e63f has its CatchHandler @ 0047e65c */
      (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 0047e640 to 0057e687 has its CatchHandler @ 0047e5c4 */
      FUN_00825464(plVar2);
    }
    lVar3 = lVar3 + -0x28;
  } while (lVar3 != -0x20);
  return;
}


/* ELF VA 0x0037e65c | FUN_0047e65c */

void FUN_0047e65c(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = 0x660;
  do {
                    /* catch() { ... } // from try @ 0047e708 with catch @ 0047e688 */
    plVar2 = *(long **)(param_1 + lVar3);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    lVar3 = lVar3 + -0x10;
  } while (lVar3 != 0x20);
  FUN_00828d70(param_1);
  return;
}


/* ELF VA 0x0037e6d4 | FUN_0047e6d4 */

void FUN_0047e6d4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877288;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0037e6e8 | FUN_0047e6e8 */

void FUN_0047e6e8(undefined8 *param_1)

{
                    /* try { // try from 0047e6fc to 0057e707 has its CatchHandler @ 0047e720 */
  *param_1 = &PTR_FUN_00877288;
                    /* try { // try from 0047e708 to 0057e74f has its CatchHandler @ 0047e688 */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0037e720 | FUN_0047e720 */

void FUN_0047e720(void)

{
  return;
}


/* ELF VA 0x0037e728 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0037e730 | FUN_0047e730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047e730(void)

{
  int iVar1;
  
  if (((DAT_0095d1b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d1b0), iVar1 != 0)) {
    DAT_0095d7d1 = 1;
    DAT_0095d7b0 = 0xb2d6b3f1329b87e2;
    DAT_0095d7a8 = 0x1188d89a57ffd513;
    DAT_0095d7c0._0_1_ = 0x13;
    DAT_0095d7b8 = 0x8fd7baf1329b8ce2;
    ram0x0095d7c9 = 0x331fb7d9a356f6d5;
    DAT_0095d7c0._1_7_ = 0xe1bfd99a57f1d5;
    DAT_0095d7c8._0_1_ = 0x86;
    DAT_0095d770 = 0xb1d6b1f1059ab8e3;
    DAT_0095d768 = 0x81d789f0379b96e3;
    DAT_0095d780 = 0xe127b0f10c9ab8e3;
    DAT_0095d778 = 0x8cd7b9f1359bbbe3;
    DAT_0095d790 = 0x84d7b4f1a7ced483;
    DAT_0095d788 = 0xe1bbd99f57cbd48c;
    DAT_0095d7a0 = 0x8cd7bcf1389b86e2;
    DAT_0095d798 = 0xb3d688f0399bb1e3;
    __cxa_atexit(FUN_0047e7d0,&DAT_0095d768,&PTR_LOOP_008764b0);
                    /* try { // try from 0047e7c4 to 0057e7cb has its CatchHandler @ 0047e7e8 */
                    /* try { // try from 0047e7cc to 0057e813 has its CatchHandler @ 0047e750 */
    FUN_00850a04(&DAT_0095d1b0);
    return;
  }
                    /* catch() { ... } // from try @ 0047e7cc with catch @ 0047e750 */
  return;
}


/* ELF VA 0x0037e7d0 | FUN_0047e7d0 */

void FUN_0047e7d0(undefined8 *param_1)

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
                    /* catch() { ... } // from try @ 0047e7c4 with catch @ 0047e7e8 */
  return;
}


/* ELF VA 0x0037e7ec | FUN_0047e7ec */

void FUN_0047e7ec(void)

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
                    /* catch() { ... } // from try @ 0047e894 with catch @ 0047e814 */
  uStack_48 = 0x1d8370a21870a8c9;
  local_50 = 0x1ec932ac0f3ead92;
  uStack_38 = 0x1dd974a5542cacd1;
  uStack_40 = 0x16cb32bd142be7cf;
  local_30 = 0x7fc372be1171b1d2;
  if (((DAT_0095d1c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d1c8), iVar2 != 0)) {
    FUN_0047e8cc(&DAT_0095d598,&local_50);
                    /* try { // try from 0047e888 to 0057e893 has its CatchHandler @ 0047e8ac */
    __cxa_atexit(FUN_0047ea1c,&DAT_0095d598,&PTR_LOOP_008764b0);
                    /* try { // try from 0047e894 to 0057e8db has its CatchHandler @ 0047e814 */
    FUN_00850a04(&DAT_0095d1c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037e8cc | FUN_0047e8cc */

void FUN_0047e8cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
                    /* catch() { ... } // from try @ 0047e958 with catch @ 0047e8dc */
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
                    /* try { // try from 0047e950 to 0057e957 has its CatchHandler @ 0047e974 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0047e958 to 0057e99f has its CatchHandler @ 0047e8dc */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0047e950 with catch @ 0047e974 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0047ea20 with catch @ 0047e9a0 */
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
                    /* try { // try from 0047ea14 to 0057ea1f has its CatchHandler @ 0047ea38 */
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x0037ea1c | FUN_0047ea1c */

void FUN_0047ea1c(undefined8 *param_1)

{
                    /* try { // try from 0047ea20 to 0057ea67 has its CatchHandler @ 0047e9a0 */
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0037ea30 | FUN_0047ea30 */

void FUN_0047ea30(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0047ea14 with catch @ 0047ea38 */
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x7fad1dcd7b5fc9bd;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
    param_1[3] = param_1[3] ^ 0x7fad1dcd7b5fc9bd;
    param_1[2] = param_1[2] ^ 0x7fad1dcd7b5fc9bd;
                    /* catch() { ... } // from try @ 0047eae4 with catch @ 0047ea68 */
    param_1[4] = param_1[4] ^ 0x7fad1dcd7b5fc9bd;
  }
  return;
}


/* ELF VA 0x0037ea70 | FUN_0047ea70 */

void FUN_0047ea70(void)

{
  int iVar1;
  
  if (((DAT_0095d1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d1e0), iVar1 != 0)) {
                    /* try { // try from 0047eadc to 0057eae3 has its CatchHandler @ 0047eb00 */
    DAT_0095d4fc = 1;
    DAT_0095d4f0 = 0xe3f92d1ed9dd46bf;
                    /* try { // try from 0047eae4 to 0057eb2b has its CatchHandler @ 0047ea68 */
    DAT_0095d4f8 = 0xbbc740a4;
    __cxa_atexit(FUN_0047eb44,&DAT_0095d4f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d1e0);
    return;
  }
  return;
}


/* ELF VA 0x0037eb00 | FUN_0047eb00 */

void FUN_0047eb00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* catch() { ... } // from try @ 0047ebac with catch @ 0047eb2c */
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbba92fd7;
  }
  return;
}


/* ELF VA 0x0037eb44 | FUN_0047eb44 */

void FUN_0047eb44(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0037eb54 | FUN_0047eb54 */

void FUN_0047eb54(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1db37b10adf7d6a3;
  local_40 = 0x58cf4a2595cafa85;
  local_30 = 0xcfedd0b8;
                    /* catch() { ... } // from try @ 0047eba0 with catch @ 0047ebc4 */
  if (((DAT_0095d1f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d1f8), iVar2 != 0)) {
    FUN_0047ec38(&DAT_0095d4fd,&local_40);
                    /* catch() { ... } // from try @ 0047ec70 with catch @ 0047ebf4 */
    __cxa_atexit(FUN_0047ece8,&DAT_0095d4fd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d1f8);
  }
                    /* try { // try from 0047eba0 to 0057ebab has its CatchHandler @ 0047ebc4 */
                    /* try { // try from 0047ebac to 0057ebf3 has its CatchHandler @ 0047eb2c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037ec38 | FUN_0047ec38 */

void FUN_0047ec38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0047ec68 to 0057ec6f has its CatchHandler @ 0047ec8c */
  param_1[4] = param_2[4];
                    /* try { // try from 0047ec70 to 0057ecb7 has its CatchHandler @ 0047ebf4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0047ec68 with catch @ 0047ec8c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0047ed38 with catch @ 0047ecb8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x0037ece8 | FUN_0047ece8 */

void FUN_0047ece8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0037ecf8 | FUN_0047ecf8 */

void FUN_0047ecf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 0047ed2c to 0057ed37 has its CatchHandler @ 0047ed50 */
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcf83bfcb;
  }
                    /* try { // try from 0047ed38 to 0057ed7f has its CatchHandler @ 0047ecb8 */
  return;
}


/* ELF VA 0x0037ed3c | FUN_0047ed3c */

void FUN_0047ed3c(void)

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
  
                    /* catch() { ... } // from try @ 0047ed2c with catch @ 0047ed50 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x4f87af9de28dfc48;
  local_70 = 0x25df5ea6e3befd67;
  uStack_58 = 0x25ea5fa2e3bdfdd5;
  uStack_60 = 0x7b8637c38cd39325;
  uStack_48 = 0x773ac38ed30d79;
  local_50 = 0x24d55eabe3b1fd4b;
                    /* catch() { ... } // from try @ 0047edfc with catch @ 0047ed80 */
  uStack_39 = 0x57a19fe282fc4b25;
  uStack_41 = 0x24;
  uStack_40 = 0xec5fa3e3b7fd76;
  uStack_88 = 0x25d65e33b3d29825;
  local_90 = 0x498738c383d38d25;
  uStack_78 = 0x2577a1aee392fc48;
  uStack_80 = 0x25e75f93e286fc4b;
  if (((DAT_0095d210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d210), iVar2 != 0)) {
    FUN_0047ee2c(&DAT_0095d708,&local_90);
    __cxa_atexit(FUN_0047f134,&DAT_0095d708,&PTR_LOOP_008764b0);
                    /* try { // try from 0047edf4 to 0057edfb has its CatchHandler @ 0047ee18 */
    FUN_00850a04(&DAT_0095d210);
                    /* try { // try from 0047edfc to 0057ee43 has its CatchHandler @ 0047ed80 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037ee2c | FUN_0047ee2c */

void FUN_0047ee2c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0047eec4 with catch @ 0047ee44 */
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
                    /* try { // try from 0047eeb8 to 0057eec3 has its CatchHandler @ 0047eedc */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0047eec4 to 0057ef0b has its CatchHandler @ 0047ee44 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0047eeb8 with catch @ 0047eedc */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0047ef88 with catch @ 0047ef0c */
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
                    /* try { // try from 0047ef80 to 0057ef87 has its CatchHandler @ 0047efa4 */
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0047ef88 to 0057efcf has its CatchHandler @ 0047ef0c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 0047ef80 with catch @ 0047efa4 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 0047f050 with catch @ 0047efd0 */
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
                    /* try { // try from 0047f044 to 0057f04f has its CatchHandler @ 0047f068 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0047f050 to 0057f097 has its CatchHandler @ 0047efd0 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 0047f044 with catch @ 0047f068 */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 0047f114 with catch @ 0047f098 */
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
                    /* try { // try from 0047f10c to 0057f113 has its CatchHandler @ 0047f130 */
  param_1[0x5a] = param_2[0x5a];
                    /* try { // try from 0047f114 to 0057f15b has its CatchHandler @ 0047f098 */
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
                    /* catch() { ... } // from try @ 0047f10c with catch @ 0047f130 */
  return;
}


/* ELF VA 0x0037f134 | FUN_0047f134 */

void FUN_0047f134(undefined8 *param_1)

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


/* ELF VA 0x0037f150 | FUN_0047f150 */

void FUN_0047f150(void)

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
  
                    /* catch() { ... } // from try @ 0047f1dc with catch @ 0047f15c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd7d427553bd90a56;
  local_70 = 0xd6d427533bf80bf3;
  uStack_58 = 0xb7b9733acbd60a6b;
  uStack_60 = 0xd7ef265b3bee0b6b;
  uStack_48 = 0x5f3bec0b6e;
  local_50 = 0xd749473b50896203;
  uStack_3b = 0xebc5e90b6ed7d627;
  uStack_43 = 0xd6d727;
  uStack_40 = 0x683adb0a52;
  uStack_88 = 0xd7497b3a50896303;
  local_90 = 0x83b8493b6b884403;
  uStack_78 = 0x29d4275e3bef0b50;
  uStack_80 = 0xd6e926583be90b64;
                    /* try { // try from 0047f1d0 to 0057f1db has its CatchHandler @ 0047f1f4 */
                    /* try { // try from 0047f1dc to 0057f223 has its CatchHandler @ 0047f15c */
  if (((DAT_0095d228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d228), iVar2 != 0)) {
    FUN_0047f240(&DAT_0095d6a8,&local_90);
                    /* catch() { ... } // from try @ 0047f1d0 with catch @ 0047f1f4 */
    __cxa_atexit(FUN_0047f538,&DAT_0095d6a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037f240 | FUN_0047f240 */

void FUN_0047f240(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0047f298 to 0057f29f has its CatchHandler @ 0047f2bc */
  param_1[9] = param_2[9];
                    /* try { // try from 0047f2a0 to 0057f2e7 has its CatchHandler @ 0047f224 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0047f298 with catch @ 0047f2bc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0047f368 with catch @ 0047f2e8 */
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
                    /* try { // try from 0047f35c to 0057f367 has its CatchHandler @ 0047f380 */
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0047f368 to 0057f3af has its CatchHandler @ 0047f2e8 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0047f35c with catch @ 0047f380 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0047f42c with catch @ 0047f3b0 */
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
                    /* try { // try from 0047f424 to 0057f42b has its CatchHandler @ 0047f448 */
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 0047f42c to 0057f473 has its CatchHandler @ 0047f3b0 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 0047f424 with catch @ 0047f448 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 0047f4f4 with catch @ 0047f474 */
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
                    /* try { // try from 0047f4e8 to 0057f4f3 has its CatchHandler @ 0047f50c */
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* try { // try from 0047f4f4 to 0057f53b has its CatchHandler @ 0047f474 */
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
                    /* catch() { ... } // from try @ 0047f4e8 with catch @ 0047f50c */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  return;
}


/* ELF VA 0x0037f538 | FUN_0047f538 */

void FUN_0047f538(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0047f5b8 with catch @ 0047f53c */
  *(undefined8 *)((long)param_1 + 0x55) = 0;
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


/* ELF VA 0x0037f554 | FUN_0047f554 */

void FUN_0047f554(void)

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
  uStack_48 = 0x31222081d9dc;
  local_50 = 0xb0c3692a2b93defb;
  uStack_3a = 0x11366cc78dd7b68f;
  uStack_42 = 0xbc8f;
  uStack_40 = 0x78242fc7d3d2;
  if (((DAT_0095d240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d240), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0047f5b0 with catch @ 0047f5d4 */
    FUN_0047f634(&DAT_0095d530,&local_50);
    __cxa_atexit(FUN_0047f734,&DAT_0095d530,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0047f680 with catch @ 0047f600 */
    FUN_00850a04(&DAT_0095d240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0047f5b0 to 0057f5b7 has its CatchHandler @ 0047f5d4 */
                    /* try { // try from 0047f5b8 to 0057f5ff has its CatchHandler @ 0047f53c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037f634 | FUN_0047f634 */

void FUN_0047f634(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0047f674 to 0057f67f has its CatchHandler @ 0047f698 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0047f680 to 0057f6c7 has its CatchHandler @ 0047f600 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0047f674 with catch @ 0047f698 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0047f744 with catch @ 0047f6c8 */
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


/* ELF VA 0x0037f734 | FUN_0047f734 */

void FUN_0047f734(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0047f73c to 0057f743 has its CatchHandler @ 0047f760 */
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
                    /* try { // try from 0047f744 to 0057f78b has its CatchHandler @ 0047f6c8 */
  return;
}


/* ELF VA 0x0037f748 | FUN_0047f748 */

void FUN_0047f748(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 0047f73c with catch @ 0047f760 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
                    /* catch() { ... } // from try @ 0047f80c with catch @ 0047f78c */
    param_1[1] = param_1[1] ^ 0xd3e3114549e7b7b3;
    *param_1 = *param_1 ^ 0xd3e3114549e7b7b3;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x45;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x11;
    param_1[2] = param_1[2] ^ 0xd3e3114549e7b7b3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x49e7b7b3;
  }
  return;
}


/* ELF VA 0x0037f7bc | FUN_0047f7bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047f7bc(void)

{
  int iVar1;
  
  if (((DAT_0095d258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d258), iVar1 != 0)) {
                    /* try { // try from 0047f800 to 0057f80b has its CatchHandler @ 0047f824 */
                    /* try { // try from 0047f80c to 0057f853 has its CatchHandler @ 0047f78c */
    DAT_0095d880 = 0x3155a186671c6413;
    DAT_0095d878 = 0x31cb5fb566266533;
                    /* catch() { ... } // from try @ 0047f800 with catch @ 0047f824 */
    DAT_0095d890 = 0xc164a0b8661f643e;
    DAT_0095d888 = 0x3168a08e67116430;
    DAT_0095d8a0._0_5_ = 0xe90f4d3c5a;
    DAT_0095d898 = 0x623acbe9024d375a;
    ram0x0095d8ad = 0x39991d643e3157a1;
    DAT_0095d8a0._5_3_ = 0x30cbc8;
    DAT_0095d8a8._0_5_ = 0x8e672d650b;
    DAT_0095d850 = 0x3055a182672d653f;
    DAT_0095d848 = 0x3168a019024d285b;
    DAT_0095d8b5 = 1;
    DAT_0095d860 = 0x563bf2e8374c065b;
    DAT_0095d858 = 0x513bc6e99711640a;
    DAT_0095d870 = 0x316fa087671d6434;
    DAT_0095d868 = 0x31cbfde8354c0d5b;
                    /* catch() { ... } // from try @ 0047f8d0 with catch @ 0047f854 */
    __cxa_atexit(FUN_0047f86c,&DAT_0095d848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d258);
    return;
  }
  return;
}


/* ELF VA 0x0037f86c | FUN_0047f86c */

void FUN_0047f86c(undefined8 *param_1)

{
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


/* ELF VA 0x0037f888 | FUN_0047f888 */

void FUN_0047f888(void)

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
  uStack_48 = 0x8984dcfdc92e;
  local_50 = 0xc8c3d18cd7efce09;
  uStack_3a = 0xa99090bb9d25ce8f;
  uStack_42 = 0xca90;
  uStack_40 = 0xc082d3bbc237;
                    /* try { // try from 0047f8c8 to 0057f8cf has its CatchHandler @ 0047f8ec */
  if (((DAT_0095d270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d270), iVar2 != 0)) {
    FUN_0047f968(&DAT_0095d54f,&local_50);
                    /* catch() { ... } // from try @ 0047f998 with catch @ 0047f918 */
    __cxa_atexit(FUN_0047fa68,&DAT_0095d54f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d270);
  }
                    /* try { // try from 0047f8d0 to 0057f917 has its CatchHandler @ 0047f854 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0047f8c8 with catch @ 0047f8ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037f968 | FUN_0047f968 */

void FUN_0047f968(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0047f98c to 0057f997 has its CatchHandler @ 0047f9b0 */
  param_1[3] = param_2[3];
                    /* try { // try from 0047f998 to 0057f9df has its CatchHandler @ 0047f918 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0047f98c with catch @ 0047f9b0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0047fa5c with catch @ 0047f9e0 */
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
                    /* try { // try from 0047fa54 to 0057fa5b has its CatchHandler @ 0047fa78 */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0047fa5c to 0057faa3 has its CatchHandler @ 0047f9e0 */
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0037fa68 | FUN_0047fa68 */

void FUN_0047fa68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0047fa54 with catch @ 0047fa78 */
  return;
}


/* ELF VA 0x0037fa7c | FUN_0047fa7c */

void FUN_0047fa7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 0047fb24 with catch @ 0047faa4 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xabe3a9e3b59ba741;
    *param_1 = *param_1 ^ 0xabe3a9e3b59ba741;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe3;
    param_1[2] = param_1[2] ^ 0xabe3a9e3b59ba741;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb59ba741;
  }
  return;
}


/* ELF VA 0x0037faf0 | FUN_0047faf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047faf0(void)

{
  int iVar1;
  
                    /* try { // try from 0047fb24 to 0057fb6b has its CatchHandler @ 0047faa4 */
  if (((DAT_0095d288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d288), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0047fb18 with catch @ 0047fb3c */
    DAT_0095d810 = 0xf1c0c4d941a41fd1;
    DAT_0095d808 = 0xf0d4c54dbf911ee4;
    DAT_0095d820 = 0x9f9b95bc2ec1efe8;
    DAT_0095d818 = 0xf1f3c5e440921ee5;
    DAT_0095d830._0_3_ = 0x901e71;
    DAT_0095d828 = 0xad9aaebd29c14b80;
                    /* catch() { ... } // from try @ 0047fbe8 with catch @ 0047fb6c */
    ram0x0095d83b = 0x11e1ecf1dac4d041;
    DAT_0095d830._3_5_ = 0xf0cec4d341;
    DAT_0095d838._0_3_ = 0xa11fd1;
    DAT_0095d7e0 = 0xf0f5c5d641a11fe5;
    DAT_0095d7d8 = 0xf1c8c44d24c15281;
    DAT_0095d843 = 1;
    DAT_0095d7f0 = 0x9c9ba5bd11c04a80;
    DAT_0095d7e8 = 0x9f9b94bcb19d1ed0;
    DAT_0095d800 = 0xf1f7c5da41a11fd1;
    DAT_0095d7f8 = 0xf06b99bc13c07781;
    __cxa_atexit(FUN_0047fba0,&DAT_0095d7d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d288);
    return;
  }
                    /* try { // try from 0047fb18 to 0057fb23 has its CatchHandler @ 0047fb3c */
  return;
}


/* ELF VA 0x0037fba0 | FUN_0047fba0 */

void FUN_0047fba0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 99) = 0;
  *(undefined8 *)((long)param_1 + 0x5b) = 0;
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


/* ELF VA 0x0037fbbc | FUN_0047fbbc */

void FUN_0047fbbc(void)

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
                    /* try { // try from 0047fbe0 to 0057fbe7 has its CatchHandler @ 0047fc04 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047fbe8 to 0057fc2f has its CatchHandler @ 0047fb6c */
  uStack_58 = 0xeb25c465a1c5ef00;
  local_60 = 0xd324fc64afc5f201;
  uStack_48 = 0x814aad36ce97be50;
  uStack_50 = 0x804bad01cf35d701;
  uStack_38 = 0x51db10c076780aa3;
  local_40 = 0x1d5fc643f9ebe6c;
                    /* catch() { ... } // from try @ 0047fcb0 with catch @ 0047fc30 */
  if (((DAT_0095d2a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d2a0), iVar2 != 0)) {
    FUN_0047fc9c(&DAT_0095d620,&local_60);
    __cxa_atexit(FUN_0047fe2c,&DAT_0095d620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d2a0);
  }
                    /* catch() { ... } // from try @ 0047fbe0 with catch @ 0047fc04 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037fc9c | FUN_0047fc9c */

void FUN_0047fc9c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0047fca4 to 0057fcaf has its CatchHandler @ 0047fcc8 */
  param_1[0x30] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0047fcb0 to 0057fcf7 has its CatchHandler @ 0047fc30 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0047fca4 with catch @ 0047fcc8 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0047fd74 with catch @ 0047fcf8 */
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
                    /* try { // try from 0047fd6c to 0057fd73 has its CatchHandler @ 0047fd90 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0047fd74 to 0057fdbb has its CatchHandler @ 0047fcf8 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0047fd6c with catch @ 0047fd90 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0047fe3c with catch @ 0047fdbc */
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


/* ELF VA 0x0037fe2c | FUN_0047fe2c */

void FUN_0047fe2c(undefined8 *param_1)

{
                    /* try { // try from 0047fe30 to 0057fe3b has its CatchHandler @ 0047fe54 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0047fe3c to 0057fe83 has its CatchHandler @ 0047fdbc */
  return;
}


/* ELF VA 0x0037fe40 | FUN_0047fe40 */

void FUN_0047fe40(void)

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
  
                    /* catch() { ... } // from try @ 0047fe30 with catch @ 0047fe54 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x9fe182b621c3bf2b;
  local_70 = 0xfe1181b623c3a42b;
  uStack_58 = 0x9f74d3e04aabd146;
  uStack_60 = 0x9f71d3e74aa0d145;
  uStack_48 = 0x6f7dd3d94b91d076;
  local_50 = 0x9ee1b3b726c32146;
  uStack_38 = 0x4fefb6b71bc2b42b;
  uStack_40 = 0xfd1183b62ec3802a;
                    /* catch() { ... } // from try @ 0047ff00 with catch @ 0047fe84 */
  if (((DAT_0095d2b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d2b8), iVar2 != 0)) {
    FUN_0047ff20(&DAT_0095d660,&local_70);
    __cxa_atexit(FUN_00480130,&DAT_0095d660,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d2b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0047fef8 with catch @ 0047ff1c */
  __stack_chk_fail();
}


/* ELF VA 0x0037ff20 | FUN_0047ff20 */

void FUN_0047ff20(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0047ffc8 with catch @ 0047ff48 */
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
                    /* try { // try from 0047ffbc to 0057ffc7 has its CatchHandler @ 0047ffe0 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0047ffc8 to 0058000f has its CatchHandler @ 0047ff48 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0047ffbc with catch @ 0047ffe0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0048008c with catch @ 00480010 */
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
                    /* try { // try from 00480084 to 0058008b has its CatchHandler @ 00480114 */
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 0048008c to 00580143 has its CatchHandler @ 00480010 */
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
                    /* catch() { ... } // from try @ 00480084 with catch @ 00480114 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  return;
}


/* ELF VA 0x00380130 | FUN_00480130 */

void FUN_00480130(undefined8 *param_1)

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


/* ELF VA 0x00380144 | FUN_00480144 */

void FUN_00480144(void)

{
  int iVar1;
  
  if (((DAT_0095d2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d2d0), iVar1 != 0)) {
    DAT_0095d186 = 1;
    DAT_0095d180 = 0x3bed4fab;
                    /* try { // try from 004801b8 to 005801c3 has its CatchHandler @ 004801dc */
    DAT_0095d184 = 0xd34d;
    __cxa_atexit(FUN_00480224,&DAT_0095d180,&PTR_LOOP_008764b0);
                    /* try { // try from 004801c4 to 0058020b has its CatchHandler @ 00480144 */
    FUN_00850a04(&DAT_0095d2d0);
    return;
  }
  return;
}


/* ELF VA 0x003801d4 | FUN_004801d4 */

void FUN_004801d4(uint *param_1)

{
                    /* catch() { ... } // from try @ 004801b8 with catch @ 004801dc */
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 00480288 with catch @ 0048020c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *param_1 = *param_1 ^ 0x79d9379b;
  }
  return;
}


/* ELF VA 0x00380224 | FUN_00480224 */

void FUN_00480224(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00380234 | FUN_00480234 */

void FUN_00480234(void)

{
  int iVar1;
  
  if (((DAT_0095d2e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d2e8), iVar1 != 0)) {
                    /* try { // try from 00480280 to 00580287 has its CatchHandler @ 004802a4 */
                    /* try { // try from 00480288 to 005802cf has its CatchHandler @ 0048020c */
    DAT_0095d178 = 0x5a595490;
    DAT_0095d17c = 0x18d;
                    /* catch() { ... } // from try @ 00480280 with catch @ 004802a4 */
    __cxa_atexit(FUN_004802fc,&DAT_0095d178,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d2e8);
    return;
  }
  return;
}


/* ELF VA 0x003802bc | FUN_004802bc */

void FUN_004802bc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* catch() { ... } // from try @ 00480350 with catch @ 004802d0 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *param_1 = *param_1 ^ 0x39372de3;
  }
  return;
}


/* ELF VA 0x003802fc | FUN_004802fc */

void FUN_004802fc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0038030c | FUN_0048030c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048030c(void)

{
  int iVar1;
  
                    /* try { // try from 00480344 to 0058034f has its CatchHandler @ 00480368 */
  if (((DAT_0095d300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d300), iVar1 != 0)) {
    DAT_0095d920._0_6_ = 0xda6bf6cc246;
                    /* try { // try from 00480350 to 00580397 has its CatchHandler @ 004802d0 */
                    /* catch() { ... } // from try @ 00480344 with catch @ 00480368 */
    DAT_0095d918 = 0xbf2f3ea7886dc346;
    DAT_0095d900 = 0x842eadcfed9df647;
    DAT_0095d8f8 = 0xbf2f30a78d6df747;
    DAT_0095d910 = 0xb72f3aa71d08932a;
    DAT_0095d908 = 0xd7df30a7836dc346;
    DAT_0095d936 = 1;
    ram0x0095d92e = 0x8d59b66cfe47b72f;
    DAT_0095d920._6_2_ = 0xbf2f;
    DAT_0095d928._0_6_ = 0x3fa7836dc346;
    DAT_0095d8c0 = 0xd77d5ccfed1893cc;
    DAT_0095d8b8 = 0x7ab9c84e798b75ec;
    DAT_0095d8d0 = 0xd74f5df7ec1c93b7;
    DAT_0095d8c8 = 0x5a7e5ccded039326;
    DAT_0095d8e0 = 0xb92f0da6826d632c;
    DAT_0095d8d8 = 0xd74f5df5ec039326;
                    /* catch() { ... } // from try @ 00480414 with catch @ 00480398 */
    DAT_0095d8f0 = 0xb72f32a7836dfc47;
    DAT_0095d8e8 = 0x27c508a68d6dff47;
    __cxa_atexit(FUN_004803b4,&DAT_0095d8b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d300);
    return;
  }
  return;
}


/* ELF VA 0x003803b4 | FUN_004803b4 */

void FUN_004803b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x76) = 0;
  *(undefined8 *)((long)param_1 + 0x6e) = 0;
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


/* ELF VA 0x003803d4 | FUN_004803d4 */

void FUN_004803d4(void)

{
  int iVar1;
  
                    /* try { // try from 0048040c to 00580413 has its CatchHandler @ 004804d0 */
  if (((DAT_0095d320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d320), iVar1 != 0)) {
                    /* try { // try from 00480414 to 005804ff has its CatchHandler @ 00480398 */
    DAT_0095d318 = 0x115066c5044704f;
    __cxa_atexit(FUN_004804b4,&DAT_0095d318,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d320);
    return;
  }
  return;
}


/* ELF VA 0x00380454 | FUN_00480454 */

void FUN_00480454(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 99;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x15;
    *param_1 = *param_1 ^ 0x3129112b;
  }
  return;
}


/* ELF VA 0x003804b4 | FUN_004804b4 */

void FUN_004804b4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003804c4 | FUN_004804c4 */

void FUN_004804c4(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong *puVar15;
  uint uVar16;
  long local_90;
  char local_88 [8];
  ulong *local_80;
  ulong *local_78;
  undefined8 uStack_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 0048040c with catch @ 004804d0 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_88[0] = '\0';
  local_78 = (ulong *)0x0;
  uStack_70 = 0;
  local_80 = (ulong *)0x0;
                    /* catch() { ... } // from try @ 00480580 with catch @ 00480500 */
  dl_iterate_phdr(FUN_00481194,local_88);
  if (((DAT_0095d198 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d198), iVar10 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* try { // try from 00480954 to 0058095b has its CatchHandler @ 00480978 */
                    /* try { // try from 0048095c to 005809a3 has its CatchHandler @ 004808e0 */
    FUN_00850a04(&DAT_0095d198);
  }
  if (local_88[0] == '\0') {
                    /* try { // try from 00480a18 to 00580a23 has its CatchHandler @ 00480a3c */
    if (((DAT_0095d370 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d370), iVar10 != 0)) {
                    /* try { // try from 00480a24 to 00580a6b has its CatchHandler @ 004809a4 */
      FUN_00482b04();
                    /* catch() { ... } // from try @ 00480a18 with catch @ 00480a3c */
      FUN_00482d48(&DAT_0095d5c1);
      DAT_0095d368 = &DAT_0095d5c1;
      FUN_00850a04(&DAT_0095d370);
    }
    FUN_007b14c0(DAT_0095d368);
    goto LAB_0048060c;
  }
  if (local_80 != local_78) {
    plVar1 = (long *)(DAT_0095fff0 + 0x182253c);
    puVar15 = local_80;
    do {
                    /* try { // try from 00480574 to 0058057f has its CatchHandler @ 00480598 */
                    /* try { // try from 00480580 to 005805c7 has its CatchHandler @ 00480500 */
      if (((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
          (plVar1 < (long *)puVar15[1])) && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))) {
                    /* catch() { ... } // from try @ 00480574 with catch @ 00480598 */
        if ((plVar1 != (long *)0x0) &&
           (*plVar1 == 0x6d0623e9d102c3ff &&
            *(long *)(DAT_0095fff0 + 0x1822544) == -0x6ffbc0856f88403)) {
                    /* catch() { ... } // from try @ 0048063c with catch @ 00480660 */
          plVar1 = (long *)(DAT_0095fff0 + 0x181db78);
          puVar15 = local_80;
          goto LAB_00480674;
        }
        break;
      }
      puVar15 = puVar15 + 3;
    } while (puVar15 != local_78);
  }
  uVar16 = 0x253c;
  goto LAB_004805c8;
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480674:
                    /* catch() { ... } // from try @ 0048070c with catch @ 0048068c */
    if ((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
       ((plVar1 < (long *)puVar15[1] && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))))) {
      if ((plVar1 != (long *)0x0) &&
         (*plVar1 == -0x6fff40856438403 &&
          *(long *)(DAT_0095fff0 + 0x181db80) == -0x56fcb00b56fda80a)) {
        plVar1 = (long *)(DAT_0095fff0 + 0x181dc6c);
        puVar15 = local_80;
        goto LAB_00480700;
      }
      break;
    }
  }
  uVar16 = 0x181db78;
  goto LAB_004805cc;
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480700:
                    /* try { // try from 00480700 to 0058070b has its CatchHandler @ 00480724 */
                    /* try { // try from 0048070c to 00580753 has its CatchHandler @ 0048068c */
                    /* catch() { ... } // from try @ 00480700 with catch @ 00480724 */
    if (((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
        (plVar1 < (long *)puVar15[1])) && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))) {
      uVar16 = 0x181dc6c;
                    /* catch() { ... } // from try @ 004807d0 with catch @ 00480754 */
      if ((plVar1 == (long *)0x0) ||
         (*plVar1 != -0x56f784022efcbc01 ||
          *(long *)(DAT_0095fff0 + 0x181dc74) != -0x56f5a00756f69806)) goto LAB_004805cc;
      uVar16 = 0x15d0bf0;
      plVar1 = (long *)(DAT_0095fff0 + 0x15d0bf0);
      puVar15 = local_80;
      goto LAB_00480788;
    }
  }
  uVar16 = 0x181dc6c;
                    /* catch() { ... } // from try @ 00480898 with catch @ 00480818 */
  goto LAB_004805cc;
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480788:
    if ((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
       ((plVar1 < (long *)puVar15[1] && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))))) {
                    /* try { // try from 004807c8 to 005807cf has its CatchHandler @ 004807ec */
                    /* try { // try from 004807d0 to 00580817 has its CatchHandler @ 00480754 */
      if ((plVar1 != (long *)0x0) &&
         (*plVar1 == -0x56e984022ef93c01 &&
          *(long *)(DAT_0095fff0 + 0x15d0bf8) == -0x56e7a00756e89804)) {
                    /* catch() { ... } // from try @ 004807c8 with catch @ 004807ec */
        uVar16 = 0xbaa4b0;
        plVar1 = (long *)(DAT_0095fff0 + 0xbaa4b0);
        puVar15 = local_80;
        goto LAB_00480828;
      }
      break;
    }
  }
  goto LAB_004805cc;
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480828:
    if (((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
        (plVar1 < (long *)puVar15[1])) && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))) {
      if ((plVar1 != (long *)0x0) &&
         (*plVar1 == -0x2ff8c152efa7c01 && *(long *)(DAT_0095fff0 + 0xbaa4b8) == -0x56ef840292f0dc17
         )) {
                    /* try { // try from 00480898 to 005808df has its CatchHandler @ 00480818 */
        plVar1 = (long *)(DAT_0095fff0 + 0x18297fc);
        puVar15 = local_80;
        goto LAB_004808b4;
      }
      break;
    }
  }
  goto LAB_004805cc;
                    /* catch() { ... } // from try @ 0048088c with catch @ 004808b0 */
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_004808b4:
    if ((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
       ((plVar1 < (long *)puVar15[1] && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))))) {
                    /* catch() { ... } // from try @ 0048095c with catch @ 004808e0 */
      if ((plVar1 != (long *)0x0) &&
         (*plVar1 == -0x2ff84172efa7c01 &&
          *(long *)(DAT_0095fff0 + 0x1829804) == -0x56ee900356ef8403)) {
        plVar1 = (long *)(DAT_0095fff0 + 0x1676fd0);
        puVar15 = local_80;
        goto LAB_00480a78;
      }
      break;
    }
  }
  uVar16 = 0x97fc;
LAB_004805c8:
                    /* catch() { ... } // from try @ 00480644 with catch @ 004805c8 */
  uVar16 = uVar16 | 0x1820000;
  goto LAB_004805cc;
                    /* catch() { ... } // from try @ 00480ae0 with catch @ 00480b04 */
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480b10:
                    /* catch() { ... } // from try @ 00480bb0 with catch @ 00480b30 */
    if ((((((uint)puVar15[2] ^ 0xffffffff) & 6) == 0) && (*puVar15 <= uVar12)) &&
       ((uVar2 = puVar15[1] - uVar12, uVar12 <= puVar15[1] && uVar2 != 0 && (0x4a < uVar2 >> 6)))) {
      uVar12 = DAT_0095fff0 + 0x34e7b30;
      puVar15 = local_80;
      goto LAB_00480b68;
    }
  }
  goto LAB_0048060c;
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480b68:
    if (((((((uint)puVar15[2] ^ 0xffffffff) & 6) == 0) && (*puVar15 <= uVar12)) &&
        (uVar12 < puVar15[1])) && (7 < puVar15[1] - uVar12)) {
      uVar12 = DAT_0095fff0 + 0x2ff5d28;
      puVar15 = local_80;
                    /* try { // try from 00480ba4 to 00580baf has its CatchHandler @ 00480bc8 */
      goto LAB_00480bb8;
    }
  }
  goto LAB_0048060c;
                    /* try { // try from 00480bb0 to 00580bf7 has its CatchHandler @ 00480b30 */
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480bb8:
                    /* catch() { ... } // from try @ 00480ba4 with catch @ 00480bc8 */
    if ((((((uint)puVar15[2] ^ 0xffffffff) & 6) == 0) && (*puVar15 <= uVar12)) &&
       ((uVar12 < puVar15[1] && (3 < puVar15[1] - uVar12)))) {
                    /* try { // try from 00480ecc to 00580f13 has its CatchHandler @ 00480e4c */
      if (((DAT_0095d3a0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d3a0), iVar10 != 0)) {
        FUN_00482fe4();
        DAT_0095d398 = FUN_00483070(&DAT_0095d4a0);
                    /* catch() { ... } // from try @ 00480ec0 with catch @ 00480ee4 */
        FUN_00850a04(&DAT_0095d3a0);
      }
                    /* catch() { ... } // from try @ 00480c74 with catch @ 00480bf8 */
      lVar11 = FUN_007a715c(DAT_0095d398);
      if (lVar11 == 0x1676fd0) {
        if (((DAT_0095d3b8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d3b8), iVar10 != 0)) {
          FUN_004830c8();
                    /* catch() { ... } // from try @ 00480f94 with catch @ 00480f14 */
          DAT_0095d3b0 = FUN_00483154(&DAT_0095d4b0);
          FUN_00850a04(&DAT_0095d3b8);
        }
        uVar14 = DAT_0095d3b0;
        if (((DAT_0095d3d0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d3d0), iVar10 != 0)) {
          FUN_004831a8();
          DAT_0095d3c8 = FUN_00483234(&DAT_0095d4c0);
          FUN_00850a04(&DAT_0095d3d0);
        }
        uVar4 = DAT_0095d3c8;
        if (((DAT_0095d3e8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d3e8), iVar10 != 0)) {
          FUN_00483288();
          DAT_0095d3e0 = FUN_00483314(&DAT_0095d4d0);
                    /* try { // try from 00480f88 to 00580f93 has its CatchHandler @ 00480fac */
          FUN_00850a04(&DAT_0095d3e8);
                    /* try { // try from 00480f94 to 00580fdb has its CatchHandler @ 00480f14 */
        }
        uVar5 = DAT_0095d3e0;
        if (((DAT_0095d400 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d400), iVar10 != 0)) {
          FUN_0048336c();
                    /* catch() { ... } // from try @ 00480f88 with catch @ 00480fac */
          DAT_0095d3f8 = FUN_004833f0(&DAT_0095d470);
          FUN_00850a04(&DAT_0095d400);
        }
        uVar6 = DAT_0095d3f8;
                    /* try { // try from 00480c6c to 00580c73 has its CatchHandler @ 00480c90 */
                    /* try { // try from 00480c74 to 00580cbb has its CatchHandler @ 00480bf8 */
        if (((DAT_0095d418 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d418), iVar10 != 0)) {
                    /* catch() { ... } // from try @ 0048105c with catch @ 00480fdc */
          FUN_00483438();
          DAT_0095d410 = FUN_004834bc(&DAT_0095d480);
          FUN_00850a04(&DAT_0095d418);
        }
        uVar7 = DAT_0095d410;
                    /* catch() { ... } // from try @ 00480c6c with catch @ 00480c90 */
        if (((DAT_0095d430 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d430), iVar10 != 0)) {
          FUN_00483504();
          DAT_0095d428 = FUN_00483588(&DAT_0095d490);
          FUN_00850a04(&DAT_0095d430);
        }
        uVar8 = DAT_0095d428;
        if (((DAT_0095d448 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d448), iVar10 != 0)) {
          FUN_004835d0();
                    /* try { // try from 00481050 to 0058105b has its CatchHandler @ 00481074 */
          DAT_0095d440 = FUN_0048365c(&DAT_0095d4e0);
                    /* try { // try from 0048105c to 005810a3 has its CatchHandler @ 00480fdc */
          FUN_00850a04(&DAT_0095d448);
        }
        uVar9 = DAT_0095d440;
        local_90 = 0;
        uVar12 = FUN_0030d4b8(7,&local_90);
        lVar11 = local_90;
                    /* catch() { ... } // from try @ 00480d3c with catch @ 00480cbc */
        if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar14), lVar11 == lVar13)) {
          local_90 = 0;
          uVar12 = FUN_0030d4b8(8,&local_90);
          lVar11 = local_90;
          if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar4), lVar11 == lVar13)) {
            local_90 = 0;
            uVar12 = FUN_0030d4b8(0x1e,&local_90);
            lVar11 = local_90;
            if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar5), lVar11 == lVar13)) {
              local_90 = 0;
              uVar12 = FUN_0030d4b8(0x1f,&local_90);
              lVar11 = local_90;
                    /* try { // try from 00480d30 to 00580d3b has its CatchHandler @ 00480d54 */
                    /* try { // try from 00480d3c to 00580d83 has its CatchHandler @ 00480cbc */
              if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar6), lVar11 == lVar13)) {
                local_90 = 0;
                    /* catch() { ... } // from try @ 00480d30 with catch @ 00480d54 */
                uVar12 = FUN_0030d4b8(0x20,&local_90);
                lVar11 = local_90;
                if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar7), lVar11 == lVar13)) {
                  local_90 = 0;
                  uVar12 = FUN_0030d4b8(0x21,&local_90);
                  lVar11 = local_90;
                    /* catch() { ... } // from try @ 00480e04 with catch @ 00480d84 */
                  if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar8), lVar11 == lVar13)) {
                    local_90 = 0;
                    uVar12 = FUN_0030d4b8(0x2c,&local_90);
                    lVar11 = local_90;
                    if (((uVar12 & 1) != 0) && (lVar13 = FUN_007a715c(uVar9), lVar11 == lVar13)) {
                      DAT_0095c148._3_1_ = 1;
                      FUN_00484a10(DAT_0095fff0 + 0x182253c,FUN_004815e8,&DAT_0095d328);
                    /* try { // try from 00480df8 to 00580e03 has its CatchHandler @ 00480e1c */
                    /* try { // try from 00480e04 to 00580e4b has its CatchHandler @ 00480d84 */
                      FUN_00484a10(DAT_0095fff0 + 0x181db78,FUN_00481ab0,&DAT_0095d330);
                    /* catch() { ... } // from try @ 00480df8 with catch @ 00480e1c */
                      FUN_00484a10(DAT_0095fff0 + 0x181dc6c,FUN_00482098,&DAT_0095d338);
                      FUN_00484a10(DAT_0095fff0 + 0xbaa4b0,FUN_00482888,&DAT_0095d340);
                    /* catch() { ... } // from try @ 00480ecc with catch @ 00480e4c */
                      FUN_00484a10(DAT_0095fff0 + 0x18297fc,FUN_0048295c,&DAT_0095d348);
                      DAT_0095c14c = false;
                      if ((DAT_0095d328 != 0) &&
                         (((DAT_0095d330 != 0 && (DAT_0095d338 != 0)) && (DAT_0095d340 != 0)))) {
                        DAT_0095c14c = DAT_0095d348 != 0;
                      }
                      uVar14 = FUN_004829c8();
                      FUN_007b14c0(uVar14,DAT_0095c14c & 1);
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_0048060c;
                    /* catch() { ... } // from try @ 00480ae8 with catch @ 00480a6c */
  while (puVar15 = puVar15 + 3, puVar15 != local_78) {
LAB_00480a78:
    if (((((((uint)puVar15[2] ^ 0xffffffff) & 5) == 0) && ((long *)*puVar15 <= plVar1)) &&
        (plVar1 < (long *)puVar15[1])) && (0xf < (ulong)((long)puVar15[1] - (long)plVar1))) {
      if ((plVar1 != (long *)0x0) &&
         (*plVar1 == 0x6d0123e9fc180fea &&
          *(long *)(DAT_0095fff0 + 0x1676fd8) == -0x56fc900356fd8403)) {
                    /* try { // try from 00480ae8 to 00580b2f has its CatchHandler @ 00480a6c */
        uVar12 = DAT_0095fff0 + 0x3b708e8;
        puVar15 = local_80;
        goto LAB_00480b10;
      }
      break;
    }
  }
                    /* try { // try from 00480ae0 to 00580ae7 has its CatchHandler @ 00480b04 */
  uVar16 = 0x1676fd0;
LAB_004805cc:
  if (((DAT_0095d388 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095d388), iVar10 != 0)) {
                    /* catch() { ... } // from try @ 00480954 with catch @ 00480978 */
    FUN_00482d88();
    if (DAT_0095d61b != '\0') {
                    /* catch() { ... } // from try @ 00480a24 with catch @ 004809a4 */
      DAT_0095d618 = DAT_0095d618 ^ 0xc5;
      DAT_0095d5f0 = DAT_0095d5f0 ^ 0x69814d0383e797c5;
      DAT_0095d5f8 = DAT_0095d5f8 ^ 0x69814d0383e797c5;
      DAT_0095d600 = DAT_0095d600 ^ 0x69814d0383e797c5;
      DAT_0095d608 = DAT_0095d608 ^ 0x69814d0383e797c5;
      DAT_0095d610 = DAT_0095d610 ^ 0x69814d0383e797c5;
      DAT_0095d619 = DAT_0095d619 ^ 0x97;
      DAT_0095d61b = '\0';
      DAT_0095d61a = DAT_0095d61a ^ 0xe7;
    }
    DAT_0095d380 = &DAT_0095d5f0;
    FUN_00850a04(&DAT_0095d388);
  }
  FUN_007b14c0(DAT_0095d380,uVar16);
LAB_0048060c:
  if (local_80 != (ulong *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0048063c to 00580643 has its CatchHandler @ 00480660 */
                    /* try { // try from 00480644 to 0058068b has its CatchHandler @ 004805c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00381194 | FUN_00481194 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00481194(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  undefined4 uVar14;
  long *__ptr;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  ulong uVar20;
  
  if (*param_1 == DAT_0095fff0) {
    uVar14 = 1;
    if ((short)param_1[3] != 0) {
                    /* try { // try from 004811e0 to 005811eb has its CatchHandler @ 00481204 */
                    /* try { // try from 004811ec to 00581233 has its CatchHandler @ 0048116c */
      uVar17 = 0;
                    /* catch() { ... } // from try @ 004811e0 with catch @ 00481204 */
      do {
        lVar16 = param_1[2];
        piVar18 = (int *)(lVar16 + uVar17 * 0x38);
        iVar4 = *piVar18;
        if (iVar4 == 1) {
          lVar8 = lVar16 + uVar17 * 0x38;
          __ptr = *(long **)(param_3 + 0x10);
          uVar14 = *(undefined4 *)(lVar8 + 4);
          lVar11 = *(long *)(lVar8 + 0x10) + DAT_0095fff0;
          lVar8 = lVar11 + *(long *)(lVar8 + 0x28);
          if (__ptr < *(long **)(param_3 + 0x18)) {
            *__ptr = lVar11;
            __ptr[1] = lVar8;
            plVar6 = __ptr + 3;
            *(undefined4 *)(__ptr + 2) = uVar14;
          }
          else {
            plVar12 = *(long **)(param_3 + 8);
            lVar9 = (long)__ptr - (long)plVar12 >> 3;
            uVar7 = lVar9 * -0x5555555555555555 + 1;
                    /* try { // try from 004812a8 to 005812af has its CatchHandler @ 004812cc */
            if (0xaaaaaaaaaaaaaaa < uVar7) {
                    /* try { // try from 004815c8 to 0058160f has its CatchHandler @ 0048154c */
              FUN_00482a64();
LAB_004815cc:
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
                    /* try { // try from 004812b0 to 005812f7 has its CatchHandler @ 00481234 */
            lVar5 = (long)*(long **)(param_3 + 0x18) - (long)plVar12 >> 3;
            uVar19 = lVar5 * 0x5555555555555556;
            if (uVar19 < uVar7 || uVar19 - uVar7 == 0) {
              uVar19 = uVar7;
            }
                    /* catch() { ... } // from try @ 004812a8 with catch @ 004812cc */
            if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
              uVar19 = 0xaaaaaaaaaaaaaaa;
            }
            if (uVar19 == 0) {
              lVar5 = 0;
            }
            else {
              if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_004815cc;
              lVar5 = FUN_0086ab34(uVar19 * 0x18);
                    /* catch() { ... } // from try @ 00481378 with catch @ 004812f8 */
            }
            plVar6 = (long *)(lVar5 + lVar9 * 8);
            *plVar6 = lVar11;
            plVar6[1] = lVar8;
            *(undefined4 *)(plVar6 + 2) = uVar14;
            plVar10 = plVar6;
            if (__ptr != plVar12) {
              do {
                plVar1 = __ptr + -1;
                lVar8 = __ptr[-2];
                lVar11 = __ptr[-3];
                __ptr = __ptr + -3;
                    /* try { // try from 0048136c to 00581377 has its CatchHandler @ 00481390 */
                plVar10[-1] = *plVar1;
                plVar10[-2] = lVar8;
                plVar10[-3] = lVar11;
                plVar10 = plVar10 + -3;
                    /* try { // try from 00481378 to 005813bf has its CatchHandler @ 004812f8 */
              } while (__ptr != plVar12);
              __ptr = *(long **)(param_3 + 8);
            }
            plVar6 = plVar6 + 3;
            *(long **)(param_3 + 8) = plVar10;
            *(long **)(param_3 + 0x10) = plVar6;
                    /* catch() { ... } // from try @ 0048136c with catch @ 00481390 */
            *(ulong *)(param_3 + 0x18) = lVar5 + uVar19 * 0x18;
            if (__ptr != (long *)0x0) {
              free(__ptr);
                    /* catch() { ... } // from try @ 0048143c with catch @ 004813c0 */
            }
          }
          iVar4 = *piVar18;
          *(long **)(param_3 + 0x10) = plVar6;
        }
        if (iVar4 == 4) {
          lVar16 = lVar16 + uVar17 * 0x38;
          puVar15 = (ulong *)(lVar16 + 0x28);
          uVar7 = *puVar15;
          if (0xb < uVar7) {
            lVar11 = 0;
            uVar19 = 0xc;
            lVar16 = *(long *)(lVar16 + 0x10) + DAT_0095fff0;
            do {
                    /* try { // try from 0048143c to 00581483 has its CatchHandler @ 004813c0 */
              puVar2 = (uint *)(lVar16 + lVar11);
              uVar3 = puVar2[1];
              uVar13 = (ulong)*puVar2 + 3 & 0x1fffffffc;
              uVar20 = (ulong)uVar3 + 3 & 0x1fffffffc;
                    /* catch() { ... } // from try @ 00481434 with catch @ 00481458 */
              if (uVar7 - uVar19 < uVar13 || (uVar7 - uVar19) - uVar13 < uVar20) break;
              if ((*puVar2 == 4) && (puVar2[2] == 3)) {
                    /* try { // try from 004814f8 to 00581503 has its CatchHandler @ 0048151c */
                    /* try { // try from 00481504 to 0058154b has its CatchHandler @ 00481484 */
                if (((DAT_0095d358 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d358), iVar4 != 0))
                {
                    /* catch() { ... } // from try @ 004814f8 with catch @ 0048151c */
                  FUN_00482a7c();
                  DAT_0095d350 = (int *)FUN_0035a2f0(&DAT_0095d170);
                  FUN_00850a04(&DAT_0095d358);
                    /* catch() { ... } // from try @ 004815c8 with catch @ 0048154c */
                }
                    /* catch() { ... } // from try @ 00481504 with catch @ 00481484 */
                piVar18 = (int *)(lVar16 + uVar19);
                if (((*piVar18 == *DAT_0095d350) && (uVar3 == 0x14)) &&
                   ((*(long *)(piVar18 + 1) == -0x7f9de2839ad78e30 &&
                    *(long *)(piVar18 + 3) == 0x2aaff6633eff6a66) && piVar18[5] == -0x7fdccca)) {
                  *param_3 = 1;
                }
              }
              lVar11 = uVar13 + uVar19 + uVar20;
              uVar7 = *puVar15;
              uVar19 = lVar11 + 0xc;
                    /* try { // try from 00481434 to 0058143b has its CatchHandler @ 00481458 */
            } while (uVar19 <= uVar7);
          }
        }
        uVar17 = uVar17 + 1;
                    /* catch() { ... } // from try @ 004812b0 with catch @ 00481234 */
      } while (uVar17 < *(ushort *)(param_1 + 3));
      uVar14 = 1;
    }
  }
  else {
    uVar14 = 0;
  }
                    /* try { // try from 004815c0 to 005815c7 has its CatchHandler @ 004815e4 */
  return uVar14;
}


/* ELF VA 0x003815e8 | FUN_004815e8 */

undefined8 FUN_004815e8(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auStack_90 [8];
  long *local_88;
  undefined8 local_80;
  long *plStack_78;
  undefined8 local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00481690 with catch @ 00481610 */
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0095d570);
  FUN_0047bd5c();
  pcVar3 = (char *)FUN_0086c640(&DAT_008835a8);
  if (*pcVar3 == '\0') {
    puVar7 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar7 = 1;
    uVar8 = FUN_0086c640(&DAT_00883568);
                    /* try { // try from 0048188c to 00581897 has its CatchHandler @ 004818b0 */
                    /* try { // try from 00481898 to 005818df has its CatchHandler @ 00481818 */
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    uVar8 = FUN_0086c640(&DAT_00883588);
                    /* catch() { ... } // from try @ 0048188c with catch @ 004818b0 */
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
  }
  puVar4 = (undefined8 *)FUN_0086c640(&DAT_00883568);
  local_68 = *puVar4;
  local_60 = (long *)puVar4[1];
  if (local_60 != (long *)0x0) {
    FUN_0086d320(1,local_60 + 1);
  }
  lVar5 = FUN_0047c168();
  if (lVar5 == param_2) {
                    /* try { // try from 00481684 to 0058168f has its CatchHandler @ 004816a8 */
    if (((DAT_0095d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d198), iVar2 != 0)) {
                    /* try { // try from 00481a18 to 00581a23 has its CatchHandler @ 00481a3c */
      FUN_0047db34();
                    /* try { // try from 00481a24 to 00581a6b has its CatchHandler @ 004819a4 */
      __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00481a18 with catch @ 00481a3c */
      FUN_00850a04(&DAT_0095d198);
    }
    FUN_0047b58c(auStack_90);
                    /* try { // try from 00481690 to 005816d7 has its CatchHandler @ 00481610 */
    FUN_00476c68(&local_80,&DAT_0095ba68,auStack_90);
                    /* catch() { ... } // from try @ 00481684 with catch @ 004816a8 */
    pcVar3 = (char *)FUN_0086c640(&DAT_008835a8);
    if (*pcVar3 == '\0') {
      puVar7 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
                    /* catch() { ... } // from try @ 00481a24 with catch @ 004819a4 */
      *puVar7 = 1;
      uVar8 = FUN_0086c640(&DAT_00883568);
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      uVar8 = FUN_0086c640(&DAT_00883588);
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      plVar10 = (long *)puVar4[1];
      puVar4[1] = plStack_78;
      *puVar4 = local_80;
    }
    else {
      plVar10 = (long *)puVar4[1];
      puVar4[1] = plStack_78;
      *puVar4 = local_80;
    }
    plStack_78 = (long *)0x0;
    local_80 = 0;
    if (plVar10 != (long *)0x0) {
      plStack_78 = (long *)0x0;
      local_80 = 0;
      lVar5 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1);
                    /* catch() { ... } // from try @ 00481754 with catch @ 004816d8 */
      if (lVar5 == 0) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_00825464(plVar10);
      }
    }
    plVar9 = plStack_78;
    plVar10 = local_88;
    if ((plStack_78 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), plVar10 = local_88, lVar5 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
      plVar10 = local_88;
    }
  }
  else {
    pcVar3 = (char *)FUN_0086c640(&DAT_008835a8);
    if (*pcVar3 == '\0') {
      puVar7 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
      *puVar7 = 1;
      uVar8 = FUN_0086c640(&DAT_00883568);
                    /* try { // try from 00481954 to 0058195b has its CatchHandler @ 00481978 */
                    /* try { // try from 0048195c to 005819a3 has its CatchHandler @ 004818e0 */
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      uVar8 = FUN_0086c640(&DAT_00883588);
                    /* catch() { ... } // from try @ 00481954 with catch @ 00481978 */
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      plVar10 = (long *)puVar4[1];
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    else {
      plVar10 = (long *)puVar4[1];
      *puVar4 = 0;
      puVar4[1] = 0;
    }
  }
                    /* try { // try from 0048174c to 00581753 has its CatchHandler @ 004817e8 */
                    /* try { // try from 00481754 to 00581817 has its CatchHandler @ 004816d8 */
  if ((plVar10 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_00825464(plVar10);
  }
  uVar6 = (*DAT_0095d328)(param_1,param_2,param_3);
  pcVar3 = (char *)FUN_0086c640(&DAT_008835a8);
  uVar8 = local_68;
  plVar10 = local_60;
  if (*pcVar3 == '\0') {
    puVar7 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar7 = 1;
    uVar8 = FUN_0086c640(&DAT_00883568);
                    /* catch() { ... } // from try @ 0048195c with catch @ 004818e0 */
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    uVar8 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    uVar8 = local_68;
    plVar10 = local_60;
  }
  local_68 = uVar8;
  local_60 = plVar10;
  if (plVar10 != (long *)0x0) {
    FUN_0086d320(1,plVar10 + 1);
  }
  plVar9 = (long *)puVar4[1];
  *puVar4 = uVar8;
  puVar4[1] = plVar10;
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
                    /* catch() { ... } // from try @ 0048174c with catch @ 004817e8 */
    FUN_00825464(plVar9);
  }
  plVar10 = local_60;
  if ((local_60 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar5 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
                    /* catch() { ... } // from try @ 00481898 with catch @ 00481818 */
    FUN_00825464(plVar10);
  }
  FUN_00828ef0(&DAT_0095d570);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00381ab0 | FUN_00481ab0 */

uint FUN_00481ab0(long param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  float fVar14;
  long *local_a8;
  undefined1 auStack_a0 [8];
  long *local_98;
  long local_90;
  long *plStack_88;
  long local_80;
  long *plStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 00481ae0 to 00581ae7 has its CatchHandler @ 00481b04 */
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00481ae8 to 00581b2f has its CatchHandler @ 00481a6c */
  FUN_00828ec4(&DAT_0095d570);
                    /* catch() { ... } // from try @ 00481ae0 with catch @ 00481b04 */
  if (((DAT_0095d198 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095d198), iVar4 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
  uVar13 = 0;
  pcVar5 = (char *)(DAT_0095fff0 + 0x3b70914);
  do {
    if (*pcVar5 == '\0') goto LAB_00481b40;
    uVar13 = uVar13 + 1;
                    /* catch() { ... } // from try @ 00481bb0 with catch @ 00481b30 */
    pcVar5 = pcVar5 + 0x30;
  } while (uVar13 != 100);
  uVar13 = 0xffffffff;
LAB_00481b40:
  pcVar5 = (char *)FUN_0086c640(&DAT_008835a8);
  if (*pcVar5 == '\0') {
                    /* try { // try from 00481f6c to 00581fb3 has its CatchHandler @ 00481eec */
    puVar8 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar8 = 1;
                    /* catch() { ... } // from try @ 00481f60 with catch @ 00481f84 */
    uVar9 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar9,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00482030 with catch @ 00481fb4 */
    uVar9 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar9,&PTR_LOOP_008764b0);
    plVar6 = (long *)FUN_0086c640(&DAT_00883568);
    local_80 = *plVar6;
    plStack_78 = (long *)plVar6[1];
  }
  else {
    plVar6 = (long *)FUN_0086c640(&DAT_00883568);
    local_80 = *plVar6;
    plStack_78 = (long *)plVar6[1];
  }
  if (plStack_78 != (long *)0x0) {
    FUN_0086d320(1,plStack_78 + 1);
  }
  lVar7 = FUN_0047c168();
  plVar6 = plStack_78;
  uVar12 = (uint)uVar13;
  if (lVar7 == param_1) {
    if (local_80 == 0) {
      FUN_0047bd5c();
      FUN_0047b58c(auStack_a0);
                    /* try { // try from 00481ba4 to 00581baf has its CatchHandler @ 00481bc8 */
      FUN_00476c68(&local_90,&DAT_0095ba68,auStack_a0);
      plVar6 = plStack_78;
      plStack_78 = plStack_88;
      local_80 = local_90;
                    /* try { // try from 00481bb0 to 00581bf7 has its CatchHandler @ 00481b30 */
      local_90 = 0;
      plStack_88 = (long *)0x0;
                    /* catch() { ... } // from try @ 00481ba4 with catch @ 00481bc8 */
      if ((plVar6 != (long *)0x0) &&
         (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_00825464(plVar6);
      }
      plVar6 = plStack_88;
                    /* catch() { ... } // from try @ 00481c74 with catch @ 00481bf8 */
      if ((plStack_88 != (long *)0x0) &&
         (lVar7 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar7 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_00825464(plVar6);
      }
      plVar6 = local_98;
      if (local_98 != (long *)0x0) goto LAB_00481c30;
    }
LAB_00481c58:
    local_a8 = plStack_78;
    lVar7 = local_80;
    plVar6 = local_a8;
    if (plStack_78 != (long *)0x0) {
                    /* try { // try from 00481c6c to 00581c73 has its CatchHandler @ 00481d30 */
      FUN_0086d320(1,plStack_78 + 1);
    }
  }
  else {
    local_80 = 0;
    plStack_78 = (long *)0x0;
    if (plVar6 != (long *)0x0) {
LAB_00481c30:
      lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1);
      if (lVar7 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_00825464(plVar6);
      }
      goto LAB_00481c58;
    }
    lVar7 = 0;
    local_a8 = (long *)0x0;
  }
  if (uVar12 < 100) {
    FUN_00828d90(&DAT_0095bac8);
    uVar11 = uVar13 & 0xffffffff;
    plVar6 = (long *)(&DAT_0095baf8)[uVar11 * 2];
    (&DAT_0095baf0)[uVar11 * 2] = lVar7;
    (&DAT_0095baf8)[uVar11 * 2] = local_a8;
    if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
    FUN_00828dbc(&DAT_0095bac8);
    plVar6 = (long *)0x0;
  }
  if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  if ((((local_80 != 0) && (param_4 != (undefined8 *)0x0)) && (param_3 != (undefined8 *)0x0)) &&
     (*(char *)(local_80 + 0x13) == '\0')) {
    uVar1 = *(undefined4 *)(param_3 + 1);
    *(undefined8 *)(local_80 + 0x18) = *param_3;
                    /* catch() { ... } // from try @ 00481c6c with catch @ 00481d30 */
    *(undefined4 *)(local_80 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(param_4 + 1);
    *(undefined8 *)(local_80 + 0x24) = *param_4;
    *(undefined4 *)(local_80 + 0x2c) = uVar1;
    *(undefined4 *)(local_80 + 0x30) = param_2;
    uVar10 = 0;
    if ((ABS(*(float *)(local_80 + 0x18)) != INFINITY) && (!NAN(ABS(*(float *)(local_80 + 0x18)))))
    {
                    /* catch() { ... } // from try @ 00481de0 with catch @ 00481d60 */
      uVar10 = 0;
      if ((ABS(*(float *)(local_80 + 0x1c)) != INFINITY) && (!NAN(ABS(*(float *)(local_80 + 0x1c))))
         ) {
        uVar10 = 0;
        if ((ABS(*(float *)(local_80 + 0x20)) != INFINITY) &&
           (!NAN(ABS(*(float *)(local_80 + 0x20))))) {
          uVar10 = 0;
          fVar14 = ABS(*(float *)(local_80 + 0x24));
          if ((fVar14 != INFINITY) && (!NAN(fVar14))) {
            uVar10 = 0;
                    /* try { // try from 00481dd4 to 00581ddf has its CatchHandler @ 00481df8 */
            if ((ABS(*(float *)(local_80 + 0x28)) != INFINITY) &&
               (!NAN(ABS(*(float *)(local_80 + 0x28))))) {
                    /* try { // try from 00481de0 to 00581e27 has its CatchHandler @ 00481d60 */
              uVar10 = 0;
                    /* catch() { ... } // from try @ 00481dd4 with catch @ 00481df8 */
              if ((ABS(*(float *)(local_80 + 0x2c)) != INFINITY) &&
                 (!NAN(ABS(*(float *)(local_80 + 0x2c))))) {
                uVar10 = 1;
              }
            }
          }
        }
      }
    }
    *(undefined1 *)(local_80 + 0x13) = uVar10;
  }
  uVar3 = (*DAT_0095d330)(param_1,param_2,param_3,param_4);
  lVar7 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 00481ea4 with catch @ 00481e28 */
  if (-1 < (int)uVar12) {
    uVar11 = uVar13 & 0xffffffff;
    if ((uVar3 & 1) == 0) {
      if (99 < uVar12) goto LAB_00481eac;
    }
    else {
      FUN_00476d44(&DAT_0095ba68,&local_80);
      FUN_0047cec0(&local_80);
      if ((99 < uVar12) ||
         (*(char *)((uVar11 + (uVar13 & 0xffffffff) * 2) * 0x10 + 0x3b70914 + lVar7) != '\0'))
      goto LAB_00481eac;
    }
    FUN_00828d90(&DAT_0095bac8);
                    /* try { // try from 00481e9c to 00581ea3 has its CatchHandler @ 00481ec0 */
    if ((&DAT_0095baf0)[uVar11 * 2] == local_80) {
      plVar6 = (long *)(&DAT_0095baf8)[uVar11 * 2];
      (&DAT_0095baf0)[uVar11 * 2] = 0;
      (&DAT_0095baf8)[uVar11 * 2] = 0;
      if ((plVar6 != (long *)0x0) &&
         (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
                    /* try { // try from 00481f60 to 00581f6b has its CatchHandler @ 00481f84 */
        FUN_00825464(plVar6);
      }
    }
                    /* try { // try from 00481ea4 to 00581eeb has its CatchHandler @ 00481e28 */
    FUN_00828dbc(&DAT_0095bac8);
  }
LAB_00481eac:
  plVar6 = plStack_78;
                    /* catch() { ... } // from try @ 00481e9c with catch @ 00481ec0 */
  if ((plStack_78 != (long *)0x0) &&
     (lVar7 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar7 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  FUN_00828ef0(&DAT_0095d570);
                    /* catch() { ... } // from try @ 00481f6c with catch @ 00481eec */
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


/* ELF VA 0x00382098 | FUN_00482098 */

undefined8 FUN_00482098(undefined8 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 uVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  uint uVar19;
  bool bVar20;
  float fVar21;
  undefined8 uStack_168;
  long local_160;
  long *local_158;
  long local_150;
  long *plStack_148;
  undefined8 *local_140;
  long *plStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00828ec4(&DAT_0095d570);
  if (((DAT_0095d198 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095d198), iVar5 != 0)) {
    FUN_0047db34();
    __cxa_atexit(FUN_0047e47c,&DAT_0095ba40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d198);
  }
                    /* try { // try from 004820ec to 005820f7 has its CatchHandler @ 00482110 */
                    /* try { // try from 004820f8 to 0058213f has its CatchHandler @ 00482078 */
  uVar14 = (long)param_1 - (long)(DAT_0095fff0 + 0x3b708e8U);
  if (((param_1 < (undefined8 *)(DAT_0095fff0 + 0x3b708e8U)) || (0x4a < uVar14 >> 6)) ||
     (uVar12 = (uint)uVar14, uVar19 = (uVar12 & 0xffff) / 0x30,
     (uVar12 + uVar19 * -0x30 & 0xffff) != 0)) {
    lVar18 = 0;
    local_150 = 0;
    plStack_148 = (long *)0x0;
    uVar19 = 0xffffffff;
                    /* catch() { ... } // from try @ 004820ec with catch @ 00482110 */
    bVar20 = true;
    pcVar6 = (char *)FUN_0086c640(&DAT_008835a8);
    cVar2 = *pcVar6;
  }
  else {
    FUN_00828d90(&DAT_0095bac8);
                    /* try { // try from 00482340 to 00582347 has its CatchHandler @ 00482364 */
    plStack_148 = (long *)(&DAT_0095baf8)[(ulong)uVar19 * 2];
    lVar18 = (&DAT_0095baf0)[(ulong)uVar19 * 2];
                    /* try { // try from 00482348 to 0058238f has its CatchHandler @ 004822cc */
    local_150 = lVar18;
    if (plStack_148 != (long *)0x0) {
      FUN_0086d320(1,plStack_148 + 1);
    }
                    /* catch() { ... } // from try @ 00482340 with catch @ 00482364 */
    FUN_00828dbc(&DAT_0095bac8);
    bVar20 = false;
    pcVar6 = (char *)FUN_0086c640(&DAT_008835a8);
    cVar2 = *pcVar6;
  }
  if (cVar2 == '\0') {
                    /* catch() { ... } // from try @ 00482410 with catch @ 00482390 */
    puVar10 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar10 = 1;
    uVar8 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    uVar8 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
  }
  plVar7 = (long *)FUN_0086c640(&DAT_00883588);
  local_160 = *plVar7;
  local_158 = (long *)plVar7[1];
                    /* catch() { ... } // from try @ 004821bc with catch @ 00482140 */
  if (local_158 != (long *)0x0) {
    FUN_0086d320(1,local_158 + 1);
  }
  pcVar6 = (char *)FUN_0086c640(&DAT_008835a8);
  plVar17 = plStack_148;
  if (*pcVar6 == '\0') {
                    /* catch() { ... } // from try @ 0048270c with catch @ 00482690 */
    puVar10 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar10 = 1;
    uVar8 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    uVar8 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
    plVar17 = plStack_148;
  }
  plStack_148 = plVar17;
  if (plVar17 != (long *)0x0) {
    FUN_0086d320(1,plVar17 + 1);
  }
  plVar15 = (long *)plVar7[1];
  *plVar7 = lVar18;
  plVar7[1] = (long)plVar17;
  if ((plVar15 != (long *)0x0) &&
     (lVar18 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar18 == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
                    /* try { // try from 00482404 to 0058240f has its CatchHandler @ 00482428 */
  }
  if ((local_150 == 0) || (lVar16 = param_1[4], lVar18 = FUN_0047c168(), lVar16 != lVar18)) {
                    /* try { // try from 00482410 to 00582457 has its CatchHandler @ 00482390 */
    pcVar6 = (char *)FUN_0086c640(&DAT_008835a8);
    if (*pcVar6 == '\0') {
      puVar10 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
      *puVar10 = 1;
      uVar8 = FUN_0086c640(&DAT_00883568);
                    /* catch() { ... } // from try @ 00482704 with catch @ 00482780 */
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      uVar8 = FUN_0086c640(&DAT_00883588);
                    /* catch() { ... } // from try @ 00482830 with catch @ 004827b0 */
      FUN_0086c134(FUN_0047a0b8,uVar8,&PTR_LOOP_008764b0);
      plVar17 = (long *)plVar7[1];
      *plVar7 = 0;
      plVar7[1] = 0;
    }
    else {
      plVar17 = (long *)plVar7[1];
      *plVar7 = 0;
      plVar7[1] = 0;
                    /* catch() { ... } // from try @ 00482404 with catch @ 00482428 */
    }
    if ((plVar17 != (long *)0x0) &&
       (lVar18 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar18 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      FUN_00825464(plVar17);
    }
                    /* catch() { ... } // from try @ 004824d4 with catch @ 00482458 */
    FUN_0047b58c(&local_140);
    uStack_128 = local_140[1];
    local_130 = *local_140;
    uStack_f8 = local_140[7];
    local_100 = local_140[6];
    uStack_e8 = local_140[9];
    uStack_f0 = local_140[8];
    uStack_118 = local_140[3];
    local_120 = local_140[2];
    uStack_108 = local_140[5];
    uStack_110 = local_140[4];
    uStack_b8 = local_140[0xf];
    local_c0 = local_140[0xe];
    uStack_a8 = local_140[0x11];
    uStack_b0 = local_140[0x10];
    uStack_d8 = local_140[0xb];
    local_e0 = local_140[10];
    uStack_c8 = local_140[0xd];
    uStack_d0 = local_140[0xc];
    uStack_88 = local_140[0x15];
    local_90 = local_140[0x14];
    uStack_78 = local_140[0x17];
    uStack_80 = local_140[0x16];
    local_70 = local_140[0x18];
    uStack_98 = local_140[0x13];
    local_a0 = local_140[0x12];
    if ((plStack_138 != (long *)0x0) &&
       (lVar18 = FUN_0086d350(0xffffffffffffffff,plStack_138 + 1), lVar18 == 0)) {
      (**(code **)(*plStack_138 + 0x10))(plStack_138);
                    /* try { // try from 004824cc to 005824d3 has its CatchHandler @ 00482598 */
      FUN_00825464(plStack_138);
    }
                    /* try { // try from 004824d4 to 005825c7 has its CatchHandler @ 00482458 */
    FUN_0040c638(&uStack_168,0,&local_130);
    uVar8 = (*DAT_0095d338)(param_1);
    puVar9 = &uStack_168;
  }
  else {
                    /* try { // try from 004821b4 to 005821bb has its CatchHandler @ 004821d8 */
    FUN_00476d44(&DAT_0095ba68,&local_150);
                    /* try { // try from 004821bc to 00582203 has its CatchHandler @ 00482140 */
    if ((((local_150 != 0) && ((undefined8 *)((long)param_1 + 0xcU) != (undefined8 *)0x0)) &&
        (param_1 != (undefined8 *)0x0)) && (*(char *)(local_150 + 0x13) == '\0')) {
                    /* catch() { ... } // from try @ 004821b4 with catch @ 004821d8 */
      bVar3 = *(byte *)((long)param_1 + 0x2a);
      uVar1 = *(undefined4 *)(param_1 + 1);
      *(undefined8 *)(local_150 + 0x18) = *param_1;
      *(undefined4 *)(local_150 + 0x20) = uVar1;
      uVar1 = *(undefined4 *)((long)param_1 + 0x14);
                    /* catch() { ... } // from try @ 00482284 with catch @ 00482204 */
      *(undefined8 *)(local_150 + 0x24) = *(undefined8 *)((long)param_1 + 0xcU);
      *(undefined4 *)(local_150 + 0x2c) = uVar1;
      *(uint *)(local_150 + 0x30) = (uint)bVar3;
      uVar13 = 0;
      if ((ABS(*(float *)(local_150 + 0x18)) != INFINITY) &&
         (!NAN(ABS(*(float *)(local_150 + 0x18))))) {
        uVar13 = 0;
        if ((ABS(*(float *)(local_150 + 0x1c)) != INFINITY) &&
           (!NAN(ABS(*(float *)(local_150 + 0x1c))))) {
          uVar13 = 0;
          if ((ABS(*(float *)(local_150 + 0x20)) != INFINITY) &&
             (!NAN(ABS(*(float *)(local_150 + 0x20))))) {
            uVar13 = 0;
            fVar21 = ABS(*(float *)(local_150 + 0x24));
                    /* try { // try from 00482278 to 00582283 has its CatchHandler @ 0048229c */
            if ((fVar21 != INFINITY) && (!NAN(fVar21))) {
                    /* try { // try from 00482284 to 005822cb has its CatchHandler @ 00482204 */
              uVar13 = 0;
              if ((ABS(*(float *)(local_150 + 0x28)) != INFINITY) &&
                 (!NAN(ABS(*(float *)(local_150 + 0x28))))) {
                    /* catch() { ... } // from try @ 00482278 with catch @ 0048229c */
                uVar13 = 0;
                if ((ABS(*(float *)(local_150 + 0x2c)) != INFINITY) &&
                   (!NAN(ABS(*(float *)(local_150 + 0x2c))))) {
                  uVar13 = 1;
                }
              }
            }
          }
        }
      }
      *(undefined1 *)(local_150 + 0x13) = uVar13;
    }
    FUN_0047cec0(&local_150);
                    /* catch() { ... } // from try @ 00482348 with catch @ 004822cc */
    FUN_0040c638(&local_130,0,*(undefined8 *)(local_150 + 0x38));
    uVar8 = (*DAT_0095d338)(param_1);
    puVar9 = &local_130;
  }
  FUN_0040c9c8(puVar9);
  pcVar6 = (char *)FUN_0086c640(&DAT_008835a8);
  lVar18 = local_160;
  plVar17 = local_158;
  if (*pcVar6 == '\0') {
    puVar10 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
                    /* try { // try from 00482704 to 0058270b has its CatchHandler @ 00482780 */
    *puVar10 = 1;
                    /* try { // try from 0048270c to 005827af has its CatchHandler @ 00482690 */
    uVar11 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
    uVar11 = FUN_0086c640(&DAT_00883588);
    FUN_0086c134(FUN_0047a0b8,uVar11,&PTR_LOOP_008764b0);
    lVar18 = local_160;
    plVar17 = local_158;
  }
  local_160 = lVar18;
  local_158 = plVar17;
  if (plVar17 != (long *)0x0) {
    FUN_0086d320(1,plVar17 + 1);
  }
  plVar15 = (long *)plVar7[1];
  *plVar7 = lVar18;
  plVar7[1] = (long)plVar17;
  if ((plVar15 != (long *)0x0) &&
     (lVar18 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar18 == 0)) {
                    /* catch() { ... } // from try @ 004824cc with catch @ 00482598 */
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
  }
  if (-1 < (int)uVar19) {
    if (*(char *)((long)param_1 + 0x2c) != '\0') {
      bVar20 = true;
    }
    if (!bVar20) {
      FUN_00828d90(&DAT_0095bac8);
      if ((&DAT_0095baf0)[(ulong)uVar19 * 2] == local_150) {
        uVar14 = (ulong)uVar19;
        plVar7 = (long *)(&DAT_0095baf8)[uVar14 * 2];
        (&DAT_0095baf0)[uVar14 * 2] = 0;
        (&DAT_0095baf8)[uVar14 * 2] = 0;
                    /* catch() { ... } // from try @ 0048263c with catch @ 00482660 */
        if ((plVar7 != (long *)0x0) &&
           (lVar18 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar18 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_00825464(plVar7);
        }
      }
      FUN_00828dbc(&DAT_0095bac8);
    }
  }
  plVar7 = local_158;
  if ((local_158 != (long *)0x0) &&
     (lVar18 = FUN_0086d350(0xffffffffffffffff,local_158 + 1), lVar18 == 0)) {
                    /* catch() { ... } // from try @ 00482648 with catch @ 004825c8 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_00825464(plVar7);
  }
  plVar7 = plStack_148;
  if ((plStack_148 != (long *)0x0) &&
     (lVar18 = FUN_0086d350(0xffffffffffffffff,plStack_148 + 1), lVar18 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_00825464(plVar7);
  }
  FUN_00828ef0(&DAT_0095d570);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0048263c to 00582647 has its CatchHandler @ 00482660 */
                    /* try { // try from 00482648 to 0058268f has its CatchHandler @ 004825c8 */
  return uVar8;
}


/* ELF VA 0x00382888 | FUN_00482888 */

void FUN_00482888(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,uint param_6,ulong param_7,uint param_8)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  
  UNRECOVERED_JUMPTABLE = DAT_0095d340;
  if ((param_7 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004836b4();
                    /* try { // try from 004828ec to 005828f3 has its CatchHandler @ 00482910 */
                    /* try { // try from 004828f4 to 0058293b has its CatchHandler @ 00482878 */
    uVar1 = uVar1 ^ 1;
  }
                    /* catch() { ... } // from try @ 004828ec with catch @ 00482910 */
                    /* catch() { ... } // from try @ 004829bc with catch @ 0048293c */
                    /* WARNING: Could not recover jumptable at 0x00482958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (param_1,param_2,param_3,param_4,param_5 & 1,param_6 & 1,uVar1 & 1,param_8 & 1);
  return;
}


/* ELF VA 0x0038295c | FUN_0048295c */

void FUN_0048295c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  
  uVar1 = FUN_004836b4();
  if ((uVar1 & 1) != 0) {
    return;
  }
                    /* try { // try from 004829b0 to 005829bb has its CatchHandler @ 004829d4 */
                    /* try { // try from 004829bc to 00582a03 has its CatchHandler @ 0048293c */
                    /* WARNING: Could not recover jumptable at 0x004829c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0095d348)(param_1,param_2,param_3,param_4);
  return;
}


/* ELF VA 0x003829c8 | FUN_004829c8 */

undefined * FUN_004829c8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004829b0 with catch @ 004829d4 */
                    /* catch() { ... } // from try @ 00482a80 with catch @ 00482a04 */
  if (((DAT_0095d460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d460), iVar1 != 0)) {
    FUN_00483818();
    FUN_00483a04(&DAT_0095d512);
    DAT_0095d458 = &DAT_0095d512;
    FUN_00850a04(&DAT_0095d460);
    return DAT_0095d458;
  }
  return DAT_0095d458;
}


/* ELF VA 0x00382a64 | FUN_00482a64 */

void FUN_00482a64(void)

{
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00482a78 to 00582a7f has its CatchHandler @ 00482a9c */
  FUN_002e178c("vector");
}


/* ELF VA 0x00382a7c | FUN_00482a7c */

void FUN_00482a7c(void)

{
  int iVar1;
  
                    /* try { // try from 00482a80 to 00582ac7 has its CatchHandler @ 00482a04 */
  if (((DAT_0095d360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d360), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00482b48 with catch @ 00482ac8 */
    DAT_0095d174 = 1;
    DAT_0095d170 = 0x3be49b02;
    __cxa_atexit(FUN_0035a320,&DAT_0095d170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d360);
    return;
  }
                    /* catch() { ... } // from try @ 00482a78 with catch @ 00482a9c */
  return;
}


/* ELF VA 0x00382b04 | FUN_00482b04 */

void FUN_00482b04(void)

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
  uStack_48 = 0xe884e3555ec9b684;
  local_50 = 0xdee7bb0059d1bcb5;
  uStack_38 = 0xd0e787261bc1b994;
  uStack_40 = 0xc885e33b75e087af;
  local_30 = 0xbdafa01b5ac8a694;
                    /* try { // try from 00482b3c to 00582b47 has its CatchHandler @ 00482b60 */
                    /* try { // try from 00482b48 to 00582b8f has its CatchHandler @ 00482ac8 */
  if (((DAT_0095d378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d378), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00482c0c with catch @ 00482b90 */
    FUN_00482be4(&DAT_0095d5c1,&local_50);
    __cxa_atexit(FUN_00482d34,&DAT_0095d5c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00482b3c with catch @ 00482b60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00382be4 | FUN_00482be4 */

void FUN_00482be4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00482c04 to 00582c0b has its CatchHandler @ 00482c28 */
  param_1[2] = param_2[2];
                    /* try { // try from 00482c0c to 00582c53 has its CatchHandler @ 00482b90 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00482c04 with catch @ 00482c28 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00482cd4 with catch @ 00482c54 */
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
                    /* try { // try from 00482cc8 to 00582cd3 has its CatchHandler @ 00482cec */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00482cd4 to 00582d1b has its CatchHandler @ 00482c54 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00482cc8 with catch @ 00482cec */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00482d98 with catch @ 00482d1c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x00382d34 | FUN_00482d34 */

void FUN_00482d34(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00382d48 | FUN_00482d48 */

void FUN_00482d48(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xbdc7c36f3ba5d5fd;
    *param_1 = *param_1 ^ 0xbdc7c36f3ba5d5fd;
    param_1[3] = param_1[3] ^ 0xbdc7c36f3ba5d5fd;
    param_1[2] = param_1[2] ^ 0xbdc7c36f3ba5d5fd;
    param_1[4] = param_1[4] ^ 0xbdc7c36f3ba5d5fd;
  }
  return;
}


/* ELF VA 0x00382d88 | FUN_00482d88 */

void FUN_00482d88(void)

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
  
                    /* try { // try from 00482d90 to 00582d97 has its CatchHandler @ 00482db4 */
                    /* try { // try from 00482d98 to 00582ddf has its CatchHandler @ 00482d1c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00482d90 with catch @ 00482db4 */
  uStack_58 = 0xf26d39e68bf4bc;
  local_60 = 0xaa1356ce193fe8d;
  uStack_48 = 0x94fea8;
  uStack_50 = 0x49e43f76f786f9a2;
  uStack_3d = 0xe7efa905a43533a3;
  local_45 = 0x1e23962ee;
  uStack_40 = 0x93f6e5;
  if (((DAT_0095d390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d390), iVar2 != 0)) {
    FUN_00482e68(&DAT_0095d5f0,&local_60);
    __cxa_atexit(FUN_00482fd0,&DAT_0095d5f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00482e60 with catch @ 00482de0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00382e68 | FUN_00482e68 */

void FUN_00482e68(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
                    /* catch() { ... } // from try @ 00482e54 with catch @ 00482e78 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00482f24 with catch @ 00482ea8 */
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
                    /* try { // try from 00482f1c to 00582f23 has its CatchHandler @ 00482f40 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00482f24 to 00582f6b has its CatchHandler @ 00482ea8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00482f1c with catch @ 00482f40 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00482fec with catch @ 00482f6c */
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


/* ELF VA 0x00382fd0 | FUN_00482fd0 */

void FUN_00482fd0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00482fe0 to 00582feb has its CatchHandler @ 00483004 */
  return;
}


/* ELF VA 0x00382fe4 | FUN_00482fe4 */

void FUN_00482fe4(void)

{
  int iVar1;
  
                    /* try { // try from 00482fec to 00583033 has its CatchHandler @ 00482f6c */
  if (((DAT_0095d3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d3a8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004830b0 with catch @ 00483034 */
    DAT_0095d4aa = 1;
    DAT_0095d4a0 = 0xd1d165c8ed0e5fad;
    DAT_0095d4a8 = 0x27ad;
    __cxa_atexit(FUN_004830b8,&DAT_0095d4a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d3a8);
    return;
  }
                    /* catch() { ... } // from try @ 00482fe0 with catch @ 00483004 */
  return;
}


/* ELF VA 0x00383070 | FUN_00483070 */

void FUN_00483070(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 004830a8 to 005830af has its CatchHandler @ 004830cc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x27;
                    /* try { // try from 004830b0 to 005830f7 has its CatchHandler @ 00483034 */
    *param_1 = *param_1 ^ 0x959753ffdb3f279d;
  }
  return;
}


/* ELF VA 0x003830b8 | FUN_004830b8 */

void FUN_004830b8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003830c8 | FUN_004830c8 */

void FUN_004830c8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004830a8 with catch @ 004830cc */
                    /* catch() { ... } // from try @ 00483178 with catch @ 004830f8 */
  if (((DAT_0095d3c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d3c0), iVar1 != 0)) {
    DAT_0095d4ba = 1;
    DAT_0095d4b0 = 0x58fc776bd626a133;
    DAT_0095d4b8 = 0xd940;
    __cxa_atexit(FUN_00483198,&DAT_0095d4b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d3c0);
    return;
  }
  return;
}


/* ELF VA 0x00383154 | FUN_00483154 */

void FUN_00483154(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0048316c to 00583177 has its CatchHandler @ 00483190 */
                    /* try { // try from 00483178 to 005831bf has its CatchHandler @ 004830f8 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
                    /* catch() { ... } // from try @ 0048316c with catch @ 00483190 */
    *param_1 = *param_1 ^ 0x1dc54129e317d903;
  }
  return;
}


/* ELF VA 0x00383198 | FUN_00483198 */

void FUN_00483198(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003831a8 | FUN_004831a8 */

void FUN_004831a8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0048323c with catch @ 004831c0 */
  if (((DAT_0095d3d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d3d8), iVar1 != 0)) {
    DAT_0095d4ca = 1;
    DAT_0095d4c0 = 0xb7da65070ae835b1;
    DAT_0095d4c8 = 0x4dc2;
    __cxa_atexit(FUN_00483278,&DAT_0095d4c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d3d8);
    return;
  }
  return;
}


/* ELF VA 0x00383234 | FUN_00483234 */

void FUN_00483234(ulong *param_1)

{
                    /* try { // try from 0048323c to 00583283 has its CatchHandler @ 004831c0 */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00483234 with catch @ 00483258 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4d;
    *param_1 = *param_1 ^ 0xf19953453fd94d81;
  }
  return;
}


/* ELF VA 0x00383278 | FUN_00483278 */

void FUN_00483278(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00483304 with catch @ 00483284 */
  return;
}


/* ELF VA 0x00383288 | FUN_00483288 */

void FUN_00483288(void)

{
  int iVar1;
  
  if (((DAT_0095d3f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d3f0), iVar1 != 0)) {
    DAT_0095d4da = 1;
    DAT_0095d4d0 = 0x2a9047640015a955;
                    /* try { // try from 004832f8 to 00583303 has its CatchHandler @ 0048331c */
    DAT_0095d4d8 = 0xd15d;
    __cxa_atexit(FUN_0048335c,&DAT_0095d4d0,&PTR_LOOP_008764b0);
                    /* try { // try from 00483304 to 0058334b has its CatchHandler @ 00483284 */
    FUN_00850a04(&DAT_0095d3f0);
    return;
  }
  return;
}


/* ELF VA 0x00383314 | FUN_00483314 */

void FUN_00483314(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004832f8 with catch @ 0048331c */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 004833c8 with catch @ 0048334c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd1;
    *param_1 = *param_1 ^ 0x1da105513127d165;
  }
  return;
}


/* ELF VA 0x0038335c | FUN_0048335c */

void FUN_0048335c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0038336c | FUN_0048336c */

void FUN_0048336c(void)

{
  int iVar1;
  
  if (((DAT_0095d408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d408), iVar1 != 0)) {
                    /* try { // try from 004833c0 to 005833c7 has its CatchHandler @ 00483448 */
                    /* try { // try from 004833c8 to 00583477 has its CatchHandler @ 0048334c */
    DAT_0095d478 = 0x14f;
    DAT_0095d470 = 0x2d2fc3b9eb06537f;
    __cxa_atexit(FUN_00483428,&DAT_0095d470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d408);
    return;
  }
  return;
}


/* ELF VA 0x003833f0 | FUN_004833f0 */

void FUN_004833f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4f;
    *param_1 = *param_1 ^ 0x1d19f38fad352b4f;
  }
  return;
}


/* ELF VA 0x00383428 | FUN_00483428 */

void FUN_00483428(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00383438 | FUN_00483438 */

void FUN_00483438(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004833c0 with catch @ 00483448 */
                    /* catch() { ... } // from try @ 004834f8 with catch @ 00483478 */
  if (((DAT_0095d420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d420), iVar1 != 0)) {
    DAT_0095d488 = 0x1d7;
    DAT_0095d480 = 0x2d8658ff9d54d7e7;
    __cxa_atexit(FUN_004834f4,&DAT_0095d480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d420);
    return;
  }
  return;
}


/* ELF VA 0x003834bc | FUN_004834bc */

void FUN_004834bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
                    /* try { // try from 004834ec to 005834f7 has its CatchHandler @ 00483510 */
    *param_1 = *param_1 ^ 0x1db36fb9db67afd7;
  }
  return;
}


/* ELF VA 0x003834f4 | FUN_004834f4 */

void FUN_004834f4(undefined8 *param_1)

{
                    /* try { // try from 004834f8 to 0058353f has its CatchHandler @ 00483478 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00383504 | FUN_00483504 */

void FUN_00483504(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004834ec with catch @ 00483510 */
                    /* catch() { ... } // from try @ 004835bc with catch @ 00483540 */
  if (((DAT_0095d438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d438), iVar1 != 0)) {
    DAT_0095d498 = 0x1af;
    DAT_0095d490 = 0x9187f7dcce92239f;
    __cxa_atexit(FUN_004835c0,&DAT_0095d490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d438);
    return;
  }
  return;
}


/* ELF VA 0x00383588 | FUN_00483588 */

void FUN_00483588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 004835b4 to 005835bb has its CatchHandler @ 00483604 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *param_1 = *param_1 ^ 0xa9c5c59d8ba15baf;
  }
                    /* try { // try from 004835bc to 00583633 has its CatchHandler @ 00483540 */
  return;
}


/* ELF VA 0x003835c0 | FUN_004835c0 */

void FUN_004835c0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003835d0 | FUN_004835d0 */

void FUN_004835d0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004835b4 with catch @ 00483604 */
  if (((DAT_0095d450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d450), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004836b4 with catch @ 00483634 */
    DAT_0095d4ea = 1;
    DAT_0095d4e0 = 0xb3b5af099640d329;
    DAT_0095d4e8 = 0xab29;
    __cxa_atexit(FUN_004836a4,&DAT_0095d4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d450);
    return;
  }
  return;
}


/* ELF VA 0x0038365c | FUN_0048365c */

void FUN_0048365c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xab;
    *param_1 = *param_1 ^ 0xf5f79f4da371ab19;
  }
  return;
}


/* ELF VA 0x003836a4 | FUN_004836a4 */

void FUN_004836a4(undefined8 *param_1)

{
                    /* try { // try from 004836a8 to 005836b3 has its CatchHandler @ 004836cc */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003836b4 | FUN_004836b4 */

undefined8 FUN_004836b4(void)

{
  char cVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 004836a8 with catch @ 004836cc */
  pcVar2 = (char *)FUN_0086c640(&DAT_008835a8);
  if (*pcVar2 == '\0') {
    puVar5 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
    *puVar5 = 1;
    uVar4 = FUN_0086c640(&DAT_00883568);
    FUN_0086c134(FUN_0047a0b8,uVar4,&PTR_LOOP_008764b0);
    uVar4 = FUN_0086c640(&DAT_00883588);
                    /* try { // try from 00483770 to 00583777 has its CatchHandler @ 00483794 */
                    /* try { // try from 00483778 to 005837bf has its CatchHandler @ 004836fc */
    FUN_0086c134(FUN_0047a0b8,uVar4,&PTR_LOOP_008764b0);
    plVar3 = (long *)FUN_0086c640(&DAT_00883588);
    lVar6 = *plVar3;
  }
  else {
    plVar3 = (long *)FUN_0086c640(&DAT_00883588);
    lVar6 = *plVar3;
  }
  if (lVar6 != 0) {
                    /* catch() { ... } // from try @ 00483778 with catch @ 004836fc */
    pcVar2 = (char *)FUN_0086c640(&DAT_008835a8);
    if (*pcVar2 == '\0') {
      puVar5 = (undefined1 *)FUN_0086c640(&DAT_008835a8);
      *puVar5 = 1;
      uVar4 = FUN_0086c640(&DAT_00883568);
                    /* catch() { ... } // from try @ 00483840 with catch @ 004837c0 */
      FUN_0086c134(FUN_0047a0b8,uVar4,&PTR_LOOP_008764b0);
      uVar4 = FUN_0086c640(&DAT_00883588);
      FUN_0086c134(FUN_0047a0b8,uVar4,&PTR_LOOP_008764b0);
      cVar1 = *(char *)(*plVar3 + 0x10);
    }
    else {
      cVar1 = *(char *)(lVar6 + 0x10);
    }
    if (cVar1 != '\0') {
      uVar4 = FUN_0047b6a8();
      return uVar4;
    }
  }
  return 0;
}


/* ELF VA 0x00383818 | FUN_00483818 */

void FUN_00483818(void)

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
                    /* try { // try from 00483834 to 0058383f has its CatchHandler @ 00483858 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x7b80af60d0;
                    /* try { // try from 00483840 to 00583887 has its CatchHandler @ 004837c0 */
  local_50 = 0xcc1bd73487b76ae1;
  uStack_3b = 0x5b81e63ed0cb5aca;
  uStack_43 = 0xc054c7;
  uStack_40 = 0x29c5f970c2;
                    /* catch() { ... } // from try @ 00483834 with catch @ 00483858 */
                    /* catch() { ... } // from try @ 00483904 with catch @ 00483888 */
  if (((DAT_0095d468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d468), iVar2 != 0)) {
    FUN_004838f8(&DAT_0095d512,&local_50);
    __cxa_atexit(FUN_004839f0,&DAT_0095d512,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003838f8 | FUN_004838f8 */

void FUN_004838f8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004838fc to 00583903 has its CatchHandler @ 00483920 */
  param_1[0x1d] = 1;
                    /* try { // try from 00483904 to 0058394b has its CatchHandler @ 00483888 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004838fc with catch @ 00483920 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004839cc with catch @ 0048394c */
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
                    /* try { // try from 004839c0 to 005839cb has its CatchHandler @ 004839e4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004839cc to 00583a13 has its CatchHandler @ 0048394c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004839c0 with catch @ 004839e4 */
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x003839f0 | FUN_004839f0 */

void FUN_004839f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00383a04 | FUN_00483a04 */

void FUN_00483a04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* catch() { ... } // from try @ 00483a90 with catch @ 00483a14 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xaf3baf5be5c303a9;
    *param_1 = *param_1 ^ 0xaf3baf5be5c303a9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5b;
    param_1[2] = param_1[2] ^ 0xaf3baf5be5c303a9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe5c303a9;
  }
  return;
}


/* ELF VA 0x00383a6c | _INIT_34 */

void _INIT_34(void)

{
                    /* try { // try from 00483a88 to 00583a8f has its CatchHandler @ 00483aac */
  FUN_00828ddc(&DAT_0095d570);
                    /* try { // try from 00483a90 to 00583ad7 has its CatchHandler @ 00483a14 */
                    /* catch() { ... } // from try @ 00483a88 with catch @ 00483aac */
  __cxa_atexit(FUN_00828ea4,&DAT_0095d570,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00383ab0 | FUN_00483ab0 */

bool FUN_00483ab0(undefined8 *param_1,void *param_2,void *param_3,void *param_4,size_t param_5)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
                    /* catch() { ... } // from try @ 00483b58 with catch @ 00483ad8 */
  if ((((param_2 != (void *)0x0) && (param_3 != (void *)0x0)) && (param_4 != (void *)0x0)) &&
     (param_5 - 1 < 8)) {
    if (((void *)*param_1 != param_2) || (param_1[1] != param_5)) {
      *param_1 = param_2;
      param_1[1] = param_5;
      memcpy(param_1 + 2,param_3,param_5);
      memcpy(param_1 + 3,param_4,param_5);
                    /* try { // try from 00483b4c to 00583b57 has its CatchHandler @ 00483b70 */
                    /* try { // try from 00483b58 to 00583b9f has its CatchHandler @ 00483ad8 */
      iVar2 = memcmp(param_2,param_1 + 3,param_5);
      *(bool *)(param_1 + 4) = iVar2 == 0;
      if (iVar2 != 0) {
                    /* catch() { ... } // from try @ 00483b4c with catch @ 00483b70 */
        iVar2 = memcmp(param_2,param_1 + 2,param_5);
        *(bool *)((long)param_1 + 0x21) = iVar2 == 0;
        return iVar2 == 0;
      }
                    /* catch() { ... } // from try @ 00483c1c with catch @ 00483ba0 */
      *(undefined1 *)((long)param_1 + 0x21) = 1;
      return true;
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ELF VA 0x00383bb8 | FUN_00483bb8 */

void FUN_00483bb8(ulong param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  uint __prot;
  ulong uVar3;
  long lVar4;
  void *__addr;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
  FILE *__stream;
  char *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  ulong uVar11;
  void *__addr_00;
  uint uVar12;
  void *local_488;
  void *local_480;
  undefined1 uStack_471;
  undefined4 local_470;
  undefined1 local_46c;
  char acStack_468 [1024];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 00483e34 with catch @ 00483e74
                       catch() { ... } // from try @ 00483e6c with catch @ 00483e74
                       try { // try from 00483e74 to 00583e93 has its CatchHandler @ 00483df0 */
  if (((DAT_0095d940 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d940), iVar6 != 0)) {
    DAT_0095d938 = sysconf(0x27);
    FUN_00850a04(&DAT_0095d940);
  }
                    /* try { // try from 00483c14 to 00583c1b has its CatchHandler @ 00483c38 */
                    /* try { // try from 00483c1c to 00583c63 has its CatchHandler @ 00483ba0 */
  if ((((ulong)-param_2 < param_1 || -param_1 == param_2) || (param_1 == 0)) ||
     ((long)DAT_0095d938 < 1)) {
    puVar7 = (undefined4 *)__errno();
    uVar10 = 0x16;
  }
  else {
    uVar9 = DAT_0095d938 & ((long)DAT_0095d938 >> 0x3f ^ 0xffffffffffffffffU);
    uVar1 = param_2 + param_1;
    uVar11 = 0;
    if (uVar9 != 0) {
      uVar11 = uVar1 / uVar9;
    }
    uVar11 = uVar9 + (uVar11 * uVar9 - uVar1);
                    /* catch() { ... } // from try @ 00483c14 with catch @ 00483c38 */
    uVar3 = 0;
    if (uVar9 != 0) {
      uVar3 = uVar11 / uVar9;
    }
    uVar11 = uVar11 - uVar3 * uVar9;
    if (!CARRY8(uVar1,uVar11)) {
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = param_1 / uVar9;
      }
      pvVar2 = (void *)(uVar11 + uVar1);
      __addr_00 = (void *)(uVar3 * uVar9);
      iVar6 = mprotect(__addr_00,(long)pvVar2 - (long)__addr_00,7);
      if (iVar6 == 0) {
        bVar5 = true;
      }
      else {
        if (((DAT_0095d950 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d950), iVar6 != 0)) {
          FUN_0048412c(acStack_468);
          DAT_0095d948 = (char *)FUN_00484210();
          FUN_00850a04(&DAT_0095d950);
        }
        pcVar8 = DAT_0095d948;
                    /* try { // try from 00483cd8 to 00583ce3 has its CatchHandler @ 00483cfc */
                    /* try { // try from 00483ce4 to 00583d2b has its CatchHandler @ 00483c64 */
        if (((DAT_0095d980 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d980), iVar6 != 0)) {
          DAT_0095d978 = (byte *)FUN_004842d4(acStack_468);
          if (DAT_0095d978[2] != 0) {
            DAT_0095d978[2] = 0;
            *DAT_0095d978 = *DAT_0095d978 ^ 0xb1;
            DAT_0095d978[1] = DAT_0095d978[1] ^ 0x9d;
          }
          FUN_00850a04(&DAT_0095d980);
        }
        __stream = fopen(pcVar8,(char *)DAT_0095d978);
        bVar5 = false;
        if (__stream != (FILE *)0x0) {
          do {
            do {
              do {
                __addr = __addr_00;
                if (pvVar2 <= __addr) {
                  fclose(__stream);
                  bVar5 = __addr == pvVar2;
joined_r0x00483e30:
                  uVar10 = 0xe;
                  goto joined_r0x00483e30;
                }
                    /* catch() { ... } // from try @ 00483da8 with catch @ 00483d2c */
                pcVar8 = fgets(acStack_468,0x400,__stream);
                if (pcVar8 == (char *)0x0) {
LAB_00483e18:
                  fclose(__stream);
                  bVar5 = true;
                  goto joined_r0x00483e30;
                }
                local_46c = 0;
                local_470 = 0;
                if (((DAT_0095d9a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095d9a0), iVar6 != 0))
                {
                  FUN_0048436c(&uStack_471);
                  DAT_0095d998 = (char *)FUN_00484410();
                  FUN_00850a04(&DAT_0095d9a0);
                    /* catch() { ... } // from try @ 00483e3c with catch @ 00483df0
                       catch() { ... } // from try @ 00483e74 with catch @ 00483df0 */
                }
                iVar6 = sscanf(acStack_468,DAT_0095d998,&local_480,&local_488,&local_470);
                __addr_00 = __addr;
              } while ((iVar6 != 3) || (local_488 <= __addr));
              if (__addr < local_480) goto LAB_00483e18;
              __addr_00 = local_488;
              if (pvVar2 <= local_488) {
                __addr_00 = pvVar2;
              }
            } while (local_470._1_1_ == 'w');
                    /* try { // try from 00483da0 to 00583da7 has its CatchHandler @ 00483dc4 */
                    /* try { // try from 00483da8 to 00583def has its CatchHandler @ 00483d2c */
            uVar12 = 2;
            if ((char)local_470 == 'r') {
              uVar12 = 3;
            }
            __prot = uVar12 | 4;
            if (local_470._2_1_ != 'x') {
              __prot = uVar12;
            }
            iVar6 = mprotect(__addr,(long)__addr_00 - (long)__addr,__prot);
                    /* catch() { ... } // from try @ 00483da0 with catch @ 00483dc4 */
          } while (iVar6 == 0);
          puVar7 = (undefined4 *)__errno();
          uVar10 = *puVar7;
          fclose(__stream);
          bVar5 = true;
joined_r0x00483e30:
          if (__addr != pvVar2) {
                    /* try { // try from 00483e34 to 00583e3b has its CatchHandler @ 00483e74 */
            bVar5 = __addr == pvVar2;
            puVar7 = (undefined4 *)__errno(bVar5);
                    /* try { // try from 00483e3c to 00583e6b has its CatchHandler @ 00483df0 */
            *puVar7 = uVar10;
          }
        }
      }
      goto LAB_00483c6c;
    }
    puVar7 = (undefined4 *)__errno();
    uVar10 = 0x4b;
  }
                    /* catch() { ... } // from try @ 00483ce4 with catch @ 00483c64 */
  bVar5 = false;
  *puVar7 = uVar10;
LAB_00483c6c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}


/* ELF VA 0x00383f80 | FUN_00483f80 */

undefined8 FUN_00483f80(long *param_1,byte param_2)

{
  long lVar1;
  byte bVar2;
  long *__s2;
  undefined4 *__s1;
  long *__s2_00;
  long lVar3;
  int iVar4;
  ulong uVar5;
  void *__s1_00;
  size_t __n;
  
                    /* catch() { ... } // from try @ 0048401c with catch @ 00483f88 */
  __s1_00 = (void *)*param_1;
  if (__s1_00 == (void *)0x0) {
                    /* try { // try from 0048401c to 00584073 has its CatchHandler @ 00483f88 */
    return 0;
  }
  bVar2 = param_2 & 1;
  if (*(byte *)(param_1 + 4) != bVar2) {
    __n = param_1[1];
    __s2 = param_1 + 3;
    __s2_00 = param_1 + 2;
    if ((param_2 & 1) == 0) {
      __s2 = param_1 + 2;
      __s2_00 = param_1 + 3;
    }
    iVar4 = memcmp(__s1_00,__s2_00,__n);
    if (iVar4 == 0) {
      uVar5 = FUN_00483bb8(__s1_00,__n);
      if ((uVar5 & 1) != 0) {
        __s1 = (undefined4 *)*param_1;
        uVar5 = param_1[1];
                    /* catch() { ... } // from try @ 0048400c with catch @ 00484048 */
        if ((uVar5 == 4) && (((ulong)__s1 & 3) == 0)) {
          *__s1 = (int)*__s2;
        }
        else if ((uVar5 == 2) && (((ulong)__s1 & 1) == 0)) {
          *(short *)__s1 = (short)*__s2;
        }
        else {
          if (1 < uVar5) {
            do {
              lVar3 = uVar5 - 2;
              lVar1 = uVar5 + *param_1;
              uVar5 = uVar5 - 2;
              *(undefined2 *)(lVar1 + -2) = *(undefined2 *)((long)__s2 + lVar3);
            } while (1 < uVar5);
            uVar5 = param_1[1];
          }
          if ((uVar5 & 1) != 0) {
            *(undefined1 *)((long)__s1 + (uVar5 - 1)) = *(undefined1 *)((long)__s2 + (uVar5 - 1));
          }
        }
        FUN_0086c92c(__s1,(long)__s1 + param_1[1]);
        iVar4 = memcmp(__s1,__s2,param_1[1]);
        if (iVar4 == 0) {
          *(byte *)(param_1 + 4) = bVar2;
          *(undefined1 *)((long)param_1 + 0x21) = 1;
          return 1;
        }
      }
      *(undefined1 *)((long)param_1 + 0x21) = 0;
      return 0;
    }
    iVar4 = memcmp(__s1_00,__s2,__n);
                    /* try { // try from 0048400c to 0058401b has its CatchHandler @ 00484048 */
    *(bool *)((long)param_1 + 0x21) = iVar4 == 0;
    if (iVar4 != 0) {
      return 0;
    }
    *(byte *)(param_1 + 4) = bVar2;
  }
  return 1;
}


/* ELF VA 0x0038412c | FUN_0048412c */

undefined * FUN_0048412c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcffc8be85a54fbdd;
  local_40 = 0xaafcd4ea5809ed9e;
  if (((DAT_0095d970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095d970), iVar2 != 0)) {
    FUN_00484238(&DAT_0095d958,&local_40);
    __cxa_atexit(FUN_004842c8,&DAT_0095d958,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0095d958;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00384210 | FUN_00484210 */

void FUN_00484210(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xcf8ffb89377b9db1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
  }
  return;
}


/* ELF VA 0x00384238 | FUN_00484238 */

void FUN_00484238(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00484318 with catch @ 00484284 */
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


/* ELF VA 0x003842c8 | FUN_004842c8 */

void FUN_004842c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003842d4 | FUN_004842d4 */

undefined2 * FUN_004842d4(void)

{
  int iVar1;
  
                    /* try { // try from 00484308 to 00584317 has its CatchHandler @ 00484344 */
  if (((DAT_0095d990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d990), iVar1 != 0)) {
                    /* try { // try from 00484318 to 0058436f has its CatchHandler @ 00484284 */
    DAT_0095d98a = 1;
    DAT_0095d988 = 0x9dc3;
    __cxa_atexit(FUN_00484360,&DAT_0095d988,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00484308 with catch @ 00484344 */
    FUN_00850a04(&DAT_0095d990);
    return &DAT_0095d988;
  }
  return &DAT_0095d988;
}


/* ELF VA 0x00384360 | FUN_00484360 */

void FUN_00484360(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0038436c | FUN_0048436c */

undefined8 * FUN_0048436c(void)

{
  int iVar1;
  
  if (((DAT_0095d9b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d9b8), iVar1 != 0)) {
    DAT_0095d9b6 = 1;
    DAT_0095d9a8 = 0xbd373e3a5111fd6a;
    DAT_0095d9b0 = 0x1d58b137;
    DAT_0095d9b4 = 0x1b64;
    __cxa_atexit(FUN_00484474,&DAT_0095d9a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095d9b8);
    return &DAT_0095d9a8;
  }
  return &DAT_0095d9a8;
}


/* ELF VA 0x00384410 | FUN_00484410 */

void FUN_00484410(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x17;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x1b;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x00384474 | FUN_00484474 */

void FUN_00484474(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00384484 | FUN_00484484 */

void FUN_00484484(void)

{
  long lVar1;
  char *__needle;
  char *__needle_00;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  utsname local_1d0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_0095da00 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da00), iVar3 != 0)) {
    FUN_004855e0();
    DAT_0095d9f8 = FUN_00485670(&DAT_0095dbb8);
    FUN_00850a04(&DAT_0095da00);
  }
  local_1d0.domainname[0x3b] = '\0';
  local_1d0.domainname[0x3c] = '\0';
  local_1d0.domainname[0x3d] = '\0';
  local_1d0.domainname[0x3e] = '\0';
  local_1d0.domainname[0x3f] = '\0';
  local_1d0.domainname[0x40] = '\0';
  local_1d0.sysname[8] = '\0';
  local_1d0.sysname[9] = '\0';
  local_1d0.sysname[10] = '\0';
  local_1d0.sysname[0xb] = '\0';
  local_1d0.sysname[0xc] = '\0';
  local_1d0.sysname[0xd] = '\0';
  local_1d0.sysname[0xe] = '\0';
  local_1d0.sysname[0xf] = '\0';
  local_1d0.sysname[0] = '\0';
  local_1d0.sysname[1] = '\0';
  local_1d0.sysname[2] = '\0';
  local_1d0.sysname[3] = '\0';
  local_1d0.sysname[4] = '\0';
  local_1d0.sysname[5] = '\0';
  local_1d0.sysname[6] = '\0';
  local_1d0.sysname[7] = '\0';
  local_1d0.sysname[0x18] = '\0';
  local_1d0.sysname[0x19] = '\0';
  local_1d0.sysname[0x1a] = '\0';
  local_1d0.sysname[0x1b] = '\0';
  local_1d0.sysname[0x1c] = '\0';
  local_1d0.sysname[0x1d] = '\0';
  local_1d0.sysname[0x1e] = '\0';
  local_1d0.sysname[0x1f] = '\0';
  local_1d0.sysname[0x10] = '\0';
  local_1d0.sysname[0x11] = '\0';
  local_1d0.sysname[0x12] = '\0';
  local_1d0.sysname[0x13] = '\0';
  local_1d0.sysname[0x14] = '\0';
  local_1d0.sysname[0x15] = '\0';
  local_1d0.sysname[0x16] = '\0';
  local_1d0.sysname[0x17] = '\0';
  local_1d0.sysname[0x28] = '\0';
  local_1d0.sysname[0x29] = '\0';
  local_1d0.sysname[0x2a] = '\0';
  local_1d0.sysname[0x2b] = '\0';
  local_1d0.sysname[0x2c] = '\0';
  local_1d0.sysname[0x2d] = '\0';
  local_1d0.sysname[0x2e] = '\0';
  local_1d0.sysname[0x2f] = '\0';
  local_1d0.sysname[0x20] = '\0';
  local_1d0.sysname[0x21] = '\0';
  local_1d0.sysname[0x22] = '\0';
  local_1d0.sysname[0x23] = '\0';
  local_1d0.sysname[0x24] = '\0';
  local_1d0.sysname[0x25] = '\0';
  local_1d0.sysname[0x26] = '\0';
  local_1d0.sysname[0x27] = '\0';
  local_1d0.sysname[0x38] = '\0';
  local_1d0.sysname[0x39] = '\0';
  local_1d0.sysname[0x3a] = '\0';
  local_1d0.sysname[0x3b] = '\0';
  local_1d0.sysname[0x3c] = '\0';
  local_1d0.sysname[0x3d] = '\0';
  local_1d0.sysname[0x3e] = '\0';
  local_1d0.sysname[0x3f] = '\0';
  local_1d0.sysname[0x30] = '\0';
  local_1d0.sysname[0x31] = '\0';
  local_1d0.sysname[0x32] = '\0';
  local_1d0.sysname[0x33] = '\0';
  local_1d0.sysname[0x34] = '\0';
  local_1d0.sysname[0x35] = '\0';
  local_1d0.sysname[0x36] = '\0';
  local_1d0.sysname[0x37] = '\0';
  local_1d0.nodename[7] = '\0';
  local_1d0.nodename[8] = '\0';
  local_1d0.nodename[9] = '\0';
  local_1d0.nodename[10] = '\0';
  local_1d0.nodename[0xb] = '\0';
  local_1d0.nodename[0xc] = '\0';
  local_1d0.nodename[0xd] = '\0';
  local_1d0.nodename[0xe] = '\0';
  local_1d0.sysname[0x40] = '\0';
  local_1d0.nodename[0] = '\0';
  local_1d0.nodename[1] = '\0';
  local_1d0.nodename[2] = '\0';
  local_1d0.nodename[3] = '\0';
  local_1d0.nodename[4] = '\0';
  local_1d0.nodename[5] = '\0';
  local_1d0.nodename[6] = '\0';
  local_1d0.nodename[0x17] = '\0';
  local_1d0.nodename[0x18] = '\0';
  local_1d0.nodename[0x19] = '\0';
  local_1d0.nodename[0x1a] = '\0';
  local_1d0.nodename[0x1b] = '\0';
  local_1d0.nodename[0x1c] = '\0';
  local_1d0.nodename[0x1d] = '\0';
  local_1d0.nodename[0x1e] = '\0';
  local_1d0.nodename[0xf] = '\0';
  local_1d0.nodename[0x10] = '\0';
  local_1d0.nodename[0x11] = '\0';
  local_1d0.nodename[0x12] = '\0';
  local_1d0.nodename[0x13] = '\0';
  local_1d0.nodename[0x14] = '\0';
  local_1d0.nodename[0x15] = '\0';
  local_1d0.nodename[0x16] = '\0';
  local_1d0.nodename[0x27] = '\0';
  local_1d0.nodename[0x28] = '\0';
  local_1d0.nodename[0x29] = '\0';
  local_1d0.nodename[0x2a] = '\0';
  local_1d0.nodename[0x2b] = '\0';
  local_1d0.nodename[0x2c] = '\0';
  local_1d0.nodename[0x2d] = '\0';
  local_1d0.nodename[0x2e] = '\0';
  local_1d0.nodename[0x1f] = '\0';
  local_1d0.nodename[0x20] = '\0';
  local_1d0.nodename[0x21] = '\0';
  local_1d0.nodename[0x22] = '\0';
  local_1d0.nodename[0x23] = '\0';
  local_1d0.nodename[0x24] = '\0';
  local_1d0.nodename[0x25] = '\0';
  local_1d0.nodename[0x26] = '\0';
  local_1d0.nodename[0x37] = '\0';
  local_1d0.nodename[0x38] = '\0';
  local_1d0.nodename[0x39] = '\0';
  local_1d0.nodename[0x3a] = '\0';
  local_1d0.nodename[0x3b] = '\0';
  local_1d0.nodename[0x3c] = '\0';
  local_1d0.nodename[0x3d] = '\0';
  local_1d0.nodename[0x3e] = '\0';
  local_1d0.nodename[0x2f] = '\0';
  local_1d0.nodename[0x30] = '\0';
  local_1d0.nodename[0x31] = '\0';
  local_1d0.nodename[0x32] = '\0';
  local_1d0.nodename[0x33] = '\0';
  local_1d0.nodename[0x34] = '\0';
  local_1d0.nodename[0x35] = '\0';
  local_1d0.nodename[0x36] = '\0';
  local_1d0.release[6] = '\0';
  local_1d0.release[7] = '\0';
  local_1d0.release[8] = '\0';
  local_1d0.release[9] = '\0';
  local_1d0.release[10] = '\0';
  local_1d0.release[0xb] = '\0';
  local_1d0.release[0xc] = '\0';
  local_1d0.release[0xd] = '\0';
  local_1d0.nodename[0x3f] = '\0';
  local_1d0.nodename[0x40] = '\0';
  local_1d0.release[0] = '\0';
  local_1d0.release[1] = '\0';
  local_1d0.release[2] = '\0';
  local_1d0.release[3] = '\0';
  local_1d0.release[4] = '\0';
  local_1d0.release[5] = '\0';
  local_1d0.release[0x16] = '\0';
  local_1d0.release[0x17] = '\0';
  local_1d0.release[0x18] = '\0';
  local_1d0.release[0x19] = '\0';
  local_1d0.release[0x1a] = '\0';
  local_1d0.release[0x1b] = '\0';
  local_1d0.release[0x1c] = '\0';
  local_1d0.release[0x1d] = '\0';
  local_1d0.release[0xe] = '\0';
  local_1d0.release[0xf] = '\0';
  local_1d0.release[0x10] = '\0';
  local_1d0.release[0x11] = '\0';
  local_1d0.release[0x12] = '\0';
  local_1d0.release[0x13] = '\0';
  local_1d0.release[0x14] = '\0';
  local_1d0.release[0x15] = '\0';
  local_1d0.release[0x26] = '\0';
  local_1d0.release[0x27] = '\0';
  local_1d0.release[0x28] = '\0';
  local_1d0.release[0x29] = '\0';
  local_1d0.release[0x2a] = '\0';
  local_1d0.release[0x2b] = '\0';
  local_1d0.release[0x2c] = '\0';
  local_1d0.release[0x2d] = '\0';
  local_1d0.release[0x1e] = '\0';
  local_1d0.release[0x1f] = '\0';
  local_1d0.release[0x20] = '\0';
  local_1d0.release[0x21] = '\0';
  local_1d0.release[0x22] = '\0';
  local_1d0.release[0x23] = '\0';
  local_1d0.release[0x24] = '\0';
  local_1d0.release[0x25] = '\0';
  local_1d0.release[0x36] = '\0';
  local_1d0.release[0x37] = '\0';
  local_1d0.release[0x38] = '\0';
  local_1d0.release[0x39] = '\0';
  local_1d0.release[0x3a] = '\0';
  local_1d0.release[0x3b] = '\0';
  local_1d0.release[0x3c] = '\0';
  local_1d0.release[0x3d] = '\0';
  local_1d0.release[0x2e] = '\0';
  local_1d0.release[0x2f] = '\0';
  local_1d0.release[0x30] = '\0';
  local_1d0.release[0x31] = '\0';
  local_1d0.release[0x32] = '\0';
  local_1d0.release[0x33] = '\0';
  local_1d0.release[0x34] = '\0';
  local_1d0.release[0x35] = '\0';
  local_1d0.version[5] = '\0';
  local_1d0.version[6] = '\0';
  local_1d0.version[7] = '\0';
  local_1d0.version[8] = '\0';
  local_1d0.version[9] = '\0';
  local_1d0.version[10] = '\0';
  local_1d0.version[0xb] = '\0';
  local_1d0.version[0xc] = '\0';
  local_1d0.release[0x3e] = '\0';
  local_1d0.release[0x3f] = '\0';
  local_1d0.release[0x40] = '\0';
  local_1d0.version[0] = '\0';
  local_1d0.version[1] = '\0';
  local_1d0.version[2] = '\0';
  local_1d0.version[3] = '\0';
  local_1d0.version[4] = '\0';
  local_1d0.version[0x15] = '\0';
  local_1d0.version[0x16] = '\0';
  local_1d0.version[0x17] = '\0';
  local_1d0.version[0x18] = '\0';
  local_1d0.version[0x19] = '\0';
  local_1d0.version[0x1a] = '\0';
  local_1d0.version[0x1b] = '\0';
  local_1d0.version[0x1c] = '\0';
  local_1d0.version[0xd] = '\0';
  local_1d0.version[0xe] = '\0';
  local_1d0.version[0xf] = '\0';
  local_1d0.version[0x10] = '\0';
  local_1d0.version[0x11] = '\0';
  local_1d0.version[0x12] = '\0';
  local_1d0.version[0x13] = '\0';
  local_1d0.version[0x14] = '\0';
  local_1d0.version[0x25] = '\0';
  local_1d0.version[0x26] = '\0';
  local_1d0.version[0x27] = '\0';
  local_1d0.version[0x28] = '\0';
  local_1d0.version[0x29] = '\0';
  local_1d0.version[0x2a] = '\0';
  local_1d0.version[0x2b] = '\0';
  local_1d0.version[0x2c] = '\0';
  local_1d0.version[0x1d] = '\0';
  local_1d0.version[0x1e] = '\0';
  local_1d0.version[0x1f] = '\0';
  local_1d0.version[0x20] = '\0';
  local_1d0.version[0x21] = '\0';
  local_1d0.version[0x22] = '\0';
  local_1d0.version[0x23] = '\0';
  local_1d0.version[0x24] = '\0';
  local_1d0.version[0x35] = '\0';
  local_1d0.version[0x36] = '\0';
  local_1d0.version[0x37] = '\0';
  local_1d0.version[0x38] = '\0';
  local_1d0.version[0x39] = '\0';
  local_1d0.version[0x3a] = '\0';
  local_1d0.version[0x3b] = '\0';
  local_1d0.version[0x3c] = '\0';
  local_1d0.version[0x2d] = '\0';
  local_1d0.version[0x2e] = '\0';
  local_1d0.version[0x2f] = '\0';
  local_1d0.version[0x30] = '\0';
  local_1d0.version[0x31] = '\0';
  local_1d0.version[0x32] = '\0';
  local_1d0.version[0x33] = '\0';
  local_1d0.version[0x34] = '\0';
  local_1d0.machine[4] = '\0';
  local_1d0.machine[5] = '\0';
  local_1d0.machine[6] = '\0';
  local_1d0.machine[7] = '\0';
  local_1d0.machine[8] = '\0';
  local_1d0.machine[9] = '\0';
  local_1d0.machine[10] = '\0';
  local_1d0.machine[0xb] = '\0';
  local_1d0.version[0x3d] = '\0';
  local_1d0.version[0x3e] = '\0';
  local_1d0.version[0x3f] = '\0';
  local_1d0.version[0x40] = '\0';
  local_1d0.machine[0] = '\0';
  local_1d0.machine[1] = '\0';
  local_1d0.machine[2] = '\0';
  local_1d0.machine[3] = '\0';
  local_1d0.machine[0x14] = '\0';
  local_1d0.machine[0x15] = '\0';
  local_1d0.machine[0x16] = '\0';
  local_1d0.machine[0x17] = '\0';
  local_1d0.machine[0x18] = '\0';
  local_1d0.machine[0x19] = '\0';
  local_1d0.machine[0x1a] = '\0';
  local_1d0.machine[0x1b] = '\0';
  local_1d0.machine[0xc] = '\0';
  local_1d0.machine[0xd] = '\0';
  local_1d0.machine[0xe] = '\0';
  local_1d0.machine[0xf] = '\0';
  local_1d0.machine[0x10] = '\0';
  local_1d0.machine[0x11] = '\0';
  local_1d0.machine[0x12] = '\0';
  local_1d0.machine[0x13] = '\0';
  local_1d0.machine[0x24] = '\0';
  local_1d0.machine[0x25] = '\0';
  local_1d0.machine[0x26] = '\0';
  local_1d0.machine[0x27] = '\0';
  local_1d0.machine[0x28] = '\0';
  local_1d0.machine[0x29] = '\0';
  local_1d0.machine[0x2a] = '\0';
  local_1d0.machine[0x2b] = '\0';
  local_1d0.machine[0x1c] = '\0';
  local_1d0.machine[0x1d] = '\0';
  local_1d0.machine[0x1e] = '\0';
  local_1d0.machine[0x1f] = '\0';
  local_1d0.machine[0x20] = '\0';
  local_1d0.machine[0x21] = '\0';
  local_1d0.machine[0x22] = '\0';
  local_1d0.machine[0x23] = '\0';
  local_1d0.machine[0x34] = '\0';
  local_1d0.machine[0x35] = '\0';
  local_1d0.machine[0x36] = '\0';
  local_1d0.machine[0x37] = '\0';
  local_1d0.machine[0x38] = '\0';
  local_1d0.machine[0x39] = '\0';
  local_1d0.machine[0x3a] = '\0';
  local_1d0.machine[0x3b] = '\0';
  local_1d0.machine[0x2c] = '\0';
  local_1d0.machine[0x2d] = '\0';
  local_1d0.machine[0x2e] = '\0';
  local_1d0.machine[0x2f] = '\0';
  local_1d0.machine[0x30] = '\0';
  local_1d0.machine[0x31] = '\0';
  local_1d0.machine[0x32] = '\0';
  local_1d0.machine[0x33] = '\0';
  local_1d0.domainname[3] = '\0';
  local_1d0.domainname[4] = '\0';
  local_1d0.domainname[5] = '\0';
  local_1d0.domainname[6] = '\0';
  local_1d0.domainname[7] = '\0';
  local_1d0.domainname[8] = '\0';
  local_1d0.domainname[9] = '\0';
  local_1d0.domainname[10] = '\0';
  local_1d0.machine[0x3c] = '\0';
  local_1d0.machine[0x3d] = '\0';
  local_1d0.machine[0x3e] = '\0';
  local_1d0.machine[0x3f] = '\0';
  local_1d0.machine[0x40] = '\0';
  local_1d0.domainname[0] = '\0';
  local_1d0.domainname[1] = '\0';
  local_1d0.domainname[2] = '\0';
  local_1d0.domainname[0x13] = '\0';
  local_1d0.domainname[0x14] = '\0';
  local_1d0.domainname[0x15] = '\0';
  local_1d0.domainname[0x16] = '\0';
  local_1d0.domainname[0x17] = '\0';
  local_1d0.domainname[0x18] = '\0';
  local_1d0.domainname[0x19] = '\0';
  local_1d0.domainname[0x1a] = '\0';
  local_1d0.domainname[0xb] = '\0';
  local_1d0.domainname[0xc] = '\0';
  local_1d0.domainname[0xd] = '\0';
  local_1d0.domainname[0xe] = '\0';
  local_1d0.domainname[0xf] = '\0';
  local_1d0.domainname[0x10] = '\0';
  local_1d0.domainname[0x11] = '\0';
  local_1d0.domainname[0x12] = '\0';
  local_1d0.domainname[0x23] = '\0';
  local_1d0.domainname[0x24] = '\0';
  local_1d0.domainname[0x25] = '\0';
  local_1d0.domainname[0x26] = '\0';
  local_1d0.domainname[0x27] = '\0';
  local_1d0.domainname[0x28] = '\0';
  local_1d0.domainname[0x29] = '\0';
  local_1d0.domainname[0x2a] = '\0';
  local_1d0.domainname[0x1b] = '\0';
  local_1d0.domainname[0x1c] = '\0';
  local_1d0.domainname[0x1d] = '\0';
  local_1d0.domainname[0x1e] = '\0';
  local_1d0.domainname[0x1f] = '\0';
  local_1d0.domainname[0x20] = '\0';
  local_1d0.domainname[0x21] = '\0';
  local_1d0.domainname[0x22] = '\0';
  local_1d0.domainname[0x33] = '\0';
  local_1d0.domainname[0x34] = '\0';
  local_1d0.domainname[0x35] = '\0';
  local_1d0.domainname[0x36] = '\0';
  local_1d0.domainname[0x37] = '\0';
  local_1d0.domainname[0x38] = '\0';
  local_1d0.domainname[0x39] = '\0';
  local_1d0.domainname[0x3a] = '\0';
  local_1d0.domainname[0x2b] = '\0';
  local_1d0.domainname[0x2c] = '\0';
  local_1d0.domainname[0x2d] = '\0';
  local_1d0.domainname[0x2e] = '\0';
  local_1d0.domainname[0x2f] = '\0';
  local_1d0.domainname[0x30] = '\0';
  local_1d0.domainname[0x31] = '\0';
  local_1d0.domainname[0x32] = '\0';
  iVar3 = uname(&local_1d0);
  if (iVar3 == 0) {
    if (((DAT_0095da18 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da18), iVar3 != 0)) {
      FUN_004856d0();
      DAT_0095da10 = (char *)FUN_00485758(&DAT_0095d9d4);
      FUN_00850a04(&DAT_0095da18);
    }
    pcVar6 = DAT_0095da10;
                    /* catch() { ... } // from try @ 004845b4 with catch @ 004845f0 */
    if (((DAT_0095da30 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da30), iVar3 != 0)) {
      FUN_00485794();
      DAT_0095da28 = (char *)FUN_0048581c(&DAT_0095d9dc);
      FUN_00850a04(&DAT_0095da30);
    }
    __needle = DAT_0095da28;
    if (((DAT_0095da48 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da48), iVar3 != 0)) {
      FUN_0048586c();
      DAT_0095da40 = (char *)FUN_0048581c(&DAT_0095d9e4);
      FUN_00850a04(&DAT_0095da48);
    }
    __needle_00 = DAT_0095da40;
    pcVar6 = strstr(local_1d0.machine,pcVar6);
    if (((pcVar6 == (char *)0x0) &&
        (pcVar6 = strstr(local_1d0.machine,__needle), pcVar6 == (char *)0x0)) &&
       (pcVar6 = strstr(local_1d0.machine,__needle_00), pcVar6 == (char *)0x0)) goto LAB_00484508;
LAB_0048463c:
    puVar7 = DAT_0095da70;
    if (((DAT_0095da78 & 1) == 0) &&
       (iVar3 = FUN_008508d4(&DAT_0095da78), puVar7 = DAT_0095da70, iVar3 != 0)) {
      FUN_00485b3c();
      FUN_00485cfc(&DAT_0095dc25);
      DAT_0095da70 = &DAT_0095dc25;
      FUN_00850a04(&DAT_0095da78);
      puVar7 = DAT_0095da70;
    }
  }
  else {
LAB_00484508:
    uStack_1dc = 0;
    uStack_1e0 = 0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_1e8 = 0;
    local_1e4 = 0;
    uStack_1f0 = 0;
    uStack_228 = 0;
    local_230 = 0;
    if (((DAT_0095da60 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da60), iVar3 != 0)) {
      FUN_004858f4();
      FUN_00485ad0(&DAT_0095dc58);
      DAT_0095da58 = &DAT_0095dc58;
      FUN_00850a04(&DAT_0095da60);
    }
                    /* catch() { ... } // from try @ 004845c4 with catch @ 00484530 */
    iVar3 = __system_property_get(DAT_0095da58,&local_230);
    if ((0 < iVar3) && ((short)local_230 != 0x30)) goto LAB_0048463c;
    if (((DAT_0095da90 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095da90), iVar3 != 0)) {
      FUN_00485d38();
      FUN_00485f24(&DAT_0095dc74);
      DAT_0095da88 = &DAT_0095dc74;
      FUN_00850a04(&DAT_0095da90);
    }
    iVar3 = access(DAT_0095da88,0);
    if (iVar3 == 0) {
      puVar7 = DAT_0095daa0;
      if (((DAT_0095daa8 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_0095daa8), puVar7 = DAT_0095daa0, iVar3 != 0)) {
        FUN_00485f8c();
        FUN_00486130(&DAT_0095dbfb);
        DAT_0095daa0 = &DAT_0095dbfb;
        FUN_00850a04(&DAT_0095daa8);
        puVar7 = DAT_0095daa0;
      }
    }
    else {
      iVar3 = FUN_008115e8(1,0);
      if (iVar3 == 0) {
        if (((DAT_0095dac0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095dac0), iVar3 != 0)) {
          FUN_00486174();
          DAT_0095dab8 = (undefined *)FUN_00486254(&DAT_0095dbd7);
                    /* try { // try from 0048493c to 0058494b has its CatchHandler @ 00484978 */
          FUN_00850a04(&DAT_0095dac0);
        }
        DAT_0095d9c0 = 1;
        puVar7 = DAT_0095dab8;
        goto LAB_00484658;
      }
      if (((DAT_0095dad8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095dad8), iVar4 != 0)) {
        FUN_00486334();
        FUN_00486500(&DAT_0095dc3e);
        DAT_0095dad0 = &DAT_0095dc3e;
        FUN_00850a04(&DAT_0095dad8);
      }
      puVar7 = DAT_0095dad0;
      if (((DAT_0095daf0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095daf0), iVar4 != 0)) {
                    /* catch() { ... } // from try @ 0048494c with catch @ 004848ac */
        FUN_0048654c();
        FUN_00486780(&DAT_0095dcb0);
        DAT_0095dae8 = &DAT_0095dcb0;
        FUN_00850a04(&DAT_0095daf0);
      }
      puVar2 = DAT_0095dae8;
                    /* try { // try from 004845b4 to 005845c3 has its CatchHandler @ 004845f0 */
      uVar5 = thunk_FUN_00811b54(iVar3);
                    /* try { // try from 004845c4 to 0058461b has its CatchHandler @ 00484530 */
      FUN_007b14c0(puVar2,iVar3,uVar5);
    }
  }
  DAT_0095d9c0 = 2;
LAB_00484658:
  FUN_007a5654(puVar7);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00384a10 | FUN_00484a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00484a10(ulong param_1,long param_2,code **param_3)

{
  code **ppcVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  undefined1 uVar19;
  code *pcVar20;
  ulong unaff_x27;
  undefined2 uVar21;
  code **local_78;
  code *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_1 != 0) && (param_2 != 0)) {
    if (DAT_0095d9f0 != -1) {
      local_78 = &local_70;
      local_70 = FUN_00484484;
      FUN_00822e90(&DAT_0095d9f0,&local_78,FUN_0048790c);
    }
    FUN_00828d90(&DAT_0095dcd8);
    if (((DAT_0095db08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095db08), iVar5 != 0)) {
      plVar10 = (long *)FUN_0086ab34(0x28);
      *(undefined4 *)(plVar10 + 4) = 0x3f800000;
      DAT_0095db00 = plVar10;
      plVar10[1] = 0;
      *plVar10 = 0;
      plVar10[3] = 0;
      plVar10[2] = 0;
      FUN_00850a04(&DAT_0095db08);
                    /* catch() { ... } // from try @ 004852d0 with catch @ 0048523c */
    }
    plVar10 = DAT_0095db00;
    uVar11 = DAT_0095db00[1];
    if (uVar11 != 0) {
      uVar8 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar11 >> 0x10))
                                                                    ,CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar21 = NEON_uaddlv(uVar8,1);
      uVar13 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar21) & 0xffffffff;
      if (uVar13 < 2) {
        uVar16 = uVar11 - 1 & param_1;
      }
      else {
        uVar16 = param_1;
        if (uVar11 <= param_1) {
          uVar16 = 0;
          if (uVar11 != 0) {
            uVar16 = param_1 / uVar11;
          }
          uVar16 = param_1 - uVar16 * uVar11;
        }
      }
      plVar15 = *(long **)(*DAT_0095db00 + uVar16 * 8);
      if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
        if (uVar13 < 2) {
          do {
            if (plVar15[1] == param_1) {
              if (plVar15[2] == param_1) goto LAB_00484fd4;
            }
            else if ((plVar15[1] & uVar11 - 1) != uVar16) break;
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
        else {
          do {
            uVar13 = plVar15[1];
            if (uVar13 == param_1) {
              if (plVar15[2] == param_1) goto LAB_00484fd4;
            }
            else {
              if (uVar11 <= uVar13) {
                uVar17 = 0;
                if (uVar11 != 0) {
                  uVar17 = uVar13 / uVar11;
                }
                uVar13 = uVar13 - uVar17 * uVar11;
              }
              if (uVar13 != uVar16) break;
            }
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
      }
    }
    local_70 = (code *)0x0;
    ppcVar1 = &local_70;
    if (param_3 != (code **)0x0) {
      ppcVar1 = param_3;
    }
    if (DAT_0095d9c0 == '\x01') {
      if ((DAT_0095d9c4 & 1) == 0) {
        iVar5 = dl_iterate_phdr(FUN_00486ab0,0);
        if (iVar5 == 0) goto LAB_00484c30;
        uVar11 = FUN_0086d200(1,&DAT_0095d9c4);
        if ((uVar11 & 1) == 0) {
          if (((DAT_0095db60 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095db60), iVar5 != 0)) {
            FUN_00486f44();
            FUN_004870e8(&DAT_0095dc10);
            DAT_0095db58 = &DAT_0095dc10;
            FUN_00850a04(&DAT_0095db60);
          }
          FUN_007a5654(DAT_0095db58);
          if (((DAT_0095db78 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095db78), iVar5 != 0)) {
            FUN_0048712c();
            if (DAT_0095ddb4 != '\0') {
              DAT_0095ddb4 = '\0';
              DAT_0095dd78 = DAT_0095dd78 ^ 0x73c5e5572545d7f1;
              DAT_0095dd80 = DAT_0095dd80 ^ 0x73c5e5572545d7f1;
              DAT_0095ddb0 = DAT_0095ddb0 ^ 0xf1;
              DAT_0095dd88 = DAT_0095dd88 ^ 0x73c5e5572545d7f1;
              DAT_0095dd90 = DAT_0095dd90 ^ 0x73c5e5572545d7f1;
              DAT_0095ddb1 = DAT_0095ddb1 ^ 0xd7;
              DAT_0095dd98 = DAT_0095dd98 ^ 0x73c5e5572545d7f1;
              DAT_0095dda0 = DAT_0095dda0 ^ 0x73c5e5572545d7f1;
              DAT_0095dda8 = DAT_0095dda8 ^ 0x73c5e5572545d7f1;
              DAT_0095ddb2 = DAT_0095ddb2 ^ 0x45;
              DAT_0095ddb3 = DAT_0095ddb3 ^ 0x25;
            }
            DAT_0095db70 = &DAT_0095dd78;
            FUN_00850a04(&DAT_0095db78);
          }
          FUN_007b14c0(DAT_0095db70);
        }
      }
      DAT_0095d9c0 = '\x02';
    }
LAB_00484c30:
    if (DAT_0095d9c0 == '\x01') {
                    /* catch() { ... } // from try @ 00484cd8 with catch @ 00484c44 */
      lVar7 = FUN_008117d8(param_1,param_2,ppcVar1);
      if (lVar7 == 0) {
        uVar6 = thunk_FUN_00811b20();
        if (((DAT_0095db90 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095db90), iVar5 != 0)) {
          FUN_0048741c();
          if (DAT_0095dd32 != '\0') {
            DAT_0095dd32 = '\0';
                    /* try { // try from 004852c0 to 005852cf has its CatchHandler @ 004852fc */
            DAT_0095dd30 = DAT_0095dd30 ^ 0xf1;
            DAT_0095dd31 = DAT_0095dd31 ^ 0x85;
                    /* try { // try from 004852d0 to 00585327 has its CatchHandler @ 0048523c */
            _DAT_0095dd00 = _DAT_0095dd00 ^ 0xdda31969fbef85f1;
            uRam000000000095dd08 = uRam000000000095dd08 ^ 0xdda31969fbef85f1;
            _DAT_0095dd10 = _DAT_0095dd10 ^ 0xdda31969fbef85f1;
            uRam000000000095dd18 = uRam000000000095dd18 ^ 0xdda31969fbef85f1;
            _DAT_0095dd20 = _DAT_0095dd20 ^ 0xdda31969fbef85f1;
            uRam000000000095dd28 = uRam000000000095dd28 ^ 0xdda31969fbef85f1;
          }
                    /* catch() { ... } // from try @ 004852c0 with catch @ 004852fc */
          DAT_0095db88 = &DAT_0095dd00;
          FUN_00850a04(&DAT_0095db90);
        }
        puVar4 = DAT_0095db88;
        uVar8 = thunk_FUN_00811b54(uVar6);
        FUN_007b14c0(puVar4,param_1,uVar6,uVar8);
        goto LAB_00484ca0;
      }
      uVar19 = 1;
      pcVar20 = *ppcVar1;
      uVar11 = plVar10[1];
    }
    else {
LAB_00484ca0:
      pcVar20 = *ppcVar1;
      FUN_0080df58(param_1,param_2,ppcVar1);
      if ((*ppcVar1 == (code *)0x0) || (*ppcVar1 == pcVar20)) {
        FUN_0086d290(1,&DAT_0095d9c8);
        if (((DAT_0095dba8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095dba8), iVar5 != 0)) {
          FUN_004876bc();
          FUN_004878a8(&DAT_0095dc92);
          DAT_0095dba0 = &DAT_0095dc92;
          FUN_00850a04(&DAT_0095dba8);
        }
        FUN_007b14c0(DAT_0095dba0,param_1);
        uVar6 = 0;
        goto LAB_00485164;
      }
                    /* try { // try from 00484cc8 to 00584cd7 has its CatchHandler @ 00484d04 */
      if (DAT_0095d9c0 == '\x01') {
                    /* try { // try from 00484cd8 to 00584d2f has its CatchHandler @ 00484c44 */
        FUN_0086d290(1,&DAT_0095d9cc);
      }
      uVar19 = 2;
      pcVar20 = *ppcVar1;
      uVar11 = plVar10[1];
    }
    if (uVar11 != 0) {
      uVar8 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar11 >> 0x10))
                                                                    ,CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar21 = NEON_uaddlv(uVar8,1);
      uVar13 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar21) & 0xffffffff;
                    /* catch() { ... } // from try @ 00484cc8 with catch @ 00484d04 */
      if (uVar13 < 2) {
        unaff_x27 = uVar11 - 1 & param_1;
      }
      else {
        unaff_x27 = param_1;
        if (uVar11 <= param_1) {
          uVar16 = 0;
          if (uVar11 != 0) {
            uVar16 = param_1 / uVar11;
          }
          unaff_x27 = param_1 - uVar16 * uVar11;
        }
      }
      plVar15 = *(long **)(*plVar10 + unaff_x27 * 8);
      if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
        if (uVar13 < 2) {
          do {
            if (plVar15[1] == param_1) {
              if (plVar15[2] == param_1) goto LAB_00485150;
            }
            else if ((plVar15[1] & uVar11 - 1) != unaff_x27) break;
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
        else {
          do {
            uVar13 = plVar15[1];
            if (uVar13 == param_1) {
              if (plVar15[2] == param_1) goto LAB_00485150;
            }
            else {
              if (uVar11 <= uVar13) {
                uVar16 = 0;
                if (uVar11 != 0) {
                  uVar16 = uVar13 / uVar11;
                }
                uVar13 = uVar13 - uVar16 * uVar11;
              }
              if (uVar13 != unaff_x27) break;
            }
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
      }
    }
    plVar15 = (long *)FUN_0086ab34(0x30);
    *plVar15 = 0;
    plVar15[1] = param_1;
    plVar15[2] = param_1;
    plVar15[3] = param_2;
    plVar15[4] = (long)pcVar20;
    *(undefined1 *)(plVar15 + 5) = uVar19;
    if ((uVar11 == 0) || (*(float *)(plVar10 + 4) * (float)uVar11 < (float)(plVar10[3] + 1))) {
      if (uVar11 < 3) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)((uVar11 & uVar11 - 1) == 0);
      }
      uVar13 = uVar11 << 1 | (ulong)(uVar14 ^ 1);
      uVar16 = (ulong)((float)(plVar10[3] + 1) / *(float *)(plVar10 + 4));
      if (uVar13 <= uVar16) {
        uVar13 = uVar16;
      }
      if (uVar13 - 1 == 0) {
        uVar13 = 2;
      }
      else if ((uVar13 & uVar13 - 1) != 0) {
        uVar13 = FUN_00824cb0(uVar13);
        uVar11 = plVar10[1];
      }
      if (uVar11 < uVar13) {
LAB_00484ea4:
        if (uVar13 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_00485580;
        }
        lVar7 = FUN_0086ab34(uVar13 << 3);
        pvVar9 = (void *)*plVar10;
        *plVar10 = lVar7;
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
        uVar11 = 0;
        plVar10[1] = uVar13;
        do {
          *(undefined8 *)(*plVar10 + uVar11 * 8) = 0;
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
        plVar18 = plVar10 + 2;
        plVar12 = (long *)*plVar18;
        uVar11 = uVar13;
        if (plVar12 != (long *)0x0) {
          uVar17 = uVar13 - 1;
          uVar16 = plVar12[1];
          if ((uVar13 & uVar17) != 0) {
            if (uVar13 <= uVar16) {
              uVar17 = 0;
              if (uVar13 != 0) {
                uVar17 = uVar16 / uVar13;
              }
              uVar16 = uVar16 - uVar17 * uVar13;
            }
            *(long **)(*plVar10 + uVar16 * 8) = plVar18;
            plVar18 = (long *)*plVar12;
joined_r0x00485034:
            if (plVar18 != (long *)0x0) {
              do {
                uVar17 = plVar18[1];
                if (uVar13 <= uVar17) {
                  uVar2 = 0;
                  if (uVar13 != 0) {
                    uVar2 = uVar17 / uVar13;
                  }
                  uVar17 = uVar17 - uVar2 * uVar13;
                }
                if (uVar17 != uVar16) {
                  if (*(long *)(*plVar10 + uVar17 * 8) == 0) goto code_r0x004850a0;
                  *plVar12 = *plVar18;
                  *plVar18 = **(long **)(*plVar10 + uVar17 * 8);
                  **(undefined8 **)(*plVar10 + uVar17 * 8) = plVar18;
                  plVar18 = plVar12;
                }
                plVar12 = plVar18;
                plVar18 = (long *)*plVar12;
                if (plVar18 == (long *)0x0) break;
              } while( true );
            }
            goto LAB_004850b8;
          }
          uVar16 = uVar16 & uVar17;
                    /* catch() { ... } // from try @ 00484f9c with catch @ 00484f08 */
          *(long **)(*plVar10 + uVar16 * 8) = plVar18;
          for (plVar18 = (long *)*plVar12; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
            uVar13 = plVar18[1] & uVar17;
            if (uVar13 != uVar16) {
              if (*(long *)(*plVar10 + uVar13 * 8) == 0) {
                *(long **)(*plVar10 + uVar13 * 8) = plVar12;
                uVar16 = uVar13;
              }
              else {
                *plVar12 = *plVar18;
                *plVar18 = **(undefined8 **)(*plVar10 + uVar13 * 8);
                **(long **)(*plVar10 + uVar13 * 8) = (long)plVar18;
                plVar18 = plVar12;
              }
            }
            plVar12 = plVar18;
          }
        }
      }
      else if (uVar13 < uVar11) {
                    /* try { // try from 00484f8c to 00584f9b has its CatchHandler @ 00484fc8 */
        uVar16 = (ulong)((float)(ulong)plVar10[3] / *(float *)(plVar10 + 4));
                    /* try { // try from 00484f9c to 00584ff3 has its CatchHandler @ 00484f08 */
        if ((uVar11 < 3) ||
           (uVar8 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                             CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                      CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                               CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                        CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                                 CONCAT12(POPCOUNT((char)(uVar11 >>
                                                                                         0x10)),
                                                                          CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11)))))))),
           uVar21 = NEON_uaddlv(uVar8,1),
           1 < (CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar21) & 0xffffffff))) {
          uVar16 = FUN_00824cb0();
        }
        else {
                    /* catch() { ... } // from try @ 00484f8c with catch @ 00484fc8 */
          if (1 < uVar16) {
            uVar16 = 1L << (-LZCOUNT(uVar16 - 1) & 0x3fU);
          }
        }
        if (uVar13 <= uVar16) {
          uVar13 = uVar16;
        }
        if (uVar13 < uVar11) {
          if (uVar13 != 0) goto LAB_00484ea4;
          pvVar9 = (void *)*plVar10;
          *plVar10 = 0;
          if (pvVar9 != (void *)0x0) {
            free(pvVar9);
          }
          plVar10[1] = 0;
          uVar11 = 0;
        }
        else {
          uVar11 = plVar10[1];
        }
      }
LAB_004850b8:
      if ((uVar11 & uVar11 - 1) == 0) {
        unaff_x27 = uVar11 - 1 & param_1;
      }
      else {
        unaff_x27 = param_1;
        if (uVar11 <= param_1) {
          uVar13 = 0;
          if (uVar11 != 0) {
            uVar13 = param_1 / uVar11;
          }
          unaff_x27 = param_1 - uVar13 * uVar11;
        }
      }
    }
    lVar7 = *plVar10;
    plVar12 = *(long **)(lVar7 + unaff_x27 * 8);
    if (plVar12 == (long *)0x0) {
      plVar12 = plVar10 + 2;
      *plVar15 = *plVar12;
      *plVar12 = (long)plVar15;
      *(long **)(lVar7 + unaff_x27 * 8) = plVar12;
      if (*plVar15 != 0) {
        uVar13 = *(ulong *)(*plVar15 + 8);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar13 = uVar13 & uVar11 - 1;
        }
        else if (uVar11 <= uVar13) {
          uVar16 = 0;
          if (uVar11 != 0) {
            uVar16 = uVar13 / uVar11;
          }
          uVar13 = uVar13 - uVar16 * uVar11;
        }
        plVar12 = (long *)(*plVar10 + uVar13 * 8);
        goto LAB_00485140;
      }
    }
    else {
      *plVar15 = *plVar12;
LAB_00485140:
      *plVar12 = (long)plVar15;
    }
    plVar10[3] = plVar10[3] + 1;
LAB_00485150:
    uVar6 = 1;
    FUN_0086d290(1,&DAT_0095d9d0);
    goto LAB_00485164;
  }
  FUN_0086d290(1,&DAT_0095d9c8);
  uVar6 = 0;
  goto LAB_00485170;
code_r0x004850a0:
  *(long **)(*plVar10 + uVar17 * 8) = plVar12;
  plVar12 = plVar18;
  plVar18 = (long *)*plVar18;
  uVar16 = uVar17;
  goto joined_r0x00485034;
LAB_00484fd4:
  if (plVar15[3] == param_2) {
    if (param_3 == (code **)0x0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      *param_3 = (code *)plVar15[4];
    }
  }
  else {
    if (((DAT_0095db18 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095db18), iVar5 != 0)) {
      FUN_004867e8();
      if (DAT_0095dd77 != '\0') {
        DAT_0095dd77 = '\0';
        _DAT_0095dd40 = _DAT_0095dd40 ^ 0x3fa781a3d3739db3;
        uRam000000000095dd48 = uRam000000000095dd48 ^ 0x3fa781a3d3739db3;
        _DAT_0095dd50 = _DAT_0095dd50 ^ 0x3fa781a3d3739db3;
        uRam000000000095dd58 = uRam000000000095dd58 ^ 0x3fa781a3d3739db3;
        DAT_0095dd74 = DAT_0095dd74 ^ 0xa3;
        DAT_0095dd75 = DAT_0095dd75 ^ 0x81;
        _DAT_0095dd60 = _DAT_0095dd60 ^ 0x3fa781a3d3739db3;
        uRam000000000095dd68 = uRam000000000095dd68 ^ 0x3fa781a3d3739db3;
        DAT_0095dd76 = DAT_0095dd76 ^ 0xa7;
        DAT_0095dd70 = DAT_0095dd70 ^ 0xd3739db3;
      }
      DAT_0095db10 = &DAT_0095dd40;
      FUN_00850a04(&DAT_0095db18);
    }
    FUN_007b14c0(DAT_0095db10,param_1);
    FUN_0086d290(1,&DAT_0095d9c8);
    uVar6 = 0;
  }
LAB_00485164:
  FUN_00828dbc(&DAT_0095dcd8);
LAB_00485170:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar6;
  }
LAB_00485580:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00385584 | FUN_00485584 */

char * FUN_00485584(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = "Legacy";
  if (DAT_0095d9c0 != '\x02') {
    pcVar1 = "None";
  }
  pcVar2 = "ShadowHook";
  if (DAT_0095d9c0 != '\x01') {
    pcVar2 = pcVar1;
  }
  return pcVar2;
}


/* ELF VA 0x003855c0 | FUN_004855c0 */

undefined4 FUN_004855c0(void)

{
  return DAT_0095d9d0;
}


/* ELF VA 0x003855d0 | FUN_004855d0 */

undefined4 FUN_004855d0(void)

{
  return DAT_0095d9c8;
}


/* ELF VA 0x003855e0 | FUN_004855e0 */

void FUN_004855e0(void)

{
  int iVar1;
  
  if (((DAT_0095da08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095da08), iVar1 != 0)) {
    DAT_0095dbb8 = 0x12f1390ca4ecd0a3;
    DAT_0095dbc0 = 0xb6e0deac;
    DAT_0095dbc4 = 0x17f;
    __cxa_atexit(FUN_004856c0,&DAT_0095dbb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da08);
    return;
  }
  return;
}


/* ELF VA 0x00385670 | FUN_00485670 */

void FUN_00485670(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x7f;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x003856c0 | FUN_004856c0 */

void FUN_004856c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003856d0 | FUN_004856d0 */

void FUN_004856d0(void)

{
  int iVar1;
  
  if (((DAT_0095da20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095da20), iVar1 != 0)) {
    DAT_0095d9d8 = 1;
    DAT_0095d9d4 = 0x2367a161;
    __cxa_atexit(FUN_00485788,&DAT_0095d9d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da20);
    return;
  }
  return;
}


/* ELF VA 0x00385758 | FUN_00485758 */

void FUN_00485758(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 0048580c with catch @ 00485770 */
    *param_1 = *param_1 ^ 0x23519919;
  }
  return;
}


/* ELF VA 0x00385788 | FUN_00485788 */

void FUN_00485788(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00385794 | FUN_00485794 */

void FUN_00485794(void)

{
  int iVar1;
  
  if (((DAT_0095da38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095da38), iVar1 != 0)) {
                    /* try { // try from 004857fc to 0058580b has its CatchHandler @ 00485838 */
    DAT_0095d9dc = 0x1569af70;
    DAT_0095d9e0 = 0x1af;
    __cxa_atexit(FUN_0048585c,&DAT_0095d9dc,&PTR_LOOP_008764b0);
                    /* try { // try from 0048580c to 00585863 has its CatchHandler @ 00485770 */
    FUN_00850a04(&DAT_0095da38);
    return;
  }
  return;
}


/* ELF VA 0x0038581c | FUN_0048581c */

void FUN_0048581c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* catch() { ... } // from try @ 004857fc with catch @ 00485838 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *param_1 = *param_1 ^ 0x23519919;
  }
  return;
}


/* ELF VA 0x0038585c | FUN_0048585c */

void FUN_0048585c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0038586c | FUN_0048586c */

void FUN_0048586c(void)

{
  int iVar1;
  
  if (((DAT_0095da50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095da50), iVar1 != 0)) {
    DAT_0095d9e4 = 0x1569aa70;
    DAT_0095d9e8 = 0x1af;
    __cxa_atexit(FUN_0048585c,&DAT_0095d9e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da50);
    return;
  }
  return;
}


/* ELF VA 0x003858f4 | FUN_004858f4 */

void FUN_004858f4(void)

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
  uStack_48 = 0x7d13ce;
  local_50 = 0x6cdb4fa2af2552d7;
  uStack_3d = 0xb58c261c451a1e5;
  uStack_45 = 0x71cc4deda6;
  uStack_40 = 0x6e4bcc;
  if (((DAT_0095da68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095da68), iVar2 != 0)) {
    FUN_004859d4(&DAT_0095dc58,&local_50);
    __cxa_atexit(FUN_00485abc,&DAT_0095dc58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003859d4 | FUN_004859d4 */

void FUN_004859d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00385abc | FUN_00485abc */

void FUN_00485abc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00385ad0 | FUN_00485ad0 */

void FUN_00485ad0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* catch() { ... } // from try @ 00485b80 with catch @ 00485aec */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa5;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x5ad23c3cb0b3da5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
    param_1[2] = param_1[2] ^ 0x5ad23c3cb0b3da5;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xb;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x00385b3c | FUN_00485b3c */

void FUN_00485b3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00485b70 to 00585b7f has its CatchHandler @ 00485bac */
  uStack_38 = 0xaa793b8412285ae0;
  local_40 = 0xae6775a8002454ef;
  local_30 = 0xcb6f2aaf0a2748e9;
                    /* try { // try from 00485b80 to 00585bd7 has its CatchHandler @ 00485aec */
                    /* catch() { ... } // from try @ 00485b70 with catch @ 00485bac */
  if (((DAT_0095da80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095da80), iVar2 != 0)) {
    FUN_00485c1c(&DAT_0095dc25,&local_40);
    __cxa_atexit(FUN_00485cec,&DAT_0095dc25,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00385c1c | FUN_00485c1c */

void FUN_00485c1c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00385cec | FUN_00485cec */

void FUN_00485cec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00385cfc | FUN_00485cfc */

void FUN_00485cfc(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x00385d38 | FUN_00485d38 */

void FUN_00485d38(void)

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
  uStack_48 = 0xfd29b24c0f;
  local_50 = 0x61f37c6109f7a6e;
  uStack_3b = 0xa70090662e41243c;
  uStack_43 = 0x6290c;
  uStack_40 = 0xc4129c6c2d;
  if (((DAT_0095da98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095da98), iVar2 != 0)) {
    FUN_00485e18(&DAT_0095dc74,&local_50);
    __cxa_atexit(FUN_00485f10,&DAT_0095dc74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095da98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00385e18 | FUN_00485e18 */

void FUN_00485e18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
                    /* catch() { ... } // from try @ 00485eb8 with catch @ 00485e24 */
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
                    /* try { // try from 00485ea8 to 00585eb7 has its CatchHandler @ 00485ee4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00485eb8 to 00585f0f has its CatchHandler @ 00485e24 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00485ea8 with catch @ 00485ee4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00385f10 | FUN_00485f10 */

void FUN_00485f10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00385f24 | FUN_00485f24 */

void FUN_00485f24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x297b45a773fb0941;
    *param_1 = *param_1 ^ 0x297b45a773fb0941;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa7;
    param_1[2] = param_1[2] ^ 0x297b45a773fb0941;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x73fb0941;
  }
  return;
}


/* ELF VA 0x00385f8c | FUN_00485f8c */

void FUN_00485f8c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5bdc15baf6820864;
  local_40 = 0x4cdf4996e48e066b;
  local_30 = 0x8f850c60;
  if (((DAT_0095dab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dab0), iVar2 != 0)) {
    FUN_00486070(&DAT_0095dbfb,&local_40);
    __cxa_atexit(FUN_00486120,&DAT_0095dbfb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095dab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00386070 | FUN_00486070 */

void FUN_00486070(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00386120 | FUN_00486120 */

void FUN_00486120(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00386130 | FUN_00486130 */

void FUN_00486130(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8fe16903;
  }
  return;
}


/* ELF VA 0x00386174 | FUN_00486174 */

void FUN_00486174(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0048620c with catch @ 00486178 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xda46c8277c400faa;
  local_40 = 0xd95a9d3c604004a3;
  local_30 = 0xcb;
  if (((DAT_0095dac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dac8), iVar2 != 0)) {
                    /* try { // try from 004861fc to 0058620b has its CatchHandler @ 00486238 */
    FUN_0048628c(&DAT_0095dbd7,&local_40);
                    /* try { // try from 0048620c to 00586263 has its CatchHandler @ 00486178 */
    __cxa_atexit(FUN_00486324,&DAT_0095dbd7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095dac8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00386254 | FUN_00486254 */

void FUN_00486254(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcb;
    param_1[1] = param_1[1] ^ 0xb129a74f0b2f6bcb;
    *param_1 = *param_1 ^ 0xb129a74f0b2f6bcb;
  }
  return;
}


/* ELF VA 0x0038628c | FUN_0048628c */

void FUN_0048628c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00386324 | FUN_00486324 */

void FUN_00486324(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00386334 | FUN_00486334 */

void FUN_00486334(void)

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
  uStack_48 = 0xea;
  local_50 = 0x6a3fd398704a50e5;
  uStack_3f = 0x8d6b3685827a4360;
  uStack_47 = 0x663d80b462465e;
  uStack_40 = 0xf9;
  if (((DAT_0095dae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dae0), iVar2 != 0)) {
    FUN_00486414(&DAT_0095dc3e,&local_50);
    __cxa_atexit(FUN_004864ec,&DAT_0095dc3e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095dae0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00386414 | FUN_00486414 */

void FUN_00486414(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003864ec | FUN_004864ec */

void FUN_004864ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
                    /* catch() { ... } // from try @ 0048658c with catch @ 004864f8 */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00386500 | FUN_00486500 */

void FUN_00486500(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x8d;
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
    param_1[2] = param_1[2] ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x0038654c | FUN_0048654c */

void FUN_0048654c(void)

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
                    /* try { // try from 0048657c to 0058658b has its CatchHandler @ 004865b8 */
  uStack_48 = 0x60035cf87becfb12;
  local_50 = 0x2f3658fc70e2fb3a;
  uStack_38 = 0x4ff273e4f207;
  uStack_40 = 0x2f1f42f976adf80e;
  local_32 = 0x2f51;
  uStack_30 = 0x2be43aadf744;
                    /* try { // try from 0048658c to 005865e3 has its CatchHandler @ 004864f8 */
                    /* catch() { ... } // from try @ 0048657c with catch @ 004865b8 */
  if (((DAT_0095daf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095daf8), iVar2 != 0)) {
    FUN_0048662c(&DAT_0095dcb0,&local_50);
    __cxa_atexit(FUN_0048676c,&DAT_0095dcb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095daf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038662c | FUN_0048662c */

void FUN_0048662c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0038676c | FUN_0048676c */

void FUN_0048676c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00386780 | FUN_00486780 */

void FUN_00486780(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x97;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0xf6b2b971f8d9361;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
    param_1[3] = param_1[3] ^ 0xf6b2b971f8d9361;
    param_1[2] = param_1[2] ^ 0xf6b2b971f8d9361;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1f8d9361;
  }
  return;
}


/* ELF VA 0x003867e8 | FUN_004867e8 */

void FUN_004867e8(void)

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
  uStack_58 = 0x1a87f5c6b401fcc7;
  local_60 = 0x1ffaf2c8bc1cf5e8;
  uStack_48 = 0x1fc3e4cda41cbdca;
  uStack_50 = 0x5bc6e4d1bf12bdc3;
  uStack_38 = 0xcbf1c6a153efd6;
  local_40 = 0x57d3eecdb253e4d1;
  uStack_31 = 0x5e;
  uStack_30 = 0xa7f5cdb61ef8d0;
                    /* catch() { ... } // from try @ 004868f4 with catch @ 0048685c */
  if (((DAT_0095db20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db20), iVar2 != 0)) {
    FUN_004868d0(&DAT_0095dd40,&local_60);
    __cxa_atexit(FUN_00486a98,&DAT_0095dd40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095db20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003868d0 | FUN_004868d0 */

void FUN_004868d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004868e4 to 005868f3 has its CatchHandler @ 00486920 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004868f4 to 0058694b has its CatchHandler @ 0048685c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004868e4 with catch @ 00486920 */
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


/* ELF VA 0x00386a98 | FUN_00486a98 */

void FUN_00486a98(undefined8 *param_1)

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


/* ELF VA 0x00386ab0 | FUN_00486ab0 */

bool FUN_00486ab0(long param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 8);
  if (pcVar3 == (char *)0x0) {
    return false;
  }
  if (((DAT_0095db30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095db30), iVar1 != 0)) {
    FUN_00486bec();
    DAT_0095db28 = (char *)FUN_00486cc4(&DAT_0095dbc6);
    FUN_00850a04(&DAT_0095db30);
  }
  pcVar2 = strstr(pcVar3,DAT_0095db28);
  if (pcVar2 != (char *)0x0) {
    return true;
  }
  if (((DAT_0095db48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095db48), iVar1 != 0)) {
    FUN_00486d88();
    DAT_0095db40 = (char *)FUN_00486e68(&DAT_0095dbe9);
    FUN_00850a04(&DAT_0095db48);
  }
  pcVar3 = strstr(pcVar3,DAT_0095db40);
  return pcVar3 != (char *)0x0;
}


/* ELF VA 0x00386bec | FUN_00486bec */

void FUN_00486bec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc5b00e54ddaaa9e8;
  local_40 = 0x88b00e54ddb6aba8;
                    /* try { // try from 00486c5c to 00586cb3 has its CatchHandler @ 00486bc8 */
  if (((DAT_0095db38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db38), iVar2 != 0)) {
    FUN_00486cec(&DAT_0095dbc6,&local_40);
                    /* catch() { ... } // from try @ 00486c4c with catch @ 00486c88 */
    __cxa_atexit(FUN_00486d7c,&DAT_0095dbc6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095db38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00486c4c to 00586c5b has its CatchHandler @ 00486c88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00386cc4 | FUN_00486cc4 */

void FUN_00486cc4(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
  }
  return;
}


/* ELF VA 0x00386cec | FUN_00486cec */

void FUN_00486cec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00386d7c | FUN_00486d7c */

void FUN_00486d7c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00386d88 | FUN_00486d88 */

void FUN_00486d88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xeafe115dd4adafea;
  local_40 = 0xb0b00e54ddb6aba8;
  local_30 = 0x87;
  if (((DAT_0095db50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db50), iVar2 != 0)) {
    FUN_00486e9c(&DAT_0095dbe9,&local_40);
    __cxa_atexit(FUN_00486f34,&DAT_0095dbe9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095db50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00386e68 | FUN_00486e68 */

void FUN_00486e68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x87;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
  }
  return;
}


/* ELF VA 0x00386e9c | FUN_00486e9c */

void FUN_00486e9c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00486f50 with catch @ 00486ebc */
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


/* ELF VA 0x00386f34 | FUN_00486f34 */

void FUN_00486f34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00486f40 to 00586f4f has its CatchHandler @ 00486f7c */
  return;
}


/* ELF VA 0x00386f44 | FUN_00486f44 */

void FUN_00486f44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 00486f50 to 00586fa7 has its CatchHandler @ 00486ebc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6d52882234f2b2f6;
  local_40 = 0x6c51df0e26febcf9;
                    /* catch() { ... } // from try @ 00486f40 with catch @ 00486f7c */
  local_30 = 0x4df4bfe4;
  if (((DAT_0095db68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db68), iVar2 != 0)) {
    FUN_00487028(&DAT_0095dc10,&local_40);
    __cxa_atexit(FUN_004870d8,&DAT_0095dc10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095db68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00387028 | FUN_00487028 */

void FUN_00487028(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003870d8 | FUN_004870d8 */

void FUN_004870d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003870e8 | FUN_004870e8 */

void FUN_004870e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x93de57d4d91d391;
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4d91d391;
  }
  return;
}


/* ELF VA 0x0038712c | FUN_0048712c */

void FUN_0048712c(void)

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
  uStack_68 = 0x1fe5803b5021b89c;
  local_70 = 0x5398963c4a2abfaa;
  uStack_58 = 0x10b184270520b398;
  uStack_60 = 0x4e5df334021b69e;
  uStack_48 = 0x520bf85;
  local_50 = 0x53b78a310536b299;
  uStack_3c = 0x2536bc9e1cadc530;
  uStack_44 = 0x12a88025;
  uStack_40 = 0x4b2cb998;
  if (((DAT_0095db80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db80), iVar2 != 0)) {
    FUN_00487214(&DAT_0095dd78,&local_70);
    __cxa_atexit(FUN_00487404,&DAT_0095dd78,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00487274 with catch @ 004871e0 */
    FUN_00850a04(&DAT_0095db80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00387214 | FUN_00487214 */

void FUN_00487214(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00487264 to 00587273 has its CatchHandler @ 004872a0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00487274 to 005872cb has its CatchHandler @ 004871e0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00487264 with catch @ 004872a0 */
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
  return;
}


/* ELF VA 0x00387404 | FUN_00487404 */

void FUN_00487404(undefined8 *param_1)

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


/* ELF VA 0x0038741c | FUN_0048741c */

void FUN_0048741c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb2cb6e069f8eed82;
  local_60 = 0xfdfe6a029480edaa;
  uStack_48 = 0xb98639539f8ae998;
  uStack_50 = 0xbcc53919decfee9e;
  uStack_38 = 0xbec27e0c97cffc83;
  local_40 = 0xa9c66b49d79ca0d1;
  local_30 = 0x8588;
  if (((DAT_0095db98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095db98), iVar2 != 0)) {
    FUN_00487504(&DAT_0095dd00,&local_60);
    __cxa_atexit(FUN_004876a4,&DAT_0095dd00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095db98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00387504 | FUN_00487504 */

void FUN_00487504(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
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
                    /* catch() { ... } // from try @ 00487604 with catch @ 00487578 */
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
                    /* try { // try from 004875f4 to 00587603 has its CatchHandler @ 00487630 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00487604 to 0058765b has its CatchHandler @ 00487578 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004875f4 with catch @ 00487630 */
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
  return;
}


/* ELF VA 0x003876a4 | FUN_004876a4 */

void FUN_004876a4(undefined8 *param_1)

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


/* ELF VA 0x003876bc | FUN_004876bc */

void FUN_004876bc(void)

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
  uStack_48 = 0xe0b500250a;
  local_50 = 0x159cd4eaae1c2338;
  uStack_3b = 0x81b1566b1754e1c3;
  uStack_43 = 0x15adcb;
  uStack_40 = 0xe4ad1a2a05;
  if (((DAT_0095dbb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dbb0), iVar2 != 0)) {
    FUN_0048779c(&DAT_0095dc92,&local_50);
    __cxa_atexit(FUN_00487894,&DAT_0095dc92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095dbb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038779c | FUN_0048779c */

void FUN_0048779c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00387894 | FUN_00487894 */

void FUN_00487894(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003878a8 | FUN_004878a8 */

void FUN_004878a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x81;
    param_1[2] = param_1[2] ^ 0x35c1a781c1734b63;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc1734b63;
  }
  return;
}


/* ELF VA 0x0038790c | FUN_0048790c */

void FUN_0048790c(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00487918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}


/* ELF VA 0x0038791c | _INIT_35 */

void _INIT_35(void)

{
                    /* try { // try from 0048792c to 0058793b has its CatchHandler @ 00487968 */
  __cxa_atexit(FUN_00828d70,&DAT_0095dcd8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0038793c | _INIT_36 */

void _INIT_36(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0048792c with catch @ 00487968 */
  if (((DAT_0095ddd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ddd8), iVar2 != 0)) {
    if (((DAT_0095de88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095de88), iVar2 != 0)) {
      uVar3 = FUN_004952bc(&uStack_3c);
      FUN_00495458();
      DAT_0095de80 = uVar3;
      FUN_00850a04(&DAT_0095de88);
    }
    DAT_0095ddb8 = DAT_0095de80;
    if (((DAT_0095deb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095deb8), iVar2 != 0)) {
      FUN_004954a0(&uStack_3b);
      DAT_0095deb0 = FUN_0049558c();
      FUN_00850a04(&DAT_0095deb8);
    }
    DAT_0095ddc0 = DAT_0095deb0;
    if (((DAT_0095dee8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dee8), iVar2 != 0)) {
      FUN_0049566c(&uStack_3a);
      DAT_0095dee0 = FUN_0032d38c();
      FUN_00850a04(&DAT_0095dee8);
    }
    DAT_0095ddc8 = DAT_0095dee0;
    if (((DAT_0095df18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095df18), iVar2 != 0)) {
      uVar3 = FUN_00495750(&uStack_39);
      FUN_00495458();
      DAT_0095df10 = uVar3;
      FUN_00850a04(&DAT_0095df18);
    }
    DAT_0095ddd0 = DAT_0095df10;
    FUN_00850a04(&DAT_0095ddd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00387b64 | FUN_00487b64 */

void FUN_00487b64(undefined8 *param_1)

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


/* ELF VA 0x00387bbc | FUN_00487bbc */

void FUN_00487bbc(long param_1)

{
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  FUN_00828d70(param_1 + 4);
  return;
}


/* ELF VA 0x00387bf4 | FUN_00487bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487bf4(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  ulong uVar10;
  long lVar11;
  size_t __n;
  undefined8 uVar12;
  ulong *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  byte *pbVar19;
  void *pvVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong local_68;
  byte *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar10 = FUN_0032f36c(param_1,1);
    if ((uVar10 & 1) != 0) {
                    /* catch() { ... } // from try @ 00487cd4 with catch @ 00487c40 */
      if (*(long *)(lVar5 + 0x28) == local_58) {
        FUN_00642944();
        return;
      }
      goto LAB_004883b4;
    }
    lVar11 = FUN_00376c98(DAT_0095ffd8);
    if (*(int *)(lVar11 + 0xc) == 0) {
                    /* try { // try from 00487cc4 to 00587cd3 has its CatchHandler @ 00487d00 */
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 00487cd4 to 00587d2b has its CatchHandler @ 00487c40 */
                    /* WARNING: Could not recover jumptable at 0x00487cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_0095dde0)(param_1);
        return;
      }
      goto LAB_004883b4;
    }
    __n = strlen(param_1);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00488338 with catch @ 004882a0 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_70);
      }
      goto LAB_004883b4;
    }
    if (__n < 0x17) {
      pbVar19 = (byte *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00487d14;
    }
    else {
                    /* catch() { ... } // from try @ 00487cc4 with catch @ 00487d00 */
      pbVar19 = (byte *)FUN_0086ab34((__n | 0xf) + 1);
      local_70 = (__n | 0xf) + 2;
      local_68 = __n;
      local_60 = pbVar19;
LAB_00487d14:
      memcpy(pbVar19,param_1,__n);
    }
    pbVar19[__n] = 0;
    pbVar19 = (byte *)((ulong)&local_70 | 1);
    uVar10 = local_70 >> 1 & 0x7f;
    pbVar3 = pbVar19;
    if ((local_70 & 1) != 0) {
      uVar10 = local_68;
      pbVar3 = local_60;
    }
    pbVar14 = pbVar3;
    if (uVar10 != 0) {
      pbVar1 = pbVar3 + uVar10;
      pbVar15 = pbVar3;
      do {
        if ((4 < *pbVar15 - 9) && (pbVar14 = pbVar15, *pbVar15 != 0x20)) break;
        uVar10 = uVar10 - 1;
        pbVar15 = pbVar15 + 1;
        pbVar14 = pbVar1;
      } while (uVar10 != 0);
    }
    FUN_00825f70(&local_70,0,(long)pbVar14 - (long)pbVar3);
    uVar10 = local_70 >> 1 & 0x7f;
    pbVar3 = pbVar19;
    if ((local_70 & 1) != 0) {
      uVar10 = local_68;
      pbVar3 = local_60;
    }
    pbVar14 = pbVar3 + uVar10;
    pbVar15 = pbVar14;
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      if ((4 < pbVar3[uVar10 - 1] - 9) && (pbVar3[uVar10 - 1] != 0x20)) {
        pbVar15 = pbVar3 + uVar10;
        break;
      }
      pbVar15 = pbVar3;
    }
    FUN_00825f70(&local_70,(long)pbVar15 - (long)pbVar3,(long)pbVar14 - (long)pbVar15);
    auVar21 = _DAT_00160900;
    auVar9 = _DAT_0015f420;
    auVar8 = _DAT_0015cde0;
    uVar10 = (ulong)((byte)local_70 >> 1);
    if ((local_70 & 1) != 0) {
      uVar10 = local_68;
    }
    if (uVar10 != 0) {
      pbVar3 = pbVar19;
      if ((local_70 & 1) != 0) {
        pbVar3 = local_60;
      }
      pbVar14 = pbVar3;
      if (uVar10 < 8) {
LAB_00487f98:
        do {
          bVar4 = *pbVar14;
          bVar2 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            bVar2 = bVar4;
          }
          pbVar15 = pbVar14 + 1;
          *pbVar14 = bVar2;
          pbVar14 = pbVar15;
        } while (pbVar15 != pbVar3 + uVar10);
      }
      else if (uVar10 < 0x20) {
        uVar16 = 0;
LAB_00487f2c:
        auVar8 = _DAT_00161e90;
        auVar9 = _DAT_0015f420;
        uVar18 = uVar10 & 0xfffffffffffffff8;
        pbVar14 = pbVar3 + uVar18;
        lVar11 = uVar16 - uVar18;
        puVar13 = (ulong *)(pbVar3 + uVar16);
        do {
          uVar16 = *puVar13;
          lVar11 = lVar11 + 8;
          auVar21._12_4_ = 0xffffff07;
          auVar21._0_12_ = auVar8;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = uVar16;
          auVar21 = a64_TBL(ZEXT816(0),auVar22,auVar21);
          auVar24._8_8_ = 0;
          auVar24._0_8_ = uVar16;
          auVar23 = a64_TBL(ZEXT816(0),auVar24,auVar9);
                    /* catch() { ... } // from try @ 0048800c with catch @ 00487f78 */
          *puVar13 = uVar16 ^ (uVar16 ^ (uVar16 | 0x2020202020202020)) &
                              CONCAT17(-(auVar21._12_4_ - 0x41U < 0x1a),
                                       CONCAT16(-(auVar21._8_4_ - 0x41U < 0x1a),
                                                CONCAT15(-(auVar21._4_4_ - 0x41U < 0x1a),
                                                         CONCAT14(-(auVar21._0_4_ - 0x41U < 0x1a),
                                                                  CONCAT13(-(auVar23._12_4_ - 0x41U
                                                                            < 0x1a),CONCAT12(-(
                                                  auVar23._8_4_ - 0x41U < 0x1a),
                                                  CONCAT11(-(auVar23._4_4_ - 0x41U < 0x1a),
                                                           -(auVar23._0_4_ - 0x41U < 0x1a))))))));
          puVar13 = puVar13 + 1;
        } while (lVar11 != 0);
        if (uVar10 != uVar18) goto LAB_00487f98;
      }
      else {
        uVar16 = uVar10 & 0xffffffffffffffe0;
        auVar7._12_4_ = _UNK_00161e9c;
        auVar7._0_12_ = _DAT_00161e90;
        auVar23._12_4_ = _UNK_00161e9c;
        auVar23._0_12_ = _DAT_00161e90;
        pauVar17 = (undefined1 (*) [16])(pbVar3 + 0x10);
        uVar18 = uVar16;
        do {
          auVar22 = pauVar17[-1];
          auVar24 = *pauVar17;
          uVar18 = uVar18 - 0x20;
          auVar25._12_4_ = 0xffffff0f;
          auVar25._0_12_ = auVar8;
          auVar25 = a64_TBL(ZEXT816(0),auVar22,auVar25);
          auVar27 = a64_TBL(ZEXT816(0),auVar22,auVar21);
          auVar28 = a64_TBL(ZEXT816(0),auVar22,auVar23);
          auVar29 = a64_TBL(ZEXT816(0),auVar22,auVar9);
          auVar30._12_4_ = 0xffffff0f;
          auVar30._0_12_ = auVar8;
          auVar30 = a64_TBL(ZEXT816(0),auVar24,auVar30);
          auVar31 = a64_TBL(ZEXT816(0),auVar24,auVar21);
          auVar32 = a64_TBL(ZEXT816(0),auVar24,auVar7);
          auVar33 = a64_TBL(ZEXT816(0),auVar24,auVar9);
          auVar26[1] = -(auVar29._4_4_ - 0x41U < 0x1a);
          auVar26[0] = -(auVar29._0_4_ - 0x41U < 0x1a);
          auVar26[2] = -(auVar29._8_4_ - 0x41U < 0x1a);
          auVar26[3] = -(auVar29._12_4_ - 0x41U < 0x1a);
          auVar26[4] = -(auVar28._0_4_ - 0x41U < 0x1a);
          auVar26[5] = -(auVar28._4_4_ - 0x41U < 0x1a);
          auVar26[6] = -(auVar28._8_4_ - 0x41U < 0x1a);
          auVar26[7] = -(auVar28._12_4_ - 0x41U < 0x1a);
          auVar26[8] = -(auVar27._0_4_ - 0x41U < 0x1a);
          auVar26[9] = -(auVar27._4_4_ - 0x41U < 0x1a);
          auVar26[10] = -(auVar27._8_4_ - 0x41U < 0x1a);
          auVar26[0xb] = -(auVar27._12_4_ - 0x41U < 0x1a);
          auVar26[0xc] = -(auVar25._0_4_ - 0x41U < 0x1a);
          auVar26[0xd] = -(auVar25._4_4_ - 0x41U < 0x1a);
          auVar26[0xe] = -(auVar25._8_4_ - 0x41U < 0x1a);
          auVar26[0xf] = -(auVar25._12_4_ - 0x41U < 0x1a);
          auVar27._0_8_ = auVar22._0_8_ | 0x2020202020202020;
          auVar27[8] = auVar22[8] | 0x20;
          auVar27[9] = auVar22[9] | 0x20;
          auVar27[10] = auVar22[10] | 0x20;
          auVar27[0xb] = auVar22[0xb] | 0x20;
          auVar27[0xc] = auVar22[0xc] | 0x20;
          auVar27[0xd] = auVar22[0xd] | 0x20;
          auVar27[0xe] = auVar22[0xe] | 0x20;
          auVar27[0xf] = auVar22[0xf] | 0x20;
          auVar28[1] = -(auVar33._4_4_ - 0x41U < 0x1a);
          auVar28[0] = -(auVar33._0_4_ - 0x41U < 0x1a);
          auVar28[2] = -(auVar33._8_4_ - 0x41U < 0x1a);
          auVar28[3] = -(auVar33._12_4_ - 0x41U < 0x1a);
          auVar28[4] = -(auVar32._0_4_ - 0x41U < 0x1a);
          auVar28[5] = -(auVar32._4_4_ - 0x41U < 0x1a);
          auVar28[6] = -(auVar32._8_4_ - 0x41U < 0x1a);
          auVar28[7] = -(auVar32._12_4_ - 0x41U < 0x1a);
          auVar28[8] = -(auVar31._0_4_ - 0x41U < 0x1a);
          auVar28[9] = -(auVar31._4_4_ - 0x41U < 0x1a);
          auVar28[10] = -(auVar31._8_4_ - 0x41U < 0x1a);
          auVar28[0xb] = -(auVar31._12_4_ - 0x41U < 0x1a);
          auVar28[0xc] = -(auVar30._0_4_ - 0x41U < 0x1a);
          auVar28[0xd] = -(auVar30._4_4_ - 0x41U < 0x1a);
          auVar28[0xe] = -(auVar30._8_4_ - 0x41U < 0x1a);
          auVar28[0xf] = -(auVar30._12_4_ - 0x41U < 0x1a);
          auVar29._0_8_ = auVar24._0_8_ | 0x2020202020202020;
          auVar29[8] = auVar24[8] | 0x20;
          auVar29[9] = auVar24[9] | 0x20;
          auVar29[10] = auVar24[10] | 0x20;
          auVar29[0xb] = auVar24[0xb] | 0x20;
          auVar29[0xc] = auVar24[0xc] | 0x20;
          auVar29[0xd] = auVar24[0xd] | 0x20;
          auVar29[0xe] = auVar24[0xe] | 0x20;
          auVar29[0xf] = auVar24[0xf] | 0x20;
          auVar22 = auVar22 ^ (auVar22 ^ auVar27) & auVar26;
          auVar24 = auVar24 ^ (auVar24 ^ auVar29) & auVar28;
          *(long *)(pauVar17[-1] + 8) = auVar22._8_8_;
          *(long *)pauVar17[-1] = auVar22._0_8_;
          *(long *)(*pauVar17 + 8) = auVar24._8_8_;
          *(long *)*pauVar17 = auVar24._0_8_;
          pauVar17 = pauVar17 + 2;
        } while (uVar18 != 0);
        if (uVar10 != uVar16) {
          if ((uVar10 & 0x18) == 0) {
            pbVar14 = pbVar3 + uVar16;
            goto LAB_00487f98;
          }
          goto LAB_00487f2c;
        }
      }
      local_90 = 0;
      uStack_88 = 0;
      local_80 = (void *)0x0;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      uVar10 = FUN_00825c04(&local_70,0x20,0);
      if (uVar10 == 0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 00487ffc with catch @ 00488038 */
        FUN_00826250(&local_90,&local_70);
      }
      else {
        pbVar3 = pbVar19;
        uVar18 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          pbVar3 = local_60;
          uVar18 = local_68;
        }
                    /* try { // try from 00487ffc to 0058800b has its CatchHandler @ 00488038 */
        if (uVar10 <= uVar18) {
          uVar18 = uVar10;
        }
                    /* try { // try from 0048800c to 00588063 has its CatchHandler @ 00487f78 */
        if (0xffffffffffffffef < uVar18) {
          if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_004883b4;
        }
        if (uVar18 < 0x17) {
          pvVar20 = (void *)((ulong)&local_d0 | 1);
          local_d0 = CONCAT71(local_d0._1_7_,(char)((int)uVar18 << 1));
          if (uVar18 != 0) goto LAB_00488060;
        }
        else {
          uVar16 = (uVar18 | 0xf) + 1;
          pvVar20 = (void *)FUN_0086ab34(uVar16);
          local_d0 = uVar16 | 1;
          uStack_c8 = uVar18;
          local_c0 = pvVar20;
LAB_00488060:
          memmove(pvVar20,pbVar3,uVar18);
        }
        *(undefined1 *)((long)pvVar20 + uVar18) = 0;
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        uStack_88 = uStack_c8;
        local_90 = local_d0;
        local_80 = local_c0;
        uVar18 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          uVar18 = local_68;
        }
        uVar16 = uVar18 - uVar10;
        if (uVar18 < uVar10) {
          if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_d0);
          }
          goto LAB_004883b4;
        }
        if ((local_70 & 1) != 0) {
          pbVar19 = local_60;
        }
        if (0xffffffffffffffef < uVar16) {
          if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_004883b4;
        }
        if (uVar16 < 0x17) {
          pvVar20 = (void *)((ulong)&local_d0 | 1);
          local_d0 = CONCAT71(local_d0._1_7_,(char)((int)uVar16 << 1));
          if (uVar18 != uVar10) goto LAB_00488108;
        }
        else {
          uVar18 = (uVar16 | 0xf) + 1;
          pvVar20 = (void *)FUN_0086ab34(uVar18);
          local_d0 = uVar18 | 1;
          uStack_c8 = uVar16;
          local_c0 = pvVar20;
LAB_00488108:
          memmove(pvVar20,pbVar19 + uVar10,uVar16);
        }
        *(undefined1 *)((long)pvVar20 + uVar16) = 0;
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        uStack_a8 = uStack_c8;
        local_b0 = local_d0;
        local_a0 = local_c0;
      }
      lVar11 = FUN_00373174(&DAT_0094ae50,&local_90);
      if (lVar11 == 0) {
        (*DAT_0095dde0)(param_1);
      }
      else {
        uVar10 = local_b0 >> 1 & 0x7f;
        if ((local_b0 & 1) != 0) {
          uVar10 = uStack_a8;
        }
        if (uVar10 == 0) {
          FUN_002c318c(local_e8,&DAT_0016f83a);
        }
        else {
          uVar12 = FUN_00488418();
          FUN_0081c2fc(local_e8,uVar12,&local_b0);
        }
        uVar10 = (ulong)(*(byte *)(lVar11 + 0x28) >> 1);
        lVar6 = lVar11 + 0x29;
        if ((*(byte *)(lVar11 + 0x28) & 1) != 0) {
          uVar10 = *(ulong *)(lVar11 + 0x30);
          lVar6 = *(long *)(lVar11 + 0x38);
        }
        puVar13 = (ulong *)FUN_0081bd2c(local_e8,0,lVar6,uVar10);
        local_c0 = (void *)puVar13[2];
        uStack_c8 = puVar13[1];
        local_d0 = *puVar13;
        puVar13[1] = 0;
        puVar13[2] = 0;
        *puVar13 = 0;
        if ((local_e8[0] & 1) != 0) {
          free(local_d8);
        }
        pvVar20 = (void *)((ulong)&local_d0 | 1);
        if ((local_d0 & 1) != 0) {
          pvVar20 = local_c0;
        }
        (*DAT_0095dde0)(pvVar20);
        FUN_003fb32c();
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
    }
    if (((byte)local_70 & 1) != 0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_004883b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003883b8 | FUN_004883b8 */

void FUN_004883b8(undefined8 *param_1,byte *param_2,undefined8 param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  puVar3 = (undefined8 *)FUN_0081bd2c(param_3,0,pbVar2,uVar1);
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  uVar4 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  puVar3[2] = 0;
  return;
}


/* ELF VA 0x00388418 | FUN_00488418 */

undefined2 * FUN_00488418(void)

{
  int iVar1;
  
  if (((DAT_0095e2e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e2e8), iVar1 != 0)) {
    FUN_0049583c();
    if (DAT_0095e01e != '\0') {
      DAT_0095e01e = '\0';
      DAT_0095e01c._0_1_ = (byte)DAT_0095e01c ^ 0x9f;
      DAT_0095e01c._1_1_ = DAT_0095e01c._1_1_ ^ 0xf3;
    }
    DAT_0095e2e0 = &DAT_0095e01c;
    FUN_00850a04(&DAT_0095e2e8);
    return DAT_0095e2e0;
  }
  return DAT_0095e2e0;
}


/* ELF VA 0x003884b0 | FUN_004884b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004884b0(long param_1)

{
  byte *pbVar1;
  byte bVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  size_t __n;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong *puVar17;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  char *__s;
  byte *pbVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  byte local_d0 [16];
  void *local_c0;
  byte local_b8;
  undefined7 uStack_b7;
  ulong uStack_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong local_58;
  byte *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((param_1 != 0) &&
     ((uVar10 = FUN_006424dc(), (uVar10 & 1) == 0 ||
      ((*(char *)(param_1 + 0x5d) != '\0' && (*(int *)(param_1 + 0x68) != 0)))))) {
    if (((DAT_0095e300 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0095e300), iVar9 != 0)) {
      FUN_004958cc();
      DAT_0095e2f8 = FUN_00495954(&DAT_0095e070);
      FUN_00850a04(&DAT_0095e300);
    }
    lVar11 = FUN_007a715c(DAT_0095e2f8);
    if (*(char *)(lVar11 + param_1) == '\0') {
      if (((DAT_0095e330 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0095e330), iVar9 != 0)) {
        FUN_00495a78();
        DAT_0095e328 = FUN_00495b00(&DAT_0095e080);
        FUN_00850a04(&DAT_0095e330);
      }
      lVar11 = FUN_007a715c(DAT_0095e328);
      __s = *(char **)(lVar11 + param_1);
    }
    else if (((DAT_0095e318 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0095e318), iVar9 != 0)) {
      FUN_004959a4();
      DAT_0095e310 = FUN_00495a2c(&DAT_0095e078);
      FUN_00850a04(&DAT_0095e318);
      lVar11 = FUN_007a715c(DAT_0095e310);
      __s = (char *)(lVar11 + param_1);
    }
    else {
      lVar11 = FUN_007a715c(DAT_0095e310);
      __s = (char *)(lVar11 + param_1);
    }
                    /* catch() { ... } // from try @ 00488600 with catch @ 0048856c */
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      uVar10 = FUN_00525724(__s);
      uVar12 = FUN_0032f36c(__s,1);
      if ((uVar12 & 1) == 0) {
        lVar11 = FUN_00376c98(DAT_0095ffd8);
        if (*(int *)(lVar11 + 0xc) == 0) {
          if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004885f0 with catch @ 0048862c */
                    /* WARNING: Could not recover jumptable at 0x00488640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_0095dde8)(param_1);
            return;
          }
          goto LAB_00488ca0;
        }
        __n = strlen(__s);
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_60);
          }
          goto LAB_00488ca0;
        }
                    /* try { // try from 004885f0 to 005885ff has its CatchHandler @ 0048862c */
        if (__n < 0x17) {
          pbVar20 = (byte *)((ulong)&local_60 | 1);
                    /* try { // try from 00488600 to 00588657 has its CatchHandler @ 0048856c */
          local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
          if (__n != 0) goto LAB_00488660;
        }
        else {
          pbVar20 = (byte *)FUN_0086ab34((__n | 0xf) + 1);
          local_60 = (__n | 0xf) + 2;
          local_58 = __n;
          local_50 = pbVar20;
LAB_00488660:
          memmove(pbVar20,__s,__n);
        }
        pbVar20[__n] = 0;
        pbVar20 = (byte *)((ulong)&local_60 | 1);
        uVar10 = local_60 >> 1 & 0x7f;
        pbVar15 = pbVar20;
        if ((local_60 & 1) != 0) {
          uVar10 = local_58;
          pbVar15 = local_50;
        }
        pbVar16 = pbVar15;
        if (uVar10 != 0) {
          pbVar1 = pbVar15 + uVar10;
          pbVar14 = pbVar15;
          do {
            if ((4 < *pbVar14 - 9) && (pbVar16 = pbVar14, *pbVar14 != 0x20)) break;
            uVar10 = uVar10 - 1;
            pbVar14 = pbVar14 + 1;
            pbVar16 = pbVar1;
          } while (uVar10 != 0);
        }
        FUN_00825f70(&local_60,0,(long)pbVar16 - (long)pbVar15);
        uVar10 = local_60 >> 1 & 0x7f;
        pbVar15 = pbVar20;
        if ((local_60 & 1) != 0) {
          uVar10 = local_58;
          pbVar15 = local_50;
        }
        pbVar16 = pbVar15 + uVar10;
        pbVar14 = pbVar16;
        for (; uVar10 != 0; uVar10 = uVar10 - 1) {
          if ((4 < pbVar15[uVar10 - 1] - 9) && (pbVar15[uVar10 - 1] != 0x20)) {
            pbVar14 = pbVar15 + uVar10;
            break;
          }
          pbVar14 = pbVar15;
        }
        FUN_00825f70(&local_60,(long)pbVar14 - (long)pbVar15,(long)pbVar16 - (long)pbVar14);
        auVar21 = _DAT_00160900;
        auVar8 = _DAT_0015f420;
        auVar7 = _DAT_0015cde0;
        uVar10 = (ulong)((byte)local_60 >> 1);
        if ((local_60 & 1) != 0) {
          uVar10 = local_58;
        }
        if (uVar10 != 0) {
          if ((local_60 & 1) != 0) {
            pbVar20 = local_50;
          }
          pbVar15 = pbVar20;
          if (uVar10 < 8) {
LAB_004888e4:
            do {
              bVar4 = *pbVar15;
              bVar2 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                bVar2 = bVar4;
              }
              pbVar16 = pbVar15 + 1;
              *pbVar15 = bVar2;
              pbVar15 = pbVar16;
            } while (pbVar16 != pbVar20 + uVar10);
          }
          else if (uVar10 < 0x20) {
            uVar18 = 0;
LAB_00488878:
            auVar7 = _DAT_00161e90;
            auVar8 = _DAT_0015f420;
            uVar12 = uVar10 & 0xfffffffffffffff8;
            pbVar15 = pbVar20 + uVar12;
            lVar11 = uVar18 - uVar12;
            puVar17 = (ulong *)(pbVar20 + uVar18);
            do {
              uVar18 = *puVar17;
              lVar11 = lVar11 + 8;
              auVar21._12_4_ = 0xffffff07;
              auVar21._0_12_ = auVar7;
              auVar22._8_8_ = 0;
              auVar22._0_8_ = uVar18;
              auVar21 = a64_TBL(ZEXT816(0),auVar22,auVar21);
              auVar24._8_8_ = 0;
              auVar24._0_8_ = uVar18;
              auVar23 = a64_TBL(ZEXT816(0),auVar24,auVar8);
              *puVar17 = uVar18 ^ (uVar18 ^ (uVar18 | 0x2020202020202020)) &
                                  CONCAT17(-(auVar21._12_4_ - 0x41U < 0x1a),
                                           CONCAT16(-(auVar21._8_4_ - 0x41U < 0x1a),
                                                    CONCAT15(-(auVar21._4_4_ - 0x41U < 0x1a),
                                                             CONCAT14(-(auVar21._0_4_ - 0x41U < 0x1a
                                                                       ),CONCAT13(-(auVar23._12_4_ -
                                                                                    0x41U < 0x1a),
                                                                                  CONCAT12(-(auVar23
                                                  ._8_4_ - 0x41U < 0x1a),
                                                  CONCAT11(-(auVar23._4_4_ - 0x41U < 0x1a),
                                                           -(auVar23._0_4_ - 0x41U < 0x1a))))))));
              puVar17 = puVar17 + 1;
            } while (lVar11 != 0);
                    /* catch() { ... } // from try @ 0048896c with catch @ 004888d8 */
            if (uVar10 != uVar12) goto LAB_004888e4;
          }
          else {
            uVar18 = uVar10 & 0xffffffffffffffe0;
            auVar6._12_4_ = _UNK_00161e9c;
            auVar6._0_12_ = _DAT_00161e90;
            auVar23._12_4_ = _UNK_00161e9c;
            auVar23._0_12_ = _DAT_00161e90;
            pauVar19 = (undefined1 (*) [16])(pbVar20 + 0x10);
            uVar12 = uVar18;
            do {
              auVar22 = pauVar19[-1];
              auVar24 = *pauVar19;
              uVar12 = uVar12 - 0x20;
              auVar25._12_4_ = 0xffffff0f;
              auVar25._0_12_ = auVar7;
              auVar25 = a64_TBL(ZEXT816(0),auVar22,auVar25);
              auVar27 = a64_TBL(ZEXT816(0),auVar22,auVar21);
              auVar28 = a64_TBL(ZEXT816(0),auVar22,auVar23);
              auVar29 = a64_TBL(ZEXT816(0),auVar22,auVar8);
              auVar30._12_4_ = 0xffffff0f;
              auVar30._0_12_ = auVar7;
              auVar30 = a64_TBL(ZEXT816(0),auVar24,auVar30);
              auVar31 = a64_TBL(ZEXT816(0),auVar24,auVar21);
              auVar32 = a64_TBL(ZEXT816(0),auVar24,auVar6);
              auVar33 = a64_TBL(ZEXT816(0),auVar24,auVar8);
              auVar26[1] = -(auVar29._4_4_ - 0x41U < 0x1a);
              auVar26[0] = -(auVar29._0_4_ - 0x41U < 0x1a);
              auVar26[2] = -(auVar29._8_4_ - 0x41U < 0x1a);
              auVar26[3] = -(auVar29._12_4_ - 0x41U < 0x1a);
              auVar26[4] = -(auVar28._0_4_ - 0x41U < 0x1a);
              auVar26[5] = -(auVar28._4_4_ - 0x41U < 0x1a);
              auVar26[6] = -(auVar28._8_4_ - 0x41U < 0x1a);
              auVar26[7] = -(auVar28._12_4_ - 0x41U < 0x1a);
              auVar26[8] = -(auVar27._0_4_ - 0x41U < 0x1a);
              auVar26[9] = -(auVar27._4_4_ - 0x41U < 0x1a);
              auVar26[10] = -(auVar27._8_4_ - 0x41U < 0x1a);
              auVar26[0xb] = -(auVar27._12_4_ - 0x41U < 0x1a);
              auVar26[0xc] = -(auVar25._0_4_ - 0x41U < 0x1a);
              auVar26[0xd] = -(auVar25._4_4_ - 0x41U < 0x1a);
              auVar26[0xe] = -(auVar25._8_4_ - 0x41U < 0x1a);
              auVar26[0xf] = -(auVar25._12_4_ - 0x41U < 0x1a);
              auVar27._0_8_ = auVar22._0_8_ | 0x2020202020202020;
              auVar27[8] = auVar22[8] | 0x20;
              auVar27[9] = auVar22[9] | 0x20;
              auVar27[10] = auVar22[10] | 0x20;
              auVar27[0xb] = auVar22[0xb] | 0x20;
              auVar27[0xc] = auVar22[0xc] | 0x20;
              auVar27[0xd] = auVar22[0xd] | 0x20;
              auVar27[0xe] = auVar22[0xe] | 0x20;
              auVar27[0xf] = auVar22[0xf] | 0x20;
              auVar28[1] = -(auVar33._4_4_ - 0x41U < 0x1a);
              auVar28[0] = -(auVar33._0_4_ - 0x41U < 0x1a);
              auVar28[2] = -(auVar33._8_4_ - 0x41U < 0x1a);
              auVar28[3] = -(auVar33._12_4_ - 0x41U < 0x1a);
              auVar28[4] = -(auVar32._0_4_ - 0x41U < 0x1a);
              auVar28[5] = -(auVar32._4_4_ - 0x41U < 0x1a);
              auVar28[6] = -(auVar32._8_4_ - 0x41U < 0x1a);
              auVar28[7] = -(auVar32._12_4_ - 0x41U < 0x1a);
              auVar28[8] = -(auVar31._0_4_ - 0x41U < 0x1a);
              auVar28[9] = -(auVar31._4_4_ - 0x41U < 0x1a);
              auVar28[10] = -(auVar31._8_4_ - 0x41U < 0x1a);
              auVar28[0xb] = -(auVar31._12_4_ - 0x41U < 0x1a);
              auVar28[0xc] = -(auVar30._0_4_ - 0x41U < 0x1a);
              auVar28[0xd] = -(auVar30._4_4_ - 0x41U < 0x1a);
              auVar28[0xe] = -(auVar30._8_4_ - 0x41U < 0x1a);
              auVar28[0xf] = -(auVar30._12_4_ - 0x41U < 0x1a);
              auVar29._0_8_ = auVar24._0_8_ | 0x2020202020202020;
              auVar29[8] = auVar24[8] | 0x20;
              auVar29[9] = auVar24[9] | 0x20;
              auVar29[10] = auVar24[10] | 0x20;
              auVar29[0xb] = auVar24[0xb] | 0x20;
              auVar29[0xc] = auVar24[0xc] | 0x20;
              auVar29[0xd] = auVar24[0xd] | 0x20;
              auVar29[0xe] = auVar24[0xe] | 0x20;
              auVar29[0xf] = auVar24[0xf] | 0x20;
              auVar22 = auVar22 ^ (auVar22 ^ auVar27) & auVar26;
              auVar24 = auVar24 ^ (auVar24 ^ auVar29) & auVar28;
              *(long *)(pauVar19[-1] + 8) = auVar22._8_8_;
              *(long *)pauVar19[-1] = auVar22._0_8_;
              *(long *)(*pauVar19 + 8) = auVar24._8_8_;
              *(long *)*pauVar19 = auVar24._0_8_;
              pauVar19 = pauVar19 + 2;
            } while (uVar12 != 0);
            if (uVar10 != uVar18) {
              if ((uVar10 & 0x18) == 0) {
                pbVar15 = pbVar20 + uVar18;
                goto LAB_004888e4;
              }
              goto LAB_00488878;
            }
          }
          local_80 = 0;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          lVar11 = FUN_00825c04(&local_60,0x20,0);
          if (lVar11 == -1) {
            FUN_00826250(&local_80,&local_60);
          }
          else {
            FUN_00446460(&local_b8,&local_60,0,lVar11);
            if ((local_80 & 1) != 0) {
              free(local_70);
            }
            local_80 = CONCAT71(uStack_b7,local_b8);
                    /* try { // try from 0048895c to 0058896b has its CatchHandler @ 00488998 */
            uStack_78 = uStack_b0;
            local_70 = local_a8;
                    /* try { // try from 0048896c to 005889c3 has its CatchHandler @ 004888d8 */
            FUN_00446460(&local_b8,&local_60,lVar11,0xffffffffffffffff);
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            local_a0 = CONCAT71(uStack_b7,local_b8);
            uStack_98 = uStack_b0;
                    /* catch() { ... } // from try @ 0048895c with catch @ 00488998 */
            local_90 = local_a8;
          }
          lVar11 = FUN_00373174(&DAT_0094ae50,&local_80);
          if (lVar11 == 0) {
            (*DAT_0095dde8)(param_1);
          }
          else {
            uVar10 = local_a0 >> 1 & 0x7f;
            if ((local_a0 & 1) != 0) {
              uVar10 = uStack_98;
            }
            if (uVar10 == 0) {
              FUN_002c318c(local_d0,&DAT_0016f83a);
            }
            else {
              uVar13 = FUN_00488ca4();
              FUN_0081c2fc(local_d0,uVar13,&local_a0);
            }
            FUN_004883b8(&local_b8,lVar11 + 0x28,local_d0);
            if ((local_d0[0] & 1) != 0) {
              free(local_c0);
            }
            pvVar3 = (void *)((ulong)&local_b8 | 1);
            if ((local_b8 & 1) != 0) {
              pvVar3 = local_a8;
            }
            FUN_0032ed6c(pvVar3);
            FUN_003fb32c();
            if ((local_b8 & 1) != 0) {
              free(local_a8);
            }
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        if (((byte)local_60 & 1) != 0) {
          free(local_50);
        }
      }
      else if ((uVar10 & 1) != 0) {
        if (*(long *)(lVar5 + 0x28) == local_48) {
          FUN_005270f0(param_1);
          return;
        }
        goto LAB_00488ca0;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
LAB_00488ca0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00388ca4 | FUN_00488ca4 */

undefined2 * FUN_00488ca4(void)

{
  int iVar1;
  
  if (((DAT_0095e348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e348), iVar1 != 0)) {
    FUN_00495b4c();
    if (DAT_0095e022 != '\0') {
      DAT_0095e022 = '\0';
      DAT_0095e020._0_1_ = (byte)DAT_0095e020 ^ 0x9f;
      DAT_0095e020._1_1_ = DAT_0095e020._1_1_ ^ 0xed;
    }
    DAT_0095e340 = &DAT_0095e020;
    FUN_00850a04(&DAT_0095e348);
    return DAT_0095e340;
  }
  return DAT_0095e340;
}


/* ELF VA 0x00388d3c | FUN_00488d3c */

void FUN_00488d3c(void)

{
  if (DAT_00943ef4 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00488d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0095ddf0)();
  return;
}

