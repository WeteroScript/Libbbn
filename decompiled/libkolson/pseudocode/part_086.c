/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0072c298 | FUN_0082c298 */

void FUN_0082c298(long *param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0082c2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,param_3,0);
  return;
}


/* ELF VA 0x0072c2b0 | FUN_0082c2b0 */

void FUN_0082c2b0(undefined8 *param_1)

{
                    /* try { // try from 0082c2d4 to 0092c2df has its CatchHandler @ 0082dd18 */
                    /* try { // try from 0082c2e0 to 0092c30b has its CatchHandler @ 0082dda4 */
  param_1[0xe] = &DAT_00879a78;
  *param_1 = &DAT_00879a50;
  param_1[1] = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  param_1[1] = &PTR_FUN_00879838;
  FUN_00845f84(param_1 + 2);
  FUN_00829674(param_1 + 0xe);
                    /* try { // try from 0082c324 to 0092c32f has its CatchHandler @ 0082dcfc */
  free(param_1);
  return;
}


/* ELF VA 0x0072c330 | FUN_0082c330 */

void FUN_0082c330(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 0082c364 to 0092c373 has its CatchHandler @ 0082def4 */
  puVar1[0xe] = &DAT_00879a78;
  *puVar1 = &DAT_00879a50;
  puVar1[1] = &PTR_FUN_008798b8;
  if ((*(byte *)(puVar1 + 9) & 1) != 0) {
    free((void *)puVar1[0xb]);
  }
                    /* try { // try from 0082c394 to 0092c39b has its CatchHandler @ 0082de5c */
  puVar1[1] = &PTR_FUN_00879838;
  FUN_00845f84(puVar1 + 2);
                    /* try { // try from 0082c39c to 0092c3ab has its CatchHandler @ 0082defc */
  FUN_00829674(puVar1 + 0xe);
  return;
}


/* ELF VA 0x0072c3b0 | FUN_0082c3b0 */

void FUN_0082c3b0(long *param_1)

{
  undefined8 *__ptr;
  
                    /* try { // try from 0082c3cc to 0092c3d3 has its CatchHandler @ 0082df20 */
  __ptr = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  __ptr[0xe] = &DAT_00879a78;
  *__ptr = &DAT_00879a50;
  __ptr[1] = &PTR_FUN_008798b8;
  if ((*(byte *)(__ptr + 9) & 1) != 0) {
    free((void *)__ptr[0xb]);
  }
  __ptr[1] = &PTR_FUN_00879838;
  FUN_00845f84(__ptr + 2);
  FUN_00829674(__ptr + 0xe);
                    /* try { // try from 0082c428 to 0092c42f has its CatchHandler @ 0082de04 */
                    /* try { // try from 0082c430 to 0092c4ff has its CatchHandler @ 0082c268 */
  free(__ptr);
  return;
}


/* ELF VA 0x0072c438 | FUN_0082c438 */

void FUN_0082c438(undefined8 *param_1)

{
  param_1[0xf] = &PTR_FUN_00879b50;
  *param_1 = &PTR_FUN_00879b28;
  param_1[2] = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  param_1[2] = &PTR_FUN_00879838;
  FUN_00845f84(param_1 + 3);
  FUN_00829674(param_1 + 0xf);
  free(param_1);
  return;
}


/* ELF VA 0x0072c4bc | FUN_0082c4bc */

void FUN_0082c4bc(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *puVar1 = &PTR_FUN_00879b28;
  puVar1[0xf] = &PTR_FUN_00879b50;
                    /* try { // try from 0082c500 to 0092c507 has its CatchHandler @ 0082ddf8 */
  puVar1[2] = &PTR_FUN_008798b8;
                    /* try { // try from 0082c508 to 0092c5db has its CatchHandler @ 0082c268 */
  if ((*(byte *)(puVar1 + 10) & 1) != 0) {
    free((void *)puVar1[0xc]);
  }
  puVar1[2] = &PTR_FUN_00879838;
  FUN_00845f84(puVar1 + 3);
  FUN_00829674(puVar1 + 0xf);
  return;
}


/* ELF VA 0x0072c540 | FUN_0082c540 */

void FUN_0082c540(long *param_1)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  *__ptr = &PTR_FUN_00879b28;
  __ptr[0xf] = &PTR_FUN_00879b50;
  __ptr[2] = &PTR_FUN_008798b8;
  if ((*(byte *)(__ptr + 10) & 1) != 0) {
    free((void *)__ptr[0xc]);
  }
  __ptr[2] = &PTR_FUN_00879838;
  FUN_00845f84(__ptr + 3);
  FUN_00829674(__ptr + 0xf);
  free(__ptr);
  return;
}


/* ELF VA 0x0072c5cc | FUN_0082c5cc */

void FUN_0082c5cc(undefined8 *param_1)

{
                    /* try { // try from 0082c5dc to 0092c5eb has its CatchHandler @ 0082df20 */
  *param_1 = &PTR_FUN_00879c00;
  param_1[0x17] = &PTR_FUN_00879c28;
  FUN_0082b42c(param_1 + 2);
                    /* try { // try from 0082c600 to 0092c607 has its CatchHandler @ 0082dd44 */
  FUN_00829674(param_1 + 0x17);
  free(param_1);
  return;
}


/* ELF VA 0x0072c61c | FUN_0082c61c */

void FUN_0082c61c(long *param_1)

{
  undefined8 *puVar1;
  
                    /* try { // try from 0082c62c to 0092c633 has its CatchHandler @ 0082dd28 */
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar1[0x17] = &PTR_FUN_00879c28;
  *puVar1 = &PTR_FUN_00879c00;
  FUN_0082b42c(puVar1 + 2);
                    /* try { // try from 0082c664 to 0092c66f has its CatchHandler @ 0082dc28 */
  FUN_00829674(puVar1 + 0x17);
  return;
}


/* ELF VA 0x0072c66c | FUN_0082c66c */

void FUN_0082c66c(long *param_1)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 0082c69c to 0092c6a7 has its CatchHandler @ 0082dc14 */
  *__ptr = &PTR_FUN_00879c00;
  __ptr[0x17] = &PTR_FUN_00879c28;
  FUN_0082b42c(__ptr + 2);
  FUN_00829674(__ptr + 0x17);
  free(__ptr);
  return;
}


/* ELF VA 0x0072c6c8 | FUN_0082c6c8 */

void FUN_0082c6c8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879cd8;
  param_1[0x16] = &PTR_FUN_00879d00;
  FUN_0082b42c(param_1 + 1);
  FUN_00829674(param_1 + 0x16);
  free(param_1);
  return;
}


/* ELF VA 0x0072c718 | FUN_0082c718 */

void FUN_0082c718(long *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
  puVar1[0x16] = &PTR_FUN_00879d00;
  *puVar1 = &PTR_FUN_00879cd8;
  FUN_0082b42c(puVar1 + 1);
  FUN_00829674(puVar1 + 0x16);
  return;
}


/* ELF VA 0x0072c768 | FUN_0082c768 */

void FUN_0082c768(long *param_1)

{
  undefined8 *__ptr;
  
                    /* try { // try from 0082c774 to 0092c77f has its CatchHandler @ 0082dd98 */
                    /* try { // try from 0082c780 to 0092c78f has its CatchHandler @ 0082dd88 */
  __ptr = (undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 0082c790 to 0092c79f has its CatchHandler @ 0082dd70 */
  *__ptr = &PTR_FUN_00879cd8;
  __ptr[0x16] = &PTR_FUN_00879d00;
  FUN_0082b42c(__ptr + 1);
  FUN_00829674(__ptr + 0x16);
  free(__ptr);
  return;
}


/* ELF VA 0x0072c7c4 | thunk_FUN_0082545c */

void thunk_FUN_0082545c(void)

{
  FUN_0082545c();
  return;
}


/* ELF VA 0x0072c7cc | FUN_0082c7cc */

void FUN_0082c7cc(void *param_1)

{
  thunk_FUN_0082545c();
                    /* try { // try from 0082c7f4 to 0092c7ff has its CatchHandler @ 0082dd98 */
  free(param_1);
  return;
}


/* ELF VA 0x0072c7f8 | FUN_0082c7f8 */

ulong FUN_0082c7f8(undefined8 param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  
  pbVar1 = param_2;
                    /* try { // try from 0082c800 to 0092c80f has its CatchHandler @ 0082dd88 */
  if (param_4 != param_5) {
    pbVar1 = param_2 + ((long)param_5 - (long)param_4);
    do {
                    /* try { // try from 0082c810 to 0092c81f has its CatchHandler @ 0082dd70 */
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      if (*param_2 < *param_4) {
        return 0xffffffff;
      }
      if (*param_4 < *param_2) {
        return 1;
      }
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != param_5);
  }
  return (ulong)(pbVar1 != param_3);
}


/* ELF VA 0x0072c85c | FUN_0082c85c */

void FUN_0082c85c(long *param_1,undefined8 param_2,void *param_3,void *param_4)

{
  undefined1 *__dest;
  ulong __n;
  
  __n = (long)param_4 - (long)param_3;
                    /* try { // try from 0082c87c to 0092c887 has its CatchHandler @ 0082dd98 */
  if (__n < 0xfffffffffffffff0) {
                    /* try { // try from 0082c888 to 0092c897 has its CatchHandler @ 0082dd88 */
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
                    /* try { // try from 0082c898 to 0092c8a7 has its CatchHandler @ 0082dd70 */
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
    }
    if (param_3 != param_4) {
      memcpy(__dest,param_3,__n);
                    /* try { // try from 0082c8dc to 0092c8e7 has its CatchHandler @ 0082dcd8 */
      __dest = __dest + __n;
    }
    *__dest = 0;
                    /* try { // try from 0082c8e8 to 0092c8f7 has its CatchHandler @ 0082dcd4 */
                    /* try { // try from 0082c8f8 to 0092c907 has its CatchHandler @ 0082dcd0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x0072c904 | FUN_0082c904 */

ulong FUN_0082c904(undefined8 param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  
  if (param_2 != param_3) {
    uVar1 = 0;
    do {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)*param_2 + uVar1 * 0x10;
      uVar3 = uVar1 & 0xf000000000000000;
      uVar1 = (uVar3 | uVar3 >> 0x38) ^ uVar1;
      param_2 = pbVar2;
    } while (pbVar2 != param_3);
    return uVar1;
  }
  return 0;
}


/* ELF VA 0x0072c93c | thunk_FUN_0082545c */

void thunk_FUN_0082545c(void)

{
  FUN_0082545c();
  return;
}


/* ELF VA 0x0072c944 | FUN_0082c944 */

void FUN_0082c944(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0072c970 | FUN_0082c970 */

ulong FUN_0082c970(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  while( true ) {
    if (param_4 == param_5) {
      return (ulong)(param_2 != param_3);
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
    if (*param_2 < *param_4) {
      return 0xffffffff;
    }
    if (*param_4 < *param_2) break;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}


/* ELF VA 0x0072c9c8 | FUN_0082c9c8 */

byte * FUN_0082c9c8(byte *param_1,byte *param_2,uint *param_3,uint *param_4)

{
  size_t __n;
  uint *extraout_x1;
  uint *puVar1;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar2;
  
                    /* try { // try from 0082c9d0 to 0092c9d7 has its CatchHandler @ 0082ddac */
                    /* try { // try from 0082c9d8 to 0092c9e7 has its CatchHandler @ 0082ddbc */
  uVar4 = (long)param_4 - (long)param_3;
  uVar5 = (long)uVar4 >> 2;
  if (uVar5 < 0x3ffffffffffffff0) {
                    /* try { // try from 0082c9f8 to 0092ca07 has its CatchHandler @ 0082ddd4 */
    if (uVar5 < 5) {
      pbVar3 = param_1 + 4;
      *param_1 = (byte)(uVar4 >> 1) & 0xfe;
    }
    else {
      pbVar3 = (byte *)FUN_0086ab34((uVar5 | 3) * 4 + 4);
      *(ulong *)(param_1 + 8) = uVar5;
      *(byte **)(param_1 + 0x10) = pbVar3;
                    /* try { // try from 0082ca3c to 0092ca43 has its CatchHandler @ 0082dccc */
      *(ulong *)param_1 = (uVar5 | 3) + 2;
      param_2 = pbVar3;
                    /* try { // try from 0082ca44 to 0092ca4f has its CatchHandler @ 0082dd50 */
    }
    if (param_3 != param_4) {
      __n = (uVar4 - 4 & 0xfffffffffffffffc) + 4;
      param_2 = memcpy(pbVar3,param_3,__n);
      pbVar3 = pbVar3 + __n;
    }
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    return param_2;
  }
  FUN_0082681c(param_1);
  if (extraout_x1 != param_4) {
    pbVar3 = (byte *)0x0;
    puVar1 = extraout_x1;
    do {
      puVar2 = puVar1 + 1;
      uVar4 = (ulong)*puVar1 + (long)pbVar3 * 0x10;
      uVar5 = uVar4 & 0xf000000000000000;
      pbVar3 = (byte *)((uVar5 | uVar5 >> 0x38) ^ uVar4);
      puVar1 = puVar2;
    } while (puVar2 != param_4);
    return pbVar3;
  }
  return (byte *)0x0;
}


/* ELF VA 0x0072ca8c | FUN_0082ca8c */

ulong FUN_0082ca8c(undefined8 param_1,uint *param_2,uint *param_3)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  
                    /* try { // try from 0082ca90 to 0092ca97 has its CatchHandler @ 0082de0c */
  if (param_2 != param_3) {
                    /* try { // try from 0082ca98 to 0092caa7 has its CatchHandler @ 0082de64 */
    uVar1 = 0;
    do {
      puVar2 = param_2 + 1;
      uVar1 = (ulong)*param_2 + uVar1 * 0x10;
      uVar3 = uVar1 & 0xf000000000000000;
      uVar1 = (uVar3 | uVar3 >> 0x38) ^ uVar1;
      param_2 = puVar2;
    } while (puVar2 != param_3);
    return uVar1;
  }
  return 0;
}


/* ELF VA 0x0072cac4 | FUN_0082cac4 */

undefined8
FUN_0082cac4(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 *param_5,
            undefined1 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 **local_90 [2];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 *local_48;
  
  local_58 = param_2;
  if ((*(byte *)(param_4 + 8) & 1) == 0) {
    local_90[0] = (undefined8 **)0xffffffffffffffff;
    uVar2 = (**(code **)(*param_1 + 0x20))();
    if (local_90[0] == (undefined8 **)0x1) {
      *param_6 = 1;
    }
    else if (local_90[0] == (undefined8 **)0x0) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
      *param_5 = 4;
    }
  }
  else {
    FUN_00829664(&local_60,param_4);
    lVar4 = local_60;
    local_50 = &DAT_00995108;
                    /* try { // try from 0082cb54 to 0092cb5f has its CatchHandler @ 0082dbf0 */
    if (DAT_00995108 != -1) {
      local_90[0] = &local_50;
      local_48 = (undefined1 *)local_90;
      FUN_00822e90(&DAT_00995108,&local_48,FUN_0084bfe0);
    }
    lVar1 = *(long *)(lVar4 + 0x10);
                    /* try { // try from 0082cb84 to 0092cb93 has its CatchHandler @ 0082dcac */
    if (((ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3) <= (long)DAT_00995110 - 1U) ||
       (lVar4 = *(long *)(lVar1 + ((long)DAT_00995110 - 1U) * 8), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0082b984();
    }
    FUN_00845f84(&local_60);
    FUN_00829664(&local_60,param_4);
    local_50 = &DAT_00995178;
    if (DAT_00995178 != -1) {
      local_90[0] = &local_50;
      local_48 = (undefined1 *)local_90;
      FUN_00822e90(&DAT_00995178,&local_48,FUN_0084bfe0);
    }
    if (((ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3) <=
         (long)DAT_00995180 - 1U) ||
       (plVar5 = *(long **)(*(long *)(local_60 + 0x10) + ((long)DAT_00995180 - 1U) * 8),
       plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0082b984();
    }
    FUN_00845f84(&local_60);
                    /* try { // try from 0082cc28 to 0092cc2f has its CatchHandler @ 0082dc90 */
    (**(code **)(*plVar5 + 0x30))(local_90,plVar5);
    (**(code **)(*plVar5 + 0x38))(local_78,plVar5);
    puVar3 = (undefined1 *)FUN_0082cd60(&local_58,param_3,local_90,&local_60,lVar4,param_5,1);
    uVar2 = local_58;
    *param_6 = (undefined8 ***)puVar3 == local_90;
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if (((ulong)local_90[0] & 1) != 0) {
      free(local_80);
    }
  }
  return uVar2;
}


/* ELF VA 0x0072cd60 | FUN_0082cd60 */

byte * FUN_0082cd60(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  ulong *puVar1;
  ulong uVar2;
  char *__ptr;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  char cVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  ulong __size;
  char *local_f0;
  char acStack_c4 [100];
  
                    /* try { // try from 0082cd80 to 0092cd8f has its CatchHandler @ 0082df9c */
                    /* try { // try from 0082cd90 to 0092cdab has its CatchHandler @ 0082df8c */
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
                    /* try { // try from 0082cdb8 to 0092cdc7 has its CatchHandler @ 0082df9c */
  if (__size < 0x65) {
    pcVar7 = acStack_c4;
    local_f0 = (char *)0x0;
    __ptr = local_f0;
  }
  else {
    pcVar7 = malloc(__size);
    __ptr = pcVar7;
    if (pcVar7 == (char *)0x0) {
      uVar10 = FUN_008255c4();
      if (local_f0 != (void *)0x0) {
        free(local_f0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar10);
    }
  }
  lVar16 = 0;
  if (param_3 != param_4) {
    lVar16 = 0;
    pbVar13 = param_3;
    pcVar14 = pcVar7;
    do {
      bVar4 = *pbVar13;
      puVar1 = (ulong *)(pbVar13 + 8);
      pbVar13 = pbVar13 + 0x18;
      uVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar2 = *puVar1;
      }
      cVar11 = '\x01';
      if (uVar2 == 0) {
        cVar11 = '\x02';
        lVar16 = lVar16 + 1;
      }
      __size = __size - (uVar2 == 0);
      *pcVar14 = cVar11;
      pcVar14 = pcVar14 + 1;
    } while (pbVar13 != param_4);
  }
  lVar15 = 0;
  plVar8 = (long *)*param_1;
  if (plVar8 != (long *)0x0) goto LAB_0082ce60;
LAB_0082ceb4:
  bVar3 = true;
  plVar8 = param_2;
  if (param_2 == (long *)0x0) goto LAB_0082ce74;
LAB_0082cebc:
  if (plVar8[3] == plVar8[4]) {
    iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
    param_2 = (long *)0x0;
    if (iVar6 != -1) {
      param_2 = plVar8;
    }
    plVar9 = (long *)*param_1;
    plVar8 = param_2;
    if (bVar3 != (iVar6 == -1)) goto LAB_0082cf04;
  }
  else {
    plVar9 = (long *)*param_1;
    param_2 = plVar8;
                    /* try { // try from 0082ced4 to 0092cedf has its CatchHandler @ 0082df48 */
    if (bVar3 != false) {
LAB_0082cf04:
      do {
        plVar8 = param_2;
        if (__size == 0) break;
        if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
          bVar4 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          bVar4 = *(byte *)plVar9[3];
        }
        if ((param_7 & 1) == 0) {
          bVar4 = (**(code **)(*param_5 + 0x18))(param_5);
        }
        if (param_3 == param_4) {
LAB_0082ce54:
          plVar8 = (long *)*param_1;
        }
        else {
                    /* try { // try from 0082cf58 to 0092cf67 has its CatchHandler @ 0082dea4 */
          bVar3 = false;
          pbVar13 = param_3;
          pcVar14 = pcVar7;
          do {
            if (*pcVar14 == '\x01') {
              pbVar12 = *(byte **)(pbVar13 + 0x10);
              if ((*pbVar13 & 1) == 0) {
                pbVar12 = pbVar13 + 1;
              }
              bVar5 = pbVar12[lVar15];
              if ((param_7 & 1) == 0) {
                bVar5 = (**(code **)(*param_5 + 0x18))(param_5);
              }
              if (bVar4 == bVar5) {
                uVar2 = (ulong)(*pbVar13 >> 1);
                if ((*pbVar13 & 1) != 0) {
                  uVar2 = *(ulong *)(pbVar13 + 8);
                }
                if (uVar2 == lVar15 + 1U) {
                  __size = __size - 1;
                  lVar16 = lVar16 + 1;
                  *pcVar14 = '\x02';
                }
                bVar3 = true;
              }
              else {
                __size = __size - 1;
                *pcVar14 = '\0';
              }
            }
            pbVar13 = pbVar13 + 0x18;
            pcVar14 = pcVar14 + 1;
          } while (pbVar13 != param_4);
          if (bVar3) {
            plVar8 = (long *)*param_1;
            if (plVar8[3] == plVar8[4]) {
              (**(code **)(*plVar8 + 0x50))();
            }
            else {
              plVar8[3] = plVar8[3] + 1;
            }
            if ((1 < lVar16 + __size) && (param_3 != param_4)) {
              pbVar13 = param_3;
              pcVar14 = pcVar7;
              do {
                    /* try { // try from 0082d07c to 0092d0a3 has its CatchHandler @ 0082c268 */
                if (*pcVar14 == '\x02') {
                  uVar2 = (ulong)(*pbVar13 >> 1);
                  if ((*pbVar13 & 1) != 0) {
                    uVar2 = *(ulong *)(pbVar13 + 8);
                  }
                  if (uVar2 != lVar15 + 1U) {
                    /* try { // try from 0082d0a4 to 0092d0af has its CatchHandler @ 0082de18 */
                    lVar16 = lVar16 + -1;
                    *pcVar14 = '\0';
                  }
                }
                pbVar13 = pbVar13 + 0x18;
                pcVar14 = pcVar14 + 1;
                    /* try { // try from 0082d074 to 0092d07b has its CatchHandler @ 0082dddc */
              } while (pbVar13 != param_4);
            }
            goto LAB_0082ce54;
          }
          plVar8 = (long *)*param_1;
        }
        lVar15 = lVar15 + 1;
        if (plVar8 == (long *)0x0) goto LAB_0082ceb4;
LAB_0082ce60:
        if (plVar8[3] == plVar8[4]) {
          iVar6 = (**(code **)(*plVar8 + 0x48))();
          if (iVar6 == -1) {
            *param_1 = 0;
            goto LAB_0082ceb4;
          }
          bVar3 = *param_1 == 0;
                    /* try { // try from 0082cea4 to 0092ceab has its CatchHandler @ 0082de9c */
        }
        else {
          bVar3 = false;
        }
        plVar8 = param_2;
        if (param_2 != (long *)0x0) goto LAB_0082cebc;
LAB_0082ce74:
        plVar9 = (long *)*param_1;
        plVar8 = param_2;
        if (bVar3 == true) break;
      } while( true );
    }
  }
  if (plVar9 == (long *)0x0) {
    bVar3 = true;
joined_r0x0082d158:
    if (plVar8 == (long *)0x0) goto LAB_0082d15c;
LAB_0082d0cc:
    if (plVar8[3] == plVar8[4]) {
      iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8);
      if (bVar3 != (iVar6 == -1)) goto joined_r0x0082d0f0;
    }
    else if (bVar3 != false) goto joined_r0x0082d0f0;
  }
  else {
    if (plVar9[3] != plVar9[4]) {
      bVar3 = false;
      goto joined_r0x0082d158;
    }
    iVar6 = (**(code **)(*plVar9 + 0x48))();
    if (iVar6 != -1) {
      bVar3 = *param_1 == 0;
      goto joined_r0x0082d158;
    }
    bVar3 = true;
    *param_1 = 0;
    if (plVar8 != (long *)0x0) goto LAB_0082d0cc;
LAB_0082d15c:
    if (bVar3 == false) goto joined_r0x0082d0f0;
  }
  *param_6 = *param_6 | 2;
joined_r0x0082d0f0:
                    /* try { // try from 0082d0f0 to 0092d0f7 has its CatchHandler @ 0082debc */
  for (; param_3 != param_4; param_3 = param_3 + 0x18) {
                    /* try { // try from 0082d0f8 to 0092d107 has its CatchHandler @ 0082df60 */
    if (*pcVar7 == '\x02') goto joined_r0x0082d11c;
    pcVar7 = pcVar7 + 1;
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x0082d11c:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  return param_3;
}


/* ELF VA 0x0072d1fc | thunk_FUN_0082d204 */

void thunk_FUN_0082d204(void)

{
  FUN_0082d204();
  return;
}


/* ELF VA 0x0072d204 | FUN_0082d204 */

long * FUN_0082d204(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
                    /* try { // try from 0082d27c to 0092d287 has its CatchHandler @ 0082dc3c */
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = (char *)0x0;
  FUN_0081c154(&local_b8,0x16,0);
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
  puVar23 = local_158;
                    /* try { // try from 0082d2b8 to 0092d2c3 has its CatchHandler @ 0082dc50 */
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082d2d8:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar2 = iVar3 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar2 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082d5e4;
LAB_0082d364:
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
      if ((long)uVar19 < 1) {
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
        }
        local_b0 = uVar13;
        pcVar9[uVar11] = '\0';
      }
      else {
        FUN_0081c154(&local_b8,uVar19,0);
      }
                    /* try { // try from 0082d3e4 to 0092d3ef has its CatchHandler @ 0082dcdc */
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        if ((local_b8 & 1) != 0) {
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
          goto joined_r0x0082d560;
        }
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
      }
      else {
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
joined_r0x0082d560:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 != (byte *)param_2[4]) goto LAB_0082d390;
LAB_0082d440:
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 != pcVar22) goto LAB_0082d4b4;
LAB_0082d460:
      uVar8 = (uint)local_6c[0];
                    /* try { // try from 0082d464 to 0092d46b has its CatchHandler @ 0082de50 */
      if (local_6e == uVar6) {
                    /* try { // try from 0082d46c to 0092d477 has its CatchHandler @ 0082dedc */
        cVar7 = '+';
      }
      else {
        if (local_6d != uVar6) goto LAB_0082d4b4;
        cVar7 = '-';
      }
LAB_0082d5c0:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
      if (lVar10 != param_2[4]) goto LAB_0082d2d0;
LAB_0082d5d0:
      uVar24 = uVar6;
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
    }
    else {
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 == (byte *)param_2[4]) goto LAB_0082d440;
LAB_0082d390:
      uVar6 = (uint)*pbVar4;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 == pcVar22) goto LAB_0082d460;
LAB_0082d4b4:
      uVar13 = local_98;
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
                    /* try { // try from 0082d4e0 to 0092d4e7 has its CatchHandler @ 0082dffc */
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
                    /* try { // try from 0082d4e8 to 0092d4f7 has its CatchHandler @ 0082e004 */
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082d2d0;
          goto LAB_0082d5d0;
        }
      }
      else {
        pbVar4 = memchr(auStack_86,uVar6,0x1a);
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = local_6c;
        }
        lVar10 = (long)pbVar4 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082d5f4;
        if (uVar20 == 8) {
LAB_0082d53c:
                    /* try { // try from 0082d540 to 0092d547 has its CatchHandler @ 0082dfac */
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082d5f4;
        }
        else if (uVar20 == 0x10) {
          if (0x15 < lVar10) {
            if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0'))
            {
              cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
              goto LAB_0082d5c0;
            }
            goto LAB_0082d5f4;
          }
        }
        else if (uVar20 == 10) goto LAB_0082d53c;
        uVar24 = uVar24 + 1;
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
      if (lVar10 == param_2[4]) goto LAB_0082d5d0;
LAB_0082d2d0:
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082d2d8;
  }
                    /* try { // try from 0082d31c to 0092d32f has its CatchHandler @ 0082dd9c */
  if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar3 == -1)) goto LAB_0082d5e4;
    goto LAB_0082d364;
  }
  if (bVar2 != false) goto LAB_0082d364;
LAB_0082d5e4:
  uVar19 = (ulong)(local_a0[0] >> 1);
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082d5f4:
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar5 = FUN_0084c024(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
  *param_6 = uVar5;
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
                    /* try { // try from 0082d680 to 0092d687 has its CatchHandler @ 0082dfbc */
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
      bVar18 = local_a0[0] & 1;
    }
    pbVar4 = (byte *)((ulong)local_a0 | 1);
    if (bVar18 != 0) {
      pbVar4 = local_90;
    }
                    /* try { // try from 0082d6bc to 0092d6c7 has its CatchHandler @ 0082dc74 */
    pbVar17 = pbVar4;
    if (local_158 < puVar23) {
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082d738;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar4 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082d738:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082d760:
    param_2 = plVar1;
    if (param_3 != (long *)0x0) goto LAB_0082d764;
LAB_0082d7e8:
    if (bVar2 == false) goto LAB_0082d780;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082d760;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_0082d7e8;
LAB_0082d764:
    if (param_3[3] == param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar3 == -1)) goto LAB_0082d780;
    }
    else if (bVar2 != false) goto LAB_0082d780;
  }
  *param_5 = *param_5 | 2;
LAB_0082d780:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  return param_2;
}


/* ELF VA 0x0072d85c | thunk_FUN_0082d864 */

void thunk_FUN_0082d864(void)

{
  FUN_0082d864();
  return;
}


/* ELF VA 0x0072d864 | FUN_0082d864 */

long * FUN_0082d864(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
                    /* try { // try from 0082d8a4 to 0092d8ab has its CatchHandler @ 0082e014 */
  if (uVar20 == 0) {
                    /* try { // try from 0082d8c8 to 0092d8d7 has its CatchHandler @ 0082dfa4 */
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
                    /* try { // try from 0082d8c0 to 0092d8c7 has its CatchHandler @ 0082dfcc */
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
  local_b8 = 0;
  local_b0 = 0;
                    /* try { // try from 0082d8ec to 0092d8f3 has its CatchHandler @ 0082df78 */
  local_a8 = (char *)0x0;
  FUN_0081c154(&local_b8,0x16,0);
                    /* try { // try from 0082d908 to 0092d90f has its CatchHandler @ 0082df40 */
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
  puVar23 = local_158;
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082d938:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else {
                    /* try { // try from 0082d940 to 0092d947 has its CatchHandler @ 0082de4c */
    if (param_2[3] == param_2[4]) {
                    /* try { // try from 0082d95c to 0092d963 has its CatchHandler @ 0082de30 */
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      if (bVar2) {
        param_2 = (long *)0x0;
      }
    }
    else {
      bVar2 = false;
    }
  }
                    /* try { // try from 0082d978 to 0092d97f has its CatchHandler @ 0082de14 */
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082dc44;
LAB_0082d9c4:
                    /* try { // try from 0082d9cc to 0092d9d3 has its CatchHandler @ 0082de08 */
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
                    /* try { // try from 0082da04 to 0092da0b has its CatchHandler @ 0082dde4 */
      if ((long)uVar19 < 1) {
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
                    /* try { // try from 0082da30 to 0092da37 has its CatchHandler @ 0082dcb4 */
        }
        local_b0 = uVar13;
        pcVar9[uVar11] = '\0';
      }
      else {
                    /* try { // try from 0082da0c to 0092da1b has its CatchHandler @ 0082dd68 */
        FUN_0081c154(&local_b8,uVar19,0);
      }
                    /* try { // try from 0082da5c to 0092da63 has its CatchHandler @ 0082dd04 */
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        if ((local_b8 & 1) != 0) {
                    /* catch() { ... } // from try @ 0082dadc with catch @ 0082dbb4 */
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
          goto joined_r0x0082dbc0;
        }
                    /* try { // try from 0082dadc to 0092dadf has its CatchHandler @ 0082dbb4 */
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
      }
      else {
                    /* try { // try from 0082da78 to 0092da83 has its CatchHandler @ 0082dbdc */
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
joined_r0x0082dbc0:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 != (byte *)param_2[4]) goto LAB_0082d9f0;
LAB_0082daa0:
                    /* try { // try from 0082daac to 0092dab7 has its CatchHandler @ 0082dbc8 */
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 != pcVar22) goto LAB_0082db14;
LAB_0082dac0:
      uVar8 = (uint)local_6c[0];
      if (local_6e == uVar6) {
        cVar7 = '+';
      }
      else {
        if (local_6d != uVar6) goto LAB_0082db14;
        cVar7 = '-';
      }
LAB_0082dc20:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
                    /* catch() { ... } // from try @ 0082c664 with catch @ 0082dc28 */
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
      if (lVar10 != param_2[4]) goto LAB_0082d930;
LAB_0082dc30:
      uVar24 = uVar6;
                    /* catch() { ... } // from try @ 0082d27c with catch @ 0082dc3c */
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
    }
    else {
      pbVar4 = (byte *)param_2[3];
                    /* try { // try from 0082d9e8 to 0092d9ef has its CatchHandler @ 0082ddfc */
      if (pbVar4 == (byte *)param_2[4]) goto LAB_0082daa0;
LAB_0082d9f0:
      uVar6 = (uint)*pbVar4;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 == pcVar22) goto LAB_0082dac0;
LAB_0082db14:
      uVar13 = local_98;
                    /* try { // try from 0082db18 to 0092db1f has its CatchHandler @ 0082dc94 */
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
                    /* try { // try from 0082db34 to 0092db3f has its CatchHandler @ 0082db8c */
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082d930;
          goto LAB_0082dc30;
        }
      }
      else {
                    /* try { // try from 0082db64 to 0092db73 has its CatchHandler @ 0082dba0 */
        pbVar4 = memchr(auStack_86,uVar6,0x1a);
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = local_6c;
        }
                    /* try { // try from 0082db74 to 0092e09f has its CatchHandler @ 0082c268 */
        lVar10 = (long)pbVar4 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082dc54;
        if (uVar20 == 8) {
LAB_0082db9c:
                    /* catch() { ... } // from try @ 0082db64 with catch @ 0082dba0 */
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082dc54;
        }
        else {
                    /* catch() { ... } // from try @ 0082db34 with catch @ 0082db8c */
          if (uVar20 == 0x10) {
                    /* catch() { ... } // from try @ 0082daac with catch @ 0082dbc8 */
            if (0x15 < lVar10) {
              if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0')
                 ) {
                    /* catch() { ... } // from try @ 0082c69c with catch @ 0082dc14 */
                cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
                goto LAB_0082dc20;
              }
              goto LAB_0082dc54;
            }
          }
          else if (uVar20 == 10) goto LAB_0082db9c;
        }
        uVar24 = uVar24 + 1;
                    /* catch() { ... } // from try @ 0082da78 with catch @ 0082dbdc */
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
      if (lVar10 == param_2[4]) goto LAB_0082dc30;
LAB_0082d930:
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082d938;
  }
  if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar3 == -1)) goto LAB_0082dc44;
    goto LAB_0082d9c4;
  }
  if (bVar2 != false) goto LAB_0082d9c4;
LAB_0082dc44:
  uVar19 = (ulong)(local_a0[0] >> 1);
                    /* catch() { ... } // from try @ 0082d2b8 with catch @ 0082dc50 */
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082dc54:
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
                    /* catch() { ... } // from try @ 0082d6bc with catch @ 0082dc74 */
  uVar5 = FUN_0084c150(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
                    /* catch() { ... } // from try @ 0082cc28 with catch @ 0082dc90 */
                    /* catch() { ... } // from try @ 0082db18 with catch @ 0082dc94 */
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
                    /* catch() { ... } // from try @ 0082cb84 with catch @ 0082dcac */
  *param_6 = uVar5;
                    /* catch() { ... } // from try @ 0082da30 with catch @ 0082dcb4 */
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
    puVar23 = puVar14 + -1;
                    /* catch() { ... } // from try @ 0082ca3c with catch @ 0082dccc */
                    /* catch() { ... } // from try @ 0082c8f8 with catch @ 0082dcd0 */
                    /* catch() { ... } // from try @ 0082c8e8 with catch @ 0082dcd4 */
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
                    /* catch() { ... } // from try @ 0082c8dc with catch @ 0082dcd8 */
                    /* catch() { ... } // from try @ 0082d3e4 with catch @ 0082dcdc */
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
                    /* catch() { ... } // from try @ 0082cd0c with catch @ 0082dce4 */
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
                    /* catch() { ... } // from try @ 0082c324 with catch @ 0082dcfc */
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
                    /* catch() { ... } // from try @ 0082da5c with catch @ 0082dd04 */
      bVar18 = local_a0[0] & 1;
    }
    pbVar4 = (byte *)((ulong)local_a0 | 1);
                    /* catch() { ... } // from try @ 0082c2d4 with catch @ 0082dd18 */
    if (bVar18 != 0) {
      pbVar4 = local_90;
    }
    pbVar17 = pbVar4;
    if (local_158 < puVar23) {
                    /* catch() { ... } // from try @ 0082c62c with catch @ 0082dd28 */
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
                    /* catch() { ... } // from try @ 0082da0c with catch @ 0082dd68 */
                    /* catch() { ... } // from try @ 0082c790 with catch @ 0082dd70
                       catch() { ... } // from try @ 0082c810 with catch @ 0082dd70
                       catch() { ... } // from try @ 0082c898 with catch @ 0082dd70 */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082dd98;
                    /* catch() { ... } // from try @ 0082c600 with catch @ 0082dd44 */
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar4 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
                    /* catch() { ... } // from try @ 0082ca44 with catch @ 0082dd50 */
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
                    /* catch() { ... } // from try @ 0082c780 with catch @ 0082dd88
                       catch() { ... } // from try @ 0082c800 with catch @ 0082dd88
                       catch() { ... } // from try @ 0082c888 with catch @ 0082dd88 */
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082dd98:
                    /* catch() { ... } // from try @ 0082c774 with catch @ 0082dd98
                       catch() { ... } // from try @ 0082c7f4 with catch @ 0082dd98
                       catch() { ... } // from try @ 0082c87c with catch @ 0082dd98 */
                    /* catch() { ... } // from try @ 0082d31c with catch @ 0082dd9c */
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
                    /* catch() { ... } // from try @ 0082c9d8 with catch @ 0082ddbc */
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082ddc0:
    param_2 = plVar1;
    if (param_3 != (long *)0x0) goto LAB_0082ddc4;
LAB_0082de48:
    if (bVar2 == false) goto LAB_0082dde0;
  }
  else {
                    /* catch() { ... } // from try @ 0082c2e0 with catch @ 0082dda4 */
                    /* catch() { ... } // from try @ 0082c9d0 with catch @ 0082ddac */
    if (param_2[3] == param_2[4]) {
                    /* catch() { ... } // from try @ 0082d95c with catch @ 0082de30 */
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082ddc0;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_0082de48;
LAB_0082ddc4:
    if (param_3[3] == param_3[4]) {
                    /* catch() { ... } // from try @ 0082d464 with catch @ 0082de50 */
                    /* catch() { ... } // from try @ 0082d924 with catch @ 0082de58 */
                    /* catch() { ... } // from try @ 0082c394 with catch @ 0082de5c */
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
                    /* catch() { ... } // from try @ 0082ca98 with catch @ 0082de64 */
      if (bVar2 != (iVar3 == -1)) goto LAB_0082dde0;
    }
    else if (bVar2 != false) goto LAB_0082dde0;
  }
                    /* catch() { ... } // from try @ 0082c9f8 with catch @ 0082ddd4 */
                    /* catch() { ... } // from try @ 0082d074 with catch @ 0082dddc */
  *param_5 = *param_5 | 2;
LAB_0082dde0:
                    /* catch() { ... } // from try @ 0082da04 with catch @ 0082dde4 */
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0082c500 with catch @ 0082ddf8 */
                    /* catch() { ... } // from try @ 0082d9e8 with catch @ 0082ddfc */
    free(local_90);
  }
                    /* catch() { ... } // from try @ 0082c428 with catch @ 0082de04 */
                    /* catch() { ... } // from try @ 0082d9cc with catch @ 0082de08 */
                    /* catch() { ... } // from try @ 0082ca90 with catch @ 0082de0c */
                    /* catch() { ... } // from try @ 0082d978 with catch @ 0082de14 */
                    /* catch() { ... } // from try @ 0082d0a4 with catch @ 0082de18 */
  return param_2;
}


/* ELF VA 0x0072debc | thunk_FUN_0082dec4 */

void thunk_FUN_0082dec4(void)

{
  FUN_0082dec4();
  return;
}


/* ELF VA 0x0072dec4 | FUN_0082dec4 */

long * FUN_0082dec4(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined2 *param_6)

{
  long *plVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
                    /* catch() { ... } // from try @ 0082d46c with catch @ 0082dedc */
                    /* catch() { ... } // from try @ 0082c364 with catch @ 0082def4 */
                    /* catch() { ... } // from try @ 0082c39c with catch @ 0082defc */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
                    /* catch() { ... } // from try @ 0082c3cc with catch @ 0082df20
                       catch() { ... } // from try @ 0082c5dc with catch @ 0082df20 */
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
                    /* catch() { ... } // from try @ 0082d908 with catch @ 0082df40 */
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
                    /* catch() { ... } // from try @ 0082ced4 with catch @ 0082df48 */
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = (char *)0x0;
                    /* catch() { ... } // from try @ 0082d0f8 with catch @ 0082df60 */
  FUN_0081c154(&local_b8,0x16,0);
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
  puVar23 = local_158;
                    /* catch() { ... } // from try @ 0082d8ec with catch @ 0082df78 */
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082df98:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else {
                    /* catch() { ... } // from try @ 0082cd80 with catch @ 0082df9c
                       catch() { ... } // from try @ 0082cdb8 with catch @ 0082df9c */
                    /* catch() { ... } // from try @ 0082d8c8 with catch @ 0082dfa4 */
    if (param_2[3] == param_2[4]) {
                    /* catch() { ... } // from try @ 0082d680 with catch @ 0082dfbc */
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar4 == -1;
                    /* catch() { ... } // from try @ 0082d8c0 with catch @ 0082dfcc */
      if (bVar2) {
        param_2 = (long *)0x0;
      }
    }
    else {
      bVar2 = false;
                    /* catch() { ... } // from try @ 0082d540 with catch @ 0082dfac */
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082e2a4;
LAB_0082e024:
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
      if ((long)uVar19 < 1) {
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
        }
        local_b0 = uVar13;
                    /* catch() { ... } // from try @ 0082e0ec with catch @ 0082e0a0 */
        pcVar9[uVar11] = '\0';
      }
      else {
        FUN_0081c154(&local_b8,uVar19,0);
      }
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        if ((local_b8 & 1) != 0) {
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
                    /* catch() { ... } // from try @ 0082e2fc with catch @ 0082e218
                       catch() { ... } // from try @ 0082e4a0 with catch @ 0082e218
                       catch() { ... } // from try @ 0082e5c8 with catch @ 0082e218 */
          goto joined_r0x0082e220;
        }
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
      }
      else {
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
                    /* try { // try from 0082e0e8 to 0092e0eb has its CatchHandler @ 0082e164 */
joined_r0x0082e220:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
                    /* try { // try from 0082e0ec to 0092e17b has its CatchHandler @ 0082e0a0 */
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar5 = (byte *)param_2[3];
      if (pbVar5 != (byte *)param_2[4]) goto LAB_0082e050;
LAB_0082e100:
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 != pcVar22) goto LAB_0082e174;
LAB_0082e120:
      uVar8 = (uint)local_6c[0];
      if (local_6e == uVar6) {
        cVar7 = '+';
      }
      else {
                    /* catch() { ... } // from try @ 0082e0e8 with catch @ 0082e164 */
        if (local_6d != uVar6) goto LAB_0082e174;
        cVar7 = '-';
      }
LAB_0082e280:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
      if (lVar10 != param_2[4]) goto LAB_0082df90;
LAB_0082e290:
      uVar24 = uVar6;
                    /* try { // try from 0082e294 to 0092e29f has its CatchHandler @ 0082e610 */
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
    }
    else {
      pbVar5 = (byte *)param_2[3];
      if (pbVar5 == (byte *)param_2[4]) goto LAB_0082e100;
LAB_0082e050:
      uVar6 = (uint)*pbVar5;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 == pcVar22) goto LAB_0082e120;
LAB_0082e174:
      uVar13 = local_98;
                    /* catch() { ... } // from try @ 0082e1c8 with catch @ 0082e17c */
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082df90;
          goto LAB_0082e290;
        }
      }
      else {
                    /* try { // try from 0082e1c4 to 0092e1c7 has its CatchHandler @ 0082e200 */
        pbVar5 = memchr(auStack_86,uVar6,0x1a);
                    /* try { // try from 0082e1c8 to 0092e217 has its CatchHandler @ 0082e17c */
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = local_6c;
        }
        lVar10 = (long)pbVar5 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082e2b4;
        if (uVar20 == 8) {
LAB_0082e1fc:
                    /* catch() { ... } // from try @ 0082e1c4 with catch @ 0082e200 */
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082e2b4;
        }
        else if (uVar20 == 0x10) {
          if (0x15 < lVar10) {
                    /* try { // try from 0082e258 to 0092e267 has its CatchHandler @ 0082e5d8 */
            if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0'))
            {
              cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
              goto LAB_0082e280;
            }
            goto LAB_0082e2b4;
          }
        }
        else if (uVar20 == 10) goto LAB_0082e1fc;
        uVar24 = uVar24 + 1;
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
      if (lVar10 == param_2[4]) goto LAB_0082e290;
LAB_0082df90:
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082df98;
  }
  if (param_3[3] == param_3[4]) {
                    /* catch() { ... } // from try @ 0082d4e0 with catch @ 0082dffc */
                    /* catch() { ... } // from try @ 0082d4e8 with catch @ 0082e004 */
    iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
                    /* catch() { ... } // from try @ 0082d8a4 with catch @ 0082e014 */
    if (bVar2 == (iVar4 == -1)) goto LAB_0082e2a4;
    goto LAB_0082e024;
  }
  if (bVar2 != false) goto LAB_0082e024;
LAB_0082e2a4:
  uVar19 = (ulong)(local_a0[0] >> 1);
                    /* try { // try from 0082e2b0 to 0092e2fb has its CatchHandler @ 0082e618 */
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082e2b4:
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar3 = FUN_0084c27c(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
                    /* try { // try from 0082e2fc to 0092e363 has its CatchHandler @ 0082e218 */
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
  *param_6 = uVar3;
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
                    /* try { // try from 0082e364 to 0092e373 has its CatchHandler @ 0082e5f8 */
      bVar18 = local_a0[0] & 1;
    }
    pbVar5 = (byte *)((ulong)local_a0 | 1);
    if (bVar18 != 0) {
      pbVar5 = local_90;
    }
    pbVar17 = pbVar5;
    if (local_158 < puVar23) {
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082e3f8;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar5 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
                    /* try { // try from 0082e3b0 to 0092e48f has its CatchHandler @ 0082e610 */
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082e3f8:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082e420:
    param_2 = plVar1;
    if (param_3 != (long *)0x0) goto LAB_0082e424;
LAB_0082e4a8:
    if (bVar2 == false) goto LAB_0082e440;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
                    /* try { // try from 0082e498 to 0092e49f has its CatchHandler @ 0082e5c8 */
      bVar2 = iVar4 == -1;
                    /* try { // try from 0082e4a0 to 0092e53b has its CatchHandler @ 0082e218 */
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082e420;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_0082e4a8;
LAB_0082e424:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar4 == -1)) goto LAB_0082e440;
    }
    else if (bVar2 != false) goto LAB_0082e440;
  }
  *param_5 = *param_5 | 2;
LAB_0082e440:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  return param_2;
}


/* ELF VA 0x0072e51c | thunk_FUN_0082e524 */

void thunk_FUN_0082e524(void)

{
  FUN_0082e524();
  return;
}


/* ELF VA 0x0072e524 | FUN_0082e524 */

long * FUN_0082e524(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined4 *param_6)

{
  long *plVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
                    /* try { // try from 0082e53c to 0092e547 has its CatchHandler @ 0082e5d4 */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
                    /* try { // try from 0082e580 to 0092e58f has its CatchHandler @ 0082e608 */
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
                    /* try { // try from 0082e5a4 to 0092e5ab has its CatchHandler @ 0082e5e0 */
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = (char *)0x0;
                    /* try { // try from 0082e5c0 to 0092e5c7 has its CatchHandler @ 0082e60c */
  FUN_0081c154(&local_b8,0x16,0);
                    /* catch() { ... } // from try @ 0082e498 with catch @ 0082e5c8
                       try { // try from 0082e5c8 to 0092e657 has its CatchHandler @ 0082e218 */
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
                    /* catch() { ... } // from try @ 0082e53c with catch @ 0082e5d4 */
  puVar23 = local_158;
                    /* catch() { ... } // from try @ 0082e258 with catch @ 0082e5d8 */
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
                    /* catch() { ... } // from try @ 0082e5a4 with catch @ 0082e5e0 */
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082e5f8:
                    /* catch() { ... } // from try @ 0082e364 with catch @ 0082e5f8 */
  if (param_2 == (long *)0x0) {
                    /* catch() { ... } // from try @ 0082e294 with catch @ 0082e610
                       catch() { ... } // from try @ 0082e3b0 with catch @ 0082e610 */
    bVar2 = true;
  }
  else if (param_2[3] == param_2[4]) {
                    /* catch() { ... } // from try @ 0082e2b0 with catch @ 0082e618 */
    iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar2 = iVar4 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0082e580 with catch @ 0082e608 */
    bVar2 = false;
                    /* catch() { ... } // from try @ 0082e5c0 with catch @ 0082e60c */
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082e904;
LAB_0082e684:
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
      if ((long)uVar19 < 1) {
                    /* try { // try from 0082e6e0 to 0092e8b3 has its CatchHandler @ 0082e6e0
                       catch() { ... } // from try @ 0082e6e0 with catch @ 0082e6e0
                       catch() { ... } // from try @ 0082e8f8 with catch @ 0082e6e0 */
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
        }
        local_b0 = uVar13;
        pcVar9[uVar11] = '\0';
      }
      else {
        FUN_0081c154(&local_b8,uVar19,0);
      }
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        if ((local_b8 & 1) != 0) {
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
          goto joined_r0x0082e880;
        }
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
      }
      else {
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
joined_r0x0082e880:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar5 = (byte *)param_2[3];
      if (pbVar5 != (byte *)param_2[4]) goto LAB_0082e6b0;
LAB_0082e760:
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 != pcVar22) goto LAB_0082e7d4;
LAB_0082e780:
      uVar8 = (uint)local_6c[0];
      if (local_6e == uVar6) {
        cVar7 = '+';
      }
      else {
        if (local_6d != uVar6) goto LAB_0082e7d4;
        cVar7 = '-';
      }
LAB_0082e8e0:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
                    /* try { // try from 0082e8ec to 0092e8f7 has its CatchHandler @ 0082e918 */
      if (lVar10 != param_2[4]) goto LAB_0082e5f0;
LAB_0082e8f0:
      uVar24 = uVar6;
                    /* try { // try from 0082e8f8 to 0092e947 has its CatchHandler @ 0082e6e0 */
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
    }
    else {
      pbVar5 = (byte *)param_2[3];
      if (pbVar5 == (byte *)param_2[4]) goto LAB_0082e760;
LAB_0082e6b0:
      uVar6 = (uint)*pbVar5;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 == pcVar22) goto LAB_0082e780;
LAB_0082e7d4:
      uVar13 = local_98;
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082e5f0;
          goto LAB_0082e8f0;
        }
      }
      else {
        pbVar5 = memchr(auStack_86,uVar6,0x1a);
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = local_6c;
        }
        lVar10 = (long)pbVar5 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082e914;
        if (uVar20 == 8) {
LAB_0082e85c:
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082e914;
        }
        else if (uVar20 == 0x10) {
          if (0x15 < lVar10) {
                    /* try { // try from 0082e8b4 to 0092e8bf has its CatchHandler @ 0082e930 */
            if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0'))
            {
              cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
              goto LAB_0082e8e0;
            }
            goto LAB_0082e914;
          }
        }
        else if (uVar20 == 10) goto LAB_0082e85c;
        uVar24 = uVar24 + 1;
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
      if (lVar10 == param_2[4]) goto LAB_0082e8f0;
LAB_0082e5f0:
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082e5f8;
  }
  if (param_3[3] == param_3[4]) {
    iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar4 == -1)) goto LAB_0082e904;
    goto LAB_0082e684;
  }
  if (bVar2 != false) goto LAB_0082e684;
LAB_0082e904:
  uVar19 = (ulong)(local_a0[0] >> 1);
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082e914:
                    /* catch() { ... } // from try @ 0082e8ec with catch @ 0082e918 */
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
                    /* catch() { ... } // from try @ 0082e8b4 with catch @ 0082e930 */
    *puVar23 = uVar24;
  }
                    /* try { // try from 0082e948 to 0092e9a3 has its CatchHandler @ 0082e948
                       catch() { ... } // from try @ 0082e948 with catch @ 0082e948
                       catch() { ... } // from try @ 0082ea24 with catch @ 0082e948
                       catch() { ... } // from try @ 0082eb70 with catch @ 0082e948
                       catch() { ... } // from try @ 0082ec54 with catch @ 0082e948
                       catch() { ... } // from try @ 0082ee10 with catch @ 0082e948
                       catch() { ... } // from try @ 0082ef68 with catch @ 0082e948 */
  uVar3 = FUN_0084c3d0(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
  *param_6 = uVar3;
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
                    /* try { // try from 0082e9a4 to 0092e9ab has its CatchHandler @ 0082eef0 */
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
      bVar18 = local_a0[0] & 1;
    }
    pbVar5 = (byte *)((ulong)local_a0 | 1);
    if (bVar18 != 0) {
      pbVar5 = local_90;
    }
    pbVar17 = pbVar5;
    if (local_158 < puVar23) {
                    /* try { // try from 0082e9e8 to 0092e9f3 has its CatchHandler @ 0082eec0 */
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
                    /* try { // try from 0082e9f4 to 0092e9ff has its CatchHandler @ 0082eebc */
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
                    /* try { // try from 0082ea1c to 0092ea23 has its CatchHandler @ 0082eeb8 */
                    /* try { // try from 0082ea24 to 0092ea7f has its CatchHandler @ 0082e948 */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082ea58;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar5 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082ea58:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082ea80:
    param_2 = plVar1;
                    /* try { // try from 0082ea80 to 0092eadb has its CatchHandler @ 0082ef50 */
    if (param_3 != (long *)0x0) goto LAB_0082ea84;
LAB_0082eb08:
    if (bVar2 == false) goto LAB_0082eaa0;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar4 == -1;
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082ea80;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_0082eb08;
LAB_0082ea84:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar4 == -1)) goto LAB_0082eaa0;
    }
    else if (bVar2 != false) goto LAB_0082eaa0;
  }
  *param_5 = *param_5 | 2;
LAB_0082eaa0:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  return param_2;
}


/* ELF VA 0x0072eb7c | thunk_FUN_0082eb84 */

void thunk_FUN_0082eb84(void)

{
  FUN_0082eb84();
  return;
}


/* ELF VA 0x0072eb84 | FUN_0082eb84 */

long * FUN_0082eb84(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
                    /* try { // try from 0082eb98 to 0092eba7 has its CatchHandler @ 0082ef24 */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
  local_b8 = 0;
  local_b0 = 0;
                    /* try { // try from 0082ec0c to 0092ec13 has its CatchHandler @ 0082ef10 */
  local_a8 = (char *)0x0;
  FUN_0081c154(&local_b8,0x16,0);
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
  puVar23 = local_158;
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082ec58:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar2 = iVar3 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar2 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082ef64;
LAB_0082ece4:
                    /* try { // try from 0082ecec to 0092ecf7 has its CatchHandler @ 0082eefc */
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
      if ((long)uVar19 < 1) {
                    /* try { // try from 0082ed40 to 0092ed47 has its CatchHandler @ 0082eeb4 */
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
        }
        local_b0 = uVar13;
        pcVar9[uVar11] = '\0';
      }
      else {
        FUN_0081c154(&local_b8,uVar19,0);
      }
                    /* try { // try from 0082ed80 to 0092ed8f has its CatchHandler @ 0082ef54 */
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        if ((local_b8 & 1) != 0) {
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
                    /* catch() { ... } // from try @ 0082ee34 with catch @ 0082eed8 */
          goto joined_r0x0082eee0;
        }
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
                    /* try { // try from 0082ee08 to 0092ee0f has its CatchHandler @ 0082eef8 */
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
                    /* try { // try from 0082ee10 to 0092ee33 has its CatchHandler @ 0082e948 */
      }
      else {
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
                    /* try { // try from 0082eda4 to 0092edab has its CatchHandler @ 0082ef38 */
joined_r0x0082eee0:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 != (byte *)param_2[4]) goto LAB_0082ed10;
LAB_0082edc0:
                    /* try { // try from 0082edc0 to 0092edc7 has its CatchHandler @ 0082ef20 */
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
                    /* try { // try from 0082eddc to 0092ede3 has its CatchHandler @ 0082ef1c */
      if (pcVar9 != pcVar22) goto LAB_0082ee34;
LAB_0082ede0:
      uVar8 = (uint)local_6c[0];
                    /* try { // try from 0082ede4 to 0092edf3 has its CatchHandler @ 0082ef18 */
      if (local_6e == uVar6) {
        cVar7 = '+';
      }
      else {
        if (local_6d != uVar6) goto LAB_0082ee34;
        cVar7 = '-';
      }
LAB_0082ef40:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
      if (lVar10 != param_2[4]) goto LAB_0082ec50;
LAB_0082ef50:
      uVar24 = uVar6;
                    /* catch() { ... } // from try @ 0082ea80 with catch @ 0082ef50
                       catch() { ... } // from try @ 0082ed1c with catch @ 0082ef50 */
                    /* catch() { ... } // from try @ 0082ed80 with catch @ 0082ef54 */
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
                    /* try { // try from 0082ef60 to 0092ef67 has its CatchHandler @ 0082ef88 */
    }
    else {
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 == (byte *)param_2[4]) goto LAB_0082edc0;
LAB_0082ed10:
      uVar6 = (uint)*pbVar4;
      uVar8 = (uint)local_6c[0];
                    /* try { // try from 0082ed1c to 0092ed23 has its CatchHandler @ 0082ef50 */
      if (pcVar9 == pcVar22) goto LAB_0082ede0;
LAB_0082ee34:
                    /* try { // try from 0082ee34 to 0092ee3b has its CatchHandler @ 0082eed8 */
      uVar13 = local_98;
                    /* try { // try from 0082ee3c to 0092ee4b has its CatchHandler @ 0082eeb0 */
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
                    /* try { // try from 0082ee60 to 0092ee67 has its CatchHandler @ 0082eea8 */
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
                    /* try { // try from 0082ee68 to 0092ee77 has its CatchHandler @ 0082eeac */
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082ec50;
          goto LAB_0082ef50;
        }
      }
      else {
        pbVar4 = memchr(auStack_86,uVar6,0x1a);
        if (pbVar4 == (byte *)0x0) {
                    /* try { // try from 0082ee8c to 0092ee93 has its CatchHandler @ 0082ee94 */
          pbVar4 = local_6c;
        }
                    /* catch() { ... } // from try @ 0082ee8c with catch @ 0082ee94 */
        lVar10 = (long)pbVar4 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082ef74;
                    /* catch() { ... } // from try @ 0082ee60 with catch @ 0082eea8 */
        if (uVar20 == 8) {
LAB_0082eebc:
                    /* catch() { ... } // from try @ 0082e9f4 with catch @ 0082eebc */
                    /* catch() { ... } // from try @ 0082e9e8 with catch @ 0082eec0 */
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082ef74;
        }
        else {
                    /* catch() { ... } // from try @ 0082ee68 with catch @ 0082eeac */
                    /* catch() { ... } // from try @ 0082ee3c with catch @ 0082eeb0 */
          if (uVar20 == 0x10) {
            if (0x15 < lVar10) {
                    /* catch() { ... } // from try @ 0082eb68 with catch @ 0082ef14 */
                    /* catch() { ... } // from try @ 0082ede4 with catch @ 0082ef18 */
                    /* catch() { ... } // from try @ 0082eddc with catch @ 0082ef1c */
                    /* catch() { ... } // from try @ 0082edc0 with catch @ 0082ef20 */
                    /* catch() { ... } // from try @ 0082eb98 with catch @ 0082ef24 */
              if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0')
                 ) {
                    /* catch() { ... } // from try @ 0082eda4 with catch @ 0082ef38 */
                cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
                goto LAB_0082ef40;
              }
              goto LAB_0082ef74;
            }
          }
          else {
                    /* catch() { ... } // from try @ 0082ed40 with catch @ 0082eeb4 */
                    /* catch() { ... } // from try @ 0082ea1c with catch @ 0082eeb8 */
            if (uVar20 == 10) goto LAB_0082eebc;
          }
        }
                    /* catch() { ... } // from try @ 0082e9a4 with catch @ 0082eef0 */
        uVar24 = uVar24 + 1;
                    /* catch() { ... } // from try @ 0082ee08 with catch @ 0082eef8 */
                    /* catch() { ... } // from try @ 0082ecec with catch @ 0082eefc */
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
                    /* catch() { ... } // from try @ 0082ec4c with catch @ 0082ef0c */
      if (lVar10 == param_2[4]) goto LAB_0082ef50;
LAB_0082ec50:
                    /* try { // try from 0082ec54 to 0092eceb has its CatchHandler @ 0082e948 */
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082ec58;
  }
  if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar3 == -1)) goto LAB_0082ef64;
    goto LAB_0082ece4;
  }
  if (bVar2 != false) goto LAB_0082ece4;
LAB_0082ef64:
                    /* try { // try from 0082ef68 to 0092ef8b has its CatchHandler @ 0082e948 */
  uVar19 = (ulong)(local_a0[0] >> 1);
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082ef74:
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
                    /* catch() { ... } // from try @ 0082ef60 with catch @ 0082ef88 */
                    /* catch() { ... } // from try @ 0082efd8 with catch @ 0082ef8c */
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar5 = FUN_0084c520(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
  *param_6 = uVar5;
                    /* try { // try from 0082efd4 to 0092efd7 has its CatchHandler @ 0082f06c */
                    /* try { // try from 0082efd8 to 0092f083 has its CatchHandler @ 0082ef8c */
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
      bVar18 = local_a0[0] & 1;
    }
    pbVar4 = (byte *)((ulong)local_a0 | 1);
    if (bVar18 != 0) {
      pbVar4 = local_90;
    }
    pbVar17 = pbVar4;
    if (local_158 < puVar23) {
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082f0b8;
        puVar14 = puVar14 + 1;
                    /* catch() { ... } // from try @ 0082efd4 with catch @ 0082f06c */
        if (1 < (long)(pbVar4 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082f0b8:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082f0e0:
    param_2 = plVar1;
    if (param_3 != (long *)0x0) goto LAB_0082f0e4;
LAB_0082f168:
    if (bVar2 == false) goto LAB_0082f100;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082f0e0;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_0082f168;
LAB_0082f0e4:
    if (param_3[3] == param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar3 == -1)) goto LAB_0082f100;
    }
    else if (bVar2 != false) goto LAB_0082f100;
  }
  *param_5 = *param_5 | 2;
LAB_0082f100:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
                    /* try { // try from 0082f138 to 0092f22f has its CatchHandler @ 0082f138
                       catch() { ... } // from try @ 0082f138 with catch @ 0082f138
                       catch() { ... } // from try @ 0082f304 with catch @ 0082f138
                       catch() { ... } // from try @ 0082f558 with catch @ 0082f138 */
  return param_2;
}


/* ELF VA 0x0072f1dc | thunk_FUN_0082f1e4 */

void thunk_FUN_0082f1e4(void)

{
  FUN_0082f1e4();
  return;
}


/* ELF VA 0x0072f1e4 | FUN_0082f1e4 */

long * FUN_0082f1e4(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_158 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  byte local_a0 [8];
  ulong local_98;
  byte *local_90;
  undefined1 auStack_86 [24];
  byte local_6e;
  byte local_6d;
  byte local_6c [12];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else {
                    /* try { // try from 0082f230 to 0092f23b has its CatchHandler @ 0082f574 */
    if (uVar20 == 8) {
      uVar20 = 0x10;
    }
    else {
      uVar20 = 10;
    }
  }
  FUN_00835488(local_a0,param_4,auStack_86,local_6c);
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = (char *)0x0;
  FUN_0081c154(&local_b8,0x16,0);
  pcVar12 = (char *)((ulong)&local_b8 | 1);
  uVar24 = 0;
  puVar23 = local_158;
                    /* try { // try from 0082f29c to 0092f2a3 has its CatchHandler @ 0082f5b0 */
  pcVar9 = pcVar12;
  pcVar22 = pcVar12;
  if ((local_b8 & 1) != 0) {
    pcVar9 = local_a8;
    pcVar22 = local_a8;
  }
LAB_0082f2b8:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar2 = iVar3 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar2 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_0082f5c4;
LAB_0082f344:
    uVar19 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar19 = local_b0;
    }
    if (pcVar9 == pcVar22 + uVar19) {
      if ((long)uVar19 < 1) {
        uVar11 = uVar19 * 2;
        pcVar9 = local_a8;
        uVar13 = uVar11;
        if ((local_b8 & 1) == 0) {
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar11 << 1));
          pcVar9 = pcVar12;
          uVar13 = local_b0;
        }
        local_b0 = uVar13;
        pcVar9[uVar11] = '\0';
      }
      else {
        FUN_0081c154(&local_b8,uVar19,0);
      }
      uVar13 = 0x16;
      if ((local_b8 & 1) != 0) {
        uVar13 = (local_b8 & 0xfffffffffffffffe) - 1;
      }
      uVar11 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar11 = local_b0;
      }
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
                    /* try { // try from 0082f458 to 0092f463 has its CatchHandler @ 0082f558 */
        if ((local_b8 & 1) != 0) {
                    /* try { // try from 0082f534 to 0092f53b has its CatchHandler @ 0082f5d8 */
          local_a8[uVar13] = '\0';
          local_b0 = uVar13;
          goto joined_r0x0082f540;
        }
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar13 << 1));
        pcVar12[uVar13] = '\0';
        pcVar22 = pcVar12;
      }
      else {
        FUN_0081c154(&local_b8,uVar13 - uVar11,0);
joined_r0x0082f540:
        pcVar22 = pcVar12;
        if ((local_b8 & 1) != 0) {
          pcVar22 = local_a8;
        }
      }
      pcVar9 = pcVar22 + uVar19;
      pbVar4 = (byte *)param_2[3];
                    /* try { // try from 0082f41c to 0092f423 has its CatchHandler @ 0082f5c8 */
      if (pbVar4 != (byte *)param_2[4]) goto LAB_0082f370;
LAB_0082f420:
      uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar6 = uVar6 & 0xff;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 != pcVar22) goto LAB_0082f494;
LAB_0082f440:
      uVar8 = (uint)local_6c[0];
      if (local_6e == uVar6) {
        cVar7 = '+';
      }
      else {
        if (local_6d != uVar6) goto LAB_0082f494;
        cVar7 = '-';
      }
LAB_0082f5a0:
      uVar24 = 0;
      *pcVar9 = cVar7;
      lVar10 = param_2[3];
      pcVar21 = pcVar9 + 1;
      uVar6 = uVar24;
      if (lVar10 != param_2[4]) goto LAB_0082f2b0;
LAB_0082f5b0:
      uVar24 = uVar6;
                    /* catch() { ... } // from try @ 0082f29c with catch @ 0082f5b0 */
                    /* catch() { ... } // from try @ 0082f2fc with catch @ 0082f5b8 */
      (**(code **)(*param_2 + 0x50))(param_2);
      pcVar9 = pcVar21;
    }
    else {
      pbVar4 = (byte *)param_2[3];
      if (pbVar4 == (byte *)param_2[4]) goto LAB_0082f420;
LAB_0082f370:
      uVar6 = (uint)*pbVar4;
      uVar8 = (uint)local_6c[0];
      if (pcVar9 == pcVar22) goto LAB_0082f440;
LAB_0082f494:
      uVar13 = local_98;
      uVar19 = (ulong)(local_a0[0] >> 1);
      bVar18 = local_a0[0] & 1;
      uVar11 = uVar19;
      if ((local_a0[0] & 1) != 0) {
        uVar11 = local_98;
      }
      if ((uVar6 == uVar8) && (uVar11 != 0)) {
        pcVar21 = pcVar9;
        if ((long)puVar23 - (long)local_158 < 0xa0) {
          puVar14 = puVar23 + 1;
          *puVar23 = uVar24;
          uVar24 = 0;
          lVar10 = param_2[3];
          puVar23 = puVar14;
          uVar6 = 0;
          if (lVar10 != param_2[4]) goto LAB_0082f2b0;
          goto LAB_0082f5b0;
        }
      }
      else {
        pbVar4 = memchr(auStack_86,uVar6,0x1a);
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = local_6c;
        }
        lVar10 = (long)pbVar4 - (long)auStack_86;
        if (0x17 < lVar10) goto LAB_0082f5d4;
        if (uVar20 == 8) {
LAB_0082f51c:
          if ((long)(ulong)uVar20 <= lVar10) goto LAB_0082f5d4;
        }
        else if (uVar20 == 0x10) {
          if (0x15 < lVar10) {
                    /* catch() { ... } // from try @ 0082f230 with catch @ 0082f574 */
                    /* catch() { ... } // from try @ 0082f550 with catch @ 0082f580 */
            if (((pcVar9 != pcVar22) && ((long)pcVar9 - (long)pcVar22 < 3)) && (pcVar9[-1] == '0'))
            {
              cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
              goto LAB_0082f5a0;
            }
            goto LAB_0082f5d4;
          }
        }
        else if (uVar20 == 10) goto LAB_0082f51c;
                    /* try { // try from 0082f550 to 0092f557 has its CatchHandler @ 0082f580 */
        uVar24 = uVar24 + 1;
                    /* catch() { ... } // from try @ 0082f458 with catch @ 0082f558
                       try { // try from 0082f558 to 0092f63b has its CatchHandler @ 0082f138 */
        pcVar21 = pcVar9 + 1;
        *pcVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
      }
      lVar10 = param_2[3];
      uVar6 = uVar24;
      if (lVar10 == param_2[4]) goto LAB_0082f5b0;
LAB_0082f2b0:
      param_2[3] = lVar10 + 1;
      pcVar9 = pcVar21;
    }
    goto LAB_0082f2b8;
  }
                    /* try { // try from 0082f2fc to 0092f303 has its CatchHandler @ 0082f5b8 */
                    /* try { // try from 0082f304 to 0092f41b has its CatchHandler @ 0082f138 */
  if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar3 == -1)) goto LAB_0082f5c4;
    goto LAB_0082f344;
  }
  if (bVar2 != false) goto LAB_0082f344;
LAB_0082f5c4:
                    /* catch() { ... } // from try @ 0082f41c with catch @ 0082f5c8 */
  uVar19 = (ulong)(local_a0[0] >> 1);
  bVar18 = local_a0[0] & 1;
  uVar13 = local_98;
LAB_0082f5d4:
                    /* catch() { ... } // from try @ 0082f534 with catch @ 0082f5d8 */
  if (bVar18 != 0) {
    uVar19 = uVar13;
  }
  puVar14 = puVar23;
  if ((uVar19 != 0) && ((long)puVar23 - (long)local_158 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar5 = FUN_0084c664(pcVar22,pcVar9,param_5,uVar20);
  uVar13 = (ulong)local_a0[0];
  bVar18 = local_a0[0] & 1;
  uVar19 = (ulong)(local_a0[0] >> 1);
  if ((local_a0[0] & 1) != 0) {
    uVar19 = local_98;
  }
                    /* catch() { ... } // from try @ 0082f2a4 with catch @ 0082f62c */
  *param_6 = uVar5;
  if ((4 < (long)puVar14 - (long)local_158) && (uVar19 != 0)) {
                    /* try { // try from 0082f63c to 0092f6a3 has its CatchHandler @ 0082f63c
                       catch() { ... } // from try @ 0082f63c with catch @ 0082f63c
                       catch() { ... } // from try @ 0082f6b4 with catch @ 0082f63c
                       catch() { ... } // from try @ 0082f73c with catch @ 0082f63c
                       catch() { ... } // from try @ 0082fa74 with catch @ 0082f63c
                       catch() { ... } // from try @ 0082ff34 with catch @ 0082f63c
                       catch() { ... } // from try @ 00830290 with catch @ 0082f63c */
    puVar23 = puVar14 + -1;
    if ((local_158 != puVar14) && (local_158 < puVar23)) {
      puVar14 = local_158;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_a0[0];
      bVar18 = local_a0[0] & 1;
    }
    pbVar4 = (byte *)((ulong)local_a0 | 1);
    if (bVar18 != 0) {
      pbVar4 = local_90;
    }
    pbVar17 = pbVar4;
    if (local_158 < puVar23) {
                    /* try { // try from 0082f6a4 to 0092f6b3 has its CatchHandler @ 00830344 */
      uVar19 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar19 = local_98;
      }
                    /* try { // try from 0082f6b4 to 0092f733 has its CatchHandler @ 0082f63c */
      puVar14 = local_158;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_0082f718;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar4 + (uVar19 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_0082f718:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
                    /* try { // try from 0082f73c to 0092fa67 has its CatchHandler @ 0082f63c */
    bVar2 = true;
    plVar1 = param_2;
joined_r0x0082f740:
    param_2 = plVar1;
    if (param_3 != (long *)0x0) goto LAB_0082f744;
LAB_0082f7c8:
    if (bVar2 == false) goto LAB_0082f760;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      plVar1 = (long *)0x0;
      if (!bVar2) {
        plVar1 = param_2;
      }
      goto joined_r0x0082f740;
    }
    bVar2 = false;
                    /* try { // try from 0082f734 to 0092f73b has its CatchHandler @ 00830334 */
    if (param_3 == (long *)0x0) goto LAB_0082f7c8;
LAB_0082f744:
    if (param_3[3] == param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar3 == -1)) goto LAB_0082f760;
    }
    else if (bVar2 != false) goto LAB_0082f760;
  }
  *param_5 = *param_5 | 2;
LAB_0082f760:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  return param_2;
}


/* ELF VA 0x0072f83c | thunk_FUN_0082f844 */

void thunk_FUN_0082f844(void)

{
  FUN_0082f844();
  return;
}


/* ELF VA 0x0072f844 | FUN_0082f844 */

long * FUN_0082f844(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined4 *param_6)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  void *pvVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined4 uVar17;
  undefined1 local_17c [4];
  char local_178 [4];
  uint local_174;
  uint *local_170;
  uint local_168 [40];
  void *local_c8;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  byte *local_98;
  undefined1 local_90 [4];
  undefined1 local_8c [4];
  undefined1 auStack_88 [40];
  
  FUN_00835064(local_a8,param_4,auStack_88,local_8c,local_90);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
  FUN_0081c154(&local_c0,0x16,0);
  pvVar16 = (void *)((ulong)&local_c0 | 1);
  pvVar7 = pvVar16;
  if ((local_c0 & 1) != 0) {
    pvVar7 = local_b0;
  }
  local_174 = 0;
  local_178[0] = '\x01';
  local_17c[0] = 0x45;
  local_170 = local_168;
  local_c8 = pvVar7;
LAB_0082f8f8:
  if (param_2 == (long *)0x0) {
    bVar3 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar3 = iVar4 == -1;
    if (bVar3) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar3 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar3 != false) goto LAB_0082faf8;
  }
  else if (param_3[3] == param_3[4]) {
    iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar3 == (iVar4 == -1)) goto LAB_0082faf8;
  }
  else if (bVar3 == false) goto LAB_0082faf8;
  uVar5 = local_c0 >> 1 & 0x7f;
  if ((local_c0 & 1) != 0) {
    uVar5 = local_b8;
  }
  if (local_c8 == (void *)((long)pvVar7 + uVar5)) {
    if ((long)uVar5 < 1) {
      uVar9 = uVar5 * 2;
      pvVar7 = local_b0;
      uVar10 = uVar9;
      if ((local_c0 & 1) == 0) {
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar9 << 1));
        pvVar7 = pvVar16;
        uVar10 = local_b8;
      }
      local_b8 = uVar10;
      *(undefined1 *)((long)pvVar7 + uVar9) = 0;
    }
    else {
      FUN_0081c154(&local_c0,uVar5,0);
    }
    uVar10 = 0x16;
    if ((local_c0 & 1) != 0) {
      uVar10 = (local_c0 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      uVar9 = local_b8;
    }
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_c0 & 1) != 0) {
        *(undefined1 *)((long)local_b0 + uVar10) = 0;
        local_b8 = uVar10;
        goto joined_r0x0082faf0;
      }
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar10 << 1));
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar7 = pvVar16;
    }
    else {
      FUN_0081c154(&local_c0,uVar10 - uVar9,0);
joined_r0x0082faf0:
      pvVar7 = pvVar16;
      if ((local_c0 & 1) != 0) {
        pvVar7 = local_b0;
      }
    }
    local_c8 = (void *)((long)pvVar7 + uVar5);
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 != (byte *)param_2[4]) goto LAB_0082f9b4;
LAB_0082fa5c:
                    /* try { // try from 0082fa68 to 0092fa73 has its CatchHandler @ 008304b4 */
    uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 == (byte *)param_2[4]) goto LAB_0082fa5c;
LAB_0082f9b4:
    uVar5 = (ulong)*pbVar6;
  }
                    /* try { // try from 0082fa74 to 0092fb23 has its CatchHandler @ 0082f63c */
  iVar4 = FUN_0083520c(uVar5,local_178,local_17c,pvVar7,&local_c8,local_8c[0],local_90[0],local_a8,
                       local_168,&local_170,&local_174,auStack_88);
  if (iVar4 != 0) goto LAB_0082faf8;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 1;
  }
  goto LAB_0082f8f8;
LAB_0082faf8:
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
                    /* try { // try from 0082fb24 to 0092fb2f has its CatchHandler @ 008304c4 */
  if (((uVar5 != 0) && (local_178[0] != '\0')) && ((long)local_170 - (long)local_168 < 0xa0)) {
    *local_170 = local_174;
    local_170 = local_170 + 1;
  }
  uVar17 = FUN_0084c7a8(pvVar7,local_c8,param_5);
  uVar10 = (ulong)local_a8[0];
                    /* try { // try from 0082fb54 to 0092fb5b has its CatchHandler @ 00830420 */
  bVar15 = local_a8[0] & 1;
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
  *param_6 = uVar17;
  if ((4 < (long)local_170 - (long)local_168) && (uVar5 != 0)) {
                    /* try { // try from 0082fb80 to 0092fb87 has its CatchHandler @ 00830428 */
    puVar8 = local_170 + -1;
                    /* try { // try from 0082fb88 to 0092fbdf has its CatchHandler @ 008304e4 */
    if ((local_168 != local_170) && (local_168 < puVar8)) {
      puVar11 = local_168;
      puVar12 = puVar8;
      do {
        puVar11 = puVar11 + 1;
        uVar1 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar1;
        puVar12 = puVar13;
      } while (puVar11 < puVar13);
      uVar10 = (ulong)local_a8[0];
      bVar15 = local_a8[0] & 1;
    }
    pbVar6 = (byte *)((ulong)local_a8 | 1);
    if (bVar15 != 0) {
      pbVar6 = local_98;
    }
    pbVar14 = pbVar6;
    if (local_168 < puVar8) {
      uVar5 = uVar10 >> 1;
      if (bVar15 != 0) {
        uVar5 = local_a0;
      }
      puVar11 = local_168;
                    /* try { // try from 0082fc00 to 0092fc0f has its CatchHandler @ 008304d4 */
      do {
        bVar15 = *pbVar14;
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_0082fc5c;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar6 + (uVar5 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
      } while (puVar11 < puVar8);
    }
    bVar15 = *pbVar14;
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar8 - 1)) {
LAB_0082fc5c:
                    /* try { // try from 0082fc60 to 0092fc67 has its CatchHandler @ 008303c0 */
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
                    /* try { // try from 0082fc80 to 0092fc87 has its CatchHandler @ 00830430 */
    bVar3 = true;
    plVar2 = param_2;
joined_r0x0082fc84:
    param_2 = plVar2;
    if (param_3 != (long *)0x0) goto LAB_0082fc88;
LAB_0082fd0c:
    if (bVar3 == false) goto LAB_0082fca4;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar3 = iVar4 == -1;
      plVar2 = (long *)0x0;
      if (!bVar3) {
        plVar2 = param_2;
      }
      goto joined_r0x0082fc84;
    }
    bVar3 = false;
    if (param_3 == (long *)0x0) goto LAB_0082fd0c;
LAB_0082fc88:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar3 != (iVar4 == -1)) goto LAB_0082fca4;
    }
    else if (bVar3 != false) goto LAB_0082fca4;
  }
  *param_5 = *param_5 | 2;
LAB_0082fca4:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 0082fcc4 to 0092fccf has its CatchHandler @ 00830440 */
                    /* try { // try from 0082fcd0 to 0092fcdf has its CatchHandler @ 00830444 */
  return param_2;
}


/* ELF VA 0x0072fd80 | thunk_FUN_0082fd88 */

void thunk_FUN_0082fd88(void)

{
                    /* try { // try from 0082fd84 to 0092fd8b has its CatchHandler @ 00830324 */
  FUN_0082fd88();
  return;
}


/* ELF VA 0x0072fd88 | FUN_0082fd88 */

long * FUN_0082fd88(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 *param_6)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  void *pvVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined1 local_17c [4];
  char local_178 [4];
  uint local_174;
  uint *local_170;
  uint local_168 [40];
  void *local_c8;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  byte *local_98;
  undefined1 local_90 [4];
  undefined1 local_8c [4];
  undefined1 auStack_88 [40];
  
  FUN_00835064(local_a8,param_4,auStack_88,local_8c,local_90);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
  FUN_0081c154(&local_c0,0x16,0);
  pvVar16 = (void *)((ulong)&local_c0 | 1);
  pvVar7 = pvVar16;
  if ((local_c0 & 1) != 0) {
    pvVar7 = local_b0;
  }
  local_174 = 0;
  local_178[0] = '\x01';
  local_17c[0] = 0x45;
  local_170 = local_168;
  local_c8 = pvVar7;
LAB_0082fe3c:
  if (param_2 == (long *)0x0) {
    bVar3 = true;
  }
  else if (param_2[3] == param_2[4]) {
                    /* try { // try from 0082fe60 to 0092fe67 has its CatchHandler @ 00830304 */
                    /* try { // try from 0082fe68 to 0092fe73 has its CatchHandler @ 0083030c */
    iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar3 = iVar4 == -1;
    if (bVar3) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar3 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar3 != false) goto LAB_0083003c;
  }
  else if (param_3[3] == param_3[4]) {
    iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar3 == (iVar4 == -1)) goto LAB_0083003c;
  }
  else if (bVar3 == false) goto LAB_0083003c;
                    /* try { // try from 0082fed0 to 0092fed7 has its CatchHandler @ 00830388 */
                    /* try { // try from 0082fed8 to 0092fee7 has its CatchHandler @ 00830410 */
  uVar5 = local_c0 >> 1 & 0x7f;
  if ((local_c0 & 1) != 0) {
    uVar5 = local_b8;
  }
  if (local_c8 == (void *)((long)pvVar7 + uVar5)) {
    if ((long)uVar5 < 1) {
      uVar9 = uVar5 * 2;
      pvVar7 = local_b0;
      uVar10 = uVar9;
      if ((local_c0 & 1) == 0) {
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar9 << 1));
        pvVar7 = pvVar16;
        uVar10 = local_b8;
                    /* try { // try from 0082ff2c to 0092ff33 has its CatchHandler @ 00830390 */
      }
      local_b8 = uVar10;
      *(undefined1 *)((long)pvVar7 + uVar9) = 0;
    }
    else {
      FUN_0081c154(&local_c0,uVar5,0);
    }
    uVar10 = 0x16;
    if ((local_c0 & 1) != 0) {
      uVar10 = (local_c0 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      uVar9 = local_b8;
    }
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_c0 & 1) != 0) {
        *(undefined1 *)((long)local_b0 + uVar10) = 0;
        local_b8 = uVar10;
        goto joined_r0x00830034;
      }
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar10 << 1));
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar7 = pvVar16;
    }
    else {
      FUN_0081c154(&local_c0,uVar10 - uVar9,0);
joined_r0x00830034:
      pvVar7 = pvVar16;
      if ((local_c0 & 1) != 0) {
        pvVar7 = local_b0;
      }
    }
    local_c8 = (void *)((long)pvVar7 + uVar5);
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 != (byte *)param_2[4]) goto LAB_0082fef8;
LAB_0082ffa0:
    uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 == (byte *)param_2[4]) goto LAB_0082ffa0;
LAB_0082fef8:
    uVar5 = (ulong)*pbVar6;
  }
  iVar4 = FUN_0083520c(uVar5,local_178,local_17c,pvVar7,&local_c8,local_8c[0],local_90[0],local_a8,
                       local_168,&local_170,&local_174,auStack_88);
  if (iVar4 != 0) goto LAB_0083003c;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 1;
  }
  goto LAB_0082fe3c;
LAB_0083003c:
                    /* try { // try from 0083004c to 00930053 has its CatchHandler @ 008303a0 */
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
  if (((uVar5 != 0) && (local_178[0] != '\0')) && ((long)local_170 - (long)local_168 < 0xa0)) {
    *local_170 = local_174;
    local_170 = local_170 + 1;
  }
                    /* try { // try from 00830088 to 00930093 has its CatchHandler @ 008302cc */
  uVar17 = FUN_0084c8d4(pvVar7,local_c8,param_5);
  uVar10 = (ulong)local_a8[0];
  bVar15 = local_a8[0] & 1;
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
  *param_6 = uVar17;
  if ((4 < (long)local_170 - (long)local_168) && (uVar5 != 0)) {
    puVar8 = local_170 + -1;
    if ((local_168 != local_170) && (local_168 < puVar8)) {
      puVar11 = local_168;
      puVar12 = puVar8;
      do {
        puVar11 = puVar11 + 1;
        uVar1 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar1;
        puVar12 = puVar13;
      } while (puVar11 < puVar13);
      uVar10 = (ulong)local_a8[0];
      bVar15 = local_a8[0] & 1;
    }
    pbVar6 = (byte *)((ulong)local_a8 | 1);
    if (bVar15 != 0) {
      pbVar6 = local_98;
    }
    pbVar14 = pbVar6;
    if (local_168 < puVar8) {
      uVar5 = uVar10 >> 1;
      if (bVar15 != 0) {
        uVar5 = local_a0;
      }
      puVar11 = local_168;
      do {
        bVar15 = *pbVar14;
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_008301a0;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar6 + (uVar5 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
      } while (puVar11 < puVar8);
    }
    bVar15 = *pbVar14;
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar8 - 1)) {
LAB_008301a0:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar3 = true;
    plVar2 = param_2;
joined_r0x008301c8:
    param_2 = plVar2;
    if (param_3 != (long *)0x0) goto LAB_008301cc;
LAB_00830250:
                    /* try { // try from 00830250 to 0093025b has its CatchHandler @ 008302b8 */
    if (bVar3 == false) goto LAB_008301e8;
  }
  else {
    if (param_2[3] == param_2[4]) {
                    /* try { // try from 00830234 to 0093023b has its CatchHandler @ 00830358 */
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar3 = iVar4 == -1;
      plVar2 = (long *)0x0;
      if (!bVar3) {
        plVar2 = param_2;
      }
      goto joined_r0x008301c8;
    }
    bVar3 = false;
    if (param_3 == (long *)0x0) goto LAB_00830250;
LAB_008301cc:
                    /* try { // try from 008301d0 to 009301d7 has its CatchHandler @ 008304ac */
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar3 != (iVar4 == -1)) goto LAB_008301e8;
    }
    else {
                    /* try { // try from 008301d8 to 009301e7 has its CatchHandler @ 008304a4 */
      if (bVar3 != false) goto LAB_008301e8;
    }
  }
  *param_5 = *param_5 | 2;
LAB_008301e8:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
                    /* try { // try from 008301fc to 00930203 has its CatchHandler @ 008303b0 */
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 00830218 to 0093021f has its CatchHandler @ 008303d0 */
  return param_2;
}


/* ELF VA 0x007302c4 | thunk_FUN_008302cc */

void thunk_FUN_008302cc(void)

{
  FUN_008302cc();
  return;
}


/* ELF VA 0x007302cc | FUN_008302cc */

long * FUN_008302cc(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined1 (*param_6) [16])

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  void *pvVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined1 auVar17 [16];
  undefined1 local_17c [4];
  char local_178 [4];
  uint local_174;
  uint *local_170;
  uint local_168 [40];
  void *local_c8;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  byte *local_98;
  undefined1 local_90 [4];
  undefined1 local_8c [4];
  undefined1 auStack_88 [40];
  
                    /* catch() { ... } // from try @ 0082fd60 with catch @ 008302e8 */
                    /* catch() { ... } // from try @ 0082fe60 with catch @ 00830304 */
                    /* catch() { ... } // from try @ 0082fe68 with catch @ 0083030c */
  FUN_00835064(local_a8,param_4,auStack_88,local_8c,local_90);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (void *)0x0;
                    /* catch() { ... } // from try @ 0082fd84 with catch @ 00830324 */
                    /* catch() { ... } // from try @ 0082f734 with catch @ 00830334 */
  FUN_0081c154(&local_c0,0x16,0);
  pvVar16 = (void *)((ulong)&local_c0 | 1);
                    /* catch() { ... } // from try @ 0082f6a4 with catch @ 00830344 */
                    /* catch() { ... } // from try @ 00830234 with catch @ 00830358 */
  pvVar7 = pvVar16;
  if ((local_c0 & 1) != 0) {
    pvVar7 = local_b0;
  }
  local_174 = 0;
  local_178[0] = '\x01';
  local_17c[0] = 0x45;
  local_170 = local_168;
  local_c8 = pvVar7;
LAB_00830380:
  if (param_2 == (long *)0x0) {
    bVar3 = true;
  }
  else {
                    /* catch() { ... } // from try @ 0082fed0 with catch @ 00830388 */
    if (param_2[3] == param_2[4]) {
                    /* catch() { ... } // from try @ 0083004c with catch @ 008303a0 */
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
                    /* catch() { ... } // from try @ 008301fc with catch @ 008303b0 */
      bVar3 = iVar4 == -1;
      if (bVar3) {
        param_2 = (long *)0x0;
      }
    }
    else {
                    /* catch() { ... } // from try @ 0082ff2c with catch @ 00830390 */
      bVar3 = false;
    }
  }
                    /* catch() { ... } // from try @ 0082fc60 with catch @ 008303c0 */
  if (param_3 == (long *)0x0) {
    if (bVar3 != false) goto LAB_00830580;
  }
  else if (param_3[3] == param_3[4]) {
    iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar3 == (iVar4 == -1)) goto LAB_00830580;
  }
  else {
                    /* catch() { ... } // from try @ 00830218 with catch @ 008303d0 */
    if (bVar3 == false) goto LAB_00830580;
  }
                    /* catch() { ... } // from try @ 0082fed8 with catch @ 00830410 */
  uVar5 = local_c0 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 0082fb54 with catch @ 00830420 */
  if ((local_c0 & 1) != 0) {
    uVar5 = local_b8;
  }
                    /* catch() { ... } // from try @ 0082fb80 with catch @ 00830428 */
  if (local_c8 == (void *)((long)pvVar7 + uVar5)) {
                    /* catch() { ... } // from try @ 0082fcd0 with catch @ 00830444 */
    if ((long)uVar5 < 1) {
      uVar9 = uVar5 * 2;
      pvVar7 = local_b0;
      uVar10 = uVar9;
      if ((local_c0 & 1) == 0) {
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar9 << 1));
        pvVar7 = pvVar16;
        uVar10 = local_b8;
      }
      local_b8 = uVar10;
      *(undefined1 *)((long)pvVar7 + uVar9) = 0;
    }
    else {
      FUN_0081c154(&local_c0,uVar5,0);
    }
    uVar10 = 0x16;
    if ((local_c0 & 1) != 0) {
      uVar10 = (local_c0 & 0xfffffffffffffffe) - 1;
    }
                    /* catch() { ... } // from try @ 008301d8 with catch @ 008304a4 */
    uVar9 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      uVar9 = local_b8;
    }
                    /* catch() { ... } // from try @ 008301d0 with catch @ 008304ac */
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_c0 & 1) != 0) {
        *(undefined1 *)((long)local_b0 + uVar10) = 0;
        local_b8 = uVar10;
        goto joined_r0x00830578;
      }
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar10 << 1));
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar7 = pvVar16;
                    /* catch() { ... } // from try @ 008305a4 with catch @ 00830558 */
    }
    else {
                    /* catch() { ... } // from try @ 0082fa68 with catch @ 008304b4 */
      FUN_0081c154(&local_c0,uVar10 - uVar9,0);
                    /* catch() { ... } // from try @ 0082fb24 with catch @ 008304c4 */
joined_r0x00830578:
      pvVar7 = pvVar16;
      if ((local_c0 & 1) != 0) {
        pvVar7 = local_b0;
      }
    }
    local_c8 = (void *)((long)pvVar7 + uVar5);
                    /* catch() { ... } // from try @ 0082fc00 with catch @ 008304d4 */
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 != (byte *)param_2[4]) goto LAB_0083043c;
LAB_008304e4:
                    /* catch() { ... } // from try @ 0082fb88 with catch @ 008304e4 */
    uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
                    /* catch() { ... } // from try @ 0082fc80 with catch @ 00830430 */
    pbVar6 = (byte *)param_2[3];
    if (pbVar6 == (byte *)param_2[4]) goto LAB_008304e4;
LAB_0083043c:
    uVar5 = (ulong)*pbVar6;
                    /* catch() { ... } // from try @ 0082fcc4 with catch @ 00830440 */
  }
  iVar4 = FUN_0083520c(uVar5,local_178,local_17c,pvVar7,&local_c8,local_8c[0],local_90[0],local_a8,
                       local_168,&local_170,&local_174,auStack_88);
  if (iVar4 != 0) goto LAB_00830580;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 1;
  }
  goto LAB_00830380;
LAB_00830580:
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
                    /* try { // try from 008305a0 to 009305a3 has its CatchHandler @ 00830664 */
                    /* try { // try from 008305a4 to 0093067b has its CatchHandler @ 00830558 */
  if (((uVar5 != 0) && (local_178[0] != '\0')) && ((long)local_170 - (long)local_168 < 0xa0)) {
    *local_170 = local_174;
    local_170 = local_170 + 1;
  }
  auVar17 = FUN_0084ca00(pvVar7,local_c8,param_5);
  uVar10 = (ulong)local_a8[0];
  bVar15 = local_a8[0] & 1;
  uVar5 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    uVar5 = local_a0;
  }
  *param_6 = auVar17;
  if ((4 < (long)local_170 - (long)local_168) && (uVar5 != 0)) {
    puVar8 = local_170 + -1;
    if ((local_168 != local_170) && (local_168 < puVar8)) {
      puVar11 = local_168;
      puVar12 = puVar8;
      do {
        puVar11 = puVar11 + 1;
        uVar1 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar1;
        puVar12 = puVar13;
      } while (puVar11 < puVar13);
      uVar10 = (ulong)local_a8[0];
      bVar15 = local_a8[0] & 1;
    }
    pbVar6 = (byte *)((ulong)local_a8 | 1);
                    /* catch() { ... } // from try @ 008305a0 with catch @ 00830664 */
    if (bVar15 != 0) {
      pbVar6 = local_98;
    }
    pbVar14 = pbVar6;
    if (local_168 < puVar8) {
      uVar5 = uVar10 >> 1;
                    /* catch() { ... } // from try @ 008306c8 with catch @ 0083067c */
      if (bVar15 != 0) {
        uVar5 = local_a0;
      }
      puVar11 = local_168;
      do {
        bVar15 = *pbVar14;
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_008306e4;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar6 + (uVar5 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
      } while (puVar11 < puVar8);
    }
                    /* try { // try from 008306c4 to 009306c7 has its CatchHandler @ 00830768 */
    bVar15 = *pbVar14;
                    /* try { // try from 008306c8 to 0093077f has its CatchHandler @ 0083067c */
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar8 - 1)) {
LAB_008306e4:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar3 = true;
    plVar2 = param_2;
joined_r0x0083070c:
    param_2 = plVar2;
    if (param_3 != (long *)0x0) goto LAB_00830710;
LAB_00830794:
    if (bVar3 == false) goto LAB_0083072c;
  }
  else {
    if (param_2[3] == param_2[4]) {
                    /* catch() { ... } // from try @ 00830878 with catch @ 00830780
                       catch() { ... } // from try @ 00830ac8 with catch @ 00830780
                       catch() { ... } // from try @ 00830e1c with catch @ 00830780
                       catch() { ... } // from try @ 00830eb8 with catch @ 00830780
                       catch() { ... } // from try @ 00831124 with catch @ 00830780
                       catch() { ... } // from try @ 008311fc with catch @ 00830780
                       catch() { ... } // from try @ 008312d8 with catch @ 00830780
                       catch() { ... } // from try @ 008313b4 with catch @ 00830780
                       catch() { ... } // from try @ 008314d0 with catch @ 00830780
                       catch() { ... } // from try @ 008315ac with catch @ 00830780
                       catch() { ... } // from try @ 00831688 with catch @ 00830780
                       catch() { ... } // from try @ 008317f8 with catch @ 00830780
                       catch() { ... } // from try @ 00831894 with catch @ 00830780
                       catch() { ... } // from try @ 0083196c with catch @ 00830780
                       catch() { ... } // from try @ 00831c08 with catch @ 00830780
                       catch() { ... } // from try @ 00831ca4 with catch @ 00830780
                       catch() { ... } // from try @ 00831d7c with catch @ 00830780
                       catch() { ... } // from try @ 00831e84 with catch @ 00830780
                       catch() { ... } // from try @ 00831fbc with catch @ 00830780
                       catch() { ... } // from try @ 008320ac with catch @ 00830780
                       catch() { ... } // from try @ 0083228c with catch @ 00830780
                       catch() { ... } // from try @ 00832364 with catch @ 00830780
                       catch() { ... } // from try @ 00832440 with catch @ 00830780
                       catch() { ... } // from try @ 0083255c with catch @ 00830780
                       catch() { ... } // from try @ 00832bf0 with catch @ 00830780
                       catch() { ... } // from try @ 00832dbc with catch @ 00830780
                       catch() { ... } // from try @ 00832f24 with catch @ 00830780
                       catch() { ... } // from try @ 00833538 with catch @ 00830780
                       catch() { ... } // from try @ 00833d34 with catch @ 00830780
                       catch() { ... } // from try @ 00833f30 with catch @ 00830780 */
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar3 = iVar4 == -1;
      plVar2 = (long *)0x0;
      if (!bVar3) {
        plVar2 = param_2;
      }
      goto joined_r0x0083070c;
    }
    bVar3 = false;
    if (param_3 == (long *)0x0) goto LAB_00830794;
LAB_00830710:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar3 != (iVar4 == -1)) goto LAB_0083072c;
    }
    else if (bVar3 != false) goto LAB_0083072c;
  }
  *param_5 = *param_5 | 2;
LAB_0083072c:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
                    /* catch() { ... } // from try @ 008306c4 with catch @ 00830768 */
  return param_2;
}


/* ELF VA 0x00730808 | FUN_00830808 */

long * FUN_00830808(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  undefined8 **ppuVar5;
  uint uVar6;
  char cVar7;
  byte *pbVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 **local_b0;
  ulong local_a8;
  char *local_a0;
  long local_98;
  undefined1 auStack_8a [24];
  byte local_72;
  byte local_71;
  undefined8 *local_70;
  undefined8 ***local_68;
  
                    /* try { // try from 00830818 to 0093081f has its CatchHandler @ 00833f64 */
                    /* try { // try from 00830820 to 0093082f has its CatchHandler @ 00833f60 */
  FUN_00829664(&local_98,param_4);
                    /* try { // try from 00830850 to 0093085b has its CatchHandler @ 00833f58 */
  local_70 = &DAT_00995108;
  if (DAT_00995108 != -1) {
                    /* try { // try from 00830864 to 00930877 has its CatchHandler @ 00833f50 */
    local_b0 = &local_70;
    local_68 = &local_b0;
                    /* try { // try from 00830878 to 0093099b has its CatchHandler @ 00830780 */
    FUN_00822e90(&DAT_00995108,&local_68,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_98 + 0x18) - *(long *)(local_98 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar4 = *(long **)(*(long *)(local_98 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00830ce0 to 00930cef has its CatchHandler @ 00833c10 */
    FUN_0082b984();
  }
  (**(code **)(*plVar4 + 0x40))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",auStack_8a);
  FUN_00845f84(&local_98);
  local_b0 = (undefined8 **)0x0;
  local_a8 = 0;
  local_a0 = (char *)0x0;
  FUN_0081c154(&local_b0,0x16,0);
  pcVar13 = (char *)((ulong)&local_b0 | 1);
  pcVar14 = pcVar13;
  pcVar9 = pcVar13;
  if (((ulong)local_b0 & 1) != 0) {
    pcVar14 = local_a0;
    pcVar9 = local_a0;
  }
LAB_00830924:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar2 = iVar3 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  else {
    bVar2 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_00830b74;
  }
  else if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
                    /* try { // try from 0083099c to 009309a7 has its CatchHandler @ 00833fc4 */
      param_3 = (long *)0x0;
    }
    if (bVar2 == (iVar3 == -1)) goto LAB_00830b74;
  }
  else if (bVar2 == false) goto LAB_00830b74;
                    /* try { // try from 008309b8 to 00930a4b has its CatchHandler @ 00833fc8 */
  uVar1 = (ulong)local_b0 >> 1 & 0x7f;
  if (((ulong)local_b0 & 1) != 0) {
    uVar1 = local_a8;
  }
  if (pcVar9 == pcVar14 + uVar1) {
    if ((long)uVar1 < 1) {
      uVar12 = uVar1 * 2;
      pcVar9 = local_a0;
      uVar11 = uVar12;
      if (((ulong)local_b0 & 1) == 0) {
        local_b0 = (undefined8 **)CONCAT71(local_b0._1_7_,(char)((int)uVar12 << 1));
        pcVar9 = pcVar13;
        uVar11 = local_a8;
      }
      local_a8 = uVar11;
      pcVar9[uVar12] = '\0';
    }
    else {
      FUN_0081c154(&local_b0,uVar1,0);
    }
    uVar11 = 0x16;
    if (((ulong)local_b0 & 1) != 0) {
      uVar11 = ((ulong)local_b0 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = (ulong)local_b0 >> 1 & 0x7f;
    if (((ulong)local_b0 & 1) != 0) {
      uVar12 = local_a8;
    }
    if (uVar11 < uVar12 || uVar11 - uVar12 == 0) {
      if (((ulong)local_b0 & 1) != 0) {
        local_a0[uVar11] = '\0';
        local_a8 = uVar11;
        goto joined_r0x00830b6c;
      }
      local_b0 = (undefined8 **)CONCAT71(local_b0._1_7_,(char)((int)uVar11 << 1));
      pcVar13[uVar11] = '\0';
      pcVar14 = pcVar13;
                    /* try { // try from 00830ac8 to 00930b3b has its CatchHandler @ 00830780 */
    }
    else {
      FUN_0081c154(&local_b0,uVar11 - uVar12,0);
joined_r0x00830b6c:
      pcVar14 = pcVar13;
      if (((ulong)local_b0 & 1) != 0) {
        pcVar14 = local_a0;
      }
    }
    pcVar9 = pcVar14 + uVar1;
    pbVar8 = (byte *)param_2[3];
    if (pbVar8 != (byte *)param_2[4]) goto LAB_008309dc;
LAB_00830a84:
                    /* try { // try from 00830a84 to 00930ac7 has its CatchHandler @ 00833fb0 */
    uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    uVar6 = uVar6 & 0xff;
    if (pcVar9 != pcVar14) goto LAB_00830aec;
LAB_00830aa0:
    if (local_72 == uVar6) {
      cVar7 = '+';
    }
    else {
      if (local_71 != uVar6) goto LAB_00830aec;
      cVar7 = '-';
    }
  }
  else {
    pbVar8 = (byte *)param_2[3];
    if (pbVar8 == (byte *)param_2[4]) goto LAB_00830a84;
LAB_008309dc:
    uVar6 = (uint)*pbVar8;
    if (pcVar9 == pcVar14) goto LAB_00830aa0;
LAB_00830aec:
    ppuVar5 = memchr(auStack_8a,uVar6,0x1a);
    if (ppuVar5 == (undefined8 **)0x0) {
      ppuVar5 = &local_70;
    }
    lVar10 = (long)ppuVar5 - (long)auStack_8a;
    if ((0x17 < lVar10) ||
       ((0x15 < lVar10 &&
        (((pcVar9 == pcVar14 || (2 < (long)pcVar9 - (long)pcVar14)) || (pcVar9[-1] != '0'))))))
    goto LAB_00830b74;
    cVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar10];
  }
  *pcVar9 = cVar7;
                    /* try { // try from 00830b3c to 00930b4b has its CatchHandler @ 00833f98 */
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar9 = pcVar9 + 1;
  }
  else {
    param_2[3] = param_2[3] + 1;
    pcVar9 = pcVar9 + 1;
  }
  goto LAB_00830924;
LAB_00830b74:
  uVar11 = (long)pcVar9 - (long)pcVar14;
                    /* try { // try from 00830b84 to 00930b9f has its CatchHandler @ 00833fb4 */
  uVar1 = (ulong)local_b0 >> 1 & 0x7f;
  if (((ulong)local_b0 & 1) != 0) {
    uVar1 = local_a8;
  }
  if (uVar11 < uVar1 || uVar11 - uVar1 == 0) {
    pcVar9 = local_a0;
    uVar1 = uVar11;
    if (((ulong)local_b0 & 1) == 0) {
      local_b0 = (undefined8 **)CONCAT71(local_b0._1_7_,(char)((int)uVar11 << 1));
      pcVar9 = pcVar13;
      uVar1 = local_a8;
    }
    local_a8 = uVar1;
                    /* try { // try from 00830bd0 to 00930bd7 has its CatchHandler @ 008339c4 */
    pcVar9[uVar11] = '\0';
  }
  else {
    FUN_0081c154(&local_b0,uVar11 - uVar1,0);
  }
                    /* try { // try from 00830bd8 to 00930be7 has its CatchHandler @ 008339b0 */
                    /* try { // try from 00830be8 to 00930bf7 has its CatchHandler @ 0083398c */
  if (((ulong)local_b0 & 1) != 0) {
    pcVar13 = local_a0;
  }
  if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
                    /* try { // try from 00830d0c to 00930d17 has its CatchHandler @ 0083359c */
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
                    /* try { // try from 00830bf8 to 00930c07 has its CatchHandler @ 00833948 */
  iVar3 = FUN_00830d84(pcVar13,DAT_009951b8,&DAT_0016f7cd,param_6);
  if (iVar3 != 1) {
    *param_5 = 4;
  }
  if (param_2 == (long *)0x0) {
                    /* try { // try from 00830c38 to 00930c47 has its CatchHandler @ 00833d70 */
    bVar2 = true;
    plVar4 = param_2;
joined_r0x00830c3c:
    param_2 = plVar4;
    if (param_3 != (long *)0x0) goto LAB_00830c40;
LAB_00830cb4:
    if (bVar2 == false) goto LAB_00830c5c;
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar2 = iVar3 == -1;
      plVar4 = (long *)0x0;
      if (!bVar2) {
        plVar4 = param_2;
      }
      goto joined_r0x00830c3c;
    }
    bVar2 = false;
    if (param_3 == (long *)0x0) goto LAB_00830cb4;
LAB_00830c40:
                    /* try { // try from 00830c48 to 00930c67 has its CatchHandler @ 00833d5c */
    if (param_3[3] == param_3[4]) {
                    /* try { // try from 00830cbc to 00930cc3 has its CatchHandler @ 00833c0c */
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar2 != (iVar3 == -1)) goto LAB_00830c5c;
    }
    else if (bVar2 != false) goto LAB_00830c5c;
  }
  *param_5 = *param_5 | 2;
LAB_00830c5c:
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
                    /* try { // try from 00830c74 to 00930c83 has its CatchHandler @ 00833d70 */
  return param_2;
}


/* ELF VA 0x00730d84 | FUN_00830d84 */

int FUN_00830d84(char *param_1,__locale_t param_2,char *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  __locale_t __dataset;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 00830dac to 00930e1b has its CatchHandler @ 00833a18 */
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  __dataset = uselocale(param_2);
  uStack_58 = 0xffffff80ffffffd8;
  local_70 = (undefined1 *)register0x00000008;
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  iVar1 = vsscanf(param_1,param_3,&local_70);
  if (__dataset != (__locale_t)0x0) {
    uselocale(__dataset);
  }
                    /* try { // try from 00830e1c to 00930e3f has its CatchHandler @ 00830780 */
  return iVar1;
}


/* ELF VA 0x00730e38 | FUN_00830e38 */

undefined8
FUN_00830e38(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 *param_5,
            undefined1 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 **local_90 [2];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 *local_48;
  
                    /* try { // try from 00830e40 to 00930e4b has its CatchHandler @ 00833864 */
  local_58 = param_2;
  if ((*(byte *)(param_4 + 8) & 1) == 0) {
    local_90[0] = (undefined8 **)0xffffffffffffffff;
    uVar2 = (**(code **)(*param_1 + 0x20))();
    if (local_90[0] == (undefined8 **)0x1) {
      *param_6 = 1;
    }
    else if (local_90[0] == (undefined8 **)0x0) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
                    /* try { // try from 00831044 to 00931053 has its CatchHandler @ 00833c74 */
      *param_5 = 4;
    }
  }
  else {
    FUN_00829664(&local_60,param_4);
    lVar4 = local_60;
                    /* try { // try from 00830eb0 to 00930eb7 has its CatchHandler @ 00833838 */
                    /* try { // try from 00830eb8 to 00930f43 has its CatchHandler @ 00830780 */
    local_50 = &DAT_009950f8;
    if (DAT_009950f8 != -1) {
      local_90[0] = &local_50;
      local_48 = (undefined1 *)local_90;
      FUN_00822e90(&DAT_009950f8,&local_48,FUN_0084bfe0);
    }
    lVar1 = *(long *)(lVar4 + 0x10);
    if (((ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3) <= (long)DAT_00995100 - 1U) ||
       (lVar4 = *(long *)(lVar1 + ((long)DAT_00995100 - 1U) * 8), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0082b984();
    }
    FUN_00845f84(&local_60);
    FUN_00829664(&local_60,param_4);
    local_50 = &DAT_00995188;
    if (DAT_00995188 != -1) {
                    /* try { // try from 00830f44 to 00930f4b has its CatchHandler @ 0083392c */
      local_90[0] = &local_50;
                    /* try { // try from 00830f4c to 00930f5b has its CatchHandler @ 00833918 */
                    /* try { // try from 00830f5c to 00930f6b has its CatchHandler @ 008338f4 */
      local_48 = (undefined1 *)local_90;
      FUN_00822e90(&DAT_00995188,&local_48,FUN_0084bfe0);
    }
    if (((ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3) <=
         (long)DAT_00995190 - 1U) ||
       (plVar5 = *(long **)(*(long *)(local_60 + 0x10) + ((long)DAT_00995190 - 1U) * 8),
       plVar5 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0082b984();
    }
    FUN_00845f84(&local_60);
    (**(code **)(*plVar5 + 0x30))(local_90,plVar5);
    (**(code **)(*plVar5 + 0x38))(local_78,plVar5);
    puVar3 = (undefined1 *)FUN_008310d4(&local_58,param_3,local_90,&local_60,lVar4,param_5,1);
    uVar2 = local_58;
    *param_6 = (undefined8 ***)puVar3 == local_90;
    if ((local_78[0] & 1) != 0) {
                    /* try { // try from 00830ffc to 00931007 has its CatchHandler @ 008338f0 */
      free(local_68);
    }
    if (((ulong)local_90[0] & 1) != 0) {
      free(local_80);
    }
  }
  return uVar2;
}


/* ELF VA 0x007310d4 | FUN_008310d4 */

byte * FUN_008310d4(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  ulong *puVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  char *__ptr;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  char cVar13;
  byte *pbVar14;
  char *pcVar15;
  long lVar16;
  long lVar17;
  ulong __size;
  char *local_f0;
  char acStack_c4 [100];
  
                    /* try { // try from 0083111c to 00931123 has its CatchHandler @ 00833b4c */
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
                    /* try { // try from 00831124 to 009311f3 has its CatchHandler @ 00830780 */
  if (__size < 0x65) {
    pcVar9 = acStack_c4;
    local_f0 = (char *)0x0;
    __ptr = local_f0;
  }
  else {
    pcVar9 = malloc(__size);
    __ptr = pcVar9;
    if (pcVar9 == (char *)0x0) {
      uVar12 = FUN_008255c4();
      if (local_f0 != (void *)0x0) {
        free(local_f0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar12);
    }
  }
  lVar17 = 0;
  if (param_3 != param_4) {
    lVar17 = 0;
    pbVar14 = param_3;
    pcVar15 = pcVar9;
    do {
      bVar4 = *pbVar14;
      puVar1 = (ulong *)(pbVar14 + 8);
      pbVar14 = pbVar14 + 0x18;
      uVar3 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar3 = *puVar1;
      }
      cVar13 = '\x01';
      if (uVar3 == 0) {
        cVar13 = '\x02';
        lVar17 = lVar17 + 1;
      }
      __size = __size - (uVar3 == 0);
      *pcVar15 = cVar13;
      pcVar15 = pcVar15 + 1;
    } while (pbVar14 != param_4);
  }
  lVar16 = 0;
LAB_008311cc:
  plVar10 = (long *)*param_1;
  if (plVar10 == (long *)0x0) {
LAB_00831224:
    bVar5 = true;
    bVar6 = true;
    if (param_2 == (long *)0x0) goto LAB_0083120c;
LAB_0083122c:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    plVar10 = (long *)0x0;
    if (iVar8 != -1) {
      plVar10 = param_2;
    }
    plVar11 = (long *)*param_1;
    param_2 = plVar10;
    if (bVar5 == (iVar8 == -1)) goto LAB_00831424;
  }
  else {
    if ((int *)plVar10[3] == (int *)plVar10[4]) {
      iVar8 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      iVar8 = *(int *)plVar10[3];
    }
                    /* try { // try from 008311f4 to 009311fb has its CatchHandler @ 00833b00 */
    if (iVar8 == -1) {
      *param_1 = 0;
      goto LAB_00831224;
    }
                    /* try { // try from 008311fc to 009312cf has its CatchHandler @ 00830780 */
    bVar5 = *param_1 == 0;
    bVar6 = bVar5;
    if (param_2 != (long *)0x0) goto LAB_0083122c;
LAB_0083120c:
    plVar11 = (long *)*param_1;
    if (bVar6) goto LAB_00831424;
  }
  if (__size == 0) goto LAB_00831424;
  if ((int *)plVar11[3] == (int *)plVar11[4]) {
    iVar8 = (**(code **)(*plVar11 + 0x48))();
  }
  else {
    iVar8 = *(int *)plVar11[3];
  }
  if ((param_7 & 1) == 0) {
    iVar8 = (**(code **)(*param_5 + 0x38))(param_5,iVar8);
  }
  if (param_3 == param_4) {
    lVar16 = lVar16 + 1;
  }
  else {
    bVar6 = false;
                    /* try { // try from 008312d0 to 009312d7 has its CatchHandler @ 00833aec */
    pbVar14 = param_3;
    pcVar15 = pcVar9;
    do {
      if (*pcVar15 == '\x01') {
        pbVar2 = pbVar14 + 4;
        if ((*pbVar14 & 1) != 0) {
          pbVar2 = *(byte **)(pbVar14 + 0x10);
        }
        iVar7 = *(int *)(pbVar2 + lVar16 * 4);
        if ((param_7 & 1) == 0) {
          iVar7 = (**(code **)(*param_5 + 0x38))(param_5);
        }
        if (iVar8 == iVar7) {
          uVar3 = (ulong)(*pbVar14 >> 1);
          if ((*pbVar14 & 1) != 0) {
            uVar3 = *(ulong *)(pbVar14 + 8);
          }
          if (uVar3 == lVar16 + 1U) {
            __size = __size - 1;
            lVar17 = lVar17 + 1;
            *pcVar15 = '\x02';
          }
          bVar6 = true;
        }
        else {
                    /* try { // try from 008312d8 to 009313ab has its CatchHandler @ 00830780 */
          __size = __size - 1;
          *pcVar15 = '\0';
        }
      }
      pbVar14 = pbVar14 + 0x18;
      pcVar15 = pcVar15 + 1;
    } while (pbVar14 != param_4);
    if (bVar6) {
      plVar10 = (long *)*param_1;
      if (plVar10[3] == plVar10[4]) {
                    /* try { // try from 008313ac to 009313b3 has its CatchHandler @ 00833ac0 */
        (**(code **)(*plVar10 + 0x50))();
      }
      else {
        plVar10[3] = plVar10[3] + 4;
      }
                    /* try { // try from 008313b4 to 009314c7 has its CatchHandler @ 00830780 */
      if ((1 < lVar17 + __size) && (param_3 != param_4)) {
        pbVar14 = param_3;
        pcVar15 = pcVar9;
        do {
          if (*pcVar15 == '\x02') {
            uVar3 = (ulong)(*pbVar14 >> 1);
            if ((*pbVar14 & 1) != 0) {
              uVar3 = *(ulong *)(pbVar14 + 8);
            }
            if (uVar3 != lVar16 + 1U) {
              lVar17 = lVar17 + -1;
              *pcVar15 = '\0';
            }
          }
          pbVar14 = pbVar14 + 0x18;
          pcVar15 = pcVar15 + 1;
        } while (pbVar14 != param_4);
      }
      lVar16 = lVar16 + 1;
    }
    else {
      lVar16 = lVar16 + 1;
    }
  }
  goto LAB_008311cc;
LAB_00831424:
  if (plVar11 == (long *)0x0) {
joined_r0x00831448:
    bVar6 = true;
    if (param_2 != (long *)0x0) goto LAB_00831478;
LAB_0083144c:
    if (!bVar6) goto joined_r0x008314c0;
  }
  else {
    if ((int *)plVar11[3] == (int *)plVar11[4]) {
      iVar8 = (**(code **)(*plVar11 + 0x48))();
    }
    else {
      iVar8 = *(int *)plVar11[3];
    }
    if (iVar8 == -1) {
      *param_1 = 0;
      goto joined_r0x00831448;
    }
    bVar6 = *param_1 == 0;
    if (param_2 == (long *)0x0) goto LAB_0083144c;
LAB_00831478:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar8 = *(int *)param_2[3];
    }
    if (bVar6 != (iVar8 == -1)) goto joined_r0x008314c0;
  }
  *param_6 = *param_6 | 2;
joined_r0x008314c0:
  for (; param_3 != param_4; param_3 = param_3 + 0x18) {
                    /* try { // try from 008314c8 to 009314cf has its CatchHandler @ 00833a28 */
    if (*pcVar9 == '\x02') goto joined_r0x008314ec;
    pcVar9 = pcVar9 + 1;
                    /* try { // try from 008314d0 to 009315a3 has its CatchHandler @ 00830780 */
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x008314ec:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  return param_3;
}


/* ELF VA 0x0073156c | thunk_FUN_00831574 */

void thunk_FUN_00831574(void)

{
  FUN_00831574();
  return;
}


/* ELF VA 0x00731574 | FUN_00831574 */

long * FUN_00831574(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  wchar_t __c;
  int iVar6;
  wchar_t *pwVar7;
  undefined8 uVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
                    /* try { // try from 008315a4 to 009315ab has its CatchHandler @ 00833a20 */
                    /* try { // try from 008315ac to 0093167f has its CatchHandler @ 00830780 */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
  local_108 = 0;
  local_100 = 0;
  local_f8 = (char *)0x0;
  FUN_0081c154(&local_108,0x16,0);
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_00831648:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
                    /* try { // try from 00831680 to 00931687 has its CatchHandler @ 00833a14 */
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
                    /* try { // try from 00831688 to 009317ef has its CatchHandler @ 00830780 */
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_00831944;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar5 == (iVar6 == -1)) goto LAB_00831944;
  }
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
  if (pcVar10 == pcVar22 + uVar2) {
    if ((long)uVar2 < 1) {
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
      FUN_0081c154(&local_108,uVar2,0);
    }
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
        goto joined_r0x008318c0;
      }
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
                    /* try { // try from 0083188c to 00931893 has its CatchHandler @ 00833b64 */
    }
    else {
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
joined_r0x008318c0:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 != (wchar_t *)param_2[4]) goto LAB_00831700;
LAB_008317a4:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 == (wchar_t *)param_2[4]) goto LAB_008317a4;
LAB_00831700:
    __c = *pwVar7;
  }
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
      cVar9 = '+';
                    /* try { // try from 0083181c to 0093182b has its CatchHandler @ 00833b48 */
    }
    else {
                    /* try { // try from 00831894 to 00931963 has its CatchHandler @ 00830780 */
      if (local_70 != __c) goto LAB_008317c4;
      cVar9 = '-';
    }
LAB_00831920:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_00831930;
LAB_00831640:
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_008317c4:
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
                    /* try { // try from 008317f0 to 009317f7 has its CatchHandler @ 00833ab8 */
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
                    /* try { // try from 008317f8 to 0093181b has its CatchHandler @ 00830780 */
        uVar24 = 0;
        lVar11 = param_2[3];
        puVar23 = puVar14;
        uVar4 = 0;
        if (lVar11 == param_2[4]) goto LAB_00831930;
        goto LAB_00831640;
      }
    }
    else {
      pwVar7 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar7 == (wchar_t *)0x0) {
        pwVar7 = local_6c;
      }
      lVar11 = (long)pwVar7 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_00831944;
      if (uVar20 == 8) {
LAB_00831860:
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_00831944;
      }
      else if (uVar20 == 0x10) {
        if (0x15 < lVar11) {
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_00831920;
          }
          goto LAB_00831944;
        }
      }
      else if (uVar20 == 10) goto LAB_00831860;
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_00831640;
LAB_00831930:
    uVar24 = uVar4;
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_00831648;
LAB_00831944:
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
                    /* try { // try from 00831964 to 0093196b has its CatchHandler @ 00833b04 */
                    /* try { // try from 0083196c to 00931bff has its CatchHandler @ 00830780 */
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar8 = FUN_0084c024(pcVar22,pcVar10,param_5,uVar20);
  uVar13 = (ulong)local_f0[0];
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar8;
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_00831a94;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_00831a94:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_00831ae4;
LAB_00831abc:
    if (!bVar5) goto LAB_00831b24;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_00831abc;
LAB_00831ae4:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar6 == -1)) goto LAB_00831b24;
  }
  *param_5 = *param_5 | 2;
LAB_00831b24:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  return param_2;
}


/* ELF VA 0x00731bb4 | thunk_FUN_00831bbc */

void thunk_FUN_00831bbc(void)

{
  FUN_00831bbc();
  return;
}


/* ELF VA 0x00731bbc | FUN_00831bbc */

long * FUN_00831bbc(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  wchar_t __c;
  int iVar6;
  wchar_t *pwVar7;
  undefined8 uVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else {
                    /* try { // try from 00831c00 to 00931c07 has its CatchHandler @ 00833ab4 */
    if (uVar20 == 0x40) {
      uVar20 = 8;
    }
    else {
                    /* try { // try from 00831c08 to 00931c2b has its CatchHandler @ 00830780 */
      if (uVar20 == 8) {
        uVar20 = 0x10;
      }
      else {
        uVar20 = 10;
      }
    }
  }
                    /* try { // try from 00831c2c to 00931c3b has its CatchHandler @ 00833b60 */
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
  local_108 = 0;
  local_100 = 0;
  local_f8 = (char *)0x0;
  FUN_0081c154(&local_108,0x16,0);
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_00831c90:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
  }
  else {
                    /* try { // try from 00831c9c to 00931ca3 has its CatchHandler @ 00833b40 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
                    /* try { // try from 00831ca4 to 00931d73 has its CatchHandler @ 00830780 */
    }
    bVar5 = iVar6 == -1;
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_00831f8c;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar5 == (iVar6 == -1)) goto LAB_00831f8c;
  }
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
  if (pcVar10 == pcVar22 + uVar2) {
    if ((long)uVar2 < 1) {
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
                    /* try { // try from 00831d74 to 00931d7b has its CatchHandler @ 00833afc */
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
                    /* try { // try from 00831d7c to 00931e7b has its CatchHandler @ 00830780 */
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
      FUN_0081c154(&local_108,uVar2,0);
    }
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
        goto joined_r0x00831f08;
      }
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
    }
    else {
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
joined_r0x00831f08:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 != (wchar_t *)param_2[4]) goto LAB_00831d48;
LAB_00831dec:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 == (wchar_t *)param_2[4]) goto LAB_00831dec;
LAB_00831d48:
    __c = *pwVar7;
  }
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
      cVar9 = '+';
    }
    else {
      if (local_70 != __c) goto LAB_00831e0c;
      cVar9 = '-';
    }
LAB_00831f68:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_00831f78;
LAB_00831c88:
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_00831e0c:
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
        uVar24 = 0;
        lVar11 = param_2[3];
        puVar23 = puVar14;
        uVar4 = 0;
        if (lVar11 == param_2[4]) goto LAB_00831f78;
        goto LAB_00831c88;
      }
    }
    else {
      pwVar7 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar7 == (wchar_t *)0x0) {
                    /* try { // try from 00831e7c to 00931e83 has its CatchHandler @ 00833abc */
        pwVar7 = local_6c;
      }
                    /* try { // try from 00831e84 to 00931ea7 has its CatchHandler @ 00830780 */
      lVar11 = (long)pwVar7 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_00831f8c;
      if (uVar20 == 8) {
LAB_00831ea8:
                    /* try { // try from 00831ea8 to 00931eb7 has its CatchHandler @ 00833b78 */
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_00831f8c;
      }
      else if (uVar20 == 0x10) {
        if (0x15 < lVar11) {
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_00831f68;
          }
          goto LAB_00831f8c;
        }
      }
      else if (uVar20 == 10) goto LAB_00831ea8;
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_00831c88;
LAB_00831f78:
    uVar24 = uVar4;
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_00831c90;
LAB_00831f8c:
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
                    /* try { // try from 00831fb4 to 00931fbb has its CatchHandler @ 00833ae8 */
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
                    /* try { // try from 00831fbc to 009320a3 has its CatchHandler @ 00830780 */
  uVar8 = FUN_0084c150(pcVar22,pcVar10,param_5,uVar20);
  uVar13 = (ulong)local_f0[0];
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar8;
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
      do {
        bVar18 = *pbVar17;
                    /* try { // try from 008320a4 to 009320ab has its CatchHandler @ 00833af8 */
                    /* try { // try from 008320ac to 009320cf has its CatchHandler @ 00830780 */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_008320dc;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
                    /* try { // try from 008320d0 to 009320df has its CatchHandler @ 00833c04 */
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_008320dc:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_0083212c;
LAB_00832104:
    if (!bVar5) goto LAB_0083216c;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_00832104;
LAB_0083212c:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar6 == -1)) goto LAB_0083216c;
  }
  *param_5 = *param_5 | 2;
LAB_0083216c:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  return param_2;
}


/* ELF VA 0x007321fc | thunk_FUN_00832204 */

void thunk_FUN_00832204(void)

{
  FUN_00832204();
  return;
}


/* ELF VA 0x00732204 | FUN_00832204 */

long * FUN_00832204(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined2 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  undefined2 uVar6;
  wchar_t __c;
  int iVar7;
  wchar_t *pwVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
                    /* try { // try from 00832284 to 0093228b has its CatchHandler @ 00833a7c */
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
  local_108 = 0;
  local_100 = 0;
                    /* try { // try from 0083228c to 0093235b has its CatchHandler @ 00830780 */
  local_f8 = (char *)0x0;
  FUN_0081c154(&local_108,0x16,0);
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_008322d8:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_008325d4;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) {
      param_3 = (long *)0x0;
    }
                    /* try { // try from 0083235c to 00932363 has its CatchHandler @ 00833a50 */
    if (bVar5 == (iVar7 == -1)) goto LAB_008325d4;
  }
                    /* try { // try from 00832364 to 00932437 has its CatchHandler @ 00830780 */
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
  if (pcVar10 == pcVar22 + uVar2) {
    if ((long)uVar2 < 1) {
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
      FUN_0081c154(&local_108,uVar2,0);
    }
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
        goto joined_r0x00832550;
      }
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
    }
    else {
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
joined_r0x00832550:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
    pwVar8 = (wchar_t *)param_2[3];
    if (pwVar8 != (wchar_t *)param_2[4]) goto LAB_00832390;
LAB_00832434:
                    /* try { // try from 00832438 to 0093243f has its CatchHandler @ 00833a48 */
                    /* try { // try from 00832440 to 00932553 has its CatchHandler @ 00830780 */
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar8 = (wchar_t *)param_2[3];
    if (pwVar8 == (wchar_t *)param_2[4]) goto LAB_00832434;
LAB_00832390:
    __c = *pwVar8;
  }
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
      cVar9 = '+';
    }
    else {
      if (local_70 != __c) goto LAB_00832454;
      cVar9 = '-';
    }
LAB_008325b0:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_008325c0;
LAB_008322d0:
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_00832454:
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
        uVar24 = 0;
        lVar11 = param_2[3];
        puVar23 = puVar14;
        uVar4 = 0;
        if (lVar11 == param_2[4]) goto LAB_008325c0;
        goto LAB_008322d0;
      }
    }
    else {
      pwVar8 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar8 == (wchar_t *)0x0) {
        pwVar8 = local_6c;
      }
      lVar11 = (long)pwVar8 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_008325d4;
      if (uVar20 == 8) {
LAB_008324f0:
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_008325d4;
      }
      else if (uVar20 == 0x10) {
                    /* try { // try from 0083255c to 0093257f has its CatchHandler @ 00830780 */
        if (0x15 < lVar11) {
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_008325b0;
          }
          goto LAB_008325d4;
        }
      }
      else if (uVar20 == 10) goto LAB_008324f0;
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_008322d0;
LAB_008325c0:
    uVar24 = uVar4;
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_008322d8;
LAB_008325d4:
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar6 = FUN_0084c27c(pcVar22,pcVar10,param_5,uVar20);
  uVar13 = (ulong)local_f0[0];
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar6;
                    /* try { // try from 00832640 to 0093264b has its CatchHandler @ 00833820 */
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
                    /* try { // try from 00832678 to 00932683 has its CatchHandler @ 00833734 */
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
                    /* try { // try from 008326b0 to 009326bb has its CatchHandler @ 008336bc */
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
      do {
        bVar18 = *pbVar17;
                    /* try { // try from 008326e8 to 009326f3 has its CatchHandler @ 0083368c */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_00832724;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
                    /* try { // try from 00832720 to 0093272b has its CatchHandler @ 0083362c */
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_00832724:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_00832774;
LAB_0083274c:
    if (!bVar5) goto LAB_008327b4;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 00832754 to 00932757 has its CatchHandler @ 008335b4 */
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
    bVar5 = iVar7 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_0083274c;
LAB_00832774:
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* try { // try from 00832790 to 0093279b has its CatchHandler @ 008337fc */
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar7 == -1)) goto LAB_008327b4;
  }
  *param_5 = *param_5 | 2;
LAB_008327b4:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
                    /* try { // try from 008327c8 to 009327d3 has its CatchHandler @ 0083371c */
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  return param_2;
}


/* ELF VA 0x00732844 | thunk_FUN_0083284c */

void thunk_FUN_0083284c(void)

{
  FUN_0083284c();
  return;
}


/* ELF VA 0x0073284c | FUN_0083284c */

long * FUN_0083284c(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined4 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  wchar_t __c;
  undefined4 uVar6;
  int iVar7;
  wchar_t *pwVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
                    /* try { // try from 00832870 to 0093287b has its CatchHandler @ 008337d8 */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
                    /* try { // try from 008328a8 to 009328b3 has its CatchHandler @ 00833704 */
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
  local_108 = 0;
  local_100 = 0;
  local_f8 = (char *)0x0;
                    /* try { // try from 008328e0 to 009328eb has its CatchHandler @ 00833674 */
  FUN_0081c154(&local_108,0x16,0);
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_00832920:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
                    /* try { // try from 00832950 to 0093295b has its CatchHandler @ 008337c0 */
    bVar5 = iVar7 == -1;
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_00832c1c;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* try { // try from 00832984 to 00932987 has its CatchHandler @ 0083378c */
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (iVar7 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar5 == (iVar7 == -1)) goto LAB_00832c1c;
  }
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
                    /* try { // try from 008329c0 to 009329cb has its CatchHandler @ 008336ec */
  if (pcVar10 == pcVar22 + uVar2) {
    if ((long)uVar2 < 1) {
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
                    /* try { // try from 008329f4 to 00932a03 has its CatchHandler @ 0083365c */
      FUN_0081c154(&local_108,uVar2,0);
    }
                    /* try { // try from 00832a30 to 00932a3b has its CatchHandler @ 008336d4 */
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
                    /* try { // try from 00832b48 to 00932b53 has its CatchHandler @ 0083376c */
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
        goto joined_r0x00832b98;
      }
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
    }
    else {
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
joined_r0x00832b98:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
                    /* try { // try from 00832a68 to 00932a73 has its CatchHandler @ 008335fc */
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
    pwVar8 = (wchar_t *)param_2[3];
    if (pwVar8 != (wchar_t *)param_2[4]) goto LAB_008329d8;
LAB_00832a7c:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar8 = (wchar_t *)param_2[3];
    if (pwVar8 == (wchar_t *)param_2[4]) goto LAB_00832a7c;
LAB_008329d8:
    __c = *pwVar8;
  }
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
      cVar9 = '+';
    }
    else {
      if (local_70 != __c) goto LAB_00832a9c;
      cVar9 = '-';
                    /* try { // try from 00832b80 to 00932b8b has its CatchHandler @ 0083374c */
    }
LAB_00832bf8:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_00832c08;
LAB_00832918:
                    /* try { // try from 00832918 to 00932923 has its CatchHandler @ 00833614 */
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_00832a9c:
                    /* try { // try from 00832aa0 to 00932aab has its CatchHandler @ 008335e4 */
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
        uVar24 = 0;
        lVar11 = param_2[3];
                    /* try { // try from 00832ad8 to 00932ae3 has its CatchHandler @ 008335cc */
        puVar23 = puVar14;
        uVar4 = 0;
        if (lVar11 == param_2[4]) goto LAB_00832c08;
        goto LAB_00832918;
      }
    }
    else {
      pwVar8 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar8 == (wchar_t *)0x0) {
        pwVar8 = local_6c;
      }
                    /* try { // try from 00832b10 to 00932b1b has its CatchHandler @ 008337a4 */
      lVar11 = (long)pwVar8 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_00832c1c;
      if (uVar20 == 8) {
LAB_00832b38:
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_00832c1c;
      }
      else if (uVar20 == 0x10) {
        if (0x15 < lVar11) {
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
                    /* try { // try from 00832be8 to 00932bef has its CatchHandler @ 00833884 */
                    /* try { // try from 00832bf0 to 00932cc3 has its CatchHandler @ 00830780 */
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_00832bf8;
          }
          goto LAB_00832c1c;
        }
      }
      else if (uVar20 == 10) goto LAB_00832b38;
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_00832918;
LAB_00832c08:
    uVar24 = uVar4;
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_00832920;
LAB_00832c1c:
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar6 = FUN_0084c3d0(pcVar22,pcVar10,param_5,uVar20);
  uVar13 = (ulong)local_f0[0];
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar6;
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
    puVar23 = puVar14 + -1;
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
                    /* try { // try from 00832cc4 to 00932ccf has its CatchHandler @ 00833bc8 */
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
                    /* try { // try from 00832cec to 00932cf7 has its CatchHandler @ 00833d38 */
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
      do {
        bVar18 = *pbVar17;
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_00832d6c;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_00832d6c:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar5 = true;
    if (param_3 != (long *)0x0) goto LAB_00832dbc;
LAB_00832d94:
    if (!bVar5) goto LAB_00832dfc;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 00832da4 to 00932dab has its CatchHandler @ 00833880 */
      iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar7 = *(int *)param_2[3];
    }
                    /* try { // try from 00832dac to 00932dbb has its CatchHandler @ 008338bc */
    bVar5 = iVar7 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_00832d94;
LAB_00832dbc:
                    /* try { // try from 00832dbc to 00932f17 has its CatchHandler @ 00830780 */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar7 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar7 = *(int *)param_3[3];
    }
    if (bVar5 != (iVar7 == -1)) goto LAB_00832dfc;
  }
  *param_5 = *param_5 | 2;
LAB_00832dfc:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  return param_2;
}


/* ELF VA 0x00732e8c | thunk_FUN_00832e94 */

void thunk_FUN_00832e94(void)

{
  FUN_00832e94();
  return;
}


/* ELF VA 0x00732e94 | FUN_00832e94 */

long * FUN_00832e94(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  wchar_t __c;
  int iVar6;
  wchar_t *pwVar7;
  undefined8 uVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
    uVar20 = 8;
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
                    /* try { // try from 00832f18 to 00932f23 has its CatchHandler @ 00833fb4 */
  local_108 = 0;
  local_100 = 0;
  local_f8 = (char *)0x0;
                    /* try { // try from 00832f24 to 00932fd7 has its CatchHandler @ 00830780 */
  FUN_0081c154(&local_108,0x16,0);
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_00832f68:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_00833264;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
                    /* try { // try from 00832fd8 to 00932fdf has its CatchHandler @ 00833cbc */
    if (iVar6 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar5 == (iVar6 == -1)) goto LAB_00833264;
  }
                    /* try { // try from 00832ff8 to 00932fff has its CatchHandler @ 00833cb8 */
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
  if (pcVar10 == pcVar22 + uVar2) {
    if ((long)uVar2 < 1) {
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
                    /* try { // try from 00833058 to 0093305f has its CatchHandler @ 00833c3c */
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
                    /* try { // try from 00833038 to 0093303f has its CatchHandler @ 00833c70 */
      FUN_0081c154(&local_108,uVar2,0);
    }
                    /* try { // try from 00833078 to 0093307f has its CatchHandler @ 00833c28 */
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
                    /* try { // try from 008331d8 to 009331df has its CatchHandler @ 00833b44 */
        goto joined_r0x008331e0;
      }
                    /* try { // try from 00833198 to 0093319f has its CatchHandler @ 00833b54 */
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
    }
    else {
                    /* try { // try from 00833098 to 0093309f has its CatchHandler @ 00833c24 */
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
joined_r0x008331e0:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
                    /* try { // try from 008330b8 to 009330bf has its CatchHandler @ 00833c08 */
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 != (wchar_t *)param_2[4]) goto LAB_00833020;
LAB_008330c4:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar7 = (wchar_t *)param_2[3];
                    /* try { // try from 00833018 to 0093301f has its CatchHandler @ 00833cb4 */
    if (pwVar7 == (wchar_t *)param_2[4]) goto LAB_008330c4;
LAB_00833020:
    __c = *pwVar7;
  }
                    /* try { // try from 008330d8 to 009330df has its CatchHandler @ 00833bcc */
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
                    /* try { // try from 00833138 to 0093313f has its CatchHandler @ 00833b68 */
      cVar9 = '+';
    }
    else {
                    /* try { // try from 008331b8 to 009331bf has its CatchHandler @ 00833b50 */
      if (local_70 != __c) goto LAB_008330e4;
      cVar9 = '-';
    }
LAB_00833240:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_00833250;
LAB_00832f60:
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_008330e4:
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
                    /* try { // try from 008330f8 to 009330ff has its CatchHandler @ 00833bc4 */
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
                    /* try { // try from 00833118 to 0093311f has its CatchHandler @ 00833b7c */
        uVar24 = 0;
        lVar11 = param_2[3];
        puVar23 = puVar14;
        uVar4 = 0;
        if (lVar11 == param_2[4]) goto LAB_00833250;
        goto LAB_00832f60;
      }
    }
    else {
      pwVar7 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar7 == (wchar_t *)0x0) {
        pwVar7 = local_6c;
      }
                    /* try { // try from 00833158 to 0093315f has its CatchHandler @ 00833b5c */
      lVar11 = (long)pwVar7 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_00833264;
      if (uVar20 == 8) {
LAB_00833180:
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_00833264;
      }
      else if (uVar20 == 0x10) {
        if (0x15 < lVar11) {
                    /* try { // try from 00833218 to 0093321f has its CatchHandler @ 00833b1c */
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
                    /* try { // try from 00833238 to 0093323f has its CatchHandler @ 00833b08 */
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_00833240;
          }
          goto LAB_00833264;
        }
      }
      else {
                    /* try { // try from 00833178 to 0093317f has its CatchHandler @ 00833b58 */
        if (uVar20 == 10) goto LAB_00833180;
      }
      uVar24 = uVar24 + 1;
                    /* try { // try from 008331f8 to 009331ff has its CatchHandler @ 00833b20 */
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_00832f60;
LAB_00833250:
    uVar24 = uVar4;
                    /* try { // try from 00833258 to 0093325f has its CatchHandler @ 00833af4 */
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_00832f68;
LAB_00833264:
  uVar2 = (ulong)(local_f0[0] >> 1);
                    /* try { // try from 00833278 to 0093327f has its CatchHandler @ 00833af0 */
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
                    /* try { // try from 00833298 to 0093329f has its CatchHandler @ 00833ae4 */
  uVar8 = FUN_0084c520(pcVar22,pcVar10,param_5,uVar20);
  uVar13 = (ulong)local_f0[0];
                    /* try { // try from 008332b8 to 009332bf has its CatchHandler @ 00833ae0 */
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar8;
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
                    /* try { // try from 008332d8 to 009332df has its CatchHandler @ 00833ac4 */
    puVar23 = puVar14 + -1;
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
                    /* try { // try from 008332f8 to 009332ff has its CatchHandler @ 00833ab0 */
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
                    /* try { // try from 00833318 to 0093331f has its CatchHandler @ 00833aa0 */
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
                    /* try { // try from 00833338 to 0093333f has its CatchHandler @ 00833a80 */
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
                    /* try { // try from 00833358 to 0093335f has its CatchHandler @ 00833a78 */
      do {
        bVar18 = *pbVar17;
                    /* try { // try from 00833378 to 0093337f has its CatchHandler @ 00833a54 */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_008333b4;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
                    /* try { // try from 00833398 to 0093339f has its CatchHandler @ 00833a4c */
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_008333b4:
                    /* try { // try from 008333b8 to 009333bf has its CatchHandler @ 00833a2c */
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar5 = true;
                    /* try { // try from 008333d8 to 009333df has its CatchHandler @ 00833a24 */
    if (param_3 != (long *)0x0) goto LAB_00833404;
LAB_008333dc:
    if (!bVar5) goto LAB_00833444;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
                    /* try { // try from 008333f8 to 009333ff has its CatchHandler @ 00833a1c */
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_008333dc;
LAB_00833404:
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* try { // try from 00833418 to 0093341f has its CatchHandler @ 008339d8 */
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
                    /* try { // try from 00833434 to 00933437 has its CatchHandler @ 0083356c */
    if (bVar5 != (iVar6 == -1)) goto LAB_00833444;
  }
  *param_5 = *param_5 | 2;
LAB_00833444:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
                    /* try { // try from 00833470 to 0093347b has its CatchHandler @ 00833554 */
  return param_2;
}


/* ELF VA 0x007334d4 | thunk_FUN_008334dc */

void thunk_FUN_008334dc(void)

{
                    /* try { // try from 008334d8 to 009334e3 has its CatchHandler @ 0083353c */
  FUN_008334dc();
  return;
}


/* ELF VA 0x007334dc | FUN_008334dc */

long * FUN_008334dc(undefined8 param_1,long *param_2,long *param_3,long param_4,uint *param_5,
                   undefined8 *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  bool bVar5;
  wchar_t __c;
  int iVar6;
  wchar_t *pwVar7;
  undefined8 uVar8;
  char cVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte bVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint uVar24;
  uint local_1a8 [40];
  ulong local_108;
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  byte *local_e0;
  wchar_t awStack_d4 [24];
  wchar_t local_74;
  wchar_t local_70;
  wchar_t local_6c [3];
  
                    /* try { // try from 00833510 to 00933537 has its CatchHandler @ 00833a18 */
  uVar20 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar20 == 0) {
    uVar20 = 0;
  }
  else if (uVar20 == 0x40) {
                    /* try { // try from 00833538 to 00933d23 has its CatchHandler @ 00830780 */
    uVar20 = 8;
                    /* catch() { ... } // from try @ 008334d8 with catch @ 0083353c */
  }
  else if (uVar20 == 8) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 10;
  }
                    /* catch() { ... } // from try @ 00833470 with catch @ 00833554 */
  FUN_00835a28(local_f0,param_4,awStack_d4,local_6c);
  local_108 = 0;
  local_100 = 0;
  local_f8 = (char *)0x0;
                    /* catch() { ... } // from try @ 00833434 with catch @ 0083356c */
  FUN_0081c154(&local_108,0x16,0);
                    /* catch() { ... } // from try @ 00830d48 with catch @ 00833584 */
  pcVar19 = (char *)((ulong)&local_108 | 1);
  uVar24 = 0;
  puVar23 = local_1a8;
  pcVar10 = pcVar19;
  pcVar22 = pcVar19;
  if ((local_108 & 1) != 0) {
    pcVar10 = local_f8;
    pcVar22 = local_f8;
  }
LAB_008335b0:
  if (param_2 == (long *)0x0) {
    bVar5 = true;
                    /* catch() { ... } // from try @ 00832ad8 with catch @ 008335cc */
  }
  else {
                    /* catch() { ... } // from try @ 00832754 with catch @ 008335b4 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar5 = iVar6 == -1;
                    /* catch() { ... } // from try @ 00832aa0 with catch @ 008335e4 */
    if (bVar5) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar5 != false) goto LAB_008338ac;
  }
  else {
                    /* catch() { ... } // from try @ 00832a68 with catch @ 008335fc */
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* catch() { ... } // from try @ 00832918 with catch @ 00833614 */
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (iVar6 == -1) {
      param_3 = (long *)0x0;
    }
                    /* catch() { ... } // from try @ 00832720 with catch @ 0083362c */
    if (bVar5 == (iVar6 == -1)) goto LAB_008338ac;
  }
                    /* catch() { ... } // from try @ 00832838 with catch @ 00833644 */
  uVar2 = local_108 >> 1 & 0x7f;
  if ((local_108 & 1) != 0) {
    uVar2 = local_100;
  }
  if (pcVar10 == pcVar22 + uVar2) {
                    /* catch() { ... } // from try @ 008328e0 with catch @ 00833674 */
    if ((long)uVar2 < 1) {
                    /* catch() { ... } // from try @ 008326e8 with catch @ 0083368c */
      uVar12 = uVar2 * 2;
      pcVar10 = local_f8;
      uVar13 = uVar12;
      if ((local_108 & 1) == 0) {
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar12 << 1));
        pcVar10 = pcVar19;
        uVar13 = local_100;
      }
      local_100 = uVar13;
      pcVar10[uVar12] = '\0';
    }
    else {
      FUN_0081c154(&local_108,uVar2,0);
    }
                    /* catch() { ... } // from try @ 008326b0 with catch @ 008336bc */
    uVar13 = 0x16;
    if ((local_108 & 1) != 0) {
      uVar13 = (local_108 & 0xfffffffffffffffe) - 1;
    }
    uVar12 = local_108 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 00832a30 with catch @ 008336d4 */
    if ((local_108 & 1) != 0) {
      uVar12 = local_100;
    }
    if (uVar13 < uVar12 || uVar13 - uVar12 == 0) {
                    /* catch() { ... } // from try @ 00832870 with catch @ 008337d8 */
      if ((local_108 & 1) != 0) {
        local_f8[uVar13] = '\0';
        local_100 = uVar13;
                    /* catch() { ... } // from try @ 00832640 with catch @ 00833820 */
        goto joined_r0x00833828;
      }
      local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar13 << 1));
      pcVar19[uVar13] = '\0';
      pcVar22 = pcVar19;
    }
    else {
      FUN_0081c154(&local_108,uVar13 - uVar12,0);
                    /* catch() { ... } // from try @ 008329c0 with catch @ 008336ec */
joined_r0x00833828:
      pcVar22 = pcVar19;
      if ((local_108 & 1) != 0) {
        pcVar22 = local_f8;
      }
    }
    pcVar10 = pcVar22 + uVar2;
    pwVar7 = (wchar_t *)param_2[3];
                    /* catch() { ... } // from try @ 008328a8 with catch @ 00833704 */
    if (pwVar7 != (wchar_t *)param_2[4]) goto LAB_00833668;
LAB_0083370c:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
                    /* catch() { ... } // from try @ 008327c8 with catch @ 0083371c */
  }
  else {
                    /* catch() { ... } // from try @ 008329f4 with catch @ 0083365c */
    pwVar7 = (wchar_t *)param_2[3];
    if (pwVar7 == (wchar_t *)param_2[4]) goto LAB_0083370c;
LAB_00833668:
    __c = *pwVar7;
  }
  if (pcVar10 == pcVar22) {
    if (local_74 == __c) {
      cVar9 = '+';
    }
    else {
                    /* catch() { ... } // from try @ 00832790 with catch @ 008337fc */
      if (local_70 != __c) goto LAB_0083372c;
      cVar9 = '-';
    }
LAB_00833888:
    uVar24 = 0;
    pcVar21 = pcVar10 + 1;
    *pcVar10 = cVar9;
    lVar11 = param_2[3];
    uVar4 = uVar24;
    if (lVar11 == param_2[4]) goto LAB_00833898;
LAB_008335a8:
    param_2[3] = lVar11 + 4;
    pcVar10 = pcVar21;
  }
  else {
LAB_0083372c:
                    /* catch() { ... } // from try @ 00832678 with catch @ 00833734 */
    uVar2 = (ulong)(local_f0[0] >> 1);
    if ((local_f0[0] & 1) != 0) {
      uVar2 = local_e8;
    }
    if ((__c == local_6c[0]) && (uVar2 != 0)) {
                    /* catch() { ... } // from try @ 00832b80 with catch @ 0083374c */
      pcVar21 = pcVar10;
      if ((long)puVar23 - (long)local_1a8 < 0xa0) {
        puVar14 = puVar23 + 1;
        *puVar23 = uVar24;
        uVar24 = 0;
        lVar11 = param_2[3];
        puVar23 = puVar14;
        uVar4 = 0;
                    /* catch() { ... } // from try @ 00832b48 with catch @ 0083376c */
        if (lVar11 == param_2[4]) goto LAB_00833898;
        goto LAB_008335a8;
      }
    }
    else {
                    /* catch() { ... } // from try @ 00832984 with catch @ 0083378c */
      pwVar7 = wmemchr(awStack_d4,__c,0x1a);
      if (pwVar7 == (wchar_t *)0x0) {
        pwVar7 = local_6c;
      }
                    /* catch() { ... } // from try @ 00832b10 with catch @ 008337a4 */
      lVar11 = (long)pwVar7 - (long)awStack_d4 >> 2;
      if (0x17 < lVar11) goto LAB_008338ac;
      if (uVar20 == 8) {
LAB_008337c8:
        if ((long)(ulong)uVar20 <= lVar11) goto LAB_008338ac;
      }
      else if (uVar20 == 0x10) {
        if (0x15 < lVar11) {
                    /* catch() { ... } // from try @ 00830e40 with catch @ 00833864 */
          if (((pcVar10 != pcVar22) && ((long)pcVar10 - (long)pcVar22 < 3)) && (pcVar10[-1] == '0'))
          {
                    /* catch() { ... } // from try @ 00832da4 with catch @ 00833880 */
                    /* catch() { ... } // from try @ 00832be8 with catch @ 00833884 */
            cVar9 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
            goto LAB_00833888;
          }
          goto LAB_008338ac;
        }
      }
      else {
                    /* catch() { ... } // from try @ 00832950 with catch @ 008337c0 */
        if (uVar20 == 10) goto LAB_008337c8;
      }
                    /* catch() { ... } // from try @ 00830eb0 with catch @ 00833838 */
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar10 + 1;
      *pcVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar11];
    }
    lVar11 = param_2[3];
                    /* catch() { ... } // from try @ 008334b8 with catch @ 00833850 */
    uVar4 = uVar24;
    if (lVar11 != param_2[4]) goto LAB_008335a8;
LAB_00833898:
    uVar24 = uVar4;
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar10 = pcVar21;
  }
  goto LAB_008335b0;
LAB_008338ac:
                    /* catch() { ... } // from try @ 00833494 with catch @ 008338b8 */
                    /* catch() { ... } // from try @ 00832dac with catch @ 008338bc */
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  puVar14 = puVar23;
  if ((uVar2 != 0) && ((long)puVar23 - (long)local_1a8 < 0xa0)) {
    puVar14 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  uVar8 = FUN_0084c664(pcVar22,pcVar10,param_5,uVar20);
                    /* catch() { ... } // from try @ 00830ffc with catch @ 008338f0 */
  uVar13 = (ulong)local_f0[0];
                    /* catch() { ... } // from try @ 00830f5c with catch @ 008338f4 */
  bVar18 = local_f0[0] & 1;
  uVar2 = (ulong)(local_f0[0] >> 1);
  if ((local_f0[0] & 1) != 0) {
    uVar2 = local_e8;
  }
  *param_6 = uVar8;
                    /* catch() { ... } // from try @ 00830f4c with catch @ 00833918 */
  if ((4 < (long)puVar14 - (long)local_1a8) && (uVar2 != 0)) {
    puVar23 = puVar14 + -1;
                    /* catch() { ... } // from try @ 00830f44 with catch @ 0083392c */
    if ((local_1a8 != puVar14) && (local_1a8 < puVar23)) {
      puVar14 = local_1a8;
      puVar15 = puVar23;
      do {
        puVar14 = puVar14 + 1;
                    /* catch() { ... } // from try @ 00830bf8 with catch @ 00833948 */
        uVar20 = puVar14[-1];
        puVar14[-1] = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar20;
        puVar15 = puVar16;
      } while (puVar14 < puVar16);
      uVar13 = (ulong)local_f0[0];
      bVar18 = local_f0[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_f0 | 1);
    if (bVar18 != 0) {
      pbVar1 = local_e0;
    }
    pbVar17 = pbVar1;
    if (local_1a8 < puVar23) {
                    /* catch() { ... } // from try @ 00830be8 with catch @ 0083398c */
      uVar2 = uVar13 >> 1;
      if (bVar18 != 0) {
        uVar2 = local_e8;
      }
      puVar14 = local_1a8;
      do {
        bVar18 = *pbVar17;
                    /* catch() { ... } // from try @ 00830bd0 with catch @ 008339c4 */
        if (((bVar18 != 0) && (bVar18 != 0xff)) && (*puVar14 != (uint)bVar18)) goto LAB_008339fc;
        puVar14 = puVar14 + 1;
                    /* catch() { ... } // from try @ 00830bd8 with catch @ 008339b0 */
        if (1 < (long)(pbVar1 + (uVar2 - (long)pbVar17))) {
          pbVar17 = pbVar17 + 1;
        }
      } while (puVar14 < puVar23);
    }
    bVar18 = *pbVar17;
    if (((bVar18 != 0) && (bVar18 != 0xff)) && ((uint)bVar18 <= *puVar23 - 1)) {
LAB_008339fc:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
                    /* catch() { ... } // from try @ 008333f8 with catch @ 00833a1c */
    bVar5 = true;
                    /* catch() { ... } // from try @ 008315a4 with catch @ 00833a20 */
    if (param_3 != (long *)0x0) goto LAB_00833a4c;
LAB_00833a24:
                    /* catch() { ... } // from try @ 008333d8 with catch @ 00833a24 */
    if (!bVar5) goto LAB_00833a8c;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* catch() { ... } // from try @ 008333b8 with catch @ 00833a2c */
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
                    /* catch() { ... } // from try @ 00831680 with catch @ 00833a14 */
      iVar6 = *(int *)param_2[3];
                    /* catch() { ... } // from try @ 00830dac with catch @ 00833a18
                       catch() { ... } // from try @ 00833510 with catch @ 00833a18 */
    }
    bVar5 = iVar6 == -1;
    plVar3 = (long *)0x0;
    if (!bVar5) {
      plVar3 = param_2;
    }
                    /* catch() { ... } // from try @ 00832438 with catch @ 00833a48 */
    param_2 = plVar3;
    if (param_3 == (long *)0x0) goto LAB_00833a24;
LAB_00833a4c:
                    /* catch() { ... } // from try @ 00833398 with catch @ 00833a4c */
                    /* catch() { ... } // from try @ 0083235c with catch @ 00833a50 */
                    /* catch() { ... } // from try @ 00833378 with catch @ 00833a54 */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
                    /* catch() { ... } // from try @ 00833358 with catch @ 00833a78 */
                    /* catch() { ... } // from try @ 00832284 with catch @ 00833a7c */
    if (bVar5 != (iVar6 == -1)) goto LAB_00833a8c;
  }
                    /* catch() { ... } // from try @ 00833338 with catch @ 00833a80 */
  *param_5 = *param_5 | 2;
LAB_00833a8c:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
                    /* catch() { ... } // from try @ 00833318 with catch @ 00833aa0 */
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
                    /* catch() { ... } // from try @ 008332f8 with catch @ 00833ab0 */
                    /* catch() { ... } // from try @ 00831c00 with catch @ 00833ab4 */
                    /* catch() { ... } // from try @ 008317f0 with catch @ 00833ab8 */
                    /* catch() { ... } // from try @ 00831e7c with catch @ 00833abc */
                    /* catch() { ... } // from try @ 008313ac with catch @ 00833ac0 */
                    /* catch() { ... } // from try @ 008332d8 with catch @ 00833ac4 */
  return param_2;
}


/* ELF VA 0x00733b1c | thunk_FUN_00833b24 */

void thunk_FUN_00833b24(void)

{
                    /* catch() { ... } // from try @ 008331f8 with catch @ 00833b20 */
  FUN_00833b24();
  return;
}


/* ELF VA 0x00733b24 | FUN_00833b24 */

long * FUN_00833b24(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined4 *param_6)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined4 uVar17;
  undefined1 local_1dc [4];
  char local_1d8 [4];
  uint local_1d4;
  uint *local_1d0;
  uint local_1c8 [40];
  void *local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  byte local_108 [8];
  ulong local_100;
  byte *local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [136];
  
                    /* catch() { ... } // from try @ 00832554 with catch @ 00833b3c */
                    /* catch() { ... } // from try @ 00831c9c with catch @ 00833b40 */
                    /* catch() { ... } // from try @ 008331d8 with catch @ 00833b44 */
                    /* catch() { ... } // from try @ 0083181c with catch @ 00833b48 */
                    /* catch() { ... } // from try @ 0083111c with catch @ 00833b4c */
                    /* catch() { ... } // from try @ 008331b8 with catch @ 00833b50 */
                    /* catch() { ... } // from try @ 00833198 with catch @ 00833b54 */
                    /* catch() { ... } // from try @ 00833178 with catch @ 00833b58 */
                    /* catch() { ... } // from try @ 00833158 with catch @ 00833b5c */
                    /* catch() { ... } // from try @ 00831c2c with catch @ 00833b60 */
                    /* catch() { ... } // from try @ 0083188c with catch @ 00833b64 */
                    /* catch() { ... } // from try @ 00833138 with catch @ 00833b68 */
                    /* catch() { ... } // from try @ 00831078 with catch @ 00833b6c */
  FUN_00835618(local_108,param_4,auStack_e8,&uStack_ec,&local_f0);
  local_120 = 0;
  local_118 = 0;
                    /* catch() { ... } // from try @ 00831ea8 with catch @ 00833b78 */
  local_110 = (void *)0x0;
                    /* catch() { ... } // from try @ 00833118 with catch @ 00833b7c */
  FUN_0081c154(&local_120,0x16,0);
  pvVar16 = (void *)((ulong)&local_120 | 1);
  pvVar8 = pvVar16;
  if ((local_120 & 1) != 0) {
    pvVar8 = local_110;
  }
  local_1d4 = 0;
  local_1d8[0] = '\x01';
                    /* catch() { ... } // from try @ 008330f8 with catch @ 00833bc4 */
  local_1dc[0] = 0x45;
  local_1d0 = local_1c8;
  local_128 = pvVar8;
                    /* catch() { ... } // from try @ 00832cc4 with catch @ 00833bc8 */
                    /* catch() { ... } // from try @ 008330d8 with catch @ 00833bcc */
LAB_00833bd8:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* catch() { ... } // from try @ 008320d0 with catch @ 00833c04 */
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar5 = *(int *)param_2[3];
    }
                    /* catch() { ... } // from try @ 008330b8 with catch @ 00833c08 */
    bVar4 = iVar5 == -1;
                    /* catch() { ... } // from try @ 00830cbc with catch @ 00833c0c */
                    /* catch() { ... } // from try @ 00830ce0 with catch @ 00833c10 */
    if (bVar4) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar4 != false) goto LAB_00833dd4;
  }
  else {
                    /* catch() { ... } // from try @ 00833098 with catch @ 00833c24 */
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* catch() { ... } // from try @ 00833058 with catch @ 00833c3c */
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
                    /* catch() { ... } // from try @ 00833078 with catch @ 00833c28 */
      iVar5 = *(int *)param_3[3];
    }
    if (iVar5 == -1) {
      param_3 = (long *)0x0;
    }
                    /* catch() { ... } // from try @ 00832580 with catch @ 00833c54 */
    if (bVar4 == (iVar5 == -1)) goto LAB_00833dd4;
  }
                    /* catch() { ... } // from try @ 00833038 with catch @ 00833c70 */
                    /* catch() { ... } // from try @ 00831044 with catch @ 00833c74 */
  uVar6 = local_120 >> 1 & 0x7f;
  if ((local_120 & 1) != 0) {
    uVar6 = local_118;
  }
                    /* catch() { ... } // from try @ 00831080 with catch @ 00833c84 */
  if (local_128 == (void *)((long)pvVar8 + uVar6)) {
    if ((long)uVar6 < 1) {
                    /* catch() { ... } // from try @ 00832ff8 with catch @ 00833cb8 */
      uVar9 = uVar6 * 2;
                    /* catch() { ... } // from try @ 00832fd8 with catch @ 00833cbc */
      pvVar8 = local_110;
      uVar10 = uVar9;
      if ((local_120 & 1) == 0) {
        local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar9 << 1));
        pvVar8 = pvVar16;
        uVar10 = local_118;
      }
      local_118 = uVar10;
      *(undefined1 *)((long)pvVar8 + uVar9) = 0;
    }
    else {
      FUN_0081c154(&local_120,uVar6,0);
                    /* catch() { ... } // from try @ 00833018 with catch @ 00833cb4 */
    }
    uVar10 = 0x16;
    if ((local_120 & 1) != 0) {
      uVar10 = (local_120 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = local_120 >> 1 & 0x7f;
    if ((local_120 & 1) != 0) {
      uVar9 = local_118;
    }
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_120 & 1) != 0) {
        *(undefined1 *)((long)local_110 + uVar10) = 0;
        local_118 = uVar10;
        goto joined_r0x00833dcc;
      }
      local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar10 << 1));
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar8 = pvVar16;
    }
    else {
      FUN_0081c154(&local_120,uVar10 - uVar9,0);
joined_r0x00833dcc:
      pvVar8 = pvVar16;
      if ((local_120 & 1) != 0) {
                    /* try { // try from 00833d24 to 00933d2f has its CatchHandler @ 00833f28 */
        pvVar8 = local_110;
      }
    }
    local_128 = (void *)((long)pvVar8 + uVar6);
                    /* try { // try from 00833d30 to 00933d33 has its CatchHandler @ 00833f24 */
    puVar7 = (uint *)param_2[3];
                    /* try { // try from 00833d34 to 00933e9f has its CatchHandler @ 00830780 */
                    /* catch() { ... } // from try @ 00832cec with catch @ 00833d38 */
    if (puVar7 != (uint *)param_2[4]) goto LAB_00833c94;
LAB_00833d3c:
    uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    puVar7 = (uint *)param_2[3];
    if (puVar7 == (uint *)param_2[4]) goto LAB_00833d3c;
LAB_00833c94:
    uVar6 = (ulong)*puVar7;
  }
                    /* catch() { ... } // from try @ 00830c48 with catch @ 00833d5c */
  iVar5 = FUN_008357c0(uVar6,local_1d8,local_1dc,pvVar8,&local_128,uStack_ec,local_f0,local_108,
                       local_1c8,&local_1d0,&local_1d4,auStack_e8);
                    /* catch() { ... } // from try @ 00830c38 with catch @ 00833d70
                       catch() { ... } // from try @ 00830c74 with catch @ 00833d70 */
  if (iVar5 != 0) goto LAB_00833dd4;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_00833bd8;
LAB_00833dd4:
  uVar6 = (ulong)(local_108[0] >> 1);
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
  if (((uVar6 != 0) && (local_1d8[0] != '\0')) && ((long)local_1d0 - (long)local_1c8 < 0xa0)) {
    *local_1d0 = local_1d4;
    local_1d0 = local_1d0 + 1;
  }
  uVar17 = FUN_0084c7a8(pvVar8,local_128,param_5);
  uVar10 = (ulong)local_108[0];
  bVar15 = local_108[0] & 1;
  uVar6 = (ulong)(local_108[0] >> 1);
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
  *param_6 = uVar17;
  if ((4 < (long)local_1d0 - (long)local_1c8) && (uVar6 != 0)) {
    puVar7 = local_1d0 + -1;
    if ((local_1c8 != local_1d0) && (local_1c8 < puVar7)) {
      puVar11 = local_1c8;
      puVar12 = puVar7;
      do {
        puVar11 = puVar11 + 1;
        uVar3 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar3;
        puVar12 = puVar13;
      } while (puVar11 < puVar13);
                    /* try { // try from 00833ea0 to 00933ea7 has its CatchHandler @ 00833fac */
      uVar10 = (ulong)local_108[0];
      bVar15 = local_108[0] & 1;
    }
                    /* try { // try from 00833ea8 to 00933eb7 has its CatchHandler @ 00833fa8 */
    pbVar1 = (byte *)((ulong)local_108 | 1);
    if (bVar15 != 0) {
      pbVar1 = local_f8;
    }
    pbVar14 = pbVar1;
    if (local_1c8 < puVar7) {
                    /* try { // try from 00833ecc to 00933ed3 has its CatchHandler @ 00833f38 */
      uVar6 = uVar10 >> 1;
      if (bVar15 != 0) {
        uVar6 = local_100;
      }
      puVar11 = local_1c8;
      do {
        bVar15 = *pbVar14;
                    /* catch() { ... } // from try @ 00833ee8 with catch @ 00833f10 */
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_00833f38;
        puVar11 = puVar11 + 1;
                    /* try { // try from 00833ee8 to 00933ef3 has its CatchHandler @ 00833f10 */
        if (1 < (long)(pbVar1 + (uVar6 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
      } while (puVar11 < puVar7);
    }
    bVar15 = *pbVar14;
                    /* catch() { ... } // from try @ 00833d30 with catch @ 00833f24 */
                    /* catch() { ... } // from try @ 00833d24 with catch @ 00833f28 */
                    /* try { // try from 00833f2c to 00933f2f has its CatchHandler @ 00833f34 */
                    /* try { // try from 00833f30 to 0093401b has its CatchHandler @ 00830780 */
                    /* catch() { ... } // from try @ 00833f2c with catch @ 00833f34 */
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar7 - 1)) {
LAB_00833f38:
                    /* catch() { ... } // from try @ 00833ecc with catch @ 00833f38 */
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
                    /* catch() { ... } // from try @ 00830850 with catch @ 00833f58 */
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_00833f88;
LAB_00833f60:
                    /* catch() { ... } // from try @ 00830820 with catch @ 00833f60 */
    if (!bVar4) goto LAB_00833fc8;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
                    /* catch() { ... } // from try @ 00830864 with catch @ 00833f50 */
      iVar5 = *(int *)param_2[3];
    }
    bVar4 = iVar5 == -1;
    plVar2 = (long *)0x0;
    if (!bVar4) {
      plVar2 = param_2;
    }
                    /* catch() { ... } // from try @ 008307dc with catch @ 00833f84 */
    param_2 = plVar2;
    if (param_3 == (long *)0x0) goto LAB_00833f60;
LAB_00833f88:
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* catch() { ... } // from try @ 00833ea8 with catch @ 00833fa8 */
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
                    /* catch() { ... } // from try @ 00830b3c with catch @ 00833f98 */
    }
                    /* catch() { ... } // from try @ 00833ea0 with catch @ 00833fac */
                    /* catch() { ... } // from try @ 00830a84 with catch @ 00833fb0 */
                    /* catch() { ... } // from try @ 00830b84 with catch @ 00833fb4
                       catch() { ... } // from try @ 00832f18 with catch @ 00833fb4 */
    if (bVar4 != (iVar5 == -1)) goto LAB_00833fc8;
  }
                    /* catch() { ... } // from try @ 0083099c with catch @ 00833fc4 */
  *param_5 = *param_5 | 2;
LAB_00833fc8:
                    /* catch() { ... } // from try @ 008309b8 with catch @ 00833fc8 */
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  return param_2;
}


/* ELF VA 0x00734058 | thunk_FUN_00834060 */

void thunk_FUN_00834060(void)

{
  FUN_00834060();
  return;
}


/* ELF VA 0x00734060 | FUN_00834060 */

long * FUN_00834060(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 *param_6)

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined1 local_1dc [4];
  char local_1d8 [4];
  uint local_1d4;
  uint *local_1d0;
  uint local_1c8 [40];
  void *local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  byte local_108 [8];
  ulong local_100;
  byte *local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [136];
  
                    /* try { // try from 00834064 to 00934067 has its CatchHandler @ 008340cc */
                    /* try { // try from 00834068 to 009340e3 has its CatchHandler @ 0083401c */
  FUN_00835618(local_108,param_4,auStack_e8,&uStack_ec,&local_f0);
  local_120 = 0;
  local_118 = 0;
  local_110 = (void *)0x0;
  FUN_0081c154(&local_120,0x16,0);
                    /* catch() { ... } // from try @ 00834064 with catch @ 008340cc */
  pvVar16 = (void *)((ulong)&local_120 | 1);
                    /* try { // try from 008340e4 to 00934163 has its CatchHandler @ 008340e4
                       catch() { ... } // from try @ 008340e4 with catch @ 008340e4
                       catch() { ... } // from try @ 008341a8 with catch @ 008340e4
                       catch() { ... } // from try @ 008343d4 with catch @ 008340e4 */
  pvVar8 = pvVar16;
  if ((local_120 & 1) != 0) {
    pvVar8 = local_110;
  }
  local_1d4 = 0;
  local_1d8[0] = '\x01';
  local_1dc[0] = 0x45;
  local_1d0 = local_1c8;
  local_128 = pvVar8;
LAB_00834114:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar5 = *(int *)param_2[3];
    }
    bVar4 = iVar5 == -1;
    if (bVar4) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar4 != false) goto LAB_00834310;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
                    /* try { // try from 00834164 to 009341a7 has its CatchHandler @ 00834484 */
      iVar5 = *(int *)param_3[3];
    }
    if (iVar5 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar4 == (iVar5 == -1)) goto LAB_00834310;
  }
                    /* try { // try from 008341a8 to 009341cb has its CatchHandler @ 008340e4 */
  uVar6 = local_120 >> 1 & 0x7f;
  if ((local_120 & 1) != 0) {
    uVar6 = local_118;
  }
  if (local_128 == (void *)((long)pvVar8 + uVar6)) {
    if ((long)uVar6 < 1) {
      uVar9 = uVar6 * 2;
      pvVar8 = local_110;
      uVar10 = uVar9;
      if ((local_120 & 1) == 0) {
        local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar9 << 1));
        pvVar8 = pvVar16;
        uVar10 = local_118;
      }
      local_118 = uVar10;
      *(undefined1 *)((long)pvVar8 + uVar9) = 0;
    }
    else {
      FUN_0081c154(&local_120,uVar6,0);
    }
                    /* try { // try from 0083422c to 0093423b has its CatchHandler @ 00834480 */
    uVar10 = 0x16;
    if ((local_120 & 1) != 0) {
      uVar10 = (local_120 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = local_120 >> 1 & 0x7f;
    if ((local_120 & 1) != 0) {
      uVar9 = local_118;
    }
                    /* try { // try from 00834240 to 0093424f has its CatchHandler @ 0083448c */
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_120 & 1) != 0) {
        *(undefined1 *)((long)local_110 + uVar10) = 0;
        local_118 = uVar10;
        goto joined_r0x00834308;
      }
      local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar10 << 1));
                    /* try { // try from 008342e0 to 009342e3 has its CatchHandler @ 00834478 */
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar8 = pvVar16;
    }
    else {
      FUN_0081c154(&local_120,uVar10 - uVar9,0);
joined_r0x00834308:
      pvVar8 = pvVar16;
      if ((local_120 & 1) != 0) {
        pvVar8 = local_110;
      }
    }
    local_128 = (void *)((long)pvVar8 + uVar6);
    puVar7 = (uint *)param_2[3];
    if (puVar7 != (uint *)param_2[4]) goto LAB_008341d0;
LAB_00834278:
    uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    puVar7 = (uint *)param_2[3];
                    /* try { // try from 008341cc to 009341f7 has its CatchHandler @ 0083448c */
    if (puVar7 == (uint *)param_2[4]) goto LAB_00834278;
LAB_008341d0:
    uVar6 = (ulong)*puVar7;
  }
  iVar5 = FUN_008357c0(uVar6,local_1d8,local_1dc,pvVar8,&local_128,uStack_ec,local_f0,local_108,
                       local_1c8,&local_1d0,&local_1d4,auStack_e8);
  if (iVar5 != 0) goto LAB_00834310;
  if (param_2[3] == param_2[4]) {
                    /* try { // try from 008342bc to 009342bf has its CatchHandler @ 0083447c */
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_00834114;
LAB_00834310:
                    /* try { // try from 00834318 to 00934323 has its CatchHandler @ 008343d4 */
  uVar6 = (ulong)(local_108[0] >> 1);
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
                    /* try { // try from 00834340 to 00934347 has its CatchHandler @ 008343f4 */
  if (((uVar6 != 0) && (local_1d8[0] != '\0')) && ((long)local_1d0 - (long)local_1c8 < 0xa0)) {
                    /* try { // try from 00834348 to 00934357 has its CatchHandler @ 00834464 */
    *local_1d0 = local_1d4;
    local_1d0 = local_1d0 + 1;
  }
  uVar17 = FUN_0084c8d4(pvVar8,local_128,param_5);
  uVar10 = (ulong)local_108[0];
  bVar15 = local_108[0] & 1;
  uVar6 = (ulong)(local_108[0] >> 1);
                    /* try { // try from 00834380 to 00934387 has its CatchHandler @ 0083444c */
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
                    /* try { // try from 0083438c to 00934393 has its CatchHandler @ 008343f0 */
  *param_6 = uVar17;
                    /* try { // try from 00834394 to 009343a3 has its CatchHandler @ 0083442c */
  if ((4 < (long)local_1d0 - (long)local_1c8) && (uVar6 != 0)) {
    puVar7 = local_1d0 + -1;
    if ((local_1c8 != local_1d0) && (local_1c8 < puVar7)) {
      puVar11 = local_1c8;
      puVar12 = puVar7;
      do {
        puVar11 = puVar11 + 1;
        uVar3 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
                    /* try { // try from 008343cc to 009343d3 has its CatchHandler @ 008343f8 */
        *puVar12 = uVar3;
        puVar12 = puVar13;
                    /* catch() { ... } // from try @ 00834318 with catch @ 008343d4
                       try { // try from 008343d4 to 009344c3 has its CatchHandler @ 008340e4 */
      } while (puVar11 < puVar13);
      uVar10 = (ulong)local_108[0];
      bVar15 = local_108[0] & 1;
    }
                    /* catch() { ... } // from try @ 0083438c with catch @ 008343f0 */
    pbVar1 = (byte *)((ulong)local_108 | 1);
                    /* catch() { ... } // from try @ 00834340 with catch @ 008343f4 */
    if (bVar15 != 0) {
      pbVar1 = local_f8;
    }
                    /* catch() { ... } // from try @ 008343cc with catch @ 008343f8 */
    pbVar14 = pbVar1;
    if (local_1c8 < puVar7) {
      uVar6 = uVar10 >> 1;
      if (bVar15 != 0) {
        uVar6 = local_100;
      }
      puVar11 = local_1c8;
      do {
        bVar15 = *pbVar14;
                    /* catch() { ... } // from try @ 00834380 with catch @ 0083444c */
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_00834474;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar1 + (uVar6 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
                    /* catch() { ... } // from try @ 00834394 with catch @ 0083442c */
      } while (puVar11 < puVar7);
    }
    bVar15 = *pbVar14;
                    /* catch() { ... } // from try @ 00834348 with catch @ 00834464 */
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar7 - 1)) {
LAB_00834474:
                    /* catch() { ... } // from try @ 008342e0 with catch @ 00834478 */
      *param_5 = 4;
    }
  }
                    /* catch() { ... } // from try @ 008342bc with catch @ 0083447c */
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_008344c4;
LAB_0083449c:
    if (!bVar4) goto LAB_00834504;
  }
  else {
                    /* catch() { ... } // from try @ 0083422c with catch @ 00834480 */
                    /* catch() { ... } // from try @ 00834164 with catch @ 00834484 */
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
                    /* catch() { ... } // from try @ 008341cc with catch @ 0083448c
                       catch() { ... } // from try @ 00834240 with catch @ 0083448c */
      iVar5 = *(int *)param_2[3];
    }
    bVar4 = iVar5 == -1;
    plVar2 = (long *)0x0;
    if (!bVar4) {
      plVar2 = param_2;
    }
    param_2 = plVar2;
    if (param_3 == (long *)0x0) goto LAB_0083449c;
LAB_008344c4:
                    /* catch() { ... } // from try @ 00834510 with catch @ 008344c4 */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
    }
    if (bVar4 != (iVar5 == -1)) goto LAB_00834504;
  }
  *param_5 = *param_5 | 2;
LAB_00834504:
  if ((local_120 & 1) != 0) {
                    /* try { // try from 0083450c to 0093450f has its CatchHandler @ 008345ec */
                    /* try { // try from 00834510 to 00934603 has its CatchHandler @ 008344c4 */
    free(local_110);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  return param_2;
}


/* ELF VA 0x00734594 | thunk_FUN_0083459c */

void thunk_FUN_0083459c(void)

{
  FUN_0083459c();
  return;
}


/* ELF VA 0x0073459c | FUN_0083459c */

long * FUN_0083459c(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined1 (*param_6) [16])

{
  byte *pbVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  byte bVar15;
  void *pvVar16;
  undefined1 auVar17 [16];
  undefined1 local_1dc [4];
  char local_1d8 [4];
  uint local_1d4;
  uint *local_1d0;
  uint local_1c8 [40];
  void *local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  byte local_108 [8];
  ulong local_100;
  byte *local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [136];
  
  FUN_00835618(local_108,param_4,auStack_e8,&uStack_ec,&local_f0);
                    /* catch() { ... } // from try @ 0083450c with catch @ 008345ec */
  local_120 = 0;
  local_118 = 0;
  local_110 = (void *)0x0;
  FUN_0081c154(&local_120,0x16,0);
  pvVar16 = (void *)((ulong)&local_120 | 1);
  pvVar8 = pvVar16;
  if ((local_120 & 1) != 0) {
    pvVar8 = local_110;
  }
  local_1d4 = 0;
  local_1d8[0] = '\x01';
  local_1dc[0] = 0x45;
  local_1d0 = local_1c8;
  local_128 = pvVar8;
LAB_00834650:
  if (param_2 == (long *)0x0) {
    bVar4 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar5 = *(int *)param_2[3];
    }
    bVar4 = iVar5 == -1;
    if (bVar4) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar4 != false) goto LAB_0083484c;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
    }
    if (iVar5 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar4 == (iVar5 == -1)) goto LAB_0083484c;
  }
  uVar6 = local_120 >> 1 & 0x7f;
  if ((local_120 & 1) != 0) {
    uVar6 = local_118;
  }
  if (local_128 == (void *)((long)pvVar8 + uVar6)) {
    if ((long)uVar6 < 1) {
      uVar9 = uVar6 * 2;
      pvVar8 = local_110;
      uVar10 = uVar9;
      if ((local_120 & 1) == 0) {
        local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar9 << 1));
        pvVar8 = pvVar16;
        uVar10 = local_118;
      }
      local_118 = uVar10;
      *(undefined1 *)((long)pvVar8 + uVar9) = 0;
    }
    else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083487c with catch @ 0083471c
                       catch(type#1 @ 00000000) { ... } // from try @ 00834a08 with catch @ 0083471c
                        */
      FUN_0081c154(&local_120,uVar6,0);
    }
                    /* try { // try from 00834764 to 0093476f has its CatchHandler @ 00834b44 */
    uVar10 = 0x16;
    if ((local_120 & 1) != 0) {
      uVar10 = (local_120 & 0xfffffffffffffffe) - 1;
    }
    uVar9 = local_120 >> 1 & 0x7f;
    if ((local_120 & 1) != 0) {
      uVar9 = local_118;
    }
    if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
      if ((local_120 & 1) != 0) {
                    /* try { // try from 00834834 to 00934843 has its CatchHandler @ 00834b00 */
        *(undefined1 *)((long)local_110 + uVar10) = 0;
        local_118 = uVar10;
        goto joined_r0x00834844;
      }
      local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar10 << 1));
      *(undefined1 *)((long)pvVar16 + uVar10) = 0;
      pvVar8 = pvVar16;
    }
    else {
      FUN_0081c154(&local_120,uVar10 - uVar9,0);
joined_r0x00834844:
      pvVar8 = pvVar16;
      if ((local_120 & 1) != 0) {
                    /* try { // try from 0083479c to 009347a3 has its CatchHandler @ 00834b20 */
        pvVar8 = local_110;
      }
    }
    local_128 = (void *)((long)pvVar8 + uVar6);
                    /* try { // try from 008347a4 to 009347b3 has its CatchHandler @ 00834b1c */
    puVar7 = (uint *)param_2[3];
    if (puVar7 != (uint *)param_2[4]) goto LAB_0083470c;
LAB_008347b4:
    uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    puVar7 = (uint *)param_2[3];
    if (puVar7 == (uint *)param_2[4]) goto LAB_008347b4;
LAB_0083470c:
    uVar6 = (ulong)*puVar7;
  }
                    /* try { // try from 008347d4 to 009347e3 has its CatchHandler @ 00834b04 */
  iVar5 = FUN_008357c0(uVar6,local_1d8,local_1dc,pvVar8,&local_128,uStack_ec,local_f0,local_108,
                       local_1c8,&local_1d0,&local_1d4,auStack_e8);
  if (iVar5 != 0) goto LAB_0083484c;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_00834650;
LAB_0083484c:
  uVar6 = (ulong)(local_108[0] >> 1);
                    /* try { // try from 00834860 to 0093487b has its CatchHandler @ 00834ac4 */
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
                    /* try { // try from 0083487c to 009348c3 has its CatchHandler @ 0083471c */
  if (((uVar6 != 0) && (local_1d8[0] != '\0')) && ((long)local_1d0 - (long)local_1c8 < 0xa0)) {
    *local_1d0 = local_1d4;
    local_1d0 = local_1d0 + 1;
  }
  auVar17 = FUN_0084ca00(pvVar8,local_128,param_5);
  uVar10 = (ulong)local_108[0];
  bVar15 = local_108[0] & 1;
  uVar6 = (ulong)(local_108[0] >> 1);
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
  }
                    /* try { // try from 008348c4 to 009348cf has its CatchHandler @ 00834aa0 */
  *param_6 = auVar17;
  if ((4 < (long)local_1d0 - (long)local_1c8) && (uVar6 != 0)) {
    puVar7 = local_1d0 + -1;
                    /* try { // try from 008348d8 to 009348df has its CatchHandler @ 00834a84 */
    if ((local_1c8 != local_1d0) && (local_1c8 < puVar7)) {
                    /* try { // try from 008348f8 to 009348ff has its CatchHandler @ 00834a64 */
      puVar11 = local_1c8;
      puVar12 = puVar7;
      do {
        puVar11 = puVar11 + 1;
        uVar3 = puVar11[-1];
        puVar11[-1] = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar3;
                    /* try { // try from 0083490c to 00934913 has its CatchHandler @ 00834a80 */
        puVar12 = puVar13;
      } while (puVar11 < puVar13);
      uVar10 = (ulong)local_108[0];
      bVar15 = local_108[0] & 1;
    }
    pbVar1 = (byte *)((ulong)local_108 | 1);
    if (bVar15 != 0) {
      pbVar1 = local_f8;
    }
                    /* try { // try from 00834938 to 0093493f has its CatchHandler @ 00834a1c */
    pbVar14 = pbVar1;
    if (local_1c8 < puVar7) {
      uVar6 = uVar10 >> 1;
      if (bVar15 != 0) {
        uVar6 = local_100;
      }
      puVar11 = local_1c8;
      do {
        bVar15 = *pbVar14;
        if (((bVar15 != 0) && (bVar15 != 0xff)) && (*puVar11 != (uint)bVar15)) goto LAB_008349b0;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar1 + (uVar6 - (long)pbVar14))) {
          pbVar14 = pbVar14 + 1;
        }
                    /* try { // try from 00834968 to 0093497b has its CatchHandler @ 00834a78 */
      } while (puVar11 < puVar7);
    }
                    /* try { // try from 00834990 to 00934997 has its CatchHandler @ 00834a48 */
    bVar15 = *pbVar14;
    if (((bVar15 != 0) && (bVar15 != 0xff)) && ((uint)bVar15 <= *puVar7 - 1)) {
LAB_008349b0:
                    /* try { // try from 008349b0 to 009349bb has its CatchHandler @ 00834a08 */
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_00834a00;
LAB_008349d8:
                    /* try { // try from 008349d8 to 009349eb has its CatchHandler @ 00834a60 */
    if (!bVar4) goto LAB_00834a40;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar5 = *(int *)param_2[3];
    }
    bVar4 = iVar5 == -1;
    plVar2 = (long *)0x0;
    if (!bVar4) {
      plVar2 = param_2;
    }
    param_2 = plVar2;
    if (param_3 == (long *)0x0) goto LAB_008349d8;
LAB_00834a00:
                    /* try { // try from 00834a00 to 00934a07 has its CatchHandler @ 00834a30 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008349b0 with catch @ 00834a08
                       try { // try from 00834a08 to 00934b7b has its CatchHandler @ 0083471c */
    if ((int *)param_3[3] == (int *)param_3[4]) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834938 with catch @ 00834a1c
                        */
      iVar5 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar5 = *(int *)param_3[3];
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834a00 with catch @ 00834a30
                        */
    if (bVar4 != (iVar5 == -1)) goto LAB_00834a40;
  }
  *param_5 = *param_5 | 2;
LAB_00834a40:
  if ((local_120 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834990 with catch @ 00834a48
                        */
    free(local_110);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008349d8 with catch @ 00834a60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008348f8 with catch @ 00834a64
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834968 with catch @ 00834a78
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083490c with catch @ 00834a80
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008348d8 with catch @ 00834a84
                        */
  return param_2;
}


/* ELF VA 0x00734ad0 | FUN_00834ad0 */

long * FUN_00834ad0(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6)

{
  ulong uVar1;
  bool bVar2;
  wchar_t __c;
  int iVar3;
  long *plVar4;
  undefined8 **ppuVar5;
  wchar_t *pwVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 **local_f8;
  ulong local_f0;
  char *local_e8;
  long local_e0;
  wchar_t awStack_d8 [24];
  wchar_t local_78;
  wchar_t local_74;
  undefined8 *local_70;
  undefined8 ***local_68;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834834 with catch @ 00834b00
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008347d4 with catch @ 00834b04
                        */
  FUN_00829664(&local_e0,param_4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008347a4 with catch @ 00834b1c
                        */
  local_70 = &DAT_009950f8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083479c with catch @ 00834b20
                        */
  if (DAT_009950f8 != -1) {
    local_f8 = &local_70;
    local_68 = &local_f8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834764 with catch @ 00834b44
                        */
    FUN_00822e90(&DAT_009950f8,&local_68,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_e0 + 0x18) - *(long *)(local_e0 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar4 = *(long **)(*(long *)(local_e0 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
                    /* catch() { ... } // from try @ 00834bc8 with catch @ 00834b7c */
  (**(code **)(*plVar4 + 0x60))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",awStack_d8);
  FUN_00845f84(&local_e0);
  local_f8 = (undefined8 **)0x0;
  local_f0 = 0;
  local_e8 = (char *)0x0;
  FUN_0081c154(&local_f8,0x16,0);
                    /* try { // try from 00834bc4 to 00934bc7 has its CatchHandler @ 00834c5c */
                    /* try { // try from 00834bc8 to 00934c73 has its CatchHandler @ 00834b7c */
  pcVar11 = (char *)((ulong)&local_f8 | 1);
  pcVar12 = pcVar11;
  pcVar7 = pcVar11;
  if (((ulong)local_f8 & 1) != 0) {
    pcVar12 = local_e8;
    pcVar7 = local_e8;
  }
LAB_00834bec:
  if (param_2 == (long *)0x0) {
    bVar2 = true;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar3 = *(int *)param_2[3];
    }
    bVar2 = iVar3 == -1;
    if (bVar2) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 == (long *)0x0) {
    if (bVar2 != false) goto LAB_00834e58;
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
                    /* catch() { ... } // from try @ 00834bc4 with catch @ 00834c5c */
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
                    /* catch() { ... } // from try @ 00834cc0 with catch @ 00834c74 */
    if (bVar2 == (iVar3 == -1)) goto LAB_00834e58;
  }
  uVar1 = (ulong)local_f8 >> 1 & 0x7f;
  if (((ulong)local_f8 & 1) != 0) {
    uVar1 = local_f0;
  }
  if (pcVar7 == pcVar12 + uVar1) {
    if ((long)uVar1 < 1) {
      uVar10 = uVar1 * 2;
      pcVar7 = local_e8;
      uVar9 = uVar10;
      if (((ulong)local_f8 & 1) == 0) {
        local_f8 = (undefined8 **)CONCAT71(local_f8._1_7_,(char)((int)uVar10 << 1));
        pcVar7 = pcVar11;
        uVar9 = local_f0;
      }
      local_f0 = uVar9;
      pcVar7[uVar10] = '\0';
    }
    else {
                    /* try { // try from 00834cbc to 00934cbf has its CatchHandler @ 00834d64 */
                    /* try { // try from 00834cc0 to 00934d7b has its CatchHandler @ 00834c74 */
      FUN_0081c154(&local_f8,uVar1,0);
    }
    uVar9 = 0x16;
    if (((ulong)local_f8 & 1) != 0) {
      uVar9 = ((ulong)local_f8 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (ulong)local_f8 >> 1 & 0x7f;
    if (((ulong)local_f8 & 1) != 0) {
      uVar10 = local_f0;
    }
    if (uVar9 < uVar10 || uVar9 - uVar10 == 0) {
      if (((ulong)local_f8 & 1) != 0) {
        local_e8[uVar9] = '\0';
        local_f0 = uVar9;
        goto joined_r0x00834e50;
      }
      local_f8 = (undefined8 **)CONCAT71(local_f8._1_7_,(char)((int)uVar9 << 1));
      pcVar11[uVar9] = '\0';
      pcVar12 = pcVar11;
                    /* try { // try from 00834df8 to 00934dff has its CatchHandler @ 008352c4 */
                    /* try { // try from 00834e00 to 00934e0f has its CatchHandler @ 008352c0 */
    }
    else {
      FUN_0081c154(&local_f8,uVar9 - uVar10,0);
joined_r0x00834e50:
      pcVar12 = pcVar11;
      if (((ulong)local_f8 & 1) != 0) {
        pcVar12 = local_e8;
      }
    }
    pcVar7 = pcVar12 + uVar1;
    pwVar6 = (wchar_t *)param_2[3];
    if (pwVar6 != (wchar_t *)param_2[4]) goto LAB_00834ca4;
LAB_00834d44:
    __c = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    pwVar6 = (wchar_t *)param_2[3];
    if (pwVar6 == (wchar_t *)param_2[4]) goto LAB_00834d44;
LAB_00834ca4:
    __c = *pwVar6;
  }
  if (pcVar7 == pcVar12) {
                    /* try { // try from 00834dc0 to 00934dcb has its CatchHandler @ 008352e8 */
    if (local_78 == __c) {
      *pcVar7 = '+';
      lVar8 = param_2[3];
      if (lVar8 == param_2[4]) goto LAB_00834e28;
    }
    else {
      if (local_74 != __c) goto LAB_00834d60;
      *pcVar7 = '-';
      lVar8 = param_2[3];
      if (lVar8 == param_2[4]) goto LAB_00834e28;
    }
LAB_00834be4:
    param_2[3] = lVar8 + 4;
    pcVar7 = pcVar7 + 1;
  }
  else {
LAB_00834d60:
                    /* catch() { ... } // from try @ 00834cbc with catch @ 00834d64 */
    ppuVar5 = (undefined8 **)wmemchr(awStack_d8,__c,0x1a);
    if (ppuVar5 == (undefined8 **)0x0) {
      ppuVar5 = &local_70;
    }
    lVar8 = (long)ppuVar5 - (long)awStack_d8 >> 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834e84 with catch @ 00834d7c
                       catch(type#1 @ 00000000) { ... } // from try @ 00835160 with catch @ 00834d7c
                        */
    if ((0x17 < lVar8) ||
       ((0x15 < lVar8 &&
        (((pcVar7 == pcVar12 || (2 < (long)pcVar7 - (long)pcVar12)) || (pcVar7[-1] != '0'))))))
    goto LAB_00834e58;
    *pcVar7 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar8];
    lVar8 = param_2[3];
    if (lVar8 != param_2[4]) goto LAB_00834be4;
LAB_00834e28:
                    /* try { // try from 00834e30 to 00934e3f has its CatchHandler @ 008352a8 */
    (**(code **)(*param_2 + 0x50))(param_2);
    pcVar7 = pcVar7 + 1;
  }
  goto LAB_00834bec;
LAB_00834e58:
  uVar9 = (long)pcVar7 - (long)pcVar12;
                    /* try { // try from 00834e68 to 00934e83 has its CatchHandler @ 0083523c */
  uVar1 = (ulong)local_f8 >> 1 & 0x7f;
  if (((ulong)local_f8 & 1) != 0) {
    uVar1 = local_f0;
  }
  if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
    pcVar7 = local_e8;
    uVar1 = uVar9;
    if (((ulong)local_f8 & 1) == 0) {
      local_f8 = (undefined8 **)CONCAT71(local_f8._1_7_,(char)((int)uVar9 << 1));
      pcVar7 = pcVar11;
      uVar1 = local_f0;
    }
    local_f0 = uVar1;
    pcVar7[uVar9] = '\0';
  }
  else {
    FUN_0081c154(&local_f8,uVar9 - uVar1,0);
                    /* try { // try from 00834e84 to 00934ee3 has its CatchHandler @ 00834d7c */
  }
  if (((ulong)local_f8 & 1) != 0) {
    pcVar11 = local_e8;
  }
  if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                    /* try { // try from 00834ff8 to 00934fff has its CatchHandler @ 00835224 */
    FUN_00850a04(&DAT_009951c0);
  }
                    /* try { // try from 00834ee4 to 00934ef7 has its CatchHandler @ 00835228 */
  iVar3 = FUN_00830d84(pcVar11,DAT_009951b8,&DAT_0016f7cd,param_6);
  if (iVar3 != 1) {
    *param_5 = 4;
  }
  if (param_2 == (long *)0x0) {
    bVar2 = true;
    if (param_3 != (long *)0x0) goto LAB_00834f48;
LAB_00834f20:
    if (!bVar2) goto LAB_00834f88;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar3 = *(int *)param_2[3];
    }
    bVar2 = iVar3 == -1;
    plVar4 = (long *)0x0;
    if (!bVar2) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_00834f20;
LAB_00834f48:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
    if (bVar2 != (iVar3 == -1)) goto LAB_00834f88;
  }
                    /* try { // try from 00834f80 to 00934f93 has its CatchHandler @ 008351c4 */
  *param_5 = *param_5 | 2;
LAB_00834f88:
  if (((ulong)local_f8 & 1) != 0) {
    free(local_e8);
  }
  return param_2;
}


/* ELF VA 0x00735064 | FUN_00835064 */

void FUN_00835064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  long *plVar4;
  long local_60;
  undefined8 *local_58;
  undefined8 ***local_50;
  undefined8 **local_48;
  
  FUN_00829664(&local_60);
  lVar2 = local_60;
                    /* try { // try from 008350a0 to 009350ab has its CatchHandler @ 00835198 */
  local_58 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_00995108,&local_50,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar2 + 0x10);
                    /* try { // try from 008350e0 to 009350eb has its CatchHandler @ 0083517c */
  if (((ulong)(*(long *)(lVar2 + 0x18) - lVar1 >> 3) <= (long)DAT_00995110 - 1U) ||
     (plVar4 = *(long **)(lVar1 + ((long)DAT_00995110 - 1U) * 8), plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  (**(code **)(*plVar4 + 0x40))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","",param_3);
                    /* try { // try from 00835120 to 0093512b has its CatchHandler @ 00835160 */
  local_58 = &DAT_00995178;
  if (DAT_00995178 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
                    /* try { // try from 00835158 to 0093515f has its CatchHandler @ 008351c0 */
    FUN_00822e90(&DAT_00995178,&local_50,FUN_0084bfe0);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00835120 with catch @ 00835160
                       try { // try from 00835160 to 0093531f has its CatchHandler @ 00834d7c */
  if (((long)DAT_00995180 - 1U <
       (ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3)) &&
     (plVar4 = *(long **)(*(long *)(local_60 + 0x10) + ((long)DAT_00995180 - 1U) * 8),
     plVar4 != (long *)0x0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008350e0 with catch @ 0083517c
                        */
    uVar3 = (**(code **)(*plVar4 + 0x18))(plVar4);
    *param_4 = uVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008350a0 with catch @ 00835198
                        */
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *param_5 = uVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00835058 with catch @ 008351ac
                        */
    (**(code **)(*plVar4 + 0x28))(param_1,plVar4);
    FUN_00845f84(&local_60);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00835158 with catch @ 008351c0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834f80 with catch @ 008351c4
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073520c | FUN_0083520c */

undefined8
FUN_0083520c(byte param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,byte param_6,
            byte param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,
            void *param_12)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  void *pvVar6;
  undefined1 *puVar7;
  int *piVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834ff8 with catch @ 00835224
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834ee4 with catch @ 00835228
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834e68 with catch @ 0083523c
                        */
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      puVar7 = (undefined1 *)*param_5;
      *param_2 = '\0';
      *param_5 = (long)(puVar7 + 1);
      *puVar7 = 0x2e;
      uVar9 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar9 = *(ulong *)(param_8 + 8);
      }
      if ((uVar9 != 0) && (piVar8 = (int *)*param_10, (long)piVar8 - param_9 < 0xa0)) {
        *piVar8 = *param_11;
        *param_10 = piVar8 + 1;
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834e54 with catch @ 008352a4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834e30 with catch @ 008352a8
                        */
      uVar9 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar9 = *(ulong *)(param_8 + 8);
      }
      if (uVar9 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834e00 with catch @ 008352c0
                        */
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834df8 with catch @ 008352c4
                        */
        piVar8 = (int *)*param_10;
        if (0x9f < (long)piVar8 - param_9) {
          return 0;
        }
        *piVar8 = *param_11;
        *param_10 = piVar8 + 1;
        *param_11 = 0;
        return 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00834dc0 with catch @ 008352e8
                        */
      }
    }
    pvVar6 = memchr(param_12,(uint)param_1,0x20);
    pvVar1 = (void *)((long)param_12 + 0x20);
    if (pvVar6 != (void *)0x0) {
      pvVar1 = pvVar6;
    }
                    /* try { // try from 00835320 to 0093539f has its CatchHandler @ 00835320
                       catch() { ... } // from try @ 00835320 with catch @ 00835320
                       catch() { ... } // from try @ 00835c3c with catch @ 00835320
                       catch() { ... } // from try @ 00835c7c with catch @ 00835320 */
    uVar9 = (long)pvVar1 - (long)param_12;
    if ((long)uVar9 < 0x20) {
      bVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[uVar9];
      uVar11 = (uint)bVar4;
      if ((uVar9 & 0xfffffffffffffffe) == 0x16) {
        *param_3 = 0x50;
        pbVar10 = (byte *)*param_5;
                    /* try { // try from 008353e0 to 009353e7 has its CatchHandler @ 00835f48 */
        *param_5 = (long)(pbVar10 + 1);
        *pbVar10 = bVar4;
        return 0;
                    /* try { // try from 008353e8 to 009353f7 has its CatchHandler @ 00835f28 */
      }
      if ((uVar9 & 0xfffffffffffffffe) == 0x18) {
        pbVar10 = (byte *)*param_5;
        if (pbVar10 != param_4) {
          bVar5 = pbVar10[-1];
          bVar3 = *param_3;
          uVar11 = bVar5 ^ 0x20;
                    /* try { // try from 008353a0 to 009353ab has its CatchHandler @ 00835f58 */
          if (0x19 < bVar5 - 0x61) {
            uVar11 = (uint)bVar5;
          }
          uVar12 = bVar3 ^ 0x20;
          if (0x19 < bVar3 - 0x61) {
            uVar12 = (uint)bVar3;
          }
          if (uVar11 != uVar12) {
            return 0xffffffff;
          }
        }
        *param_5 = (long)(pbVar10 + 1);
        *pbVar10 = bVar4;
        return 0;
      }
                    /* try { // try from 008353f8 to 00935403 has its CatchHandler @ 00835f10 */
      bVar3 = *param_3;
      uVar12 = uVar11 ^ 0x20;
      if (0x19 < uVar11 - 0x61) {
        uVar12 = uVar11;
      }
      if (uVar12 == bVar3) {
        bVar5 = bVar3 | 0x20;
        if (0x19 < uVar12 - 0x41) {
          bVar5 = bVar3;
        }
        *param_3 = bVar5;
        if (*param_2 != '\0') {
          *param_2 = '\0';
          uVar2 = (ulong)(*param_8 >> 1);
          if ((*param_8 & 1) != 0) {
            uVar2 = *(ulong *)(param_8 + 8);
          }
                    /* try { // try from 00835444 to 0093544f has its CatchHandler @ 00835efc */
          if ((uVar2 != 0) && (piVar8 = (int *)*param_10, (long)piVar8 - param_9 < 0xa0)) {
            *piVar8 = *param_11;
            *param_10 = piVar8 + 1;
          }
        }
      }
      pbVar10 = (byte *)*param_5;
      *param_5 = (long)(pbVar10 + 1);
      *pbVar10 = bVar4;
      if ((long)uVar9 < 0x16) {
                    /* try { // try from 0083547c to 00935483 has its CatchHandler @ 00835edc */
        *param_11 = *param_11 + 1;
        return 0;
                    /* try { // try from 00835484 to 00935493 has its CatchHandler @ 00835ed8 */
      }
      return 0;
    }
  }
  return 0xffffffff;
}


/* ELF VA 0x00735488 | FUN_00835488 */

void FUN_00835488(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  long *plVar4;
  long local_58;
  undefined8 *local_50;
  undefined8 ***local_48;
  undefined8 **local_28;
  
  FUN_00829664(&local_58);
  lVar2 = local_58;
  local_50 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
    FUN_00822e90(&DAT_00995108,&local_48,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar2 + 0x10);
                    /* try { // try from 00835508 to 0093550f has its CatchHandler @ 00835d5c */
  if (((ulong)(*(long *)(lVar2 + 0x18) - lVar1 >> 3) <= (long)DAT_00995110 - 1U) ||
     (plVar4 = *(long **)(lVar1 + ((long)DAT_00995110 - 1U) * 8), plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
                    /* try { // try from 00835528 to 0093552f has its CatchHandler @ 00835ec4 */
  (**(code **)(*plVar4 + 0x40))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",param_3);
  local_50 = &DAT_00995178;
  if (DAT_00995178 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
                    /* try { // try from 00835578 to 00935583 has its CatchHandler @ 00835eb4 */
    FUN_00822e90(&DAT_00995178,&local_48,FUN_0084bfe0);
  }
                    /* try { // try from 00835598 to 009355b3 has its CatchHandler @ 00835e64 */
  if (((long)DAT_00995180 - 1U <
       (ulong)(*(long *)(local_58 + 0x18) - *(long *)(local_58 + 0x10) >> 3)) &&
     (plVar4 = *(long **)(*(long *)(local_58 + 0x10) + ((long)DAT_00995180 - 1U) * 8),
     plVar4 != (long *)0x0)) {
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *param_4 = uVar3;
    (**(code **)(*plVar4 + 0x28))(param_1,plVar4);
    FUN_00845f84(&local_58);
                    /* try { // try from 008355dc to 009355eb has its CatchHandler @ 00835e50 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00735618 | FUN_00835618 */

void FUN_00835618(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  long local_60;
  undefined8 *local_58;
  undefined8 ***local_50;
  undefined8 **local_48;
  
                    /* try { // try from 00835644 to 0093564f has its CatchHandler @ 00835e38 */
  FUN_00829664(&local_60);
  lVar2 = local_60;
                    /* try { // try from 00835654 to 0093566b has its CatchHandler @ 00835e18 */
  local_58 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_009950f8,&local_50,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar2 + 0x10);
                    /* try { // try from 00835698 to 009356a7 has its CatchHandler @ 00835e08 */
  if (((ulong)(*(long *)(lVar2 + 0x18) - lVar1 >> 3) <= (long)DAT_00995100 - 1U) ||
     (plVar4 = *(long **)(lVar1 + ((long)DAT_00995100 - 1U) * 8), plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00835790 to 00935797 has its CatchHandler @ 00835d7c */
    FUN_0082b984();
  }
                    /* try { // try from 008356b8 to 009356bf has its CatchHandler @ 00835df0 */
  (**(code **)(*plVar4 + 0x60))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","",param_3);
  local_58 = &DAT_00995188;
                    /* try { // try from 008356e4 to 009356eb has its CatchHandler @ 00835d4c */
  if (DAT_00995188 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
                    /* try { // try from 008356f0 to 00935707 has its CatchHandler @ 00835dd0 */
                    /* try { // try from 0083570c to 00935723 has its CatchHandler @ 00835da8 */
    FUN_00822e90(&DAT_00995188,&local_50,FUN_0084bfe0);
  }
                    /* try { // try from 00835724 to 0093573f has its CatchHandler @ 00835d98 */
  if (((long)DAT_00995190 - 1U <
       (ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3)) &&
     (plVar4 = *(long **)(*(long *)(local_60 + 0x10) + ((long)DAT_00995190 - 1U) * 8),
     plVar4 != (long *)0x0)) {
    uVar3 = (**(code **)(*plVar4 + 0x18))(plVar4);
    *param_4 = uVar3;
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *param_5 = uVar3;
                    /* try { // try from 00835758 to 0093575f has its CatchHandler @ 00835d80 */
    (**(code **)(*plVar4 + 0x28))(param_1,plVar4);
    FUN_00845f84(&local_60);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x007357c0 | FUN_008357c0 */

undefined8
FUN_008357c0(wchar_t param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,wchar_t param_6
            ,wchar_t param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,
            wchar_t *param_12)

{
  wchar_t *pwVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  int *piVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
                    /* try { // try from 008357cc to 009357df has its CatchHandler @ 00835fc4 */
                    /* try { // try from 008357e8 to 009357fb has its CatchHandler @ 00835fc0 */
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      puVar6 = (undefined1 *)*param_5;
      *param_2 = '\0';
                    /* try { // try from 00835804 to 00935817 has its CatchHandler @ 00835fbc */
      *param_5 = (long)(puVar6 + 1);
      *puVar6 = 0x2e;
      uVar11 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar11 = *(ulong *)(param_8 + 8);
      }
      if ((uVar11 != 0) && (piVar7 = (int *)*param_10, (long)piVar7 - param_9 < 0xa0)) {
        *piVar7 = *param_11;
        *param_10 = piVar7 + 1;
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar11 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar11 = *(ulong *)(param_8 + 8);
      }
      if (uVar11 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar7 = (int *)*param_10;
        if (0x9f < (long)piVar7 - param_9) {
          return 0;
        }
        *piVar7 = *param_11;
        *param_10 = piVar7 + 1;
        *param_11 = 0;
        return 0;
      }
    }
                    /* try { // try from 008358a0 to 009358a3 has its CatchHandler @ 00835d78 */
    pwVar5 = wmemchr(param_12,param_1,0x20);
    pwVar1 = param_12 + 0x20;
    if (pwVar5 != (wchar_t *)0x0) {
      pwVar1 = pwVar5;
    }
    lVar8 = (long)pwVar1 - (long)param_12 >> 2;
    if (lVar8 < 0x20) {
      uVar11 = (long)pwVar1 - (long)param_12 & 0xfffffffffffffffb;
      bVar3 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar8];
      uVar10 = (uint)bVar3;
      if (uVar11 == 0x58) {
        *param_3 = 0x50;
      }
      else {
        if (uVar11 == 0x60) {
          pbVar9 = (byte *)*param_5;
          if (pbVar9 != param_4) {
            bVar4 = pbVar9[-1];
            bVar2 = *param_3;
            uVar10 = bVar4 ^ 0x20;
            if (0x19 < bVar4 - 0x61) {
              uVar10 = (uint)bVar4;
            }
            uVar12 = bVar2 ^ 0x20;
            if (0x19 < bVar2 - 0x61) {
              uVar12 = (uint)bVar2;
            }
            if (uVar10 != uVar12) {
              return 0xffffffff;
            }
          }
          *param_5 = (long)(pbVar9 + 1);
          *pbVar9 = bVar3;
          return 0;
        }
        bVar2 = *param_3;
        uVar12 = uVar10 ^ 0x20;
        if (0x19 < uVar10 - 0x61) {
          uVar12 = uVar10;
        }
        if (uVar12 == bVar2) {
          bVar4 = bVar2 | 0x20;
          if (0x19 < uVar12 - 0x41) {
            bVar4 = bVar2;
          }
          *param_3 = bVar4;
                    /* try { // try from 008359c0 to 009359cf has its CatchHandler @ 00835f6c */
          if (*param_2 != '\0') {
            *param_2 = '\0';
            uVar11 = (ulong)(*param_8 >> 1);
            if ((*param_8 & 1) != 0) {
              uVar11 = *(ulong *)(param_8 + 8);
            }
                    /* try { // try from 008359e0 to 009359e7 has its CatchHandler @ 00835d30 */
            if ((uVar11 != 0) && (piVar7 = (int *)*param_10, (long)piVar7 - param_9 < 0xa0)) {
              *piVar7 = *param_11;
              *param_10 = piVar7 + 1;
            }
          }
        }
      }
                    /* try { // try from 008359fc to 00935a07 has its CatchHandler @ 00835d18 */
      pbVar9 = (byte *)*param_5;
      *param_5 = (long)(pbVar9 + 1);
      *pbVar9 = bVar3;
      if (lVar8 < 0x16) {
        *param_11 = *param_11 + 1;
        return 0;
      }
      return 0;
    }
  }
                    /* try { // try from 00835900 to 00935907 has its CatchHandler @ 00835d48 */
  return 0xffffffff;
}


/* ELF VA 0x00735a28 | FUN_00835a28 */

void FUN_00835a28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  long local_58;
  undefined8 *local_50;
  undefined8 ***local_48;
  undefined8 **local_28;
  
                    /* try { // try from 00835a30 to 00935a33 has its CatchHandler @ 00835d04 */
  FUN_00829664(&local_58);
  lVar2 = local_58;
  local_50 = &DAT_009950f8;
                    /* try { // try from 00835a6c to 00935a77 has its CatchHandler @ 00835cf0 */
  if (DAT_009950f8 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
    FUN_00822e90(&DAT_009950f8,&local_48,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar2 + 0x10);
                    /* try { // try from 00835aa4 to 00935aaf has its CatchHandler @ 00835cdc */
  if (((ulong)(*(long *)(lVar2 + 0x18) - lVar1 >> 3) <= (long)DAT_00995100 - 1U) ||
     (plVar4 = *(long **)(lVar1 + ((long)DAT_00995100 - 1U) * 8), plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  (**(code **)(*plVar4 + 0x60))(plVar4,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",param_3);
                    /* try { // try from 00835adc to 00935ae7 has its CatchHandler @ 00835cc8 */
  local_50 = &DAT_00995188;
  if (DAT_00995188 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
                    /* try { // try from 00835b14 to 00935b1f has its CatchHandler @ 00835cb4 */
    FUN_00822e90(&DAT_00995188,&local_48,FUN_0084bfe0);
  }
  if (((long)DAT_00995190 - 1U <
       (ulong)(*(long *)(local_58 + 0x18) - *(long *)(local_58 + 0x10) >> 3)) &&
     (plVar4 = *(long **)(*(long *)(local_58 + 0x10) + ((long)DAT_00995190 - 1U) * 8),
     plVar4 != (long *)0x0)) {
    uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *param_4 = uVar3;
    (**(code **)(*plVar4 + 0x28))(param_1,plVar4);
    FUN_00845f84(&local_58);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00735bb8 | FUN_00835bb8 */

long * FUN_00835bb8(long *param_1,long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined8 **ppuVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 **local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  undefined8 *local_40;
  undefined1 *local_38;
  
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00835c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar7 = (long *)(**(code **)(*param_1 + 0x30))(param_1,param_2,param_3,param_4,param_5 & 1);
    return plVar7;
  }
  FUN_00829664(&local_48,param_3);
                    /* try { // try from 00835c14 to 00935c23 has its CatchHandler @ 00835d74 */
  local_40 = &DAT_00995178;
  if (DAT_00995178 != -1) {
    local_60 = &local_40;
                    /* try { // try from 00835c34 to 00935c3b has its CatchHandler @ 00835d2c */
                    /* try { // try from 00835c3c to 00935c5b has its CatchHandler @ 00835320 */
    local_38 = (undefined1 *)&local_60;
    FUN_00822e90(&DAT_00995178,&local_38,FUN_0084bfe0);
  }
                    /* try { // try from 00835c5c to 00935c63 has its CatchHandler @ 00835d64 */
                    /* try { // try from 00835c70 to 00935c7b has its CatchHandler @ 00835c90 */
  if (((long)DAT_00995180 - 1U <
       (ulong)(*(long *)(local_48 + 0x18) - *(long *)(local_48 + 0x10) >> 3)) &&
     (plVar7 = *(long **)(*(long *)(local_48 + 0x10) + ((long)DAT_00995180 - 1U) * 8),
     plVar7 != (long *)0x0)) {
                    /* try { // try from 00835c7c to 00935fcb has its CatchHandler @ 00835320 */
    FUN_00845f84(&local_48);
                    /* catch() { ... } // from try @ 00835c70 with catch @ 00835c90 */
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
                    /* catch() { ... } // from try @ 00835614 with catch @ 00835ca0 */
    (**(code **)(*plVar7 + lVar1))(&local_60,plVar7);
                    /* catch() { ... } // from try @ 00835b14 with catch @ 00835cb4 */
    bVar5 = ((ulong)local_60 & 1) != 0;
    uVar2 = (ulong)local_60 >> 1 & 0x7f;
    if (bVar5) {
      uVar2 = local_58;
    }
    ppuVar4 = local_60;
    if (uVar2 != 0) {
      puVar9 = (undefined1 *)((ulong)&local_60 | 1);
      if (bVar5) {
        puVar9 = local_50;
      }
      do {
        if (param_2 != (long *)0x0) {
                    /* catch() { ... } // from try @ 00835a6c with catch @ 00835cf0 */
          puVar8 = (undefined1 *)param_2[6];
          uVar3 = *puVar9;
          if (puVar8 == (undefined1 *)param_2[7]) {
                    /* catch() { ... } // from try @ 00835c34 with catch @ 00835d2c */
            iVar6 = (**(code **)(*param_2 + 0x68))(param_2);
                    /* catch() { ... } // from try @ 008359e0 with catch @ 00835d30 */
            if (iVar6 == -1) {
              param_2 = (long *)0x0;
            }
          }
          else {
                    /* catch() { ... } // from try @ 00835a30 with catch @ 00835d04 */
            param_2[6] = (long)(puVar8 + 1);
            *puVar8 = uVar3;
                    /* catch() { ... } // from try @ 008359fc with catch @ 00835d18 */
          }
        }
        ppuVar4 = (undefined8 **)((ulong)local_60 & 0xff);
        puVar8 = (undefined1 *)((ulong)&local_60 | 1);
        if (((ulong)local_60 & 1) != 0) {
          puVar8 = local_50;
                    /* catch() { ... } // from try @ 00835900 with catch @ 00835d48 */
                    /* catch() { ... } // from try @ 008356e4 with catch @ 00835d4c */
        }
        puVar9 = puVar9 + 1;
        uVar2 = (ulong)ppuVar4 >> 1;
                    /* catch() { ... } // from try @ 00835aa4 with catch @ 00835cdc */
        if (((ulong)local_60 & 1) != 0) {
          uVar2 = local_58;
        }
      } while (puVar9 != puVar8 + uVar2);
    }
    if (((ulong)ppuVar4 & 1) != 0) {
      free(local_50);
    }
                    /* catch() { ... } // from try @ 00835c14 with catch @ 00835d74 */
                    /* catch() { ... } // from try @ 008358a0 with catch @ 00835d78 */
                    /* catch() { ... } // from try @ 00835790 with catch @ 00835d7c */
                    /* catch() { ... } // from try @ 00835758 with catch @ 00835d80 */
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00735dc8 | FUN_00835dc8 */

void FUN_00835dc8(void)

{
                    /* catch() { ... } // from try @ 008356f0 with catch @ 00835dd0 */
  FUN_00835dd8();
  return;
}


/* ELF VA 0x00735dd8 | FUN_00835dd8 */

void FUN_00835dd8(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 auStack_85 [45];
  char local_58 [24];
  undefined8 local_28;
  
                    /* catch() { ... } // from try @ 008356b8 with catch @ 00835df0 */
  uVar1 = *(uint *)(param_3 + 8);
                    /* catch() { ... } // from try @ 00835698 with catch @ 00835e08 */
  local_28 = 0x25;
  pcVar3 = (char *)((ulong)&local_28 | 1);
                    /* catch() { ... } // from try @ 00835654 with catch @ 00835e18 */
  if ((((uVar1 >> 0xb & 1) != 0) && ((uVar1 & 0x4a) != 8)) && ((uVar1 & 0x4a) != 0x40)) {
                    /* catch() { ... } // from try @ 00835644 with catch @ 00835e38 */
    pcVar3 = (char *)((ulong)&local_28 | 2);
    local_28 = 0x2b25;
  }
  pcVar4 = pcVar3;
  if ((uVar1 >> 9 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
                    /* catch() { ... } // from try @ 008355dc with catch @ 00835e50 */
  cVar5 = *param_6;
  while (cVar5 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar5;
                    /* catch() { ... } // from try @ 00835598 with catch @ 00835e64 */
    pcVar4 = pcVar4 + 1;
    cVar5 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar5 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar5 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar5 = 'X';
    }
  }
  else {
    cVar5 = 'd';
  }
  *pcVar4 = cVar5;
                    /* catch() { ... } // from try @ 00835804 with catch @ 00835fbc */
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 008357e8 with catch @ 00835fc0 */
                    /* catch() { ... } // from try @ 008357cc with catch @ 00835fc4 */
                    /* catch() { ... } // from try @ 008357a0 with catch @ 00835fc8 */
                    /* catch() { ... } // from try @ 00836018 with catch @ 00835fcc */
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
                    /* catch() { ... } // from try @ 00835578 with catch @ 00835eb4 */
                    /* catch() { ... } // from try @ 00835528 with catch @ 00835ec4 */
  iVar2 = FUN_008372b0(local_58,0x18,DAT_009951b8,&local_28,param_5);
                    /* catch() { ... } // from try @ 00835484 with catch @ 00835ed8 */
                    /* catch() { ... } // from try @ 0083547c with catch @ 00835edc */
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar3 = local_58 + iVar2;
  if (uVar1 == 0x20) goto LAB_00835f48;
  if (uVar1 == 0x10) {
                    /* catch() { ... } // from try @ 00835444 with catch @ 00835efc */
    if ((local_58[0] == '-') || (local_58[0] == '+')) {
                    /* catch() { ... } // from try @ 008353f8 with catch @ 00835f10 */
      pcVar3 = (char *)((ulong)local_58 | 1);
      goto LAB_00835f48;
    }
                    /* catch() { ... } // from try @ 008353e8 with catch @ 00835f28 */
    if (((1 < iVar2) && (local_58[0] == '0')) && ((byte)(local_58[1] | 0x20U) == 0x78)) {
      pcVar3 = (char *)((ulong)local_58 | 2);
      goto LAB_00835f48;
    }
  }
  pcVar3 = local_58;
LAB_00835f48:
                    /* catch() { ... } // from try @ 008353e0 with catch @ 00835f48 */
  FUN_00829664(auStack_a0,param_3);
                    /* catch() { ... } // from try @ 008353a0 with catch @ 00835f58 */
                    /* catch() { ... } // from try @ 008359c0 with catch @ 00835f6c */
  FUN_00838c4c(local_58,pcVar3,local_58 + iVar2,auStack_85,&uStack_90,&local_98,auStack_a0);
  FUN_00845f84(auStack_a0);
  FUN_0032c324(param_2,auStack_85,uStack_90,local_98,param_3,param_4);
  return;
}


/* ELF VA 0x00736018 | FUN_00836018 */

void FUN_00836018(void)

{
  FUN_00836028();
  return;
}


/* ELF VA 0x00736028 | FUN_00836028 */

void FUN_00836028(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 auStack_85 [45];
  char local_58 [24];
  undefined8 local_28;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_28 = 0x25;
  pcVar3 = (char *)((ulong)&local_28 | 1);
  if ((((uVar1 >> 0xb & 1) != 0) && ((uVar1 & 0x4a) != 8)) && ((uVar1 & 0x4a) != 0x40)) {
                    /* catch() { ... } // from try @ 00836014 with catch @ 0083608c */
    pcVar3 = (char *)((ulong)&local_28 | 2);
    local_28 = 0x2b25;
  }
  pcVar4 = pcVar3;
  if ((uVar1 >> 9 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
  cVar5 = *param_6;
                    /* catch() { ... } // from try @ 008360f0 with catch @ 008360a4 */
  while (cVar5 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar5;
    pcVar4 = pcVar4 + 1;
    cVar5 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar5 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar5 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar5 = 'X';
    }
  }
  else {
                    /* try { // try from 008360ec to 009360ef has its CatchHandler @ 008361dc */
    cVar5 = 'd';
  }
                    /* try { // try from 008360f0 to 009361f3 has its CatchHandler @ 008360a4 */
  *pcVar4 = cVar5;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_58,0x18,DAT_009951b8,&local_28,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar3 = local_58 + iVar2;
  if (uVar1 == 0x20) goto LAB_00836198;
  if (uVar1 == 0x10) {
    if ((local_58[0] == '-') || (local_58[0] == '+')) {
      pcVar3 = (char *)((ulong)local_58 | 1);
      goto LAB_00836198;
    }
    if (((1 < iVar2) && (local_58[0] == '0')) && ((byte)(local_58[1] | 0x20U) == 0x78)) {
      pcVar3 = (char *)((ulong)local_58 | 2);
      goto LAB_00836198;
    }
  }
  pcVar3 = local_58;
LAB_00836198:
  FUN_00829664(auStack_a0,param_3);
  FUN_00838c4c(local_58,pcVar3,local_58 + iVar2,auStack_85,&uStack_90,&local_98,auStack_a0);
  FUN_00845f84(auStack_a0);
                    /* catch() { ... } // from try @ 008360ec with catch @ 008361dc */
  FUN_0032c324(param_2,auStack_85,uStack_90,local_98,param_3,param_4);
                    /* catch() { ... } // from try @ 00836240 with catch @ 008361f4 */
  return;
}


/* ELF VA 0x00736268 | FUN_00836268 */

void FUN_00836268(void)

{
  FUN_00836278();
  return;
}


/* ELF VA 0x00736278 | FUN_00836278 */

void FUN_00836278(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 auStack_85 [45];
  char local_58 [24];
  undefined8 local_28;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_28 = 0x25;
                    /* catch() { ... } // from try @ 0083623c with catch @ 008362b4 */
  if ((uVar1 >> 9 & 1) == 0) {
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_28 | 1);
  }
  else {
    local_28 = 0x2325;
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_28 | 2);
  }
  while (cVar3 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar3;
    pcVar4 = pcVar4 + 1;
    cVar3 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar3 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar3 = 'X';
    }
  }
  else {
    cVar3 = 'u';
  }
  *pcVar4 = cVar3;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_58,0x18,DAT_009951b8,&local_28,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar4 = local_58 + iVar2;
  if (uVar1 == 0x20) goto LAB_008363cc;
  if (uVar1 == 0x10) {
    if ((local_58[0] == '-') || (local_58[0] == '+')) {
      pcVar4 = (char *)((ulong)local_58 | 1);
      goto LAB_008363cc;
    }
    if (((1 < iVar2) && (local_58[0] == '0')) && ((byte)(local_58[1] | 0x20U) == 0x78)) {
      pcVar4 = (char *)((ulong)local_58 | 2);
      goto LAB_008363cc;
    }
  }
  pcVar4 = local_58;
LAB_008363cc:
  FUN_00829664(auStack_a0,param_3);
  FUN_00838c4c(local_58,pcVar4,local_58 + iVar2,auStack_85,&uStack_90,&local_98,auStack_a0);
  FUN_00845f84(auStack_a0);
  FUN_0032c324(param_2,auStack_85,uStack_90,local_98,param_3,param_4);
  return;
}


/* ELF VA 0x0073649c | FUN_0083649c */

void FUN_0083649c(void)

{
  FUN_008364ac();
  return;
}


/* ELF VA 0x007364ac | FUN_008364ac */

void FUN_008364ac(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 auStack_85 [45];
  char local_58 [24];
  undefined8 local_28;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_28 = 0x25;
  if ((uVar1 >> 9 & 1) == 0) {
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_28 | 1);
  }
  else {
    local_28 = 0x2325;
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_28 | 2);
  }
  while (cVar3 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar3;
    pcVar4 = pcVar4 + 1;
    cVar3 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar3 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar3 = 'X';
    }
  }
  else {
    cVar3 = 'u';
  }
  *pcVar4 = cVar3;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_58,0x18,DAT_009951b8,&local_28,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar4 = local_58 + iVar2;
  if (uVar1 == 0x20) goto LAB_00836600;
  if (uVar1 == 0x10) {
    if ((local_58[0] == '-') || (local_58[0] == '+')) {
      pcVar4 = (char *)((ulong)local_58 | 1);
      goto LAB_00836600;
    }
    if (((1 < iVar2) && (local_58[0] == '0')) && ((byte)(local_58[1] | 0x20U) == 0x78)) {
      pcVar4 = (char *)((ulong)local_58 | 2);
      goto LAB_00836600;
    }
  }
  pcVar4 = local_58;
LAB_00836600:
  FUN_00829664(auStack_a0,param_3);
  FUN_00838c4c(local_58,pcVar4,local_58 + iVar2,auStack_85,&uStack_90,&local_98,auStack_a0);
  FUN_00845f84(auStack_a0);
  FUN_0032c324(param_2,auStack_85,uStack_90,local_98,param_3,param_4);
                    /* catch() { ... } // from try @ 008366f0 with catch @ 0083665c */
  return;
}


/* ELF VA 0x007366d0 | FUN_008366d0 */

void FUN_008366d0(void)

{
  FUN_008366e0();
  return;
}


/* ELF VA 0x007366e0 | FUN_008366e0 */

undefined8
FUN_008366e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined4 param_5,char *param_6)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  undefined1 *__ptr;
  undefined8 uVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_c9 [57];
  char *local_90;
  char local_86 [30];
  undefined8 local_68;
  
                    /* try { // try from 008366f0 to 00936747 has its CatchHandler @ 0083665c */
  uVar3 = *(uint *)(param_4 + 8);
                    /* catch() { ... } // from try @ 008366e0 with catch @ 0083671c */
  local_68 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    pcVar8 = (char *)((ulong)&local_68 | 1);
  }
  else {
    pcVar8 = (char *)((ulong)&local_68 | 2);
    local_68 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *pcVar8 = '#';
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    cVar10 = *param_6;
  }
  else {
    pcVar8[0] = '.';
    pcVar8[1] = '*';
    cVar10 = *param_6;
    pcVar8 = pcVar8 + 2;
  }
  while (cVar10 != '\0') {
    param_6 = param_6 + 1;
    *pcVar8 = cVar10;
    pcVar8 = pcVar8 + 1;
    cVar10 = *param_6;
  }
  if (uVar2 == 0x100) {
    bVar5 = (uVar3 & 0x4000) == 0;
    cVar9 = 'E';
    cVar10 = 'e';
LAB_00836824:
    if (!bVar5) {
      cVar10 = cVar9;
    }
    *pcVar8 = cVar10;
    local_90 = local_86;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_86,0x1e,DAT_009951b8,&local_68,
                         *(undefined4 *)(param_4 + 0x10));
    if (0x1d < iVar6) {
      if (uVar2 != 0x104) {
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        iVar6 = FUN_0084183c(param_1,&local_90,DAT_009951b8,&local_68,
                             *(undefined4 *)(param_4 + 0x10));
        goto LAB_008368c8;
      }
      goto LAB_00836874;
    }
LAB_008368a0:
    pcVar8 = (char *)0x0;
  }
  else {
    if (uVar2 == 4) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'F';
      cVar10 = 'f';
      goto LAB_00836824;
    }
    if (uVar2 != 0x104) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'G';
      cVar10 = 'g';
      goto LAB_00836824;
    }
    cVar10 = 'a';
    if ((uVar3 & 0x4000) != 0) {
      cVar10 = 'A';
    }
    local_90 = local_86;
    *pcVar8 = cVar10;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_86,0x1e,DAT_009951b8,&local_68);
    if (iVar6 < 0x1e) goto LAB_008368a0;
LAB_00836874:
    if ((DAT_009951c0 & 1) == 0) goto LAB_00836a48;
    while( true ) {
      iVar6 = FUN_0084183c(param_1,&local_90,DAT_009951b8,&local_68);
LAB_008368c8:
      pcVar8 = local_90;
      if (iVar6 != -1) break;
      FUN_008255c4();
LAB_00836a48:
      iVar6 = FUN_008508d4(&DAT_009951c0);
      if (iVar6 != 0) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
    }
  }
  pcVar4 = local_90;
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar1 = local_90 + iVar6;
  pcVar11 = pcVar1;
  if ((uVar3 != 0x20) && (pcVar11 = local_90, uVar3 == 0x10)) {
    cVar10 = *local_90;
    if ((cVar10 == '-') || (cVar10 == '+')) {
      pcVar11 = local_90 + 1;
    }
    else if (((1 < iVar6) && (cVar10 == '0')) && ((byte)(local_90[1] | 0x20U) == 0x78)) {
      pcVar11 = local_90 + 2;
    }
  }
  if (local_90 != local_86) {
    __ptr = malloc((long)iVar6 << 1);
    puVar12 = __ptr;
    if (__ptr != (undefined1 *)0x0) goto LAB_00836974;
    FUN_008255c4();
  }
  __ptr = (undefined1 *)0x0;
  puVar12 = auStack_c9;
LAB_00836974:
  FUN_00829664(auStack_e8,param_4);
  FUN_00839040(pcVar4,pcVar11,pcVar1,puVar12,&uStack_d8,&local_e0,auStack_e8);
  FUN_00845f84(auStack_e8);
  uVar7 = FUN_0032c324(param_3,puVar12,uStack_d8,local_e0,param_4,param_5);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (pcVar8 != (char *)0x0) {
    free(pcVar8);
  }
  return uVar7;
}


/* ELF VA 0x00736bb0 | FUN_00836bb0 */

void FUN_00836bb0(void)

{
  FUN_00836bc0();
  return;
}


/* ELF VA 0x00736bc0 | FUN_00836bc0 */

undefined8
FUN_00836bc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined4 param_5,char *param_6)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  undefined1 *__ptr;
  undefined8 uVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c1 [57];
  char *local_88;
  char local_7e [30];
  undefined8 local_48;
  
                    /* catch() { ... } // from try @ 00836b8c with catch @ 00836bc8 */
  uVar3 = *(uint *)(param_4 + 8);
  local_48 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    pcVar8 = (char *)((ulong)&local_48 | 1);
  }
  else {
    pcVar8 = (char *)((ulong)&local_48 | 2);
    local_48 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *pcVar8 = '#';
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    cVar10 = *param_6;
  }
  else {
    pcVar8[0] = '.';
    pcVar8[1] = '*';
    cVar10 = *param_6;
    pcVar8 = pcVar8 + 2;
  }
  while (cVar10 != '\0') {
    param_6 = param_6 + 1;
    *pcVar8 = cVar10;
    pcVar8 = pcVar8 + 1;
    cVar10 = *param_6;
  }
  if (uVar2 == 0x100) {
    bVar5 = (uVar3 & 0x4000) == 0;
    cVar9 = 'E';
    cVar10 = 'e';
LAB_00836d00:
    if (!bVar5) {
      cVar10 = cVar9;
    }
    *pcVar8 = cVar10;
    local_88 = local_7e;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_7e,0x1e,DAT_009951b8,&local_48,
                         *(undefined4 *)(param_4 + 0x10));
    if (0x1d < iVar6) {
      if (uVar2 != 0x104) {
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        iVar6 = FUN_0084183c(param_1,&local_88,DAT_009951b8,&local_48,
                             *(undefined4 *)(param_4 + 0x10));
        goto LAB_00836da4;
      }
      goto LAB_00836d50;
    }
LAB_00836d7c:
    pcVar8 = (char *)0x0;
  }
  else {
    if (uVar2 == 4) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'F';
      cVar10 = 'f';
      goto LAB_00836d00;
    }
    if (uVar2 != 0x104) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'G';
      cVar10 = 'g';
      goto LAB_00836d00;
    }
    cVar10 = 'a';
    if ((uVar3 & 0x4000) != 0) {
      cVar10 = 'A';
    }
    local_88 = local_7e;
    *pcVar8 = cVar10;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_7e,0x1e,DAT_009951b8,&local_48);
    if (iVar6 < 0x1e) goto LAB_00836d7c;
LAB_00836d50:
    if ((DAT_009951c0 & 1) == 0) goto LAB_00836f20;
    while( true ) {
      iVar6 = FUN_0084183c(param_1,&local_88,DAT_009951b8,&local_48);
LAB_00836da4:
      pcVar8 = local_88;
      if (iVar6 != -1) break;
      FUN_008255c4();
LAB_00836f20:
      iVar6 = FUN_008508d4(&DAT_009951c0);
      if (iVar6 != 0) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
    }
  }
  pcVar4 = local_88;
                    /* try { // try from 00836db0 to 00936e9f has its CatchHandler @ 00836db0
                       catch() { ... } // from try @ 00836db0 with catch @ 00836db0
                       catch() { ... } // from try @ 00836edc with catch @ 00836db0 */
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar1 = local_88 + iVar6;
  pcVar11 = pcVar1;
  if ((uVar3 != 0x20) && (pcVar11 = local_88, uVar3 == 0x10)) {
    cVar10 = *local_88;
    if ((cVar10 == '-') || (cVar10 == '+')) {
      pcVar11 = local_88 + 1;
    }
    else if (((1 < iVar6) && (cVar10 == '0')) && ((byte)(local_88[1] | 0x20U) == 0x78)) {
      pcVar11 = local_88 + 2;
    }
  }
  if (local_88 != local_7e) {
    __ptr = malloc((long)iVar6 << 1);
    puVar12 = __ptr;
    if (__ptr != (undefined1 *)0x0) goto LAB_00836e50;
    FUN_008255c4();
  }
  __ptr = (undefined1 *)0x0;
  puVar12 = auStack_c1;
LAB_00836e50:
  FUN_00829664(auStack_e0,param_4);
  FUN_00839040(pcVar4,pcVar11,pcVar1,puVar12,&uStack_d0,&local_d8,auStack_e0);
  FUN_00845f84(auStack_e0);
  uVar7 = FUN_0032c324(param_3,puVar12,uStack_d0,local_d8,param_4,param_5);
                    /* try { // try from 00836ea0 to 00936ea7 has its CatchHandler @ 00837058 */
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (pcVar8 != (char *)0x0) {
    free(pcVar8);
  }
                    /* try { // try from 00836ed4 to 00936edb has its CatchHandler @ 00837040 */
                    /* try { // try from 00836edc to 0093707f has its CatchHandler @ 00836db0 */
  return uVar7;
}


/* ELF VA 0x00737088 | FUN_00837088 */

void FUN_00837088(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  long local_b0;
  char acStack_a1 [37];
  char local_7c [20];
  undefined8 *local_68;
  undefined8 ***local_60;
  undefined8 **local_58;
  
  if (((DAT_009951c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009951c0), iVar4 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar4 = FUN_008372b0(local_7c,0x14,DAT_009951b8,&DAT_0016f7cd,param_5);
  uVar2 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar1 = local_7c + iVar4;
  pcVar6 = pcVar1;
                    /* catch() { ... } // from try @ 00837194 with catch @ 00837108 */
  if (uVar2 == 0x20) goto LAB_00837164;
  if (uVar2 == 0x10) {
    if ((local_7c[0] == '-') || (local_7c[0] == '+')) {
      pcVar6 = (char *)((ulong)local_7c | 1);
      goto LAB_00837164;
    }
    if ((1 < iVar4) && ((local_7c[0] == '0' && ((byte)(local_7c[1] | 0x20U) == 0x78)))) {
      pcVar6 = (char *)((ulong)local_7c | 2);
      goto LAB_00837164;
    }
  }
  pcVar6 = local_7c;
LAB_00837164:
  FUN_00829664(&local_b0,param_3);
  local_68 = &DAT_00995108;
                    /* try { // try from 00837184 to 00937193 has its CatchHandler @ 008371c0 */
  if (DAT_00995108 != -1) {
    local_58 = &local_68;
    local_60 = &local_58;
                    /* try { // try from 00837194 to 009371eb has its CatchHandler @ 00837108 */
    FUN_00822e90(&DAT_00995108,&local_60,FUN_0084bfe0);
  }
                    /* catch() { ... } // from try @ 00837184 with catch @ 008371c0 */
  if (((long)DAT_00995110 - 1U <
       (ulong)(*(long *)(local_b0 + 0x18) - *(long *)(local_b0 + 0x10) >> 3)) &&
     (plVar5 = *(long **)(*(long *)(local_b0 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar5 != (long *)0x0)) {
    FUN_00845f84(&local_b0);
    (**(code **)(*plVar5 + 0x40))(plVar5,local_7c,pcVar1,acStack_a1);
    pcVar3 = acStack_a1 + iVar4;
    if (pcVar6 != pcVar1) {
      pcVar3 = pcVar6 + (long)(acStack_a1 + -(long)local_7c);
    }
    FUN_0032c324(param_2,acStack_a1,pcVar3,acStack_a1 + iVar4,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x007372b0 | FUN_008372b0 */

int FUN_008372b0(char *param_1,size_t param_2,__locale_t param_3,char *param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  __locale_t __dataset;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  uStack_88 = param_8;
  __dataset = uselocale(param_3);
  uStack_68 = 0xffffff80ffffffe0;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = &local_80;
  puStack_70 = &local_a0;
  iVar1 = vsnprintf(param_1,param_2,param_4,&local_80);
  if (__dataset != (__locale_t)0x0) {
    uselocale(__dataset);
  }
  return iVar1;
}


/* ELF VA 0x00737370 | FUN_00837370 */

long * FUN_00837370(long *param_1,long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  undefined8 **ppuVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  undefined8 **ppuVar8;
  ulong uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 **local_60;
  ulong local_58;
  int *piStack_50;
  long local_48;
  undefined8 *local_40;
  undefined1 *local_38;
  
                    /* catch() { ... } // from try @ 0083740c with catch @ 00837378 */
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x008373bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar6 = (long *)(**(code **)(*param_1 + 0x30))(param_1,param_2,param_3,param_4,param_5 & 1);
    return plVar6;
  }
  FUN_00829664(&local_48,param_3);
  local_40 = &DAT_00995188;
  if (DAT_00995188 != -1) {
    local_60 = &local_40;
                    /* try { // try from 008373fc to 0093740b has its CatchHandler @ 00837438 */
    local_38 = (undefined1 *)&local_60;
                    /* try { // try from 0083740c to 00937463 has its CatchHandler @ 00837378 */
    FUN_00822e90(&DAT_00995188,&local_38,FUN_0084bfe0);
  }
  if (((long)DAT_00995190 - 1U <
       (ulong)(*(long *)(local_48 + 0x18) - *(long *)(local_48 + 0x10) >> 3)) &&
     (plVar6 = *(long **)(*(long *)(local_48 + 0x10) + ((long)DAT_00995190 - 1U) * 8),
     plVar6 != (long *)0x0)) {
    FUN_00845f84(&local_48);
                    /* catch() { ... } // from try @ 008373fc with catch @ 00837438 */
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
    (**(code **)(*plVar6 + lVar1))(&local_60,plVar6);
    ppuVar8 = (undefined8 **)((ulong)local_60 & 0xff);
    bVar4 = ((ulong)local_60 & 1) != 0;
    uVar9 = (ulong)local_60 >> 1 & 0x7f;
    if (bVar4) {
      uVar9 = local_58;
    }
    piVar7 = piStack_50;
    ppuVar3 = local_60;
    if (uVar9 != 0) {
      uVar9 = local_58;
      piVar11 = (int *)((ulong)&local_60 | 4);
      if (bVar4) {
        piVar11 = piStack_50;
      }
      do {
        if (param_2 != (long *)0x0) {
          piVar7 = (int *)param_2[6];
          iVar5 = *piVar11;
          if (piVar7 == (int *)param_2[7]) {
            iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
          }
          else {
            *piVar7 = iVar5;
            param_2[6] = (long)(piVar7 + 1);
          }
          if (iVar5 == -1) {
            param_2 = (long *)0x0;
          }
          ppuVar8 = (undefined8 **)((ulong)local_60 & 0xff);
          piVar7 = piStack_50;
          uVar9 = local_58;
        }
        piVar10 = (int *)((ulong)&local_60 | 4);
        if (((ulong)ppuVar8 & 1) != 0) {
          piVar10 = piVar7;
        }
        piVar11 = piVar11 + 1;
        uVar2 = (ulong)ppuVar8 >> 1;
        if (((ulong)ppuVar8 & 1) != 0) {
          uVar2 = uVar9;
        }
        ppuVar3 = ppuVar8;
      } while (piVar11 != piVar10 + uVar2);
    }
    if (((ulong)ppuVar3 & 1) != 0) {
      free(piVar7);
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00737558 | FUN_00837558 */

void FUN_00837558(void)

{
  FUN_00837568();
  return;
}


/* ELF VA 0x00737568 | FUN_00837568 */

void FUN_00837568(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_114 [180];
  char local_60 [24];
  undefined8 local_48;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_48 = 0x25;
  pcVar3 = (char *)((ulong)&local_48 | 1);
  if ((((uVar1 >> 0xb & 1) != 0) && ((uVar1 & 0x4a) != 8)) && ((uVar1 & 0x4a) != 0x40)) {
    pcVar3 = (char *)((ulong)&local_48 | 2);
    local_48 = 0x2b25;
  }
  pcVar4 = pcVar3;
  if ((uVar1 >> 9 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
  cVar5 = *param_6;
  while (cVar5 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar5;
    pcVar4 = pcVar4 + 1;
    cVar5 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar5 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar5 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar5 = 'X';
    }
  }
  else {
    cVar5 = 'd';
  }
  *pcVar4 = cVar5;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_60,0x18,DAT_009951b8,&local_48,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar3 = local_60 + iVar2;
  if (uVar1 == 0x20) goto LAB_008376d8;
  if (uVar1 == 0x10) {
    if ((local_60[0] == '-') || (local_60[0] == '+')) {
      pcVar3 = (char *)((ulong)local_60 | 1);
      goto LAB_008376d8;
    }
    if (((1 < iVar2) && (local_60[0] == '0')) && ((byte)(local_60[1] | 0x20U) == 0x78)) {
      pcVar3 = (char *)((ulong)local_60 | 2);
      goto LAB_008376d8;
    }
  }
  pcVar3 = local_60;
LAB_008376d8:
  FUN_00829664(auStack_130,param_3);
  FUN_00839674(local_60,pcVar3,local_60 + iVar2,auStack_114,&uStack_120,&local_128,auStack_130);
  FUN_00845f84(auStack_130);
  FUN_00838a4c(param_2,auStack_114,uStack_120,local_128,param_3,param_4);
  return;
}


/* ELF VA 0x007377a8 | FUN_008377a8 */

void FUN_008377a8(void)

{
  FUN_008377b8();
  return;
}


/* ELF VA 0x007377b8 | FUN_008377b8 */

void FUN_008377b8(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_114 [180];
  char local_60 [24];
  undefined8 local_48;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_48 = 0x25;
  pcVar3 = (char *)((ulong)&local_48 | 1);
                    /* try { // try from 008377fc to 0093780b has its CatchHandler @ 00837838 */
                    /* try { // try from 0083780c to 00937863 has its CatchHandler @ 00837780 */
  if ((((uVar1 >> 0xb & 1) != 0) && ((uVar1 & 0x4a) != 8)) && ((uVar1 & 0x4a) != 0x40)) {
    pcVar3 = (char *)((ulong)&local_48 | 2);
    local_48 = 0x2b25;
  }
  pcVar4 = pcVar3;
  if ((uVar1 >> 9 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
  cVar5 = *param_6;
  while (cVar5 != '\0') {
                    /* catch() { ... } // from try @ 008377fc with catch @ 00837838 */
    param_6 = param_6 + 1;
    *pcVar4 = cVar5;
    pcVar4 = pcVar4 + 1;
    cVar5 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar5 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar5 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar5 = 'X';
    }
  }
  else {
    cVar5 = 'd';
  }
  *pcVar4 = cVar5;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_60,0x18,DAT_009951b8,&local_48,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar3 = local_60 + iVar2;
  if (uVar1 == 0x20) goto LAB_00837928;
  if (uVar1 == 0x10) {
    if ((local_60[0] == '-') || (local_60[0] == '+')) {
      pcVar3 = (char *)((ulong)local_60 | 1);
      goto LAB_00837928;
    }
    if (((1 < iVar2) && (local_60[0] == '0')) && ((byte)(local_60[1] | 0x20U) == 0x78)) {
      pcVar3 = (char *)((ulong)local_60 | 2);
      goto LAB_00837928;
    }
  }
  pcVar3 = local_60;
LAB_00837928:
  FUN_00829664(auStack_130,param_3);
  FUN_00839674(local_60,pcVar3,local_60 + iVar2,auStack_114,&uStack_120,&local_128,auStack_130);
  FUN_00845f84(auStack_130);
  FUN_00838a4c(param_2,auStack_114,uStack_120,local_128,param_3,param_4);
  return;
}


/* ELF VA 0x007379f8 | FUN_008379f8 */

void FUN_008379f8(void)

{
  FUN_00837a08();
  return;
}


/* ELF VA 0x00737a08 | FUN_00837a08 */

void FUN_00837a08(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_114 [180];
  char local_60 [24];
  undefined8 local_48;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_48 = 0x25;
  if ((uVar1 >> 9 & 1) == 0) {
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_48 | 1);
  }
  else {
    local_48 = 0x2325;
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_48 | 2);
  }
  while (cVar3 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar3;
    pcVar4 = pcVar4 + 1;
    cVar3 = *param_6;
  }
                    /* try { // try from 00837a7c to 00937a8b has its CatchHandler @ 00837ab8 */
  if ((uVar1 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else {
                    /* try { // try from 00837a8c to 00937ae3 has its CatchHandler @ 008379f8 */
    if ((uVar1 & 0x4a) == 8) {
      cVar3 = 'x';
      if ((uVar1 & 0x4000) != 0) {
        cVar3 = 'X';
      }
    }
    else {
      cVar3 = 'u';
    }
  }
  *pcVar4 = cVar3;
                    /* catch() { ... } // from try @ 00837a7c with catch @ 00837ab8 */
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_60,0x18,DAT_009951b8,&local_48,param_5);
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar4 = local_60 + iVar2;
  if (uVar1 == 0x20) goto LAB_00837b5c;
  if (uVar1 == 0x10) {
    if ((local_60[0] == '-') || (local_60[0] == '+')) {
      pcVar4 = (char *)((ulong)local_60 | 1);
      goto LAB_00837b5c;
    }
    if (((1 < iVar2) && (local_60[0] == '0')) && ((byte)(local_60[1] | 0x20U) == 0x78)) {
      pcVar4 = (char *)((ulong)local_60 | 2);
      goto LAB_00837b5c;
    }
  }
  pcVar4 = local_60;
LAB_00837b5c:
  FUN_00829664(auStack_130,param_3);
  FUN_00839674(local_60,pcVar4,local_60 + iVar2,auStack_114,&uStack_120,&local_128,auStack_130);
  FUN_00845f84(auStack_130);
  FUN_00838a4c(param_2,auStack_114,uStack_120,local_128,param_3,param_4);
  return;
}


/* ELF VA 0x00737c2c | FUN_00837c2c */

void FUN_00837c2c(void)

{
  FUN_00837c3c();
  return;
}


/* ELF VA 0x00737c3c | FUN_00837c3c */

void FUN_00837c3c(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5,char *param_6)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_114 [180];
  char local_60 [24];
  undefined8 local_48;
  
  uVar1 = *(uint *)(param_3 + 8);
  local_48 = 0x25;
  if ((uVar1 >> 9 & 1) == 0) {
    cVar3 = *param_6;
    pcVar4 = (char *)((ulong)&local_48 | 1);
  }
  else {
    local_48 = 0x2325;
    cVar3 = *param_6;
                    /* catch() { ... } // from try @ 00837d38 with catch @ 00837c9c */
    pcVar4 = (char *)((ulong)&local_48 | 2);
  }
  while (cVar3 != '\0') {
    param_6 = param_6 + 1;
    *pcVar4 = cVar3;
    pcVar4 = pcVar4 + 1;
    cVar3 = *param_6;
  }
  if ((uVar1 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    cVar3 = 'x';
    if ((uVar1 & 0x4000) != 0) {
      cVar3 = 'X';
    }
  }
  else {
    cVar3 = 'u';
  }
  *pcVar4 = cVar3;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar2 = FUN_008372b0(local_60,0x18,DAT_009951b8,&local_48,param_5);
                    /* try { // try from 00837d28 to 00937d37 has its CatchHandler @ 00837d64 */
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar4 = local_60 + iVar2;
  if (uVar1 == 0x20) goto LAB_00837d90;
                    /* try { // try from 00837d38 to 00937d8f has its CatchHandler @ 00837c9c */
  if (uVar1 == 0x10) {
    if ((local_60[0] == '-') || (local_60[0] == '+')) {
      pcVar4 = (char *)((ulong)local_60 | 1);
      goto LAB_00837d90;
    }
                    /* catch() { ... } // from try @ 00837d28 with catch @ 00837d64 */
    if (((1 < iVar2) && (local_60[0] == '0')) && ((byte)(local_60[1] | 0x20U) == 0x78)) {
      pcVar4 = (char *)((ulong)local_60 | 2);
      goto LAB_00837d90;
    }
  }
  pcVar4 = local_60;
LAB_00837d90:
  FUN_00829664(auStack_130,param_3);
  FUN_00839674(local_60,pcVar4,local_60 + iVar2,auStack_114,&uStack_120,&local_128,auStack_130);
  FUN_00845f84(auStack_130);
  FUN_00838a4c(param_2,auStack_114,uStack_120,local_128,param_3,param_4);
  return;
}


/* ELF VA 0x00737e60 | FUN_00837e60 */

void FUN_00837e60(void)

{
  FUN_00837e70();
  return;
}


/* ELF VA 0x00737e70 | FUN_00837e70 */

undefined8
FUN_00837e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined4 param_5,char *param_6)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  undefined1 *__ptr;
  undefined8 uVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 auStack_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_17c [228];
  char *local_98;
  char local_8e [30];
  undefined8 local_68;
  
  uVar3 = *(uint *)(param_4 + 8);
  local_68 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    pcVar8 = (char *)((ulong)&local_68 | 1);
  }
  else {
    pcVar8 = (char *)((ulong)&local_68 | 2);
    local_68 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *pcVar8 = '#';
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    cVar10 = *param_6;
  }
  else {
    pcVar8[0] = '.';
    pcVar8[1] = '*';
    cVar10 = *param_6;
    pcVar8 = pcVar8 + 2;
  }
  while (cVar10 != '\0') {
    param_6 = param_6 + 1;
    *pcVar8 = cVar10;
    pcVar8 = pcVar8 + 1;
    cVar10 = *param_6;
  }
  if (uVar2 == 0x100) {
    bVar5 = (uVar3 & 0x4000) == 0;
    cVar9 = 'E';
    cVar10 = 'e';
LAB_00837fb4:
    if (!bVar5) {
      cVar10 = cVar9;
    }
    *pcVar8 = cVar10;
    local_98 = local_8e;
                    /* catch() { ... } // from try @ 00838068 with catch @ 00837fd0 */
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_8e,0x1e,DAT_009951b8,&local_68,
                         *(undefined4 *)(param_4 + 0x10));
    if (0x1d < iVar6) {
      if (uVar2 != 0x104) {
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        iVar6 = FUN_0084183c(param_1,&local_98,DAT_009951b8,&local_68,
                             *(undefined4 *)(param_4 + 0x10));
        goto LAB_00838058;
      }
      goto LAB_00838004;
    }
LAB_00838030:
    pcVar8 = (char *)0x0;
  }
  else {
    if (uVar2 == 4) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'F';
      cVar10 = 'f';
      goto LAB_00837fb4;
    }
    if (uVar2 != 0x104) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'G';
      cVar10 = 'g';
      goto LAB_00837fb4;
    }
    cVar10 = 'a';
    if ((uVar3 & 0x4000) != 0) {
      cVar10 = 'A';
    }
    local_98 = local_8e;
    *pcVar8 = cVar10;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                    /* catch() { ... } // from try @ 0083831c with catch @ 00838280 */
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_8e,0x1e,DAT_009951b8,&local_68);
    if (iVar6 < 0x1e) goto LAB_00838030;
LAB_00838004:
    if ((DAT_009951c0 & 1) == 0) goto LAB_008381d8;
    while( true ) {
      iVar6 = FUN_0084183c(param_1,&local_98,DAT_009951b8,&local_68);
LAB_00838058:
                    /* try { // try from 00838058 to 00938067 has its CatchHandler @ 00838094 */
      pcVar8 = local_98;
      if (iVar6 != -1) break;
      FUN_008255c4();
LAB_008381d8:
      iVar6 = FUN_008508d4(&DAT_009951c0);
      if (iVar6 != 0) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
    }
  }
  pcVar4 = local_98;
                    /* try { // try from 00838068 to 009380bf has its CatchHandler @ 00837fd0 */
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar1 = local_98 + iVar6;
  pcVar11 = pcVar1;
  if ((uVar3 != 0x20) && (pcVar11 = local_98, uVar3 == 0x10)) {
    cVar10 = *local_98;
                    /* catch() { ... } // from try @ 00838058 with catch @ 00838094 */
    if ((cVar10 == '-') || (cVar10 == '+')) {
      pcVar11 = local_98 + 1;
    }
    else if (((1 < iVar6) && (cVar10 == '0')) && ((byte)(local_98[1] | 0x20U) == 0x78)) {
      pcVar11 = local_98 + 2;
    }
  }
  if (local_98 != local_8e) {
    __ptr = malloc((long)iVar6 << 3);
    puVar12 = __ptr;
    if (__ptr != (undefined1 *)0x0) goto LAB_00838104;
    FUN_008255c4();
  }
  __ptr = (undefined1 *)0x0;
  puVar12 = auStack_17c;
LAB_00838104:
  FUN_00829664(auStack_198,param_4);
  FUN_00839a84(pcVar4,pcVar11,pcVar1,puVar12,&uStack_188,&local_190,auStack_198);
  FUN_00845f84(auStack_198);
  uVar7 = FUN_00838a4c(param_3,puVar12,uStack_188,local_190,param_4,param_5);
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (pcVar8 != (char *)0x0) {
    free(pcVar8);
  }
  return uVar7;
}


/* ELF VA 0x00738340 | FUN_00838340 */

void FUN_00838340(void)

{
                    /* catch() { ... } // from try @ 0083830c with catch @ 00838348 */
  FUN_00838350();
  return;
}


/* ELF VA 0x00738350 | FUN_00838350 */

undefined8
FUN_00838350(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined4 param_5,char *param_6)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  undefined1 *__ptr;
  undefined8 uVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined1 auStack_190 [8];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 auStack_174 [228];
  char *local_90;
  char local_86 [30];
  undefined8 local_68;
  
  uVar3 = *(uint *)(param_4 + 8);
  local_68 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    pcVar8 = (char *)((ulong)&local_68 | 1);
  }
  else {
    pcVar8 = (char *)((ulong)&local_68 | 2);
    local_68 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *pcVar8 = '#';
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    cVar10 = *param_6;
  }
  else {
    pcVar8[0] = '.';
    pcVar8[1] = '*';
    cVar10 = *param_6;
    pcVar8 = pcVar8 + 2;
  }
  while (cVar10 != '\0') {
    param_6 = param_6 + 1;
    *pcVar8 = cVar10;
    pcVar8 = pcVar8 + 1;
    cVar10 = *param_6;
  }
  if (uVar2 == 0x100) {
    bVar5 = (uVar3 & 0x4000) == 0;
    cVar9 = 'E';
    cVar10 = 'e';
LAB_00838490:
    if (!bVar5) {
      cVar10 = cVar9;
    }
    *pcVar8 = cVar10;
    local_90 = local_86;
                    /* catch() { ... } // from try @ 00838638 with catch @ 00838674 */
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_86,0x1e,DAT_009951b8,&local_68,
                         *(undefined4 *)(param_4 + 0x10));
    if (0x1d < iVar6) {
      if (uVar2 != 0x104) {
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        iVar6 = FUN_0084183c(param_1,&local_90,DAT_009951b8,&local_68,
                             *(undefined4 *)(param_4 + 0x10));
        goto LAB_00838534;
      }
      goto LAB_008384e0;
    }
LAB_0083850c:
    pcVar8 = (char *)0x0;
  }
  else {
    if (uVar2 == 4) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'F';
      cVar10 = 'f';
      goto LAB_00838490;
    }
    if (uVar2 != 0x104) {
      bVar5 = (uVar3 & 0x4000) == 0;
      cVar9 = 'G';
      cVar10 = 'g';
      goto LAB_00838490;
    }
    cVar10 = 'a';
    if ((uVar3 & 0x4000) != 0) {
      cVar10 = 'A';
    }
    local_90 = local_86;
    *pcVar8 = cVar10;
    if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar6 = FUN_008372b0(param_1,local_86,0x1e,DAT_009951b8,&local_68);
    if (iVar6 < 0x1e) goto LAB_0083850c;
LAB_008384e0:
    if ((DAT_009951c0 & 1) == 0) goto LAB_008386b0;
    while( true ) {
      iVar6 = FUN_0084183c(param_1,&local_90,DAT_009951b8,&local_68);
LAB_00838534:
      pcVar8 = local_90;
      if (iVar6 != -1) break;
      FUN_008255c4();
LAB_008386b0:
      iVar6 = FUN_008508d4(&DAT_009951c0);
      if (iVar6 != 0) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
    }
  }
  pcVar4 = local_90;
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar1 = local_90 + iVar6;
  pcVar11 = pcVar1;
  if ((uVar3 != 0x20) && (pcVar11 = local_90, uVar3 == 0x10)) {
    cVar10 = *local_90;
    if ((cVar10 == '-') || (cVar10 == '+')) {
      pcVar11 = local_90 + 1;
    }
    else if (((1 < iVar6) && (cVar10 == '0')) && ((byte)(local_90[1] | 0x20U) == 0x78)) {
      pcVar11 = local_90 + 2;
    }
  }
                    /* catch() { ... } // from try @ 00838648 with catch @ 008385b4 */
  if (local_90 != local_86) {
    __ptr = malloc((long)iVar6 << 3);
    puVar12 = __ptr;
    if (__ptr != (undefined1 *)0x0) goto LAB_008385e0;
    FUN_008255c4();
  }
  __ptr = (undefined1 *)0x0;
  puVar12 = auStack_174;
LAB_008385e0:
  FUN_00829664(auStack_190,param_4);
  FUN_00839a84(pcVar4,pcVar11,pcVar1,puVar12,&uStack_180,&local_188,auStack_190);
  FUN_00845f84(auStack_190);
  uVar7 = FUN_00838a4c(param_3,puVar12,uStack_180,local_188,param_4,param_5);
  if (__ptr != (undefined1 *)0x0) {
                    /* try { // try from 00838638 to 00938647 has its CatchHandler @ 00838674 */
    free(__ptr);
  }
  if (pcVar8 != (char *)0x0) {
    free(pcVar8);
  }
                    /* try { // try from 00838648 to 0093869f has its CatchHandler @ 008385b4 */
  return uVar7;
}


/* ELF VA 0x00738818 | FUN_00838818 */

void FUN_00838818(undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  long local_120;
  undefined1 auStack_118 [148];
  char local_84 [20];
  undefined8 *local_70;
  undefined8 ***local_68;
  undefined8 **local_48;
  
  if (((DAT_009951c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009951c0), iVar4 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  iVar4 = FUN_008372b0(local_84,0x14,DAT_009951b8,&DAT_0016f7cd,param_5);
  uVar2 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar1 = local_84 + iVar4;
  pcVar6 = pcVar1;
  if (uVar2 == 0x20) goto LAB_008388f8;
  if (uVar2 == 0x10) {
    if ((local_84[0] == '-') || (local_84[0] == '+')) {
                    /* catch() { ... } // from try @ 0083894c with catch @ 008388c0 */
      pcVar6 = (char *)((ulong)local_84 | 1);
      goto LAB_008388f8;
    }
    if ((1 < iVar4) && ((local_84[0] == '0' && ((byte)(local_84[1] | 0x20U) == 0x78)))) {
      pcVar6 = (char *)((ulong)local_84 | 2);
      goto LAB_008388f8;
    }
  }
  pcVar6 = local_84;
LAB_008388f8:
  FUN_00829664(&local_120,param_3);
  local_70 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_48 = &local_70;
    local_68 = &local_48;
                    /* try { // try from 0083893c to 0093894b has its CatchHandler @ 00838978 */
    FUN_00822e90(&DAT_009950f8,&local_68,FUN_0084bfe0);
  }
                    /* try { // try from 0083894c to 009389a3 has its CatchHandler @ 008388c0 */
  if (((long)DAT_00995100 - 1U <
       (ulong)(*(long *)(local_120 + 0x18) - *(long *)(local_120 + 0x10) >> 3)) &&
     (plVar5 = *(long **)(*(long *)(local_120 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar5 != (long *)0x0)) {
    FUN_00845f84(&local_120);
                    /* catch() { ... } // from try @ 0083893c with catch @ 00838978 */
    (**(code **)(*plVar5 + 0x60))(plVar5,local_84,pcVar1,auStack_118);
    puVar3 = auStack_118 + (long)iVar4 * 4;
    if (pcVar6 != pcVar1) {
      puVar3 = auStack_118 + ((long)pcVar6 - (long)local_84) * 4;
    }
    FUN_00838a4c(param_2,auStack_118,puVar3,auStack_118 + (long)iVar4 * 4,param_3,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00738a4c | FUN_00838a4c */

long * FUN_00838a4c(long *param_1,long param_2,long param_3,long param_4,long param_5,
                   undefined4 param_6)

{
  ulong uVar1;
  bool bVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong local_68;
  ulong local_60;
  undefined4 *local_58;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar5 = param_4 - param_2 >> 2;
  lVar10 = param_3 - param_2 >> 2;
  uVar4 = *(long *)(param_5 + 0x18) - lVar5;
  uVar1 = uVar4;
  if (uVar4 == 0 || *(long *)(param_5 + 0x18) < lVar5) {
    uVar1 = 0;
  }
  if ((0 < lVar10) &&
     (lVar5 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar10), lVar5 != lVar10)) {
    return (long *)0x0;
  }
  if ((long)uVar1 < 1) goto LAB_00838bc4;
  if (0x3fffffffffffffef < uVar1) {
    FUN_0082681c(&local_68);
LAB_00838c2c:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  if (uVar1 < 5) {
    puVar3 = (undefined4 *)((ulong)&local_68 | 4);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar1 << 1));
    puVar6 = puVar3;
    if (uVar4 < 8) goto LAB_00838b6c;
LAB_00838b3c:
    uVar7 = uVar4 & 0xfffffffffffffff8;
                    /* catch() { ... } // from try @ 00838bd0 with catch @ 00838b40 */
    puVar8 = (undefined8 *)(puVar3 + 4);
    uVar9 = uVar7;
    do {
      puVar8[-1] = CONCAT44(param_6,param_6);
      puVar8[-2] = CONCAT44(param_6,param_6);
      puVar8[1] = CONCAT44(param_6,param_6);
      *puVar8 = CONCAT44(param_6,param_6);
      uVar9 = uVar9 - 8;
      puVar8 = puVar8 + 4;
    } while (uVar9 != 0);
    bVar2 = uVar4 != uVar7;
    puVar6 = puVar3 + uVar7;
    uVar4 = uVar4 & 7;
    if (bVar2) goto LAB_00838b6c;
  }
  else {
    if (0x3ffffffffffffffe < (uVar1 | 3)) goto LAB_00838c2c;
    uVar9 = (uVar1 | 3) + 1;
    puVar3 = (undefined4 *)FUN_0086ab34(uVar9 * 4);
    local_68 = uVar9 | 1;
    puVar6 = puVar3;
    local_60 = uVar1;
    local_58 = puVar3;
    if (7 < uVar4) goto LAB_00838b3c;
LAB_00838b6c:
    do {
      uVar4 = uVar4 - 1;
      *puVar6 = param_6;
      puVar6 = puVar6 + 1;
    } while (uVar4 != 0);
  }
  puVar3[uVar1] = 0;
  puVar6 = (undefined4 *)((ulong)&local_68 | 4);
  if ((local_68 & 1) != 0) {
    puVar6 = local_58;
  }
  uVar4 = (**(code **)(*param_1 + 0x60))(param_1,puVar6,uVar1);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
                    /* try { // try from 00838bc0 to 00938bcf has its CatchHandler @ 00838bf4 */
  if (uVar4 != uVar1) {
    return (long *)0x0;
  }
LAB_00838bc4:
  lVar5 = param_4 - param_3 >> 2;
                    /* try { // try from 00838bd0 to 00938c1f has its CatchHandler @ 00838b40 */
  if ((0 < lVar5) &&
     (lVar10 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar5), lVar10 != lVar5)) {
    return (long *)0x0;
  }
                    /* catch() { ... } // from try @ 00838bc0 with catch @ 00838bf4 */
  *(undefined8 *)(param_5 + 0x18) = 0;
  return param_1;
}


/* ELF VA 0x00738c4c | FUN_00838c4c */

void FUN_00838c4c(char *param_1,char *param_2,char *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  long *plVar18;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  
  lVar15 = *param_7;
  local_70 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    FUN_00822e90(&DAT_00995108,&local_68,FUN_0084bfe0);
  }
  lVar3 = *(long *)(lVar15 + 0x10);
  if (((long)DAT_00995110 - 1U < (ulong)(*(long *)(lVar15 + 0x18) - lVar3 >> 3)) &&
     (plVar17 = *(long **)(lVar3 + ((long)DAT_00995110 - 1U) * 8), plVar17 != (long *)0x0)) {
    lVar15 = *param_7;
    local_70 = &DAT_00995178;
    if (DAT_00995178 != -1) {
      local_88 = &local_70;
      local_68 = &local_88;
      FUN_00822e90(&DAT_00995178,&local_68,FUN_0084bfe0);
    }
    lVar3 = *(long *)(lVar15 + 0x10);
    if (((long)DAT_00995180 - 1U < (ulong)(*(long *)(lVar15 + 0x18) - lVar3 >> 3)) &&
       (plVar18 = *(long **)(lVar3 + ((long)DAT_00995180 - 1U) * 8), plVar18 != (long *)0x0)) {
      (**(code **)(*plVar18 + 0x28))(&local_88,plVar18);
      uVar10 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar10 = local_80;
      }
      if (uVar10 == 0) {
                    /* catch() { ... } // from try @ 00839034 with catch @ 00838fa4 */
        (**(code **)(*plVar17 + 0x40))(plVar17,param_1,param_3,param_4);
        pcVar13 = param_3 + (param_4 - (long)param_1);
        *param_6 = (ulong)pcVar13;
      }
      else {
        *param_6 = param_4;
                    /* catch() { ... } // from try @ 00838e24 with catch @ 00838d94 */
        if ((*param_1 == '-') || (pcVar11 = param_1, *param_1 == '+')) {
          uVar5 = (**(code **)(*plVar17 + 0x38))(plVar17);
          puVar7 = (undefined1 *)*param_6;
          pcVar11 = param_1 + 1;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
        }
        if (((1 < (long)param_3 - (long)pcVar11) && (*pcVar11 == '0')) &&
           ((byte)(pcVar11[1] | 0x20U) == 0x78)) {
          uVar5 = (**(code **)(*plVar17 + 0x38))(plVar17,0x30);
          puVar7 = (undefined1 *)*param_6;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
                    /* try { // try from 00838e14 to 00938e23 has its CatchHandler @ 00838e48 */
          uVar5 = (**(code **)(*plVar17 + 0x38))(plVar17,pcVar11[1]);
                    /* try { // try from 00838e24 to 00938e73 has its CatchHandler @ 00838d94 */
          puVar7 = (undefined1 *)*param_6;
          pcVar11 = pcVar11 + 2;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar5;
        }
                    /* catch() { ... } // from try @ 00838e14 with catch @ 00838e48 */
        if ((pcVar11 != param_3) && (pcVar8 = param_3 + -1, pcVar13 = pcVar11, pcVar11 < pcVar8)) {
          do {
            pcVar12 = pcVar13 + 1;
            cVar4 = *pcVar13;
            *pcVar13 = *pcVar8;
            pcVar9 = pcVar8 + -1;
            *pcVar8 = cVar4;
            pcVar8 = pcVar9;
            pcVar13 = pcVar12;
          } while (pcVar12 < pcVar9);
        }
        uVar5 = (**(code **)(*plVar18 + 0x20))(plVar18);
        if (pcVar11 < param_3) {
          uVar14 = 0;
          uVar16 = 0;
          lVar15 = (long)param_3 - (long)pcVar11;
          pcVar13 = pcVar11;
          do {
            uVar10 = (ulong)uVar14;
            pvVar1 = (void *)((ulong)&local_88 | 1);
            if (((ulong)local_88 & 1) != 0) {
              pvVar1 = local_78;
            }
            if (*(char *)((long)pvVar1 + uVar10) != '\0') {
              pvVar1 = (void *)((ulong)&local_88 | 1);
              if (((ulong)local_88 & 1) != 0) {
                pvVar1 = local_78;
              }
              if (uVar16 == *(byte *)((long)pvVar1 + uVar10)) {
                puVar7 = (undefined1 *)*param_6;
                uVar16 = 0;
                *param_6 = (ulong)(puVar7 + 1);
                *puVar7 = uVar5;
                uVar2 = (ulong)local_88 >> 1 & 0x7f;
                if (((ulong)local_88 & 1) != 0) {
                  uVar2 = local_80;
                }
                if (uVar10 < uVar2 - 1) {
                  uVar14 = uVar14 + 1;
                }
              }
            }
            uVar6 = (**(code **)(*plVar17 + 0x38))(plVar17,*pcVar13);
            puVar7 = (undefined1 *)*param_6;
            lVar15 = lVar15 + -1;
            uVar16 = uVar16 + 1;
            pcVar13 = pcVar13 + 1;
            *param_6 = (ulong)(puVar7 + 1);
            *puVar7 = uVar6;
          } while (lVar15 != 0);
        }
        pcVar13 = (char *)*param_6;
        if ((pcVar11 + (param_4 - (long)param_1) != pcVar13) &&
           (pcVar11 + (param_4 - (long)param_1) < pcVar13 + -1)) {
          pcVar8 = pcVar13 + -1;
          pcVar13 = pcVar11 + (param_4 - (long)param_1);
          do {
            pcVar9 = pcVar13 + 1;
            cVar4 = *pcVar13;
            *pcVar13 = *pcVar8;
            pcVar11 = pcVar8 + -1;
            *pcVar8 = cVar4;
            pcVar8 = pcVar11;
            pcVar13 = pcVar9;
          } while (pcVar9 < pcVar11);
          pcVar13 = (char *)*param_6;
        }
      }
      if (param_2 != param_3) {
        pcVar13 = param_2 + (param_4 - (long)param_1);
      }
      *param_5 = (ulong)pcVar13;
      if (((ulong)local_88 & 1) != 0) {
        free(local_78);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00739040 | FUN_00839040 */

void FUN_00839040(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  long *plVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  byte *pbVar20;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  
                    /* catch() { ... } // from try @ 00839024 with catch @ 00839058 */
  lVar14 = *param_7;
  local_70 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    FUN_00822e90(&DAT_00995108,&local_68,FUN_0084bfe0);
  }
  lVar18 = *(long *)(lVar14 + 0x10);
  if (((ulong)(*(long *)(lVar14 + 0x18) - lVar18 >> 3) <= (long)DAT_00995110 - 1U) ||
     (plVar19 = *(long **)(lVar18 + ((long)DAT_00995110 - 1U) * 8), plVar19 == (long *)0x0)) {
LAB_0083962c:
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  lVar14 = *param_7;
  local_70 = &DAT_00995178;
  if (DAT_00995178 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    FUN_00822e90(&DAT_00995178,&local_68,FUN_0084bfe0);
  }
  lVar18 = *(long *)(lVar14 + 0x10);
  if (((ulong)(*(long *)(lVar14 + 0x18) - lVar18 >> 3) <= (long)DAT_00995180 - 1U) ||
     (plVar13 = *(long **)(lVar18 + ((long)DAT_00995180 - 1U) * 8), plVar13 == (long *)0x0))
  goto LAB_0083962c;
  (**(code **)(*plVar13 + 0x28))(&local_88,plVar13);
  *param_6 = param_4;
  if ((*param_1 == 0x2d) || (pbVar11 = param_1, *param_1 == 0x2b)) {
    uVar4 = (**(code **)(*plVar19 + 0x38))(plVar19);
    puVar7 = (undefined1 *)*param_6;
    pbVar11 = param_1 + 1;
    *param_6 = (ulong)(puVar7 + 1);
    *puVar7 = uVar4;
  }
  lVar18 = (long)param_3 - (long)pbVar11;
  lVar14 = lVar18 + -2;
  if (((lVar18 < 2) || (*pbVar11 != 0x30)) || ((pbVar11[1] | 0x20) != 0x78)) {
                    /* catch() { ... } // from try @ 00839278 with catch @ 008392ac */
    pbVar15 = pbVar11;
    if (param_3 <= pbVar11) {
      pbVar20 = pbVar11;
      uVar10 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar10 = local_80;
      }
      goto joined_r0x00839348;
    }
    lVar14 = 0;
    do {
      bVar3 = pbVar11[lVar14];
      if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      if (bVar3 - 0x3a < 0xfffffff6) {
        pbVar20 = pbVar11 + lVar14;
        break;
      }
      lVar14 = lVar14 + 1;
      pbVar20 = pbVar11 + lVar18;
    } while (lVar18 != lVar14);
  }
  else {
    uVar4 = (**(code **)(*plVar19 + 0x38))(plVar19,0x30);
    puVar7 = (undefined1 *)*param_6;
    *param_6 = (ulong)(puVar7 + 1);
    *puVar7 = uVar4;
                    /* catch() { ... } // from try @ 00839288 with catch @ 008391f8 */
    uVar4 = (**(code **)(*plVar19 + 0x38))(plVar19,pbVar11[1]);
    puVar7 = (undefined1 *)*param_6;
    pbVar15 = pbVar11 + 2;
    *param_6 = (ulong)(puVar7 + 1);
    *puVar7 = uVar4;
    if (param_3 <= pbVar15) {
      pbVar20 = pbVar15;
      uVar10 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar10 = local_80;
      }
      goto joined_r0x00839348;
    }
    pbVar8 = pbVar15;
    do {
      bVar3 = *pbVar8;
                    /* try { // try from 00839278 to 00939287 has its CatchHandler @ 008392ac */
                    /* try { // try from 00839288 to 009392d7 has its CatchHandler @ 008391f8 */
      if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      if ((bVar3 - 0x3a < 0xfffffff6) &&
         (pbVar20 = pbVar8, (bVar3 & 0xffffffdf) - 0x47 < 0xfffffffa)) break;
      lVar14 = lVar14 + -1;
      pbVar8 = pbVar8 + 1;
      pbVar20 = pbVar11 + lVar18;
    } while (lVar14 != 0);
  }
  uVar10 = (ulong)local_88 >> 1 & 0x7f;
  if (((ulong)local_88 & 1) != 0) {
    uVar10 = local_80;
  }
joined_r0x00839348:
  if (uVar10 == 0) {
    (**(code **)(*plVar19 + 0x40))(plVar19,pbVar15,pbVar20,*param_6);
                    /* catch() { ... } // from try @ 008395b0 with catch @ 00839520 */
    *param_6 = (ulong)(pbVar20 + (*param_6 - (long)pbVar15));
  }
  else {
    if ((pbVar15 != pbVar20) && (pbVar8 = pbVar20 + -1, pbVar11 = pbVar15, pbVar15 < pbVar8)) {
      do {
        pbVar12 = pbVar11 + 1;
        bVar3 = *pbVar11;
        *pbVar11 = *pbVar8;
        pbVar9 = pbVar8 + -1;
        *pbVar8 = bVar3;
        pbVar8 = pbVar9;
        pbVar11 = pbVar12;
      } while (pbVar12 < pbVar9);
    }
    uVar4 = (**(code **)(*plVar13 + 0x20))(plVar13);
    if (pbVar15 < pbVar20) {
      uVar16 = 0;
      uVar17 = 0;
      lVar14 = (long)pbVar20 - (long)pbVar15;
      pbVar11 = pbVar15;
      do {
        uVar10 = (ulong)uVar16;
        pvVar1 = (void *)((ulong)&local_88 | 1);
        if (((ulong)local_88 & 1) != 0) {
          pvVar1 = local_78;
        }
        if (*(char *)((long)pvVar1 + uVar10) != '\0') {
          pvVar1 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            pvVar1 = local_78;
          }
          if (uVar17 == *(byte *)((long)pvVar1 + uVar10)) {
            puVar7 = (undefined1 *)*param_6;
            uVar17 = 0;
            *param_6 = (ulong)(puVar7 + 1);
            *puVar7 = uVar4;
            uVar2 = (ulong)local_88 >> 1 & 0x7f;
            if (((ulong)local_88 & 1) != 0) {
              uVar2 = local_80;
            }
            if (uVar10 < uVar2 - 1) {
              uVar16 = uVar16 + 1;
            }
          }
        }
        uVar5 = (**(code **)(*plVar19 + 0x38))(plVar19,*pbVar11);
        puVar7 = (undefined1 *)*param_6;
        lVar14 = lVar14 + -1;
        uVar17 = uVar17 + 1;
        pbVar11 = pbVar11 + 1;
        *param_6 = (ulong)(puVar7 + 1);
        *puVar7 = uVar5;
      } while (lVar14 != 0);
    }
    if ((pbVar15 + (param_4 - (long)param_1) != (byte *)*param_6) &&
       (pbVar11 = (byte *)*param_6 + -1, pbVar15 + (param_4 - (long)param_1) < pbVar11)) {
      pbVar15 = pbVar15 + (param_4 - (long)param_1);
      do {
        pbVar9 = pbVar15 + 1;
        bVar3 = *pbVar15;
        *pbVar15 = *pbVar11;
        pbVar8 = pbVar11 + -1;
        *pbVar11 = bVar3;
        pbVar11 = pbVar8;
        pbVar15 = pbVar9;
      } while (pbVar9 < pbVar8);
    }
  }
  if (pbVar20 < param_3) {
    lVar14 = (long)param_3 - (long)pbVar20;
    pbVar11 = pbVar20;
    do {
      if (*pbVar11 == 0x2e) {
        uVar4 = (**(code **)(*plVar13 + 0x18))(plVar13);
        puVar7 = (undefined1 *)*param_6;
        *param_6 = (ulong)(puVar7 + 1);
        *puVar7 = uVar4;
        pbVar20 = pbVar11 + 1;
        break;
      }
      uVar4 = (**(code **)(*plVar19 + 0x38))(plVar19);
      puVar7 = (undefined1 *)*param_6;
      lVar14 = lVar14 + -1;
      *param_6 = (ulong)(puVar7 + 1);
      *puVar7 = uVar4;
      pbVar20 = param_3;
      pbVar11 = pbVar11 + 1;
    } while (lVar14 != 0);
  }
                    /* try { // try from 008395a0 to 009395af has its CatchHandler @ 008395d4 */
                    /* try { // try from 008395b0 to 009395ff has its CatchHandler @ 00839520 */
  (**(code **)(*plVar19 + 0x40))(plVar19,pbVar20,param_3,*param_6);
  uVar10 = *param_6;
                    /* catch() { ... } // from try @ 008395a0 with catch @ 008395d4 */
  *param_6 = (ulong)(param_3 + (uVar10 - (long)pbVar20));
  pbVar11 = param_3 + (uVar10 - (long)pbVar20);
  if (param_2 != param_3) {
    pbVar11 = param_2 + (param_4 - (long)param_1);
  }
  *param_5 = (ulong)pbVar11;
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
  }
  return;
}


/* ELF VA 0x00739674 | FUN_00839674 */

void FUN_00839674(char *param_1,char *param_2,char *param_3,long param_4,long *param_5,long *param_6
                 ,long *param_7)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  long *plVar19;
  char *pcVar20;
  char *pcVar21;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  
  lVar16 = *param_7;
  local_70 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    FUN_00822e90(&DAT_009950f8,&local_68,FUN_0084bfe0);
  }
  lVar3 = *(long *)(lVar16 + 0x10);
  if (((long)DAT_00995100 - 1U < (ulong)(*(long *)(lVar16 + 0x18) - lVar3 >> 3)) &&
     (plVar18 = *(long **)(lVar3 + ((long)DAT_00995100 - 1U) * 8), plVar18 != (long *)0x0)) {
    lVar16 = *param_7;
    local_70 = &DAT_00995188;
    if (DAT_00995188 != -1) {
      local_88 = &local_70;
      local_68 = &local_88;
      FUN_00822e90(&DAT_00995188,&local_68,FUN_0084bfe0);
    }
    lVar3 = *(long *)(lVar16 + 0x10);
    if (((long)DAT_00995190 - 1U < (ulong)(*(long *)(lVar16 + 0x18) - lVar3 >> 3)) &&
       (plVar19 = *(long **)(lVar3 + ((long)DAT_00995190 - 1U) * 8), plVar19 != (long *)0x0)) {
      (**(code **)(*plVar19 + 0x28))(&local_88,plVar19);
      uVar10 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar10 = local_80;
      }
      if (uVar10 == 0) {
        (**(code **)(*plVar18 + 0x60))(plVar18,param_1,param_3,param_4);
        *param_6 = param_4 + ((long)param_3 - (long)param_1) * 4;
      }
      else {
        *param_6 = param_4;
        if ((*param_1 == '-') || (pcVar20 = param_1, *param_1 == '+')) {
          uVar5 = (**(code **)(*plVar18 + 0x58))(plVar18);
          puVar7 = (undefined4 *)*param_6;
          pcVar20 = param_1 + 1;
          *puVar7 = uVar5;
          *param_6 = (long)(puVar7 + 1);
        }
        if (((1 < (long)param_3 - (long)pcVar20) && (*pcVar20 == '0')) &&
           ((byte)(pcVar20[1] | 0x20U) == 0x78)) {
                    /* catch() { ... } // from try @ 008398b4 with catch @ 00839820 */
          uVar5 = (**(code **)(*plVar18 + 0x58))(plVar18,0x30);
          puVar7 = (undefined4 *)*param_6;
          *puVar7 = uVar5;
          *param_6 = (long)(puVar7 + 1);
          uVar5 = (**(code **)(*plVar18 + 0x58))(plVar18,pcVar20[1]);
          puVar7 = (undefined4 *)*param_6;
          pcVar20 = pcVar20 + 2;
          *puVar7 = uVar5;
          *param_6 = (long)(puVar7 + 1);
        }
        if ((pcVar20 != param_3) && (pcVar8 = param_3 + -1, pcVar21 = pcVar20, pcVar20 < pcVar8)) {
          do {
            pcVar13 = pcVar21 + 1;
            cVar4 = *pcVar21;
            *pcVar21 = *pcVar8;
            pcVar9 = pcVar8 + -1;
            *pcVar8 = cVar4;
            pcVar8 = pcVar9;
            pcVar21 = pcVar13;
          } while (pcVar13 < pcVar9);
        }
                    /* try { // try from 008398a4 to 009398b3 has its CatchHandler @ 008398d8 */
        uVar5 = (**(code **)(*plVar19 + 0x20))(plVar19);
        if (pcVar20 < param_3) {
                    /* try { // try from 008398b4 to 00939903 has its CatchHandler @ 00839820 */
          uVar15 = 0;
          uVar17 = 0;
          lVar16 = (long)param_3 - (long)pcVar20;
          pcVar21 = pcVar20;
          do {
                    /* catch() { ... } // from try @ 008398a4 with catch @ 008398d8 */
            uVar10 = (ulong)uVar15;
            pvVar1 = (void *)((ulong)&local_88 | 1);
            if (((ulong)local_88 & 1) != 0) {
              pvVar1 = local_78;
            }
            if (*(char *)((long)pvVar1 + uVar10) != '\0') {
              pvVar1 = (void *)((ulong)&local_88 | 1);
              if (((ulong)local_88 & 1) != 0) {
                pvVar1 = local_78;
              }
              if (uVar17 == *(byte *)((long)pvVar1 + uVar10)) {
                puVar7 = (undefined4 *)*param_6;
                uVar17 = 0;
                *puVar7 = uVar5;
                *param_6 = (long)(puVar7 + 1);
                uVar2 = (ulong)local_88 >> 1 & 0x7f;
                if (((ulong)local_88 & 1) != 0) {
                  uVar2 = local_80;
                }
                if (uVar10 < uVar2 - 1) {
                  uVar15 = uVar15 + 1;
                }
              }
            }
            uVar6 = (**(code **)(*plVar18 + 0x58))(plVar18,*pcVar21);
            puVar7 = (undefined4 *)*param_6;
            lVar16 = lVar16 + -1;
            uVar17 = uVar17 + 1;
            pcVar21 = pcVar21 + 1;
            *puVar7 = uVar6;
            *param_6 = (long)(puVar7 + 1);
          } while (lVar16 != 0);
          puVar7 = puVar7 + 1;
          puVar11 = (undefined4 *)(param_4 + ((long)pcVar20 - (long)param_1) * 4);
          if (puVar11 == puVar7) goto LAB_00839a0c;
        }
        else {
          puVar7 = (undefined4 *)*param_6;
          puVar11 = (undefined4 *)(param_4 + ((long)pcVar20 - (long)param_1) * 4);
          if (puVar11 == puVar7) goto LAB_00839a0c;
        }
        if (puVar11 < puVar7 + -1) {
          puVar11 = puVar7 + -1;
          puVar7 = (undefined4 *)(param_4 + (long)param_1 * -4 + (long)pcVar20 * 4);
          do {
            puVar14 = puVar7 + 1;
            uVar5 = *puVar7;
            *puVar7 = *puVar11;
            puVar12 = puVar11 + -1;
            *puVar11 = uVar5;
            puVar11 = puVar12;
            puVar7 = puVar14;
          } while (puVar14 < puVar12);
        }
      }
LAB_00839a0c:
      lVar16 = *param_6;
      if (param_2 != param_3) {
        lVar16 = param_4 + ((long)param_2 - (long)param_1) * 4;
      }
      *param_5 = lVar16;
      if (((ulong)local_88 & 1) != 0) {
        free(local_78);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00739a84 | FUN_00839a84 */

void FUN_00839a84(byte *param_1,byte *param_2,byte *param_3,long param_4,long *param_5,long *param_6
                 ,long *param_7)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long *plVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long *plVar24;
  byte *pbVar25;
  undefined8 **local_88;
  ulong local_80;
  void *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  
                    /* catch() { ... } // from try @ 00839b28 with catch @ 00839a9c */
  lVar18 = *param_7;
  local_70 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
    FUN_00822e90(&DAT_009950f8,&local_68,FUN_0084bfe0);
  }
  lVar23 = *(long *)(lVar18 + 0x10);
                    /* try { // try from 00839b18 to 00939b27 has its CatchHandler @ 00839b54 */
  if (((ulong)(*(long *)(lVar18 + 0x18) - lVar23 >> 3) <= (long)DAT_00995100 - 1U) ||
     (plVar24 = *(long **)(lVar23 + ((long)DAT_00995100 - 1U) * 8), plVar24 == (long *)0x0)) {
LAB_0083a090:
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
                    /* try { // try from 00839b28 to 00939b7f has its CatchHandler @ 00839a9c */
  lVar18 = *param_7;
  local_70 = &DAT_00995188;
  if (DAT_00995188 != -1) {
    local_88 = &local_70;
    local_68 = &local_88;
                    /* catch() { ... } // from try @ 00839b18 with catch @ 00839b54 */
    FUN_00822e90(&DAT_00995188,&local_68,FUN_0084bfe0);
  }
  lVar23 = *(long *)(lVar18 + 0x10);
  if (((ulong)(*(long *)(lVar18 + 0x18) - lVar23 >> 3) <= (long)DAT_00995190 - 1U) ||
     (plVar17 = *(long **)(lVar23 + ((long)DAT_00995190 - 1U) * 8), plVar17 == (long *)0x0))
  goto LAB_0083a090;
  (**(code **)(*plVar17 + 0x28))(&local_88,plVar17);
  *param_6 = param_4;
  if ((*param_1 == 0x2d) || (pbVar19 = param_1, *param_1 == 0x2b)) {
    uVar5 = (**(code **)(*plVar24 + 0x58))(plVar24);
    puVar8 = (undefined4 *)*param_6;
    pbVar19 = param_1 + 1;
    *puVar8 = uVar5;
    *param_6 = (long)(puVar8 + 1);
  }
  lVar23 = (long)param_3 - (long)pbVar19;
  lVar18 = lVar23 + -2;
  if (((lVar23 < 2) || (*pbVar19 != 0x30)) || ((pbVar19[1] | 0x20) != 0x78)) {
    pbVar20 = pbVar19;
    if (pbVar19 < param_3) {
      lVar18 = 0;
                    /* catch() { ... } // from try @ 00839d50 with catch @ 00839d04 */
      do {
        bVar3 = pbVar19[lVar18];
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
                    /* try { // try from 00839d4c to 00939d4f has its CatchHandler @ 00839ddc */
                    /* try { // try from 00839d50 to 00939df3 has its CatchHandler @ 00839d04 */
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        lVar4 = lVar18;
      } while ((0xfffffff5 < bVar3 - 0x3a) &&
              (lVar18 = lVar18 + 1, lVar4 = lVar23, lVar23 != lVar18));
      pbVar25 = pbVar19 + lVar4;
      goto LAB_00839d9c;
    }
    pbVar25 = pbVar19;
    uVar11 = (ulong)local_88 >> 1 & 0x7f;
    if (((ulong)local_88 & 1) != 0) {
      uVar11 = local_80;
    }
  }
  else {
    uVar5 = (**(code **)(*plVar24 + 0x58))(plVar24,0x30);
    puVar8 = (undefined4 *)*param_6;
    *puVar8 = uVar5;
    *param_6 = (long)(puVar8 + 1);
    uVar5 = (**(code **)(*plVar24 + 0x58))(plVar24,pbVar19[1]);
    puVar8 = (undefined4 *)*param_6;
    pbVar20 = pbVar19 + 2;
    *puVar8 = uVar5;
    *param_6 = (long)(puVar8 + 1);
    if (pbVar20 < param_3) {
      pbVar9 = pbVar20;
      do {
        bVar3 = *pbVar9;
        if (((DAT_009951c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009951c0), iVar6 != 0)) {
          DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
          FUN_00850a04(&DAT_009951c0);
        }
        if ((bVar3 - 0x3a < 0xfffffff6) &&
           (pbVar25 = pbVar9, (bVar3 & 0xffffffdf) - 0x47 < 0xfffffffa)) break;
        lVar18 = lVar18 + -1;
        pbVar9 = pbVar9 + 1;
        pbVar25 = pbVar19 + lVar23;
      } while (lVar18 != 0);
LAB_00839d9c:
      uVar11 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar11 = local_80;
      }
    }
    else {
      pbVar25 = pbVar20;
      uVar11 = (ulong)local_88 >> 1 & 0x7f;
      if (((ulong)local_88 & 1) != 0) {
        uVar11 = local_80;
      }
    }
  }
  if (uVar11 == 0) {
    (**(code **)(*plVar24 + 0x60))(plVar24,pbVar20,pbVar25,*param_6);
    puVar8 = (undefined4 *)(*param_6 + ((long)pbVar25 - (long)pbVar20) * 4);
    *param_6 = (long)puVar8;
  }
  else {
    if ((pbVar20 != pbVar25) && (pbVar9 = pbVar25 + -1, pbVar19 = pbVar20, pbVar20 < pbVar9)) {
      do {
        pbVar14 = pbVar19 + 1;
        bVar3 = *pbVar19;
                    /* catch() { ... } // from try @ 00839d4c with catch @ 00839ddc */
        *pbVar19 = *pbVar9;
        pbVar10 = pbVar9 + -1;
        *pbVar9 = bVar3;
        pbVar9 = pbVar10;
        pbVar19 = pbVar14;
      } while (pbVar14 < pbVar10);
    }
                    /* catch() { ... } // from try @ 00839e40 with catch @ 00839df4 */
    uVar5 = (**(code **)(*plVar17 + 0x20))(plVar17);
    if (pbVar20 < pbVar25) {
      uVar21 = 0;
      uVar22 = 0;
      lVar18 = (long)pbVar25 - (long)pbVar20;
      pbVar19 = pbVar20;
      do {
        uVar11 = (ulong)uVar21;
        pvVar1 = (void *)((ulong)&local_88 | 1);
                    /* try { // try from 00839e3c to 00939e3f has its CatchHandler @ 00839ed4 */
        if (((ulong)local_88 & 1) != 0) {
          pvVar1 = local_78;
        }
                    /* try { // try from 00839e40 to 00939eeb has its CatchHandler @ 00839df4 */
        if (*(char *)((long)pvVar1 + uVar11) != '\0') {
          pvVar1 = (void *)((ulong)&local_88 | 1);
          if (((ulong)local_88 & 1) != 0) {
            pvVar1 = local_78;
          }
          if (uVar22 == *(byte *)((long)pvVar1 + uVar11)) {
            puVar8 = (undefined4 *)*param_6;
            uVar22 = 0;
            *puVar8 = uVar5;
            *param_6 = (long)(puVar8 + 1);
            uVar2 = (ulong)local_88 >> 1 & 0x7f;
            if (((ulong)local_88 & 1) != 0) {
              uVar2 = local_80;
            }
            if (uVar11 < uVar2 - 1) {
              uVar21 = uVar21 + 1;
            }
          }
        }
        uVar7 = (**(code **)(*plVar24 + 0x58))(plVar24,*pbVar19);
        puVar8 = (undefined4 *)*param_6;
        lVar18 = lVar18 + -1;
        uVar22 = uVar22 + 1;
        pbVar19 = pbVar19 + 1;
        *puVar8 = uVar7;
        *param_6 = (long)(puVar8 + 1);
      } while (lVar18 != 0);
      puVar8 = puVar8 + 1;
                    /* catch() { ... } // from try @ 00839e3c with catch @ 00839ed4 */
      puVar15 = (undefined4 *)(param_4 + ((long)pbVar20 - (long)param_1) * 4);
      if (puVar15 == puVar8) goto joined_r0x00839f98;
    }
    else {
      puVar8 = (undefined4 *)*param_6;
                    /* catch() { ... } // from try @ 00839f38 with catch @ 00839eec */
      puVar15 = (undefined4 *)(param_4 + ((long)pbVar20 - (long)param_1) * 4);
      if (puVar15 == puVar8) goto joined_r0x00839f98;
    }
    if (puVar15 < puVar8 + -1) {
      puVar12 = puVar8 + -1;
      puVar15 = (undefined4 *)(param_4 + (long)param_1 * -4 + (long)pbVar20 * 4);
      do {
        puVar16 = puVar15 + 1;
        uVar5 = *puVar15;
        *puVar15 = *puVar12;
        puVar13 = puVar12 + -1;
        *puVar12 = uVar5;
        puVar12 = puVar13;
        puVar15 = puVar16;
                    /* try { // try from 00839f34 to 00939f37 has its CatchHandler @ 0083a008 */
      } while (puVar16 < puVar13);
    }
  }
joined_r0x00839f98:
  if (pbVar25 < param_3) {
    lVar18 = (long)param_3 - (long)pbVar25;
    pbVar19 = pbVar25;
    do {
      pbVar25 = pbVar19 + 1;
      if (*pbVar19 == 0x2e) {
        uVar5 = (**(code **)(*plVar17 + 0x18))(plVar17);
        puVar8 = (undefined4 *)*param_6 + 1;
        *(undefined4 *)*param_6 = uVar5;
        *param_6 = (long)puVar8;
        goto LAB_0083a008;
      }
      uVar5 = (**(code **)(*plVar24 + 0x58))(plVar24);
      puVar8 = (undefined4 *)*param_6;
      lVar18 = lVar18 + -1;
      *puVar8 = uVar5;
      *param_6 = (long)(puVar8 + 1);
      pbVar19 = pbVar25;
    } while (lVar18 != 0);
    puVar8 = puVar8 + 1;
    pbVar25 = param_3;
  }
LAB_0083a008:
                    /* catch() { ... } // from try @ 00839f34 with catch @ 0083a008 */
  (**(code **)(*plVar24 + 0x60))(plVar24,pbVar25,param_3,puVar8);
                    /* catch() { ... } // from try @ 0083a0b4 with catch @ 0083a020 */
  lVar18 = *param_6 + ((long)param_3 - (long)pbVar25) * 4;
  *param_6 = lVar18;
  if (param_2 != param_3) {
    lVar18 = param_4 + ((long)param_2 - (long)param_1) * 4;
  }
  *param_5 = lVar18;
  if (((ulong)local_88 & 1) != 0) {
    free(local_78);
  }
  return;
}


/* ELF VA 0x0073a0d8 | FUN_0083a0d8 */

/* WARNING: Type propagation algorithm not settling */

long * FUN_0083a0d8(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,byte *param_7,byte *param_8)

{
  long *plVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  long *plVar14;
  long local_80;
  undefined8 *local_78;
  undefined8 ***local_70;
  undefined8 **local_68;
  
                    /* catch() { ... } // from try @ 0083a0a4 with catch @ 0083a0e0 */
  FUN_00829664(&local_80,param_4);
  local_78 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_68 = &local_78;
    local_70 = &local_68;
    FUN_00822e90(&DAT_00995108,&local_70,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar14 = *(long **)(*(long *)(local_80 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar14 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  FUN_00845f84(&local_80);
  *param_5 = 0;
  if (param_7 != param_8) {
    while (param_2 != (long *)0x0) {
      if (param_2[3] == param_2[4]) {
        iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
        bVar4 = iVar9 == -1;
        plVar1 = (long *)0x0;
        if (!bVar4) {
          plVar1 = param_2;
        }
        goto joined_r0x0083a1f8;
      }
      bVar4 = false;
      if (param_3 != (long *)0x0) goto LAB_0083a1b8;
LAB_0083a1d4:
      if (bVar4 != false) goto LAB_0083a4ec;
LAB_0083a224:
      cVar5 = (**(code **)(*plVar14 + 0x48))(plVar14,*param_7,0);
      if (cVar5 == '%') {
        if (param_7 + 1 == param_8) goto LAB_0083a4ec;
        uVar7 = (**(code **)(*plVar14 + 0x48))(plVar14,param_7[1],0);
        if (((uVar7 & 0xff) == 0x45) || ((uVar7 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_0083a4ec;
          uVar8 = (**(code **)(*plVar14 + 0x48))(plVar14,param_7[2],0);
          lVar11 = 2;
          uVar10 = uVar7;
        }
        else {
          uVar10 = 0;
          lVar11 = 1;
          uVar8 = uVar7;
        }
        param_7 = param_7 + lVar11;
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,param_3,param_4,param_5,param_6,uVar8,uVar10);
LAB_0083a31c:
        param_7 = param_7 + 1;
      }
      else if (((char)*param_7 < '\0') ||
              (pbVar13 = param_7, (*(ulong *)(plVar14[2] + (ulong)*param_7 * 8) & 1) == 0)) {
        if ((byte *)param_2[3] == (byte *)param_2[4]) {
          uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
                    /* catch() { ... } // from try @ 0083a328 with catch @ 0083a2dc */
          uVar7 = (uint)*(byte *)param_2[3];
        }
        cVar5 = (**(code **)(*plVar14 + 0x18))(plVar14,uVar7);
        cVar6 = (**(code **)(*plVar14 + 0x18))(plVar14,*param_7);
                    /* catch() { ... } // from try @ 0083a324 with catch @ 0083a38c */
        if (cVar5 == cVar6) {
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
            goto LAB_0083a31c;
          }
                    /* catch() { ... } // from try @ 0083a430 with catch @ 0083a3a4 */
          param_7 = param_7 + 1;
          param_2[3] = param_2[3] + 1;
        }
        else {
          *param_5 = 4;
        }
      }
      else {
        do {
                    /* try { // try from 0083a324 to 0093a327 has its CatchHandler @ 0083a38c */
          pbVar13 = pbVar13 + 1;
                    /* try { // try from 0083a328 to 0093a3a3 has its CatchHandler @ 0083a2dc */
          pbVar3 = param_8;
          if (pbVar13 == param_8) goto joined_r0x0083a3f0;
          pbVar3 = pbVar13;
          if ((char)*pbVar13 < '\0') goto joined_r0x0083a3f0;
          param_7 = param_7 + 1;
        } while ((*(ulong *)(plVar14[2] + (ulong)*pbVar13 * 8) & 1) != 0);
LAB_0083a400:
        if (param_2 == (long *)0x0) goto LAB_0083a4e0;
LAB_0083a404:
        if (param_2[3] == param_2[4]) {
                    /* try { // try from 0083a420 to 0093a42f has its CatchHandler @ 0083a45c */
          iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
                    /* try { // try from 0083a430 to 0093a487 has its CatchHandler @ 0083a3a4 */
          bVar4 = iVar9 == -1;
          if (bVar4) {
            param_2 = (long *)0x0;
          }
        }
        else {
          bVar4 = false;
        }
        if (param_3 != (long *)0x0) goto LAB_0083a444;
        while (bVar4 == false) {
          while( true ) {
            if ((byte *)param_2[3] == (byte *)param_2[4]) {
              uVar12 = (**(code **)(*param_2 + 0x48))(param_2);
              uVar12 = uVar12 & 0xff;
              if ((uint)uVar12 >> 7 != 0) goto LAB_0083a3b8;
            }
            else {
              bVar2 = *(byte *)param_2[3];
              uVar12 = (ulong)bVar2;
              if ((char)bVar2 < '\0') goto LAB_0083a3b8;
            }
            if ((*(ulong *)(plVar14[2] + uVar12 * 8) & 1) == 0) goto LAB_0083a3b8;
            if (param_2[3] != param_2[4]) {
              param_2[3] = param_2[3] + 1;
              goto LAB_0083a400;
            }
            (**(code **)(*param_2 + 0x50))(param_2);
            pbVar3 = param_7;
joined_r0x0083a3f0:
            param_7 = pbVar3;
            if (param_2 != (long *)0x0) goto LAB_0083a404;
LAB_0083a4e0:
            bVar4 = true;
            if (param_3 == (long *)0x0) break;
LAB_0083a444:
            if (param_3[3] == param_3[4]) {
                    /* catch() { ... } // from try @ 0083a420 with catch @ 0083a45c */
              iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
              if (iVar9 == -1) {
                param_3 = (long *)0x0;
              }
              if (bVar4 == (iVar9 == -1)) goto LAB_0083a3b8;
            }
            else if (bVar4 == false) goto LAB_0083a3b8;
          }
        }
      }
LAB_0083a3b8:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0083a4f4;
    }
    bVar4 = true;
    plVar1 = param_2;
joined_r0x0083a1f8:
    param_2 = plVar1;
    if (param_3 == (long *)0x0) goto LAB_0083a1d4;
LAB_0083a1b8:
    if (param_3[3] == param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar1 = (long *)0x0;
      if (iVar9 != -1) {
        plVar1 = param_3;
      }
      param_3 = plVar1;
      if (bVar4 == (iVar9 == -1)) goto LAB_0083a4ec;
      goto LAB_0083a224;
    }
    if (bVar4 != false) goto LAB_0083a224;
LAB_0083a4ec:
    *param_5 = 4;
  }
LAB_0083a4f4:
  plVar14 = param_2;
  if (param_2 == (long *)0x0) {
    bVar4 = true;
  }
  else if (param_2[3] == param_2[4]) {
    iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    bVar4 = iVar9 == -1;
    plVar14 = (long *)0x0;
    if (!bVar4) {
      plVar14 = param_2;
    }
  }
  else {
    bVar4 = false;
  }
  if (param_3 == (long *)0x0) {
    if (bVar4 == false) {
      return plVar14;
    }
  }
  else if (param_3[3] == param_3[4]) {
    iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    if (bVar4 != (iVar9 == -1)) {
      return plVar14;
    }
  }
  else if (bVar4 != false) {
    return plVar14;
  }
  *param_5 = *param_5 | 2;
  return plVar14;
}


/* ELF VA 0x0073a5c0 | FUN_0083a5c0 */

undefined8 FUN_0083a5c0(void)

{
  return 2;
}


/* ELF VA 0x0073a5cc | FUN_0083a5cc */

void FUN_0083a5cc(void)

{
  FUN_0083a0d8();
  return;
}


/* ELF VA 0x0073a610 | FUN_0083a610 */

void FUN_0083a610(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
                    /* catch() { ... } // from try @ 0083a6c0 with catch @ 0083a62c */
  pbVar3 = (byte *)(**(code **)(*(long *)(param_1 + 0x10) + 0x28))();
  uVar1 = *(ulong *)(pbVar3 + 8);
  pbVar2 = *(byte **)(pbVar3 + 0x10);
  if ((*pbVar3 & 1) == 0) {
    pbVar2 = pbVar3 + 1;
    uVar1 = (ulong)(*pbVar3 >> 1);
  }
  FUN_0083a0d8(param_1,param_2,param_3,param_4,param_5,param_6,pbVar2,pbVar2 + uVar1);
  return;
}


/* ELF VA 0x0073a69c | FUN_0083a69c */

undefined8
FUN_0083a69c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 **local_48;
  
                    /* try { // try from 0083a6b0 to 0093a6bf has its CatchHandler @ 0083a6ec */
  local_60 = param_2;
                    /* try { // try from 0083a6c0 to 0093a717 has its CatchHandler @ 0083a62c */
  FUN_00829664(&local_68,param_4);
  local_58 = &DAT_00995108;
                    /* catch() { ... } // from try @ 0083a6b0 with catch @ 0083a6ec */
  if (DAT_00995108 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_00995108,&local_50,FUN_0084bfe0);
  }
  if (((long)DAT_00995110 - 1U <
       (ulong)(*(long *)(local_68 + 0x18) - *(long *)(local_68 + 0x10) >> 3)) &&
     (lVar3 = *(long *)(*(long *)(local_68 + 0x10) + ((long)DAT_00995110 - 1U) * 8), lVar3 != 0)) {
    FUN_00845f84(&local_68);
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x10))((undefined8 *)(param_1 + 0x10));
    lVar3 = FUN_0082cd60(&local_60,param_3,lVar2,lVar2 + 0x150,lVar3,param_5,0);
    if (lVar3 - lVar2 < 0x150) {
      lVar3 = (lVar3 - lVar2 >> 3) * -0x5555555555555555;
      auVar1 = SEXT816(lVar3) * SEXT816(0x4924924924924925);
      *(int *)(param_6 + 0x18) =
           (int)lVar3 + ((int)(auVar1._8_8_ >> 1) - (auVar1._12_4_ >> 0x1f)) * -7;
    }
    return local_60;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073a7f4 | FUN_0083a7f4 */

undefined8
FUN_0083a7f4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 **local_48;
  
  local_60 = param_2;
  FUN_00829664(&local_68,param_4);
  local_58 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_00995108,&local_50,FUN_0084bfe0);
  }
  if (((long)DAT_00995110 - 1U <
       (ulong)(*(long *)(local_68 + 0x18) - *(long *)(local_68 + 0x10) >> 3)) &&
     (lVar2 = *(long *)(*(long *)(local_68 + 0x10) + ((long)DAT_00995110 - 1U) * 8), lVar2 != 0)) {
    FUN_00845f84(&local_68);
    lVar1 = (**(code **)(*(long *)(param_1 + 0x10) + 8))((long *)(param_1 + 0x10));
    lVar2 = FUN_0082cd60(&local_60,param_3,lVar1,lVar1 + 0x240,lVar2,param_5,0);
    if (lVar2 - lVar1 < 0x240) {
      lVar2 = (lVar2 - lVar1 >> 3) * -0x5555555555555555;
      *(int *)(param_6 + 0x10) =
           (int)lVar2 +
           ((int)((ulong)(lVar2 / 6 + (lVar2 >> 0x3f)) >> 1) -
           (SUB164(SEXT816(lVar2) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
    }
    return local_60;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073a944 | FUN_0083a944 */

undefined8
FUN_0083a944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            byte *param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 **local_48;
  undefined8 **local_28;
  
  local_58 = param_2;
                    /* catch() { ... } // from try @ 0083a9f4 with catch @ 0083a968 */
  FUN_00829664(&local_60,param_4);
  local_50 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
    FUN_00822e90(&DAT_00995108,&local_48,FUN_0084bfe0);
  }
  if (((long)DAT_00995110 - 1U <
       (ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3)) &&
     (lVar4 = *(long *)(*(long *)(local_60 + 0x10) + ((long)DAT_00995110 - 1U) * 8), lVar4 != 0)) {
                    /* try { // try from 0083a9e4 to 0093a9f3 has its CatchHandler @ 0083aa20 */
    FUN_00845f84(&local_60);
                    /* try { // try from 0083a9f4 to 0093aa4b has its CatchHandler @ 0083a968 */
    uVar3 = FUN_0083b4cc(&local_58,param_3,param_5,lVar4,4);
    if ((*param_5 >> 2 & 1) == 0) {
      uVar1 = uVar3 + 0x76c;
      if (99 < uVar3) {
        uVar1 = uVar3;
      }
      uVar2 = uVar3 + 2000;
      if (0x44 < (int)uVar3) {
        uVar2 = uVar1;
      }
                    /* catch() { ... } // from try @ 0083a9e4 with catch @ 0083aa20 */
      *(uint *)(param_6 + 0x14) = uVar2 - 0x76c;
    }
    return local_58;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073aa60 | FUN_0083aa60 */

undefined8
FUN_0083aa60(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint *param_5,
            int *param_6,undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  code *pcVar12;
  long lVar13;
  undefined4 local_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined4 uStack_79;
  byte abStack_75 [5];
  long local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined1 *local_58;
  
  pbVar10 = (byte *)&local_80;
  *param_5 = 0;
  local_68 = param_2;
  FUN_00829664(&local_70,param_4);
  local_60 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_80 = SUB84(&local_60,0);
    uStack_7c = (undefined1)((ulong)&local_60 >> 0x20);
    uStack_7b = (undefined2)((ulong)&local_60 >> 0x28);
    uStack_79._0_1_ = (undefined1)((ulong)&local_60 >> 0x38);
    local_58 = (undefined1 *)&local_80;
    FUN_00822e90(&DAT_00995108,&local_58,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_70 + 0x18) - *(long *)(local_70 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (lVar13 = *(long *)(*(long *)(local_70 + 0x10) + ((long)DAT_00995110 - 1U) * 8), lVar13 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  FUN_00845f84(&local_70);
  switch(param_7) {
  case 0x25:
    FUN_0083b2cc(param_1,&local_68,param_3,param_5,lVar13);
    return local_68;
  default:
    goto code_r0x0083b000;
  case 0x41:
  case 0x61:
    lVar8 = (**(code **)param_1[2])(param_1 + 2);
    lVar13 = FUN_0082cd60(&local_68,param_3,lVar8,lVar8 + 0x150,lVar13,param_5,0);
    if (0x14f < lVar13 - lVar8) {
      return local_68;
    }
    lVar13 = (lVar13 - lVar8 >> 3) * -0x5555555555555555;
    auVar5 = SEXT816(lVar13) * SEXT816(0x4924924924924925);
                    /* catch() { ... } // from try @ 0083ad08 with catch @ 0083ac70 */
    param_6[6] = (int)lVar13 + ((int)(auVar5._8_8_ >> 1) - (auVar5._12_4_ >> 0x1f)) * -7;
    return local_68;
  case 0x42:
  case 0x62:
  case 0x68:
    lVar8 = (**(code **)(param_1[2] + 8))(param_1 + 2);
    lVar13 = FUN_0082cd60(&local_68,param_3,lVar8,lVar8 + 0x240,lVar13,param_5,0);
    if (0x23f < lVar13 - lVar8) {
      return local_68;
    }
    lVar13 = (lVar13 - lVar8 >> 3) * -0x5555555555555555;
    param_6[4] = (int)lVar13 +
                 ((int)((ulong)(lVar13 / 6 + (lVar13 >> 0x3f)) >> 1) -
                 (SUB164(SEXT816(lVar13) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
    return local_68;
  case 0x44:
    uVar9 = 0x79252f64252f6d25;
    goto LAB_0083aedc;
  case 0x46:
    uVar9 = 0x64252d6d252d5925;
    goto LAB_0083aedc;
  case 0x48:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
    if (0x17 < iVar7) break;
    goto LAB_0083ae68;
  case 0x49:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
    if (0xb < iVar7 - 1U) break;
LAB_0083ae68:
    if ((uVar6 >> 2 & 1) == 0) {
      param_6[2] = iVar7;
      return local_68;
    }
    break;
  case 0x4d:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
                    /* catch() { ... } // from try @ 0083acf8 with catch @ 0083ad34 */
    if ((iVar7 < 0x3c) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[1] = iVar7;
      return local_68;
    }
    break;
  case 0x52:
    uStack_7c = 0x4d;
    local_80 = 0x253a4825;
    pbVar11 = (byte *)&uStack_7b;
    goto LAB_0083aef0;
  case 0x53:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
    if ((iVar7 < 0x3d) && ((uVar6 >> 2 & 1) == 0)) {
      *param_6 = iVar7;
      return local_68;
    }
    break;
  case 0x54:
    uVar9 = 0x53253a4d253a4825;
LAB_0083aedc:
    local_80 = (undefined4)uVar9;
    uStack_7c = (undefined1)((ulong)uVar9 >> 0x20);
    uStack_7b = (undefined2)((ulong)uVar9 >> 0x28);
    uStack_79._0_1_ = (undefined1)((ulong)uVar9 >> 0x38);
    pbVar11 = (byte *)((long)&uStack_79 + 1);
    pbVar10 = (byte *)&local_80;
LAB_0083aef0:
    uVar9 = FUN_0083a0d8(param_1,local_68,param_3,param_4,param_5,param_6,pbVar10,pbVar11);
    return uVar9;
  case 0x58:
    pcVar12 = *(code **)(param_1[2] + 0x30);
    goto LAB_0083ad54;
  case 0x59:
                    /* try { // try from 0083acf8 to 0093ad07 has its CatchHandler @ 0083ad34 */
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,4);
    if (((byte)*param_5 >> 2 & 1) != 0) {
      return local_68;
    }
                    /* try { // try from 0083ad08 to 0093ad5f has its CatchHandler @ 0083ac70 */
    param_6[5] = iVar7 + -0x76c;
    return local_68;
  case 99:
    pcVar12 = *(code **)(param_1[2] + 0x18);
LAB_0083ad54:
    pbVar11 = (byte *)(*pcVar12)();
    uVar4 = *(ulong *)(pbVar11 + 8);
    pbVar10 = *(byte **)(pbVar11 + 0x10);
    if ((*pbVar11 & 1) == 0) {
      pbVar10 = pbVar11 + 1;
      uVar4 = (ulong)(*pbVar11 >> 1);
    }
    pbVar11 = pbVar10 + uVar4;
    goto LAB_0083aef0;
  case 100:
  case 0x65:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
    if ((iVar7 - 1U < 0x1f) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[3] = iVar7;
      return local_68;
    }
    break;
  case 0x6a:
                    /* catch() { ... } // from try @ 0083b020 with catch @ 0083af90 */
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,3);
    uVar6 = *param_5;
    if ((iVar7 < 0x16e) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[7] = iVar7;
      return local_68;
    }
    break;
  case 0x6d:
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,2);
    uVar6 = *param_5;
    if ((iVar7 - 1U < 0xc) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[4] = iVar7 - 1U;
      return local_68;
    }
    break;
  case 0x6e:
  case 0x74:
    FUN_0083b0e0(param_1,&local_68,param_3,param_5,lVar13);
    return local_68;
  case 0x70:
    pbVar10 = (byte *)(**(code **)(param_1[2] + 0x10))(param_1 + 2);
    uVar4 = (ulong)(*pbVar10 >> 1);
    if ((*pbVar10 & 1) != 0) {
      uVar4 = *(ulong *)(pbVar10 + 8);
    }
    uVar3 = (ulong)(pbVar10[0x18] >> 1);
    if ((pbVar10[0x18] & 1) != 0) {
      uVar3 = *(ulong *)(pbVar10 + 0x20);
    }
    if (uVar4 + uVar3 != 0) {
                    /* catch() { ... } // from try @ 0083b0bc with catch @ 0083b070 */
      pbVar11 = (byte *)FUN_0082cd60(&local_68,param_3,pbVar10,pbVar10 + 0x30,lVar13,param_5,0);
      iVar7 = param_6[2];
      if ((pbVar11 == pbVar10) && (iVar7 == 0xc)) {
        param_6[2] = 0;
        return local_68;
      }
      if ((long)pbVar11 - (long)pbVar10 != 0x18) {
        return local_68;
      }
                    /* try { // try from 0083b0b8 to 0093b0bb has its CatchHandler @ 0083b15c */
      if (0xb < iVar7) {
        return local_68;
      }
                    /* try { // try from 0083b0bc to 0093b173 has its CatchHandler @ 0083b070 */
      param_6[2] = iVar7 + 0xc;
      return local_68;
    }
    goto code_r0x0083b000;
  case 0x72:
    local_80 = 0x253a4925;
    uStack_7c = 0x4d;
    uStack_7b = 0x253a;
    uStack_79 = 0x70252053;
    pbVar11 = abStack_75;
    pbVar10 = (byte *)&local_80;
    goto LAB_0083aef0;
  case 0x77:
                    /* catch() { ... } // from try @ 0083b010 with catch @ 0083b044 */
    iVar7 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,1);
    uVar6 = *param_5;
    if ((iVar7 < 7) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[6] = iVar7;
      return local_68;
    }
    break;
  case 0x78:
    uVar9 = (**(code **)(*param_1 + 0x28))(param_1,local_68,param_3,param_4,param_5,param_6);
    return uVar9;
  case 0x79:
    uVar6 = FUN_0083b4cc(&local_68,param_3,param_5,lVar13,4);
    if (((byte)*param_5 >> 2 & 1) != 0) {
      return local_68;
    }
    uVar1 = uVar6 + 0x76c;
    if (99 < uVar6) {
      uVar1 = uVar6;
    }
    uVar2 = uVar6 + 2000;
    if (0x44 < (int)uVar6) {
      uVar2 = uVar1;
    }
    param_6[5] = uVar2 - 0x76c;
    return local_68;
  }
LAB_0083b008:
  *param_5 = uVar6 | 4;
                    /* try { // try from 0083b010 to 0093b01f has its CatchHandler @ 0083b044 */
                    /* try { // try from 0083b020 to 0093b06f has its CatchHandler @ 0083af90 */
  return local_68;
code_r0x0083b000:
  uVar6 = *param_5;
  goto LAB_0083b008;
}


/* ELF VA 0x0073b0e0 | FUN_0083b0e0 */

void FUN_0083b0e0(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  
  plVar4 = (long *)*param_2;
  if (plVar4 != (long *)0x0) goto LAB_0083b124;
LAB_0083b170:
  bVar2 = true;
                    /* catch() { ... } // from try @ 0083b208 with catch @ 0083b174 */
  if (param_3 == (long *)0x0) goto LAB_0083b160;
LAB_0083b178:
  if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (iVar3 == -1) {
      param_3 = (long *)0x0;
    }
    plVar4 = (long *)*param_2;
    if (bVar2 != (iVar3 == -1)) goto LAB_0083b1bc;
  }
  else if (bVar2 != false) {
LAB_0083b1bc:
    do {
      if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
        uVar5 = (**(code **)(*plVar4 + 0x48))();
        uVar5 = uVar5 & 0xff;
        if ((uint)uVar5 >> 7 != 0) goto LAB_0083b21c;
      }
      else {
        bVar1 = *(byte *)plVar4[3];
        uVar5 = (ulong)bVar1;
        if ((char)bVar1 < '\0') {
LAB_0083b21c:
          plVar4 = (long *)*param_2;
          break;
        }
      }
      plVar4 = (long *)*param_2;
      if ((*(ulong *)(*(long *)(param_5 + 0x10) + uVar5 * 8) & 1) == 0) break;
                    /* try { // try from 0083b1f8 to 0093b207 has its CatchHandler @ 0083b234 */
      if (plVar4[3] == plVar4[4]) {
                    /* try { // try from 0083b208 to 0093b25f has its CatchHandler @ 0083b174 */
        (**(code **)(*plVar4 + 0x50))();
        plVar4 = (long *)*param_2;
      }
      else {
        plVar4[3] = plVar4[3] + 1;
        plVar4 = (long *)*param_2;
      }
      if (plVar4 == (long *)0x0) goto LAB_0083b170;
LAB_0083b124:
      if (plVar4[3] == plVar4[4]) {
        iVar3 = (**(code **)(*plVar4 + 0x48))();
        if (iVar3 == -1) {
          plVar4 = (long *)0x0;
          *param_2 = 0;
          goto LAB_0083b170;
        }
        plVar4 = (long *)*param_2;
        bVar2 = plVar4 == (long *)0x0;
      }
      else {
        bVar2 = false;
      }
                    /* catch() { ... } // from try @ 0083b0b8 with catch @ 0083b15c */
      if (param_3 != (long *)0x0) goto LAB_0083b178;
LAB_0083b160:
      if (bVar2 != false) break;
    } while( true );
  }
  if (plVar4 != (long *)0x0) {
    if (plVar4[3] != plVar4[4]) {
      bVar2 = false;
                    /* catch() { ... } // from try @ 0083b1f8 with catch @ 0083b234 */
      goto joined_r0x0083b270;
    }
    iVar3 = (**(code **)(*plVar4 + 0x48))();
    if (iVar3 != -1) {
      bVar2 = *param_2 == 0;
      goto joined_r0x0083b270;
    }
    *param_2 = 0;
  }
  bVar2 = true;
joined_r0x0083b270:
  if (param_3 == (long *)0x0) {
    if (bVar2 == false) {
      return;
    }
  }
  else if (param_3[3] == param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    if (bVar2 != (iVar3 == -1)) {
      return;
    }
  }
  else if (bVar2 != false) {
    return;
  }
  *param_4 = *param_4 | 2;
  return;
}


/* ELF VA 0x0073b2cc | FUN_0083b2cc */

void FUN_0083b2cc(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  
  plVar4 = (long *)*param_2;
  if (plVar4 == (long *)0x0) {
LAB_0083b348:
    bVar1 = true;
    if (param_3 == (long *)0x0) goto LAB_0083b310;
LAB_0083b350:
    if (param_3[3] == param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar4 = (long *)0x0;
      if (iVar3 != -1) {
        plVar4 = param_3;
      }
      if (bVar1 == (iVar3 == -1)) {
LAB_0083b39c:
        uVar6 = 6;
        goto LAB_0083b4a8;
      }
    }
    else {
      plVar4 = param_3;
      if (bVar1 == false) goto LAB_0083b39c;
    }
  }
  else {
    if (plVar4[3] == plVar4[4]) {
      iVar3 = (**(code **)(*plVar4 + 0x48))();
      if (iVar3 == -1) {
        *param_2 = 0;
        goto LAB_0083b348;
      }
      bVar1 = *param_2 == 0;
    }
    else {
      bVar1 = false;
    }
    if (param_3 != (long *)0x0) goto LAB_0083b350;
LAB_0083b310:
    if (bVar1 != false) goto LAB_0083b39c;
    plVar4 = (long *)0x0;
  }
  plVar5 = (long *)*param_2;
  if ((byte *)plVar5[3] == (byte *)plVar5[4]) {
    uVar6 = (**(code **)(*plVar5 + 0x48))();
  }
  else {
    uVar6 = (uint)*(byte *)plVar5[3];
  }
  cVar2 = (**(code **)(*param_5 + 0x48))(param_5,uVar6,0);
  if (cVar2 != '%') {
    uVar6 = 4;
    goto LAB_0083b4a8;
  }
  plVar5 = (long *)*param_2;
  if (plVar5[3] == plVar5[4]) {
    (**(code **)(*plVar5 + 0x50))();
    plVar5 = (long *)*param_2;
    if (plVar5 != (long *)0x0) goto LAB_0083b40c;
LAB_0083b498:
    bVar1 = true;
    if (plVar4 != (long *)0x0) goto LAB_0083b420;
LAB_0083b4a0:
    if (bVar1 == false) {
      return;
    }
  }
  else {
    plVar5[3] = plVar5[3] + 1;
LAB_0083b40c:
    if (plVar5[3] == plVar5[4]) {
      iVar3 = (**(code **)(*plVar5 + 0x48))();
      if (iVar3 == -1) {
        *param_2 = 0;
        goto LAB_0083b498;
      }
      bVar1 = *param_2 == 0;
    }
    else {
      bVar1 = false;
    }
    if (plVar4 == (long *)0x0) goto LAB_0083b4a0;
LAB_0083b420:
    if (plVar4[3] == plVar4[4]) {
      iVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
      if (bVar1 != (iVar3 == -1)) {
        return;
      }
    }
    else if (bVar1 != false) {
      return;
    }
  }
  uVar6 = 2;
LAB_0083b4a8:
  *param_4 = *param_4 | uVar6;
  return;
}


/* ELF VA 0x0073b4cc | FUN_0083b4cc */

int FUN_0083b4cc(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  
  plVar6 = (long *)*param_1;
  if (plVar6 == (long *)0x0) {
LAB_0083b550:
    bVar2 = true;
    if (param_2 != (long *)0x0) goto LAB_0083b558;
LAB_0083b540:
    if (bVar2 != false) {
LAB_0083b5a8:
      iVar4 = 0;
      uVar3 = 6;
      goto LAB_0083b5e0;
    }
    plVar6 = (long *)0x0;
  }
  else {
    if (plVar6[3] == plVar6[4]) {
      iVar4 = (**(code **)(*plVar6 + 0x48))();
      if (iVar4 == -1) {
        *param_1 = 0;
        goto LAB_0083b550;
      }
      bVar2 = *param_1 == 0;
    }
    else {
      bVar2 = false;
    }
    if (param_2 == (long *)0x0) goto LAB_0083b540;
LAB_0083b558:
    if (param_2[3] == param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar6 = (long *)0x0;
      if (iVar4 != -1) {
        plVar6 = param_2;
      }
      if (bVar2 != (iVar4 == -1)) goto LAB_0083b568;
      goto LAB_0083b5a8;
    }
    plVar6 = param_2;
    if (bVar2 == false) goto LAB_0083b5a8;
  }
LAB_0083b568:
  plVar7 = (long *)*param_1;
  if ((byte *)plVar7[3] == (byte *)plVar7[4]) {
    uVar9 = (**(code **)(*plVar7 + 0x48))();
    uVar10 = uVar9 & 0xffffffff;
    if (((uint)uVar9 >> 7 & 1) == 0) goto LAB_0083b5c8;
  }
  else {
    bVar1 = *(byte *)plVar7[3];
    uVar10 = (ulong)bVar1;
    if (-1 < (char)bVar1) {
LAB_0083b5c8:
      if (((uint)*(undefined8 *)(param_4[2] + (uVar10 & 0xff) * 8) >> 6 & 1) != 0) {
        uVar3 = (**(code **)(*param_4 + 0x48))(param_4,uVar10,0);
        plVar7 = (long *)*param_1;
        uVar3 = uVar3 & 0xff;
        if (plVar7[3] == plVar7[4]) {
          (**(code **)(*plVar7 + 0x50))();
        }
        else {
          plVar7[3] = plVar7[3] + 1;
        }
        while (plVar8 = (long *)*param_1, plVar7 = plVar6, plVar8 != (long *)0x0) {
          if (plVar8[3] == plVar8[4]) {
            iVar4 = (**(code **)(*plVar8 + 0x48))();
            if (iVar4 == -1) {
              *param_1 = 0;
              break;
            }
            bVar2 = *param_1 == 0;
          }
          else {
            bVar2 = false;
          }
          if (plVar6 != (long *)0x0) goto LAB_0083b6dc;
LAB_0083b6b8:
          plVar8 = (long *)*param_1;
          if (bVar2 == true) goto LAB_0083b7a4;
LAB_0083b72c:
          iVar4 = uVar3 - 0x30;
          plVar6 = plVar7;
          if (param_5 < 2) goto LAB_0083b7a4;
          if ((byte *)plVar8[3] == (byte *)plVar8[4]) {
            uVar9 = (**(code **)(*plVar8 + 0x48))();
            uVar10 = uVar9 & 0xffffffff;
            if (((uint)uVar9 >> 7 & 1) != 0) {
              return iVar4;
            }
          }
          else {
            bVar1 = *(byte *)plVar8[3];
            uVar10 = (ulong)bVar1;
            if ((char)bVar1 < '\0') {
              return iVar4;
            }
          }
          if (((uint)*(undefined8 *)(param_4[2] + (uVar10 & 0xff) * 8) >> 6 & 1) == 0) {
            return iVar4;
          }
          uVar3 = (**(code **)(*param_4 + 0x48))(param_4,uVar10,0);
          plVar7 = (long *)*param_1;
          if (plVar7[3] == plVar7[4]) {
            (**(code **)(*plVar7 + 0x50))(plVar7);
          }
          else {
                    /* catch() { ... } // from try @ 0083b82c with catch @ 0083b79c */
            plVar7[3] = plVar7[3] + 1;
          }
          param_5 = param_5 + -1;
          uVar3 = iVar4 * 10 + (uVar3 & 0xff);
        }
        bVar2 = true;
        if (plVar6 == (long *)0x0) goto LAB_0083b6b8;
LAB_0083b6dc:
        if (plVar6[3] != plVar6[4]) {
          plVar8 = (long *)*param_1;
          if (bVar2 == false) goto LAB_0083b7a4;
          goto LAB_0083b72c;
        }
        iVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
        plVar7 = (long *)0x0;
        if (iVar4 != -1) {
          plVar7 = plVar6;
        }
        plVar8 = (long *)*param_1;
        plVar6 = plVar7;
        if (bVar2 != (iVar4 == -1)) goto LAB_0083b72c;
LAB_0083b7a4:
        iVar4 = uVar3 - 0x30;
        if (plVar8 == (long *)0x0) {
LAB_0083b7e4:
          bVar2 = true;
        }
        else if (plVar8[3] == plVar8[4]) {
          iVar5 = (**(code **)(*plVar8 + 0x48))();
          if (iVar5 == -1) {
            *param_1 = 0;
            goto LAB_0083b7e4;
          }
          bVar2 = *param_1 == 0;
        }
        else {
          bVar2 = false;
        }
        if (plVar6 == (long *)0x0) {
          if (bVar2 == false) {
            return iVar4;
          }
        }
        else if (plVar6[3] == plVar6[4]) {
          iVar5 = (**(code **)(*plVar6 + 0x48))(plVar6);
                    /* try { // try from 0083b81c to 0093b82b has its CatchHandler @ 0083b850 */
          if (bVar2 != (iVar5 == -1)) {
            return iVar4;
          }
        }
        else if (bVar2 != false) {
          return iVar4;
        }
        uVar3 = 2;
                    /* try { // try from 0083b82c to 0093b87b has its CatchHandler @ 0083b79c */
        goto LAB_0083b5e0;
      }
    }
  }
  iVar4 = 0;
  uVar3 = 4;
LAB_0083b5e0:
  *param_3 = *param_3 | uVar3;
  return iVar4;
}


/* ELF VA 0x0073b830 | FUN_0083b830 */

/* WARNING: Type propagation algorithm not settling */

long * FUN_0083b830(long *param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
                   undefined8 param_6,undefined4 *param_7,undefined4 *param_8)

{
  long *plVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long local_80;
  undefined8 *local_78;
  undefined8 ***local_70;
  undefined8 **local_68;
  
                    /* catch() { ... } // from try @ 0083b81c with catch @ 0083b850 */
  FUN_00829664(&local_80,param_4);
  local_78 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_68 = &local_78;
    local_70 = &local_68;
    FUN_00822e90(&DAT_009950f8,&local_70,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar15 = *(long **)(*(long *)(local_80 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar15 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  FUN_00845f84(&local_80);
  *param_5 = 0;
  plVar14 = param_3;
  if (param_7 != param_8) {
    while (param_2 != (long *)0x0) {
      if ((int *)param_2[3] == (int *)param_2[4]) {
        iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar10 = *(int *)param_2[3];
      }
      bVar3 = iVar10 == -1;
      plVar1 = (long *)0x0;
      if (!bVar3) {
        plVar1 = param_2;
      }
      param_2 = plVar1;
      if (plVar14 == (long *)0x0) goto LAB_0083b918;
LAB_0083b940:
      if ((int *)plVar14[3] == (int *)plVar14[4]) {
                    /* catch() { ... } // from try @ 0083b9fc with catch @ 0083b96c */
        iVar10 = (**(code **)(*plVar14 + 0x48))(plVar14);
        param_3 = (long *)0x0;
        if (iVar10 != -1) {
          param_3 = plVar14;
        }
        plVar14 = param_3;
        if (bVar3 != (iVar10 == -1)) goto LAB_0083b98c;
        goto LAB_0083bca0;
      }
      bVar4 = *(int *)plVar14[3] == -1;
      param_3 = (long *)0x0;
      if (!bVar4) {
        param_3 = plVar14;
      }
      plVar14 = param_3;
      if (bVar3 == bVar4) goto LAB_0083bca0;
LAB_0083b98c:
      cVar5 = (**(code **)(*plVar15 + 0x68))(plVar15,*param_7,0);
      param_3 = plVar14;
      if (cVar5 == '%') {
        if (param_7 + 1 == param_8) goto LAB_0083bca0;
        uVar6 = (**(code **)(*plVar15 + 0x68))(plVar15,param_7[1],0);
        if (((uVar6 & 0xff) == 0x45) || ((uVar6 & 0xff) == 0x30)) {
                    /* try { // try from 0083b9ec to 0093b9fb has its CatchHandler @ 0083ba20 */
          if (param_7 + 2 == param_8) goto LAB_0083bca0;
                    /* try { // try from 0083b9fc to 0093ba4b has its CatchHandler @ 0083b96c */
          uVar7 = (**(code **)(*plVar15 + 0x68))(plVar15,param_7[2],0);
          lVar13 = 2;
          uVar12 = uVar6;
        }
        else {
          uVar12 = 0;
          lVar13 = 1;
          uVar7 = uVar6;
        }
        param_2 = (long *)(**(code **)(*param_1 + 0x48))
                                    (param_1,param_2,plVar14,param_4,param_5,param_6,uVar7,uVar12);
        param_7 = param_7 + lVar13 + 1;
      }
      else {
                    /* catch() { ... } // from try @ 0083b9ec with catch @ 0083ba20 */
        uVar11 = (**(code **)(*plVar15 + 0x18))(plVar15,1,*param_7);
        if ((uVar11 & 1) != 0) {
          do {
            param_7 = param_7 + 1;
            puVar2 = param_8;
            if (param_7 == param_8) break;
            uVar11 = (**(code **)(*plVar15 + 0x18))(plVar15,1,*param_7);
            puVar2 = param_7;
          } while ((uVar11 & 1) != 0);
          if (param_2 != (long *)0x0) goto LAB_0083baf4;
          do {
            bVar3 = true;
            while( true ) {
              param_7 = puVar2;
              if (plVar14 == (long *)0x0) {
                param_3 = plVar14;
                if (bVar3 != false) goto joined_r0x0083bc98;
              }
              else {
                if ((int *)plVar14[3] == (int *)plVar14[4]) {
                  iVar10 = (**(code **)(*plVar14 + 0x48))(plVar14);
                }
                else {
                  iVar10 = *(int *)plVar14[3];
                }
                if (iVar10 == -1) {
                  plVar14 = (long *)0x0;
                }
                param_3 = plVar14;
                if (bVar3 == (iVar10 == -1)) goto joined_r0x0083bc98;
              }
              if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
                uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
                uVar11 = (**(code **)(*plVar15 + 0x18))(plVar15,1,uVar8);
              }
              else {
                uVar11 = (**(code **)(*plVar15 + 0x18))(plVar15,1,*(undefined4 *)param_2[3]);
              }
              param_3 = plVar14;
              if ((uVar11 & 1) == 0) goto joined_r0x0083bc98;
              if (param_2[3] == param_2[4]) {
                (**(code **)(*param_2 + 0x50))(param_2);
              }
              else {
                param_2[3] = param_2[3] + 4;
              }
              if (param_2 == (long *)0x0) break;
LAB_0083baf4:
              if ((int *)param_2[3] == (int *)param_2[4]) {
                iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                iVar10 = *(int *)param_2[3];
              }
              bVar3 = iVar10 == -1;
              if (bVar3) {
                param_2 = (long *)0x0;
              }
            }
          } while( true );
        }
        if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
          uVar8 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          uVar8 = *(undefined4 *)param_2[3];
        }
        iVar10 = (**(code **)(*plVar15 + 0x38))(plVar15,uVar8);
        iVar9 = (**(code **)(*plVar15 + 0x38))(plVar15,*param_7);
        if (iVar10 == iVar9) {
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          else {
            param_2[3] = param_2[3] + 4;
          }
          param_7 = param_7 + 1;
        }
        else {
          *param_5 = 4;
        }
      }
joined_r0x0083bc98:
      if ((param_7 == param_8) || (plVar14 = param_3, *param_5 != 0)) goto LAB_0083bca8;
    }
    bVar3 = true;
    if (plVar14 != (long *)0x0) goto LAB_0083b940;
LAB_0083b918:
    param_3 = plVar14;
    if (!bVar3) goto LAB_0083b98c;
LAB_0083bca0:
    *param_5 = 4;
  }
LAB_0083bca8:
  if (param_2 == (long *)0x0) {
    bVar3 = true;
    plVar15 = (long *)0x0;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar3 = iVar10 == -1;
    plVar15 = (long *)0x0;
    if (!bVar3) {
      plVar15 = param_2;
    }
  }
  if (param_3 == (long *)0x0) {
    if (!bVar3) {
      return plVar15;
    }
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (bVar3 != (iVar10 == -1)) {
      return plVar15;
    }
  }
  *param_5 = *param_5 | 2;
  return plVar15;
}


/* ELF VA 0x0073bd8c | FUN_0083bd8c */

undefined8 FUN_0083bd8c(void)

{
  return 2;
}


/* ELF VA 0x0073bd98 | FUN_0083bd98 */

void FUN_0083bd98(void)

{
  FUN_0083b830();
  return;
}


/* ELF VA 0x0073bdd8 | FUN_0083bdd8 */

void FUN_0083bdd8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(**(code **)(*(long *)(param_1 + 0x10) + 0x28))();
  uVar1 = (ulong)(*pbVar3 >> 1);
  pbVar2 = pbVar3 + 4;
  if ((*pbVar3 & 1) != 0) {
    uVar1 = *(ulong *)(pbVar3 + 8);
    pbVar2 = *(byte **)(pbVar3 + 0x10);
  }
  FUN_0083b830(param_1,param_2,param_3,param_4,param_5,param_6,pbVar2,pbVar2 + uVar1 * 4);
  return;
}


/* ELF VA 0x0073be68 | FUN_0083be68 */

undefined8
FUN_0083be68(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 **local_48;
  
  local_60 = param_2;
  FUN_00829664(&local_68,param_4);
  local_58 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_009950f8,&local_50,FUN_0084bfe0);
  }
  if (((long)DAT_00995100 - 1U <
       (ulong)(*(long *)(local_68 + 0x18) - *(long *)(local_68 + 0x10) >> 3)) &&
     (lVar3 = *(long *)(*(long *)(local_68 + 0x10) + ((long)DAT_00995100 - 1U) * 8), lVar3 != 0)) {
    FUN_00845f84(&local_68);
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x10))((undefined8 *)(param_1 + 0x10));
    lVar3 = FUN_008310d4(&local_60,param_3,lVar2,lVar2 + 0x150,lVar3,param_5,0);
    if (lVar3 - lVar2 < 0x150) {
      lVar3 = (lVar3 - lVar2 >> 3) * -0x5555555555555555;
                    /* catch() { ... } // from try @ 0083bfb8 with catch @ 0083bf6c */
      auVar1 = SEXT816(lVar3) * SEXT816(0x4924924924924925);
      *(int *)(param_6 + 0x18) =
           (int)lVar3 + ((int)(auVar1._8_8_ >> 1) - (auVar1._12_4_ >> 0x1f)) * -7;
    }
    return local_60;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073bfc0 | FUN_0083bfc0 */

undefined8
FUN_0083bfc0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 **local_50;
  undefined8 **local_48;
  
  local_60 = param_2;
  FUN_00829664(&local_68,param_4);
  local_58 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
    FUN_00822e90(&DAT_009950f8,&local_50,FUN_0084bfe0);
  }
  if (((long)DAT_00995100 - 1U <
       (ulong)(*(long *)(local_68 + 0x18) - *(long *)(local_68 + 0x10) >> 3)) &&
     (lVar2 = *(long *)(*(long *)(local_68 + 0x10) + ((long)DAT_00995100 - 1U) * 8), lVar2 != 0)) {
    FUN_00845f84(&local_68);
                    /* catch() { ... } // from try @ 0083bfb4 with catch @ 0083c064 */
    lVar1 = (**(code **)(*(long *)(param_1 + 0x10) + 8))((long *)(param_1 + 0x10));
                    /* catch() { ... } // from try @ 0083c0c8 with catch @ 0083c07c */
    lVar2 = FUN_008310d4(&local_60,param_3,lVar1,lVar1 + 0x240,lVar2,param_5,0);
    if (lVar2 - lVar1 < 0x240) {
      lVar2 = (lVar2 - lVar1 >> 3) * -0x5555555555555555;
                    /* try { // try from 0083c0c4 to 0093c0c7 has its CatchHandler @ 0083c174 */
                    /* try { // try from 0083c0c8 to 0093c18b has its CatchHandler @ 0083c07c */
      *(int *)(param_6 + 0x10) =
           (int)lVar2 +
           ((int)((ulong)(lVar2 / 6 + (lVar2 >> 0x3f)) >> 1) -
           (SUB164(SEXT816(lVar2) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
    }
    return local_60;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073c110 | FUN_0083c110 */

undefined8
FUN_0083c110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            byte *param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 **local_48;
  undefined8 **local_28;
  
  local_58 = param_2;
  FUN_00829664(&local_60,param_4);
  local_50 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
                    /* catch() { ... } // from try @ 0083c0c4 with catch @ 0083c174 */
    FUN_00822e90(&DAT_009950f8,&local_48,FUN_0084bfe0);
  }
                    /* catch() { ... } // from try @ 0083c1d8 with catch @ 0083c18c */
  if (((long)DAT_00995100 - 1U <
       (ulong)(*(long *)(local_60 + 0x18) - *(long *)(local_60 + 0x10) >> 3)) &&
     (lVar4 = *(long *)(*(long *)(local_60 + 0x10) + ((long)DAT_00995100 - 1U) * 8), lVar4 != 0)) {
    FUN_00845f84(&local_60);
    uVar3 = FUN_0083ccdc(&local_58,param_3,param_5,lVar4,4);
    if ((*param_5 >> 2 & 1) == 0) {
                    /* try { // try from 0083c1d4 to 0093c1d7 has its CatchHandler @ 0083c278 */
                    /* try { // try from 0083c1d8 to 0093c28f has its CatchHandler @ 0083c18c */
      uVar1 = uVar3 + 0x76c;
      if (99 < uVar3) {
        uVar1 = uVar3;
      }
      uVar2 = uVar3 + 2000;
      if (0x44 < (int)uVar3) {
        uVar2 = uVar1;
      }
      *(uint *)(param_6 + 0x14) = uVar2 - 0x76c;
    }
    return local_58;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073c22c | FUN_0083c22c */

undefined8
FUN_0083c22c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint *param_5,
            int *param_6,undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 ***pppuVar12;
  code *pcVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 local_84;
  byte abStack_80 [16];
  long local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined1 *local_58;
  
  pppuVar12 = &local_a0;
  *param_5 = 0;
  local_68 = param_2;
  FUN_00829664(&local_70,param_4);
                    /* catch() { ... } // from try @ 0083c1d4 with catch @ 0083c278 */
  local_60 = &DAT_009950f8;
                    /* catch() { ... } // from try @ 0083c2dc with catch @ 0083c290 */
  if (DAT_009950f8 != -1) {
    local_a0 = &local_60;
    local_58 = (undefined1 *)&local_a0;
    FUN_00822e90(&DAT_009950f8,&local_58,FUN_0084bfe0);
  }
                    /* try { // try from 0083c2d8 to 0093c2db has its CatchHandler @ 0083c370 */
  if (((ulong)(*(long *)(local_70 + 0x18) - *(long *)(local_70 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (lVar15 = *(long *)(*(long *)(local_70 + 0x10) + ((long)DAT_00995100 - 1U) * 8), lVar15 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
                    /* try { // try from 0083c2dc to 0093c387 has its CatchHandler @ 0083c290 */
  FUN_00845f84(&local_70);
  switch(param_7) {
  case 0x25:
    FUN_0083caac(param_1,&local_68,param_3,param_5,lVar15);
    return local_68;
  default:
    goto code_r0x0083c7bc;
  case 0x41:
  case 0x61:
    lVar8 = (**(code **)param_1[2])(param_1 + 2);
    lVar15 = FUN_008310d4(&local_68,param_3,lVar8,lVar8 + 0x150,lVar15,param_5,0);
    if (0x14f < lVar15 - lVar8) {
      return local_68;
    }
    lVar15 = (lVar15 - lVar8 >> 3) * -0x5555555555555555;
                    /* try { // try from 0083c418 to 0093c427 has its CatchHandler @ 0083c454 */
    auVar5 = SEXT816(lVar15) * SEXT816(0x4924924924924925);
                    /* try { // try from 0083c428 to 0093c47f has its CatchHandler @ 0083c388 */
    param_6[6] = (int)lVar15 + ((int)(auVar5._8_8_ >> 1) - (auVar5._12_4_ >> 0x1f)) * -7;
    return local_68;
  case 0x42:
  case 0x62:
  case 0x68:
    lVar8 = (**(code **)(param_1[2] + 8))(param_1 + 2);
    lVar15 = FUN_008310d4(&local_68,param_3,lVar8,lVar8 + 0x240,lVar15,param_5,0);
    if (0x23f < lVar15 - lVar8) {
      return local_68;
    }
    lVar15 = (lVar15 - lVar8 >> 3) * -0x5555555555555555;
                    /* catch() { ... } // from try @ 0083c2d8 with catch @ 0083c370 */
    param_6[4] = (int)lVar15 +
                 ((int)((ulong)(lVar15 / 6 + (lVar15 >> 0x3f)) >> 1) -
                 (SUB164(SEXT816(lVar15) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
    return local_68;
  case 0x44:
    puVar14 = (undefined8 *)&DAT_0016c47c;
    goto LAB_0083c694;
  case 0x46:
    puVar14 = (undefined8 *)&DAT_0016bf3c;
    goto LAB_0083c694;
  case 0x48:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if (0x17 < iVar7) break;
    goto LAB_0083c628;
  case 0x49:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if (0xb < iVar7 - 1U) break;
LAB_0083c628:
    if ((uVar6 >> 2 & 1) == 0) {
      param_6[2] = iVar7;
      return local_68;
    }
    break;
  case 0x4d:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if ((iVar7 < 0x3c) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[1] = iVar7;
      return local_68;
    }
    break;
  case 0x52:
    local_90 = CONCAT44(local_90._4_4_,0x4d);
    uStack_98 = 0x250000003a;
    local_a0 = (undefined8 **)0x4800000025;
    pbVar10 = (byte *)((long)&local_90 + 4);
    goto LAB_0083c6ac;
  case 0x53:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if ((iVar7 < 0x3d) && ((uVar6 >> 2 & 1) == 0)) {
      *param_6 = iVar7;
      return local_68;
    }
    break;
  case 0x54:
    puVar14 = (undefined8 *)&DAT_0016c0fc;
LAB_0083c694:
    uStack_98 = puVar14[1];
    local_a0 = (undefined8 **)*puVar14;
    local_90 = puVar14[2];
    pbVar10 = abStack_80;
    uStack_88 = (undefined4)puVar14[3];
    local_84 = (undefined4)((ulong)puVar14[3] >> 0x20);
    pppuVar12 = &local_a0;
LAB_0083c6ac:
    uVar9 = FUN_0083b830(param_1,local_68,param_3,param_4,param_5,param_6,pppuVar12,pbVar10);
    return uVar9;
  case 0x58:
    pcVar13 = *(code **)(param_1[2] + 0x30);
    goto LAB_0083c51c;
  case 0x59:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,4);
    if (((byte)*param_5 >> 2 & 1) != 0) {
      return local_68;
    }
    param_6[5] = iVar7 + -0x76c;
    return local_68;
  case 99:
    pcVar13 = *(code **)(param_1[2] + 0x18);
LAB_0083c51c:
    pbVar10 = (byte *)(*pcVar13)();
    uVar3 = (ulong)(*pbVar10 >> 1);
    pppuVar12 = (undefined8 ***)(pbVar10 + 4);
    if ((*pbVar10 & 1) != 0) {
      uVar3 = *(ulong *)(pbVar10 + 8);
      pppuVar12 = (undefined8 ***)*(byte **)(pbVar10 + 0x10);
    }
    pbVar10 = (byte *)((long)pppuVar12 + uVar3 * 4);
    goto LAB_0083c6ac;
  case 100:
  case 0x65:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if ((iVar7 - 1U < 0x1f) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[3] = iVar7;
      return local_68;
    }
    break;
  case 0x6a:
                    /* catch() { ... } // from try @ 0083c7d0 with catch @ 0083c744 */
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,3);
    uVar6 = *param_5;
    if ((iVar7 < 0x16e) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[7] = iVar7;
      return local_68;
    }
    break;
  case 0x6d:
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,2);
    uVar6 = *param_5;
    if ((iVar7 - 1U < 0xc) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[4] = iVar7 - 1U;
      return local_68;
    }
    break;
  case 0x6e:
  case 0x74:
                    /* catch() { ... } // from try @ 0083c418 with catch @ 0083c454 */
    FUN_0083c89c(param_1,&local_68,param_3,param_5,lVar15);
    return local_68;
  case 0x70:
    pbVar10 = (byte *)(**(code **)(param_1[2] + 0x10))(param_1 + 2);
    uVar3 = (ulong)(*pbVar10 >> 1);
    if ((*pbVar10 & 1) != 0) {
      uVar3 = *(ulong *)(pbVar10 + 8);
    }
    uVar4 = (ulong)(pbVar10[0x18] >> 1);
    if ((pbVar10[0x18] & 1) != 0) {
      uVar4 = *(ulong *)(pbVar10 + 0x20);
    }
    if (uVar3 + uVar4 != 0) {
      pbVar11 = (byte *)FUN_008310d4(&local_68,param_3,pbVar10,pbVar10 + 0x30,lVar15,param_5,0);
      iVar7 = param_6[2];
      if ((pbVar11 == pbVar10) && (iVar7 == 0xc)) {
        param_6[2] = 0;
        return local_68;
      }
      if ((long)pbVar11 - (long)pbVar10 != 0x18) {
        return local_68;
      }
      if (0xb < iVar7) {
        return local_68;
      }
      param_6[2] = iVar7 + 0xc;
      return local_68;
    }
    goto code_r0x0083c7bc;
  case 0x72:
    pbVar10 = abStack_80 + 0xc;
    uStack_98 = 0x250000003a;
    local_a0 = (undefined8 **)0x4900000025;
    uStack_88 = 0x25;
    local_90 = 0x3a0000004d;
    abStack_80[4] = 0x25;
    abStack_80[5] = 0;
    abStack_80[6] = 0;
    abStack_80[7] = 0;
    abStack_80[8] = 0x70;
    abStack_80[9] = 0;
    abStack_80[10] = 0;
    abStack_80[0xb] = 0;
    local_84 = 0x53;
    abStack_80[0] = 0x20;
    abStack_80[1] = 0;
    abStack_80[2] = 0;
    abStack_80[3] = 0;
    pppuVar12 = &local_a0;
    goto LAB_0083c6ac;
  case 0x77:
                    /* catch() { ... } // from try @ 0083c7c0 with catch @ 0083c7fc */
    iVar7 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,1);
    uVar6 = *param_5;
    if ((iVar7 < 7) && ((uVar6 >> 2 & 1) == 0)) {
      param_6[6] = iVar7;
      return local_68;
    }
    break;
  case 0x78:
    uVar9 = (**(code **)(*param_1 + 0x28))(param_1,local_68,param_3,param_4,param_5,param_6);
    return uVar9;
  case 0x79:
    uVar6 = FUN_0083ccdc(&local_68,param_3,param_5,lVar15,4);
    if (((byte)*param_5 >> 2 & 1) != 0) {
      return local_68;
    }
    uVar1 = uVar6 + 0x76c;
    if (99 < uVar6) {
      uVar1 = uVar6;
    }
    uVar2 = uVar6 + 2000;
    if (0x44 < (int)uVar6) {
      uVar2 = uVar1;
    }
    param_6[5] = uVar2 - 0x76c;
    return local_68;
  }
LAB_0083c7c4:
                    /* try { // try from 0083c7c0 to 0093c7cf has its CatchHandler @ 0083c7fc */
  *param_5 = uVar6 | 4;
                    /* try { // try from 0083c7d0 to 0093c827 has its CatchHandler @ 0083c744 */
  return local_68;
code_r0x0083c7bc:
  uVar6 = *param_5;
  goto LAB_0083c7c4;
}


/* ELF VA 0x0073c89c | FUN_0083c89c */

void FUN_0083c89c(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar5 = (long *)*param_2;
  if (plVar5 != (long *)0x0) goto LAB_0083c8e0;
LAB_0083c92c:
  plVar5 = (long *)0x0;
  bVar1 = true;
  bVar2 = true;
  if (param_3 == (long *)0x0) goto LAB_0083c908;
  while( true ) {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar5 = (long *)*param_2;
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
    if (iVar4 == -1) {
      param_3 = (long *)0x0;
    }
    if (bVar1 == (iVar4 == -1)) break;
    while( true ) {
      if ((undefined4 *)plVar5[3] == (undefined4 *)plVar5[4]) {
        uVar3 = (**(code **)(*plVar5 + 0x48))();
      }
      else {
        uVar3 = *(undefined4 *)plVar5[3];
      }
      uVar6 = (**(code **)(*param_5 + 0x18))(param_5,1,uVar3);
      plVar5 = (long *)*param_2;
      if ((uVar6 & 1) == 0) goto LAB_0083c9f0;
                    /* catch() { ... } // from try @ 0083ca44 with catch @ 0083c9ac */
      if (plVar5[3] == plVar5[4]) {
        (**(code **)(*plVar5 + 0x50))();
        plVar5 = (long *)*param_2;
      }
      else {
        plVar5[3] = plVar5[3] + 4;
        plVar5 = (long *)*param_2;
      }
      if (plVar5 == (long *)0x0) goto LAB_0083c92c;
LAB_0083c8e0:
      if ((int *)plVar5[3] == (int *)plVar5[4]) {
        iVar4 = (**(code **)(*plVar5 + 0x48))();
      }
      else {
        iVar4 = *(int *)plVar5[3];
      }
      if (iVar4 == -1) {
        *param_2 = 0;
        goto LAB_0083c92c;
      }
      plVar5 = (long *)*param_2;
      bVar1 = plVar5 == (long *)0x0;
      bVar2 = bVar1;
      if (param_3 != (long *)0x0) break;
LAB_0083c908:
      if (bVar2) goto LAB_0083c9f0;
    }
  }
LAB_0083c9f0:
  if (plVar5 != (long *)0x0) {
    if ((int *)plVar5[3] == (int *)plVar5[4]) {
      iVar4 = (**(code **)(*plVar5 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar5[3];
    }
                    /* try { // try from 0083ca34 to 0093ca43 has its CatchHandler @ 0083ca70 */
    if (iVar4 != -1) {
      bVar2 = *param_2 == 0;
      goto joined_r0x0083ca40;
    }
    *param_2 = 0;
  }
  bVar2 = true;
joined_r0x0083ca40:
  if (param_3 == (long *)0x0) {
    if (!bVar2) {
      return;
    }
  }
  else {
                    /* try { // try from 0083ca44 to 0093ca9b has its CatchHandler @ 0083c9ac */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
    if (bVar2 != (iVar4 == -1)) {
      return;
    }
  }
  *param_4 = *param_4 | 2;
                    /* catch() { ... } // from try @ 0083ca34 with catch @ 0083ca70 */
  return;
}


/* ELF VA 0x0073caac | FUN_0083caac */

void FUN_0083caac(undefined8 param_1,long *param_2,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  plVar5 = (long *)*param_2;
  if (plVar5 == (long *)0x0) {
LAB_0083cb48:
    bVar9 = true;
    bVar1 = true;
    if (param_3 != (long *)0x0) goto LAB_0083cb50;
LAB_0083cb04:
    if (!bVar1) {
      plVar5 = (long *)0x0;
      plVar6 = (long *)*param_2;
      puVar8 = (undefined4 *)plVar6[3];
      if (puVar8 != (undefined4 *)plVar6[4]) goto LAB_0083cb84;
      goto LAB_0083cb1c;
    }
  }
  else {
    if ((int *)plVar5[3] == (int *)plVar5[4]) {
      iVar4 = (**(code **)(*plVar5 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar5[3];
    }
    if (iVar4 == -1) {
      *param_2 = 0;
      goto LAB_0083cb48;
    }
    bVar1 = *param_2 == 0;
    bVar9 = bVar1;
    if (param_3 == (long *)0x0) goto LAB_0083cb04;
LAB_0083cb50:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      bVar1 = iVar4 == -1;
      plVar5 = (long *)0x0;
      if (!bVar1) {
        plVar5 = param_3;
      }
    }
    else {
      bVar1 = *(int *)param_3[3] == -1;
      plVar5 = (long *)0x0;
      if (!bVar1) {
        plVar5 = param_3;
      }
    }
    if (bVar9 != bVar1) {
      plVar6 = (long *)*param_2;
      puVar8 = (undefined4 *)plVar6[3];
      if (puVar8 == (undefined4 *)plVar6[4]) {
LAB_0083cb1c:
        uVar3 = (**(code **)(*plVar6 + 0x48))();
      }
      else {
LAB_0083cb84:
        uVar3 = *puVar8;
      }
      cVar2 = (**(code **)(*param_5 + 0x68))(param_5,uVar3,0);
      if (cVar2 != '%') {
        uVar7 = 4;
        goto LAB_0083cbf4;
      }
      plVar6 = (long *)*param_2;
      if (plVar6[3] == plVar6[4]) {
        (**(code **)(*plVar6 + 0x50))();
        plVar6 = (long *)*param_2;
        if (plVar6 != (long *)0x0) goto LAB_0083cc2c;
LAB_0083cca4:
        bVar1 = true;
        if (plVar5 == (long *)0x0) goto LAB_0083ccac;
LAB_0083cc54:
                    /* catch() { ... } // from try @ 0083ccf0 with catch @ 0083cc5c */
        if ((int *)plVar5[3] == (int *)plVar5[4]) {
          iVar4 = (**(code **)(*plVar5 + 0x48))(plVar5);
        }
        else {
          iVar4 = *(int *)plVar5[3];
        }
        if (bVar1 != (iVar4 == -1)) {
          return;
        }
      }
      else {
        plVar6[3] = plVar6[3] + 4;
LAB_0083cc2c:
        if ((int *)plVar6[3] == (int *)plVar6[4]) {
          iVar4 = (**(code **)(*plVar6 + 0x48))();
        }
        else {
          iVar4 = *(int *)plVar6[3];
        }
        if (iVar4 == -1) {
          *param_2 = 0;
          goto LAB_0083cca4;
        }
        bVar1 = *param_2 == 0;
        if (plVar5 != (long *)0x0) goto LAB_0083cc54;
LAB_0083ccac:
        if (bVar1 == false) {
          return;
        }
      }
      uVar7 = 2;
      goto LAB_0083cbf4;
    }
  }
  uVar7 = 6;
LAB_0083cbf4:
  *param_4 = *param_4 | uVar7;
  return;
}


/* ELF VA 0x0073ccdc | FUN_0083ccdc */

/* WARNING: Type propagation algorithm not settling */

int FUN_0083ccdc(long *param_1,long *param_2,uint *param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  
                    /* try { // try from 0083cce0 to 0093ccef has its CatchHandler @ 0083cd1c */
                    /* try { // try from 0083ccf0 to 0093cd47 has its CatchHandler @ 0083cc5c */
  plVar8 = (long *)*param_1;
  if (plVar8 == (long *)0x0) {
LAB_0083cd60:
    bVar2 = true;
    bVar1 = true;
    if (param_2 != (long *)0x0) goto LAB_0083cd68;
LAB_0083cd3c:
    if (!bVar1) {
      plVar8 = (long *)0x0;
      goto LAB_0083cd8c;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0083cce0 with catch @ 0083cd1c */
    if ((int *)plVar8[3] == (int *)plVar8[4]) {
      iVar4 = (**(code **)(*plVar8 + 0x48))();
    }
    else {
      iVar4 = *(int *)plVar8[3];
    }
    if (iVar4 == -1) {
      *param_1 = 0;
      goto LAB_0083cd60;
    }
    bVar1 = *param_1 == 0;
    bVar2 = bVar1;
    if (param_2 == (long *)0x0) goto LAB_0083cd3c;
LAB_0083cd68:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
      bVar1 = iVar4 == -1;
      plVar8 = (long *)0x0;
      if (!bVar1) {
        plVar8 = param_2;
      }
    }
    else {
      bVar1 = *(int *)param_2[3] == -1;
      plVar8 = (long *)0x0;
      if (!bVar1) {
        plVar8 = param_2;
      }
    }
    if (bVar2 != bVar1) {
LAB_0083cd8c:
      plVar9 = (long *)*param_1;
      if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
        uVar5 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        uVar5 = *(undefined4 *)plVar9[3];
      }
      uVar10 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
      if ((uVar10 & 1) == 0) {
        iVar4 = 0;
        uVar3 = 4;
        goto LAB_0083d03c;
      }
      uVar3 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
      plVar9 = (long *)*param_1;
      uVar3 = uVar3 & 0xff;
      if (plVar9[3] == plVar9[4]) {
        (**(code **)(*plVar9 + 0x50))();
      }
      else {
        plVar9[3] = plVar9[3] + 4;
      }
      while (plVar9 = (long *)*param_1, plVar9 != (long *)0x0) {
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar4 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          iVar4 = *(int *)plVar9[3];
        }
        if (iVar4 == -1) {
          *param_1 = 0;
          break;
        }
        bVar2 = *param_1 == 0;
        bVar1 = bVar2;
        if (plVar8 != (long *)0x0) goto LAB_0083cee0;
LAB_0083cea8:
        plVar11 = (long *)*param_1;
        plVar9 = plVar8;
        if (bVar1) goto LAB_0083cfa0;
LAB_0083cf20:
        plVar8 = plVar9;
        if (param_5 < 2) goto LAB_0083cfa0;
        if ((undefined4 *)plVar11[3] == (undefined4 *)plVar11[4]) {
          uVar5 = (**(code **)(*plVar11 + 0x48))();
        }
        else {
          uVar5 = *(undefined4 *)plVar11[3];
        }
        uVar10 = (**(code **)(*param_4 + 0x18))(param_4,0x40,uVar5);
        if ((uVar10 & 1) == 0) {
          return uVar3 - 0x30;
        }
        uVar6 = (**(code **)(*param_4 + 0x68))(param_4,uVar5,0);
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))(plVar9);
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        param_5 = param_5 + -1;
        uVar3 = (uVar3 - 0x30) * 10 + (uVar6 & 0xff);
      }
      bVar2 = true;
      bVar1 = true;
      if (plVar8 == (long *)0x0) goto LAB_0083cea8;
LAB_0083cee0:
      if ((int *)plVar8[3] == (int *)plVar8[4]) {
        iVar4 = (**(code **)(*plVar8 + 0x48))(plVar8);
      }
      else {
        iVar4 = *(int *)plVar8[3];
      }
      plVar9 = (long *)0x0;
      if (iVar4 != -1) {
        plVar9 = plVar8;
      }
      plVar11 = (long *)*param_1;
      plVar8 = plVar9;
      if (bVar2 != (iVar4 == -1)) goto LAB_0083cf20;
LAB_0083cfa0:
      iVar4 = uVar3 - 0x30;
      if (plVar11 == (long *)0x0) {
LAB_0083cfec:
        bVar1 = true;
        if (plVar8 != (long *)0x0) goto LAB_0083cff4;
LAB_0083cfcc:
        if (!bVar1) {
          return iVar4;
        }
      }
      else {
        if ((int *)plVar11[3] == (int *)plVar11[4]) {
          iVar7 = (**(code **)(*plVar11 + 0x48))();
        }
        else {
          iVar7 = *(int *)plVar11[3];
        }
        if (iVar7 == -1) {
          *param_1 = 0;
          goto LAB_0083cfec;
        }
        bVar1 = *param_1 == 0;
        if (plVar8 == (long *)0x0) goto LAB_0083cfcc;
LAB_0083cff4:
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
          iVar7 = (**(code **)(*plVar8 + 0x48))(plVar8);
        }
        else {
          iVar7 = *(int *)plVar8[3];
                    /* catch() { ... } // from try @ 0083d0a4 with catch @ 0083d010 */
        }
        if (bVar1 != (iVar7 == -1)) {
          return iVar4;
        }
      }
      uVar3 = 2;
      goto LAB_0083d03c;
    }
  }
  iVar4 = 0;
  uVar3 = 6;
LAB_0083d03c:
  *param_3 = *param_3 | uVar3;
  return iVar4;
}


/* ELF VA 0x0073d068 | FUN_0083d068 */

long * FUN_0083d068(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,tm *param_5,
                   char param_6,char param_7)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char local_94 [100];
  char local_14;
  char local_13;
  char local_12;
  undefined1 local_11;
  
  local_14 = '%';
                    /* try { // try from 0083d094 to 0093d0a3 has its CatchHandler @ 0083d0d0 */
  local_11 = 0;
  local_13 = param_6;
  local_12 = param_7;
  if (param_7 != '\0') {
                    /* try { // try from 0083d0a4 to 0093d0fb has its CatchHandler @ 0083d010 */
    local_13 = param_7;
    local_12 = param_6;
  }
  sVar4 = strftime_l(local_94,100,&local_14,param_5,*(__locale_t *)(param_1 + 0x10));
  if (sVar4 != 0) {
    pcVar5 = local_94;
    do {
      if (param_2 != (long *)0x0) {
        pcVar1 = (char *)param_2[6];
        cVar2 = *pcVar5;
        if (pcVar1 == (char *)param_2[7]) {
          iVar3 = (**(code **)(*param_2 + 0x68))(param_2);
          if (iVar3 == -1) {
            param_2 = (long *)0x0;
          }
        }
        else {
                    /* catch() { ... } // from try @ 0083d094 with catch @ 0083d0d0 */
          param_2[6] = (long)(pcVar1 + 1);
          *pcVar1 = cVar2;
        }
      }
      sVar4 = sVar4 - 1;
      pcVar5 = pcVar5 + 1;
    } while (sVar4 != 0);
  }
  return param_2;
}


/* ELF VA 0x0073d138 | FUN_0083d138 */

long * FUN_0083d138(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_1c8;
  int local_1c0 [100];
  
  local_1c8 = (int *)&stack0xffffffffffffffd0;
  FUN_0083d204(param_1 + 0x10,local_1c0,&local_1c8,param_5,param_6,param_7);
  piVar2 = local_1c8;
  if (local_1c0 != local_1c8) {
    piVar4 = local_1c0;
    do {
      if (param_2 != (long *)0x0) {
        piVar1 = (int *)param_2[6];
        iVar3 = *piVar4;
        if (piVar1 == (int *)param_2[7]) {
          iVar3 = (**(code **)(*param_2 + 0x68))(param_2);
        }
        else {
          *piVar1 = iVar3;
          param_2[6] = (long)(piVar1 + 1);
        }
        if (iVar3 == -1) {
          param_2 = (long *)0x0;
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar2);
  }
  return param_2;
}


/* ELF VA 0x0073d204 | FUN_0083d204 */

void FUN_0083d204(undefined8 *param_1,wchar_t *param_2,long *param_3,tm *param_4,byte param_5,
                 char param_6)

{
  undefined8 uVar1;
  __locale_t __dataset;
  size_t sVar2;
  long lVar3;
  char *local_b8;
  mbstate_t mStack_b0;
  char acStack_a4 [100];
  undefined8 local_28;
  
  uVar1 = local_28;
  local_28 = (__locale_t)CONCAT71((uint7)param_5,0x25);
  local_28._0_3_ = CONCAT12(param_6,(undefined2)local_28);
  local_28._4_4_ = SUB84(uVar1,4);
  local_28._0_4_ = (uint)(uint3)local_28;
  uVar1 = local_28;
  if (param_6 != '\0') {
    local_28._0_2_ = CONCAT11(param_6,0x25);
    local_28._3_5_ = SUB85(uVar1,3);
    local_28._0_3_ = CONCAT12(param_5,(undefined2)local_28);
  }
  strftime_l(acStack_a4,100,(char *)&local_28,param_4,(__locale_t)*param_1);
  lVar3 = *param_3;
  mStack_b0.__count = 0;
  mStack_b0.__value = (_union_27)0x0;
  local_b8 = acStack_a4;
  __dataset = uselocale((__locale_t)*param_1);
  local_28 = __dataset;
  sVar2 = mbsrtowcs(param_2,&local_b8,lVar3 - (long)param_2 >> 2,&mStack_b0);
  if (__dataset != (__locale_t)0x0) {
    uselocale(__dataset);
  }
  if (sVar2 != 0xffffffffffffffff) {
    *param_3 = (long)(param_2 + sVar2);
    return;
  }
  FUN_0082586c("locale not supported");
                    /* WARNING: Subroutine does not return */
  FUN_0031d628();
}


/* ELF VA 0x0073d2fc | FUN_0083d2fc */

undefined8 FUN_0083d2fc(void)

{
  return 0xff;
}


/* ELF VA 0x0073d308 | FUN_0083d308 */

undefined8 FUN_0083d308(void)

{
  return 0xff;
}


/* ELF VA 0x0073d314 | FUN_0083d314 */

void FUN_0083d314(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d324 | FUN_0083d324 */

void FUN_0083d324(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d334 | FUN_0083d334 */

void FUN_0083d334(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d344 | FUN_0083d344 */

void FUN_0083d344(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0x2d02;
  return;
}


/* ELF VA 0x0073d358 | FUN_0083d358 */

undefined8 FUN_0083d358(void)

{
  return 0;
}


/* ELF VA 0x0073d364 | FUN_0083d364 */

undefined8 FUN_0083d364(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d374 | FUN_0083d374 */

undefined8 FUN_0083d374(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d384 | FUN_0083d384 */

undefined8 FUN_0083d384(void)

{
  return 0xff;
}


/* ELF VA 0x0073d390 | FUN_0083d390 */

undefined8 FUN_0083d390(void)

{
  return 0xff;
}


/* ELF VA 0x0073d39c | FUN_0083d39c */

void FUN_0083d39c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d3ac | FUN_0083d3ac */

void FUN_0083d3ac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d3bc | FUN_0083d3bc */

void FUN_0083d3bc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0083d454 with catch @ 0083d3c0 */
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d3cc | FUN_0083d3cc */

void FUN_0083d3cc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0x2d02;
  return;
}


/* ELF VA 0x0073d3e0 | FUN_0083d3e0 */

undefined8 FUN_0083d3e0(void)

{
  return 0;
}


/* ELF VA 0x0073d3ec | FUN_0083d3ec */

undefined8 FUN_0083d3ec(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d3fc | FUN_0083d3fc */

undefined8 FUN_0083d3fc(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d40c | FUN_0083d40c */

undefined8 FUN_0083d40c(void)

{
  return 0xffffffff;
}


/* ELF VA 0x0073d418 | FUN_0083d418 */

undefined8 FUN_0083d418(void)

{
  return 0xffffffff;
}


/* ELF VA 0x0073d424 | FUN_0083d424 */

void FUN_0083d424(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d434 | FUN_0083d434 */

void FUN_0083d434(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d444 | FUN_0083d444 */

void FUN_0083d444(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d454 | FUN_0083d454 */

void FUN_0083d454(undefined1 *param_1)

{
  *param_1 = 2;
  *(undefined8 *)(param_1 + 4) = 0x2d;
  return;
}


/* ELF VA 0x0073d470 | FUN_0083d470 */

undefined8 FUN_0083d470(void)

{
  return 0;
}


/* ELF VA 0x0073d47c | FUN_0083d47c */

undefined8 FUN_0083d47c(void)

{
                    /* catch() { ... } // from try @ 0083d444 with catch @ 0083d480 */
  return 0x4000302;
}


/* ELF VA 0x0073d48c | FUN_0083d48c */

undefined8 FUN_0083d48c(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d49c | FUN_0083d49c */

undefined8 FUN_0083d49c(void)

{
  return 0xffffffff;
}


/* ELF VA 0x0073d4a8 | FUN_0083d4a8 */

undefined8 FUN_0083d4a8(void)

{
  return 0xffffffff;
}


/* ELF VA 0x0073d4b4 | FUN_0083d4b4 */

void FUN_0083d4b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d4c4 | FUN_0083d4c4 */

void FUN_0083d4c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d4d4 | FUN_0083d4d4 */

void FUN_0083d4d4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0073d4e4 | FUN_0083d4e4 */

void FUN_0083d4e4(undefined1 *param_1)

{
  *param_1 = 2;
  *(undefined8 *)(param_1 + 4) = 0x2d;
  return;
}


/* ELF VA 0x0073d500 | FUN_0083d500 */

undefined8 FUN_0083d500(void)

{
  return 0;
}


/* ELF VA 0x0073d50c | FUN_0083d50c */

undefined8 FUN_0083d50c(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d51c | FUN_0083d51c */

undefined8 FUN_0083d51c(void)

{
  return 0x4000302;
}


/* ELF VA 0x0073d52c | FUN_0083d52c */

long * FUN_0083d52c(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 ***__ptr;
  undefined1 *puVar6;
  undefined8 uVar7;
  byte *pbVar8;
  long *plVar9;
  undefined8 ***pppuVar10;
  undefined8 ***pppuVar11;
  undefined8 **local_178 [13];
  undefined8 *local_110;
  undefined1 auStack_106 [6];
  undefined7 local_100;
  undefined4 uStack_f9;
  char local_f4 [4];
  long local_f0;
  byte *local_e8;
  byte *local_e0;
  code *local_d8;
  byte abStack_cc [100];
  long *local_68;
  
  local_e0 = abStack_cc;
  local_d8 = FUN_0083d870;
  local_68 = param_2;
  FUN_00829664(&local_f0,param_5);
  local_110 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_178[0] = &local_110;
    local_100 = SUB87(local_178,0);
    uStack_f9._0_1_ = (undefined1)((ulong)local_178 >> 0x38);
    FUN_00822e90(&DAT_00995108,&local_100,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_f0 + 0x18) - *(long *)(local_f0 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar9 = *(long **)(*(long *)(local_f0 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  local_f4[0] = '\0';
  uVar5 = FUN_0083d878(&local_68,param_3,param_4 & 1,&local_f0,*(undefined4 *)(param_5 + 8),param_6,
                       local_f4,plVar9,&local_e0,&local_e8,&local_68);
  if ((uVar5 & 1) != 0) {
    local_100 = 0x36353433323130;
    uStack_f9 = 0x393837;
    (**(code **)(*plVar9 + 0x40))(plVar9,&local_100,(long)&uStack_f9 + 3,&local_110);
    pbVar8 = local_e0;
    pbVar2 = local_e8;
    if ((long)local_e8 - (long)local_e0 < 99) {
      __ptr = (undefined8 ***)0x0;
      pppuVar11 = local_178;
    }
    else {
      __ptr = malloc(((long)local_e8 - (long)local_e0) + 2);
      pppuVar11 = __ptr;
      if (__ptr == (undefined8 ***)0x0) goto LAB_0083d80c;
    }
    pppuVar10 = pppuVar11;
    if (local_f4[0] != '\0') {
      pppuVar10 = (undefined8 ***)((long)pppuVar11 + 1);
      *(undefined1 *)pppuVar11 = 0x2d;
    }
    if (pbVar8 < pbVar2) {
      pppuVar11 = pppuVar10;
      do {
        puVar6 = memchr(&local_110,(uint)*pbVar8,10);
        puVar1 = auStack_106;
        if (puVar6 != (undefined1 *)0x0) {
          puVar1 = puVar6;
        }
        bVar3 = pbVar8 + 1 < local_e8;
        pppuVar10 = (undefined8 ***)((long)pppuVar11 + 1);
        *(undefined1 *)pppuVar11 = puVar1[0x10];
        pbVar8 = pbVar8 + 1;
        pppuVar11 = pppuVar10;
      } while (bVar3);
    }
    *(undefined1 *)pppuVar10 = 0;
    iVar4 = sscanf((char *)local_178,"%Lf",param_7);
    if (iVar4 != 1) {
      FUN_0082586c("money_get error");
LAB_0083d80c:
      uVar7 = FUN_008255c4();
      FUN_00845f84(&local_f0);
      pbVar2 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar2 != (byte *)0x0) {
        (*local_d8)();
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar7);
    }
    if (__ptr != (undefined8 ***)0x0) {
      free(__ptr);
    }
  }
  if (local_68 == (long *)0x0) {
LAB_0083d76c:
    bVar3 = true;
    if (param_3 == (long *)0x0) goto LAB_0083d760;
LAB_0083d774:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar3 != (iVar4 == -1)) goto LAB_0083d790;
    }
    else if (bVar3 != false) goto LAB_0083d790;
  }
  else {
    if (local_68[3] == local_68[4]) {
      iVar4 = (**(code **)(*local_68 + 0x48))();
      if (iVar4 == -1) {
        local_68 = (long *)0x0;
        goto LAB_0083d76c;
      }
      bVar3 = local_68 == (long *)0x0;
    }
    else {
      bVar3 = false;
    }
    if (param_3 != (long *)0x0) goto LAB_0083d774;
LAB_0083d760:
    if (bVar3 == false) goto LAB_0083d790;
  }
  *param_6 = *param_6 | 2;
LAB_0083d790:
  plVar9 = local_68;
  FUN_00845f84(&local_f0);
  pbVar2 = local_e0;
  local_e0 = (byte *)0x0;
  if (pbVar2 != (byte *)0x0) {
    (*local_d8)();
  }
  return plVar9;
}


/* ELF VA 0x0073d870 | FUN_0083d870 */

void FUN_0083d870(void)

{
  return;
}


/* ELF VA 0x0073d878 | FUN_0083d878 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0083d878(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,uint *param_6,
            undefined1 *param_7,long param_8,long *param_9,long *param_10,undefined1 *param_11)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  uint *__ptr;
  void *pvVar11;
  uint uVar12;
  size_t sVar13;
  byte *pbVar14;
  long lVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  ulong uVar26;
  undefined4 uVar27;
  long *plVar28;
  uint *puVar29;
  ulong *puVar30;
  ulong *puVar31;
  byte *pbVar32;
  byte *pbVar33;
  code *pcVar34;
  byte *pbVar35;
  undefined1 *local_290;
  int local_284;
  ulong local_280;
  ulong local_278;
  void *local_270;
  ulong local_268;
  ulong local_260;
  char *local_258;
  ulong local_250;
  ulong local_248;
  char *local_240;
  ulong local_238;
  ulong local_230;
  byte *local_228;
  ulong local_220;
  ulong local_218;
  byte *local_210;
  byte local_204 [4];
  byte local_200 [3];
  byte abStack_1fd [5];
  uint local_1f8 [100];
  uint auStack_68 [2];
  
  plVar9 = (long *)*param_1;
  if (plVar9 == (long *)0x0) {
LAB_0083d910:
    bVar4 = true;
    if (param_2 == (long *)0x0) goto LAB_0083d8d8;
LAB_0083d918:
    if (param_2[3] == param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar9 = (long *)0x0;
      if (iVar8 != -1) {
        plVar9 = param_2;
      }
      if (bVar4 == (iVar8 == -1)) goto LAB_0083e93c;
    }
    else {
      plVar9 = param_2;
      if (bVar4 == false) {
LAB_0083e93c:
        *param_6 = *param_6 | 4;
        return 0;
      }
    }
  }
  else {
    if (plVar9[3] == plVar9[4]) {
      iVar8 = (**(code **)(*plVar9 + 0x48))();
      if (iVar8 == -1) {
        *param_1 = 0;
        goto LAB_0083d910;
      }
      bVar4 = *param_1 == 0;
    }
    else {
      bVar4 = false;
    }
    if (param_2 != (long *)0x0) goto LAB_0083d918;
LAB_0083d8d8:
    if (bVar4 != false) goto LAB_0083e93c;
    plVar9 = (long *)0x0;
  }
  local_220 = 0;
  local_218 = 0;
  local_210 = (byte *)0x0;
  local_238 = 0;
  local_230 = 0;
  local_228 = (byte *)0x0;
  local_250 = 0;
  local_248 = 0;
  local_240 = (char *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_258 = (char *)0x0;
  local_280 = 0;
  local_278 = 0;
  local_270 = (void *)0x0;
  FUN_0083f1b4(param_3 & 1,param_4,abStack_1fd + 1,local_200,local_204,&local_220,&local_238,
               &local_250,&local_268,&local_284);
  __ptr = local_1f8;
  uVar26 = 0;
  local_290 = param_11;
  pbVar14 = (byte *)((ulong)&local_238 | 1);
  puVar25 = auStack_68;
  puVar29 = local_1f8;
                    /* catch() { ... } // from try @ 0083da5c with catch @ 0083d9c8 */
  pcVar34 = FUN_0083d870;
  *param_10 = *param_9;
  puVar31 = (ulong *)0x0;
LAB_0083da14:
  plVar10 = (long *)*param_1;
  plVar28 = plVar9;
  if (plVar10 == (long *)0x0) {
LAB_0083da64:
    bVar4 = true;
    if (plVar9 == (long *)0x0) goto LAB_0083da30;
LAB_0083da6c:
    if (plVar9[3] == plVar9[4]) {
                    /* catch() { ... } // from try @ 0083da4c with catch @ 0083da88 */
      iVar8 = (**(code **)(*plVar9 + 0x48))(plVar9);
      plVar28 = (long *)0x0;
      if (iVar8 != -1) {
        plVar28 = plVar9;
      }
      if (bVar4 == (iVar8 == -1)) goto LAB_0083e7ac;
    }
    else if (bVar4 == false) goto LAB_0083e7ac;
  }
  else {
    if (plVar10[3] == plVar10[4]) {
      iVar8 = (**(code **)(*plVar10 + 0x48))();
      if (iVar8 == -1) {
        *param_1 = 0;
        goto LAB_0083da64;
      }
                    /* try { // try from 0083da4c to 0093da5b has its CatchHandler @ 0083da88 */
      bVar4 = *param_1 == 0;
    }
    else {
      bVar4 = false;
    }
    if (plVar9 != (long *)0x0) goto LAB_0083da6c;
LAB_0083da30:
    if (bVar4 != false) goto LAB_0083e7ac;
  }
  pbVar17 = local_228;
  uVar20 = local_230;
  uVar18 = local_238;
  bVar7 = abStack_1fd[uVar26 + 1];
  puVar30 = puVar31;
  if (bVar7 < 2) {
    if (bVar7 == 0) {
      if (uVar26 != 3) {
LAB_0083df2c:
        do {
          plVar9 = (long *)*param_1;
          if (plVar9 == (long *)0x0) {
LAB_0083df7c:
            bVar4 = true;
            if (plVar28 == (long *)0x0) goto LAB_0083df48;
LAB_0083df84:
            if (plVar28[3] == plVar28[4]) {
              iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
              if (iVar8 == -1) {
                plVar28 = (long *)0x0;
              }
              if (bVar4 == (iVar8 == -1)) goto LAB_0083da08;
            }
            else if (bVar4 == false) goto LAB_0083da08;
          }
          else {
            if (plVar9[3] == plVar9[4]) {
              iVar8 = (**(code **)(*plVar9 + 0x48))();
              if (iVar8 == -1) {
                *param_1 = 0;
                goto LAB_0083df7c;
              }
              bVar4 = *param_1 == 0;
            }
            else {
              bVar4 = false;
            }
            if (plVar28 != (long *)0x0) goto LAB_0083df84;
LAB_0083df48:
            if (bVar4 != false) goto LAB_0083da08;
          }
          plVar9 = (long *)*param_1;
          if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
            uVar18 = (**(code **)(*plVar9 + 0x48))();
            uVar18 = uVar18 & 0xff;
            if ((uint)uVar18 >> 7 != 0) goto LAB_0083da08;
          }
          else {
            bVar7 = *(byte *)plVar9[3];
            uVar18 = (ulong)bVar7;
            if ((char)bVar7 < '\0') goto LAB_0083da08;
          }
                    /* catch() { ... } // from try @ 0083e048 with catch @ 0083dffc */
          if ((*(ulong *)(*(long *)(param_8 + 0x10) + uVar18 * 8) & 1) == 0) goto LAB_0083da08;
          plVar9 = (long *)*param_1;
          pbVar17 = (byte *)plVar9[3];
          if (pbVar17 == (byte *)plVar9[4]) {
            uVar12 = (**(code **)(*plVar9 + 0x50))();
          }
          else {
            plVar9[3] = (long)(pbVar17 + 1);
            uVar12 = (uint)*pbVar17;
          }
          FUN_0081bba8(&local_280,uVar12);
        } while( true );
      }
      goto LAB_0083e7ac;
    }
    if (bVar7 == 1) {
      if (uVar26 != 3) {
        plVar9 = (long *)*param_1;
        if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
          uVar18 = (**(code **)(*plVar9 + 0x48))();
          uVar18 = uVar18 & 0xff;
          if ((uint)uVar18 >> 7 != 0) goto LAB_0083ea6c;
        }
        else {
          bVar7 = *(byte *)plVar9[3];
          uVar18 = (ulong)bVar7;
          if ((char)bVar7 < '\0') goto LAB_0083ea6c;
        }
        if ((*(ulong *)(*(long *)(param_8 + 0x10) + uVar18 * 8) & 1) != 0) {
          plVar9 = (long *)*param_1;
          pbVar17 = (byte *)plVar9[3];
          if (pbVar17 == (byte *)plVar9[4]) {
            uVar12 = (**(code **)(*plVar9 + 0x50))();
          }
          else {
            plVar9[3] = (long)(pbVar17 + 1);
            uVar12 = (uint)*pbVar17;
          }
          FUN_0081bba8(&local_280,uVar12);
          goto LAB_0083df2c;
        }
        goto LAB_0083ea6c;
      }
      goto LAB_0083e7ac;
    }
  }
  else if (bVar7 == 2) {
    pbVar35 = pbVar14;
    if ((uVar26 < 2) || (puVar31 != (ulong *)0x0)) {
      bVar4 = (local_238 & 1) == 0;
      if (!bVar4) {
        pbVar35 = local_228;
      }
      if (uVar26 != 0) {
        bVar7 = abStack_1fd[uVar26];
        goto joined_r0x0083deb4;
      }
    }
    else {
      if (((param_5 >> 9 & 1) == 0) && (uVar26 != 2 || abStack_1fd[4] == '\0')) {
        puVar30 = (ulong *)0x0;
        goto LAB_0083da08;
      }
      bVar4 = (local_238 & 1) == 0;
      if (!bVar4) {
        pbVar35 = local_228;
      }
                    /* try { // try from 0083e044 to 0093e047 has its CatchHandler @ 0083e108 */
                    /* try { // try from 0083e048 to 0093e11f has its CatchHandler @ 0083dffc */
      bVar7 = abStack_1fd[uVar26];
joined_r0x0083deb4:
      if (bVar7 < 2) {
        uVar16 = (local_238 & 0xff) >> 1;
        if (!bVar4) {
          uVar16 = local_230;
        }
        pbVar33 = pbVar35;
        if (uVar16 != 0) {
          pbVar1 = pbVar35 + uVar16;
          pbVar32 = pbVar35;
          do {
            pbVar33 = pbVar32;
            if (((char)*pbVar32 < '\0') ||
               ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)*pbVar32 * 8) & 1) == 0)) break;
            uVar16 = uVar16 - 1;
            pbVar32 = pbVar32 + 1;
            pbVar33 = pbVar1;
          } while (uVar16 != 0);
        }
        sVar13 = (long)pbVar33 - (long)pbVar35;
        uVar16 = local_280 >> 1 & 0x7f;
        if ((local_280 & 1) != 0) {
          uVar16 = local_278;
        }
        if (sVar13 <= uVar16) {
          pvVar11 = (void *)((ulong)&local_280 | 1);
          if ((local_280 & 1) != 0) {
            pvVar11 = local_270;
          }
                    /* try { // try from 0083e240 to 0093e24f has its CatchHandler @ 0083e27c */
          iVar8 = memcmp((void *)((long)pvVar11 + (uVar16 - sVar13)),pbVar35,sVar13);
          if (iVar8 == 0) {
            pbVar35 = pbVar33;
          }
        }
      }
    }
                    /* try { // try from 0083e250 to 0093e2a7 has its CatchHandler @ 0083e1bc */
    uVar16 = (uVar18 & 0xff) >> 1;
    pbVar33 = pbVar14;
    if ((uVar18 & 1) != 0) {
      uVar16 = uVar20;
      pbVar33 = pbVar17;
    }
    if (pbVar35 != pbVar33 + uVar16) {
      do {
        plVar9 = (long *)*param_1;
        if (plVar9 == (long *)0x0) {
LAB_0083e2ec:
          bVar4 = true;
          if (plVar28 == (long *)0x0) goto LAB_0083e2b8;
LAB_0083e2f4:
          if (plVar28[3] == plVar28[4]) {
            iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
            if (iVar8 == -1) {
              plVar28 = (long *)0x0;
            }
            if (bVar4 == (iVar8 == -1)) break;
          }
          else if (bVar4 == false) break;
        }
        else {
          if (plVar9[3] == plVar9[4]) {
            iVar8 = (**(code **)(*plVar9 + 0x48))();
            if (iVar8 == -1) {
              *param_1 = 0;
              goto LAB_0083e2ec;
            }
            bVar4 = *param_1 == 0;
          }
          else {
            bVar4 = false;
          }
          if (plVar28 != (long *)0x0) goto LAB_0083e2f4;
LAB_0083e2b8:
          if (bVar4 != false) break;
        }
        plVar9 = (long *)*param_1;
        if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
          bVar7 = (**(code **)(*plVar9 + 0x48))();
          if (bVar7 != *pbVar35) break;
        }
        else if (*(byte *)plVar9[3] != *pbVar35) break;
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 1;
        }
        pbVar17 = pbVar14;
        if ((local_238 & 1) != 0) {
          pbVar17 = local_228;
        }
                    /* catch() { ... } // from try @ 0083e240 with catch @ 0083e27c */
        pbVar35 = pbVar35 + 1;
        uVar18 = local_238 >> 1 & 0x7f;
        if ((local_238 & 1) != 0) {
          uVar18 = local_230;
        }
      } while (pbVar35 != pbVar17 + uVar18);
    }
    if ((param_5 >> 9 & 1) != 0) {
      uVar18 = local_238 >> 1 & 0x7f;
      pbVar17 = pbVar14;
      if ((local_238 & 1) != 0) {
        uVar18 = local_230;
        pbVar17 = local_228;
      }
      if (pbVar35 != pbVar17 + uVar18) goto LAB_0083ea6c;
    }
  }
  else {
    if (bVar7 != 3) {
      if (bVar7 == 4) {
        uVar12 = 0;
LAB_0083dae0:
        plVar9 = (long *)*param_1;
        if (plVar9 == (long *)0x0) {
LAB_0083db30:
          bVar4 = true;
          if (plVar28 != (long *)0x0) goto LAB_0083db38;
LAB_0083dafc:
          if (bVar4 != false) goto LAB_0083de1c;
        }
        else {
          if (plVar9[3] == plVar9[4]) {
            iVar8 = (**(code **)(*plVar9 + 0x48))();
            if (iVar8 == -1) {
              *param_1 = 0;
              goto LAB_0083db30;
            }
            bVar4 = *param_1 == 0;
          }
          else {
            bVar4 = false;
          }
          if (plVar28 == (long *)0x0) goto LAB_0083dafc;
LAB_0083db38:
          if (plVar28[3] == plVar28[4]) {
            iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
            if (iVar8 == -1) {
              plVar28 = (long *)0x0;
            }
            if (bVar4 == (iVar8 == -1)) goto LAB_0083de1c;
          }
          else if (bVar4 == false) goto LAB_0083de1c;
        }
        plVar9 = (long *)*param_1;
        if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
          uVar18 = (**(code **)(*plVar9 + 0x48))();
          uVar18 = uVar18 & 0xff;
          if ((uint)uVar18 >> 7 == 0) goto LAB_0083dbb0;
LAB_0083dbbc:
          uVar20 = local_220 >> 1 & 0x7f;
          if ((local_220 & 1) != 0) {
            uVar20 = local_218;
          }
          if (((uVar20 == 0) || (uVar12 == 0)) || (uVar18 != local_204[0])) goto LAB_0083de1c;
          if (puVar29 == puVar25) {
            uVar20 = (long)puVar25 - (long)__ptr;
            uVar18 = 4;
            if (uVar20 != 0) {
              uVar18 = uVar20 * 2;
            }
            if (0x7ffffffffffffffe < uVar20) {
              uVar18 = 0xffffffffffffffff;
            }
            if (pcVar34 == FUN_0083d870) {
              __ptr = malloc(uVar18);
            }
            else {
              __ptr = realloc(__ptr,uVar18);
            }
            if (__ptr == (uint *)0x0) {
LAB_0083eb28:
              FUN_008255c4();
LAB_0083eb2c:
              FUN_008255c4();
              goto LAB_0083eb34;
            }
            puVar29 = (uint *)((long)__ptr + uVar20);
            pcVar34 = free;
            puVar25 = (uint *)((long)__ptr + (uVar18 & 0xfffffffffffffffc));
          }
          puVar23 = puVar29 + 1;
          *puVar29 = uVar12;
          uVar12 = 0;
          plVar9 = (long *)*param_1;
          lVar15 = plVar9[3];
          puVar29 = puVar23;
          uVar3 = 0;
          if (lVar15 == plVar9[4]) goto LAB_0083dd70;
LAB_0083dad8:
          plVar9[3] = lVar15 + 1;
        }
        else {
          bVar7 = *(byte *)plVar9[3];
          uVar18 = (ulong)bVar7;
          if ((char)bVar7 < '\0') goto LAB_0083dbbc;
LAB_0083dbb0:
          if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + uVar18 * 8) >> 6 & 1) == 0)
          goto LAB_0083dbbc;
          puVar19 = (undefined1 *)*param_10;
          if (puVar19 == local_290) {
            uVar20 = (long)local_290 - *param_9;
            if (uVar20 < 0x7fffffffffffffff) {
              uVar16 = uVar20 * 2;
              if (uVar16 < 2) {
                uVar16 = 1;
              }
              if ((code *)param_9[1] != FUN_0083d870) goto LAB_0083dc9c;
LAB_0083dd0c:
              pvVar11 = malloc(uVar16);
            }
            else {
              uVar16 = 0xffffffffffffffff;
              if ((code *)param_9[1] == FUN_0083d870) goto LAB_0083dd0c;
LAB_0083dc9c:
              pvVar11 = realloc((void *)*param_9,uVar16);
            }
            if (pvVar11 != (void *)0x0) {
              puVar19 = (undefined1 *)((long)pvVar11 + uVar20);
              *param_9 = (long)pvVar11;
              param_9[1] = (long)free;
              *param_10 = (long)puVar19;
              local_290 = (undefined1 *)(*param_9 + uVar16);
              goto LAB_0083dd50;
            }
            goto LAB_0083eb28;
          }
LAB_0083dd50:
          uVar12 = uVar12 + 1;
          *param_10 = (long)(puVar19 + 1);
          *puVar19 = (char)uVar18;
          plVar9 = (long *)*param_1;
          lVar15 = plVar9[3];
          puVar23 = puVar29;
          uVar3 = uVar12;
          if (lVar15 != plVar9[4]) goto LAB_0083dad8;
LAB_0083dd70:
          uVar12 = uVar3;
                    /* catch() { ... } // from try @ 0083de00 with catch @ 0083dd74 */
          (**(code **)(*plVar9 + 0x50))();
          puVar29 = puVar23;
        }
        goto LAB_0083dae0;
      }
      goto LAB_0083da08;
    }
    uVar20 = local_250 & 0xff;
    uVar18 = (ulong)((byte)local_250 >> 1);
                    /* try { // try from 0083ddf0 to 0093ddff has its CatchHandler @ 0083de2c */
    if ((local_250 & 1) != 0) {
      uVar18 = local_248;
    }
    if (uVar18 != 0) {
      plVar9 = (long *)*param_1;
                    /* try { // try from 0083de00 to 0093de57 has its CatchHandler @ 0083dd74 */
      if ((char *)plVar9[3] == (char *)plVar9[4]) {
        cVar5 = (**(code **)(*plVar9 + 0x48))();
        uVar20 = local_250 & 0xff;
      }
      else {
        cVar5 = *(char *)plVar9[3];
      }
      pcVar2 = (char *)((ulong)&local_250 | 1);
      if (((byte)local_250 & 1) != 0) {
        pcVar2 = local_240;
      }
      if (cVar5 == *pcVar2) {
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
          uVar20 = local_250 & 0xff;
          bVar7 = (byte)local_250;
        }
        else {
          plVar9[3] = plVar9[3] + 1;
          bVar7 = (byte)local_250;
        }
        uVar18 = uVar20 >> 1;
        if ((bVar7 & 1) != 0) {
          uVar18 = local_248;
        }
        *param_7 = 0;
        puVar30 = &local_250;
        if (uVar18 < 2) {
          puVar30 = puVar31;
        }
        goto LAB_0083da08;
      }
    }
    uVar16 = local_268 & 0xff;
                    /* catch() { ... } // from try @ 0083e044 with catch @ 0083e108 */
    uVar18 = (ulong)((byte)local_268 >> 1);
    if ((local_268 & 1) != 0) {
      uVar18 = local_260;
    }
    if (uVar18 != 0) {
      plVar9 = (long *)*param_1;
                    /* catch() { ... } // from try @ 0083e16c with catch @ 0083e120 */
      if ((char *)plVar9[3] == (char *)plVar9[4]) {
        cVar5 = (**(code **)(*plVar9 + 0x48))();
        uVar16 = local_268 & 0xff;
      }
      else {
        cVar5 = *(char *)plVar9[3];
      }
      pcVar2 = (char *)((ulong)&local_268 | 1);
      if (((byte)local_268 & 1) != 0) {
        pcVar2 = local_258;
      }
      if (cVar5 == *pcVar2) {
        plVar9 = (long *)*param_1;
                    /* try { // try from 0083e168 to 0093e16b has its CatchHandler @ 0083e1a4 */
                    /* try { // try from 0083e16c to 0093e1bb has its CatchHandler @ 0083e120 */
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
          uVar16 = local_268 & 0xff;
          bVar7 = (byte)local_268;
        }
        else {
          plVar9[3] = plVar9[3] + 1;
          bVar7 = (byte)local_268;
        }
        uVar18 = uVar16 >> 1;
        if ((bVar7 & 1) != 0) {
          uVar18 = local_260;
        }
        *param_7 = 1;
        puVar30 = &local_268;
        if (uVar18 < 2) {
          puVar30 = puVar31;
        }
        goto LAB_0083da08;
      }
      uVar20 = local_250 & 0xff;
    }
    uVar18 = uVar20 >> 1;
    if ((uVar20 & 1) != 0) {
      uVar18 = local_248;
    }
    uVar20 = uVar16 >> 1;
    if ((uVar16 & 1) != 0) {
      uVar20 = local_260;
    }
    if (uVar18 == 0) {
      if (uVar20 == 0) goto LAB_0083da08;
    }
    else {
                    /* catch() { ... } // from try @ 0083e168 with catch @ 0083e1a4 */
      if (uVar20 != 0) goto LAB_0083ea6c;
    }
                    /* catch() { ... } // from try @ 0083e250 with catch @ 0083e1bc */
    *param_7 = uVar18 != 0;
  }
LAB_0083da08:
  uVar26 = uVar26 + 1;
  plVar9 = plVar28;
  puVar31 = puVar30;
  if (uVar26 == 4) goto LAB_0083e7ac;
  goto LAB_0083da14;
LAB_0083de1c:
  if ((__ptr != puVar29) && (uVar12 != 0)) {
                    /* catch() { ... } // from try @ 0083ddf0 with catch @ 0083de2c */
    if (puVar29 == puVar25) {
      uVar18 = (long)puVar25 - (long)__ptr;
      sVar13 = 4;
      if (uVar18 != 0) {
        sVar13 = uVar18 * 2;
      }
      if (0x7ffffffffffffffe < uVar18) {
        sVar13 = 0xffffffffffffffff;
      }
      if (pcVar34 == FUN_0083d870) {
        __ptr = malloc(sVar13);
      }
      else {
        __ptr = realloc(__ptr,sVar13);
      }
      if (__ptr == (uint *)0x0) {
LAB_0083eb34:
        FUN_008255c4();
                    /* WARNING: Subroutine does not return */
        FUN_0031d628();
      }
      puVar29 = (uint *)((long)__ptr + uVar18);
      pcVar34 = free;
      puVar25 = (uint *)((long)__ptr + (sVar13 & 0xfffffffffffffffc));
    }
    *puVar29 = uVar12;
    puVar29 = puVar29 + 1;
  }
  if (local_284 < 1) {
LAB_0083d9f0:
    if (*param_10 == *param_9) goto LAB_0083ea6c;
    goto LAB_0083da08;
  }
  plVar9 = (long *)*param_1;
  if (plVar9 == (long *)0x0) {
LAB_0083e4b8:
    bVar4 = true;
  }
  else if (plVar9[3] == plVar9[4]) {
    iVar8 = (**(code **)(*plVar9 + 0x48))();
    if (iVar8 == -1) {
      *param_1 = 0;
      goto LAB_0083e4b8;
    }
    bVar4 = *param_1 == 0;
                    /* catch() { ... } // from try @ 0083e540 with catch @ 0083e4b0 */
  }
  else {
    bVar4 = false;
  }
  if (plVar28 == (long *)0x0) {
    if (bVar4 != false) goto LAB_0083ea6c;
    plVar9 = (long *)0x0;
    plVar28 = (long *)*param_1;
    pbVar17 = (byte *)plVar28[3];
    if (pbVar17 == (byte *)plVar28[4]) goto LAB_0083e4ec;
  }
  else {
    if (plVar28[3] == plVar28[4]) {
      iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
      plVar9 = (long *)0x0;
      if (iVar8 != -1) {
        plVar9 = plVar28;
      }
      if (bVar4 == (iVar8 == -1)) goto LAB_0083ea6c;
    }
    else {
      plVar9 = plVar28;
      if (bVar4 == false) goto LAB_0083ea6c;
    }
                    /* try { // try from 0083e530 to 0093e53f has its CatchHandler @ 0083e564 */
    plVar28 = (long *)*param_1;
    pbVar17 = (byte *)plVar28[3];
    if (pbVar17 == (byte *)plVar28[4]) {
LAB_0083e4ec:
      bVar7 = (**(code **)(*plVar28 + 0x48))();
      if (bVar7 != local_200[0]) goto LAB_0083ea6c;
      goto LAB_0083e550;
    }
  }
                    /* try { // try from 0083e540 to 0093e58f has its CatchHandler @ 0083e4b0 */
  if (*pbVar17 != local_200[0]) goto LAB_0083ea6c;
LAB_0083e550:
  plVar10 = (long *)*param_1;
  plVar28 = plVar9;
  if (plVar10[3] == plVar10[4]) {
    (**(code **)(*plVar10 + 0x50))();
  }
  else {
                    /* catch() { ... } // from try @ 0083e530 with catch @ 0083e564 */
    plVar10[3] = plVar10[3] + 1;
  }
joined_r0x0083e580:
  if (0 < local_284) {
    do {
      plVar9 = (long *)*param_1;
      if (plVar9 == (long *)0x0) {
LAB_0083e5ec:
        bVar4 = true;
        if (plVar28 == (long *)0x0) goto LAB_0083e5b4;
LAB_0083e5f4:
        if (plVar28[3] == plVar28[4]) {
          iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
          if (iVar8 == -1) {
            plVar28 = (long *)0x0;
          }
          if (bVar4 == (iVar8 == -1)) goto LAB_0083ea6c;
        }
        else if (bVar4 == false) goto LAB_0083ea6c;
      }
      else {
        if (plVar9[3] == plVar9[4]) {
          iVar8 = (**(code **)(*plVar9 + 0x48))();
          if (iVar8 == -1) {
            *param_1 = 0;
            goto LAB_0083e5ec;
          }
          bVar4 = *param_1 == 0;
        }
        else {
          bVar4 = false;
        }
        if (plVar28 != (long *)0x0) goto LAB_0083e5f4;
LAB_0083e5b4:
        if (bVar4 != false) goto LAB_0083ea6c;
        plVar28 = (long *)0x0;
      }
      plVar9 = (long *)*param_1;
      if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
        uVar18 = (**(code **)(*plVar9 + 0x48))();
        uVar18 = uVar18 & 0xff;
        if ((uint)uVar18 >> 7 != 0) goto LAB_0083ea6c;
      }
      else {
        bVar7 = *(byte *)plVar9[3];
        uVar18 = (ulong)bVar7;
        if ((char)bVar7 < '\0') goto LAB_0083ea6c;
      }
      if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + uVar18 * 8) >> 6 & 1) == 0)
      goto LAB_0083ea6c;
      puVar19 = (undefined1 *)*param_10;
      if (puVar19 == local_290) {
        uVar18 = (long)local_290 - *param_9;
        if (uVar18 < 0x7fffffffffffffff) {
          uVar20 = uVar18 * 2;
          if (uVar20 < 2) {
            uVar20 = 1;
          }
          if ((code *)param_9[1] != FUN_0083d870) goto LAB_0083e6dc;
LAB_0083e708:
          pvVar11 = malloc(uVar20);
        }
        else {
          uVar20 = 0xffffffffffffffff;
          if ((code *)param_9[1] == FUN_0083d870) goto LAB_0083e708;
LAB_0083e6dc:
          pvVar11 = realloc((void *)*param_9,uVar20);
        }
        if (pvVar11 == (void *)0x0) goto LAB_0083eb2c;
        puVar19 = (undefined1 *)((long)pvVar11 + uVar18);
        *param_9 = (long)pvVar11;
        param_9[1] = (long)free;
        *param_10 = (long)puVar19;
        local_290 = (undefined1 *)(*param_9 + uVar20);
        plVar9 = (long *)*param_1;
        puVar21 = (undefined1 *)plVar9[3];
        if (puVar21 == (undefined1 *)plVar9[4]) goto LAB_0083e754;
LAB_0083e694:
        uVar6 = *puVar21;
      }
      else {
        plVar9 = (long *)*param_1;
        puVar21 = (undefined1 *)plVar9[3];
        if (puVar21 != (undefined1 *)plVar9[4]) goto LAB_0083e694;
LAB_0083e754:
        uVar6 = (**(code **)(*plVar9 + 0x48))();
        puVar19 = (undefined1 *)*param_10;
      }
      *param_10 = (long)(puVar19 + 1);
      *puVar19 = uVar6;
      plVar9 = (long *)*param_1;
      local_284 = local_284 + -1;
      if (plVar9[3] == plVar9[4]) goto code_r0x0083e790;
      plVar9[3] = plVar9[3] + 1;
      if (local_284 < 1) break;
    } while( true );
  }
  goto LAB_0083d9f0;
code_r0x0083e790:
  (**(code **)(*plVar9 + 0x50))();
  goto joined_r0x0083e580;
LAB_0083e7ac:
  if (puVar31 != (ulong *)0x0) {
                    /* catch() { ... } // from try @ 0083e840 with catch @ 0083e7b0 */
    uVar26 = (ulong)(byte)((byte)*puVar31 >> 1);
    if (((byte)*puVar31 & 1) != 0) {
      uVar26 = puVar31[1];
    }
    if (1 < uVar26) {
      uVar26 = 2;
      uVar18 = 1;
      do {
        uVar20 = uVar26;
        plVar9 = (long *)*param_1;
        if (plVar9 == (long *)0x0) {
LAB_0083e858:
          bVar4 = true;
          if (plVar28 == (long *)0x0) goto LAB_0083e820;
LAB_0083e860:
                    /* catch() { ... } // from try @ 0083e830 with catch @ 0083e864 */
          if (plVar28[3] == plVar28[4]) {
            iVar8 = (**(code **)(*plVar28 + 0x48))(plVar28);
            if (iVar8 == -1) {
              plVar28 = (long *)0x0;
            }
            if (bVar4 == (iVar8 == -1)) goto LAB_0083ea6c;
          }
          else if (bVar4 == false) goto LAB_0083ea6c;
        }
        else {
          if (plVar9[3] == plVar9[4]) {
                    /* try { // try from 0083e830 to 0093e83f has its CatchHandler @ 0083e864 */
            iVar8 = (**(code **)(*plVar9 + 0x48))();
            if (iVar8 == -1) {
              *param_1 = 0;
              goto LAB_0083e858;
            }
                    /* try { // try from 0083e840 to 0093e88f has its CatchHandler @ 0083e7b0 */
            bVar4 = *param_1 == 0;
          }
          else {
            bVar4 = false;
          }
          if (plVar28 != (long *)0x0) goto LAB_0083e860;
LAB_0083e820:
          if (bVar4 != false) goto LAB_0083ea6c;
          plVar28 = (long *)0x0;
        }
        plVar9 = (long *)*param_1;
        if ((byte *)plVar9[3] == (byte *)plVar9[4]) {
          bVar7 = (**(code **)(*plVar9 + 0x48))();
          if ((*puVar31 & 1) == 0) goto LAB_0083e8e8;
LAB_0083e8bc:
          if (bVar7 != *(byte *)(puVar31[2] + uVar18)) goto LAB_0083ea6c;
        }
        else {
          bVar7 = *(byte *)plVar9[3];
          if ((*puVar31 & 1) != 0) goto LAB_0083e8bc;
LAB_0083e8e8:
          if (bVar7 != *(byte *)((long)puVar31 + uVar18 + 1)) goto LAB_0083ea6c;
        }
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 1;
        }
        uVar16 = (ulong)(byte)((byte)*puVar31 >> 1);
        if (((byte)*puVar31 & 1) != 0) {
          uVar16 = puVar31[1];
        }
        uVar26 = (ulong)((int)uVar20 + 1);
        uVar18 = uVar20;
      } while (uVar20 < uVar16);
    }
  }
  if (__ptr == puVar29) {
    uVar27 = 1;
    __ptr = puVar29;
  }
  else {
    uVar27 = 1;
    uVar26 = (ulong)((byte)local_220 >> 1);
    if ((local_220 & 1) != 0) {
      uVar26 = local_218;
    }
    if ((4 < (long)puVar29 - (long)__ptr) && (uVar26 != 0)) {
      puVar29 = puVar29 + -1;
      puVar23 = puVar29;
      puVar25 = __ptr;
      if (__ptr < puVar29) {
        do {
          puVar22 = puVar25 + 1;
          uVar12 = *puVar25;
          *puVar25 = *puVar23;
          puVar24 = puVar23 + -1;
          *puVar23 = uVar12;
          puVar23 = puVar24;
          puVar25 = puVar22;
        } while (puVar22 < puVar24);
        pbVar17 = (byte *)((ulong)&local_220 | 1);
        if ((local_220 & 1) != 0) {
          pbVar17 = local_210;
        }
        pbVar14 = pbVar17;
        if (__ptr < puVar29) {
          puVar25 = __ptr;
          uVar26 = (ulong)((byte)local_220 >> 1);
          if ((local_220 & 1) != 0) {
            uVar26 = local_218;
          }
          do {
            bVar7 = *pbVar14;
            if (((bVar7 != 0) && (bVar7 != 0xff)) && (*puVar25 != (uint)bVar7)) goto LAB_0083ea6c;
            puVar25 = puVar25 + 1;
            if (1 < (long)(pbVar17 + (uVar26 - (long)pbVar14))) {
              pbVar14 = pbVar14 + 1;
            }
          } while (puVar25 < puVar29);
        }
      }
      else {
        pbVar14 = (byte *)((ulong)&local_220 | 1);
        if ((local_220 & 1) != 0) {
          pbVar14 = local_210;
        }
      }
      bVar7 = *pbVar14;
      uVar27 = 1;
      if (((bVar7 != 0) && (bVar7 != 0xff)) && ((uint)bVar7 <= *puVar29 - 1)) {
LAB_0083ea6c:
        uVar27 = 0;
        *param_6 = *param_6 | 4;
      }
    }
  }
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  if ((local_268 & 1) != 0) {
    free(local_258);
  }
  if ((local_250 & 1) != 0) {
    free(local_240);
  }
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  if ((local_220 & 1) != 0) {
    free(local_210);
  }
  if (__ptr == (uint *)0x0) {
    return uVar27;
  }
  (*pcVar34)(__ptr);
  return uVar27;
}


/* ELF VA 0x0073ec2c | FUN_0083ec2c */

long * FUN_0083ec2c(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,byte *param_7)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  long *plVar9;
  long local_100;
  long local_f8;
  byte *local_f0;
  code *local_e8;
  byte local_dc [100];
  long *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  undefined8 **local_48;
  
  local_f0 = local_dc;
  local_e8 = FUN_0083d870;
  local_78 = param_2;
  FUN_00829664(&local_100,param_5);
  local_70 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_48 = &local_70;
    local_68 = &local_48;
    FUN_00822e90(&DAT_00995108,&local_68,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_100 + 0x18) - *(long *)(local_100 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar9 = *(long **)(*(long *)(local_100 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  local_48 = (undefined8 **)((ulong)local_48 & 0xffffffffffffff00);
  uVar5 = FUN_0083d878(&local_78,param_3,param_4 & 1,&local_100,*(undefined4 *)(param_5 + 8),param_6
                       ,&local_48,plVar9,&local_f0,&local_f8,&local_78);
  if ((uVar5 & 1) != 0) {
    if ((*param_7 & 1) == 0) {
      param_7[0] = 0;
      param_7[1] = 0;
    }
    else {
      **(undefined1 **)(param_7 + 0x10) = 0;
      param_7[8] = 0;
      param_7[9] = 0;
      param_7[10] = 0;
      param_7[0xb] = 0;
      param_7[0xc] = 0;
      param_7[0xd] = 0;
      param_7[0xe] = 0;
      param_7[0xf] = 0;
    }
    if ((char)local_48 != '\0') {
      uVar3 = (**(code **)(*plVar9 + 0x38))(plVar9,0x2d);
      FUN_0081bba8(param_7,uVar3);
    }
    bVar2 = (**(code **)(*plVar9 + 0x38))(plVar9,0x30);
    pbVar8 = (byte *)(local_f8 + -1);
    pbVar7 = local_f0;
    pbVar6 = local_f0;
    if (local_f0 < pbVar8) {
      do {
        pbVar7 = pbVar6;
        if (*pbVar6 != bVar2) break;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar8;
      } while (pbVar6 != pbVar8);
    }
    FUN_0083eeec(param_7,pbVar7);
  }
  if (local_78 == (long *)0x0) {
LAB_0083ee0c:
    bVar1 = true;
    if (param_3 != (long *)0x0) goto LAB_0083ee14;
LAB_0083ee00:
    if (bVar1 == false) goto LAB_0083ee30;
  }
  else {
    if (local_78[3] == local_78[4]) {
      iVar4 = (**(code **)(*local_78 + 0x48))();
      if (iVar4 == -1) {
        local_78 = (long *)0x0;
        goto LAB_0083ee0c;
      }
      bVar1 = local_78 == (long *)0x0;
    }
    else {
      bVar1 = false;
    }
    if (param_3 == (long *)0x0) goto LAB_0083ee00;
LAB_0083ee14:
    if (param_3[3] == param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
      if (bVar1 != (iVar4 == -1)) goto LAB_0083ee30;
    }
    else if (bVar1 != false) goto LAB_0083ee30;
  }
  *param_6 = *param_6 | 2;
LAB_0083ee30:
  plVar9 = local_78;
  FUN_00845f84(&local_100);
  pbVar6 = local_f0;
  local_f0 = (byte *)0x0;
  if (pbVar6 != (byte *)0x0) {
    (*local_e8)();
  }
  return plVar9;
}


/* ELF VA 0x0073eeec | FUN_0083eeec */

ulong * FUN_0083eeec(ulong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  ulong __n_00;
  undefined8 *puVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_78;
  ulong local_70;
  void *local_68;
  
  uVar11 = *param_1;
  sVar1 = param_1[1];
  bVar2 = (byte)*param_1;
  bVar4 = (bVar2 & 1) != 0;
  __n = (ulong)(bVar2 >> 1);
  if (bVar4) {
    __n = sVar1;
  }
  uVar8 = 0x16;
  if (bVar4) {
    uVar8 = (uVar11 & 0xfffffffffffffffe) - 1;
  }
  __n_00 = (long)param_3 - (long)param_2;
  if (__n_00 == 0) {
    return param_1;
  }
  puVar6 = (undefined1 *)param_1[2];
  if ((uVar11 & 1) == 0) {
    sVar1 = uVar11 >> 1 & 0x7f;
    puVar6 = (undefined1 *)((long)param_1 + 1);
  }
  if ((puVar6 <= param_2) && (param_2 < puVar6 + sVar1 + 1)) {
    if (0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_78);
    }
    if (__n_00 < 0x17) {
      pvVar12 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n_00 << 1));
    }
    else {
      pvVar12 = (void *)FUN_0086ab34((__n_00 | 0xf) + 1);
      local_78 = (__n_00 | 0xf) + 2;
      local_70 = __n_00;
      local_68 = pvVar12;
    }
    memcpy(pvVar12,param_2,__n_00);
    *(undefined1 *)((long)pvVar12 + __n_00) = 0;
    uVar11 = local_78 >> 1 & 0x7f;
    pvVar12 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      uVar11 = local_70;
      pvVar12 = local_68;
    }
    FUN_0081b7f0(param_1,pvVar12,uVar11);
    if ((local_78 & 1) == 0) {
      return param_1;
    }
    free(local_68);
    return param_1;
  }
  if (uVar8 - __n < __n_00) {
    uVar11 = __n + __n_00;
    if (-uVar8 - 0x11 < uVar11 - uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    if (uVar8 < 0x7fffffffffffffe7) {
      if (uVar11 <= uVar8 * 2) {
        uVar11 = uVar8 * 2;
      }
      uVar8 = 0x17;
      if (0x16 < uVar11) {
        uVar8 = (uVar11 | 0xf) + 1;
      }
      puVar5 = (undefined1 *)FUN_0086ab34(uVar8);
    }
    else {
      uVar8 = 0xffffffffffffffef;
      puVar5 = (undefined1 *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (__n != 0) {
      memmove(puVar5,puVar6,__n);
    }
    if ((bVar2 & 1) != 0) {
      free(puVar6);
    }
    param_1[1] = __n;
    param_1[2] = (ulong)puVar5;
    *param_1 = uVar8 | 1;
  }
  else {
    puVar5 = (undefined1 *)((long)param_1 + 1);
    if ((uVar11 & 1) != 0) {
      puVar5 = (undefined1 *)param_1[2];
    }
  }
  puVar6 = puVar5 + __n;
  if ((0x1f < __n_00) && ((undefined1 *)0x1f < puVar5 + (__n - (long)param_2))) {
    uVar8 = __n_00 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)(puVar5 + __n + 0x10);
    puVar10 = (undefined8 *)(param_2 + 0x10);
    param_2 = param_2 + uVar8;
    puVar6 = puVar6 + uVar8;
    uVar11 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar13 = puVar10[-2];
      uVar15 = puVar10[1];
      uVar14 = *puVar10;
      uVar11 = uVar11 - 0x20;
      puVar10 = puVar10 + 4;
      puVar9[-1] = *puVar3;
      puVar9[-2] = uVar13;
      puVar9[1] = uVar15;
      *puVar9 = uVar14;
      puVar9 = puVar9 + 4;
    } while (uVar11 != 0);
    if (__n_00 == uVar8) goto LAB_0083f140;
  }
  do {
    puVar7 = param_2 + 1;
    puVar5 = puVar6 + 1;
    *puVar6 = *param_2;
    puVar6 = puVar5;
    param_2 = puVar7;
  } while (puVar7 != param_3);
LAB_0083f140:
  *puVar6 = 0;
  if ((*param_1 & 1) == 0) {
    *(char *)param_1 = (char)((int)(__n + __n_00) << 1);
  }
  else {
    param_1[1] = __n + __n_00;
  }
                    /* catch() { ... } // from try @ 0083f210 with catch @ 0083f180 */
  return param_1;
}


/* ELF VA 0x0073f1b4 | FUN_0083f1b4 */

void FUN_0083f1b4(ulong param_1,long *param_2,undefined4 *param_3,undefined1 *param_4,
                 undefined1 *param_5,byte *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  long lVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 ***local_48;
  
  lVar5 = *param_2;
  if ((param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 0083f200 with catch @ 0083f234 */
    puVar7 = &DAT_00994f18;
    local_68 = &DAT_00994f18;
    if (DAT_00994f18 == -1) goto LAB_0083f270;
    puVar4 = &DAT_00994f18;
  }
  else {
                    /* try { // try from 0083f200 to 0093f20f has its CatchHandler @ 0083f234 */
    puVar7 = &DAT_00994f28;
    local_68 = &DAT_00994f28;
                    /* try { // try from 0083f210 to 0093f25f has its CatchHandler @ 0083f180 */
    if (DAT_00994f28 == -1) goto LAB_0083f270;
    puVar4 = &DAT_00994f28;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  FUN_00822e90(puVar4,&local_48,FUN_0084bfe0);
LAB_0083f270:
  lVar1 = *(long *)(lVar5 + 0x10);
  if (((long)*(int *)(puVar7 + 1) - 1U < (ulong)(*(long *)(lVar5 + 0x18) - lVar1 >> 3)) &&
     (plVar6 = *(long **)(lVar1 + ((long)*(int *)(puVar7 + 1) - 1U) * 8), plVar6 != (long *)0x0)) {
    uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6);
    *param_3 = uVar3;
    (**(code **)(*plVar6 + 0x40))(&local_80,plVar6);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 8) = uStack_78;
    *(undefined8 ***)param_9 = local_80;
    *(undefined8 *)(param_9 + 0x10) = local_70;
    (**(code **)(*plVar6 + 0x38))(&local_80,plVar6);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_78;
    *(undefined8 ***)param_8 = local_80;
    *(undefined8 *)(param_8 + 0x10) = local_70;
    uVar2 = (**(code **)(*plVar6 + 0x18))(plVar6);
    *param_4 = uVar2;
    uVar2 = (**(code **)(*plVar6 + 0x20))(plVar6);
    *param_5 = uVar2;
    (**(code **)(*plVar6 + 0x28))(&local_80,plVar6);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 *)(param_6 + 8) = uStack_78;
    *(undefined8 ***)param_6 = local_80;
    *(undefined8 *)(param_6 + 0x10) = local_70;
    (**(code **)(*plVar6 + 0x30))(&local_80,plVar6);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_78;
    *(undefined8 ***)param_7 = local_80;
    *(undefined8 *)(param_7 + 0x10) = local_70;
    uVar3 = (**(code **)(*plVar6 + 0x48))(plVar6);
    *param_10 = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x0073f3dc | FUN_0083f3dc */

long * FUN_0083f3dc(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,undefined8 param_7)

{
  wchar_t *pwVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined7 **__ptr;
  wchar_t *pwVar5;
  undefined8 uVar6;
  wchar_t *pwVar7;
  long *plVar8;
  undefined7 **ppuVar9;
  undefined7 **ppuVar10;
  undefined7 *local_2b8 [13];
  undefined7 **local_250 [5];
  undefined7 local_228;
  undefined4 uStack_221;
  char local_21c [4];
  long local_218;
  wchar_t *local_210;
  wchar_t *local_208;
  code *local_200;
  wchar_t awStack_1f8 [100];
  long *local_68;
  
  local_208 = awStack_1f8;
  local_200 = FUN_0083d870;
  local_68 = param_2;
  FUN_00829664(&local_218,param_5);
  local_228 = 0x9950f8;
  uStack_221 = uStack_221 & 0xffffff00;
  if (DAT_009950f8 != -1) {
    local_2b8[0] = &local_228;
    local_250[0] = local_2b8;
    FUN_00822e90(&DAT_009950f8,local_250,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_218 + 0x18) - *(long *)(local_218 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar8 = *(long **)(*(long *)(local_218 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar8 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  local_21c[0] = '\0';
  uVar4 = FUN_0083f724(&local_68,param_3,param_4 & 1,&local_218,*(undefined4 *)(param_5 + 8),param_6
                       ,local_21c,plVar8,&local_208,&local_210,&local_68);
  if ((uVar4 & 1) != 0) {
    local_228 = 0x36353433323130;
    uStack_221 = 0x393837;
    (**(code **)(*plVar8 + 0x60))(plVar8,&local_228,(long)&uStack_221 + 3,local_250);
    pwVar7 = local_208;
    pwVar1 = local_210;
    if ((long)local_210 - (long)local_208 < 0x189) {
      __ptr = (undefined7 **)0x0;
      ppuVar10 = local_2b8;
    }
    else {
      __ptr = malloc(((ulong)((long)local_210 - (long)local_208) >> 2) + 2);
      ppuVar10 = __ptr;
      if (__ptr == (undefined7 **)0x0) goto LAB_0083f6c0;
    }
    ppuVar9 = ppuVar10;
    if (local_21c[0] != '\0') {
      ppuVar9 = (undefined7 **)((long)ppuVar10 + 1);
      *(undefined1 *)ppuVar10 = 0x2d;
    }
    if (pwVar7 < pwVar1) {
      ppuVar10 = ppuVar9;
      do {
        pwVar5 = wmemchr((wchar_t *)local_250,*pwVar7,10);
        pwVar1 = (wchar_t *)&local_228;
        if (pwVar5 != (wchar_t *)0x0) {
          pwVar1 = pwVar5;
        }
        bVar2 = pwVar7 + 1 < local_210;
        ppuVar9 = (undefined7 **)((long)ppuVar10 + 1);
        *(undefined1 *)ppuVar10 =
             *(undefined1 *)((long)&local_228 + ((long)pwVar1 - (long)local_250 >> 2));
        pwVar7 = pwVar7 + 1;
        ppuVar10 = ppuVar9;
      } while (bVar2);
    }
    *(undefined1 *)ppuVar9 = 0;
    iVar3 = sscanf((char *)local_2b8,"%Lf",param_7);
    if (iVar3 != 1) {
      FUN_0082586c("money_get error");
LAB_0083f6c0:
      uVar6 = FUN_008255c4();
      FUN_00845f84(&local_218);
      pwVar1 = local_208;
      local_208 = (wchar_t *)0x0;
      if (pwVar1 != (wchar_t *)0x0) {
        (*local_200)();
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar6);
    }
    if (__ptr != (undefined7 **)0x0) {
      free(__ptr);
    }
  }
  if (local_68 == (long *)0x0) {
LAB_0083f620:
    bVar2 = true;
    if (param_3 == (long *)0x0) goto LAB_0083f614;
LAB_0083f628:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
    if (bVar2 != (iVar3 == -1)) goto LAB_0083f668;
  }
  else {
    if ((int *)local_68[3] == (int *)local_68[4]) {
      iVar3 = (**(code **)(*local_68 + 0x48))();
    }
    else {
      iVar3 = *(int *)local_68[3];
    }
    if (iVar3 == -1) {
      local_68 = (long *)0x0;
      goto LAB_0083f620;
    }
    bVar2 = local_68 == (long *)0x0;
    if (param_3 != (long *)0x0) goto LAB_0083f628;
LAB_0083f614:
    if (!bVar2) goto LAB_0083f668;
  }
  *param_6 = *param_6 | 2;
LAB_0083f668:
  plVar8 = local_68;
  FUN_00845f84(&local_218);
  pwVar1 = local_208;
  local_208 = (wchar_t *)0x0;
  if (pwVar1 != (wchar_t *)0x0) {
    (*local_200)();
  }
  return plVar8;
}


/* ELF VA 0x0073f724 | FUN_0083f724 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0083f724(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,uint *param_6,
            undefined1 *param_7,long *param_8,long *param_9,long *param_10,int *param_11)

{
  byte *pbVar1;
  size_t __size;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  uint *__ptr;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  int *piVar14;
  int *piVar15;
  ulong uVar16;
  ulong *puVar17;
  int *piVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  ulong uVar25;
  long *plVar26;
  byte bVar27;
  code *pcVar28;
  uint *puVar29;
  int *piVar30;
  ulong uVar31;
  ulong *local_2c0;
  uint *local_2a8;
  int *local_298;
  int local_284;
  ulong local_280;
  ulong local_278;
  void *local_270;
  ulong local_268;
  ulong local_260;
  int *local_258;
  ulong local_250;
  ulong local_248;
  int *local_240;
  ulong local_238;
  ulong local_230;
  int *local_228;
  ulong local_220;
  ulong local_218;
  byte *local_210;
  int local_204;
  undefined4 local_200;
  byte local_1fc [4];
  uint local_1f8 [100];
  uint auStack_68 [2];
  
  plVar9 = (long *)*param_1;
  if (plVar9 == (long *)0x0) {
LAB_0083f7bc:
    bVar4 = true;
    if (param_2 == (long *)0x0) goto LAB_0083f798;
LAB_0083f7c4:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
      uVar5 = iVar8 == -1;
      plVar9 = (long *)0x0;
      if (!(bool)uVar5) {
        plVar9 = param_2;
      }
    }
    else {
      uVar5 = *(int *)param_2[3] == -1;
      plVar9 = (long *)0x0;
      if (!(bool)uVar5) {
        plVar9 = param_2;
      }
    }
    if (bVar4 == (bool)uVar5) goto LAB_00840808;
  }
  else {
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
      iVar8 = (**(code **)(*plVar9 + 0x48))();
    }
    else {
      iVar8 = *(int *)plVar9[3];
    }
    if (iVar8 == -1) {
      *param_1 = 0;
      goto LAB_0083f7bc;
    }
    bVar4 = *param_1 == 0;
    if (param_2 != (long *)0x0) goto LAB_0083f7c4;
LAB_0083f798:
    if (bVar4) {
LAB_00840808:
      *param_6 = *param_6 | 4;
      return 0;
    }
    plVar9 = (long *)0x0;
  }
  local_220 = 0;
  local_218 = 0;
  local_210 = (byte *)0x0;
  local_238 = 0;
  local_230 = 0;
  local_228 = (int *)0x0;
  local_250 = 0;
  local_248 = 0;
  local_240 = (int *)0x0;
  local_268 = 0;
  local_260 = 0;
  local_258 = (int *)0x0;
  local_280 = 0;
  local_278 = 0;
  local_270 = (void *)0x0;
  FUN_00841150(param_3 & 1,param_4,local_1fc,&local_200,&local_204,&local_220,&local_238,&local_250,
               &local_268,&local_284);
  __ptr = local_1f8;
  local_2a8 = auStack_68;
  local_298 = param_11;
  piVar15 = (int *)((ulong)&local_238 | 4);
  local_2c0 = (ulong *)0x0;
  uVar25 = 0;
  puVar29 = local_1f8;
  *param_10 = *param_9;
  pcVar28 = FUN_0083d870;
LAB_0083f8cc:
  plVar10 = (long *)*param_1;
  plVar26 = plVar9;
  if (plVar10 == (long *)0x0) {
LAB_0083f918:
    bVar4 = true;
    if (plVar9 == (long *)0x0) goto LAB_0083f90c;
LAB_0083f920:
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
      iVar8 = (**(code **)(*plVar9 + 0x48))(plVar9);
    }
    else {
      iVar8 = *(int *)plVar9[3];
    }
                    /* try { // try from 0083f944 to 0093f953 has its CatchHandler @ 0083f978 */
    plVar26 = (long *)0x0;
    if (iVar8 != -1) {
      plVar26 = plVar9;
    }
                    /* try { // try from 0083f954 to 0093f9a3 has its CatchHandler @ 0083f8c4 */
    if (bVar4 == (iVar8 == -1)) goto LAB_00840680;
  }
  else {
    if ((int *)plVar10[3] == (int *)plVar10[4]) {
      iVar8 = (**(code **)(*plVar10 + 0x48))();
    }
    else {
      iVar8 = *(int *)plVar10[3];
    }
    if (iVar8 == -1) {
      *param_1 = 0;
      goto LAB_0083f918;
    }
    bVar4 = *param_1 == 0;
    if (plVar9 != (long *)0x0) goto LAB_0083f920;
LAB_0083f90c:
    if (bVar4) goto LAB_00840680;
  }
  bVar27 = local_1fc[uVar25];
  puVar17 = local_2c0;
  if (bVar27 < 2) {
    if (bVar27 == 0) {
      if (uVar25 != 3) {
LAB_0083fd84:
        do {
          plVar9 = (long *)*param_1;
          if (plVar9 == (long *)0x0) {
LAB_0083fdd0:
            bVar6 = true;
            bVar4 = true;
            if (plVar26 == (long *)0x0) goto LAB_0083fdc4;
LAB_0083fdd8:
            if ((int *)plVar26[3] == (int *)plVar26[4]) {
              iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
            }
            else {
              iVar8 = *(int *)plVar26[3];
            }
            if (iVar8 == -1) {
              plVar26 = (long *)0x0;
            }
            if (bVar6 == (iVar8 == -1)) goto LAB_0083f8c0;
          }
          else {
            if ((int *)plVar9[3] == (int *)plVar9[4]) {
              iVar8 = (**(code **)(*plVar9 + 0x48))();
            }
            else {
              iVar8 = *(int *)plVar9[3];
            }
            if (iVar8 == -1) {
              *param_1 = 0;
              goto LAB_0083fdd0;
            }
            bVar6 = *param_1 == 0;
            bVar4 = bVar6;
            if (plVar26 != (long *)0x0) goto LAB_0083fdd8;
LAB_0083fdc4:
            if (bVar4) goto LAB_0083f8c0;
          }
          plVar9 = (long *)*param_1;
          if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
            uVar7 = (**(code **)(*plVar9 + 0x48))();
          }
          else {
            uVar7 = *(undefined4 *)plVar9[3];
          }
          uVar11 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
          if ((uVar11 & 1) == 0) goto LAB_0083f8c0;
          plVar9 = (long *)*param_1;
          puVar2 = (undefined4 *)plVar9[3];
          if (puVar2 == (undefined4 *)plVar9[4]) {
            uVar7 = (**(code **)(*plVar9 + 0x50))();
          }
          else {
            uVar7 = *puVar2;
            plVar9[3] = (long)(puVar2 + 1);
          }
          FUN_008269b8(&local_280,uVar7);
        } while( true );
      }
      goto LAB_00840680;
    }
    if (bVar27 == 1) {
      if (uVar25 != 3) {
        plVar9 = (long *)*param_1;
        if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
          uVar7 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          uVar7 = *(undefined4 *)plVar9[3];
        }
        uVar11 = (**(code **)(*param_8 + 0x18))(param_8,1,uVar7);
        if ((uVar11 & 1) != 0) {
          plVar9 = (long *)*param_1;
          puVar2 = (undefined4 *)plVar9[3];
          if (puVar2 == (undefined4 *)plVar9[4]) {
            uVar7 = (**(code **)(*plVar9 + 0x50))();
          }
          else {
            uVar7 = *puVar2;
            plVar9[3] = (long)(puVar2 + 1);
          }
          FUN_008269b8(&local_280,uVar7);
          goto LAB_0083fd84;
        }
        goto LAB_00840938;
      }
      goto LAB_00840680;
    }
  }
  else if (bVar27 == 2) {
    piVar14 = local_228;
    if ((uVar25 < 2) || (local_2c0 != (ulong *)0x0)) {
      uVar11 = local_238 & 0xff;
      bVar27 = (byte)local_238 & 1;
      piVar18 = piVar15;
      if ((local_238 & 1) != 0) {
        piVar18 = local_228;
      }
      if (uVar25 == 0) goto LAB_008400e4;
      bVar27 = (byte)local_238 & 1;
      piVar30 = piVar18;
      if (local_1fc[uVar25 - 1] < 2) goto LAB_0083feac;
LAB_008400dc:
      piVar18 = piVar30;
    }
    else {
      if (((param_5 >> 9 & 1) == 0) && (uVar25 != 2 || local_1fc[3] == '\0')) {
        local_2c0 = (ulong *)0x0;
        puVar17 = local_2c0;
        goto LAB_0083f8c0;
      }
      uVar11 = local_238 & 0xff;
      piVar30 = piVar15;
      if ((local_238 & 1) != 0) {
        piVar30 = local_228;
      }
      bVar27 = (byte)local_238 & 1;
      if (1 < local_1fc[uVar25 - 1]) goto LAB_008400dc;
LAB_0083feac:
      bVar27 = (byte)local_238 & 1;
      uVar11 = local_238 & 0xff;
      uVar31 = uVar11 >> 1;
      piVar14 = piVar15;
      if ((local_238 & 1) != 0) {
        uVar31 = local_230;
        piVar14 = local_228;
      }
      if (piVar30 != piVar14 + uVar31) {
        do {
          uVar31 = (**(code **)(*param_8 + 0x18))(param_8,1,*piVar30);
          uVar11 = local_238 & 0xff;
          if ((uVar31 & 1) == 0) {
            bVar27 = (byte)local_238 & 1;
            break;
          }
          bVar27 = (byte)local_238 & 1;
          piVar30 = piVar30 + 1;
          uVar31 = (ulong)((byte)local_238 >> 1);
          piVar14 = piVar15;
          if ((local_238 & 1) != 0) {
            uVar31 = local_230;
            piVar14 = local_228;
          }
        } while (piVar30 != piVar14 + uVar31);
      }
      piVar14 = local_228;
      piVar18 = piVar15;
      if (bVar27 != 0) {
        piVar18 = local_228;
      }
      uVar16 = (long)piVar30 - (long)piVar18 >> 2;
      uVar31 = local_280 >> 1 & 0x7f;
      if ((local_280 & 1) != 0) {
        uVar31 = local_278;
      }
      if (uVar16 <= uVar31) {
        pvVar12 = (void *)((ulong)&local_280 | 4);
        if ((local_280 & 1) != 0) {
          pvVar12 = local_270;
        }
        iVar8 = memcmp((void *)((long)pvVar12 + uVar16 * -4 + uVar31 * 4),piVar18,uVar16 * 4);
        if (iVar8 == 0) goto LAB_008400dc;
      }
    }
LAB_008400e4:
    uVar11 = uVar11 >> 1;
    piVar30 = piVar15;
    if (bVar27 != 0) {
      uVar11 = local_230;
      piVar30 = piVar14;
    }
    if (piVar18 != piVar30 + uVar11) {
      do {
        plVar9 = (long *)*param_1;
        if (plVar9 == (long *)0x0) {
LAB_00840188:
          bVar6 = true;
          bVar4 = true;
          if (plVar26 == (long *)0x0) goto LAB_0084017c;
LAB_00840190:
                    /* try { // try from 00840190 to 0094019f has its CatchHandler @ 008401c4 */
          if ((int *)plVar26[3] == (int *)plVar26[4]) {
            iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
          }
          else {
            iVar8 = *(int *)plVar26[3];
                    /* try { // try from 008401a0 to 009401ef has its CatchHandler @ 0084010c */
          }
          if (iVar8 == -1) {
            plVar26 = (long *)0x0;
          }
                    /* catch() { ... } // from try @ 00840190 with catch @ 008401c4 */
          if (bVar6 == (iVar8 == -1)) break;
        }
        else {
          if ((int *)plVar9[3] == (int *)plVar9[4]) {
            iVar8 = (**(code **)(*plVar9 + 0x48))();
          }
          else {
            iVar8 = *(int *)plVar9[3];
          }
          if (iVar8 == -1) {
            *param_1 = 0;
            goto LAB_00840188;
          }
          bVar6 = *param_1 == 0;
          bVar4 = bVar6;
          if (plVar26 != (long *)0x0) goto LAB_00840190;
LAB_0084017c:
          if (bVar4) break;
        }
        plVar9 = (long *)*param_1;
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar8 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          iVar8 = *(int *)plVar9[3];
        }
        if (iVar8 != *piVar18) break;
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        piVar14 = piVar15;
        if ((local_238 & 1) != 0) {
          piVar14 = local_228;
        }
        piVar18 = piVar18 + 1;
        uVar11 = local_238 >> 1 & 0x7f;
        if ((local_238 & 1) != 0) {
          uVar11 = local_230;
        }
      } while (piVar18 != piVar14 + uVar11);
    }
    if ((param_5 >> 9 & 1) != 0) {
      uVar11 = local_238 >> 1 & 0x7f;
      piVar14 = piVar15;
      if ((local_238 & 1) != 0) {
        uVar11 = local_230;
        piVar14 = local_228;
      }
      if (piVar18 != piVar14 + uVar11) goto LAB_00840938;
    }
  }
  else if (bVar27 == 3) {
    uVar31 = local_250 & 0xff;
    uVar11 = (ulong)((byte)local_250 >> 1);
    if ((local_250 & 1) != 0) {
      uVar11 = local_248;
    }
    if (uVar11 == 0) {
LAB_0083ff80:
      uVar16 = local_268 & 0xff;
      uVar11 = (ulong)((byte)local_268 >> 1);
      if ((local_268 & 1) != 0) {
        uVar11 = local_260;
      }
      if (uVar11 != 0) {
        plVar9 = (long *)*param_1;
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar8 = (**(code **)(*plVar9 + 0x48))();
          uVar16 = local_268 & 0xff;
        }
        else {
          iVar8 = *(int *)plVar9[3];
        }
        piVar14 = (int *)((ulong)&local_268 | 4);
        if (((byte)local_268 & 1) != 0) {
          piVar14 = local_258;
        }
        if (iVar8 == *piVar14) {
          plVar9 = (long *)*param_1;
          if (plVar9[3] == plVar9[4]) {
            (**(code **)(*plVar9 + 0x50))();
            uVar16 = local_268 & 0xff;
            bVar27 = (byte)local_268;
          }
          else {
            plVar9[3] = plVar9[3] + 4;
            bVar27 = (byte)local_268;
          }
          uVar11 = uVar16 >> 1;
          if ((bVar27 & 1) != 0) {
            uVar11 = local_260;
          }
          *param_7 = 1;
          puVar17 = &local_268;
          goto LAB_0084032c;
        }
        uVar31 = local_250 & 0xff;
      }
      uVar11 = uVar31 >> 1;
      if ((uVar31 & 1) != 0) {
        uVar11 = local_248;
      }
      uVar31 = uVar16 >> 1;
      if ((uVar16 & 1) != 0) {
        uVar31 = local_260;
      }
      if (uVar11 == 0) {
        if (uVar31 == 0) goto LAB_0083f8c0;
      }
      else if (uVar31 != 0) goto LAB_00840938;
      *param_7 = uVar11 != 0;
      goto LAB_0083f8c0;
    }
    plVar9 = (long *)*param_1;
    if ((int *)plVar9[3] == (int *)plVar9[4]) {
      iVar8 = (**(code **)(*plVar9 + 0x48))();
      uVar31 = local_250 & 0xff;
    }
    else {
      iVar8 = *(int *)plVar9[3];
    }
    piVar14 = (int *)((ulong)&local_250 | 4);
    if (((byte)local_250 & 1) != 0) {
      piVar14 = local_240;
    }
    if (iVar8 != *piVar14) goto LAB_0083ff80;
    plVar9 = (long *)*param_1;
    if (plVar9[3] == plVar9[4]) {
      (**(code **)(*plVar9 + 0x50))();
      uVar31 = local_250 & 0xff;
      bVar27 = (byte)local_250;
    }
    else {
      plVar9[3] = plVar9[3] + 4;
      bVar27 = (byte)local_250;
    }
    puVar17 = &local_250;
    uVar11 = uVar31 >> 1;
    if ((bVar27 & 1) != 0) {
      uVar11 = local_248;
    }
    *param_7 = 0;
LAB_0084032c:
    if (uVar11 < 2) {
      puVar17 = local_2c0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0083f944 with catch @ 0083f978 */
    if (bVar27 == 4) {
      uVar24 = 0;
      puVar23 = puVar29;
LAB_0083f990:
      plVar9 = (long *)*param_1;
      if (plVar9 == (long *)0x0) {
LAB_0083f9dc:
        bVar6 = true;
        bVar4 = true;
        if (plVar26 == (long *)0x0) goto LAB_0083f9d0;
LAB_0083f9e4:
        if ((int *)plVar26[3] == (int *)plVar26[4]) {
          iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
        }
        else {
          iVar8 = *(int *)plVar26[3];
        }
        if (iVar8 == -1) {
          plVar26 = (long *)0x0;
        }
        if (bVar6 == (iVar8 == -1)) goto joined_r0x00840294;
      }
      else {
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
          iVar8 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          iVar8 = *(int *)plVar9[3];
        }
        if (iVar8 == -1) {
          *param_1 = 0;
          goto LAB_0083f9dc;
        }
        bVar6 = *param_1 == 0;
        bVar4 = bVar6;
        if (plVar26 != (long *)0x0) goto LAB_0083f9e4;
LAB_0083f9d0:
        if (bVar4) goto joined_r0x00840294;
      }
      plVar9 = (long *)*param_1;
      if ((int *)plVar9[3] == (int *)plVar9[4]) {
        iVar8 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
        iVar8 = *(int *)plVar9[3];
      }
      uVar11 = (**(code **)(*param_8 + 0x18))(param_8,0x40,iVar8);
      if ((uVar11 & 1) == 0) {
        uVar11 = local_220 >> 1 & 0x7f;
        if ((local_220 & 1) != 0) {
          uVar11 = local_218;
        }
        if (((uVar11 == 0) || (uVar24 == 0)) || (iVar8 != local_204)) goto joined_r0x00840294;
        if (puVar23 == local_2a8) {
          uVar31 = (long)local_2a8 - (long)__ptr;
          uVar11 = 4;
          if (uVar31 != 0) {
            uVar11 = uVar31 * 2;
          }
          if (0x7ffffffffffffffe < uVar31) {
            uVar11 = 0xffffffffffffffff;
          }
          if (pcVar28 == FUN_0083d870) {
            __ptr = malloc(uVar11);
          }
          else {
            __ptr = realloc(__ptr,uVar11);
          }
          if (__ptr == (uint *)0x0) goto LAB_008409f4;
          puVar23 = (uint *)((long)__ptr + uVar31);
          local_2a8 = (uint *)((long)__ptr + (uVar11 & 0xfffffffffffffffc));
          pcVar28 = free;
        }
        puVar29 = puVar23 + 1;
        *puVar23 = uVar24;
        uVar24 = 0;
        plVar9 = (long *)*param_1;
        lVar13 = plVar9[3];
        puVar23 = puVar29;
        if (lVar13 != plVar9[4]) goto LAB_0083f988;
LAB_0083fc1c:
        (**(code **)(*plVar9 + 0x50))();
      }
      else {
        piVar14 = (int *)*param_10;
        if (piVar14 == local_298) {
          uVar11 = (long)local_298 - *param_9;
          if (uVar11 == 0) {
            uVar31 = 4;
          }
          else {
            uVar31 = uVar11 * 2;
            if (0x7ffffffffffffffe < uVar11) {
              uVar31 = 0xffffffffffffffff;
            }
          }
          if ((code *)param_9[1] == FUN_0083d870) {
            pvVar12 = malloc(uVar31);
          }
          else {
            pvVar12 = realloc((void *)*param_9,uVar31);
          }
          if (pvVar12 == (void *)0x0) {
LAB_008409f4:
            FUN_008255c4();
LAB_008409fc:
            FUN_008255c4();
            goto LAB_00840a08;
          }
          piVar14 = (int *)((long)pvVar12 + uVar11);
          *param_9 = (long)pvVar12;
          param_9[1] = (long)free;
          *param_10 = (long)piVar14;
          local_298 = (int *)(*param_9 + (uVar31 & 0xfffffffffffffffc));
        }
        uVar24 = uVar24 + 1;
        *piVar14 = iVar8;
        *param_10 = (long)(piVar14 + 1);
        plVar9 = (long *)*param_1;
        lVar13 = plVar9[3];
        puVar29 = puVar23;
        if (lVar13 == plVar9[4]) goto LAB_0083fc1c;
LAB_0083f988:
        plVar9[3] = lVar13 + 4;
        puVar23 = puVar29;
      }
      goto LAB_0083f990;
    }
  }
LAB_0083f8c0:
  local_2c0 = puVar17;
  uVar25 = uVar25 + 1;
                    /* catch() { ... } // from try @ 0083f954 with catch @ 0083f8c4 */
  plVar9 = plVar26;
  if (uVar25 == 4) goto LAB_00840680;
  goto LAB_0083f8cc;
joined_r0x00840294:
  puVar29 = puVar23;
  if ((__ptr != puVar23) && (uVar24 != 0)) {
    if (puVar23 == local_2a8) {
      uVar11 = (long)local_2a8 - (long)__ptr;
      __size = 4;
      if (uVar11 != 0) {
        __size = uVar11 * 2;
      }
      if (0x7ffffffffffffffe < uVar11) {
        __size = 0xffffffffffffffff;
      }
      if (pcVar28 == FUN_0083d870) {
        __ptr = malloc(__size);
      }
      else {
        __ptr = realloc(__ptr,__size);
      }
      if (__ptr == (uint *)0x0) {
LAB_00840a08:
        FUN_008255c4();
                    /* WARNING: Subroutine does not return */
        FUN_0031d628();
      }
      puVar23 = (uint *)((long)__ptr + uVar11);
      local_2a8 = (uint *)((long)__ptr + (__size & 0xfffffffffffffffc));
      pcVar28 = free;
    }
    puVar29 = puVar23 + 1;
    *puVar23 = uVar24;
  }
  if (0 < local_284) {
    plVar9 = (long *)*param_1;
    if (plVar9 != (long *)0x0) {
      if ((int *)plVar9[3] == (int *)plVar9[4]) {
        iVar8 = (**(code **)(*plVar9 + 0x48))();
      }
      else {
                    /* catch() { ... } // from try @ 00840420 with catch @ 0084038c */
        iVar8 = *(int *)plVar9[3];
      }
      if (iVar8 != -1) {
        bVar4 = *param_1 == 0;
        goto joined_r0x008403cc;
      }
      *param_1 = 0;
    }
    bVar4 = true;
joined_r0x008403cc:
    if (plVar26 == (long *)0x0) {
      if (bVar4) goto LAB_00840938;
      plVar9 = (long *)0x0;
    }
    else {
      if ((int *)plVar26[3] == (int *)plVar26[4]) {
        iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
      }
      else {
        iVar8 = *(int *)plVar26[3];
      }
      plVar9 = (long *)0x0;
      if (iVar8 != -1) {
        plVar9 = plVar26;
      }
      if (bVar4 == (iVar8 == -1)) goto LAB_00840938;
    }
    plVar26 = (long *)*param_1;
                    /* try { // try from 00840410 to 0094041f has its CatchHandler @ 0084044c */
    if ((int *)plVar26[3] == (int *)plVar26[4]) {
                    /* try { // try from 00840420 to 00940477 has its CatchHandler @ 0084038c */
      iVar8 = (**(code **)(*plVar26 + 0x48))();
    }
    else {
      iVar8 = *(int *)plVar26[3];
    }
    if (iVar8 == local_200) {
      plVar10 = (long *)*param_1;
      plVar26 = plVar9;
      if (plVar10[3] == plVar10[4]) {
        (**(code **)(*plVar10 + 0x50))();
      }
      else {
                    /* catch() { ... } // from try @ 00840410 with catch @ 0084044c */
        plVar10[3] = plVar10[3] + 4;
      }
joined_r0x00840468:
      if (0 < local_284) {
        do {
          plVar9 = (long *)*param_1;
          if (plVar9 == (long *)0x0) {
LAB_008404d0:
            bVar6 = true;
            bVar4 = true;
            if (plVar26 == (long *)0x0) goto LAB_008404c0;
LAB_008404d8:
            if ((int *)plVar26[3] == (int *)plVar26[4]) {
              iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
            }
            else {
              iVar8 = *(int *)plVar26[3];
            }
            if (iVar8 == -1) {
              plVar26 = (long *)0x0;
            }
            if (bVar6 == (iVar8 == -1)) goto LAB_00840938;
          }
          else {
            if ((int *)plVar9[3] == (int *)plVar9[4]) {
              iVar8 = (**(code **)(*plVar9 + 0x48))();
            }
            else {
              iVar8 = *(int *)plVar9[3];
            }
            if (iVar8 == -1) {
              *param_1 = 0;
              goto LAB_008404d0;
            }
            bVar6 = *param_1 == 0;
            bVar4 = bVar6;
            if (plVar26 != (long *)0x0) goto LAB_008404d8;
LAB_008404c0:
            if (bVar4) goto LAB_00840938;
            plVar26 = (long *)0x0;
          }
          plVar9 = (long *)*param_1;
          if ((undefined4 *)plVar9[3] == (undefined4 *)plVar9[4]) {
            uVar7 = (**(code **)(*plVar9 + 0x48))();
          }
          else {
            uVar7 = *(undefined4 *)plVar9[3];
          }
          uVar11 = (**(code **)(*param_8 + 0x18))(param_8,0x40,uVar7);
          if ((uVar11 & 1) == 0) goto LAB_00840938;
          piVar14 = (int *)*param_10;
          if (piVar14 == local_298) {
            uVar11 = (long)local_298 - *param_9;
            if (uVar11 == 0) {
              uVar31 = 4;
            }
            else {
              uVar31 = uVar11 * 2;
              if (0x7ffffffffffffffe < uVar11) {
                uVar31 = 0xffffffffffffffff;
              }
            }
            if ((code *)param_9[1] == FUN_0083d870) {
              pvVar12 = malloc(uVar31);
            }
            else {
              pvVar12 = realloc((void *)*param_9,uVar31);
            }
            if (pvVar12 == (void *)0x0) goto LAB_008409fc;
            piVar14 = (int *)((long)pvVar12 + uVar11);
            *param_9 = (long)pvVar12;
            param_9[1] = (long)free;
            *param_10 = (long)piVar14;
            local_298 = (int *)(*param_9 + (uVar31 & 0xfffffffffffffffc));
            plVar9 = (long *)*param_1;
            piVar18 = (int *)plVar9[3];
            if (piVar18 == (int *)plVar9[4]) goto LAB_00840630;
LAB_00840578:
            iVar8 = *piVar18;
          }
          else {
            plVar9 = (long *)*param_1;
            piVar18 = (int *)plVar9[3];
            if (piVar18 != (int *)plVar9[4]) goto LAB_00840578;
LAB_00840630:
            iVar8 = (**(code **)(*plVar9 + 0x48))();
            piVar14 = (int *)*param_10;
          }
          *piVar14 = iVar8;
          *param_10 = (long)(piVar14 + 1);
          plVar9 = (long *)*param_1;
          local_284 = local_284 + -1;
          if (plVar9[3] != plVar9[4]) goto LAB_00840470;
          (**(code **)(*plVar9 + 0x50))();
          if (local_284 < 1) break;
        } while( true );
      }
      goto LAB_0083f8ac;
    }
    goto LAB_00840938;
  }
LAB_0083f8ac:
  if (*param_10 == *param_9) goto LAB_00840938;
  goto LAB_0083f8c0;
LAB_00840470:
  plVar9[3] = plVar9[3] + 4;
  goto joined_r0x00840468;
LAB_00840680:
  if (local_2c0 != (ulong *)0x0) {
    uVar25 = (ulong)(byte)((byte)*local_2c0 >> 1);
    if (((byte)*local_2c0 & 1) != 0) {
      uVar25 = local_2c0[1];
    }
    if (1 < uVar25) {
      uVar25 = 2;
      uVar11 = 1;
      do {
        uVar31 = uVar25;
        plVar9 = (long *)*param_1;
        if (plVar9 == (long *)0x0) {
LAB_0084072c:
          bVar6 = true;
          bVar4 = true;
          if (plVar26 == (long *)0x0) goto LAB_0084071c;
LAB_00840734:
          if ((int *)plVar26[3] == (int *)plVar26[4]) {
            iVar8 = (**(code **)(*plVar26 + 0x48))(plVar26);
          }
          else {
            iVar8 = *(int *)plVar26[3];
          }
          if (iVar8 == -1) {
            plVar26 = (long *)0x0;
          }
          if (bVar6 == (iVar8 == -1)) goto LAB_00840938;
        }
        else {
          if ((int *)plVar9[3] == (int *)plVar9[4]) {
            iVar8 = (**(code **)(*plVar9 + 0x48))();
          }
          else {
            iVar8 = *(int *)plVar9[3];
          }
                    /* catch() { ... } // from try @ 0084079c with catch @ 00840708 */
          if (iVar8 == -1) {
            *param_1 = 0;
            goto LAB_0084072c;
          }
          bVar6 = *param_1 == 0;
          bVar4 = bVar6;
          if (plVar26 != (long *)0x0) goto LAB_00840734;
LAB_0084071c:
          if (bVar4) goto LAB_00840938;
          plVar26 = (long *)0x0;
        }
        plVar9 = (long *)*param_1;
        if ((int *)plVar9[3] == (int *)plVar9[4]) {
                    /* try { // try from 0084078c to 0094079b has its CatchHandler @ 008407c0 */
          iVar8 = (**(code **)(*plVar9 + 0x48))();
        }
        else {
          iVar8 = *(int *)plVar9[3];
        }
                    /* try { // try from 0084079c to 009407eb has its CatchHandler @ 00840708 */
        if ((*local_2c0 & 1) == 0) {
          iVar3 = *(int *)((long)local_2c0 + uVar11 * 4 + 4);
        }
        else {
          iVar3 = *(int *)(local_2c0[2] + uVar11 * 4);
        }
                    /* catch() { ... } // from try @ 0084078c with catch @ 008407c0 */
        if (iVar8 != iVar3) goto LAB_00840938;
        plVar9 = (long *)*param_1;
        if (plVar9[3] == plVar9[4]) {
          (**(code **)(*plVar9 + 0x50))();
        }
        else {
          plVar9[3] = plVar9[3] + 4;
        }
        uVar16 = (ulong)(byte)((byte)*local_2c0 >> 1);
        if (((byte)*local_2c0 & 1) != 0) {
          uVar16 = local_2c0[1];
        }
        uVar25 = (ulong)((int)uVar31 + 1);
        uVar11 = uVar31;
      } while (uVar31 < uVar16);
    }
  }
  if (__ptr == puVar29) {
    uVar7 = 1;
    __ptr = puVar29;
  }
  else {
    uVar7 = 1;
    uVar25 = (ulong)((byte)local_220 >> 1);
    if ((local_220 & 1) != 0) {
      uVar25 = local_218;
    }
    if ((4 < (long)puVar29 - (long)__ptr) && (uVar25 != 0)) {
      puVar29 = puVar29 + -1;
      puVar21 = puVar29;
      puVar23 = __ptr;
      if (__ptr < puVar29) {
        do {
          puVar19 = puVar23 + 1;
          uVar24 = *puVar23;
          *puVar23 = *puVar21;
          puVar22 = puVar21 + -1;
          *puVar21 = uVar24;
          puVar21 = puVar22;
          puVar23 = puVar19;
        } while (puVar19 < puVar22);
        pbVar1 = (byte *)((ulong)&local_220 | 1);
        if ((local_220 & 1) != 0) {
          pbVar1 = local_210;
        }
        pbVar20 = pbVar1;
        if (__ptr < puVar29) {
          puVar23 = __ptr;
          uVar25 = (ulong)((byte)local_220 >> 1);
          if ((local_220 & 1) != 0) {
            uVar25 = local_218;
          }
          do {
            bVar27 = *pbVar20;
            if (((bVar27 != 0) && (bVar27 != 0xff)) && (*puVar23 != (uint)bVar27))
            goto LAB_00840938;
            puVar23 = puVar23 + 1;
            if (1 < (long)(pbVar1 + (uVar25 - (long)pbVar20))) {
              pbVar20 = pbVar20 + 1;
            }
          } while (puVar23 < puVar29);
        }
      }
      else {
        pbVar20 = (byte *)((ulong)&local_220 | 1);
        if ((local_220 & 1) != 0) {
          pbVar20 = local_210;
        }
      }
      bVar27 = *pbVar20;
      uVar7 = 1;
      if (((bVar27 != 0) && (bVar27 != 0xff)) && ((uint)bVar27 <= *puVar29 - 1)) {
LAB_00840938:
        uVar7 = 0;
        *param_6 = *param_6 | 4;
      }
    }
  }
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  if ((local_268 & 1) != 0) {
    free(local_258);
                    /* try { // try from 00840990 to 009409e7 has its CatchHandler @ 008408fc */
  }
  if ((local_250 & 1) != 0) {
    free(local_240);
  }
  if ((local_238 & 1) != 0) {
    free(local_228);
  }
  if ((local_220 & 1) != 0) {
                    /* catch() { ... } // from try @ 00840980 with catch @ 008409bc */
    free(local_210);
  }
  if (__ptr == (uint *)0x0) {
    return uVar7;
  }
  (*pcVar28)(__ptr);
  return uVar7;
}


/* ELF VA 0x00740b08 | FUN_00840b08 */

long * FUN_00840b08(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,
                   uint *param_6,byte *param_7)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long local_228;
  long local_220;
  int *local_218;
  code *local_210;
  int local_208 [100];
  long *local_78;
  undefined8 *local_70;
  undefined8 ***local_68;
  undefined8 **local_48;
  
  local_218 = local_208;
  local_210 = FUN_0083d870;
  local_78 = param_2;
  FUN_00829664(&local_228,param_5);
  local_70 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_48 = &local_70;
    local_68 = &local_48;
    FUN_00822e90(&DAT_009950f8,&local_68,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_228 + 0x18) - *(long *)(local_228 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar6 = *(long **)(*(long *)(local_228 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  local_48 = (undefined8 **)((ulong)local_48 & 0xffffffffffffff00);
  uVar5 = FUN_0083f724(&local_78,param_3,param_4 & 1,&local_228,*(undefined4 *)(param_5 + 8),param_6
                       ,&local_48,plVar6,&local_218,&local_220,&local_78);
  if ((uVar5 & 1) != 0) {
    if ((*param_7 & 1) == 0) {
      param_7[4] = 0;
      param_7[5] = 0;
      param_7[6] = 0;
      param_7[7] = 0;
      *param_7 = 0;
    }
    else {
      **(undefined4 **)(param_7 + 0x10) = 0;
      param_7[8] = 0;
      param_7[9] = 0;
      param_7[10] = 0;
      param_7[0xb] = 0;
      param_7[0xc] = 0;
      param_7[0xd] = 0;
      param_7[0xe] = 0;
      param_7[0xf] = 0;
    }
    if ((char)local_48 != '\0') {
      uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6,0x2d);
      FUN_008269b8(param_7,uVar3);
    }
    iVar4 = (**(code **)(*plVar6 + 0x58))(plVar6,0x30);
    for (piVar1 = local_218; (piVar1 < (int *)(local_220 + -4) && (*piVar1 == iVar4));
        piVar1 = piVar1 + 1) {
    }
    FUN_00840dc4(param_7);
  }
  if (local_78 == (long *)0x0) {
LAB_00840ce4:
    bVar2 = true;
    if (param_3 == (long *)0x0) goto LAB_00840cd8;
LAB_00840cec:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
                    /* catch() { ... } // from try @ 00840db8 with catch @ 00840d1c */
    if (bVar2 != (iVar4 == -1)) goto LAB_00840d2c;
  }
  else {
    if ((int *)local_78[3] == (int *)local_78[4]) {
      iVar4 = (**(code **)(*local_78 + 0x48))();
    }
    else {
      iVar4 = *(int *)local_78[3];
    }
    if (iVar4 == -1) {
      local_78 = (long *)0x0;
      goto LAB_00840ce4;
    }
    bVar2 = local_78 == (long *)0x0;
    if (param_3 != (long *)0x0) goto LAB_00840cec;
LAB_00840cd8:
    if (!bVar2) goto LAB_00840d2c;
  }
  *param_6 = *param_6 | 2;
LAB_00840d2c:
  plVar6 = local_78;
  FUN_00845f84(&local_228);
  piVar1 = local_218;
  local_218 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (*local_210)();
  }
  return plVar6;
}


/* ELF VA 0x00740dc4 | FUN_00840dc4 */

ulong * FUN_00840dc4(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  size_t __n;
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 **ppuVar7;
  bool bVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  void *pvVar15;
  byte bVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 *local_88;
  undefined4 *puStack_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  
                    /* catch() { ... } // from try @ 00840da8 with catch @ 00840de4 */
  uVar4 = *param_1;
  uVar18 = param_1[1];
  bVar16 = (byte)*param_1;
  bVar8 = (bVar16 & 1) != 0;
  uVar17 = (uVar4 & 0xfffffffffffffffe) - 1;
  uVar2 = (ulong)(bVar16 >> 1);
  if (bVar8) {
    uVar2 = uVar18;
  }
  uVar3 = 4;
  if (bVar8) {
    uVar3 = uVar17;
  }
  uVar5 = (long)param_3 - (long)param_2;
  if (uVar5 == 0) {
    return param_1;
  }
  local_88 = (undefined4 *)param_1[2];
  puStack_80 = (undefined4 *)((long)param_1 + 4);
  uVar19 = uVar4 >> 1 & 0x7f;
  uVar14 = (long)uVar5 >> 2;
  uVar1 = uVar19;
  puVar10 = puStack_80;
  if ((uVar4 & 1) != 0) {
    uVar1 = uVar18;
    puVar10 = local_88;
  }
  if ((puVar10 <= param_2) && (param_2 < puVar10 + uVar1 + 1)) {
    if (uVar14 < 0x3ffffffffffffff0) {
      if (uVar14 < 5) {
        pvVar15 = (void *)((ulong)&local_78 | 4);
        local_78 = CONCAT71(local_78._1_7_,(char)(uVar5 >> 1)) & 0xfffffffffffffffe;
      }
      else {
        pvVar15 = (void *)FUN_0086ab34((uVar14 | 3) * 4 + 4);
        local_78 = (uVar14 | 3) + 2;
        local_70 = uVar14;
        local_68 = pvVar15;
      }
      __n = (uVar5 - 4 & 0xfffffffffffffffc) + 4;
      memcpy(pvVar15,param_2,__n);
      *(undefined4 *)((long)pvVar15 + __n) = 0;
      bVar16 = (byte)local_78 & 1;
      uVar2 = (ulong)((byte)local_78 >> 1);
      pvVar15 = (void *)((ulong)&local_78 | 4);
      if ((local_78 & 1) != 0) {
        uVar2 = local_70;
        pvVar15 = local_68;
      }
      uVar3 = 4;
      if ((uVar4 & 1) != 0) {
        uVar3 = uVar17;
      }
      if ((uVar4 & 1) != 0) {
        uVar19 = uVar18;
      }
      if (uVar3 - uVar19 < uVar2) {
        FUN_008266ac(param_1,uVar3,(uVar2 - uVar3) + uVar19,uVar19,uVar19,0);
        bVar16 = (byte)local_78 & 1;
      }
      else if (uVar2 != 0) {
        ppuVar7 = &puStack_80;
        if ((uVar4 & 1) != 0) {
          ppuVar7 = &local_88;
        }
        puVar10 = *ppuVar7;
        memmove(puVar10 + uVar19,pvVar15,uVar2 << 2);
        uVar19 = uVar19 + uVar2;
        if ((*param_1 & 1) == 0) {
          *(char *)param_1 = (char)((int)uVar19 << 1);
        }
        else {
          param_1[1] = uVar19;
        }
        puVar10[uVar19] = 0;
      }
      if (bVar16 == 0) {
        return param_1;
      }
      free(local_68);
      return param_1;
    }
    FUN_0082681c(&local_78);
LAB_00841128:
    FUN_0082681c(param_1);
LAB_00841130:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  if (uVar3 - uVar2 < uVar14) {
    uVar4 = uVar2 + uVar14;
    uVar18 = 0x3fffffffffffffef;
    if (0x3fffffffffffffef - uVar3 < uVar4 - uVar3) goto LAB_00841128;
    if (uVar3 < 0x1fffffffffffffe7) {
      if (uVar4 <= uVar3 * 2) {
        uVar4 = uVar3 * 2;
      }
      uVar18 = 5;
      if (4 < uVar4) {
        uVar18 = (uVar4 | 3) + 1;
      }
      if (uVar18 >> 0x3e != 0) goto LAB_00841130;
    }
    puVar9 = (undefined4 *)FUN_0086ab34(uVar18 << 2);
    if (uVar2 != 0) {
      memmove(puVar9,puVar10,uVar2 << 2);
    }
    if ((bVar16 & 1) != 0) {
      free(puVar10);
    }
    param_1[1] = uVar2;
    param_1[2] = (ulong)puVar9;
    *param_1 = uVar18 | 1;
    puStack_80 = puVar9;
  }
  else if ((uVar4 & 1) != 0) {
    puStack_80 = local_88;
  }
  puVar10 = puStack_80 + uVar2;
  if ((0x1b < uVar5 - 4) && (0x1f < (long)puStack_80 + (uVar2 * 4 - (long)param_2))) {
    puVar12 = (undefined8 *)(puStack_80 + uVar2 + 4);
    uVar4 = (uVar5 - 4 >> 2) + 1;
    uVar17 = uVar4 & 0x7ffffffffffffff8;
    puVar10 = puVar10 + uVar17;
    puVar13 = (undefined8 *)(param_2 + 4);
    uVar18 = uVar17;
    do {
      puVar6 = puVar13 + -1;
      uVar20 = puVar13[-2];
      uVar22 = puVar13[1];
      uVar21 = *puVar13;
      uVar18 = uVar18 - 8;
      puVar13 = puVar13 + 4;
      puVar12[-1] = *puVar6;
      puVar12[-2] = uVar20;
      puVar12[1] = uVar22;
      *puVar12 = uVar21;
      puVar12 = puVar12 + 4;
    } while (uVar18 != 0);
    param_2 = param_2 + uVar17;
    if (uVar4 == uVar17) goto LAB_00840f8c;
  }
  do {
    puVar11 = param_2 + 1;
    puVar9 = puVar10 + 1;
    *puVar10 = *param_2;
    puVar10 = puVar9;
    param_2 = puVar11;
  } while (puVar11 != param_3);
LAB_00840f8c:
  *puVar10 = 0;
  if ((*param_1 & 1) == 0) {
    *(char *)param_1 = (char)((int)(uVar2 + uVar14) << 1);
  }
  else {
    param_1[1] = uVar2 + uVar14;
  }
                    /* catch() { ... } // from try @ 00841190 with catch @ 008410fc */
  return param_1;
}


/* ELF VA 0x00741150 | FUN_00841150 */

void FUN_00841150(ulong param_1,long *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,byte *param_6,byte *param_7,byte *param_8,byte *param_9,
                 undefined4 *param_10)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 ***local_48;
  
  lVar4 = *param_2;
                    /* try { // try from 00841180 to 0094118f has its CatchHandler @ 008411b4 */
                    /* try { // try from 00841190 to 009411df has its CatchHandler @ 008410fc */
  if ((param_1 & 1) == 0) {
    puVar6 = &DAT_00994f38;
    local_68 = &DAT_00994f38;
    if (DAT_00994f38 == -1) goto LAB_0084120c;
    puVar3 = &DAT_00994f38;
  }
  else {
    puVar6 = &DAT_00994f48;
    local_68 = &DAT_00994f48;
    if (DAT_00994f48 == -1) goto LAB_0084120c;
                    /* catch() { ... } // from try @ 00841180 with catch @ 008411b4 */
    puVar3 = &DAT_00994f48;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  FUN_00822e90(puVar3,&local_48,FUN_0084bfe0);
LAB_0084120c:
  lVar1 = *(long *)(lVar4 + 0x10);
  if (((long)*(int *)(puVar6 + 1) - 1U < (ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3)) &&
     (plVar5 = *(long **)(lVar1 + ((long)*(int *)(puVar6 + 1) - 1U) * 8), plVar5 != (long *)0x0)) {
    uVar2 = (**(code **)(*plVar5 + 0x58))(plVar5);
    *param_3 = uVar2;
    (**(code **)(*plVar5 + 0x40))(&local_80,plVar5);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 8) = uStack_78;
    *(undefined8 ***)param_9 = local_80;
    *(undefined8 *)(param_9 + 0x10) = local_70;
    (**(code **)(*plVar5 + 0x38))(&local_80,plVar5);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_78;
    *(undefined8 ***)param_8 = local_80;
    *(undefined8 *)(param_8 + 0x10) = local_70;
    uVar2 = (**(code **)(*plVar5 + 0x18))(plVar5);
    *param_4 = uVar2;
    uVar2 = (**(code **)(*plVar5 + 0x20))(plVar5);
    *param_5 = uVar2;
    (**(code **)(*plVar5 + 0x28))(&local_80,plVar5);
    if ((*param_6 & 1) != 0) {
      free(*(void **)(param_6 + 0x10));
    }
    *(undefined8 *)(param_6 + 8) = uStack_78;
    *(undefined8 ***)param_6 = local_80;
    *(undefined8 *)(param_6 + 0x10) = local_70;
    (**(code **)(*plVar5 + 0x30))(&local_80,plVar5);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_78;
    *(undefined8 ***)param_7 = local_80;
    *(undefined8 *)(param_7 + 0x10) = local_70;
    uVar2 = (**(code **)(*plVar5 + 0x48))(plVar5);
    *param_10 = uVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00741378 | FUN_00841378 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_00841378(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5,
            undefined4 param_6)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 *__ptr;
  undefined8 uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 ***__ptr_00;
  long *plVar9;
  char *__ptr_01;
  undefined8 ***pppuVar10;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 **local_208 [12];
  int local_1a4;
  ulong local_1a0;
  ulong local_198;
  void *local_190;
  undefined8 *local_188;
  ulong local_180;
  void *local_178;
  undefined8 ***local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined1 local_154 [4];
  undefined1 local_150 [4];
  undefined1 auStack_14c [4];
  long local_148;
  undefined1 auStack_13c [100];
  char *local_d8;
  char local_cc [108];
  
  local_d8 = local_cc;
  uVar4 = snprintf(local_cc,100,"%.0Lf");
  if (99 < uVar4) {
    if (((DAT_009951c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009951c0), iVar5 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    uVar4 = FUN_0084183c(param_1,&local_d8,DAT_009951b8,"%.0Lf");
    __ptr_01 = local_d8;
    if (uVar4 == 0xffffffff) {
      FUN_008255c4();
    }
    else {
      __ptr = malloc((long)(int)uVar4);
      puVar8 = __ptr;
      if (__ptr != (undefined1 *)0x0) goto LAB_0084143c;
    }
    FUN_008255c4();
LAB_00841744:
    uVar6 = FUN_008255c4();
    FUN_00850aac(&DAT_009951c0);
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar6);
  }
  __ptr = (undefined1 *)0x0;
  __ptr_01 = (char *)0x0;
  puVar8 = auStack_13c;
LAB_0084143c:
  FUN_00829664(&local_148,param_5);
  local_188 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_208[0] = &local_188;
    local_170 = local_208;
    FUN_00822e90(&DAT_00995108,&local_170,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_148 + 0x18) - *(long *)(local_148 + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar9 = *(long **)(*(long *)(local_148 + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  lVar7 = (long)(int)uVar4;
  (**(code **)(*plVar9 + 0x40))(plVar9,local_d8,local_d8 + lVar7,puVar8);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
    bVar3 = *local_d8 == '-';
  }
  local_170 = (undefined8 ***)0x0;
  uStack_168 = 0;
  local_160 = (void *)0x0;
  local_188 = (undefined8 *)0x0;
  local_180 = 0;
  local_178 = (void *)0x0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = (void *)0x0;
                    /* catch() { ... } // from try @ 008415b0 with catch @ 00841518 */
  FUN_00841908(param_4 & 1,bVar3,&local_148,auStack_14c,local_150,local_154,&local_170,&local_188,
               &local_1a0,&local_1a4);
  if (local_1a4 < (int)uVar4) {
    uVar1 = (ulong)((byte)local_1a0 >> 1);
    if ((local_1a0 & 1) != 0) {
      uVar1 = local_198;
    }
    uVar2 = (ulong)((byte)local_188 >> 1);
    if (((ulong)local_188 & 1) != 0) {
      uVar2 = local_180;
    }
    uVar1 = (lVar7 * 2 - (long)local_1a4) + uVar1 + uVar2 + 1;
  }
  else {
                    /* try { // try from 008415a0 to 009415af has its CatchHandler @ 008415dc */
    uVar1 = (ulong)((byte)local_1a0 >> 1);
                    /* try { // try from 008415b0 to 00941607 has its CatchHandler @ 00841518 */
    if ((local_1a0 & 1) != 0) {
      uVar1 = local_198;
    }
    uVar2 = (ulong)((byte)local_188 >> 1);
    if (((ulong)local_188 & 1) != 0) {
      uVar2 = local_180;
    }
    uVar1 = (long)local_1a4 + uVar1 + uVar2 + 2;
  }
  if (uVar1 < 0x65) {
    __ptr_00 = (undefined8 ***)0x0;
    pppuVar10 = local_208;
  }
  else {
    __ptr_00 = malloc(uVar1);
                    /* catch() { ... } // from try @ 008415a0 with catch @ 008415dc */
    pppuVar10 = __ptr_00;
    if (__ptr_00 == (undefined8 ***)0x0) goto LAB_00841744;
  }
  FUN_00841b30(pppuVar10,&uStack_210,&local_218,*(undefined4 *)(param_5 + 8),puVar8,puVar8 + lVar7,
               plVar9,bVar3,auStack_14c,local_150[0],local_154[0],&local_170,&local_188,&local_1a0,
               local_1a4);
  uVar6 = FUN_0032c324(param_3,pppuVar10,uStack_210,local_218,param_5,param_6);
  if (__ptr_00 != (undefined8 ***)0x0) {
    free(__ptr_00);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  if (((ulong)local_188 & 1) != 0) {
    free(local_178);
  }
  if (((ulong)local_170 & 1) == 0) {
    FUN_00845f84(&local_148);
  }
  else {
    free(local_160);
    FUN_00845f84(&local_148);
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (__ptr_01 != (char *)0x0) {
    free(__ptr_01);
  }
  return uVar6;
}


/* ELF VA 0x0074183c | FUN_0084183c */

int FUN_0084183c(char **param_1,__locale_t param_2,char *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  __locale_t __dataset;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  __locale_t local_58;
  
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  __dataset = uselocale(param_2);
  uStack_68 = 0xffffff80ffffffd8;
  local_80 = (undefined1 *)register0x00000008;
  ppuStack_78 = &local_80;
  puStack_70 = auStack_b0;
  local_58 = __dataset;
  iVar1 = vasprintf(param_1,param_3,&local_80);
  if (__dataset != (__locale_t)0x0) {
    uselocale(__dataset);
  }
  return iVar1;
}


/* ELF VA 0x00741908 | FUN_00841908 */

void FUN_00841908(ulong param_1,ulong param_2,long *param_3,undefined4 *param_4,undefined1 *param_5,
                 undefined1 *param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 *param_10)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 ***local_48;
  
                    /* catch() { ... } // from try @ 008419bc with catch @ 00841928 */
  lVar6 = *param_3;
  if ((param_1 & 1) == 0) {
    puVar8 = &DAT_00994f18;
    local_68 = &DAT_00994f18;
    if (DAT_00994f18 == -1) goto LAB_008419c4;
                    /* try { // try from 008419ac to 009419bb has its CatchHandler @ 008419e0 */
    puVar5 = &DAT_00994f18;
  }
  else {
    puVar8 = &DAT_00994f28;
    local_68 = &DAT_00994f28;
    if (DAT_00994f28 == -1) goto LAB_008419c4;
    puVar5 = &DAT_00994f28;
  }
  local_48 = &local_80;
  local_80 = &local_68;
                    /* try { // try from 008419bc to 00941a0b has its CatchHandler @ 00841928 */
  FUN_00822e90(puVar5,&local_48,FUN_0084bfe0);
LAB_008419c4:
  lVar1 = *(long *)(lVar6 + 0x10);
                    /* catch() { ... } // from try @ 008419ac with catch @ 008419e0 */
  if (((long)*(int *)(puVar8 + 1) - 1U < (ulong)(*(long *)(lVar6 + 0x18) - lVar1 >> 3)) &&
     (plVar7 = *(long **)(lVar1 + ((long)*(int *)(puVar8 + 1) - 1U) * 8), plVar7 != (long *)0x0)) {
    if ((param_2 & 1) == 0) {
      uVar4 = (**(code **)(*plVar7 + 0x50))(plVar7);
      *param_4 = uVar4;
      (**(code **)(*plVar7 + 0x38))(&local_80,plVar7);
      bVar2 = *param_9;
    }
    else {
      uVar4 = (**(code **)(*plVar7 + 0x58))(plVar7);
      *param_4 = uVar4;
      (**(code **)(*plVar7 + 0x40))(&local_80,plVar7);
      bVar2 = *param_9;
    }
    if ((bVar2 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 8) = uStack_78;
    *(undefined8 ***)param_9 = local_80;
    *(undefined8 *)(param_9 + 0x10) = local_70;
    uVar3 = (**(code **)(*plVar7 + 0x18))(plVar7);
    *param_5 = uVar3;
    uVar3 = (**(code **)(*plVar7 + 0x20))(plVar7);
    *param_6 = uVar3;
    (**(code **)(*plVar7 + 0x28))(&local_80,plVar7);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_78;
    *(undefined8 ***)param_7 = local_80;
    *(undefined8 *)(param_7 + 0x10) = local_70;
    (**(code **)(*plVar7 + 0x30))(&local_80,plVar7);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_78;
    *(undefined8 ***)param_8 = local_80;
    *(undefined8 *)(param_8 + 0x10) = local_70;
    uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
    *param_10 = uVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00741b30 | FUN_00841b30 */

void FUN_00841b30(long param_1,long *param_2,long *param_3,uint param_4,byte *param_5,byte *param_6,
                 long *param_7,ulong param_8,long param_9,undefined1 param_10,undefined1 param_11,
                 byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  ulong uVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  bool bVar5;
  undefined1 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  uint uVar14;
  byte *pbVar15;
  long lVar16;
  void *pvVar17;
  int iVar18;
  undefined1 *puVar19;
  
  lVar16 = 0;
  *param_3 = param_1;
  do {
    bVar2 = *(byte *)(param_9 + lVar16);
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        *param_2 = *param_3;
      }
      else if (bVar2 == 1) {
        lVar11 = *param_7;
        *param_2 = *param_3;
        uVar6 = (**(code **)(lVar11 + 0x38))(param_7,0x20);
        puVar19 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar19 + 1);
        *puVar19 = uVar6;
      }
    }
    else if (bVar2 == 2) {
      bVar2 = *param_13;
      sVar3 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar3 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar3 != 0)) {
        pvVar17 = (void *)*param_3;
        pbVar8 = param_13 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar8 = *(byte **)(param_13 + 0x10);
        }
        memmove(pvVar17,pbVar8,sVar3);
        *param_3 = (long)pvVar17 + sVar3;
      }
    }
    else if (bVar2 == 3) {
      bVar5 = (*param_14 & 1) != 0;
      uVar13 = (ulong)(*param_14 >> 1);
      if (bVar5) {
        uVar13 = *(ulong *)(param_14 + 8);
      }
      if (uVar13 != 0) {
        pbVar15 = (byte *)*param_3;
        pbVar8 = param_14 + 1;
        if (bVar5) {
          pbVar8 = *(byte **)(param_14 + 0x10);
        }
        bVar2 = *pbVar8;
        *param_3 = (long)(pbVar15 + 1);
        *pbVar15 = bVar2;
      }
    }
    else if (bVar2 == 4) {
      param_5 = param_5 + (param_8 & 1);
      pbVar8 = param_5;
      if (param_5 < param_6) {
        pbVar15 = param_5;
        do {
          pbVar8 = pbVar15;
          if (((char)*pbVar15 < '\0') ||
             (((uint)*(undefined8 *)(param_7[2] + (ulong)*pbVar15 * 8) >> 6 & 1) == 0)) break;
          pbVar15 = pbVar15 + 1;
          pbVar8 = param_6;
        } while (pbVar15 < param_6);
      }
      puVar19 = (undefined1 *)*param_3;
      if (0 < param_15) {
        iVar4 = param_15;
        if (param_5 < pbVar8) {
          do {
            iVar18 = iVar4;
            pbVar8 = pbVar8 + -1;
            pbVar15 = (byte *)*param_3;
            bVar2 = *pbVar8;
            *param_3 = (long)(pbVar15 + 1);
            *pbVar15 = bVar2;
            if (pbVar8 <= param_5) break;
            iVar4 = iVar18 + -1;
          } while (iVar18 != 1);
          iVar4 = iVar18 + -1;
          if (iVar18 != 1) goto LAB_00841d7c;
        }
        else {
LAB_00841d7c:
          uVar6 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
          if (0 < iVar4) {
            uVar7 = iVar4 + 1;
            do {
              puVar9 = (undefined1 *)*param_3;
              uVar7 = uVar7 - 1;
              *param_3 = (long)(puVar9 + 1);
              *puVar9 = uVar6;
            } while (1 < uVar7);
          }
        }
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = param_10;
      }
      if (pbVar8 == param_5) {
        uVar6 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = uVar6;
      }
      else {
        bVar2 = *param_12;
        uVar13 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar13 = *(ulong *)(param_12 + 8);
        }
        if (uVar13 == 0) {
          uVar7 = 0xffffffff;
        }
        else {
          pbVar15 = param_12 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar15 = *(byte **)(param_12 + 0x10);
          }
          uVar7 = (uint)*pbVar15;
        }
        uVar13 = 0;
        uVar14 = 0;
        do {
          if (uVar14 == uVar7) {
            puVar9 = (undefined1 *)*param_3;
            uVar13 = (ulong)((int)uVar13 + 1);
            *param_3 = (long)(puVar9 + 1);
            *puVar9 = param_11;
            bVar2 = *param_12;
            uVar1 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar13 < uVar1) {
              pbVar15 = param_12 + 1;
              if ((bVar2 & 1) != 0) {
                pbVar15 = *(byte **)(param_12 + 0x10);
              }
              if (pbVar15[uVar13] == 0xff) {
                uVar14 = 0;
                uVar7 = 0xffffffff;
                goto LAB_00841e88;
              }
              uVar7 = (uint)pbVar15[uVar13];
            }
            uVar14 = 0;
          }
LAB_00841e88:
          pbVar15 = (byte *)*param_3;
          pbVar8 = pbVar8 + -1;
          bVar2 = *pbVar8;
          uVar14 = uVar14 + 1;
          *param_3 = (long)(pbVar15 + 1);
          *pbVar15 = bVar2;
        } while (pbVar8 != param_5);
      }
      if ((puVar19 != (undefined1 *)*param_3) &&
         (puVar9 = (undefined1 *)*param_3 + -1, puVar19 < puVar9)) {
        do {
          puVar12 = puVar19 + 1;
          uVar6 = *puVar19;
          *puVar19 = *puVar9;
          puVar10 = puVar9 + -1;
          *puVar9 = uVar6;
          puVar9 = puVar10;
          puVar19 = puVar12;
        } while (puVar12 < puVar10);
      }
    }
    lVar16 = lVar16 + 1;
    if (lVar16 == 4) {
      bVar2 = *param_14;
      uVar13 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar13 = *(ulong *)(param_14 + 8);
      }
      sVar3 = uVar13 - 1;
      if (uVar13 != 0 && sVar3 != 0) {
        pvVar17 = (void *)*param_3;
        pbVar8 = param_14 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar8 = *(byte **)(param_14 + 0x10);
        }
        memmove(pvVar17,pbVar8 + 1,sVar3);
        *param_3 = (long)pvVar17 + sVar3;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}


/* ELF VA 0x00741f9c | FUN_00841f9c */

undefined8
FUN_00841f9c(undefined8 param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5,
            byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  byte *pbVar8;
  long *plVar9;
  undefined8 ***__ptr;
  undefined8 ***pppuVar10;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 **local_130 [12];
  int local_cc;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  void *local_a0;
  undefined8 ***local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined1 local_7c [4];
  undefined1 local_78 [4];
  undefined1 auStack_74 [4];
  long local_70 [2];
  
  FUN_00829664(local_70,param_4);
  local_b0 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_130[0] = &local_b0;
    local_98 = local_130;
    FUN_00822e90(&DAT_00995108,&local_98,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_70[0] + 0x18) - *(long *)(local_70[0] + 0x10) >> 3) <=
       (long)DAT_00995110 - 1U) ||
     (plVar9 = *(long **)(*(long *)(local_70[0] + 0x10) + ((long)DAT_00995110 - 1U) * 8),
     plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  bVar4 = *param_6;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (uVar2 == 0) {
    bVar5 = false;
  }
  else {
    pbVar8 = *(byte **)(param_6 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar8 = param_6 + 1;
    }
    bVar4 = *pbVar8;
                    /* catch() { ... } // from try @ 00842108 with catch @ 00842074 */
    bVar6 = (**(code **)(*plVar9 + 0x38))(plVar9,0x2d);
    bVar5 = bVar4 == bVar6;
  }
  local_98 = (undefined8 ***)0x0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (void *)0x0;
  FUN_00841908(param_3 & 1,bVar5,local_70,auStack_74,local_78,local_7c,&local_98,&local_b0,&local_c8
               ,&local_cc);
  bVar4 = *param_6;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
                    /* try { // try from 008420f8 to 00942107 has its CatchHandler @ 00842134 */
  if (local_cc < (int)uVar2) {
                    /* try { // try from 00842108 to 0094215f has its CatchHandler @ 00842074 */
    uVar1 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar1 = local_c0;
    }
    uVar3 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar3 = local_a8;
    }
                    /* catch() { ... } // from try @ 008420f8 with catch @ 00842134 */
    uVar1 = (uVar2 * 2 - (long)local_cc) + uVar1 + uVar3 + 1;
  }
  else {
    uVar1 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar1 = local_c0;
    }
    uVar3 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar3 = local_a8;
    }
    uVar1 = (long)local_cc + uVar1 + uVar3 + 2;
  }
  if (uVar1 < 0x65) {
    __ptr = (undefined8 ***)0x0;
    pppuVar10 = local_130;
  }
  else {
    __ptr = malloc(uVar1);
    pppuVar10 = __ptr;
    if (__ptr == (undefined8 ***)0x0) {
      uVar7 = FUN_008255c4();
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if (((ulong)local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (((ulong)local_98 & 1) == 0) {
        FUN_00845f84(local_70);
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar7);
      }
      free(local_88);
      FUN_00845f84(local_70);
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar7);
    }
  }
  pbVar8 = *(byte **)(param_6 + 0x10);
  if ((bVar4 & 1) == 0) {
    pbVar8 = param_6 + 1;
  }
  FUN_00841b30(pppuVar10,&uStack_138,&local_140,*(undefined4 *)(param_4 + 8),pbVar8,pbVar8 + uVar2,
               plVar9,bVar5,auStack_74,local_78[0],local_7c[0],&local_98,&local_b0,&local_c8,
               local_cc);
  uVar7 = FUN_0032c324(param_2,pppuVar10,uStack_138,local_140,param_4,param_5);
  if (__ptr != (undefined8 ***)0x0) {
    free(__ptr);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((ulong)local_98 & 1) != 0) {
    free(local_88);
  }
  FUN_00845f84(local_70);
  return uVar7;
}


/* ELF VA 0x00742360 | FUN_00842360 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_00842360(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,long param_5,
            undefined4 param_6)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 *__ptr;
  undefined8 uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 ***__ptr_00;
  long *plVar9;
  char *__ptr_01;
  undefined8 ***pppuVar10;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 **local_460 [50];
  int local_2cc;
  ulong local_2c8;
  ulong local_2c0;
  void *local_2b8;
  undefined8 *local_2b0;
  ulong local_2a8;
  void *local_2a0;
  undefined8 ***local_298;
  undefined8 local_290;
  void *local_288;
  undefined4 local_27c;
  undefined4 local_278;
  undefined1 auStack_274 [4];
  long local_270;
  undefined1 auStack_268 [400];
  char *local_d8;
  char local_cc [108];
  
                    /* catch() { ... } // from try @ 00842414 with catch @ 00842380 */
  local_d8 = local_cc;
  uVar4 = snprintf(local_cc,100,"%.0Lf");
  if (99 < uVar4) {
    if (((DAT_009951c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009951c0), iVar5 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    uVar4 = FUN_0084183c(param_1,&local_d8,DAT_009951b8,"%.0Lf");
    __ptr_01 = local_d8;
    if (uVar4 == 0xffffffff) {
      FUN_008255c4();
    }
    else {
      __ptr = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
                    /* try { // try from 00842404 to 00942413 has its CatchHandler @ 00842440 */
      puVar8 = __ptr;
      if (__ptr != (undefined1 *)0x0) goto LAB_00842424;
    }
    FUN_008255c4();
LAB_00842738:
    uVar6 = FUN_008255c4();
    FUN_00850aac(&DAT_009951c0);
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar6);
  }
                    /* try { // try from 00842414 to 0094246b has its CatchHandler @ 00842380 */
  __ptr = (undefined1 *)0x0;
  __ptr_01 = (char *)0x0;
  puVar8 = auStack_268;
LAB_00842424:
  FUN_00829664(&local_270,param_5);
                    /* catch() { ... } // from try @ 00842404 with catch @ 00842440 */
  local_2b0 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_460[0] = &local_2b0;
    local_298 = local_460;
    FUN_00822e90(&DAT_009950f8,&local_298,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_270 + 0x18) - *(long *)(local_270 + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar9 = *(long **)(*(long *)(local_270 + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar9 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  lVar7 = (long)(int)uVar4;
  (**(code **)(*plVar9 + 0x60))(plVar9,local_d8,local_d8 + lVar7,puVar8);
  if ((int)uVar4 < 1) {
    bVar3 = false;
  }
  else {
    bVar3 = *local_d8 == '-';
  }
  local_290 = 0;
  local_298 = (undefined8 ***)0x0;
  local_288 = (void *)0x0;
  local_2a8 = 0;
  local_2b0 = (undefined8 *)0x0;
  local_2a0 = (void *)0x0;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2b8 = (void *)0x0;
  FUN_00842830(param_4 & 1,bVar3,&local_270,auStack_274,&local_278,&local_27c,&local_298,&local_2b0,
               &local_2c8,&local_2cc);
  if (local_2cc < (int)uVar4) {
    uVar1 = (ulong)((byte)local_2c8 >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar1 = local_2c0;
    }
    uVar2 = (ulong)((byte)local_2b0 >> 1);
    if (((ulong)local_2b0 & 1) != 0) {
      uVar2 = local_2a8;
    }
    uVar1 = (lVar7 * 2 - (long)local_2cc) + uVar1 + uVar2 + 1;
  }
  else {
    uVar1 = (ulong)((byte)local_2c8 >> 1);
    if ((local_2c8 & 1) != 0) {
      uVar1 = local_2c0;
    }
    uVar2 = (ulong)((byte)local_2b0 >> 1);
    if (((ulong)local_2b0 & 1) != 0) {
      uVar2 = local_2a8;
    }
    uVar1 = (long)local_2cc + uVar1 + uVar2 + 2;
  }
  if (uVar1 < 0x65) {
    __ptr_00 = (undefined8 ***)0x0;
    pppuVar10 = local_460;
  }
  else {
    __ptr_00 = malloc(uVar1 << 2);
    pppuVar10 = __ptr_00;
    if (__ptr_00 == (undefined8 ***)0x0) goto LAB_00842738;
  }
  FUN_00842a58(pppuVar10,&uStack_468,&local_470,*(undefined4 *)(param_5 + 8),puVar8,
               puVar8 + lVar7 * 4,plVar9,bVar3,auStack_274,local_278,local_27c,&local_298,&local_2b0
               ,&local_2c8,local_2cc);
  uVar6 = FUN_00838a4c(param_3,pppuVar10,uStack_468,local_470,param_5,param_6);
  if (__ptr_00 != (undefined8 ***)0x0) {
    free(__ptr_00);
  }
  if ((local_2c8 & 1) != 0) {
    free(local_2b8);
  }
  if (((ulong)local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  if (((ulong)local_298 & 1) == 0) {
    FUN_00845f84(&local_270);
  }
  else {
    free(local_288);
    FUN_00845f84(&local_270);
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (__ptr_01 != (char *)0x0) {
    free(__ptr_01);
  }
  return uVar6;
}


/* ELF VA 0x00742830 | FUN_00842830 */

void FUN_00842830(ulong param_1,ulong param_2,long *param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 *param_10)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 ***local_48;
  
  lVar5 = *param_3;
  if ((param_1 & 1) == 0) {
    puVar7 = &DAT_00994f38;
    local_68 = &DAT_00994f38;
    if (DAT_00994f38 == -1) goto LAB_008428ec;
    puVar4 = &DAT_00994f38;
  }
  else {
    puVar7 = &DAT_00994f48;
    local_68 = &DAT_00994f48;
    if (DAT_00994f48 == -1) goto LAB_008428ec;
    puVar4 = &DAT_00994f48;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  FUN_00822e90(puVar4,&local_48,FUN_0084bfe0);
LAB_008428ec:
  lVar1 = *(long *)(lVar5 + 0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00842944 with catch @ 008428f0
                        */
  if (((long)*(int *)(puVar7 + 1) - 1U < (ulong)(*(long *)(lVar5 + 0x18) - lVar1 >> 3)) &&
     (plVar6 = *(long **)(lVar1 + ((long)*(int *)(puVar7 + 1) - 1U) * 8), plVar6 != (long *)0x0)) {
    if ((param_2 & 1) == 0) {
                    /* try { // try from 00842944 to 00942b4b has its CatchHandler @ 008428f0 */
      uVar3 = (**(code **)(*plVar6 + 0x50))(plVar6);
      *param_4 = uVar3;
      (**(code **)(*plVar6 + 0x38))(&local_80,plVar6);
      bVar2 = *param_9;
    }
    else {
      uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6);
      *param_4 = uVar3;
      (**(code **)(*plVar6 + 0x40))(&local_80,plVar6);
      bVar2 = *param_9;
                    /* try { // try from 0084293c to 00942943 has its CatchHandler @ 00842b48 */
    }
    if ((bVar2 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(undefined8 *)(param_9 + 8) = uStack_78;
    *(undefined8 ***)param_9 = local_80;
    *(undefined8 *)(param_9 + 0x10) = local_70;
    uVar3 = (**(code **)(*plVar6 + 0x18))(plVar6);
    *param_5 = uVar3;
    uVar3 = (**(code **)(*plVar6 + 0x20))(plVar6);
    *param_6 = uVar3;
    (**(code **)(*plVar6 + 0x28))(&local_80,plVar6);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(undefined8 *)(param_7 + 8) = uStack_78;
    *(undefined8 ***)param_7 = local_80;
    *(undefined8 *)(param_7 + 0x10) = local_70;
    (**(code **)(*plVar6 + 0x30))(&local_80,plVar6);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(undefined8 *)(param_8 + 8) = uStack_78;
    *(undefined8 ***)param_8 = local_80;
    *(undefined8 *)(param_8 + 0x10) = local_70;
    uVar3 = (**(code **)(*plVar6 + 0x48))(plVar6);
    *param_10 = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00742a58 | FUN_00842a58 */

void FUN_00842a58(undefined4 *param_1,long *param_2,long *param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,long *param_7,ulong param_8,long param_9,undefined4 param_10,
                 undefined4 param_11,byte *param_12,byte *param_13,byte *param_14,uint param_15)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  lVar15 = 0;
  *param_3 = (long)param_1;
  puVar17 = param_1;
  puVar18 = param_1;
  do {
    bVar2 = *(byte *)(param_9 + lVar15);
    puVar16 = puVar18;
    if (bVar2 < 2) {
      if (bVar2 == 0) {
        *param_2 = (long)puVar17;
        puVar16 = puVar17;
      }
      else if (bVar2 == 1) {
        lVar6 = *param_7;
        *param_2 = (long)puVar17;
        uVar4 = (**(code **)(lVar6 + 0x58))(param_7,0x20);
        puVar17 = (undefined4 *)*param_3;
        *puVar17 = uVar4;
LAB_00842c80:
        puVar17 = puVar17 + 1;
        *param_3 = (long)puVar17;
        puVar16 = puVar17;
      }
    }
    else if (bVar2 == 2) {
      bVar2 = *param_13;
      uVar5 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar5 = *(ulong *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (uVar5 != 0)) {
        pbVar1 = param_13 + 4;
        if ((bVar2 & 1) != 0) {
          pbVar1 = *(byte **)(param_13 + 0x10);
        }
        memmove(puVar17,pbVar1,uVar5 * 4);
        puVar17 = puVar17 + uVar5;
        *param_3 = (long)puVar17;
        puVar16 = puVar17;
      }
    }
    else if (bVar2 == 3) {
      bVar3 = (*param_14 & 1) != 0;
      uVar5 = (ulong)(*param_14 >> 1);
      if (bVar3) {
        uVar5 = *(ulong *)(param_14 + 8);
      }
      if (uVar5 != 0) {
        pbVar1 = param_14 + 4;
        if (bVar3) {
          pbVar1 = *(byte **)(param_14 + 0x10);
        }
        *puVar17 = *(undefined4 *)pbVar1;
        goto LAB_00842c80;
      }
    }
    else if (bVar2 == 4) {
      param_5 = param_5 + (param_8 & 1);
      puVar16 = param_5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0084293c with catch @ 00842b48
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00842bac with catch @ 00842b4c
                       catch(type#1 @ 00000000) { ... } // from try @ 00842f0c with catch @ 00842b4c
                        */
      while ((puVar16 < param_6 &&
             (uVar5 = (**(code **)(*param_7 + 0x18))(param_7,0x40,*puVar16), (uVar5 & 1) != 0))) {
        puVar16 = puVar16 + 1;
      }
      if (0 < (int)param_15) {
        uVar10 = param_15;
        if (param_5 < puVar16) {
          puVar17 = (undefined4 *)*param_3;
          do {
            uVar12 = uVar10;
            puVar16 = puVar16 + -1;
            puVar8 = puVar17 + 1;
            *puVar17 = *puVar16;
                    /* try { // try from 00842ba4 to 00942bab has its CatchHandler @ 00843044 */
            if (puVar16 <= param_5) break;
            puVar17 = puVar8;
            uVar10 = uVar12 - 1;
                    /* try { // try from 00842bac to 00942ddb has its CatchHandler @ 00842b4c */
          } while (uVar12 != 1);
          *param_3 = (long)puVar8;
          uVar10 = uVar12 - 1;
          if (uVar12 != 1) goto LAB_00842c90;
        }
        else {
LAB_00842c90:
          uVar4 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
          puVar17 = (undefined4 *)*param_3;
          puVar8 = puVar17;
          if (0 < (int)uVar10) {
            if (7 < uVar10) {
              uVar13 = (ulong)uVar10;
              uVar14 = uVar13 & 0x7ffffff8;
              puVar8 = puVar17 + uVar14;
              uVar10 = uVar10 - (int)uVar14;
              puVar7 = (undefined8 *)(puVar17 + 4);
              uVar5 = uVar14;
              do {
                puVar7[-1] = CONCAT44(uVar4,uVar4);
                puVar7[-2] = CONCAT44(uVar4,uVar4);
                puVar7[1] = CONCAT44(uVar4,uVar4);
                *puVar7 = CONCAT44(uVar4,uVar4);
                uVar5 = uVar5 - 8;
                puVar7 = puVar7 + 4;
              } while (uVar5 != 0);
              puVar17 = puVar8;
              if (uVar14 == uVar13) goto LAB_00842d14;
            }
            uVar10 = uVar10 + 1;
            do {
              uVar10 = uVar10 - 1;
              puVar8 = puVar17 + 1;
              *puVar17 = uVar4;
              puVar17 = puVar8;
            } while (1 < uVar10);
          }
        }
LAB_00842d14:
        *puVar8 = param_10;
        *param_3 = (long)(puVar8 + 1);
      }
      if (puVar16 == param_5) {
        uVar4 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        puVar17 = (undefined4 *)*param_3 + 1;
        *(undefined4 *)*param_3 = uVar4;
        *param_3 = (long)puVar17;
      }
      else {
        bVar2 = *param_12;
        uVar5 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar5 = *(ulong *)(param_12 + 8);
        }
        if (uVar5 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          pbVar1 = param_12 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar1 = *(byte **)(param_12 + 0x10);
          }
          uVar10 = (uint)*pbVar1;
        }
        puVar17 = (undefined4 *)*param_3;
        uVar5 = 0;
        uVar12 = 0;
        do {
          puVar8 = puVar17;
          if (uVar12 == uVar10) {
            puVar8 = puVar17 + 1;
            *puVar17 = param_11;
            uVar5 = (ulong)((int)uVar5 + 1);
            *param_3 = (long)puVar8;
            bVar2 = *param_12;
            uVar13 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar13 = *(ulong *)(param_12 + 8);
            }
            if (uVar5 < uVar13) {
              pbVar1 = param_12 + 1;
              if ((bVar2 & 1) != 0) {
                pbVar1 = *(byte **)(param_12 + 0x10);
              }
              if (pbVar1[uVar5] == 0xff) {
                uVar12 = 0;
                uVar10 = 0xffffffff;
                goto LAB_00842de0;
              }
              uVar10 = (uint)pbVar1[uVar5];
            }
                    /* try { // try from 00842ddc to 00942de3 has its CatchHandler @ 0084301c */
            uVar12 = 0;
          }
LAB_00842de0:
          puVar16 = puVar16 + -1;
          uVar12 = uVar12 + 1;
          puVar17 = puVar8 + 1;
          *puVar8 = *puVar16;
          *param_3 = (long)puVar17;
        } while (puVar16 != param_5);
      }
      puVar16 = puVar17;
      if ((puVar18 != puVar17) && (puVar8 = puVar17 + -1, puVar18 < puVar8)) {
        do {
          puVar11 = puVar18 + 1;
          uVar4 = *puVar18;
          *puVar18 = *puVar8;
          puVar9 = puVar8 + -1;
          *puVar8 = uVar4;
          puVar8 = puVar9;
          puVar18 = puVar11;
        } while (puVar11 < puVar9);
      }
    }
    lVar15 = lVar15 + 1;
    puVar18 = puVar16;
    if (lVar15 == 4) {
      bVar2 = *param_14;
      uVar5 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar5 = *(ulong *)(param_14 + 8);
      }
      if (1 < uVar5) {
        pbVar1 = param_14 + 4;
                    /* try { // try from 00842e88 to 00942f0b has its CatchHandler @ 00843018 */
        if ((bVar2 & 1) != 0) {
          pbVar1 = *(byte **)(param_14 + 0x10);
        }
        memmove(puVar17,pbVar1 + 4,uVar5 * 4 - 4);
        puVar17 = puVar17 + (uVar5 - 1);
        *param_3 = (long)puVar17;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) != 0x20) {
          puVar17 = param_1;
        }
        *param_2 = (long)puVar17;
      }
      return;
    }
  } while( true );
}


/* ELF VA 0x00742ee8 | FUN_00842ee8 */

undefined8
FUN_00842ee8(undefined8 param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5,
            byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 ***__ptr;
  undefined8 ***pppuVar11;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 **local_260 [50];
  int local_cc;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  void *local_a0;
  undefined8 ***local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  long local_70 [2];
  
                    /* try { // try from 00842f0c to 00943047 has its CatchHandler @ 00842b4c */
  FUN_00829664(local_70,param_4);
  local_b0 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_260[0] = &local_b0;
    local_98 = local_260;
    FUN_00822e90(&DAT_009950f8,&local_98,FUN_0084bfe0);
  }
  if (((ulong)(*(long *)(local_70[0] + 0x18) - *(long *)(local_70[0] + 0x10) >> 3) <=
       (long)DAT_00995100 - 1U) ||
     (plVar10 = *(long **)(*(long *)(local_70[0] + 0x10) + ((long)DAT_00995100 - 1U) * 8),
     plVar10 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  bVar6 = *param_6;
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (uVar2 == 0) {
    bVar7 = false;
  }
  else {
    pbVar4 = param_6 + 4;
    if ((bVar6 & 1) != 0) {
      pbVar4 = *(byte **)(param_6 + 0x10);
    }
    iVar5 = *(int *)pbVar4;
    iVar8 = (**(code **)(*plVar10 + 0x58))(plVar10,0x2d);
    bVar7 = iVar5 == iVar8;
  }
  local_98 = (undefined8 ***)0x0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (void *)0x0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00842e88 with catch @ 00843018
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00842ddc with catch @ 0084301c
                        */
  FUN_00842830(param_3 & 1,bVar7,local_70,auStack_74,&uStack_78,&local_7c,&local_98,&local_b0,
               &local_c8,&local_cc);
  bVar6 = *param_6;
  uVar2 = (ulong)(bVar6 >> 1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00842ba4 with catch @ 00843044
                        */
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008430a8 with catch @ 00843048
                       catch(type#1 @ 00000000) { ... } // from try @ 008433c4 with catch @ 00843048
                        */
  if (local_cc < (int)uVar2) {
    uVar1 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar1 = local_c0;
    }
    uVar3 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar3 = local_a8;
    }
    uVar1 = (uVar2 * 2 - (long)local_cc) + uVar1 + uVar3 + 1;
  }
  else {
                    /* try { // try from 008430a8 to 0094333f has its CatchHandler @ 00843048 */
    uVar1 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar1 = local_c0;
    }
    uVar3 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar3 = local_a8;
    }
    uVar1 = (long)local_cc + uVar1 + uVar3 + 2;
  }
  if (uVar1 < 0x65) {
    __ptr = (undefined8 ***)0x0;
    pppuVar11 = local_260;
                    /* try { // try from 008430a0 to 009430a7 has its CatchHandler @ 008434e4 */
  }
  else {
    __ptr = malloc(uVar1 << 2);
    pppuVar11 = __ptr;
    if (__ptr == (undefined8 ***)0x0) {
      uVar9 = FUN_008255c4();
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if (((ulong)local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (((ulong)local_98 & 1) == 0) {
        FUN_00845f84(local_70);
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar9);
      }
      free(local_88);
      FUN_00845f84(local_70);
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar9);
    }
  }
  pbVar4 = param_6 + 4;
  if ((bVar6 & 1) != 0) {
    pbVar4 = *(byte **)(param_6 + 0x10);
  }
  FUN_00842a58(pppuVar11,&uStack_268,&local_270,*(undefined4 *)(param_4 + 8),pbVar4,
               pbVar4 + uVar2 * 4,plVar10,bVar7,auStack_74,uStack_78,local_7c,&local_98,&local_b0,
               &local_c8,local_cc);
  uVar9 = FUN_00838a4c(param_2,pppuVar11,uStack_268,local_270,param_4,param_5);
  if (__ptr != (undefined8 ***)0x0) {
    free(__ptr);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((ulong)local_98 & 1) != 0) {
    free(local_88);
  }
  FUN_00845f84(local_70);
  return uVar9;
}


/* ELF VA 0x007432bc | FUN_008432bc */

undefined8 FUN_008432bc(void)

{
  return 0xffffffffffffffff;
}


/* ELF VA 0x007432c8 | FUN_008432c8 */

void FUN_008432c8(undefined8 *param_1)

{
  byte *in_x4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*in_x4 & 1) == 0) {
    uVar2 = *(undefined8 *)in_x4;
    uVar1 = *(undefined8 *)(in_x4 + 0x10);
    param_1[1] = *(undefined8 *)(in_x4 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_002f188c(param_1,*(undefined8 *)(in_x4 + 0x10),*(undefined8 *)(in_x4 + 8));
  return;
}


/* ELF VA 0x007432f4 | FUN_008432f4 */

void FUN_008432f4(void)

{
  return;
}


/* ELF VA 0x007432fc | FUN_008432fc */

undefined8 FUN_008432fc(void)

{
  return 0xffffffffffffffff;
}


/* ELF VA 0x00743308 | FUN_00843308 */

void FUN_00843308(undefined8 *param_1)

{
  byte *in_x4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*in_x4 & 1) == 0) {
    uVar2 = *(undefined8 *)in_x4;
    uVar1 = *(undefined8 *)(in_x4 + 0x10);
    param_1[1] = *(undefined8 *)(in_x4 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_00826834(param_1,*(undefined8 *)(in_x4 + 0x10),*(undefined8 *)(in_x4 + 8));
  return;
}


/* ELF VA 0x00743334 | FUN_00843334 */

void FUN_00843334(void)

{
  return;
}


/* ELF VA 0x0074333c | FUN_0084333c */

void FUN_0084333c(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
                    /* try { // try from 00843340 to 009433c3 has its CatchHandler @ 008434bc */
  *(undefined1 *)(param_1 + 0x23) = 1;
  *param_1 = &PTR_FUN_00879dc0;
  param_1[1] = param_2 + -1;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  puVar2 = param_1 + 5;
  param_1[6] = 0;
  *puVar2 = 0;
  param_1[2] = puVar2;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
                    /* try { // try from 008433c4 to 009434e7 has its CatchHandler @ 00843048 */
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0x4302;
  param_1[3] = puVar2;
  param_1[4] = param_1 + 0x23;
  DAT_00995298 = &PTR_thunk_FUN_0082545c_0087a450;
  DAT_009952a0 = 0;
  FUN_00843914();
  DAT_009952a8 = &PTR_thunk_FUN_0082545c_0087a490;
  DAT_009952b0 = 0;
  FUN_00843a40(param_1);
  FUN_008468f4(&DAT_009954d0,0,0,1);
  FUN_00843b6c(param_1,&DAT_009954d0);
  DAT_009952b8 = &DAT_00879f90;
  DAT_009952c0 = 0;
  FUN_00843c98(param_1);
  DAT_009952c8 = &PTR_thunk_FUN_0082545c_0087a060;
  DAT_009952d0 = 0;
  FUN_00843dc4(param_1);
  FUN_00846f30(&DAT_00995458,1);
  FUN_00843ef0(param_1,&DAT_00995458);
  DAT_009952d8 = &PTR_thunk_FUN_0082545c_0087a108;
  DAT_009952e0 = 0;
  FUN_0084401c(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00843340 with catch @ 008434bc
                        */
  DAT_009952e8 = &PTR_thunk_FUN_0082545c_0087a238;
  DAT_009952f0 = 0;
  FUN_00844148(param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008430a0 with catch @ 008434e4
                        */
  DAT_009952f8 = &PTR_thunk_FUN_0082545c_0087a1a0;
                    /* try { // try from 008434e8 to 009435e3 has its CatchHandler @ 008434e8
                       catch() { ... } // from try @ 008434e8 with catch @ 008434e8
                       catch() { ... } // from try @ 008435f4 with catch @ 008434e8
                       catch() { ... } // from try @ 00843838 with catch @ 008434e8 */
  DAT_00995300 = 0;
  FUN_00844274(param_1);
  DAT_00995308 = &PTR_thunk_FUN_0082545c_0087a2d0;
  DAT_00995310 = 0;
  FUN_008443a0(param_1);
  FUN_00848ba0(&DAT_00995550,1);
  FUN_008444cc(param_1,&DAT_00995550);
  FUN_00848bcc(&DAT_00995580,1);
  FUN_008445f8(param_1,&DAT_00995580);
  DAT_00995318 = &PTR_thunk_FUN_0082545c_0087a4d0;
  DAT_00995320 = 0;
  FUN_00844724(param_1);
  DAT_00995328 = &DAT_0087a5c0;
  DAT_00995330 = 0;
  FUN_00844850(param_1);
  DAT_00995338 = &DAT_0087a6a0;
  DAT_00995340 = 0;
  FUN_0084497c(param_1);
  DAT_00995348 = &PTR_thunk_FUN_0082545c_0087a778;
  DAT_00995350 = 0;
  FUN_00844aa8(param_1);
                    /* try { // try from 008435e4 to 009435f3 has its CatchHandler @ 008439d0 */
  DAT_00995358 = &PTR_thunk_FUN_0082545c_0087ab30;
  DAT_00995360 = 0;
  FUN_00844bd4(param_1);
                    /* try { // try from 008435f4 to 00943813 has its CatchHandler @ 008434e8 */
  DAT_00995368 = &PTR_thunk_FUN_0082545c_0087abe8;
  DAT_00995370 = 0;
  FUN_00844d00(param_1);
  DAT_00995378 = &PTR_thunk_FUN_0082545c_0087ac90;
  DAT_00995380 = 0;
  FUN_00844e2c(param_1);
  DAT_00995388 = &PTR_thunk_FUN_0082545c_0087ad38;
  DAT_00995390 = 0;
  FUN_00844f58(param_1);
  DAT_00995398 = &PTR_thunk_FUN_0082545c_0087ade0;
  DAT_009953a0 = 0;
  FUN_00845084(param_1);
  DAT_009953a8 = &PTR_thunk_FUN_0082545c_0087ae60;
  DAT_009953b0 = 0;
  FUN_008451b0(param_1);
  DAT_009953b8 = &PTR_thunk_FUN_0082545c_0087aee0;
  DAT_009953c0 = 0;
  FUN_008452dc(param_1);
  DAT_009953c8 = &PTR_thunk_FUN_0082545c_0087af60;
  DAT_009953d0 = 0;
  FUN_00845408(param_1);
  DAT_00995470 = &PTR_thunk_FUN_0082545c_0087a840;
  DAT_00995480 = &PTR_FUN_0087a8a0;
  DAT_00995478 = 0;
  FUN_00845534(param_1);
  DAT_00995488 = &PTR_thunk_FUN_0082545c_0087a950;
  DAT_00995498 = &PTR_FUN_0087a9b0;
  DAT_00995490 = 0;
  FUN_00845660(param_1);
  DAT_009954a8 = 0;
  DAT_009954a0 = &PTR_thunk_FUN_0082545c_00879f50;
                    /* try { // try from 00843814 to 00943817 has its CatchHandler @ 008439dc */
  if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                    /* try { // try from 00843830 to 00943837 has its CatchHandler @ 008439e4 */
                    /* try { // try from 00843838 to 00943a27 has its CatchHandler @ 008434e8 */
    FUN_00850a04(&DAT_009951c0);
  }
  DAT_009954b0 = DAT_009951b8;
  DAT_009954a0 = &PTR_FUN_0087aa50;
  FUN_0084578c(param_1,&DAT_009954a0);
  DAT_009954b8 = &PTR_thunk_FUN_0082545c_00879f50;
  DAT_009954c0 = 0;
  if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  DAT_009954c8 = DAT_009951b8;
  DAT_009954b8 = &PTR_FUN_0087aac8;
  FUN_008458b8(param_1,&DAT_009954b8);
  DAT_009953d8 = &PTR_thunk_FUN_0082545c_0087afe0;
  DAT_009953e0 = 0;
  FUN_008459e4(param_1);
  DAT_009953e8 = &PTR_thunk_FUN_0082545c_0087b068;
  DAT_009953f0 = 0;
  FUN_00845b10(param_1);
  return;
}


/* ELF VA 0x00743914 | FUN_00843914 */

void FUN_00843914(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994e78;
  if (DAT_00994e78 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994e78,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994e80;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
                    /* catch() { ... } // from try @ 008435e4 with catch @ 008439d0 */
                    /* catch() { ... } // from try @ 00843814 with catch @ 008439dc */
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 00843830 with catch @ 008439e4 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00743a40 | FUN_00843a40 */

void FUN_00843a40(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994e88;
  if (DAT_00994e88 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994e88,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994e90;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
                    /* try { // try from 00843ad4 to 00943adb has its CatchHandler @ 00843b24 */
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
                    /* try { // try from 00843aec to 00943af3 has its CatchHandler @ 00843b2c */
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
                    /* try { // try from 00843af4 to 00943b63 has its CatchHandler @ 00843a28 */
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
                    /* catch() { ... } // from try @ 00843ad4 with catch @ 00843b24 */
                    /* catch() { ... } // from try @ 00843aec with catch @ 00843b2c */
  return;
}


/* ELF VA 0x00743b6c | FUN_00843b6c */

void FUN_00843b6c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995108;
  if (DAT_00995108 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* try { // try from 00843bb8 to 00943bbf has its CatchHandler @ 00844028 */
                    /* try { // try from 00843bc0 to 00943dc3 has its CatchHandler @ 00843b64 */
    FUN_00822e90(&DAT_00995108,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995110;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00743c98 | FUN_00843c98 */

void FUN_00843c98(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_009950f8;
  if (DAT_009950f8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_009950f8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995100;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00743dc4 | FUN_00843dc4 */

void FUN_00843dc4(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995118;
  if (DAT_00995118 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995118,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995120;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
                    /* try { // try from 00843e6c to 00943eef has its CatchHandler @ 00843ffc */
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00743ef0 | FUN_00843ef0 */

void FUN_00843ef0(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995128;
  if (DAT_00995128 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995128,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995130;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x0074401c | FUN_0084401c */

void FUN_0084401c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00843bb8 with catch @ 00844028
                        */
  local_48 = &DAT_00995138;
  if (DAT_00995138 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995138,&local_40,FUN_0084bfe0);
  }
                    /* try { // try from 0084407c to 0094416f has its CatchHandler @ 0084407c
                       catch() { ... } // from try @ 0084407c with catch @ 0084407c
                       catch() { ... } // from try @ 008441ac with catch @ 0084407c */
  uVar1 = (ulong)DAT_00995140;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744148 | FUN_00844148 */

void FUN_00844148(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* try { // try from 00844170 to 00944177 has its CatchHandler @ 00844300 */
  local_48 = &DAT_00995158;
  if (DAT_00995158 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* try { // try from 008441a4 to 009441ab has its CatchHandler @ 008442e8 */
    FUN_00822e90(&DAT_00995158,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995160;
                    /* try { // try from 008441ac to 00944327 has its CatchHandler @ 0084407c */
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744274 | FUN_00844274 */

void FUN_00844274(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995148;
  if (DAT_00995148 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995148,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995150;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
                    /* catch() { ... } // from try @ 008441a4 with catch @ 008442e8 */
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
                    /* catch() { ... } // from try @ 00844170 with catch @ 00844300 */
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007443a0 | FUN_008443a0 */

void FUN_008443a0(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00844428 with catch @ 008443c8
                       catch(type#1 @ 00000000) { ... } // from try @ 00844788 with catch @ 008443c8
                        */
  local_48 = &DAT_00995168;
  if (DAT_00995168 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995168,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995170;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
                    /* try { // try from 00844420 to 00944427 has its CatchHandler @ 008448c0 */
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
                    /* try { // try from 00844428 to 00944657 has its CatchHandler @ 008443c8 */
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007444cc | FUN_008444cc */

void FUN_008444cc(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995178;
  if (DAT_00995178 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995178,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00995180;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007445f8 | FUN_008445f8 */

void FUN_008445f8(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00995188;
  if (DAT_00995188 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00995188,&local_40,FUN_0084bfe0);
  }
                    /* try { // try from 00844658 to 0094465f has its CatchHandler @ 00844898 */
  uVar1 = (ulong)DAT_00995190;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744724 | FUN_00844724 */

void FUN_00844724(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994e98;
  if (DAT_00994e98 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994e98,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994ea0;
                    /* try { // try from 00844788 to 009448c3 has its CatchHandler @ 008443c8 */
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744850 | FUN_00844850 */

void FUN_00844850(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994ea8;
  if (DAT_00994ea8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00844704 with catch @ 00844894
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00844658 with catch @ 00844898
                        */
    FUN_00822e90(&DAT_00994ea8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994eb0;
  uVar6 = uVar1 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00844420 with catch @ 008448c0
                        */
  FUN_0086d320(1,param_2 + 8);
                    /* try { // try from 008448c4 to 00944acb has its CatchHandler @ 008448c4
                       catch() { ... } // from try @ 008448c4 with catch @ 008448c4
                       catch() { ... } // from try @ 00844bc0 with catch @ 008448c4
                       catch() { ... } // from try @ 00844e28 with catch @ 008448c4
                       catch() { ... } // from try @ 0084515c with catch @ 008448c4
                       catch() { ... } // from try @ 008456ac with catch @ 008448c4
                       catch() { ... } // from try @ 008457e8 with catch @ 008448c4 */
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x0074497c | FUN_0084497c */

void FUN_0084497c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994eb8;
  if (DAT_00994eb8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994eb8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994ec0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744aa8 | FUN_00844aa8 */

void FUN_00844aa8(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* try { // try from 00844acc to 00944adb has its CatchHandler @ 008458bc */
  local_48 = &DAT_00994ec8;
  if (DAT_00994ec8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* try { // try from 00844af8 to 00944b07 has its CatchHandler @ 008458b8 */
    FUN_00822e90(&DAT_00994ec8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994ed0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
                    /* try { // try from 00844b20 to 00944b2f has its CatchHandler @ 00845890 */
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
                    /* try { // try from 00844b98 to 00944ba7 has its CatchHandler @ 008458c4 */
  return;
}


/* ELF VA 0x00744bd4 | FUN_00844bd4 */

void FUN_00844bd4(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f18;
  if (DAT_00994f18 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f18,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f20;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744d00 | FUN_00844d00 */

void FUN_00844d00(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* try { // try from 00844d20 to 00944d2f has its CatchHandler @ 00845860 */
  local_48 = &DAT_00994f28;
  if (DAT_00994f28 != -1) {
    local_38 = &local_48;
                    /* try { // try from 00844d3c to 00944d4b has its CatchHandler @ 00845870 */
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f28,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f30;
                    /* try { // try from 00844d68 to 00944d77 has its CatchHandler @ 00845864 */
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
                    /* try { // try from 00844d94 to 00944da3 has its CatchHandler @ 0084586c */
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744e2c | FUN_00844e2c */

void FUN_00844e2c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f38;
  if (DAT_00994f38 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f38,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f40;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00744f58 | FUN_00844f58 */

void FUN_00844f58(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f48;
  if (DAT_00994f48 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f48,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f50;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00745084 | FUN_00845084 */

void FUN_00845084(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f58;
  if (DAT_00994f58 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f58,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f60;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
                    /* try { // try from 00845150 to 0094515b has its CatchHandler @ 00845884 */
                    /* try { // try from 0084515c to 0094530f has its CatchHandler @ 008448c4 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007451b0 | FUN_008451b0 */

void FUN_008451b0(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f68;
  if (DAT_00994f68 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f68,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f70;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007452dc | FUN_008452dc */

void FUN_008452dc(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f78;
                    /* try { // try from 00845310 to 0094533b has its CatchHandler @ 0084588c */
  if (DAT_00994f78 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f78,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f80;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00745408 | FUN_00845408 */

void FUN_00845408(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994f88;
  if (DAT_00994f88 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* try { // try from 0084544c to 0094545b has its CatchHandler @ 008458a4 */
    FUN_00822e90(&DAT_00994f88,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f90;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00745534 | FUN_00845534 */

void FUN_00845534(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994ed8;
  if (DAT_00994ed8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994ed8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994ee0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
                    /* try { // try from 008455f4 to 00945603 has its CatchHandler @ 00845868 */
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00745660 | FUN_00845660 */

void FUN_00845660(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994ee8;
  if (DAT_00994ee8 != -1) {
    local_38 = &local_48;
                    /* try { // try from 0084569c to 009456ab has its CatchHandler @ 00845874 */
    local_40 = &local_38;
                    /* try { // try from 008456ac to 009457db has its CatchHandler @ 008448c4 */
    FUN_00822e90(&DAT_00994ee8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994ef0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x0074578c | FUN_0084578c */

void FUN_0084578c(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994ef8;
  if (DAT_00994ef8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
                    /* try { // try from 008457dc to 009457e7 has its CatchHandler @ 00845888 */
                    /* try { // try from 008457e8 to 009458ef has its CatchHandler @ 008448c4 */
    FUN_00822e90(&DAT_00994ef8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f00;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 00844d20 with catch @ 00845860 */
                    /* catch() { ... } // from try @ 00844d68 with catch @ 00845864 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
                    /* catch() { ... } // from try @ 008455f4 with catch @ 00845868 */
                    /* catch() { ... } // from try @ 00844d94 with catch @ 0084586c */
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
                    /* catch() { ... } // from try @ 00844d3c with catch @ 00845870 */
                    /* catch() { ... } // from try @ 0084569c with catch @ 00845874 */
                    /* catch() { ... } // from try @ 00845150 with catch @ 00845884 */
  return;
}


/* ELF VA 0x007458b8 | FUN_008458b8 */

void FUN_008458b8(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* catch() { ... } // from try @ 00844acc with catch @ 008458bc */
                    /* catch() { ... } // from try @ 00844bb0 with catch @ 008458c0 */
                    /* catch() { ... } // from try @ 00844b98 with catch @ 008458c4 */
  local_48 = &DAT_00994f08;
  if (DAT_00994f08 != -1) {
                    /* try { // try from 008458f0 to 0094596f has its CatchHandler @ 008458f0
                       catch() { ... } // from try @ 008458f0 with catch @ 008458f0
                       catch() { ... } // from try @ 00845988 with catch @ 008458f0
                       catch() { ... } // from try @ 00845a04 with catch @ 008458f0 */
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f08,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994f10;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
                    /* try { // try from 00845970 to 00945987 has its CatchHandler @ 00845ad4 */
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
                    /* try { // try from 00845988 to 009459eb has its CatchHandler @ 008458f0 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x007459e4 | FUN_008459e4 */

void FUN_008459e4(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
                    /* try { // try from 008459ec to 00945a03 has its CatchHandler @ 00845acc */
                    /* try { // try from 00845a04 to 00945b03 has its CatchHandler @ 008458f0 */
  local_48 = &DAT_00994f98;
  if (DAT_00994f98 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994f98,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994fa0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
                    /* catch() { ... } // from try @ 008459ec with catch @ 00845acc */
                    /* catch() { ... } // from try @ 00845970 with catch @ 00845ad4 */
  return;
}


/* ELF VA 0x00745b10 | FUN_00845b10 */

void FUN_00845b10(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_48;
  undefined8 **local_40;
  undefined8 **local_38;
  
  local_48 = &DAT_00994fa8;
  if (DAT_00994fa8 != -1) {
    local_38 = &local_48;
    local_40 = &local_38;
    FUN_00822e90(&DAT_00994fa8,&local_40,FUN_0084bfe0);
  }
  uVar1 = (ulong)DAT_00994fb0;
  uVar6 = uVar1 - 1;
  FUN_0086d320(1,param_2 + 8);
  plVar4 = (long *)(param_1 + 0x10);
  lVar2 = *plVar4;
  uVar3 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
  if (uVar3 <= uVar6) {
    if (uVar1 < uVar3 || uVar1 - uVar3 == 0) {
      if (uVar1 < uVar3) {
        *(ulong *)(param_1 + 0x18) = lVar2 + uVar1 * 8;
      }
    }
    else {
      FUN_0084b264(plVar4,uVar1 - uVar3);
      lVar2 = *plVar4;
    }
  }
  plVar5 = *(long **)(lVar2 + uVar6 * 8);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  *(long *)(*plVar4 + uVar6 * 8) = param_2;
  return;
}


/* ELF VA 0x00745c3c | FUN_00845c3c */

undefined8 * FUN_00845c3c(void)

{
  int iVar1;
  
  if (((DAT_009951d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951d0), iVar1 != 0)) {
    FUN_0084333c(&DAT_00994fb8,1);
    DAT_009951c8 = &DAT_00994fb8;
    FUN_00850a04(&DAT_009951d0);
    return &DAT_009951c8;
  }
  return &DAT_009951c8;
}


/* ELF VA 0x00745cd8 | FUN_00845cd8 */

void FUN_00845cd8(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *__ptr;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  
  __ptr = (undefined8 *)param_1[3];
  *param_1 = &PTR_FUN_00879dc0;
  if (__ptr != (undefined8 *)param_1[2]) {
    __ptr = (undefined8 *)param_1[2];
    uVar3 = 0;
    uVar5 = 1;
    do {
      plVar4 = (long *)__ptr[uVar3];
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
      __ptr = (undefined8 *)param_1[2];
      bVar1 = uVar5 < (ulong)(param_1[3] - (long)__ptr >> 3);
      uVar3 = uVar5;
      uVar5 = (ulong)((int)uVar5 + 1);
    } while (bVar1);
  }
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    free((void *)param_1[0x26]);
    __ptr = (undefined8 *)param_1[2];
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[3] = __ptr;
    if (__ptr == param_1 + 5) {
      *(undefined1 *)(__ptr + 0x1e) = 0;
      FUN_0082545c(param_1);
      return;
    }
    free(__ptr);
  }
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x00745dc0 | FUN_00845dc0 */

void FUN_00845dc0(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *__ptr;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  
  __ptr = (undefined8 *)param_1[3];
  *param_1 = &PTR_FUN_00879dc0;
  if (__ptr != (undefined8 *)param_1[2]) {
    __ptr = (undefined8 *)param_1[2];
    uVar3 = 0;
    uVar5 = 1;
    do {
      plVar4 = (long *)__ptr[uVar3];
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
      }
      __ptr = (undefined8 *)param_1[2];
      bVar1 = uVar5 < (ulong)(param_1[3] - (long)__ptr >> 3);
      uVar3 = uVar5;
      uVar5 = (ulong)((int)uVar5 + 1);
    } while (bVar1);
  }
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    free((void *)param_1[0x26]);
    __ptr = (undefined8 *)param_1[2];
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[3] = __ptr;
    if (__ptr == param_1 + 5) {
      *(undefined1 *)(__ptr + 0x1e) = 0;
    }
    else {
      free(__ptr);
    }
  }
  FUN_0082545c(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x00745e9c | FUN_00845e9c */

void FUN_00845e9c(undefined8 *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (((DAT_009951e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951e0), iVar3 != 0)) {
    uVar4 = FUN_00845c3c();
    FUN_00845f44(&DAT_009951d8,uVar4);
    FUN_00850a04(&DAT_009951e0);
  }
  puVar1 = DAT_009951d8;
  bVar2 = DAT_009951d8 != &DAT_00994fb8;
  *param_1 = DAT_009951d8;
                    /* try { // try from 00845ed8 to 00946153 has its CatchHandler @ 00845ed8
                       catch() { ... } // from try @ 00845ed8 with catch @ 00845ed8
                       catch() { ... } // from try @ 00846164 with catch @ 00845ed8 */
  if (bVar2) {
    FUN_0086d320(1,puVar1 + 8);
  }
  return;
}


/* ELF VA 0x00745f44 | FUN_00845f44 */

void FUN_00845f44(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)*param_2;
  *param_1 = puVar1;
  if (puVar1 != &DAT_00994fb8) {
    FUN_0086d320(1,puVar1 + 8);
  }
  return;
}


/* ELF VA 0x00745f84 | FUN_00845f84 */

void FUN_00845f84(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)&DAT_00994fb8) &&
     (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00845fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00745fe4 | FUN_00845fe4 */

undefined8 * FUN_00845fe4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((undefined *)*param_2 != &DAT_00994fb8) {
    FUN_0086d320(1,(undefined *)*param_2 + 8);
  }
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)&DAT_00994fb8) &&
     (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  *param_1 = *param_2;
  return param_1;
}


/* ELF VA 0x0074606c | FUN_0084606c */

bool FUN_0084606c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *local_38;
  undefined8 **local_30;
  long **local_28;
  
  lVar3 = *param_1;
  if (*param_2 != -1) {
    local_28 = &local_38;
    local_30 = &local_28;
    local_38 = param_2;
    FUN_00822e90(param_2,&local_30,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar3 + 0x10);
  uVar2 = (long)(int)param_2[1] - 1;
  if (uVar2 < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) {
    return *(long *)(lVar1 + uVar2 * 8) != 0;
  }
  return false;
}


/* ELF VA 0x0074610c | FUN_0084610c */

void FUN_0084610c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *local_38;
  undefined8 **local_30;
  long **local_28;
  
  lVar3 = *param_1;
  local_38 = param_2;
  if (*param_2 != -1) {
    local_28 = &local_38;
    local_30 = &local_28;
                    /* try { // try from 00846154 to 00946163 has its CatchHandler @ 00846248 */
    FUN_00822e90(param_2,&local_30,FUN_0084bfe0);
  }
  lVar1 = *(long *)(lVar3 + 0x10);
                    /* try { // try from 00846164 to 00946273 has its CatchHandler @ 00845ed8 */
  uVar2 = (long)(int)param_2[1] - 1;
  if ((uVar2 < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) && (*(long *)(lVar1 + uVar2 * 8) != 0)
     ) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0082b984();
}


/* ELF VA 0x00746194 | FUN_00846194 */

void FUN_00846194(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x007461c0 | FUN_008461c0 */

void FUN_008461c0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008461cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}


/* ELF VA 0x007461d0 | FUN_008461d0 */

void FUN_008461d0(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x007461fc | FUN_008461fc */

bool FUN_008461fc(undefined8 param_1,ulong param_2,uint param_3)

{
  if (0x7f < param_3) {
    return false;
  }
  return (*(ulong *)(&DAT_001a8b60 + (ulong)param_3 * 8) & param_2) != 0;
}


/* ELF VA 0x00746228 | FUN_00846228 */

uint * FUN_00846228(undefined8 param_1,uint *param_2,uint *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  
  puVar2 = param_2;
  do {
    puVar3 = param_4;
    if (param_2 == param_3) {
      return puVar2;
    }
    while (uVar1 = *param_2, 0x7f < uVar1) {
                    /* catch() { ... } // from try @ 00846154 with catch @ 00846248 */
      param_2 = param_2 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      if (param_2 == param_3) {
        return param_3;
      }
    }
    param_2 = param_2 + 1;
    param_4 = puVar3 + 1;
    *puVar3 = *(undefined8 *)(&DAT_001a8b60 + (ulong)uVar1 * 8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008462c8 with catch @ 00846274
                        */
    puVar2 = param_3;
  } while( true );
}


/* ELF VA 0x00746280 | FUN_00846280 */

uint * FUN_00846280(undefined8 param_1,ulong param_2,uint *param_3,uint *param_4)

{
  if (param_3 != param_4) {
    while ((0x7f < *param_3 || ((*(ulong *)(&DAT_001a8b60 + (ulong)*param_3 * 8) & param_2) == 0)))
    {
      param_3 = param_3 + 1;
      if (param_3 == param_4) {
                    /* try { // try from 008462c8 to 009464cf has its CatchHandler @ 00846274 */
        return param_4;
      }
    }
  }
                    /* try { // try from 008462c0 to 009462c7 has its CatchHandler @ 008464cc */
  return param_3;
}


/* ELF VA 0x007462cc | FUN_008462cc */

uint * FUN_008462cc(undefined8 param_1,ulong param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  
  puVar1 = param_3;
  while (((param_3 != param_4 && (puVar1 = param_3, *param_3 < 0x80)) &&
         ((*(ulong *)(&DAT_001a8b60 + (ulong)*param_3 * 8) & param_2) != 0))) {
    param_3 = param_3 + 1;
    puVar1 = param_4;
  }
  return puVar1;
}


/* ELF VA 0x00746310 | FUN_00846310 */

uint FUN_00846310(undefined8 param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 0x80) {
    if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    iVar1 = iswlower_l(param_2,DAT_009951b8);
    if (iVar1 != 0) {
      param_2 = param_2 - 0x20;
    }
  }
  return param_2;
}


/* ELF VA 0x007463c0 | FUN_008463c0 */

uint * FUN_008463c0(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = param_2;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    uVar1 = *param_2;
    uVar4 = uVar1;
    if (uVar1 < 0x80) {
      if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      uVar4 = *param_2;
      if (0xffffffe5 < uVar1 - 0x7b) {
        uVar4 = *param_2 - 0x20;
      }
    }
    *param_2 = uVar4;
    puVar2 = param_3;
  }
  return puVar2;
}


/* ELF VA 0x0074649c | FUN_0084649c */

uint FUN_0084649c(undefined8 param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 0x80) {
    if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008462c0 with catch @ 008464cc
                        */
    if (0xffffffe5 < param_2 - 0x5b) {
      param_2 = param_2 + 0x20;
    }
  }
  return param_2;
}


/* ELF VA 0x00746540 | FUN_00846540 */

uint * FUN_00846540(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = param_2;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    uVar1 = *param_2;
    uVar4 = uVar1;
    if (uVar1 < 0x80) {
      if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      uVar4 = *param_2;
      if (0xffffffe5 < uVar1 - 0x5b) {
        uVar4 = *param_2 + 0x20;
      }
    }
    *param_2 = uVar4;
    puVar2 = param_3;
  }
  return puVar2;
}


/* ELF VA 0x0074661c | FUN_0084661c */

undefined1 FUN_0084661c(undefined8 param_1,undefined1 param_2)

{
  return param_2;
}


/* ELF VA 0x00746628 | FUN_00846628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00846628(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  ulong *puVar7;
  undefined1 (*pauVar8) [16];
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  auVar11 = _DAT_00161e90;
  auVar10 = _DAT_00160900;
  auVar2 = _DAT_0015f420;
  auVar1 = _DAT_0015cde0;
  if (param_2 == param_3) {
    return param_2;
  }
  uVar3 = (long)param_3 - (long)param_2;
  if ((7 < uVar3) && ((param_3 <= param_4 || (param_4 + uVar3 <= param_2)))) {
    if (uVar3 < 0x20) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar3 & 0xffffffffffffffe0;
      pauVar8 = (undefined1 (*) [16])(param_2 + 4);
      puVar6 = param_4 + 0x10;
      uVar9 = uVar4;
      do {
        auVar12 = pauVar8[-1];
        auVar15 = *pauVar8;
        uVar9 = uVar9 - 0x20;
        pauVar8 = pauVar8 + 2;
        auVar13 = a64_TBL(ZEXT816(0),auVar12,auVar1);
        auVar14 = a64_TBL(ZEXT816(0),auVar12,auVar10);
        auVar16 = a64_TBL(ZEXT816(0),auVar12,auVar11);
        auVar12 = a64_TBL(ZEXT816(0),auVar12,auVar2);
        auVar17 = a64_TBL(ZEXT816(0),auVar15,auVar1);
        *(long *)(puVar6 + -6) = auVar14._8_8_;
        *(long *)(puVar6 + -8) = auVar14._0_8_;
        *(long *)(puVar6 + -2) = auVar13._8_8_;
        *(long *)(puVar6 + -4) = auVar13._0_8_;
        auVar13 = a64_TBL(ZEXT816(0),auVar15,auVar10);
        auVar14 = a64_TBL(ZEXT816(0),auVar15,auVar11);
        auVar15 = a64_TBL(ZEXT816(0),auVar15,auVar2);
        *(long *)(puVar6 + -0xe) = auVar12._8_8_;
        *(long *)(puVar6 + -0x10) = auVar12._0_8_;
        *(long *)(puVar6 + -10) = auVar16._8_8_;
        *(long *)(puVar6 + -0xc) = auVar16._0_8_;
        *(long *)(puVar6 + 10) = auVar13._8_8_;
        *(long *)(puVar6 + 8) = auVar13._0_8_;
        *(long *)(puVar6 + 0xe) = auVar17._8_8_;
        *(long *)(puVar6 + 0xc) = auVar17._0_8_;
        *(long *)(puVar6 + 2) = auVar15._8_8_;
        *(long *)puVar6 = auVar15._0_8_;
        *(long *)(puVar6 + 6) = auVar14._8_8_;
        *(long *)(puVar6 + 4) = auVar14._0_8_;
        puVar6 = puVar6 + 0x20;
      } while (uVar9 != 0);
      if (uVar3 == uVar4) {
        return param_3;
      }
      if ((uVar3 & 0x18) == 0) {
        param_4 = param_4 + uVar4;
        param_2 = (uint *)((long)param_2 + uVar4);
        goto LAB_00846660;
      }
    }
    auVar2 = _DAT_00161e90;
    auVar1 = _DAT_0015f420;
    uVar9 = uVar3 & 0xfffffffffffffff8;
    puVar6 = param_4 + uVar4;
    param_4 = param_4 + uVar9;
    lVar5 = uVar4 - uVar9;
    puVar7 = (ulong *)((long)param_2 + uVar4);
    do {
      auVar10._0_8_ = *puVar7;
      auVar10._8_8_ = 0;
      lVar5 = lVar5 + 8;
      auVar11 = a64_TBL(ZEXT816(0),auVar10,auVar2);
      auVar10 = a64_TBL(ZEXT816(0),auVar10,auVar1);
      *(long *)(puVar6 + 2) = auVar10._8_8_;
      *(long *)puVar6 = auVar10._0_8_;
      *(long *)(puVar6 + 6) = auVar11._8_8_;
      *(long *)(puVar6 + 4) = auVar11._0_8_;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 8;
    } while (lVar5 != 0);
    param_2 = (uint *)((long)param_2 + uVar9);
    if (uVar3 == uVar9) {
      return param_3;
    }
  }
LAB_00846660:
  do {
    puVar6 = (uint *)((long)param_2 + 1);
    *param_4 = (uint)(byte)*param_2;
    param_2 = puVar6;
    param_4 = param_4 + 1;
  } while (puVar6 != param_3);
                    /* WARNING: Read-only address (ram,0x0015cde0) is written */
                    /* WARNING: Read-only address (ram,0x0015f420) is written */
                    /* WARNING: Read-only address (ram,0x00160900) is written */
                    /* WARNING: Read-only address (ram,0x00161e90) is written */
  return param_3;
}


/* ELF VA 0x00746758 | FUN_00846758 */

uint FUN_00846758(undefined8 param_1,uint param_2,uint param_3)

{
  if (param_2 < 0x80) {
    param_3 = param_2;
  }
  return param_3;
}


/* ELF VA 0x00746768 | FUN_00846768 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00846768(undefined8 param_1,uint *param_2,uint *param_3,uint param_4,undefined1 *param_5)

{
  ulong uVar1;
  undefined1 (*pauVar2) [12];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  uint *puVar13;
  undefined1 (*pauVar14) [12];
  undefined1 (*pauVar15) [12];
  undefined1 auVar16 [16];
  undefined1 uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint *puVar21;
  undefined1 (*pauVar22) [12];
  undefined8 *puVar23;
  undefined1 (*pauVar24) [16];
  ulong *puVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  
  auVar16 = _DAT_00160820;
  if (param_2 == param_3) {
    return param_2;
  }
  uVar18 = (long)param_3 + (-4 - (long)param_2);
  if ((0x1b < uVar18) &&
     (((undefined1 *)((long)param_2 + (uVar18 & 0xfffffffffffffffc) + 4) <= param_5 ||
      (param_5 + (uVar18 >> 2) + 1 <= param_2)))) {
    uVar1 = (uVar18 >> 2) + 1;
    uVar17 = (undefined1)param_4;
    if (uVar18 < 0x7c) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar1 & 0x7fffffffffffffe0;
      pauVar22 = (undefined1 (*) [12])(param_2 + 0x10);
      puVar23 = (undefined8 *)(param_5 + 0x10);
      uVar18 = uVar19;
      do {
        auVar3 = *(undefined1 (*) [16])((long)pauVar22[-6] + 8);
        auVar4 = *(undefined1 (*) [16])(pauVar22 + -4);
        uVar18 = uVar18 - 0x20;
        puVar13 = (uint *)*pauVar22;
        uVar30 = (uint)((ulong)*(undefined8 *)(puVar13 + 2) >> 0x20);
        puVar21 = (uint *)*pauVar22;
        pauVar2 = pauVar22 + 2;
        uVar31 = (uint)((ulong)*(undefined8 *)*pauVar2 >> 0x20);
        uVar8 = *(undefined8 *)*(undefined1 (*) [12])((long)pauVar22[1] + 4);
        auVar28 = *(undefined1 (*) [16])((long)pauVar22[-3] + 4);
        uVar6 = *(undefined8 *)((long)pauVar22[-1] + 4);
        uVar5 = *(undefined8 *)((long)pauVar22[-2] + 8);
        pauVar14 = pauVar22 + 3;
        uVar32 = (uint)((ulong)*(undefined8 *)((long)*pauVar14 + 4) >> 0x20);
        uVar10 = *(undefined8 *)*(undefined1 (*) [12])((long)pauVar22[2] + 8);
        pauVar15 = pauVar22 + 4;
        uVar33 = (uint)((ulong)*(undefined8 *)((long)*pauVar15 + 8) >> 0x20);
        uVar12 = *(undefined8 *)pauVar22[4];
        auVar26[9] = (char)((ulong)uVar6 >> 8);
        auVar26._0_9_ = *(unkbyte9 *)((long)pauVar22[-2] + 8);
        auVar26[10] = (char)((ulong)uVar6 >> 0x10);
        auVar26[0xb] = (char)((ulong)uVar6 >> 0x18);
        auVar26[0xc] = (char)((ulong)uVar6 >> 0x20);
        auVar26[0xd] = (char)((ulong)uVar6 >> 0x28);
        auVar26[0xe] = (char)((ulong)uVar6 >> 0x30);
        auVar26[0xf] = (char)((ulong)uVar6 >> 0x38);
        auVar26 = a64_TBL(ZEXT816(0),auVar3,auVar4,auVar28,auVar26,auVar16);
        auVar29._12_4_ = uVar30;
        auVar29._0_12_ = *pauVar22;
        auVar7._12_4_ = uVar31;
        auVar7._0_12_ = *(undefined1 (*) [12])((long)pauVar22[1] + 4);
        auVar9._12_4_ = uVar32;
        auVar9._0_12_ = *(undefined1 (*) [12])((long)pauVar22[2] + 8);
        auVar11._12_4_ = uVar33;
        auVar11._0_12_ = pauVar22[4];
        auVar29 = a64_TBL(ZEXT816(0),auVar29,auVar7,auVar9,auVar11,auVar16);
        pauVar22 = (undefined1 (*) [12])((long)pauVar22[10] + 8);
        auVar27[1] = -(0x7f < auVar3._4_4_);
        auVar27[0] = -(0x7f < auVar3._0_4_);
        auVar27[2] = -(0x7f < auVar3._8_4_);
        auVar27[3] = -(0x7f < auVar3._12_4_);
        auVar27[4] = -(0x7f < auVar4._0_4_);
        auVar27[5] = -(0x7f < auVar4._4_4_);
        auVar27[6] = -(0x7f < auVar4._8_4_);
        auVar27[7] = -(0x7f < auVar4._12_4_);
        auVar27[8] = -(0x7f < auVar28._0_4_);
        auVar27[9] = -(0x7f < auVar28._4_4_);
        auVar27[10] = -(0x7f < auVar28._8_4_);
        auVar27[0xb] = -(0x7f < auVar28._12_4_);
        auVar27[0xc] = -(0x7f < (uint)uVar5);
        auVar27[0xd] = -(0x7f < (uint)((ulong)uVar5 >> 0x20));
        auVar27[0xe] = -(0x7f < (uint)uVar6);
        auVar27[0xf] = -(0x7f < (uint)((ulong)uVar6 >> 0x20));
        auVar3[1] = uVar17;
        auVar3[0] = uVar17;
        auVar3[2] = uVar17;
        auVar3[3] = uVar17;
        auVar3[4] = uVar17;
        auVar3[5] = uVar17;
        auVar3[6] = uVar17;
        auVar3[7] = uVar17;
        auVar3[8] = uVar17;
        auVar3[9] = uVar17;
        auVar3[10] = uVar17;
        auVar3[0xb] = uVar17;
        auVar3[0xc] = uVar17;
        auVar3[0xd] = uVar17;
        auVar3[0xe] = uVar17;
        auVar3[0xf] = uVar17;
        auVar26 = auVar26 ^ (auVar26 ^ auVar3) & auVar27;
        auVar28[9] = -(0x7f < (uint)((ulong)uVar10 >> 0x20));
        auVar28[8] = -(0x7f < (uint)uVar10);
        auVar28[10] = -(0x7f < (uint)*(undefined8 *)((long)*pauVar14 + 4));
        auVar28[0xb] = -(0x7f < uVar32);
        auVar28[0xc] = -(0x7f < (uint)uVar12);
        auVar28[0xd] = -(0x7f < (uint)((ulong)uVar12 >> 0x20));
        auVar28[0xe] = -(0x7f < (uint)*(undefined8 *)((long)*pauVar15 + 8));
        auVar28[0xf] = -(0x7f < uVar33);
        auVar28[1] = -(0x7f < (uint)((ulong)*(undefined8 *)puVar21 >> 0x20));
        auVar28[0] = -(0x7f < (uint)*(undefined8 *)puVar21);
        auVar28[2] = -(0x7f < (uint)*(undefined8 *)(puVar13 + 2));
        auVar28[3] = -(0x7f < uVar30);
        auVar28[4] = -(0x7f < (uint)uVar8);
        auVar28[5] = -(0x7f < (uint)((ulong)uVar8 >> 0x20));
        auVar28[6] = -(0x7f < (uint)*(undefined8 *)*pauVar2);
        auVar28[7] = -(0x7f < uVar31);
        auVar4[1] = uVar17;
        auVar4[0] = uVar17;
        auVar4[2] = uVar17;
        auVar4[3] = uVar17;
        auVar4[4] = uVar17;
        auVar4[5] = uVar17;
        auVar4[6] = uVar17;
        auVar4[7] = uVar17;
        auVar4[8] = uVar17;
        auVar4[9] = uVar17;
        auVar4[10] = uVar17;
        auVar4[0xb] = uVar17;
        auVar4[0xc] = uVar17;
        auVar4[0xd] = uVar17;
        auVar4[0xe] = uVar17;
        auVar4[0xf] = uVar17;
        auVar29 = auVar29 ^ (auVar29 ^ auVar4) & auVar28;
        puVar23[-1] = auVar26._8_8_;
        puVar23[-2] = auVar26._0_8_;
        puVar23[1] = auVar29._8_8_;
        *puVar23 = auVar29._0_8_;
        puVar23 = puVar23 + 4;
      } while (uVar18 != 0);
      if (uVar1 == uVar19) {
        return param_3;
      }
      if ((uVar1 & 0x18) == 0) {
        param_2 = param_2 + uVar19;
        param_5 = param_5 + uVar19;
        goto LAB_008467b4;
      }
    }
    auVar16 = _DAT_0015e230;
    uVar18 = uVar1 & 0x7ffffffffffffff8;
    lVar20 = uVar19 - uVar18;
    pauVar24 = (undefined1 (*) [16])(param_2 + uVar19);
    puVar25 = (ulong *)(param_5 + uVar19);
    do {
      auVar3 = *pauVar24;
      auVar4 = pauVar24[1];
      lVar20 = lVar20 + 8;
      auVar26 = a64_TBL(ZEXT816(0),auVar3,auVar4,auVar16);
      *puVar25 = auVar26._0_8_ ^
                 (auVar26._0_8_ ^
                 CONCAT17(uVar17,CONCAT16(uVar17,CONCAT15(uVar17,CONCAT14(uVar17,CONCAT13(uVar17,
                                                  CONCAT12(uVar17,CONCAT11(uVar17,uVar17)))))))) &
                 CONCAT17(-(0x7f < auVar4._12_4_),
                          CONCAT16(-(0x7f < auVar4._8_4_),
                                   CONCAT15(-(0x7f < auVar4._4_4_),
                                            CONCAT14(-(0x7f < auVar4._0_4_),
                                                     CONCAT13(-(0x7f < auVar3._12_4_),
                                                              CONCAT12(-(0x7f < auVar3._8_4_),
                                                                       CONCAT11(-(0x7f < auVar3.
                                                  _4_4_),-(0x7f < auVar3._0_4_))))))));
      pauVar24 = pauVar24 + 2;
      puVar25 = puVar25 + 1;
    } while (lVar20 != 0);
    param_2 = param_2 + uVar18;
    param_5 = param_5 + uVar18;
    if (uVar1 == uVar18) {
      return param_3;
    }
  }
LAB_008467b4:
  do {
    puVar21 = param_2 + 1;
    uVar30 = param_4;
    if (*param_2 < 0x80) {
      uVar30 = *param_2;
    }
    *param_5 = (char)uVar30;
    param_2 = puVar21;
    param_5 = param_5 + 1;
  } while (puVar21 != param_3);
                    /* WARNING: Read-only address (ram,0x0015e230) is written */
                    /* WARNING: Read-only address (ram,0x00160820) is written */
  return param_3;
}


/* ELF VA 0x007468f4 | FUN_008468f4 */

void FUN_008468f4(undefined8 *param_1,long param_2,undefined1 param_3,long param_4)

{
  param_1[1] = param_4 + -1;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_FUN_00879de8;
  if (param_2 != 0) {
    return;
  }
  param_1[2] = &DAT_001a8b60;
  return;
}


/* ELF VA 0x0074692c | FUN_0084692c */

void FUN_0084692c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879de8;
  if (((void *)param_1[2] != (void *)0x0) && (*(char *)(param_1 + 3) != '\0')) {
    free((void *)param_1[2]);
  }
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x00746980 | FUN_00846980 */

void FUN_00846980(void *param_1)

{
  FUN_0084692c();
  free(param_1);
  return;
}


/* ELF VA 0x007469ac | FUN_008469ac */

uint FUN_008469ac(undefined8 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 >> 7 & 1) == 0) {
    if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    if (0xffffffe5 < (param_2 & 0xff) - 0x7b) {
      param_2 = param_2 - 0x20;
    }
  }
  return param_2;
}


/* ELF VA 0x00746a50 | FUN_00846a50 */

byte * FUN_00846a50(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  
  pbVar2 = param_2;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    bVar1 = *param_2;
    bVar4 = bVar1;
    if (-1 < (char)bVar1) {
      if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      bVar4 = *param_2;
      if (0xffffffe5 < bVar1 - 0x7b) {
        bVar4 = *param_2 - 0x20;
      }
    }
    *param_2 = bVar4;
    pbVar2 = param_3;
  }
  return pbVar2;
}


/* ELF VA 0x00746b2c | FUN_00846b2c */

uint FUN_00846b2c(undefined8 param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 >> 7 & 1) == 0) {
    if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    if (0xffffffe5 < (param_2 & 0xff) - 0x5b) {
      param_2 = param_2 + 0x20;
    }
  }
  return param_2;
}


/* ELF VA 0x00746bd0 | FUN_00846bd0 */

byte * FUN_00846bd0(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  
  pbVar2 = param_2;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    bVar1 = *param_2;
    bVar4 = bVar1;
    if (-1 < (char)bVar1) {
      if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
        DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        FUN_00850a04(&DAT_009951c0);
      }
      bVar4 = *param_2;
      if (0xffffffe5 < bVar1 - 0x5b) {
        bVar4 = *param_2 + 0x20;
      }
    }
    *param_2 = bVar4;
    pbVar2 = param_3;
  }
  return pbVar2;
}


/* ELF VA 0x00746cac | FUN_00846cac */

undefined4 FUN_00846cac(undefined8 param_1,undefined4 param_2)

{
  return param_2;
}

