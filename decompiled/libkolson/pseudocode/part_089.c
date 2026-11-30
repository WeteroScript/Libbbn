/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00766310 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00766318 | FUN_00866318 */

void FUN_00866318(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  bool bVar8;
  
  lVar5 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 0xcU) {
    sVar7 = param_2[2] * 2;
    uVar4 = lVar5 + 0x3ec;
    if (sVar7 < uVar4 || sVar7 - uVar4 == 0) {
      sVar7 = uVar4;
    }
    param_2[2] = sVar7;
    pvVar1 = realloc(pvVar1,sVar7);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar1 + lVar5)," [enable_if:",0xc);
  lVar6 = *(long *)(param_1 + 0x18);
  lVar5 = param_2[1] + 0xc;
  param_2[1] = lVar5;
  if (lVar6 != 0) {
    lVar6 = 0;
    bVar8 = true;
    do {
      while( true ) {
        lVar2 = lVar5;
        if (!bVar8) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar5 + 2U) {
            sVar7 = param_2[2] * 2;
            uVar4 = lVar5 + 0x3e2;
            if (sVar7 < uVar4 || sVar7 - uVar4 == 0) {
              sVar7 = uVar4;
            }
            param_2[2] = sVar7;
            pvVar1 = realloc(pvVar1,sVar7);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar2 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar2) = 0x202c;
          lVar2 = param_2[1] + 2;
          param_2[1] = lVar2;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar6 * 8),param_2,0x12,0);
        lVar3 = param_2[1];
        if (lVar2 == lVar3) break;
        bVar8 = false;
        lVar6 = lVar6 + 1;
        lVar5 = lVar3;
        if (lVar6 == *(long *)(param_1 + 0x18)) goto LAB_00866468;
      }
      param_2[1] = lVar5;
      lVar6 = lVar6 + 1;
    } while (lVar6 != *(long *)(param_1 + 0x18));
  }
LAB_00866468:
  uVar4 = lVar5 + 1;
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar4) {
    sVar7 = param_2[2] * 2;
    uVar4 = lVar5 + 0x3e1;
    if (sVar7 < uVar4 || sVar7 - uVar4 == 0) {
      sVar7 = uVar4;
    }
    param_2[2] = sVar7;
    pvVar1 = realloc(pvVar1,sVar7);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
    uVar4 = lVar5 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar5) = 0x5d;
  return;
}


/* ELF VA 0x007664d8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007664e0 | FUN_008664e0 */

void FUN_008664e0(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 5U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e5;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)__ptr + lVar2) + 1) = 0x20;
  *(undefined4 *)((long)__ptr + lVar2) = 0x73696874;
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 5;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008665b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x007665b8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007665c0 | FUN_008665c0 */

undefined8 FUN_008665c0(void)

{
  return 1;
}


/* ELF VA 0x007665cc | FUN_008665cc */

undefined8 FUN_008665cc(void)

{
  return 1;
}


/* ELF VA 0x007665d8 | FUN_008665d8 */

void FUN_008665d8(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *__ptr;
  long lVar4;
  size_t __size;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    if ((*(byte *)((long)puVar2 + 9) & 0xc0) == 0x80) {
      uVar3 = (**(code **)*puVar2)(puVar2,param_2);
      if ((uVar3 & 1) != 0) goto LAB_00866688;
    }
    else if (*(byte *)((long)puVar2 + 9) < 0x40) goto LAB_00866688;
    lVar4 = param_2[1];
    __ptr = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 1U) {
      __size = param_2[2] * 2;
      uVar3 = lVar4 + 0x3e1;
      if (__size < uVar3 || __size - uVar3 == 0) {
        __size = uVar3;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)__ptr + lVar4) = 0x20;
    param_2[1] = param_2[1] + 1;
  }
LAB_00866688:
  plVar1 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x008666dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
    return;
  }
  return;
}


/* ELF VA 0x007666e4 | FUN_008666e4 */

void FUN_008666e4(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  size_t sVar8;
  long lVar9;
  bool bVar10;
  
  lVar4 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar7 = lVar4 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar7) {
    sVar8 = param_2[2] * 2;
    uVar7 = lVar4 + 0x3e1;
    if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
      sVar8 = uVar7;
    }
    param_2[2] = sVar8;
    pvVar1 = realloc(pvVar1,sVar8);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar7 = lVar4 + 1;
  }
  param_2[1] = uVar7;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x28;
  lVar4 = param_2[1];
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar9 = 0;
    bVar10 = true;
    do {
      while( true ) {
        lVar5 = lVar4;
        if (!bVar10) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar4 + 2U) {
            sVar8 = param_2[2] * 2;
            uVar7 = lVar4 + 0x3e2;
            if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
              sVar8 = uVar7;
            }
            param_2[2] = sVar8;
            pvVar1 = realloc(pvVar1,sVar8);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar5 = param_2[1];
          }
                    /* try { // try from 008667d4 to 00966897 has its CatchHandler @ 00866788 */
          *(undefined2 *)((long)pvVar1 + lVar5) = 0x202c;
          lVar5 = param_2[1] + 2;
          param_2[1] = lVar5;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar9 * 8),param_2,0x12,0);
        lVar6 = param_2[1];
        if (lVar5 == lVar6) break;
        bVar10 = false;
        lVar9 = lVar9 + 1;
        lVar4 = lVar6;
        if (lVar9 == *(long *)(param_1 + 0x28)) goto LAB_00866820;
      }
      param_2[1] = lVar4;
      lVar9 = lVar9 + 1;
                    /* catch() { ... } // from try @ 008667d4 with catch @ 00866788 */
    } while (lVar9 != *(long *)(param_1 + 0x28));
  }
LAB_00866820:
  uVar7 = lVar4 + 1;
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar7) {
    sVar8 = param_2[2] * 2;
    uVar7 = lVar4 + 0x3e1;
    if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
      sVar8 = uVar7;
    }
    param_2[2] = sVar8;
    pvVar1 = realloc(pvVar1,sVar8);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar7 = lVar4 + 1;
  }
  param_2[1] = uVar7;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x29;
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
                    /* catch() { ... } // from try @ 008667d0 with catch @ 00866880 */
    (**(code **)(*plVar2 + 0x28))(plVar2,param_2);
  }
  uVar3 = *(uint *)(param_1 + 0x40);
  if ((uVar3 & 1) != 0) {
    lVar4 = param_2[1];
                    /* catch() { ... } // from try @ 008668e4 with catch @ 00866898 */
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 6U) {
      sVar8 = param_2[2] * 2;
      uVar7 = lVar4 + 0x3e6;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined2 *)((undefined4 *)((long)pvVar1 + lVar4) + 1) = 0x7473;
                    /* try { // try from 008668e0 to 009668e3 has its CatchHandler @ 00866948 */
    *(undefined4 *)((long)pvVar1 + lVar4) = 0x6e6f6320;
                    /* try { // try from 008668e4 to 0096695f has its CatchHandler @ 00866898 */
    uVar3 = *(uint *)(param_1 + 0x40);
    param_2[1] = param_2[1] + 6;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 9U) {
      sVar8 = param_2[2] * 2;
      uVar7 = lVar4 + 0x3e9;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar1 + lVar4)," volatile",9);
                    /* catch() { ... } // from try @ 008668e0 with catch @ 00866948 */
    uVar3 = *(uint *)(param_1 + 0x40);
    param_2[1] = param_2[1] + 9;
  }
  if ((uVar3 >> 2 & 1) != 0) {
                    /* catch() { ... } // from try @ 008669ac with catch @ 00866960 */
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 9U) {
      sVar8 = param_2[2] * 2;
      uVar7 = lVar4 + 0x3e9;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
                    /* try { // try from 008669a8 to 009669ab has its CatchHandler @ 00866a2c */
                    /* try { // try from 008669ac to 00966a43 has its CatchHandler @ 00866960 */
    builtin_strncpy((char *)((long)pvVar1 + lVar4)," restrict",9);
    param_2[1] = param_2[1] + 9;
  }
  if (*(char *)(param_1 + 0x44) == '\x02') {
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
                    /* catch() { ... } // from try @ 008669a8 with catch @ 00866a2c */
    if ((ulong)param_2[2] < lVar4 + 3U) {
      sVar8 = param_2[2] * 2;
      uVar7 = lVar4 + 0x3e3;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
                    /* catch() { ... } // from try @ 00866ad8 with catch @ 00866a44 */
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar1 + lVar4) + 1) = 0x26;
    *(undefined2 *)((long)pvVar1 + lVar4) = 0x2620;
    lVar4 = 3;
  }
  else {
    if (*(char *)(param_1 + 0x44) != '\x01') goto LAB_00866a78;
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 2U) {
      sVar8 = param_2[2] * 2;
      uVar7 = lVar4 + 0x3e2;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined2 *)((long)pvVar1 + lVar4) = 0x2620;
    lVar4 = 2;
  }
  param_2[1] = param_2[1] + lVar4;
LAB_00866a78:
  plVar2 = *(long **)(param_1 + 0x30);
  if ((plVar2 != (long *)0x0) &&
     ((**(code **)(*plVar2 + 0x20))(plVar2,param_2), (*(ushort *)((long)plVar2 + 9) & 0xc0) != 0x40)
     ) {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_2);
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
                    /* try { // try from 00866ac8 to 00966ad7 has its CatchHandler @ 00866b04 */
    if ((ulong)param_2[2] < lVar4 + 10U) {
      sVar8 = param_2[2] * 2;
                    /* try { // try from 00866ad8 to 00966b2f has its CatchHandler @ 00866a44 */
      uVar7 = lVar4 + 0x3ea;
      if (sVar8 < uVar7 || sVar8 - uVar7 == 0) {
        sVar8 = uVar7;
      }
      param_2[2] = sVar8;
      pvVar1 = realloc(pvVar1,sVar8);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
                    /* catch() { ... } // from try @ 00866ac8 with catch @ 00866b04 */
    builtin_strncpy((char *)((long)pvVar1 + lVar4)," requires ",10);
    plVar2 = *(long **)(param_1 + 0x38);
    lVar4 = *plVar2;
    param_2[1] = param_2[1] + 10;
    (**(code **)(lVar4 + 0x20))(plVar2,param_2);
    if ((*(ushort *)((long)plVar2 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x00866b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x28))(plVar2,param_2);
      return;
    }
  }
  return;
}


/* ELF VA 0x00766bb4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00766bbc | FUN_00866bbc */

void FUN_00866bbc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t __size;
  size_t sVar4;
  void *__src;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 2U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e2;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x2820;
  lVar3 = param_2[1] + 2;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x20);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    lVar3 = param_2[1] + sVar4;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x00766d28 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00766d30 | FUN_00866d30 */

undefined8 * FUN_00866d30(long *param_1)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  short *psVar10;
  short *psVar11;
  long lVar12;
  short *psVar13;
  undefined1 uVar14;
  long *plVar15;
  size_t sVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  
  psVar11 = (short *)*param_1;
  psVar10 = (short *)param_1[1];
  psVar13 = psVar10;
  if ((psVar11 == psVar10) || ((char)*psVar11 != 'r')) {
    uVar17 = 0;
    if (psVar11 != psVar10) goto LAB_00866d98;
joined_r0x00866dd8:
    if ((ulong)((long)psVar10 - (long)psVar13) < 2) goto LAB_00866dec;
    if (*psVar13 == 0x6f44) {
                    /* try { // try from 00866ef4 to 00966f4b has its CatchHandler @ 00866e68 */
      pvVar7 = (void *)param_1[0x266];
      *param_1 = (long)(psVar13 + 1);
      lVar4 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0086731c;
        lVar4 = 0;
                    /* catch() { ... } // from try @ 00866ee4 with catch @ 00866f20 */
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar4 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar4 + 0x10);
      *puVar18 = &PTR_FUN_0087b620;
      *(undefined1 *)((long)puVar8 + lVar4 + 0x18) = 8;
      *(ushort *)((long)puVar8 + lVar4 + 0x19) =
           *(ushort *)((long)puVar8 + lVar4 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar8 + lVar4 + 0x20) = "noexcept";
      *(undefined8 *)((long)puVar8 + lVar4 + 0x28) = 8;
    }
    else if (*psVar13 == 0x4f44) {
      *param_1 = (long)(psVar13 + 1);
      lVar4 = FUN_0085898c(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
      if (pcVar2 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar2 != 'E') {
        return (undefined8 *)0x0;
      }
      pvVar7 = (void *)param_1[0x266];
      *param_1 = (long)(pcVar2 + 1);
      lVar12 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar12 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0086731c;
        lVar12 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
                    /* try { // try from 00867178 to 00967187 has its CatchHandler @ 008671b4 */
      *(long *)((long)puVar8 + 8) = lVar12 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar18 = &PTR_FUN_0087d830;
                    /* try { // try from 00867188 to 009671df has its CatchHandler @ 008670f0 */
      *(long *)((long)puVar8 + lVar12 + 0x20) = lVar4;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x11;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
    }
    else {
      if (*psVar13 != 0x7744) goto LAB_00866dec;
      lVar4 = param_1[2];
      lVar12 = param_1[3];
      psVar13 = psVar13 + 1;
      plVar1 = param_1 + 5;
      *param_1 = (long)psVar13;
      while ((psVar13 == psVar10 || ((char)*psVar13 != 'E'))) {
        lVar3 = FUN_00853740(param_1);
        if (lVar3 == 0) {
          return (undefined8 *)0x0;
        }
        plVar15 = (long *)param_1[3];
        if (plVar15 == (long *)param_1[4]) {
          plVar6 = (long *)param_1[2];
          sVar16 = (long)plVar15 - (long)plVar6;
          if (plVar6 == plVar1) {
            pvVar7 = malloc(sVar16 * 2);
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar15 != plVar1) {
                    /* try { // try from 00866ee4 to 00966ef3 has its CatchHandler @ 00866f20 */
              memcpy(pvVar7,plVar1,sVar16);
            }
            param_1[2] = (long)pvVar7;
          }
          else {
            pvVar7 = realloc(plVar6,sVar16 * 2);
            param_1[2] = (long)pvVar7;
            if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar15 = (long *)((long)pvVar7 + sVar16);
                    /* catch() { ... } // from try @ 00866ef4 with catch @ 00866e68 */
          param_1[4] = (long)((long)pvVar7 + ((long)sVar16 >> 2) * 8);
        }
        param_1[3] = (long)(plVar15 + 1);
        *plVar15 = lVar3;
        psVar10 = (short *)param_1[1];
        psVar13 = (short *)*param_1;
      }
      *param_1 = (long)((long)psVar13 + 1);
      auVar19 = FUN_008558a8(param_1,lVar12 - lVar4 >> 3);
      pvVar7 = (void *)param_1[0x266];
      lVar4 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0086731c;
        lVar4 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar4 + 0x20;
      puVar18 = (undefined8 *)((long)puVar8 + lVar4 + 0x10);
      *puVar18 = &PTR_FUN_0087d8a0;
      *(undefined1 (*) [16])((long)puVar8 + lVar4 + 0x20) = auVar19;
      *(undefined1 *)((long)puVar8 + lVar4 + 0x18) = 0x12;
      *(ushort *)((long)puVar8 + lVar4 + 0x19) =
           *(ushort *)((long)puVar8 + lVar4 + 0x19) & 0xf000 | 0x540;
    }
  }
  else {
    psVar11 = (short *)((long)psVar11 + 1);
    uVar17 = 4;
    *param_1 = (long)psVar11;
    if (psVar11 == psVar10) goto joined_r0x00866dd8;
LAB_00866d98:
    if ((char)*psVar11 == 'V') {
      psVar11 = (short *)((long)psVar11 + 1);
      uVar17 = uVar17 | 2;
      *param_1 = (long)psVar11;
    }
    if (psVar11 != psVar10) {
      psVar13 = psVar11;
      if ((char)*psVar11 == 'K') {
        uVar17 = uVar17 | 1;
        *param_1 = (long)psVar11 + 1;
        psVar13 = (short *)((long)psVar11 + 1);
      }
      goto joined_r0x00866dd8;
    }
LAB_00866dec:
    puVar18 = (undefined8 *)0x0;
  }
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if ((1 < (ulong)((long)psVar13 - (long)psVar11)) && (*psVar11 == 0x7844)) {
    psVar11 = psVar11 + 1;
                    /* catch() { ... } // from try @ 00867188 with catch @ 008670f0 */
    *param_1 = (long)psVar11;
  }
  if ((psVar11 == psVar13) || ((char)*psVar11 != 'F')) {
                    /* catch() { ... } // from try @ 00867178 with catch @ 008671b4 */
    return (undefined8 *)0x0;
  }
  psVar10 = (short *)((long)psVar11 + 1);
  *param_1 = (long)psVar10;
  if ((psVar10 != psVar13) && (*(char *)psVar10 == 'Y')) {
    *param_1 = (long)(psVar11 + 1);
  }
  lVar4 = FUN_00853740(param_1);
  if (lVar4 == 0) {
    return (undefined8 *)0x0;
  }
  lVar12 = param_1[2];
  lVar3 = param_1[3];
  plVar1 = param_1 + 5;
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if (psVar11 != psVar13) goto LAB_00867014;
LAB_00867068:
  if (1 < (ulong)((long)psVar13 - (long)psVar11)) {
    if (*psVar11 == 0x4552) {
      uVar14 = 1;
      lVar5 = 2;
LAB_00867278:
      *param_1 = (long)((long)psVar11 + lVar5);
      auVar19 = FUN_008558a8(param_1,lVar3 - lVar12 >> 3);
      pvVar7 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar12 - 0xfb0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) {
LAB_0086731c:
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar12 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar12 + 0x40;
      puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar9 = &PTR_FUN_0087d910;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x10;
      *(long *)((long)puVar8 + lVar12 + 0x20) = lVar4;
      *(undefined1 (*) [16])((long)puVar8 + lVar12 + 0x28) = auVar19;
      *(uint *)((long)puVar8 + lVar12 + 0x38) = uVar17;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x100;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x3c) = uVar14;
      *(undefined8 **)((long)puVar8 + lVar12 + 0x40) = puVar18;
      return puVar9;
    }
    if (*psVar11 == 0x454f) {
      lVar5 = 2;
      uVar14 = 2;
      goto LAB_00867278;
    }
  }
  lVar5 = FUN_00853740(param_1);
  if (lVar5 == 0) {
    return (undefined8 *)0x0;
  }
  plVar15 = (long *)param_1[3];
  if (plVar15 == (long *)param_1[4]) {
    plVar6 = (long *)param_1[2];
    sVar16 = (long)plVar15 - (long)plVar6;
    if (plVar6 == plVar1) {
      pvVar7 = malloc(sVar16 * 2);
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar15 != plVar1) {
        memcpy(pvVar7,plVar1,sVar16);
      }
      param_1[2] = (long)pvVar7;
    }
    else {
      pvVar7 = realloc(plVar6,sVar16 * 2);
      param_1[2] = (long)pvVar7;
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar15 = (long *)((long)pvVar7 + sVar16);
    param_1[4] = (long)((long)pvVar7 + ((long)sVar16 >> 2) * 8);
  }
  param_1[3] = (long)(plVar15 + 1);
  *plVar15 = lVar5;
  psVar11 = (short *)*param_1;
  psVar13 = (short *)param_1[1];
  if (psVar11 != psVar13) {
LAB_00867014:
    do {
      if ((char)*psVar11 == 'E') {
        uVar14 = 0;
        lVar5 = 1;
        goto LAB_00867278;
      }
      if ((char)*psVar11 != 'v') break;
      *param_1 = (long)((long)psVar11 + 1);
      psVar11 = (short *)*param_1;
      psVar13 = (short *)param_1[1];
    } while (psVar11 != psVar13);
  }
  goto LAB_00867068;
}


/* ELF VA 0x00767320 | FUN_00867320 */

undefined8 * FUN_00867320(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  void *pvVar20;
  
  pbVar10 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar10 == pbVar2) {
LAB_008673a0:
    uVar13 = 0;
  }
  else {
    if (*pbVar10 == 0x55) {
      pbVar19 = pbVar10 + 1;
      *param_1 = (long)pbVar19;
      if (pbVar2 == pbVar19) {
        return (undefined8 *)0x0;
      }
      if (*pbVar19 - 0x3a < 0xfffffff6) {
        return (undefined8 *)0x0;
      }
      lVar4 = 0;
      uVar17 = 0;
      do {
        uVar16 = uVar17;
        lVar5 = lVar4;
        pbVar19 = pbVar10 + lVar5 + 2;
        *param_1 = (long)pbVar19;
        uVar11 = (ulong)pbVar10[lVar5 + 1];
        uVar17 = (uVar11 + uVar16 * 10) - 0x30;
        if (pbVar19 == pbVar2) {
          pbVar19 = pbVar2;
          if (uVar17 != 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_008674fc;
        }
        lVar4 = lVar5 + 1;
      } while (*pbVar19 - 0x30 < 10);
      pbVar19 = pbVar10 + lVar5 + 2;
      if ((ulong)((long)pbVar2 - (long)pbVar19) < uVar17) {
        return (undefined8 *)0x0;
      }
LAB_008674fc:
      pbVar1 = pbVar19 + uVar17;
      *param_1 = (long)pbVar1;
      if (uVar17 == 0) {
        return (undefined8 *)0x0;
      }
      if ((uVar17 < 9) || (*(long *)pbVar19 != 0x746f7270636a626f || pbVar19[8] != 0x6f)) {
        if ((pbVar2 == pbVar1) || (*pbVar1 != 0x49)) {
          lVar4 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 008675dc with catch @ 00867550 */
          lVar4 = FUN_0085704c(param_1,0);
          if (lVar4 == 0) {
            return (undefined8 *)0x0;
          }
        }
        lVar5 = FUN_00867320(param_1);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar20 = (void *)param_1[0x266];
        lVar9 = *(long *)((long)pvVar20 + 8);
        puVar6 = pvVar20;
        if (lVar9 - 0xfc0U < 0xfffffffffffff010) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_00867778;
          lVar9 = 0;
          *puVar6 = pvVar20;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar9 + 0x30;
        puVar7 = (undefined8 *)((long)puVar6 + lVar9 + 0x10);
        *puVar7 = &PTR_FUN_0087d9f0;
        uVar3 = *(ushort *)((long)puVar6 + lVar9 + 0x19);
        *(undefined1 *)((long)puVar6 + lVar9 + 0x18) = 2;
        *(long *)((long)puVar6 + lVar9 + 0x20) = lVar5;
        *(byte **)((long)puVar6 + lVar9 + 0x28) = pbVar19;
                    /* try { // try from 008675dc to 00967633 has its CatchHandler @ 00867550 */
        *(ulong *)((long)puVar6 + lVar9 + 0x30) = uVar17;
        *(long *)((long)puVar6 + lVar9 + 0x38) = lVar4;
                    /* try { // try from 008675cc to 009675db has its CatchHandler @ 00867608 */
      }
      else {
                    /* catch() { ... } // from try @ 008675cc with catch @ 00867608 */
        pbVar19 = pbVar10 + lVar5 + 0xb;
        pbVar14 = pbVar10 + uVar11 + uVar16 * 10 + lVar5 + -0x2e;
        *param_1 = (long)pbVar19;
        param_1[1] = (long)pbVar14;
        if ((pbVar19 == pbVar14) || (*pbVar19 - 0x3a < 0xfffffff6)) {
LAB_008676a0:
          *param_1 = (long)pbVar1;
          param_1[1] = (long)pbVar2;
          return (undefined8 *)0x0;
        }
        pbVar18 = (byte *)0x0;
        lVar4 = uVar16 * 10 + uVar11 + -0x3a;
        pbVar19 = pbVar10 + lVar5 + 0xc;
        do {
          pbVar12 = pbVar19;
          *param_1 = (long)pbVar12;
          pbVar18 = (byte *)((ulong)pbVar12[-1] + (long)pbVar18 * 10 + -0x30);
          pbVar15 = pbVar14;
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          pbVar19 = pbVar12 + 1;
          pbVar15 = pbVar12;
        } while (*pbVar12 - 0x30 < 10);
        if (pbVar10 + lVar5 + (uVar16 * 10 - (long)pbVar15) + uVar11 + -0x2e < pbVar18)
        goto LAB_008676a0;
        *param_1 = (long)pbVar1;
        param_1[1] = (long)pbVar2;
        if (pbVar18 == (byte *)0x0) {
          return (undefined8 *)0x0;
        }
        lVar4 = FUN_00867320(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar20 = (void *)param_1[0x266];
        lVar5 = *(long *)((long)pvVar20 + 8);
        puVar6 = pvVar20;
        if (lVar5 - 0xfc0U < 0xfffffffffffff010) {
          puVar6 = malloc(0x1000);
          if (puVar6 == (void *)0x0) goto LAB_00867778;
          lVar5 = 0;
          *puVar6 = pvVar20;
          puVar6[1] = 0;
          param_1[0x266] = (long)puVar6;
        }
        *(long *)((long)puVar6 + 8) = lVar5 + 0x30;
        puVar7 = (undefined8 *)((long)puVar6 + lVar5 + 0x10);
        *puVar7 = &PTR_FUN_0087d980;
        uVar3 = *(ushort *)((long)puVar6 + lVar5 + 0x19);
        *(undefined1 *)((long)puVar6 + lVar5 + 0x18) = 0xb;
        *(long *)((long)puVar6 + lVar5 + 0x20) = lVar4;
        *(byte **)((long)puVar6 + lVar5 + 0x28) = pbVar15;
        *(byte **)((long)puVar6 + lVar5 + 0x30) = pbVar18;
      }
      *(ushort *)((long)puVar7 + 9) = uVar3 & 0xf000 | 0x540;
      return puVar7;
    }
    if (*pbVar10 != 0x72) goto LAB_008673a0;
    pbVar10 = pbVar10 + 1;
    uVar13 = 4;
    *param_1 = (long)pbVar10;
  }
  if (pbVar10 != pbVar2) {
    if (*pbVar10 == 0x56) {
      pbVar10 = pbVar10 + 1;
      uVar13 = uVar13 | 2;
      *param_1 = (long)pbVar10;
    }
    if ((pbVar10 != pbVar2) && (*pbVar10 == 0x4b)) {
      uVar13 = uVar13 | 1;
      *param_1 = (long)(pbVar10 + 1);
    }
  }
  puVar6 = (undefined8 *)FUN_00853740(param_1);
  if ((puVar6 == (undefined8 *)0x0) || (uVar13 == 0)) {
    return puVar6;
  }
  pvVar20 = (void *)param_1[0x266];
  lVar4 = *(long *)((long)pvVar20 + 8);
  puVar7 = pvVar20;
  if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
    puVar7 = malloc(0x1000);
    if (puVar7 == (void *)0x0) {
LAB_00867778:
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar4 = 0;
    *puVar7 = pvVar20;
    puVar7[1] = 0;
    param_1[0x266] = (long)puVar7;
  }
  *(long *)((long)puVar7 + 8) = lVar4 + 0x20;
  uVar3 = *(ushort *)((long)puVar6 + 9);
  puVar8 = (undefined8 *)((long)puVar7 + lVar4 + 0x10);
  *puVar8 = &PTR_FUN_0087da60;
  *(undefined8 **)((long)puVar7 + lVar4 + 0x20) = puVar6;
  *(undefined1 *)((long)puVar7 + lVar4 + 0x18) = 3;
  *(uint *)((long)puVar7 + lVar4 + 0x1c) = uVar13;
  *(ushort *)((long)puVar7 + lVar4 + 0x19) =
       *(ushort *)((long)puVar7 + lVar4 + 0x19) & 0xf000 | uVar3 & 0xfc0;
  return puVar8;
}


/* ELF VA 0x0076777c | FUN_0086777c */

undefined8 * FUN_0086777c(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x00767824 | FUN_00867824 */

undefined8 * FUN_00867824(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x007678cc | FUN_008678cc */

undefined8 * FUN_008678cc(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x00767974 | FUN_00867974 */

void FUN_00867974(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar6 = param_2[1];
  uVar5 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dad0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 7;
  uVar3 = *param_3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar6;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar5;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x00767a20 | FUN_00867a20 */

void FUN_00867a20(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087db40;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1f;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x00767ac0 | FUN_00867ac0 */

void FUN_00867ac0(long param_1,undefined8 *param_2,char param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dbb0;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x20;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(bool *)((long)puVar1 + lVar2 + 0x28) = param_3 != '\0';
  return;
}


/* ELF VA 0x00767b70 | FUN_00867b70 */

void FUN_00867b70(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  uVar6 = param_3[1];
  uVar5 = *param_3;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dc20;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar6;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  return;
}


/* ELF VA 0x00767c1c | FUN_00867c1c */

undefined8 * FUN_00867c1c(long *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  short *psVar3;
  char *pcVar4;
  byte *pbVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ushort uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  void *pvVar16;
  long local_40;
  undefined8 *local_38;
  
  psVar3 = (short *)*param_1;
  pbVar5 = (byte *)param_1[1];
  if (1 < (ulong)((long)pbVar5 - (long)psVar3)) {
    if (*psVar3 != 0x7644) {
      return (undefined8 *)0x0;
    }
    pbVar1 = (byte *)(psVar3 + 1);
    *param_1 = (long)pbVar1;
    if ((pbVar5 != pbVar1) && (bVar6 = *pbVar1, 0x30 < bVar6)) {
      if (bVar6 < 0x3a) {
        pbVar14 = (byte *)(psVar3 + 1);
        pbVar12 = pbVar1;
        do {
          pbVar15 = pbVar14;
          if (*pbVar12 - 0x3a < 0xfffffff6) break;
          pbVar12 = pbVar12 + 1;
          pbVar14 = pbVar14 + 1;
          *param_1 = (long)pbVar12;
          pbVar15 = pbVar5;
        } while (pbVar12 != pbVar5);
        pvVar16 = (void *)param_1[0x266];
        lVar13 = *(long *)((long)pvVar16 + 8);
        puVar7 = pvVar16;
        if (0xfffffffffffff00f < lVar13 - 0xfd0U) {
LAB_00867d1c:
          *(long *)((long)puVar7 + 8) = lVar13 + 0x20;
          local_38 = (undefined8 *)((long)puVar7 + lVar13 + 0x10);
          *local_38 = &PTR_FUN_0087b620;
          *(undefined1 *)((long)puVar7 + lVar13 + 0x18) = 8;
          *(ushort *)((long)puVar7 + lVar13 + 0x19) =
               *(ushort *)((long)puVar7 + lVar13 + 0x19) & 0xf000 | 0x540;
          *(byte **)((long)puVar7 + lVar13 + 0x20) = pbVar1;
          *(long *)((long)puVar7 + lVar13 + 0x28) = (long)pbVar15 - (long)pbVar1;
          pcVar4 = (char *)*param_1;
          if (pcVar4 == (char *)param_1[1]) {
            return (undefined8 *)0x0;
          }
          if (*pcVar4 != '_') {
            return (undefined8 *)0x0;
          }
          pcVar2 = pcVar4 + 1;
          *param_1 = (long)pcVar2;
          if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'p')) {
            *param_1 = (long)(pcVar4 + 2);
            puVar7 = (undefined8 *)FUN_008695fc(param_1,&local_38);
            return puVar7;
          }
          local_40 = FUN_00853740();
          if (local_40 == 0) {
            return (undefined8 *)0x0;
          }
          puVar7 = (undefined8 *)FUN_0086969c(param_1,&local_40,&local_38);
          return puVar7;
        }
        puVar7 = malloc(0x1000);
        if (puVar7 != (void *)0x0) {
          lVar13 = 0;
          *puVar7 = pvVar16;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
          goto LAB_00867d1c;
        }
        goto LAB_00867f28;
      }
      if (bVar6 == 0x5f) {
        *param_1 = (long)psVar3 + 3;
        lVar13 = FUN_00853740();
        if (lVar13 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar16 = (void *)param_1[0x266];
        lVar10 = *(long *)((long)pvVar16 + 8);
        puVar7 = pvVar16;
        if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_00867f28;
          lVar10 = 0;
          *puVar7 = pvVar16;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar10 + 0x20;
        puVar8 = (undefined8 *)((long)puVar7 + lVar10 + 0x10);
        *puVar8 = &PTR_FUN_0087dd00;
        uVar9 = *(ushort *)((long)puVar7 + lVar10 + 0x19);
        *(long *)((long)puVar7 + lVar10 + 0x20) = lVar13;
        *(undefined8 *)((long)puVar7 + lVar10 + 0x28) = 0;
        goto LAB_00867ecc;
      }
    }
    lVar13 = FUN_0085898c();
    if (lVar13 != 0) {
      pcVar4 = (char *)*param_1;
      if (pcVar4 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar4 != '_') {
        return (undefined8 *)0x0;
      }
      *param_1 = (long)(pcVar4 + 1);
      lVar10 = FUN_00853740(param_1);
      if (lVar10 != 0) {
        pvVar16 = (void *)param_1[0x266];
        lVar11 = *(long *)((long)pvVar16 + 8);
        puVar7 = pvVar16;
        if (lVar11 - 0xfd0U < 0xfffffffffffff010) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) {
LAB_00867f28:
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar11 = 0;
          *puVar7 = pvVar16;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar11 + 0x20;
        puVar8 = (undefined8 *)((long)puVar7 + lVar11 + 0x10);
        *puVar8 = &PTR_FUN_0087dd00;
        uVar9 = *(ushort *)((long)puVar7 + lVar11 + 0x19);
        *(long *)((long)puVar7 + lVar11 + 0x20) = lVar10;
        *(long *)((long)puVar7 + lVar11 + 0x28) = lVar13;
LAB_00867ecc:
        *(undefined1 *)(puVar8 + 1) = 0x1d;
        *(ushort *)((long)puVar8 + 9) = uVar9 & 0xf000 | 0x540;
        return puVar8;
      }
    }
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x00767f2c | FUN_00867f2c */

undefined8 * FUN_00867f2c(long *param_1)

{
  short *psVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  void *pvVar8;
  
  psVar1 = (short *)*param_1;
  if (1 < (ulong)(param_1[1] - (long)psVar1)) {
    if (*psVar1 == 0x7354) {
      pcVar6 = "struct";
      uVar7 = 6;
      *param_1 = (long)(psVar1 + 1);
      lVar3 = FUN_00854c78(param_1,0);
    }
    else if (*psVar1 == 0x7554) {
      pcVar6 = "union";
      uVar7 = 5;
      *param_1 = (long)(psVar1 + 1);
      lVar3 = FUN_00854c78(param_1,0);
    }
    else {
      if (*psVar1 != 0x6554) goto LAB_00867f54;
      pcVar6 = "enum";
      uVar7 = 4;
      *param_1 = (long)(psVar1 + 1);
      lVar3 = FUN_00854c78(param_1,0);
    }
    if (lVar3 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar8 = (void *)param_1[0x266];
    lVar4 = *(long *)((long)pvVar8 + 8);
    puVar2 = pvVar8;
    if (lVar4 - 0xfc0U < 0xfffffffffffff010) {
                    /* catch() { ... } // from try @ 008680cc with catch @ 00868048 */
      puVar2 = malloc(0x1000);
      if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008680bc to 009680cb has its CatchHandler @ 008680f8 */
        FUN_00850ba4();
      }
      lVar4 = 0;
      *puVar2 = pvVar8;
      puVar2[1] = 0;
      param_1[0x266] = (long)puVar2;
    }
    *(long *)((long)puVar2 + 8) = lVar4 + 0x30;
    puVar5 = (undefined8 *)((long)puVar2 + lVar4 + 0x10);
    *puVar5 = &PTR_FUN_0087de50;
    *(undefined1 *)((long)puVar2 + lVar4 + 0x18) = 6;
    *(long *)((long)puVar2 + lVar4 + 0x30) = lVar3;
    *(char **)((long)puVar2 + lVar4 + 0x20) = pcVar6;
    *(undefined8 *)((long)puVar2 + lVar4 + 0x28) = uVar7;
    *(ushort *)((long)puVar2 + lVar4 + 0x19) =
         *(ushort *)((long)puVar2 + lVar4 + 0x19) & 0xf000 | 0x540;
    return puVar5;
  }
LAB_00867f54:
  puVar2 = (undefined8 *)FUN_00854c78(param_1,0);
  return puVar2;
}


/* ELF VA 0x007680c0 | FUN_008680c0 */

void FUN_008680c0(long param_1,long *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  
                    /* try { // try from 008680cc to 00968123 has its CatchHandler @ 00868048 */
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
                    /* catch() { ... } // from try @ 008680bc with catch @ 008680f8 */
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  lVar4 = *param_2;
  *(long *)((long)puVar2 + 8) = lVar3 + 0x20;
  uVar1 = *(ushort *)(lVar4 + 9);
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087dec0;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0xc;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       uVar1 & 0xc0 | 0x500 | *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000;
  *(long *)((long)puVar2 + lVar3 + 0x20) = lVar4;
  return;
}


/* ELF VA 0x0076816c | FUN_0086816c */

void FUN_0086816c(long param_1,long *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar4 = *(long *)((long)pvVar6 + 8);
  puVar3 = pvVar6;
  if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
    puVar3 = malloc(0x1000);
    if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar4 = 0;
    *puVar3 = pvVar6;
    puVar3[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar3;
  }
  lVar5 = *param_2;
  *(long *)((long)puVar3 + 8) = lVar4 + 0x20;
  uVar2 = *(ushort *)(lVar5 + 9);
  uVar1 = *param_3;
  *(undefined ***)((long)puVar3 + lVar4 + 0x10) = &PTR_FUN_0087df30;
  *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0xd;
  *(long *)((long)puVar3 + lVar4 + 0x20) = lVar5;
  *(undefined4 *)((long)puVar3 + lVar4 + 0x28) = uVar1;
  *(ushort *)((long)puVar3 + lVar4 + 0x19) =
       uVar2 & 0xc0 | 0x500 | *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000;
  *(undefined1 *)((long)puVar3 + lVar4 + 0x2c) = 0;
  return;
}


/* ELF VA 0x00768228 | FUN_00868228 */

void FUN_00868228(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dc20;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(char **)((long)puVar1 + lVar2 + 0x28) = " complex";
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = 8;
  return;
}


/* ELF VA 0x007682d8 | FUN_008682d8 */

void FUN_008682d8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dc20;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(char **)((long)puVar1 + lVar2 + 0x28) = " imaginary";
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = 10;
  return;
}


/* ELF VA 0x00768388 | FUN_00868388 */

void FUN_00868388(long param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 8U) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar3 + 1000;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined8 *)((long)pvVar2 + lVar3) = 0x7470656378656f6e;
  lVar1 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar4 = lVar1 + 9;
  lVar3 = lVar1 + 8;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  param_2[1] = lVar3;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar1 + 0x3e9;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar4 = lVar3 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,0x13,0);
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar4 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar3 + 0x3e1;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar4 = lVar3 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  return;
}


/* ELF VA 0x007684d4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007684dc | FUN_008684dc */

void FUN_008684dc(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  bool bVar8;
  
  lVar5 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 5U) {
    sVar6 = param_2[2] * 2;
    uVar4 = lVar5 + 0x3e5;
    if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
      sVar6 = uVar4;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar1 + lVar5) + 1) = 0x77;
  *(undefined4 *)((long)pvVar1 + lVar5) = 0x6f726874;
  lVar7 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar7 + 6;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  lVar5 = lVar7 + 5;
  param_2[1] = lVar5;
  if ((ulong)param_2[2] < uVar4) {
    sVar6 = param_2[2] * 2;
    uVar4 = lVar7 + 0x3e6;
    if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
      sVar6 = uVar4;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
    uVar4 = lVar5 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar5) = 0x28;
  lVar5 = param_2[1];
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 00868654 with catch @ 008685c0 */
    lVar7 = 0;
    bVar8 = true;
    do {
      while( true ) {
        lVar2 = lVar5;
        if (!bVar8) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar5 + 2U) {
            sVar6 = param_2[2] * 2;
            uVar4 = lVar5 + 0x3e2;
            if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
              sVar6 = uVar4;
            }
            param_2[2] = sVar6;
            pvVar1 = realloc(pvVar1,sVar6);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar2 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar2) = 0x202c;
          lVar2 = param_2[1] + 2;
          param_2[1] = lVar2;
        }
                    /* try { // try from 00868644 to 00968653 has its CatchHandler @ 00868680 */
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar7 * 8),param_2,0x12,0);
                    /* try { // try from 00868654 to 009686ab has its CatchHandler @ 008685c0 */
        lVar3 = param_2[1];
        if (lVar2 == lVar3) break;
        bVar8 = false;
        lVar7 = lVar7 + 1;
        lVar5 = lVar3;
        if (lVar7 == *(long *)(param_1 + 0x18)) goto LAB_00868678;
      }
      param_2[1] = lVar5;
      lVar7 = lVar7 + 1;
    } while (lVar7 != *(long *)(param_1 + 0x18));
  }
LAB_00868678:
                    /* catch() { ... } // from try @ 00868644 with catch @ 00868680 */
  uVar4 = lVar5 + 1;
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar6 = param_2[2] * 2;
    uVar4 = lVar5 + 0x3e1;
    if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
      sVar6 = uVar4;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
    uVar4 = lVar5 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar5) = 0x29;
  return;
}


/* ELF VA 0x007686f8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00768700 | FUN_00868700 */

undefined8 FUN_00868700(void)

{
  return 1;
}


/* ELF VA 0x0076870c | FUN_0086870c */

undefined8 FUN_0086870c(void)

{
  return 1;
}


/* ELF VA 0x00768718 | FUN_00868718 */

void FUN_00868718(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 1U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e1;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((long)__ptr + lVar2) = 0x20;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x0076879c | FUN_0086879c */

void FUN_0086879c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  long *plVar8;
  long lVar9;
  bool bVar10;
  
  lVar3 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar6 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar1 = realloc(pvVar1,sVar7);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar6 = lVar3 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x28;
  lVar3 = param_2[1];
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar9 = 0;
    bVar10 = true;
    do {
      while( true ) {
        lVar4 = lVar3;
        if (!bVar10) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar3 + 2U) {
            sVar7 = param_2[2] * 2;
            uVar6 = lVar3 + 0x3e2;
            if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
              sVar7 = uVar6;
            }
            param_2[2] = sVar7;
            pvVar1 = realloc(pvVar1,sVar7);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar4 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar4) = 0x202c;
          lVar4 = param_2[1] + 2;
          param_2[1] = lVar4;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar9 * 8),param_2,0x12,0);
        lVar5 = param_2[1];
        if (lVar4 == lVar5) break;
        bVar10 = false;
        lVar9 = lVar9 + 1;
        lVar3 = lVar5;
        if (lVar9 == *(long *)(param_1 + 0x20)) goto LAB_008688d8;
      }
      param_2[1] = lVar3;
      lVar9 = lVar9 + 1;
    } while (lVar9 != *(long *)(param_1 + 0x20));
  }
LAB_008688d8:
  uVar6 = lVar3 + 1;
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar1 = realloc(pvVar1,sVar7);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar6 = lVar3 + 1;
  }
  param_2[1] = uVar6;
                    /* catch() { ... } // from try @ 008689b0 with catch @ 00868924 */
  *(undefined1 *)((long)pvVar1 + lVar3) = 0x29;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))(*(long **)(param_1 + 0x10),param_2);
  uVar2 = *(uint *)(param_1 + 0x28);
  if ((uVar2 & 1) != 0) {
    lVar3 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 6U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e6;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((undefined4 *)((long)pvVar1 + lVar3) + 1) = 0x7473;
    *(undefined4 *)((long)pvVar1 + lVar3) = 0x6e6f6320;
                    /* try { // try from 008689a0 to 009689af has its CatchHandler @ 008689dc */
    uVar2 = *(uint *)(param_1 + 0x28);
    param_2[1] = param_2[1] + 6;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    lVar3 = param_2[1];
                    /* try { // try from 008689b0 to 00968a07 has its CatchHandler @ 00868924 */
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 9U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e9;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
                    /* catch() { ... } // from try @ 008689a0 with catch @ 008689dc */
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar1 + lVar3)," volatile",9);
    uVar2 = *(uint *)(param_1 + 0x28);
    param_2[1] = param_2[1] + 9;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    lVar3 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 9U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e9;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar1 + lVar3)," restrict",9);
    param_2[1] = param_2[1] + 9;
  }
  if (*(char *)(param_1 + 0x2c) == '\x02') {
    lVar3 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 3U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e3;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar1 + lVar3) + 1) = 0x26;
    *(undefined2 *)((long)pvVar1 + lVar3) = 0x2620;
    lVar3 = 3;
  }
  else {
    if (*(char *)(param_1 + 0x2c) != '\x01') goto LAB_00868b2c;
    lVar3 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 2U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e2;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((long)pvVar1 + lVar3) = 0x2620;
    lVar3 = 2;
  }
  param_2[1] = param_2[1] + lVar3;
LAB_00868b2c:
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar3 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar6 = lVar3 + 1;
    if ((ulong)param_2[2] < uVar6) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar1 = realloc(pvVar1,sVar7);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar6 = lVar3 + 1;
    }
    param_2[1] = uVar6;
    *(undefined1 *)((long)pvVar1 + lVar3) = 0x20;
    plVar8 = *(long **)(param_1 + 0x30);
    (**(code **)(*plVar8 + 0x20))(plVar8,param_2);
    if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x00868be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
      return;
    }
  }
  return;
}


/* ELF VA 0x00768c10 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00768c18 | FUN_00868c18 */

void FUN_00868c18(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t __size;
  size_t sVar4;
  void *__src;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x3c;
  lVar3 = param_2[1] + 1;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x20);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    lVar3 = param_2[1] + sVar4;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x3e;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x00768d84 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00768d8c | FUN_00868d8c */

void FUN_00868d8c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t __size;
  size_t sVar4;
  long *plVar5;
  void *__src;
  
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
  lVar3 = param_2[1] + 1;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x20);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    param_2[1] = param_2[1] + sVar4;
  }
  plVar5 = *(long **)(param_1 + 0x28);
  if ((plVar5 != (long *)0x0) &&
     ((**(code **)(*plVar5 + 0x20))(plVar5,param_2), (*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40)
     ) {
                    /* WARNING: Could not recover jumptable at 0x00868eec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
    return;
  }
  return;
}


/* ELF VA 0x00768ef8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00768f00 | FUN_00868f00 */

ulong FUN_00868f00(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if ((bVar1 & 0xc0) == 0x80) {
                    /* WARNING: Could not recover jumptable at 0x00868f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(bVar1 < 0x40);
}


/* ELF VA 0x00768f30 | FUN_00868f30 */

ulong FUN_00868f30(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
                    /* catch() { ... } // from try @ 00868fc8 with catch @ 00868f38 */
  bVar1 = *(byte *)((long)*(long **)(param_1 + 0x10) + 10);
  if ((bVar1 & 3) == 2) {
                    /* WARNING: Could not recover jumptable at 0x00868f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 8))();
    return uVar2;
  }
  return (ulong)((bVar1 & 3) == 0);
}


/* ELF VA 0x00768f60 | FUN_00868f60 */

ulong FUN_00868f60(long param_1)

{
  ushort uVar1;
  ulong uVar2;
  
  uVar1 = *(ushort *)((long)*(long **)(param_1 + 0x10) + 9) >> 10 & 3;
  if (uVar1 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00868f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    return uVar2;
  }
  return (ulong)(uVar1 == 0);
}


/* ELF VA 0x00768f90 | FUN_00868f90 */

void FUN_00868f90(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  size_t sVar5;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
                    /* try { // try from 00868fb8 to 00968fc7 has its CatchHandler @ 00868fec */
  uVar3 = *(uint *)(param_1 + 0xc);
  if ((uVar3 & 1) != 0) {
    lVar4 = param_2[1];
    pvVar2 = (void *)*param_2;
                    /* try { // try from 00868fc8 to 00969017 has its CatchHandler @ 00868f38 */
    if ((ulong)param_2[2] < lVar4 + 6U) {
      sVar5 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3e6;
      if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
        sVar5 = uVar1;
      }
      param_2[2] = sVar5;
      pvVar2 = realloc(pvVar2,sVar5);
                    /* catch() { ... } // from try @ 00868fb8 with catch @ 00868fec */
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined2 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x7473;
    *(undefined4 *)((long)pvVar2 + lVar4) = 0x6e6f6320;
    uVar3 = *(uint *)(param_1 + 0xc);
    param_2[1] = param_2[1] + 6;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    lVar4 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 9U) {
      sVar5 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3e9;
      if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
        sVar5 = uVar1;
      }
      param_2[2] = sVar5;
      pvVar2 = realloc(pvVar2,sVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar2 + lVar4)," volatile",9);
    uVar3 = *(uint *)(param_1 + 0xc);
    param_2[1] = param_2[1] + 9;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    lVar4 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 9U) {
      sVar5 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3e9;
      if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
        sVar5 = uVar1;
      }
      param_2[2] = sVar5;
      pvVar2 = realloc(pvVar2,sVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar2 + lVar4)," restrict",9);
    param_2[1] = param_2[1] + 9;
  }
  return;
}


/* ELF VA 0x00769108 | FUN_00869108 */

void FUN_00869108(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00869118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return;
}


/* ELF VA 0x0076911c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769124 | FUN_00869124 */

void FUN_00869124(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t __size;
  ulong uVar3;
  long *plVar4;
  size_t sVar5;
  void *__src;
  
  sVar5 = *(size_t *)(param_1 + 0x18);
  lVar2 = param_2[1];
  if (sVar5 != 0) {
    __src = *(void **)(param_1 + 0x10);
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + sVar5) {
      __size = param_2[2] * 2;
      uVar3 = lVar2 + sVar5 + 0x3e0;
      if (__size < uVar3 || __size - uVar3 == 0) {
        __size = uVar3;
      }
      param_2[2] = __size;
      pvVar1 = realloc(pvVar1,__size);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)pvVar1 + lVar2),__src,sVar5);
    lVar2 = param_2[1] + sVar5;
    param_2[1] = lVar2;
  }
  uVar3 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar3) {
    sVar5 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar5 < uVar3 || sVar5 - uVar3 == 0) {
      sVar5 = uVar3;
    }
    param_2[2] = sVar5;
    pvVar1 = realloc(pvVar1,sVar5);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar4 = *(long **)(param_1 + 0x20);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_2);
  if ((*(ushort *)((long)plVar4 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar5 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar5 < uVar3 || sVar5 - uVar3 == 0) {
      sVar5 = uVar3;
    }
    param_2[2] = sVar5;
    pvVar1 = realloc(pvVar1,sVar5);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  return;
}


/* ELF VA 0x00769290 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769298 | FUN_00869298 */

void FUN_00869298(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 6U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e6;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((undefined4 *)((long)__ptr + lVar2) + 1) = 0x7461;
  *(undefined4 *)((long)__ptr + lVar2) = 0x6f6c465f;
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 6;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00869368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00769370 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769378 | FUN_00869378 */

void FUN_00869378(long param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  
  lVar3 = param_2[1];
  if (*(char *)(param_1 + 0x18) == '\0') {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 9U) {
      sVar4 = param_2[2] * 2;
      uVar5 = lVar3 + 0x3e9;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar2 + lVar3),"unsigned ",9);
    lVar1 = param_2[1];
    uVar5 = param_2[2];
    lVar3 = lVar1 + 9;
    param_2[1] = lVar3;
    pvVar2 = (void *)*param_2;
    if (lVar1 + 0x10U <= uVar5) goto LAB_00869448;
  }
  else {
    uVar5 = param_2[2];
    pvVar2 = (void *)*param_2;
    if (lVar3 + 7U <= uVar5) goto LAB_00869448;
  }
  sVar4 = uVar5 * 2;
  uVar5 = lVar3 + 999;
  if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
    sVar4 = uVar5;
  }
  param_2[2] = sVar4;
  pvVar2 = realloc(pvVar2,sVar4);
  *param_2 = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar3 = param_2[1];
LAB_00869448:
  *(undefined4 *)((long)pvVar2 + lVar3 + 3) = 0x746e4974;
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x7469425f;
  lVar1 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar5 = lVar1 + 8;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  lVar3 = lVar1 + 7;
  param_2[1] = lVar3;
  if ((ulong)param_2[2] < uVar5) {
    sVar4 = param_2[2] * 2;
    uVar5 = lVar1 + 1000;
    if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
      sVar4 = uVar5;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar5 = lVar3 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,0x13,0);
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar5 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar4 = param_2[2] * 2;
    uVar5 = lVar3 + 0x3e1;
    if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
      sVar4 = uVar5;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar5 = lVar3 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  return;
}


/* ELF VA 0x00769548 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769550 | FUN_00869550 */

void FUN_00869550(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  size_t __n;
  void *__src;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  __n = *(size_t *)(param_1 + 0x20);
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x18);
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
  return;
}


/* ELF VA 0x007695f4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007695fc | FUN_008695fc */

void FUN_008695fc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dc90;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1e;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x0076969c | FUN_0086969c */

void FUN_0086969c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dd00;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1d;
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
  return;
}


/* ELF VA 0x00769744 | FUN_00869744 */

void FUN_00869744(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 0xdU) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3ed;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar2 + lVar3),"pixel vector[",0xd);
  plVar5 = *(long **)(param_1 + 0x10);
  lVar3 = *plVar5;
  param_2[1] = param_2[1] + 0xd;
  (**(code **)(lVar3 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x00769864 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076986c | FUN_0086986c */

void FUN_0086986c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 8U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 1000;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined8 *)((long)pvVar2 + lVar3) = 0x5b726f7463657620;
  plVar5 = *(long **)(param_1 + 0x18);
  param_2[1] = param_2[1] + 8;
  if ((plVar5 != (long *)0x0) &&
     ((**(code **)(*plVar5 + 0x20))(plVar5,param_2), (*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40)
     ) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x007699c0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007699c8 | FUN_008699c8 */

void FUN_008699c8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087dd70;
  uVar4 = *param_2;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0xf;
  uVar3 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x400;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar3;
  return;
}


/* ELF VA 0x00769a6c | FUN_00869a6c */

undefined8 FUN_00869a6c(void)

{
  return 1;
}


/* ELF VA 0x00769a78 | FUN_00869a78 */

undefined8 FUN_00869a78(void)

{
  return 1;
}


/* ELF VA 0x00769a84 | FUN_00869a84 */

void FUN_00869a84(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00869a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  return;
}


/* ELF VA 0x00769a98 | FUN_00869a98 */

void FUN_00869a98(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  
  lVar3 = param_2[1];
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/Utility.h",0xae,&DAT_0016f83a)
    ;
  }
  pvVar2 = (void *)*param_2;
  if (*(char *)((long)pvVar2 + lVar3 + -1) != ']') {
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar4 = param_2[2] * 2;
      uVar1 = lVar3 + 0x3e1;
      if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
        sVar4 = uVar1;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    pvVar2 = (void *)*param_2;
    lVar3 = param_2[1] + 1;
    param_2[1] = lVar3;
  }
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5b;
  plVar5 = *(long **)(param_1 + 0x18);
  param_2[1] = param_2[1] + 1;
  if ((plVar5 != (long *)0x0) &&
     ((**(code **)(*plVar5 + 0x20))(plVar5,param_2), (*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40)
     ) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  plVar5 = *(long **)(param_1 + 0x10);
  lVar3 = *plVar5;
  param_2[1] = param_2[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x00869c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar3 + 0x28))(plVar5,param_2);
  return;
}


/* ELF VA 0x00769c3c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769c44 | FUN_00869c44 */

void FUN_00869c44(long param_1,undefined8 *param_2,long *param_3)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar6 + 8);
  puVar2 = pvVar6;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  lVar4 = *param_3;
  *(long *)((long)puVar2 + 8) = lVar3 + 0x20;
  uVar1 = *(ushort *)(lVar4 + 9);
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087dde0;
  uVar5 = *param_2;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0xe;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       uVar1 & 0xc0 | 0x500 | *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  *(long *)((long)puVar2 + lVar3 + 0x28) = lVar4;
  return;
}


/* ELF VA 0x00769cf8 | FUN_00869cf8 */

ulong FUN_00869cf8(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)((long)*(undefined8 **)(param_1 + 0x18) + 9);
  if ((bVar1 & 0xc0) == 0x80) {
                    /* WARNING: Could not recover jumptable at 0x00869d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x18))();
    return uVar2;
  }
  return (ulong)(bVar1 < 0x40);
}


/* ELF VA 0x00769d28 | FUN_00869d28 */

void FUN_00869d28(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  undefined1 uVar7;
  size_t sVar8;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
  plVar3 = *(long **)(param_1 + 0x18);
  uVar1 = *(ushort *)((long)plVar3 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 != 0) {
    if (uVar2 == 2) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_2);
      if ((uVar4 & 1) != 0) goto LAB_00869dac;
      plVar3 = *(long **)(param_1 + 0x18);
      uVar1 = *(ushort *)((long)plVar3 + 9);
    }
    if (((uVar1 >> 10 & 3) != 0) &&
       (((uVar1 >> 10 & 3) != 2 ||
        (uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2), (uVar4 & 1) == 0)))) {
      lVar6 = param_2[1];
      pvVar5 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar6 + 1U) {
        sVar8 = param_2[2] * 2;
        uVar4 = lVar6 + 0x3e1;
        if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
          sVar8 = uVar4;
        }
        param_2[2] = sVar8;
        pvVar5 = realloc(pvVar5,sVar8);
        *param_2 = pvVar5;
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar6 = param_2[1];
      }
      uVar7 = 0x20;
      goto LAB_00869e28;
    }
  }
LAB_00869dac:
  lVar6 = param_2[1];
  pvVar5 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar6 + 1U) {
    sVar8 = param_2[2] * 2;
    uVar4 = lVar6 + 0x3e1;
    if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
      sVar8 = uVar4;
    }
    param_2[2] = sVar8;
    pvVar5 = realloc(pvVar5,sVar8);
    *param_2 = pvVar5;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = param_2[1];
  }
  uVar7 = 0x28;
LAB_00869e28:
  *(undefined1 *)((long)pvVar5 + lVar6) = uVar7;
  plVar3 = *(long **)(param_1 + 0x10);
  lVar6 = *plVar3;
  param_2[1] = param_2[1] + 1;
  (**(code **)(lVar6 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar6 = param_2[1];
  pvVar5 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar6 + 3U) {
    sVar8 = param_2[2] * 2;
    uVar4 = lVar6 + 0x3e3;
    if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
      sVar8 = uVar4;
    }
    param_2[2] = sVar8;
    pvVar5 = realloc(pvVar5,sVar8);
    *param_2 = pvVar5;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = param_2[1];
  }
  *(undefined1 *)((undefined2 *)((long)pvVar5 + lVar6) + 1) = 0x2a;
  *(undefined2 *)((long)pvVar5 + lVar6) = 0x3a3a;
  param_2[1] = param_2[1] + 3;
  return;
}


/* ELF VA 0x00769ee8 | FUN_00869ee8 */

void FUN_00869ee8(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  void *__ptr;
  long lVar5;
  size_t __size;
  
  plVar3 = *(long **)(param_1 + 0x18);
  uVar1 = *(ushort *)((long)plVar3 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 != 0) {
    if (uVar2 == 2) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_2);
      if ((uVar4 & 1) != 0) goto LAB_00869f5c;
      plVar3 = *(long **)(param_1 + 0x18);
      uVar1 = *(ushort *)((long)plVar3 + 9);
    }
    if (((uVar1 >> 10 & 3) != 0) &&
       (((uVar1 >> 10 & 3) != 2 ||
        (uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2), (uVar4 & 1) == 0))))
    goto LAB_00869fa8;
  }
LAB_00869f5c:
  lVar5 = param_2[1];
  __ptr = (void *)*param_2;
                    /* catch() { ... } // from try @ 00869ff4 with catch @ 00869f6c */
  if ((ulong)param_2[2] < lVar5 + 1U) {
    __size = param_2[2] * 2;
    uVar4 = lVar5 + 0x3e1;
    if (__size < uVar4 || __size - uVar4 == 0) {
      __size = uVar4;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((long)__ptr + lVar5) = 0x29;
  param_2[1] = param_2[1] + 1;
LAB_00869fa8:
                    /* WARNING: Could not recover jumptable at 0x00869fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),param_2);
  return;
}


/* ELF VA 0x00769fcc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00769fd4 | FUN_00869fd4 */

void FUN_00869fd4(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t __size;
  ulong uVar3;
  long *plVar4;
  size_t sVar5;
  void *__src;
  
                    /* try { // try from 00869fe4 to 00969ff3 has its CatchHandler @ 0086a018 */
  sVar5 = *(size_t *)(param_1 + 0x18);
  lVar2 = param_2[1];
                    /* try { // try from 00869ff4 to 0096a043 has its CatchHandler @ 00869f6c */
  if (sVar5 != 0) {
    __src = *(void **)(param_1 + 0x10);
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + sVar5) {
      __size = param_2[2] * 2;
                    /* catch() { ... } // from try @ 00869fe4 with catch @ 0086a018 */
      uVar3 = lVar2 + sVar5 + 0x3e0;
      if (__size < uVar3 || __size - uVar3 == 0) {
        __size = uVar3;
      }
      param_2[2] = __size;
      pvVar1 = realloc(pvVar1,__size);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)pvVar1 + lVar2),__src,sVar5);
    lVar2 = param_2[1] + sVar5;
    param_2[1] = lVar2;
  }
  uVar3 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar3) {
    sVar5 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar5 < uVar3 || sVar5 - uVar3 == 0) {
      sVar5 = uVar3;
    }
    param_2[2] = sVar5;
    pvVar1 = realloc(pvVar1,sVar5);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x20;
  plVar4 = *(long **)(param_1 + 0x20);
  (**(code **)(*plVar4 + 0x20))(plVar4,param_2);
  if ((*(ushort *)((long)plVar4 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0086a0f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_2);
  return;
}


/* ELF VA 0x0076a104 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* catch() { ... } // from try @ 0086a198 with catch @ 0086a108 */
  free(__ptr);
  return;
}


/* ELF VA 0x0076a10c | FUN_0086a10c */

ulong FUN_0086a10c(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if ((bVar1 & 0xc0) == 0x80) {
                    /* WARNING: Could not recover jumptable at 0x0086a12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(bVar1 < 0x40);
}


/* ELF VA 0x0076a13c | FUN_0086a13c */

void FUN_0086a13c(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  size_t __size;
  undefined1 uVar7;
  size_t sVar8;
  void *__src;
  long *plVar9;
  
  plVar3 = *(long **)(param_1 + 0x10);
                    /* try { // try from 0086a188 to 0096a197 has its CatchHandler @ 0086a1bc */
                    /* try { // try from 0086a198 to 0096a1e7 has its CatchHandler @ 0086a108 */
  if (((((char)plVar3[1] == '\v') && (lVar6 = plVar3[2], *(char *)(lVar6 + 8) == '\b')) &&
      (*(long *)(lVar6 + 0x18) == 0xb)) &&
     (**(long **)(lVar6 + 0x10) == 0x6a626f5f636a626f &&
      *(long *)((long)*(long **)(lVar6 + 0x10) + 3) == 0x7463656a626f5f63)) {
    pvVar5 = (void *)*param_2;
    plVar9 = param_2 + 1;
                    /* try { // try from 0086a360 to 0096a36f has its CatchHandler @ 0086a394 */
    lVar6 = *plVar9;
    if ((ulong)param_2[2] < lVar6 + 3U) {
                    /* try { // try from 0086a370 to 0096a3bf has its CatchHandler @ 0086a2e0 */
      sVar8 = param_2[2] * 2;
      uVar4 = lVar6 + 0x3e3;
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
                    /* catch() { ... } // from try @ 0086a360 with catch @ 0086a394 */
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar6 = *plVar9;
    }
    *(undefined1 *)((undefined2 *)((long)pvVar5 + lVar6) + 1) = 0x3c;
    *(undefined2 *)((long)pvVar5 + lVar6) = 0x6469;
    lVar6 = *plVar9 + 3;
                    /* catch() { ... } // from try @ 0086a454 with catch @ 0086a3c0 */
    *plVar9 = lVar6;
    sVar8 = plVar3[4];
    if (sVar8 != 0) {
      __src = (void *)plVar3[3];
      pvVar5 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar6 + sVar8) {
        __size = param_2[2] * 2;
        uVar4 = lVar6 + sVar8 + 0x3e0;
        if (__size < uVar4 || __size - uVar4 == 0) {
          __size = uVar4;
        }
        param_2[2] = __size;
        pvVar5 = realloc(pvVar5,__size);
        *param_2 = pvVar5;
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0086a444 with catch @ 0086a478 */
          abort();
        }
        lVar6 = *plVar9;
      }
      memcpy((void *)((long)pvVar5 + lVar6),__src,sVar8);
      lVar6 = *plVar9 + sVar8;
      *plVar9 = lVar6;
    }
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar6 + 1U) {
      sVar8 = param_2[2] * 2;
      uVar4 = lVar6 + 0x3e1;
                    /* try { // try from 0086a444 to 0096a453 has its CatchHandler @ 0086a478 */
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
                    /* try { // try from 0086a454 to 0096a4a3 has its CatchHandler @ 0086a3c0 */
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar6 = *plVar9;
    }
    uVar7 = 0x3e;
    goto LAB_0086a330;
  }
                    /* catch() { ... } // from try @ 0086a188 with catch @ 0086a1bc */
  (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
  plVar3 = *(long **)(param_1 + 0x10);
  if (((*(byte *)((long)plVar3 + 10) & 3) == 0) ||
     (((*(byte *)((long)plVar3 + 10) & 3) == 2 &&
      (uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_2), (uVar4 & 1) != 0)))) {
    lVar6 = param_2[1];
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar6 + 1U) {
      sVar8 = param_2[2] * 2;
      uVar4 = lVar6 + 0x3e1;
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar6 = param_2[1];
    }
    *(undefined1 *)((long)pvVar5 + lVar6) = 0x20;
    param_2[1] = param_2[1] + 1;
  }
  plVar3 = *(long **)(param_1 + 0x10);
  uVar1 = *(ushort *)((long)plVar3 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 == 0) {
LAB_0086a2a0:
    lVar6 = param_2[1];
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar6 + 1U) {
      sVar8 = param_2[2] * 2;
      uVar4 = lVar6 + 0x3e1;
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar6 = param_2[1];
    }
    *(undefined1 *)((long)pvVar5 + lVar6) = 0x28;
                    /* catch() { ... } // from try @ 0086a370 with catch @ 0086a2e0 */
    param_2[1] = param_2[1] + 1;
  }
  else {
    if (uVar2 == 2) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_2);
      if ((uVar4 & 1) != 0) goto LAB_0086a2a0;
      plVar3 = *(long **)(param_1 + 0x10);
      uVar1 = *(ushort *)((long)plVar3 + 9);
    }
    if (((uVar1 >> 10 & 3) == 0) ||
       (((uVar1 >> 10 & 3) == 2 &&
        (uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2), (uVar4 & 1) != 0))))
    goto LAB_0086a2a0;
  }
  pvVar5 = (void *)*param_2;
  lVar6 = param_2[1];
  if ((ulong)param_2[2] < lVar6 + 1U) {
    sVar8 = param_2[2] * 2;
    uVar4 = lVar6 + 0x3e1;
    if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
      sVar8 = uVar4;
    }
    param_2[2] = sVar8;
    pvVar5 = realloc(pvVar5,sVar8);
    *param_2 = pvVar5;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = param_2[1];
  }
  uVar7 = 0x2a;
LAB_0086a330:
  *(undefined1 *)((long)pvVar5 + lVar6) = uVar7;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x0076a47c | FUN_0086a47c */

void FUN_0086a47c(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  void *__ptr;
  long lVar5;
  size_t __size;
  
  plVar3 = *(long **)(param_1 + 0x10);
  if (((((char)plVar3[1] == '\v') && (lVar5 = plVar3[2], *(char *)(lVar5 + 8) == '\b')) &&
      (*(long *)(lVar5 + 0x18) == 0xb)) &&
     (**(long **)(lVar5 + 0x10) == 0x6a626f5f636a626f &&
      *(long *)((long)*(long **)(lVar5 + 0x10) + 3) == 0x7463656a626f5f63)) {
    return;
  }
  uVar1 = *(ushort *)((long)plVar3 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 != 0) {
    if (uVar2 == 2) {
      uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_2);
      if ((uVar4 & 1) != 0) goto LAB_0086a550;
      plVar3 = *(long **)(param_1 + 0x10);
      uVar1 = *(ushort *)((long)plVar3 + 9);
    }
    if (((uVar1 >> 10 & 3) != 0) &&
       (((uVar1 >> 10 & 3) != 2 ||
        (uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2), (uVar4 & 1) == 0))))
    goto LAB_0086a59c;
  }
LAB_0086a550:
  lVar5 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 1U) {
    __size = param_2[2] * 2;
    uVar4 = lVar5 + 0x3e1;
    if (__size < uVar4 || __size - uVar4 == 0) {
      __size = uVar4;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((long)__ptr + lVar5) = 0x29;
  param_2[1] = param_2[1] + 1;
LAB_0086a59c:
                    /* catch() { ... } // from try @ 0086a638 with catch @ 0086a5a8 */
                    /* WARNING: Could not recover jumptable at 0x0086a5b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))(*(long **)(param_1 + 0x10),param_2);
  return;
}


/* ELF VA 0x0076a5d0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076a5d8 | FUN_0086a5d8 */

ulong FUN_0086a5d8(long param_1)

{
  byte bVar1;
  ulong uVar2;
  
  bVar1 = *(byte *)((long)*(undefined8 **)(param_1 + 0x10) + 9);
  if ((bVar1 & 0xc0) == 0x80) {
                    /* WARNING: Could not recover jumptable at 0x0086a5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 0x10))();
    return uVar2;
  }
  return (ulong)(bVar1 < 0x40);
}


/* ELF VA 0x0076a608 | FUN_0086a608 */

void FUN_0086a608(long param_1,undefined8 *param_2)

{
  undefined *__src;
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ulong uVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  size_t __size;
  size_t sVar8;
  undefined1 auVar9 [16];
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
                    /* try { // try from 0086a628 to 0096a637 has its CatchHandler @ 0086a65c */
    return;
  }
                    /* try { // try from 0086a638 to 0096a687 has its CatchHandler @ 0086a5a8 */
  *(undefined1 *)(param_1 + 0x1c) = 1;
  auVar9 = FUN_0086a988(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),param_2);
  plVar6 = auVar9._8_8_;
                    /* catch() { ... } // from try @ 0086a628 with catch @ 0086a65c */
  if (plVar6 == (long *)0x0) goto LAB_0086a810;
  (**(code **)(*plVar6 + 0x20))(plVar6,param_2);
  if (((*(byte *)((long)plVar6 + 10) & 3) == 0) ||
     (((*(byte *)((long)plVar6 + 10) & 3) == 2 &&
      (uVar4 = (**(code **)(*plVar6 + 8))(plVar6,param_2), (uVar4 & 1) != 0)))) {
    lVar7 = param_2[1];
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar7 + 1U) {
      sVar8 = param_2[2] * 2;
      uVar4 = lVar7 + 0x3e1;
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
    }
    *(undefined1 *)((long)pvVar5 + lVar7) = 0x20;
    param_2[1] = param_2[1] + 1;
  }
  uVar1 = *(ushort *)((long)plVar6 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 == 0) {
LAB_0086a750:
    lVar7 = param_2[1];
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar7 + 1U) {
      sVar8 = param_2[2] * 2;
      uVar4 = lVar7 + 0x3e1;
      if (sVar8 < uVar4 || sVar8 - uVar4 == 0) {
        sVar8 = uVar4;
      }
      param_2[2] = sVar8;
      pvVar5 = realloc(pvVar5,sVar8);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
    }
    *(undefined1 *)((long)pvVar5 + lVar7) = 0x28;
    param_2[1] = param_2[1] + 1;
  }
  else {
    if (uVar2 == 2) {
      uVar4 = (**(code **)(*plVar6 + 8))(plVar6,param_2);
      if ((uVar4 & 1) != 0) goto LAB_0086a750;
      uVar1 = *(ushort *)((long)plVar6 + 9);
    }
    if (((uVar1 >> 10 & 3) == 0) ||
       (((uVar1 >> 10 & 3) == 2 &&
        (uVar4 = (**(code **)(*plVar6 + 0x10))(plVar6,param_2), (uVar4 & 1) != 0))))
    goto LAB_0086a750;
  }
  bVar3 = (auVar9._0_8_ & 0xffffffff) != 0;
  sVar8 = 1;
  if (bVar3) {
    sVar8 = 2;
  }
  lVar7 = param_2[1];
  pvVar5 = (void *)*param_2;
  __src = &UNK_0017081e;
  if (bVar3) {
    __src = &DAT_00170820;
  }
  if ((ulong)param_2[2] < lVar7 + sVar8) {
    __size = param_2[2] * 2;
    uVar4 = lVar7 + sVar8 + 0x3e0;
    if (__size < uVar4 || __size - uVar4 == 0) {
      __size = uVar4;
    }
    param_2[2] = __size;
    pvVar5 = realloc(pvVar5,__size);
    *param_2 = pvVar5;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar7 = param_2[1];
  }
  memcpy((void *)((long)pvVar5 + lVar7),__src,sVar8);
  param_2[1] = param_2[1] + sVar8;
LAB_0086a810:
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


/* ELF VA 0x0076a83c | FUN_0086a83c */

void FUN_0086a83c(long param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulong uVar3;
  void *__ptr;
  long *extraout_x1;
  long lVar4;
  size_t __size;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  FUN_0086a988(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),param_2);
  if (extraout_x1 == (long *)0x0) goto LAB_0086a954;
  uVar1 = *(ushort *)((long)extraout_x1 + 9);
  uVar2 = uVar1 >> 8 & 3;
  if (uVar2 == 0) {
LAB_0086a8f4:
    lVar4 = param_2[1];
    __ptr = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 1U) {
      __size = param_2[2] * 2;
      uVar3 = lVar4 + 0x3e1;
      if (__size < uVar3 || __size - uVar3 == 0) {
        __size = uVar3;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)__ptr + lVar4) = 0x29;
    param_2[1] = param_2[1] + 1;
  }
  else {
    if (uVar2 == 2) {
      uVar3 = (**(code **)(*extraout_x1 + 8))(extraout_x1,param_2);
      if ((uVar3 & 1) != 0) goto LAB_0086a8f4;
      uVar1 = *(ushort *)((long)extraout_x1 + 9);
    }
    if (((uVar1 >> 10 & 3) == 0) ||
       (((uVar1 >> 10 & 3) == 2 &&
        (uVar3 = (**(code **)(*extraout_x1 + 0x10))(extraout_x1,param_2), (uVar3 & 1) != 0))))
    goto LAB_0086a8f4;
  }
  (**(code **)(*extraout_x1 + 0x28))(extraout_x1,param_2);
LAB_0086a954:
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


/* ELF VA 0x0076a978 | FUN_0086a978 */

void FUN_0086a978(void)

{
  return;
}


/* ELF VA 0x0076a980 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076a988 | FUN_0086a988 */

int FUN_0086a988(long *param_1,int param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  size_t __n;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_88 = (undefined8 *)&stack0xffffffffffffffc0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_98 = &local_80;
  local_90 = &local_80;
  do {
    do {
      lVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_3);
      if (*(char *)(lVar2 + 8) != '\r') {
        if (local_98 == &local_80) {
          return param_2;
        }
        goto LAB_0086aac4;
      }
      param_1 = *(long **)(lVar2 + 0x10);
      iVar5 = *(int *)(lVar2 + 0x18);
      if (param_2 <= *(int *)(lVar2 + 0x18)) {
        iVar5 = param_2;
      }
      if (local_90 == local_88) {
        __n = (long)local_90 - (long)local_98;
        if (local_98 == &local_80) {
          local_98 = malloc(__n * 2);
          if (local_98 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (local_90 != &local_80) {
            memcpy(local_98,&local_80,__n);
          }
        }
        else {
          local_98 = realloc(local_98,__n * 2);
          if (local_98 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        local_90 = (undefined8 *)((long)local_98 + __n);
        local_88 = local_98 + ((long)__n >> 2);
      }
      puVar1 = local_90 + 1;
      *local_90 = param_1;
      uVar3 = (long)puVar1 - (long)local_98 >> 3;
      param_2 = iVar5;
      local_90 = puVar1;
    } while (uVar3 < 2);
    uVar4 = uVar3 - 1 >> 1;
    if (uVar3 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x96,
                   "Invalid access!");
    }
  } while (param_1 != (long *)local_98[uVar4]);
  if (local_98 != &local_80) {
LAB_0086aac4:
    free(local_98);
    iVar5 = param_2;
  }
  return iVar5;
}


/* ELF VA 0x0076ab34 | FUN_0086ab34 */

void FUN_0086ab34(size_t param_1)

{
  void *pvVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (param_1 < 2) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return;
    }
    pcVar2 = (code *)FUN_00850c28();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  uVar3 = FUN_0086ac5c(8);
  FUN_00850e18();
                    /* try { // try from 0086ab90 to 0096acc7 has its CatchHandler @ 0086ab90
                       catch() { ... } // from try @ 0086ab90 with catch @ 0086ab90
                       catch() { ... } // from try @ 0086acd0 with catch @ 0086ab90 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar3,&PTR_PTR_0087b1d0,FUN_00850e00);
}


/* ELF VA 0x0076aba4 | FUN_0086aba4 */

void FUN_0086aba4(void)

{
  FUN_0086ab34();
  return;
}


/* ELF VA 0x0076abdc | thunk_FUN_0086ab34 */

void thunk_FUN_0086ab34(void)

{
  FUN_0086ab34();
  return;
}


/* ELF VA 0x0076abe4 | FUN_0086abe4 */

void FUN_0086abe4(void)

{
  thunk_FUN_0086ab34();
  return;
}


/* ELF VA 0x0076ac1c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076ac24 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076ac2c | FUN_0086ac2c */

undefined8 FUN_0086ac2c(undefined8 *param_1)

{
  return *param_1;
}


/* ELF VA 0x0076ac38 | FUN_0086ac38 */

bool FUN_0086ac38(ulong *param_1)

{
  return *param_1 >> 8 == 0x434c4e47432b2b;
}


/* ELF VA 0x0076ac5c | FUN_0086ac5c */

long FUN_0086ac5c(long param_1)

{
  void *__s;
  
  __s = (void *)FUN_0086b354(param_1 + 0x8fU & 0xfffffffffffffff0);
  if (__s != (void *)0x0) {
    memset(__s,0,param_1 + 0x8fU & 0xfffffffffffffff0);
    return (long)__s + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0076acac | FUN_0086acac */

ulong * FUN_0086acac(ulong *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar6 = *param_1;
  plVar3 = (long *)FUN_00850db8();
                    /* try { // try from 0086acc8 to 0096accf has its CatchHandler @ 0086ad6c */
                    /* try { // try from 0086acd0 to 0096ad93 has its CatchHandler @ 0086ab90 */
  puVar4 = param_1 + -0xc;
  if (uVar6 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)param_1[-5];
    puVar5 = (ulong *)*plVar3;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + -5) = iVar1 + 1;
    if (puVar4 != puVar5) {
      param_1[-6] = (ulong)puVar5;
      *plVar3 = (long)puVar4;
    }
    puVar4 = (ulong *)param_1[-1];
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    return puVar4;
  }
  if (*plVar3 == 0) {
    *plVar3 = (long)puVar4;
    return param_1 + 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0076ad58 | FUN_0086ad58 */

void FUN_0086ad58(long param_1)

{
  FUN_0086b538(param_1 + -0x80);
                    /* catch() { ... } // from try @ 0086acc8 with catch @ 0086ad6c */
  return;
}


/* ELF VA 0x0076ad7c | FUN_0086ad7c */

void FUN_0086ad7c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long extraout_x1;
  
                    /* try { // try from 0086ad94 to 0096af43 has its CatchHandler @ 0086ad94
                       catch() { ... } // from try @ 0086ad94 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086b23c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086b5a8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086b82c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086bdf8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086bfa4 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c05c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c0d8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c154 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c1d0 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c24c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c2c8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c344 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c3c0 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c43c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c4b8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c534 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c5b0 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c62c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c6a8 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c724 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c7a0 with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c81c with catch @ 0086ad94
                       catch() { ... } // from try @ 0086c898 with catch @ 0086ad94 */
  lVar2 = FUN_00850db8();
  uVar3 = FUN_00850b90();
  *(undefined8 *)(param_1 + -0x60) = uVar3;
  uVar3 = FUN_00850be4();
  *(undefined8 *)(param_1 + -0x20) = 0x434c4e47432b2b00;
  iVar1 = *(int *)(lVar2 + 8);
  *(undefined8 *)(param_1 + -0x58) = uVar3;
  *(undefined8 *)(param_1 + -0x68) = param_3;
  *(undefined8 *)(param_1 + -0x78) = 1;
  *(undefined8 *)(param_1 + -0x70) = param_2;
  *(int *)(lVar2 + 8) = iVar1 + 1;
  *(code **)(param_1 + -0x18) = FUN_0086ae00;
  FUN_0086d380((undefined8 *)(param_1 + -0x20));
  iVar1 = FUN_0086ae68(param_1 + -0x80);
  if (iVar1 == 1) {
    lVar2 = FUN_0086d350(0xffffffffffffffff,extraout_x1 + -0x58);
    if (lVar2 == 1) {
      if (*(code **)(extraout_x1 + -0x48) != (code *)0x0) {
        (**(code **)(extraout_x1 + -0x48))(extraout_x1 + 0x20);
      }
      FUN_0086b538(extraout_x1 + -0x60);
    }
    return;
  }
  FUN_00850bf8(*(undefined8 *)(extraout_x1 + -0x38));
                    /* WARNING: Subroutine does not return */
  FUN_0031d628();
}


/* ELF VA 0x0076ae00 | FUN_0086ae00 */

void FUN_0086ae00(int param_1,long param_2)

{
  long lVar1;
  
  if (param_1 == 1) {
    lVar1 = FUN_0086d350(0xffffffffffffffff,param_2 + -0x58);
    if (lVar1 == 1) {
      if (*(code **)(param_2 + -0x48) != (code *)0x0) {
        (**(code **)(param_2 + -0x48))(param_2 + 0x20);
      }
      FUN_0086b538(param_2 + -0x60);
    }
    return;
  }
  FUN_00850bf8(*(undefined8 *)(param_2 + -0x38));
                    /* WARNING: Subroutine does not return */
  FUN_0031d628();
}


/* ELF VA 0x0076ae68 | FUN_0086ae68 */

void FUN_0086ae68(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  FUN_0086acac(param_1 + 0x60);
  FUN_00850bf8(*(undefined8 *)(param_1 + 0x28));
  plVar2 = (long *)FUN_00850ddc();
  lVar3 = *plVar2;
  if (lVar3 != 0) {
    if (*(ulong *)(lVar3 + 0x60) >> 8 != 0x434c4e47432b2b) {
      FUN_0086d78c((ulong *)(lVar3 + 0x60));
      *plVar2 = 0;
      return;
    }
    iVar1 = *(int *)(lVar3 + 0x38);
    if (iVar1 < 0) {
      *(int *)(lVar3 + 0x38) = iVar1 + 1;
      if (iVar1 == -1) {
        *plVar2 = *(long *)(lVar3 + 0x30);
        return;
      }
    }
    else {
      *(int *)(lVar3 + 0x38) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        *plVar2 = *(long *)(lVar3 + 0x30);
        lVar4 = lVar3;
        if (*(char *)(lVar3 + 0x60) == '\x01') {
          lVar4 = *(long *)(lVar3 + 8) + -0x80;
          FUN_0086b538(lVar3);
        }
        lVar3 = FUN_0086d350(0xffffffffffffffff,lVar4 + 8);
        if (lVar3 == 1) {
          if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
            (**(code **)(lVar4 + 0x18))(lVar4 + 0x80);
          }
          FUN_0086b538(lVar4);
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0076ae8c | FUN_0086ae8c */

void FUN_0086ae8c(void)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)FUN_00850ddc();
  lVar3 = *plVar2;
  if (lVar3 != 0) {
    if (*(ulong *)(lVar3 + 0x60) >> 8 != 0x434c4e47432b2b) {
      FUN_0086d78c((ulong *)(lVar3 + 0x60));
      *plVar2 = 0;
      return;
    }
    iVar1 = *(int *)(lVar3 + 0x38);
    if (iVar1 < 0) {
      *(int *)(lVar3 + 0x38) = iVar1 + 1;
      if (iVar1 == -1) {
        *plVar2 = *(long *)(lVar3 + 0x30);
        return;
      }
    }
    else {
      *(int *)(lVar3 + 0x38) = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        *plVar2 = *(long *)(lVar3 + 0x30);
        lVar4 = lVar3;
        if (*(char *)(lVar3 + 0x60) == '\x01') {
                    /* try { // try from 0086af44 to 0096af87 has its CatchHandler @ 0086ca9c */
          lVar4 = *(long *)(lVar3 + 8) + -0x80;
          FUN_0086b538(lVar3);
        }
        lVar3 = FUN_0086d350(0xffffffffffffffff,lVar4 + 8);
        if (lVar3 == 1) {
          if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
            (**(code **)(lVar4 + 0x18))(lVar4 + 0x80);
          }
          FUN_0086b538(lVar4);
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0076af90 | FUN_0086af90 */

void FUN_0086af90(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,param_1 + -0x78), lVar1 == 1)) {
    if (*(code **)(param_1 + -0x68) != (code *)0x0) {
                    /* try { // try from 0086afc8 to 0096affb has its CatchHandler @ 0086caa0 */
      (**(code **)(param_1 + -0x68))(param_1);
    }
    FUN_0086b538(param_1 + -0x80);
  }
  return;
}


/* ELF VA 0x0076afec | FUN_0086afec */

void FUN_0086afec(void)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  
  plVar3 = (long *)FUN_00850db8();
  lVar8 = *plVar3;
  if (lVar8 != 0) {
    puVar6 = (ulong *)(lVar8 + 0x60);
    uVar4 = *puVar6;
                    /* try { // try from 0086b01c to 0096b04f has its CatchHandler @ 0086ca98 */
    if ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      lVar5 = plVar3[1];
      *(int *)(lVar8 + 0x38) = -*(int *)(lVar8 + 0x38);
      *(int *)(plVar3 + 1) = (int)lVar5 + 1;
    }
    else {
      *plVar3 = 0;
    }
    FUN_0086d380(puVar6);
    uVar7 = *puVar6;
    plVar3 = (long *)FUN_00850db8();
    if ((uVar7 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      iVar2 = *(int *)(lVar8 + 0x38);
      lVar5 = *plVar3;
      iVar1 = -iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      *(int *)(lVar8 + 0x38) = iVar1 + 1;
      if (lVar8 != lVar5) {
        *(long *)(lVar8 + 0x30) = lVar5;
        *plVar3 = lVar8;
      }
      *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
    }
    else {
                    /* try { // try from 0086b0b4 to 0096b0f7 has its CatchHandler @ 0086cb14 */
      if (*plVar3 != 0) goto LAB_0086b00c;
      *plVar3 = lVar8;
    }
    if ((uVar4 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      FUN_00850bf8(*(undefined8 *)(lVar8 + 0x28));
                    /* WARNING: Subroutine does not return */
      FUN_0031d628();
    }
  }
LAB_0086b00c:
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0076b0d0 | FUN_0086b0d0 */

void FUN_0086b0d0(long param_1)

{
  if (param_1 != 0) {
    FUN_0086d350(1,param_1 + -0x78);
  }
  return;
}


/* ELF VA 0x0076b0fc | FUN_0086b0fc */

long FUN_0086b0fc(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_00850ddc();
  lVar2 = 0;
  if (plVar1 != (long *)0x0) {
    lVar3 = *plVar1;
    if ((lVar3 == 0) || (*(ulong *)(lVar3 + 0x60) >> 8 != 0x434c4e47432b2b)) {
      return 0;
    }
                    /* try { // try from 0086b138 to 0096b17b has its CatchHandler @ 0086cb10 */
    if ((*(ulong *)(lVar3 + 0x60) & 0xff) == 1) {
      lVar3 = *(long *)(lVar3 + 8) + -0x80;
    }
    lVar2 = lVar3 + 0x80;
    FUN_0086d350(1,lVar3 + 8);
  }
  return lVar2;
}


/* ELF VA 0x0076b188 | FUN_0086b188 */

void FUN_0086b188(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  
  if (param_1 == 0) {
    return;
  }
  puVar3 = (undefined8 *)FUN_0086b354(0x80);
  if (puVar3 != (undefined8 *)0x0) {
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar9 = puVar3 + 0xc;
                    /* try { // try from 0086b1e0 to 0096b1eb has its CatchHandler @ 0086c96c */
    puVar3[0xd] = 0;
    *puVar9 = 0;
    puVar3[1] = param_1;
    FUN_0086d350(1,param_1 + -0x78);
    puVar3[2] = *(undefined8 *)(param_1 + -0x70);
    uVar4 = FUN_00850b90();
    puVar3[4] = uVar4;
    uVar4 = FUN_00850be4();
    puVar3[5] = uVar4;
    *puVar9 = 0x434c4e47432b2b01;
    lVar5 = FUN_00850db8();
    iVar1 = *(int *)(lVar5 + 8);
                    /* try { // try from 0086b220 to 0096b22b has its CatchHandler @ 0086c97c */
    puVar3[0xd] = FUN_0086b2b8;
    *(int *)(lVar5 + 8) = iVar1 + 1;
                    /* try { // try from 0086b230 to 0096b23b has its CatchHandler @ 0086c978 */
    FUN_0086d380(puVar9);
    uVar8 = *puVar9;
    plVar6 = (long *)FUN_00850db8();
                    /* try { // try from 0086b23c to 0096b2a7 has its CatchHandler @ 0086ad94 */
    if ((uVar8 & 0xffffffffffffff00) == 0x434c4e47432b2b00) {
      iVar2 = *(int *)(puVar3 + 7);
      puVar7 = (undefined8 *)*plVar6;
      iVar1 = -iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      *(int *)(puVar3 + 7) = iVar1 + 1;
      if (puVar3 != puVar7) {
        puVar3[6] = puVar7;
        *plVar6 = (long)puVar3;
      }
      *(int *)(plVar6 + 1) = (int)plVar6[1] + -1;
      return;
    }
    if (*plVar6 == 0) {
      *plVar6 = (long)puVar3;
                    /* try { // try from 0086b2a8 to 0096b2db has its CatchHandler @ 0086c8a4 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0076b2b8 | FUN_0086b2b8 */

void FUN_0086b2b8(int param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  if (param_1 == 1) {
    lVar2 = *(long *)(param_2 + -0x58);
                    /* try { // try from 0086b2ec to 0096b323 has its CatchHandler @ 0086c984 */
    if ((lVar2 != 0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,lVar2 + -0x78), lVar1 == 1)) {
      if (*(code **)(lVar2 + -0x68) != (code *)0x0) {
        (**(code **)(lVar2 + -0x68))(lVar2);
      }
      FUN_0086b538(lVar2 + -0x80);
    }
    FUN_0086b538(param_2 + -0x60);
    return;
  }
  FUN_00850bf8(*(undefined8 *)(param_2 + -0x38));
                    /* WARNING: Subroutine does not return */
  FUN_0031d628();
}


/* ELF VA 0x0076b32c | FUN_0086b32c */

undefined4 FUN_0086b32c(void)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_00850ddc();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 8);
  }
                    /* try { // try from 0086b344 to 0096b377 has its CatchHandler @ 0086c940 */
  return uVar1;
}


/* ELF VA 0x0076b354 | FUN_0086b354 */

void FUN_0086b354(size_t param_1)

{
  void *local_8;
  
  local_8 = (void *)0x0;
  if (param_1 < 2) {
    param_1 = 1;
  }
  posix_memalign(&local_8,0x10,param_1);
  if (local_8 != (void *)0x0) {
    return;
  }
                    /* try { // try from 0086b398 to 0096b3cf has its CatchHandler @ 0086c980 */
  FUN_0086b3b0(param_1);
  return;
}


/* ELF VA 0x0076b3b0 | FUN_0086b3b0 */

ushort * FUN_0086b3b0(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  ulong uVar5;
  ushort *puVar6;
  ulong uVar7;
  ulong uVar8;
  ushort *puVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00995d38);
  if (DAT_00995d30 == (ushort *)0x0) {
    DAT_00995d6c = 0x7d0080;
    DAT_00995d30 = (ushort *)&DAT_00995d6c;
  }
  else if (DAT_00995d30 == (ushort *)&DAT_00995f60) goto LAB_0086b468;
  uVar5 = param_1 + 3U >> 2;
  uVar1 = uVar5 + 1;
  puVar4 = (ushort *)0x0;
  puVar6 = DAT_00995d30;
  do {
                    /* try { // try from 0086b418 to 0096b45f has its CatchHandler @ 0086ca84 */
    puVar9 = puVar6 + 2;
    if (((ulong)puVar9 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/fallback_malloc.cpp",0x92,
                   &DAT_0016f83a);
    }
    uVar2 = puVar6[1];
    uVar8 = (ulong)uVar2;
    uVar7 = (ulong)((uint)uVar2 - (int)uVar1 & 3);
    if (uVar8 <= uVar1) {
      uVar7 = 0;
    }
    if (uVar7 + uVar1 < uVar8) {
      uVar3 = (ushort)(uVar7 + uVar1);
      uVar2 = uVar2 - uVar3;
      puVar4 = puVar6 + (ulong)uVar2 * 2;
      puVar6[1] = uVar2;
      puVar9 = puVar4 + 2;
      *puVar4 = 0;
      puVar4[1] = uVar3;
      if (((ulong)puVar9 & 0xf) != 0) {
                    /* try { // try from 0086b49c to 0096b4e3 has its CatchHandler @ 0086ca80 */
                    /* WARNING: Subroutine does not return */
        FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/fallback_malloc.cpp",0xa7,
                     &DAT_0016f83a);
      }
      goto LAB_0086b4d4;
    }
    if (uVar5 < uVar8) {
      uVar2 = *puVar6;
      if (puVar4 == (ushort *)0x0) {
        *puVar6 = 0;
        DAT_00995d30 = (ushort *)(&DAT_00995d60 + (ulong)uVar2 * 4);
      }
      else {
        *puVar4 = uVar2;
        *puVar6 = 0;
      }
      goto LAB_0086b4d4;
    }
    uVar2 = *puVar6;
    puVar4 = puVar6;
    puVar6 = (ushort *)(&DAT_00995d60 + (ulong)uVar2 * 4);
  } while ((ulong)uVar2 != 0x80);
LAB_0086b468:
  puVar9 = (ushort *)0x0;
LAB_0086b4d4:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995d38);
  return puVar9;
}


/* ELF VA 0x0076b538 | FUN_0086b538 */

ulong FUN_0086b538(undefined *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  ulong extraout_x0;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  
                    /* try { // try from 0086b54c to 0096b557 has its CatchHandler @ 0086c898 */
  if ((param_1 < &DAT_00995d60) || ((undefined *)0x995f5f < param_1)) {
    free(param_1);
    return extraout_x0;
  }
  puVar7 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00995d38);
                    /* try { // try from 0086b58c to 0096b597 has its CatchHandler @ 0086c8a0 */
  if ((DAT_00995d30 != (ushort *)0x0) && (DAT_00995d30 != (ushort *)&DAT_00995f60)) {
                    /* try { // try from 0086b59c to 0096b5a7 has its CatchHandler @ 0086c89c */
    puVar2 = DAT_00995d30;
    puVar6 = (ushort *)0x0;
    do {
      puVar5 = puVar2;
      uVar1 = puVar5[1];
                    /* try { // try from 0086b5a8 to 0096b75b has its CatchHandler @ 0086ad94 */
      if (puVar5 + (ulong)uVar1 * 2 == puVar7) {
        puVar5[1] = *(short *)(param_1 + -2) + uVar1;
        goto LAB_0086b650;
      }
      if (puVar7 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar5) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar6 == (ushort *)0x0) {
          DAT_00995d30 = puVar7;
          *puVar7 = *puVar5;
        }
        else {
          *puVar6 = (ushort)((int)puVar7 - 0x995d60U >> 2);
        }
        goto LAB_0086b650;
      }
      puVar2 = (ushort *)(&DAT_00995d60 + (ulong)*puVar5 * 4);
      puVar6 = puVar5;
    } while ((ulong)*puVar5 != 0x80);
  }
  iVar4 = (int)DAT_00995d30;
  DAT_00995d30 = puVar7;
  *puVar7 = (ushort)(iVar4 - 0x995d60U >> 2);
LAB_0086b650:
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995d38);
  return (ulong)uVar3;
}


/* ELF VA 0x0076b674 | FUN_0086b674 */

/* WARNING: Type propagation algorithm not settling */

ulong * FUN_0086b674(int param_1,ulong param_2,ulong param_3,long param_4,long param_5,char *param_6
                    )

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  undefined4 uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong uVar20;
  uint *puVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  ulong uVar25;
  uint uVar26;
  undefined8 uVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  byte *pbStack_100;
  byte *pbStack_e0;
  byte *pbStack_d8;
  byte *pbStack_d0;
  byte *pbStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  uint local_38;
  
  if (param_1 != 1) {
    return (ulong *)0x3;
  }
  if (param_4 == 0) {
    return (ulong *)0x3;
  }
  if (param_5 == 0) {
    return (ulong *)0x3;
  }
  param_3 = param_3 & 0xffffffffffffff00;
  lVar11 = param_5;
  if ((uint)param_2 == 6) {
    if (param_3 == 0x434c4e47432b2b00) {
      iVar3 = *(int *)(param_4 + -0x24);
      uVar27 = *(undefined8 *)(param_4 + -0x10);
      thunk_FUN_0086d914(param_5,0,param_4);
      thunk_FUN_0086d914(param_5,1,(long)iVar3);
      FUN_0086d7e0(param_5,uVar27);
      if (-1 < iVar3) {
        return (ulong *)0x7;
      }
      goto LAB_0086b704;
    }
                    /* try { // try from 0086b75c to 0096b763 has its CatchHandler @ 0086c9dc */
                    /* try { // try from 0086b768 to 0096b7af has its CatchHandler @ 0086ca40 */
    FUN_0086b89c(&local_60,6,0,param_4);
  }
  else {
    FUN_0086b89c(&local_60,param_2,param_3 == 0x434c4e47432b2b00,param_4);
  }
  if (local_38 == 3) {
    return (ulong *)3;
  }
  if (local_38 == 8) {
    return (ulong *)8;
  }
  if ((param_2 & 1) == 0) {
    if (((uint)param_2 >> 1 & 1) == 0) {
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3da,
                "_Unwind_Reason_Code __cxxabiv1::__gxx_personality_v0(int, _Unwind_Action, uint64_t, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & _UA_CLEANUP_PHASE");
      goto LAB_0086b85c;
    }
    if (local_38 == 6) {
      thunk_FUN_0086d914(param_5,0,param_4);
      thunk_FUN_0086d914(param_5,1,local_60);
      FUN_0086d7e0(param_5,local_48);
      if (-1 < local_60) {
        return (ulong *)0x7;
      }
LAB_0086b704:
      *(undefined8 *)(param_4 + -0x10) = 0;
      return (ulong *)0x7;
    }
  }
  else {
    if (local_38 == 6) {
      if (param_3 != 0x434c4e47432b2b00) {
                    /* try { // try from 0086b824 to 0096b82b has its CatchHandler @ 0086c8b8 */
                    /* try { // try from 0086b82c to 0096b94f has its CatchHandler @ 0086ad94 */
        return (ulong *)0x6;
      }
      *(int *)(param_4 + -0x24) = (int)local_60;
      *(undefined8 *)(param_4 + -0x18) = uStack_50;
      *(undefined8 *)(param_4 + -0x20) = local_58;
      *(undefined8 *)(param_4 + -0x10) = local_48;
      *(undefined8 *)(param_4 + -8) = uStack_40;
                    /* try { // try from 0086b818 to 0096b81f has its CatchHandler @ 0086c8bc */
      return (ulong *)0x6;
    }
LAB_0086b85c:
    __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3c8,
              "_Unwind_Reason_Code __cxxabiv1::__gxx_personality_v0(int, _Unwind_Action, uint64_t, _Unwind_Exception *, _Unwind_Context *)"
              ,"results.reason == _URC_HANDLER_FOUND");
  }
  uVar15 = 0;
  pcVar16 = "results.reason == _URC_HANDLER_FOUND";
  auVar31 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x3db);
  uVar25 = auVar31._8_8_;
  puVar19 = auVar31._0_8_;
  pcStack_b8 = FUN_0086b89c;
  uVar14 = auVar31._8_4_;
  puVar19[4] = 0;
  *(undefined4 *)(puVar19 + 5) = 3;
  puVar19[1] = 0;
  *puVar19 = 0;
  puVar19[3] = 0;
  puVar19[2] = 0;
  if ((uVar25 & 1) == 0) {
    if ((uVar14 >> 1 & 1) == 0) {
      return puVar19;
    }
    if (((uVar14 ^ 0xffffffff) & 0xc) == 0) {
      uVar17 = 2;
      puVar12 = puVar19;
      goto LAB_0086bc90;
    }
  }
  else if ((uVar25 & 0xe) != 0) {
    return puVar19;
  }
  puStack_c0 = &stack0xffffffffffffffd0;
  pcVar7 = (char *)FUN_0086d724(lVar11);
  puVar12 = (ulong *)0x0;
  if (pcVar7 != (char *)0x0) {
    puVar19[2] = (ulong)pcVar7;
    uVar8 = FUN_0086d7b0(lVar11);
    uVar9 = FUN_0086d758(lVar11);
    pbStack_d0 = (byte *)(pcVar7 + 1);
    if (*pcVar7 == -1) {
      pbVar30 = (byte *)(pcVar7 + 2);
      bVar1 = *pbStack_d0;
      uVar10 = uVar9;
    }
    else {
      uVar10 = FUN_0086be28(&pbStack_d0,*pcVar7,0);
      pbVar30 = pbStack_d0 + 1;
      bVar1 = *pbStack_d0;
    }
    uVar6 = (ulong)bVar1;
    if (uVar6 == 0xff) {
      pbStack_e0 = (byte *)0x0;
    }
    else {
      uVar22 = 0;
      uVar20 = 0;
      pbVar28 = pbVar30;
      do {
        pbVar30 = pbVar28 + 1;
        bVar1 = *pbVar28;
        uVar18 = uVar22 & 0x3f;
        uVar22 = uVar22 + 7;
        uVar20 = ((ulong)bVar1 & 0x7f) << uVar18 | uVar20;
        pbVar28 = pbVar30;
      } while ((char)bVar1 < '\0');
      pbStack_e0 = pbVar30 + uVar20;
    }
    uVar22 = 0;
    uVar20 = 0;
    uVar9 = uVar8 + ~uVar9;
    bVar1 = *pbVar30;
    pbVar30 = pbVar30 + 1;
    do {
      pbVar28 = pbVar30 + 1;
      bVar2 = *pbVar30;
      uVar18 = uVar22 & 0x3f;
      uVar22 = uVar22 + 7;
      uVar20 = ((ulong)bVar2 & 0x7f) << uVar18 | uVar20;
      pbVar30 = pbVar28;
    } while ((char)bVar2 < '\0');
    pbStack_d8 = pbVar28;
    pbStack_d0 = pbVar28;
    do {
      if (pbVar28 + (uVar20 & 0xffffffff) <= pbStack_d8) break;
      uVar8 = FUN_0086be28(&pbStack_d8,bVar1,0);
      lVar11 = FUN_0086be28(&pbStack_d8,bVar1,0);
      puVar12 = (ulong *)FUN_0086be28(&pbStack_d8,bVar1,0);
      uVar22 = 0;
      uVar18 = 0;
      pbVar30 = pbStack_d8;
      do {
        pbStack_d8 = pbVar30 + 1;
        bVar2 = *pbVar30;
        uVar4 = uVar22 & 0x3f;
        uVar22 = uVar22 + 7;
        uVar18 = ((ulong)bVar2 & 0x7f) << uVar4 | uVar18;
        pbVar30 = pbStack_d8;
      } while ((char)bVar2 < '\0');
      if ((uVar8 <= uVar9) && (uVar9 < lVar11 + uVar8)) {
        if (puVar12 == (ulong *)0x0) goto LAB_0086bc8c;
        puVar19[3] = (long)puVar12 + uVar10;
        if (uVar18 == 0) {
          uVar17 = 6;
          if ((uVar25 & 1) != 0) {
            uVar17 = 8;
          }
          goto LAB_0086bc90;
        }
        uVar26 = 0;
        uVar9 = uVar6 & 0xf;
        pbVar28 = pbVar28 + uVar18 + (uVar20 & 0xffffffff) + -1;
        pbStack_100 = (byte *)(pcVar16 + 0x20);
        goto LAB_0086badc;
      }
    } while (uVar8 <= uVar9);
    FUN_0086acac(pcVar16);
    if ((uVar15 & 1) != 0) {
      do {
        FUN_00850bf8(*(undefined8 *)(pcVar16 + -0x38));
LAB_0086bd94:
        FUN_0086acac(pcVar16);
      } while ((uVar8 & 1) != 0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00850ba4();
  }
LAB_0086bc8c:
  uVar17 = 8;
LAB_0086bc90:
  *(undefined4 *)(puVar19 + 5) = uVar17;
  return puVar12;
LAB_0086badc:
  uVar8 = (ulong)uVar15;
  uVar10 = 0;
  uVar22 = 0;
  pbVar30 = pbVar28;
  do {
    pbVar29 = pbVar30 + 1;
    bVar1 = *pbVar30;
    uVar20 = uVar10 & 0x3f;
    uVar10 = uVar10 + 7;
    uVar22 = ((ulong)bVar1 & 0x7f) << uVar20 | uVar22;
    pbVar30 = pbVar29;
  } while ((char)bVar1 < '\0');
  uVar20 = -1L << (uVar10 & 0x3f);
  if (0x3f < uVar10 || bVar1 < 0x40) {
    uVar20 = 0;
  }
  uVar22 = uVar22 | uVar20;
  uVar5 = uVar26;
  if ((long)uVar22 < 1) {
    uVar5 = uVar22 == 0 | uVar26;
    if ((uVar22 != 0) && ((uVar14 >> 3 & 1) == 0)) {
      if ((uVar15 & 1) == 0) {
        *puVar19 = uVar22;
        puVar19[1] = (ulong)pbVar28;
        goto LAB_0086bd30;
      }
      lVar11 = FUN_0086ac2c(pcVar16);
      pbVar30 = pbStack_100;
      if (lVar11 == 0x434c4e47432b2b01) {
        pbVar30 = *(byte **)(pcVar16 + -0x58);
      }
      if ((pbVar30 == (byte *)0x0) || (*(long *)(pcVar16 + -0x50) == 0)) {
LAB_0086bdb4:
        FUN_0086acac(pcVar16);
        FUN_00850bf8(*(undefined8 *)(pcVar16 + -0x38));
        goto LAB_0086bdc8;
      }
      param_6 = pcVar16;
      puVar12 = (ulong *)FUN_0086c014(uVar22,pbStack_e0,uVar6,*(long *)(pcVar16 + -0x50),pbVar30,
                                      pcVar16,0);
      uVar5 = uVar26;
      if (((ulong)puVar12 & 1) != 0) {
        if ((uVar25 & 1) == 0) goto LAB_0086be08;
        *puVar19 = uVar22;
        puVar19[1] = (ulong)pbVar28;
        uVar17 = 6;
        puVar19[4] = (ulong)pbVar30;
        goto LAB_0086bc90;
      }
    }
  }
  else {
    if (pbStack_e0 == (byte *)0x0) goto LAB_0086bd94;
    if (0xc < (uint)uVar9) goto LAB_0086bd94;
    if ((0x1c1dU >> uVar9 & 1) == 0) goto LAB_0086bd94;
    pbStack_c8 = pbStack_e0 + *(long *)(&DAT_001ab0d8 + uVar9 * 8) * uVar22;
    puVar12 = (ulong *)FUN_0086be28(&pbStack_c8,uVar6,0);
    if (puVar12 == (ulong *)0x0) {
      if ((uVar25 & 0xd) != 0) {
        *puVar19 = uVar22;
        puVar19[1] = (ulong)pbVar28;
LAB_0086bd30:
        puVar12 = (ulong *)FUN_0086ac2c(pcVar16);
        if (puVar12 == (ulong *)0x434c4e47432b2b01) {
          pbStack_100 = *(byte **)(pcVar16 + -0x58);
        }
        puVar19[4] = (ulong)pbStack_100;
        uVar17 = 6;
        goto LAB_0086bc90;
      }
LAB_0086bdc8:
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x2ec,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_HANDLER_FRAME | _UA_FORCE_UNWIND)");
LAB_0086bde8:
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x306,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_FORCE_UNWIND)");
LAB_0086be08:
      pcVar16 = 
      "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
      ;
      auVar32 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x327,
                          "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                          ,"actions & _UA_SEARCH_PHASE");
      uVar14 = auVar32._8_4_;
      puVar13 = auVar32._0_8_;
      if ((uVar14 & 0xff) == 0xff) {
        return (ulong *)0x0;
      }
      uVar15 = uVar14 & 0xf;
      puVar21 = (uint *)*puVar13;
      if (uVar15 < 4) {
        if (1 < uVar15) {
          if (uVar15 == 2) {
            puVar24 = (uint *)((long)puVar21 + 2);
            puVar19 = (ulong *)(ulong)(ushort)*puVar21;
          }
          else {
            if (uVar15 != 3) goto LAB_0086c010;
            puVar19 = (ulong *)(ulong)*puVar21;
joined_r0x0086bee0:
            puVar24 = puVar21 + 1;
          }
          goto joined_r0x0086bf78;
        }
        if (uVar15 != 0) {
          if (uVar15 == 1) {
            uVar25 = 0;
            puVar19 = (ulong *)0x0;
            puVar23 = puVar21;
            do {
              puVar24 = (uint *)((long)puVar23 + 1);
              uVar15 = *puVar23;
              uVar8 = uVar25 & 0x3f;
              uVar25 = uVar25 + 7;
              puVar19 = (ulong *)(((ulong)(byte)uVar15 & 0x7f) << uVar8 | (ulong)puVar19);
              puVar23 = puVar24;
            } while ((char)(byte)uVar15 < '\0');
            goto joined_r0x0086bf78;
          }
          goto LAB_0086c010;
        }
      }
      else if (uVar15 < 10) {
        if (uVar15 != 4) {
          if (uVar15 != 9) goto LAB_0086c010;
          uVar25 = 0;
          uVar8 = 0;
          puVar23 = puVar21;
          do {
            puVar24 = (uint *)((long)puVar23 + 1);
            bVar1 = (byte)*puVar23;
            uVar9 = uVar25 & 0x3f;
            uVar25 = uVar25 + 7;
            uVar8 = ((ulong)bVar1 & 0x7f) << uVar9 | uVar8;
            puVar23 = puVar24;
          } while ((char)bVar1 < '\0');
          uVar9 = -1L << (uVar25 & 0x3f);
          if (0x3f < uVar25 || bVar1 < 0x40) {
            uVar9 = 0;
          }
          puVar19 = (ulong *)(uVar8 | uVar9);
joined_r0x0086bf78:
          uVar17 = (uVar14 & 0xff) >> 4 & 7;
          if (uVar17 != 0) {
            if (uVar17 == 3) {
              if (pcVar16 == (char *)0x0) {
                __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x135,
                          "uintptr_t __cxxabiv1::readEncodedPointer(const uint8_t **, uint8_t, uintptr_t)"
                          ,"(base != 0) && \"DW_EH_PE_datarel is invalid with a base of 0\"");
LAB_0086c010:
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (puVar19 == (ulong *)0x0) goto LAB_0086bfac;
              puVar19 = (ulong *)(pcVar16 + (long)puVar19);
            }
            else {
              if (uVar17 != 1) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (puVar19 == (ulong *)0x0) goto LAB_0086bfac;
              puVar19 = (ulong *)((long)puVar19 + (long)puVar21);
            }
          }
          if ((puVar19 != (ulong *)0x0) && ((uVar14 >> 7 & 1) != 0)) {
            puVar19 = (ulong *)*puVar19;
            *puVar13 = puVar24;
            return puVar19;
          }
LAB_0086bfac:
          *puVar13 = puVar24;
          return puVar19;
        }
      }
      else {
        if (uVar15 == 10) {
          puVar24 = (uint *)((long)puVar21 + 2);
          puVar19 = (ulong *)(long)(short)*puVar21;
          goto joined_r0x0086bf78;
        }
        if (uVar15 == 0xb) {
          puVar19 = (ulong *)(long)(int)*puVar21;
          goto joined_r0x0086bee0;
        }
        if (uVar15 != 0xc) goto LAB_0086c010;
      }
      puVar24 = puVar21 + 2;
      puVar19 = *(ulong **)puVar21;
      goto joined_r0x0086bf78;
    }
    if ((uVar15 & 1) != 0) {
      lVar11 = FUN_0086ac2c(pcVar16);
      pbStack_c8 = pbStack_100;
      if (lVar11 == 0x434c4e47432b2b01) {
        pbStack_c8 = *(byte **)(pcVar16 + -0x58);
      }
      if ((pbStack_c8 == (byte *)0x0) || (*(long *)(pcVar16 + -0x50) == 0)) {
        FUN_0086acac(pcVar16);
        FUN_00850bf8(*(undefined8 *)(pcVar16 + -0x38));
        pcVar16 = param_6;
        goto LAB_0086bdb4;
      }
      puVar12 = (ulong *)(**(code **)(*puVar12 + 0x20))
                                   (puVar12,*(long *)(pcVar16 + -0x50),&pbStack_c8);
      if (((ulong)puVar12 & 1) != 0) {
        if ((uVar25 & 9) != 0) {
          *puVar19 = uVar22;
          puVar19[1] = (ulong)pbVar28;
          *(undefined4 *)(puVar19 + 5) = 6;
          puVar19[4] = (ulong)pbStack_c8;
          return puVar12;
        }
        goto LAB_0086bde8;
      }
    }
  }
  uVar26 = uVar5;
  uVar8 = 0;
  uVar10 = 0;
  pbVar30 = pbVar29;
  do {
    bVar1 = *pbVar30;
    uVar22 = uVar8 & 0x3f;
    uVar8 = uVar8 + 7;
    uVar10 = ((ulong)bVar1 & 0x7f) << uVar22 | uVar10;
    pbVar30 = pbVar30 + 1;
  } while ((char)bVar1 < '\0');
  uVar22 = -1L << (uVar8 & 0x3f);
  if (0x3f < uVar8 || bVar1 < 0x40) {
    uVar22 = 0;
  }
  if ((uVar10 | uVar22) == 0) goto LAB_0086bccc;
  pbVar28 = pbVar29 + (uVar10 | uVar22);
  goto LAB_0086badc;
LAB_0086bccc:
  uVar17 = 6;
  if ((uVar26 & (uVar14 & 2) >> 1) == 0) {
    uVar17 = 8;
  }
  goto LAB_0086bc90;
}


/* ELF VA 0x0076b89c | FUN_0086b89c */

/* WARNING: Type propagation algorithm not settling */

ulong * FUN_0086b89c(ulong *param_1,uint param_2,uint param_3,long param_4,undefined8 param_5,
                    long param_6)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined1 auVar24 [12];
  byte *local_a0;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      return param_1;
    }
    if (((param_2 ^ 0xffffffff) & 0xc) == 0) {
      uVar13 = 2;
      puVar11 = param_1;
      goto LAB_0086bc90;
    }
  }
  else if ((param_2 & 0xe) != 0) {
    return param_1;
  }
  pcVar6 = (char *)FUN_0086d724(param_5);
  puVar11 = (ulong *)0x0;
  if (pcVar6 != (char *)0x0) {
    param_1[2] = (ulong)pcVar6;
    uVar7 = FUN_0086d7b0(param_5);
    uVar8 = FUN_0086d758(param_5);
    local_70 = (byte *)(pcVar6 + 1);
    if (*pcVar6 == -1) {
      pbVar23 = (byte *)(pcVar6 + 2);
      bVar2 = *local_70;
      uVar9 = uVar8;
    }
    else {
                    /* try { // try from 0086b950 to 0096b95b has its CatchHandler @ 0086ca28 */
      uVar9 = FUN_0086be28(&local_70,*pcVar6,0);
      pbVar23 = local_70 + 1;
      bVar2 = *local_70;
    }
    uVar5 = (ulong)bVar2;
    if (uVar5 == 0xff) {
      local_80 = (byte *)0x0;
    }
    else {
      uVar17 = 0;
      uVar15 = 0;
      pbVar21 = pbVar23;
      do {
        pbVar23 = pbVar21 + 1;
        bVar2 = *pbVar21;
                    /* try { // try from 0086b984 to 0096ba07 has its CatchHandler @ 0086ca74 */
        uVar14 = uVar17 & 0x3f;
        uVar17 = uVar17 + 7;
        uVar15 = ((ulong)bVar2 & 0x7f) << uVar14 | uVar15;
        pbVar21 = pbVar23;
      } while ((char)bVar2 < '\0');
      local_80 = pbVar23 + uVar15;
    }
    uVar17 = 0;
    uVar15 = 0;
    uVar8 = uVar7 + ~uVar8;
    bVar2 = *pbVar23;
    pbVar23 = pbVar23 + 1;
    do {
      pbVar21 = pbVar23 + 1;
      bVar3 = *pbVar23;
      uVar14 = uVar17 & 0x3f;
      uVar17 = uVar17 + 7;
      uVar15 = ((ulong)bVar3 & 0x7f) << uVar14 | uVar15;
      pbVar23 = pbVar21;
    } while ((char)bVar3 < '\0');
    local_78 = pbVar21;
    local_70 = pbVar21;
    do {
      if (pbVar21 + (uVar15 & 0xffffffff) <= local_78) break;
      uVar7 = FUN_0086be28(&local_78,bVar2,0);
      lVar10 = FUN_0086be28(&local_78,bVar2,0);
                    /* try { // try from 0086ba48 to 0096ba53 has its CatchHandler @ 0086c8c4 */
      puVar11 = (ulong *)FUN_0086be28(&local_78,bVar2,0);
      uVar17 = 0;
                    /* try { // try from 0086ba58 to 0096ba63 has its CatchHandler @ 0086c8c0 */
      uVar14 = 0;
      pbVar23 = local_78;
      do {
        local_78 = pbVar23 + 1;
        bVar3 = *pbVar23;
        uVar4 = uVar17 & 0x3f;
        uVar17 = uVar17 + 7;
        uVar14 = ((ulong)bVar3 & 0x7f) << uVar4 | uVar14;
        pbVar23 = local_78;
      } while ((char)bVar3 < '\0');
      if ((uVar7 <= uVar8) && (uVar8 < lVar10 + uVar7)) {
        if (puVar11 == (ulong *)0x0) goto LAB_0086bc8c;
        param_1[3] = (long)puVar11 + uVar9;
        if (uVar14 != 0) {
          uVar20 = 0;
          uVar8 = uVar5 & 0xf;
                    /* try { // try from 0086bab8 to 0096baff has its CatchHandler @ 0086ca8c */
          pbVar21 = pbVar21 + uVar14 + (uVar15 & 0xffffffff) + -1;
          local_a0 = (byte *)(param_4 + 0x20);
          goto LAB_0086badc;
        }
        uVar13 = 6;
        if ((param_2 & 1) != 0) {
          uVar13 = 8;
        }
        goto LAB_0086bc90;
      }
    } while (uVar7 <= uVar8);
    FUN_0086acac(param_4);
    if ((param_3 & 1) != 0) {
      do {
                    /* try { // try from 0086bd8c to 0096bd97 has its CatchHandler @ 0086c8ac */
        FUN_00850bf8(*(undefined8 *)(param_4 + -0x38));
LAB_0086bd94:
        FUN_0086acac(param_4);
                    /* try { // try from 0086bd9c to 0096bda7 has its CatchHandler @ 0086c8a8 */
      } while ((uVar7 & 1) != 0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00850ba4();
  }
LAB_0086bc8c:
  uVar13 = 8;
  goto LAB_0086bc90;
LAB_0086badc:
  uVar7 = (ulong)param_3;
  uVar9 = 0;
  uVar17 = 0;
  pbVar23 = pbVar21;
  do {
    pbVar22 = pbVar23 + 1;
    bVar2 = *pbVar23;
    uVar15 = uVar9 & 0x3f;
    uVar9 = uVar9 + 7;
    uVar17 = ((ulong)bVar2 & 0x7f) << uVar15 | uVar17;
    pbVar23 = pbVar22;
  } while ((char)bVar2 < '\0');
  uVar15 = -1L << (uVar9 & 0x3f);
  if (0x3f < uVar9 || bVar2 < 0x40) {
    uVar15 = 0;
  }
  uVar17 = uVar17 | uVar15;
  uVar1 = uVar20;
  if ((long)uVar17 < 1) {
                    /* try { // try from 0086bbd0 to 0096bbdb has its CatchHandler @ 0086c938 */
    uVar1 = uVar17 == 0 | uVar20;
    if ((uVar17 != 0) && ((param_2 >> 3 & 1) == 0)) {
      if ((param_3 & 1) == 0) {
        *param_1 = uVar17;
        param_1[1] = (ulong)pbVar21;
        goto LAB_0086bd30;
      }
      lVar10 = FUN_0086ac2c(param_4);
      pbVar23 = local_a0;
      if (lVar10 == 0x434c4e47432b2b01) {
                    /* try { // try from 0086bc10 to 0096bc1b has its CatchHandler @ 0086c93c */
        pbVar23 = *(byte **)(param_4 + -0x58);
      }
      if ((pbVar23 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) {
LAB_0086bdb4:
        FUN_0086acac(param_4);
        FUN_00850bf8(*(undefined8 *)(param_4 + -0x38));
        goto LAB_0086bdc8;
      }
      param_6 = param_4;
      puVar11 = (ulong *)FUN_0086c014(uVar17,local_80,uVar5,*(long *)(param_4 + -0x50),pbVar23,
                                      param_4,0);
                    /* try { // try from 0086bc38 to 0096bc6b has its CatchHandler @ 0086c974 */
      uVar1 = uVar20;
      if (((ulong)puVar11 & 1) != 0) {
        if ((param_2 & 1) == 0) goto LAB_0086be08;
        *param_1 = uVar17;
        param_1[1] = (ulong)pbVar21;
        uVar13 = 6;
        param_1[4] = (ulong)pbVar23;
        goto LAB_0086bc90;
      }
    }
  }
  else {
    if (local_80 == (byte *)0x0) goto LAB_0086bd94;
    if (0xc < (uint)uVar8) goto LAB_0086bd94;
    if ((0x1c1dU >> uVar8 & 1) == 0) goto LAB_0086bd94;
    local_68 = local_80 + *(long *)(&DAT_001ab0d8 + uVar8 * 8) * uVar17;
    puVar11 = (ulong *)FUN_0086be28(&local_68,uVar5,0);
    if (puVar11 == (ulong *)0x0) {
                    /* try { // try from 0086bcf0 to 0096bd33 has its CatchHandler @ 0086ca2c */
      if ((param_2 & 0xd) != 0) {
        *param_1 = uVar17;
        param_1[1] = (ulong)pbVar21;
LAB_0086bd30:
        puVar11 = (ulong *)FUN_0086ac2c(param_4);
        if (puVar11 == (ulong *)0x434c4e47432b2b01) {
          local_a0 = *(byte **)(param_4 + -0x58);
        }
        param_1[4] = (ulong)local_a0;
        uVar13 = 6;
        goto LAB_0086bc90;
      }
LAB_0086bdc8:
                    /* try { // try from 0086bddc to 0096bde7 has its CatchHandler @ 0086c8c8 */
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x2ec,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_HANDLER_FRAME | _UA_FORCE_UNWIND)");
LAB_0086bde8:
                    /* try { // try from 0086bdec to 0096bdf7 has its CatchHandler @ 0086c970 */
                    /* try { // try from 0086bdf8 to 0096beeb has its CatchHandler @ 0086ad94 */
      __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x306,
                "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                ,"actions & (_UA_SEARCH_PHASE | _UA_FORCE_UNWIND)");
LAB_0086be08:
      pcVar6 = 
      "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
      ;
      auVar24 = __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x327,
                          "void __cxxabiv1::scan_eh_tab(scan_results &, _Unwind_Action, bool, _Unwind_Exception *, _Unwind_Context *)"
                          ,"actions & _UA_SEARCH_PHASE");
      uVar20 = auVar24._8_4_;
      puVar12 = auVar24._0_8_;
      if ((uVar20 & 0xff) == 0xff) {
        return (ulong *)0x0;
      }
      uVar1 = uVar20 & 0xf;
      puVar16 = (uint *)*puVar12;
      if (uVar1 < 4) {
        if (1 < uVar1) {
          if (uVar1 == 2) {
            puVar19 = (uint *)((long)puVar16 + 2);
            puVar11 = (ulong *)(ulong)(ushort)*puVar16;
          }
          else {
            if (uVar1 != 3) goto LAB_0086c010;
            puVar11 = (ulong *)(ulong)*puVar16;
joined_r0x0086bee0:
            puVar19 = puVar16 + 1;
          }
          goto joined_r0x0086bf78;
        }
        if (uVar1 != 0) {
          if (uVar1 == 1) {
            uVar7 = 0;
            puVar11 = (ulong *)0x0;
            puVar18 = puVar16;
            do {
              puVar19 = (uint *)((long)puVar18 + 1);
              uVar1 = *puVar18;
              uVar8 = uVar7 & 0x3f;
              uVar7 = uVar7 + 7;
              puVar11 = (ulong *)(((ulong)(byte)uVar1 & 0x7f) << uVar8 | (ulong)puVar11);
              puVar18 = puVar19;
            } while ((char)(byte)uVar1 < '\0');
            goto joined_r0x0086bf78;
          }
          goto LAB_0086c010;
        }
      }
      else if (uVar1 < 10) {
        if (uVar1 != 4) {
          if (uVar1 != 9) goto LAB_0086c010;
          uVar7 = 0;
          uVar8 = 0;
          puVar18 = puVar16;
          do {
            puVar19 = (uint *)((long)puVar18 + 1);
            bVar2 = (byte)*puVar18;
            uVar9 = uVar7 & 0x3f;
            uVar7 = uVar7 + 7;
            uVar8 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar8;
            puVar18 = puVar19;
          } while ((char)bVar2 < '\0');
          uVar9 = -1L << (uVar7 & 0x3f);
          if (0x3f < uVar7 || bVar2 < 0x40) {
            uVar9 = 0;
          }
          puVar11 = (ulong *)(uVar8 | uVar9);
joined_r0x0086bf78:
          uVar13 = (uVar20 & 0xff) >> 4 & 7;
          if (uVar13 != 0) {
            if (uVar13 == 3) {
              if (pcVar6 == (char *)0x0) {
                __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x135,
                          "uintptr_t __cxxabiv1::readEncodedPointer(const uint8_t **, uint8_t, uintptr_t)"
                          ,"(base != 0) && \"DW_EH_PE_datarel is invalid with a base of 0\"");
LAB_0086c010:
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (puVar11 == (ulong *)0x0) goto LAB_0086bfac;
              puVar11 = (ulong *)(pcVar6 + (long)puVar11);
            }
            else {
              if (uVar13 != 1) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (puVar11 == (ulong *)0x0) goto LAB_0086bfac;
              puVar11 = (ulong *)((long)puVar11 + (long)puVar16);
            }
          }
          if ((puVar11 != (ulong *)0x0) && ((uVar20 >> 7 & 1) != 0)) {
            puVar11 = (ulong *)*puVar11;
            *puVar12 = puVar19;
            return puVar11;
          }
LAB_0086bfac:
          *puVar12 = puVar19;
          return puVar11;
        }
      }
      else {
        if (uVar1 == 10) {
          puVar19 = (uint *)((long)puVar16 + 2);
          puVar11 = (ulong *)(long)(short)*puVar16;
          goto joined_r0x0086bf78;
        }
        if (uVar1 == 0xb) {
          puVar11 = (ulong *)(long)(int)*puVar16;
          goto joined_r0x0086bee0;
        }
        if (uVar1 != 0xc) goto LAB_0086c010;
      }
      puVar19 = puVar16 + 2;
      puVar11 = *(ulong **)puVar16;
      goto joined_r0x0086bf78;
    }
                    /* try { // try from 0086bb60 to 0096bb6b has its CatchHandler @ 0086ca88 */
    if ((param_3 & 1) != 0) {
      lVar10 = FUN_0086ac2c(param_4);
      local_68 = local_a0;
      if (lVar10 == 0x434c4e47432b2b01) {
        local_68 = *(byte **)(param_4 + -0x58);
      }
      if ((local_68 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) {
        FUN_0086acac(param_4);
        FUN_00850bf8(*(undefined8 *)(param_4 + -0x38));
        param_4 = param_6;
        goto LAB_0086bdb4;
      }
      puVar11 = (ulong *)(**(code **)(*puVar11 + 0x20))
                                   (puVar11,*(long *)(param_4 + -0x50),&local_68);
      if (((ulong)puVar11 & 1) != 0) {
        if ((param_2 & 9) != 0) {
          *param_1 = uVar17;
          param_1[1] = (ulong)pbVar21;
          *(undefined4 *)(param_1 + 5) = 6;
          param_1[4] = (ulong)local_68;
          return puVar11;
        }
        goto LAB_0086bde8;
      }
    }
  }
  uVar20 = uVar1;
  uVar7 = 0;
  uVar9 = 0;
  pbVar23 = pbVar22;
  do {
    bVar2 = *pbVar23;
    uVar17 = uVar7 & 0x3f;
    uVar7 = uVar7 + 7;
    uVar9 = ((ulong)bVar2 & 0x7f) << uVar17 | uVar9;
    pbVar23 = pbVar23 + 1;
  } while ((char)bVar2 < '\0');
  uVar17 = -1L << (uVar7 & 0x3f);
  if (0x3f < uVar7 || bVar2 < 0x40) {
    uVar17 = 0;
  }
  if ((uVar9 | uVar17) == 0) goto LAB_0086bccc;
  pbVar21 = pbVar22 + (uVar9 | uVar17);
  goto LAB_0086badc;
LAB_0086bccc:
  uVar13 = 6;
                    /* try { // try from 0086bcd8 to 0096bcdf has its CatchHandler @ 0086c9d8 */
  if ((uVar20 & (param_2 & 2) >> 1) == 0) {
    uVar13 = 8;
  }
LAB_0086bc90:
  *(undefined4 *)(param_1 + 5) = uVar13;
  return puVar11;
}


/* ELF VA 0x0076be28 | FUN_0086be28 */

undefined8 * FUN_0086be28(undefined8 *param_1,uint param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if ((param_2 & 0xff) == 0xff) {
    return (undefined8 *)0x0;
  }
  uVar1 = param_2 & 0xf;
  puVar5 = (ulong *)*param_1;
  if (uVar1 < 4) {
    if (uVar1 < 2) {
      if (uVar1 == 0) goto LAB_0086bf44;
      if (uVar1 != 1) goto LAB_0086c010;
      uVar8 = 0;
      puVar4 = (undefined8 *)0x0;
      puVar6 = puVar5;
      do {
        puVar7 = (ulong *)((long)puVar6 + 1);
        uVar9 = *puVar6;
        uVar3 = uVar8 & 0x3f;
        uVar8 = uVar8 + 7;
        puVar4 = (undefined8 *)(((ulong)(byte)uVar9 & 0x7f) << uVar3 | (ulong)puVar4);
        puVar6 = puVar7;
      } while ((char)(byte)uVar9 < '\0');
    }
    else if (uVar1 == 2) {
      puVar7 = (ulong *)((long)puVar5 + 2);
      puVar4 = (undefined8 *)(ulong)(ushort)*puVar5;
    }
    else {
      if (uVar1 != 3) goto LAB_0086c010;
      puVar4 = (undefined8 *)(ulong)(uint)*puVar5;
joined_r0x0086bee0:
      puVar7 = (ulong *)((long)puVar5 + 4);
    }
  }
  else if (uVar1 < 10) {
                    /* try { // try from 0086beec to 0096bef3 has its CatchHandler @ 0086ca44 */
    if (uVar1 == 4) goto LAB_0086bf44;
                    /* try { // try from 0086bef4 to 0096bf37 has its CatchHandler @ 0086ca70 */
    if (uVar1 != 9) goto LAB_0086c010;
    uVar8 = 0;
    uVar3 = 0;
    puVar6 = puVar5;
    do {
      puVar7 = (ulong *)((long)puVar6 + 1);
      bVar2 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar3 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar3;
      puVar6 = puVar7;
    } while ((char)bVar2 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (0x3f < uVar8 || bVar2 < 0x40) {
      uVar9 = 0;
    }
    puVar4 = (undefined8 *)(uVar3 | uVar9);
  }
  else if (uVar1 == 10) {
    puVar7 = (ulong *)((long)puVar5 + 2);
    puVar4 = (undefined8 *)(long)(short)*puVar5;
  }
  else {
    if (uVar1 == 0xb) {
      puVar4 = (undefined8 *)(long)(int)(uint)*puVar5;
      goto joined_r0x0086bee0;
    }
    if (uVar1 != 0xc) goto LAB_0086c010;
LAB_0086bf44:
    puVar7 = puVar5 + 1;
    puVar4 = (undefined8 *)*puVar5;
  }
  uVar1 = (param_2 & 0xff) >> 4 & 7;
  if (uVar1 != 0) {
    if (uVar1 == 3) {
      if (param_3 == 0) {
                    /* try { // try from 0086c000 to 0096c013 has its CatchHandler @ 0086cb00 */
        __assert2("out/llvm-project/libcxxabi/src/cxa_personality.cpp",0x135,
                  "uintptr_t __cxxabiv1::readEncodedPointer(const uint8_t **, uint8_t, uintptr_t)",
                  "(base != 0) && \"DW_EH_PE_datarel is invalid with a base of 0\"");
LAB_0086c010:
                    /* WARNING: Subroutine does not return */
        abort();
      }
                    /* try { // try from 0086bf9c to 0096bfa3 has its CatchHandler @ 0086c8b0 */
      if (puVar4 == (undefined8 *)0x0) goto LAB_0086bfac;
      puVar4 = (undefined8 *)((long)puVar4 + param_3);
    }
    else {
      if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (puVar4 == (undefined8 *)0x0) goto LAB_0086bfac;
                    /* try { // try from 0086bf90 to 0096bf97 has its CatchHandler @ 0086c8b4 */
      puVar4 = (undefined8 *)((long)puVar4 + (long)puVar5);
    }
  }
                    /* try { // try from 0086bfa4 to 0096bfff has its CatchHandler @ 0086ad94 */
  if ((puVar4 != (undefined8 *)0x0) && ((param_2 >> 7 & 1) != 0)) {
    puVar4 = (undefined8 *)*puVar4;
    *param_1 = puVar7;
    return puVar4;
  }
LAB_0086bfac:
  *param_1 = puVar7;
  return puVar4;
}


/* ELF VA 0x0076c014 | FUN_0086c014 */

bool FUN_0086c014(ulong param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
                 long param_6,undefined8 param_7)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  long local_68;
  byte *pbVar9;
  
                    /* try { // try from 0086c018 to 0096c05b has its CatchHandler @ 0086caec */
  if (param_2 == 0) {
LAB_0086c128:
    FUN_0086acac(param_6);
                    /* WARNING: Subroutine does not return */
    FUN_00850ba4();
  }
  uVar7 = param_3 & 0xf;
                    /* try { // try from 0086c05c to 0096c07b has its CatchHandler @ 0086ad94 */
  uVar4 = 0;
  uVar5 = 0;
  pbVar9 = (byte *)(param_2 + ~param_1);
  do {
    do {
                    /* try { // try from 0086c07c to 0096c08f has its CatchHandler @ 0086cae8 */
      pbVar8 = pbVar9 + 1;
      bVar1 = *pbVar9;
      uVar6 = uVar4 & 0x3f;
      uVar4 = uVar4 + 7;
      uVar6 = ((ulong)bVar1 & 0x7f) << uVar6 | uVar5;
                    /* try { // try from 0086c094 to 0096c0d7 has its CatchHandler @ 0086cacc */
      uVar5 = uVar6;
      pbVar9 = pbVar8;
    } while ((char)bVar1 < '\0');
    if (uVar6 == 0) break;
    if ((0xc < (uint)uVar7) || ((0x1c1dU >> uVar7 & 1) == 0)) {
      FUN_0086acac(param_6);
      FUN_00850bf8(*(undefined8 *)(param_6 + -0x38));
      goto LAB_0086c128;
    }
    local_68 = param_2 + *(long *)(&DAT_001ab0d8 + uVar7 * 8) * uVar6;
    plVar2 = (long *)FUN_0086be28(&local_68,param_3 & 0xffffffff,param_7);
    local_68 = param_5;
                    /* try { // try from 0086c0d8 to 0096c0f7 has its CatchHandler @ 0086ad94 */
    uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,param_4,&local_68);
    uVar4 = 0;
    uVar5 = 0;
  } while ((uVar3 & 1) == 0);
                    /* try { // try from 0086c0f8 to 0096c10b has its CatchHandler @ 0086cac8 */
                    /* try { // try from 0086c110 to 0096c153 has its CatchHandler @ 0086cab8 */
  return uVar6 == 0;
}


/* ELF VA 0x0076c134 | FUN_0086c134 */

/* WARNING: Removing unreachable block (ram,0x0086c17c) */
/* WARNING: Removing unreachable block (ram,0x0086c248) */
/* WARNING: Removing unreachable block (ram,0x0086c258) */
/* WARNING: Removing unreachable block (ram,0x0086c190) */
/* WARNING: Removing unreachable block (ram,0x0086c1ec) */
/* WARNING: Removing unreachable block (ram,0x0086c204) */
/* WARNING: Removing unreachable block (ram,0x0086c21c) */
/* WARNING: Removing unreachable block (ram,0x0086c1a0) */
/* WARNING: Removing unreachable block (ram,0x0086c230) */
/* WARNING: Removing unreachable block (ram,0x0086c1b0) */

undefined8 FUN_0086c134(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
                    /* try { // try from 0086c154 to 0096c173 has its CatchHandler @ 0086ad94 */
  uVar1 = __cxa_thread_atexit_impl(param_1,param_2);
                    /* try { // try from 0086c174 to 0096c187 has its CatchHandler @ 0086cab4 */
  return uVar1;
}


/* ELF VA 0x0076c28c | FUN_0086c28c */

void FUN_0086c28c(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00995f64,FUN_0086c334);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c("std::__libcpp_tls_create() failed in __cxa_thread_atexit()");
}


/* ELF VA 0x0076c2c8 | FUN_0086c2c8 */

void FUN_0086c2c8(void)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *__ptr;
  
  puVar1 = (undefined8 *)FUN_0086c640(&DAT_0093d5d0);
  __ptr = (undefined8 *)*puVar1;
                    /* try { // try from 0086c2e8 to 0096c2fb has its CatchHandler @ 0086ca14 */
  while (__ptr != (undefined8 *)0x0) {
    *puVar1 = __ptr[2];
    (*(code *)*__ptr)(__ptr[1]);
                    /* try { // try from 0086c300 to 0096c343 has its CatchHandler @ 0086ca00 */
    free(__ptr);
    __ptr = (undefined8 *)*puVar1;
  }
  puVar2 = (undefined1 *)FUN_0086c640(&LAB_0093d5b0);
  *puVar2 = 0;
  return;
}


/* ELF VA 0x0076c334 | FUN_0086c334 */

void FUN_0086c334(void)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *__ptr;
  
                    /* try { // try from 0086c344 to 0096c363 has its CatchHandler @ 0086ad94 */
  puVar1 = (undefined8 *)FUN_0086c640(&DAT_0093d5d0);
  __ptr = (undefined8 *)*puVar1;
  while (__ptr != (undefined8 *)0x0) {
    *puVar1 = __ptr[2];
                    /* try { // try from 0086c364 to 0096c377 has its CatchHandler @ 0086c9fc */
    (*(code *)*__ptr)(__ptr[1]);
    free(__ptr);
    __ptr = (undefined8 *)*puVar1;
  }
  puVar2 = (undefined1 *)FUN_0086c640(&LAB_0093d5b0);
  *puVar2 = 0;
  return;
}


/* ELF VA 0x0076c39c | FUN_0086c39c */

undefined1  [16] FUN_0086c39c(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  uVar1 = (long)param_2 >> 0x3f;
  uVar2 = (long)param_4 >> 0x3f;
  uVar3 = uVar1 ^ param_2;
  uVar4 = (long)(param_4 ^ param_2) >> 0x3f;
                    /* try { // try from 0086c3c0 to 0096c3df has its CatchHandler @ 0086ad94 */
  if (CARRY8(uVar1 ^ param_1,-uVar1)) {
    uVar3 = uVar3 + 1;
  }
  param_4 = uVar2 ^ param_4;
  if (CARRY8(uVar2 ^ param_3,-uVar2)) {
    param_4 = param_4 + 1;
  }
  auVar5 = FUN_0086c3f4((uVar1 ^ param_1) + -uVar1,uVar3,(uVar2 ^ param_3) + -uVar2,param_4,0);
  uVar3 = auVar5._0_8_ ^ uVar4;
                    /* try { // try from 0086c3e0 to 0096c3f3 has its CatchHandler @ 0086c9d4 */
  auVar5._8_8_ = (auVar5._8_8_ ^ uVar4) - (uVar4 + (uVar3 < uVar4));
  auVar5._0_8_ = uVar3 - uVar4;
  return auVar5;
}


/* ELF VA 0x0076c3f4 | FUN_0086c3f4 */

undefined1  [16]
FUN_0086c3f4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
                    /* try { // try from 0086c3f8 to 0096c43b has its CatchHandler @ 0086c9c4 */
  if (CARRY8(param_2,~param_4) || CARRY8(param_2 + ~param_4,(ulong)(param_3 <= param_1))) {
    if (param_4 == 0) {
      if (param_2 < param_3) {
                    /* try { // try from 0086c4b8 to 0096c4d7 has its CatchHandler @ 0086ad94 */
        uVar7 = LZCOUNT(param_3);
        param_3 = param_3 << (uVar7 & 0x3f);
        uVar10 = param_3 >> 0x20;
                    /* try { // try from 0086c4d8 to 0096c4eb has its CatchHandler @ 0086c9ac */
        uVar5 = param_2 << (uVar7 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar7 & 0x3f);
        param_1 = param_1 << (uVar7 & 0x3f);
        uVar11 = 0;
        if (uVar10 != 0) {
          uVar11 = uVar5 / uVar10;
        }
        uVar9 = param_1 >> 0x20;
        param_1 = param_1 & 0xffffffff;
        uVar6 = uVar5 - uVar11 * uVar10;
                    /* try { // try from 0086c4f0 to 0096c533 has its CatchHandler @ 0086c99c */
        do {
          if ((uVar11 >> 0x20 == 0) &&
             (uVar13 = uVar11 * (param_3 & 0xffffffff), uVar3 = uVar9 | uVar6 << 0x20,
             uVar13 < uVar3 || uVar13 - uVar3 == 0)) break;
          uVar6 = uVar6 + uVar10;
          uVar11 = uVar11 - 1;
        } while (uVar6 >> 0x20 == 0);
        uVar9 = (uVar9 | uVar5 << 0x20) - uVar11 * param_3;
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar9 / uVar10;
        }
        uVar5 = uVar9 - uVar6 * uVar10;
        do {
                    /* try { // try from 0086c554 to 0096c567 has its CatchHandler @ 0086c998 */
          if ((uVar6 >> 0x20 == 0) &&
             (uVar13 = uVar6 * (param_3 & 0xffffffff), uVar3 = param_1 | uVar5 << 0x20,
             uVar13 < uVar3 || uVar13 - uVar3 == 0)) break;
          uVar5 = uVar5 + uVar10;
                    /* try { // try from 0086c534 to 0096c553 has its CatchHandler @ 0086ad94 */
          uVar6 = uVar6 - 1;
        } while (uVar5 >> 0x20 == 0);
        uVar5 = 0;
        uVar7 = (param_1 | uVar9 << 0x20) - uVar6 * param_3 >> (uVar7 & 0x3f);
        uVar6 = uVar6 + (uVar11 << 0x20);
                    /* try { // try from 0086c56c to 0096c5af has its CatchHandler @ 0086c988 */
      }
      else {
        uVar5 = 0;
        if (param_3 != 0) {
          uVar5 = param_2 / param_3;
        }
        uVar7 = LZCOUNT(param_3);
        uVar10 = param_3 << (uVar7 & 0x3f);
        uVar3 = param_1 << (uVar7 & 0x3f);
        uVar9 = uVar10 >> 0x20;
        uVar13 = uVar3 >> 0x20;
        uVar3 = uVar3 & 0xffffffff;
        uVar6 = param_2 - uVar5 * param_3 << (uVar7 & 0x3f) |
                (param_1 >> 1) >> ((ulong)~(uint)uVar7 & 0x3f);
                    /* try { // try from 0086c5b0 to 0096c5cf has its CatchHandler @ 0086ad94 */
        uVar11 = 0;
        if (uVar9 != 0) {
          uVar11 = uVar6 / uVar9;
        }
        uVar12 = uVar6 - uVar11 * uVar9;
        do {
                    /* try { // try from 0086c5d0 to 0096c5e3 has its CatchHandler @ 0086c968 */
          if ((uVar11 >> 0x20 == 0) &&
             (uVar14 = uVar11 * (uVar10 & 0xffffffff), uVar4 = uVar13 | uVar12 << 0x20,
             uVar14 < uVar4 || uVar14 - uVar4 == 0)) break;
          uVar12 = uVar12 + uVar9;
          uVar11 = uVar11 - 1;
        } while (uVar12 >> 0x20 == 0);
                    /* try { // try from 0086c5e8 to 0096c62b has its CatchHandler @ 0086c958 */
        uVar13 = (uVar13 | uVar6 << 0x20) - uVar11 * uVar10;
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar13 / uVar9;
        }
        uVar12 = uVar13 - uVar6 * uVar9;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar14 = uVar6 * (uVar10 & 0xffffffff), uVar4 = uVar3 | uVar12 << 0x20,
             uVar14 < uVar4 || uVar14 - uVar4 == 0)) break;
          uVar12 = uVar12 + uVar9;
          uVar6 = uVar6 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar7 = (uVar3 | uVar13 << 0x20) - uVar6 * uVar10 >> (uVar7 & 0x3f);
                    /* try { // try from 0086c62c to 0096c64b has its CatchHandler @ 0086ad94 */
        uVar6 = uVar6 + (uVar11 << 0x20);
      }
      if (param_5 != (ulong *)0x0) {
        *param_5 = uVar7;
        param_5[1] = 0;
        auVar16._8_8_ = uVar5;
        auVar16._0_8_ = uVar6;
        return auVar16;
      }
      goto LAB_0086c4a8;
    }
    uVar6 = 0;
    uVar1 = (uint)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    if (-1 < (int)uVar1) {
                    /* try { // try from 0086c43c to 0096c45b has its CatchHandler @ 0086ad94 */
      uVar11 = param_3 << ((ulong)uVar1 & 0x3f);
      bVar2 = (uVar1 & 0x40) == 0;
      uVar5 = 0;
      if (bVar2) {
        uVar5 = uVar11;
      }
                    /* try { // try from 0086c45c to 0096c46f has its CatchHandler @ 0086c9c0 */
      if (bVar2) {
        uVar11 = param_4 << ((ulong)uVar1 & 0x3f) | (param_3 >> 1) >> ((ulong)~uVar1 & 0x3f);
      }
      iVar8 = ~(uint)LZCOUNT(param_4) + (int)LZCOUNT(param_2);
      do {
        uVar9 = uVar11 + ~param_2 + (ulong)CARRY8(uVar5,~param_1);
                    /* try { // try from 0086c474 to 0096c4b7 has its CatchHandler @ 0086c9b0 */
        uVar6 = uVar9 >> 0x3f | uVar6 << 1;
        uVar10 = uVar11;
        uVar7 = uVar5;
        if ((uVar9 & 0x8000000000000000) == 0) {
          uVar7 = 0;
          uVar10 = 0;
        }
        uVar5 = uVar5 >> 1 | uVar11 << 0x3f;
        bVar2 = param_1 < uVar7;
        param_1 = param_1 - uVar7;
        uVar11 = uVar11 >> 1;
        param_2 = param_2 - (uVar10 + bVar2);
        bVar2 = iVar8 != -1;
        iVar8 = iVar8 + 1;
      } while (bVar2);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  else {
    uVar6 = 0;
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
      return ZEXT816(0);
    }
  }
  uVar5 = 0;
LAB_0086c4a8:
  auVar15._8_8_ = uVar5;
  auVar15._0_8_ = uVar6;
  return auVar15;
}


/* ELF VA 0x0076c640 | FUN_0086c640 */

void * FUN_0086c640(size_t *param_1)

{
  pthread_key_t __key;
  undefined8 *__ptr;
  void *pvVar1;
  void *__s;
  size_t __n;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  
                    /* try { // try from 0086c64c to 0096c65f has its CatchHandler @ 0086c954 */
  sVar3 = param_1[2];
  if (sVar3 == 0) {
                    /* try { // try from 0086c6c8 to 0096c6db has its CatchHandler @ 0086c934 */
    pthread_once((pthread_once_t *)&DAT_00995f78,FUN_0086c868);
                    /* try { // try from 0086c6e0 to 0096c723 has its CatchHandler @ 0086c924 */
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00995f88);
    sVar3 = param_1[2];
    if (sVar3 == 0) {
      sVar3 = DAT_00995f80 + 1;
      DAT_00995f80 = sVar3;
      param_1[2] = sVar3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995f88);
    __ptr = pthread_getspecific(DAT_00995f74);
    if (__ptr == (undefined8 *)0x0) goto LAB_0086c720;
LAB_0086c674:
    uVar2 = __ptr[1];
    if (sVar3 <= uVar2) goto LAB_0086c768;
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = realloc(__ptr,lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 0086c6a8 to 0096c6c7 has its CatchHandler @ 0086ad94 */
    memset(__ptr + uVar2 + 2,0,(lVar4 - uVar2) * 8);
  }
  else {
                    /* try { // try from 0086c664 to 0096c6a7 has its CatchHandler @ 0086c944 */
    __ptr = pthread_getspecific(DAT_00995f74);
    if (__ptr != (undefined8 *)0x0) goto LAB_0086c674;
LAB_0086c720:
                    /* try { // try from 0086c724 to 0096c743 has its CatchHandler @ 0086ad94 */
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = malloc(lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0086c81c to 0096c83b has its CatchHandler @ 0086ad94 */
      abort();
    }
                    /* try { // try from 0086c744 to 0096c757 has its CatchHandler @ 0086c920 */
    memset(__ptr + 2,0,lVar4 * 8);
    *__ptr = 1;
  }
  __key = DAT_00995f74;
                    /* try { // try from 0086c75c to 0096c79f has its CatchHandler @ 0086c910 */
  __ptr[1] = lVar4;
  pthread_setspecific(__key,__ptr);
LAB_0086c768:
  pvVar1 = (void *)__ptr[sVar3 + 1];
  if (pvVar1 != (void *)0x0) {
    return pvVar1;
  }
  uVar2 = param_1[1];
  if (uVar2 < 9) {
    uVar2 = 8;
  }
                    /* try { // try from 0086c7a0 to 0096c7bf has its CatchHandler @ 0086ad94 */
  if ((uVar2 & uVar2 - 1) == 0) {
    __n = *param_1;
    pvVar1 = malloc(uVar2 + 7 + __n);
    if (pvVar1 != (void *)0x0) {
                    /* try { // try from 0086c7c0 to 0096c7d3 has its CatchHandler @ 0086c900 */
      __s = (void *)((long)pvVar1 + uVar2 + 7 & -uVar2);
      *(void **)((long)__s + -8) = pvVar1;
      if ((void *)param_1[3] == (void *)0x0) {
        memset(__s,0,__n);
      }
      else {
                    /* try { // try from 0086c7d8 to 0096c81b has its CatchHandler @ 0086c8ec */
        memcpy(__s,(void *)param_1[3],__n);
      }
      __ptr[sVar3 + 1] = __s;
      return __s;
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x0076c82c | FUN_0086c82c */

ulong FUN_0086c82c(ulong param_1)

{
  uint uVar1;
  
                    /* try { // try from 0086c83c to 0096c84f has its CatchHandler @ 0086c8e8 */
  if (DAT_00995f70 == '\x01') {
                    /* try { // try from 0086c854 to 0096c897 has its CatchHandler @ 0086c8cc */
    uVar1 = pthread_key_delete(DAT_00995f74);
    param_1 = (ulong)uVar1;
    DAT_00995f70 = '\0';
  }
  return param_1;
}


/* ELF VA 0x0076c868 | FUN_0086c868 */

void FUN_0086c868(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00995f74,FUN_0086c8a4);
  if (iVar1 == 0) {
    DAT_00995f70 = 1;
                    /* catch() { ... } // from try @ 0086b54c with catch @ 0086c898
                       try { // try from 0086c898 to 0096cb3f has its CatchHandler @ 0086ad94 */
                    /* catch() { ... } // from try @ 0086b59c with catch @ 0086c89c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0086b58c with catch @ 0086c8a0 */
  abort();
}


/* ELF VA 0x0076c8a4 | FUN_0086c8a4 */

ulong FUN_0086c8a4(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  ulong uVar2;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 0086bd9c with catch @ 0086c8a8 */
                    /* catch() { ... } // from try @ 0086bd8c with catch @ 0086c8ac */
                    /* catch() { ... } // from try @ 0086bf9c with catch @ 0086c8b0 */
                    /* catch() { ... } // from try @ 0086bf90 with catch @ 0086c8b4 */
                    /* catch() { ... } // from try @ 0086b824 with catch @ 0086c8b8 */
  if (*param_1 != 0) {
                    /* catch() { ... } // from try @ 0086b818 with catch @ 0086c8bc */
                    /* catch() { ... } // from try @ 0086ba58 with catch @ 0086c8c0 */
                    /* catch() { ... } // from try @ 0086ba48 with catch @ 0086c8c4 */
                    /* catch() { ... } // from try @ 0086bddc with catch @ 0086c8c8 */
    *param_1 = *param_1 + -1;
                    /* catch() { ... } // from try @ 0086c854 with catch @ 0086c8cc */
    uVar1 = pthread_setspecific(DAT_00995f74,param_1);
    return (ulong)uVar1;
  }
  uVar2 = param_1[1];
  if (uVar2 != 0) {
                    /* catch() { ... } // from try @ 0086c83c with catch @ 0086c8e8 */
    uVar3 = 0;
                    /* catch() { ... } // from try @ 0086c7d8 with catch @ 0086c8ec */
    do {
                    /* catch() { ... } // from try @ 0086c7c0 with catch @ 0086c900 */
      if (param_1[uVar3 + 2] != 0) {
        free(*(void **)(param_1[uVar3 + 2] + -8));
                    /* catch() { ... } // from try @ 0086c75c with catch @ 0086c910 */
        uVar2 = param_1[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
                    /* catch() { ... } // from try @ 0086c744 with catch @ 0086c920 */
                    /* catch() { ... } // from try @ 0086c6e0 with catch @ 0086c924 */
  free(param_1);
  return extraout_x0;
}


/* ELF VA 0x0076c92c | FUN_0086c92c */

void FUN_0086c92c(ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
                    /* catch() { ... } // from try @ 0086c6c8 with catch @ 0086c934 */
                    /* catch() { ... } // from try @ 0086bbd0 with catch @ 0086c938 */
  if (DAT_00995fb0 == 0) {
                    /* catch() { ... } // from try @ 0086c664 with catch @ 0086c944 */
    DAT_00995fb0 = ctr_el0;
    uVar2 = (uint)DAT_00995fb0;
  }
  else {
                    /* catch() { ... } // from try @ 0086bc10 with catch @ 0086c93c */
    uVar2 = (uint)DAT_00995fb0;
  }
  uVar3 = (uint)DAT_00995fb0;
  if ((uVar2 >> 0x1c & 1) == 0) {
                    /* catch() { ... } // from try @ 0086c64c with catch @ 0086c954 */
                    /* catch() { ... } // from try @ 0086c5e8 with catch @ 0086c958 */
    uVar4 = (ulong)(uint)(4 << (ulong)(uVar3 >> 0x10 & 0xf));
                    /* catch() { ... } // from try @ 0086c5d0 with catch @ 0086c968 */
    for (uVar1 = -uVar4 & param_1; uVar1 < param_2; uVar1 = uVar1 + uVar4) {
                    /* catch() { ... } // from try @ 0086b1e0 with catch @ 0086c96c */
      DC_CVAU(uVar1);
                    /* catch() { ... } // from try @ 0086bdec with catch @ 0086c970 */
                    /* catch() { ... } // from try @ 0086bc38 with catch @ 0086c974 */
                    /* catch() { ... } // from try @ 0086b230 with catch @ 0086c978 */
    }
  }
                    /* catch() { ... } // from try @ 0086b220 with catch @ 0086c97c */
  DataSynchronizationBarrier(2,3,0);
                    /* catch() { ... } // from try @ 0086b398 with catch @ 0086c980 */
                    /* catch() { ... } // from try @ 0086b2ec with catch @ 0086c984 */
  if ((uVar3 >> 0x1d & 1) == 0) {
                    /* catch() { ... } // from try @ 0086c56c with catch @ 0086c988 */
    uVar1 = (ulong)(uint)(4 << (ulong)(uVar3 & 0xf));
                    /* catch() { ... } // from try @ 0086c554 with catch @ 0086c998 */
                    /* catch() { ... } // from try @ 0086c4f0 with catch @ 0086c99c */
    for (param_1 = -uVar1 & param_1; param_1 < param_2; param_1 = param_1 + uVar1) {
      IC_IVAU(param_1);
                    /* catch() { ... } // from try @ 0086c4d8 with catch @ 0086c9ac */
                    /* catch() { ... } // from try @ 0086c474 with catch @ 0086c9b0 */
    }
    DataSynchronizationBarrier(2,3,0);
  }
  InstructionSynchronizationBarrier();
  return;
}


/* ELF VA 0x0076c9c0 | FUN_0086c9c0 */

char FUN_0086c9c0(char param_1,char param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  
                    /* catch() { ... } // from try @ 0086c3f8 with catch @ 0086c9c4 */
  if (DAT_00995fb8 != '\0') {
    cVar3 = *param_3;
    if (cVar3 == param_1) {
      *param_3 = param_2;
    }
                    /* catch() { ... } // from try @ 0086c3e0 with catch @ 0086c9d4 */
    return cVar3;
  }
  do {
                    /* catch() { ... } // from try @ 0086b75c with catch @ 0086c9dc */
    cVar3 = *param_3;
                    /* catch() { ... } // from try @ 0086c37c with catch @ 0086c9e0 */
    if (*param_3 != param_1) {
      return cVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return cVar3;
}


/* ELF VA 0x0076c9f4 | _INIT_0 */

void _INIT_0(void)

{
  uint uVar1;
  int iVar2;
  char acStack_6c [92];
  
                    /* catch() { ... } // from try @ 0086c364 with catch @ 0086c9fc */
                    /* catch() { ... } // from try @ 0086c300 with catch @ 0086ca00 */
  uVar1 = getauxval(0x10);
  if ((uVar1 >> 8 & 1) == 0) {
                    /* catch() { ... } // from try @ 0086c2e8 with catch @ 0086ca14 */
    DAT_00995fb8 = 0;
    return;
  }
                    /* catch() { ... } // from try @ 0086b950 with catch @ 0086ca28 */
                    /* catch() { ... } // from try @ 0086bcf0 with catch @ 0086ca2c */
  iVar2 = __system_property_get("ro.arch",acStack_6c);
  if (0 < iVar2) {
                    /* catch() { ... } // from try @ 0086b768 with catch @ 0086ca40 */
                    /* catch() { ... } // from try @ 0086beec with catch @ 0086ca44 */
                    /* catch() { ... } // from try @ 0086c284 with catch @ 0086ca48 */
    iVar2 = strncmp(acStack_6c,"exynos9810",10);
                    /* catch() { ... } // from try @ 0086c26c with catch @ 0086ca58 */
                    /* catch() { ... } // from try @ 0086c208 with catch @ 0086ca5c */
    DAT_00995fb8 = iVar2 != 0;
                    /* catch() { ... } // from try @ 0086c1f0 with catch @ 0086ca6c */
    return;
  }
                    /* catch() { ... } // from try @ 0086bef4 with catch @ 0086ca70 */
                    /* catch() { ... } // from try @ 0086b984 with catch @ 0086ca74 */
  DAT_00995fb8 = 1;
                    /* catch() { ... } // from try @ 0086b49c with catch @ 0086ca80 */
                    /* catch() { ... } // from try @ 0086b418 with catch @ 0086ca84 */
                    /* catch() { ... } // from try @ 0086bb60 with catch @ 0086ca88 */
  return;
}


/* ELF VA 0x0076ca8c | FUN_0086ca8c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0086ca8c(ulong param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
                    /* catch() { ... } // from try @ 0086bab8 with catch @ 0086ca8c */
  uVar3 = (uint)param_1;
  if (((uint)(param_1 >> 0x3e) & 1) == 0) {
    uVar4 = 0;
                    /* catch() { ... } // from try @ 0086b01c with catch @ 0086ca98 */
                    /* catch() { ... } // from try @ 0086af44 with catch @ 0086ca9c */
  }
  else {
                    /* catch() { ... } // from try @ 0086c18c with catch @ 0086caa4 */
    uVar4 = *(ulong *)(param_2 + 0x10);
  }
  if ((uVar3 >> 7 & 1) != 0) {
                    /* catch() { ... } // from try @ 0086c174 with catch @ 0086cab4 */
    DAT_00995fc0 = DAT_00995fc0 | 0x400;
                    /* catch() { ... } // from try @ 0086c110 with catch @ 0086cab8 */
  }
  uVar2 = (uint)uVar4;
  if ((uVar3 >> 4 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x8000;
  }
  if ((uVar3 >> 0x1b & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 2;
  }
  if ((uVar2 >> 7 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 6;
  }
  if ((~uVar3 & 0xc0000) == 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x20;
  }
  if ((uVar3 >> 0x14 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x10;
  }
  if ((uVar3 >> 0x17 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 8;
  }
  if ((uVar3 >> 9 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x10100;
  }
  if ((uVar3 >> 0x18 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x20000;
  }
  if ((uVar3 >> 0xc & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x40;
  }
  if ((uVar3 >> 0x1a & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x800000;
  }
                    /* catch() { ... } // from try @ 0086c018 with catch @ 0086caec */
  if ((uVar3 >> 3 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x4000;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x800;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x1000;
  }
  if ((uVar3 >> 0xd & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x100000;
  }
  if ((uVar3 >> 0xe & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x200000;
  }
  if ((uVar3 >> 0x1d & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x400000000000;
  }
  if ((uVar3 >> 0x1c & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x2000000000000;
  }
  if ((uVar2 >> 0x12 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x180000000000;
  }
  if ((uVar2 >> 0x16 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x380000000000;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x2000000000;
  }
                    /* catch() { ... } // from try @ 0086b0b4 with catch @ 0086cb14 */
  if ((uVar2 >> 3 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x6000000000;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x8000000000;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x10000000000;
  }
  if ((uVar2 >> 6 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x20000000000;
  }
  if ((uVar4 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x80000;
  }
  if ((uVar3 >> 8 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x80;
  }
  if ((uVar2 >> 0x10 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 1;
  }
  if ((uVar2 >> 0xd & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x4000000;
  }
  if ((uVar4 >> 0x20 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x10000000;
  }
  if ((uVar4 >> 0x21 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x100000000;
  }
  if ((uVar2 >> 0xf & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x2000000;
  }
  if ((uVar2 >> 8 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x1000000;
  }
  if ((uVar2 >> 9 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x200000000;
  }
  if ((uVar2 >> 10 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x400000000;
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x800000000;
  }
  if ((uVar2 >> 0x11 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x4000000000000;
  }
  if ((uVar2 >> 0x15 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x20000000;
  }
  if ((int)uVar2 < 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x40000000000000;
  }
  if ((uVar2 >> 0x17 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x40000000000;
  }
  if ((uVar2 >> 0x18 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x100000000000000;
  }
  if ((uVar2 >> 0x19 & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x80000000000000;
  }
  if ((uVar4 >> 0x2b & 1) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x800000000000000;
  }
  if ((uVar3 >> 0xb & 1) == 0) {
    if ((param_1 & 0x201) != 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x300;
    }
    if ((uVar4 & 1) != 0 || (param_1 & 0x10000) != 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x40000;
    }
    if ((param_1 & 0x4008000) != 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x400000;
    }
    if ((uVar4 & 0x100004000) != 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x8000000;
    }
    uVar5 = DAT_00995fc0 | (ulong)(uVar2 << 0x13) & 0x80000000;
    if ((uVar4 & 2) != 0 && (param_1 & 0x400000) != 0) {
      uVar5 = uVar5 | 0x1000000000;
    }
    uVar5 = uVar5 | (param_1 & 0x20000) >> 4;
    goto LAB_0086cbf4;
  }
  uVar4 = id_aa64pfr1_el1;
  if ((uVar4 & 0xf00) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x80000000000;
  }
  if ((uVar4 & 0xf0) == 0x10) {
    DAT_00995fc0 = DAT_00995fc0 | 0x1000000000000;
    if ((uVar4 & 0xf000000) != 0x2000000) goto LAB_0086cee4;
LAB_0086cf38:
    DAT_00995fc0 = DAT_00995fc0 | 0x200000000000000;
    uVar4 = id_aa64pfr0_el1;
    uVar3 = (uint)uVar4;
  }
  else {
    if ((uVar4 & 0xf000000) == 0x2000000) goto LAB_0086cf38;
LAB_0086cee4:
    uVar4 = id_aa64pfr0_el1;
    uVar3 = (uint)uVar4;
  }
  if ((~uVar3 & 0xf0000) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x300;
  }
  if ((uVar4 & 0xf00000000) != 0) {
    uVar4 = UnkSytemRegRead(3,0,0,4,4);
    if ((uVar4 & 0xf) == 1) {
      DAT_00995fc0 = DAT_00995fc0 | 0x1000000000;
    }
    else if ((uVar4 & 0xf) == 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x40000000;
    }
    if ((uVar4 & 0xf00000) != 0) {
      DAT_00995fc0 = DAT_00995fc0 | 0x80000000;
    }
  }
  uVar4 = id_aa64isar0_el1;
  if ((uVar4 & 0xf00000000) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x2000;
  }
  uVar4 = id_aa64isar1_el1;
  uVar5 = uVar4 >> 0x14 & 0xf;
  if ((uVar4 & 0xf) != 0) {
    DAT_00995fc0 = DAT_00995fc0 | 0x40000;
  }
  if (uVar5 != 0) {
    if (uVar5 == 3) {
                    /* try { // try from 0086cfb4 to 0096d197 has its CatchHandler @ 0086cfb4
                       catch(type#1 @ 00000000) { ... } // from try @ 0086cfb4 with catch @ 0086cfb4
                       catch(type#1 @ 00000000) { ... } // from try @ 0086d24c with catch @ 0086cfb4
                        */
      DAT_00995fc0 = DAT_00995fc0 | 0x400000000400000;
    }
    else {
      DAT_00995fc0 = DAT_00995fc0 | 0x400000;
    }
  }
  uVar5 = DAT_00995fc0 | 0x800000000000;
  if ((uVar4 & 0xf0000000000) != 0x20000000000) {
    uVar5 = DAT_00995fc0;
  }
  if ((uVar4 & 0xf00000000000) != 0) {
    uVar5 = uVar5 | 0x8000000;
  }
  if (uVar4 >> 0x3c != 0) {
    if (uVar4 >> 0x3d == 0) {
      DAT_00995fc0 = uVar5 | 0x8008000000000000;
      return;
    }
    uVar1 = 0x38000000000000;
    if (uVar4 >> 0x3c < 3) {
      uVar1 = 0x18000000000000;
    }
    DAT_00995fc0 = uVar5 | uVar1 | 0x8000000000000000;
    return;
  }
LAB_0086cbf4:
  DAT_00995fc0 = uVar5 | 0x8000000000000000;
  return;
}


/* ELF VA 0x0076d028 | _INIT_1 */

void _INIT_1(void)

{
  int iVar1;
  ulong uVar2;
  char local_70 [8];
  ulong uStack_68;
  undefined8 local_60;
  
  if (DAT_00995fc0 != 0) {
    return;
  }
  iVar1 = __system_property_get("ro.arch",local_70);
  if ((iVar1 < 1) || (iVar1 = strncmp(local_70,"exynos9810",10), iVar1 != 0)) {
    uVar2 = getauxval(0x10);
    local_60 = getauxval(0x1a);
    local_70[0] = '\x18';
    local_70[1] = '\0';
    local_70[2] = '\0';
    local_70[3] = '\0';
    local_70[4] = '\0';
    local_70[5] = '\0';
    local_70[6] = '\0';
    local_70[7] = '\0';
    uStack_68 = uVar2;
    FUN_0086ca8c(uVar2 | 0x4000000000000000,local_70);
  }
  return;
}


/* ELF VA 0x0076d0c0 | FUN_0086d0c0 */

char FUN_0086d0c0(char param_1,char param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  
  if (DAT_00995fb8 != '\0') {
    cVar3 = *param_3;
    if (cVar3 == param_1) {
      *param_3 = param_2;
    }
    return cVar3;
  }
  do {
    cVar3 = *param_3;
    if (*param_3 != param_1) {
      return cVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return cVar3;
}


/* ELF VA 0x0076d100 | FUN_0086d100 */

int FUN_0086d100(int param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 != '\0') {
    iVar3 = *param_3;
    if (iVar3 == param_1) {
      *param_3 = param_2;
    }
    return iVar3;
  }
  do {
    iVar3 = *param_3;
    if (*param_3 != param_1) {
      return iVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}


/* ELF VA 0x0076d140 | FUN_0086d140 */

int FUN_0086d140(int param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 != '\0') {
    iVar3 = *param_3;
    if (iVar3 == param_1) {
      *param_3 = param_2;
    }
    return iVar3;
  }
  do {
    iVar3 = *param_3;
    if (*param_3 != param_1) {
      return iVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}


/* ELF VA 0x0076d180 | FUN_0086d180 */

int FUN_0086d180(int param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 != '\0') {
    iVar3 = *param_3;
    if (iVar3 == param_1) {
      *param_3 = param_2;
    }
    return iVar3;
  }
  do {
    iVar3 = *param_3;
    if (*param_3 != param_1) {
      return iVar3;
    }
                    /* try { // try from 0086d1a8 to 0096d1df has its CatchHandler @ 0086d2c0 */
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}


/* ELF VA 0x0076d1c0 | FUN_0086d1c0 */

long FUN_0086d1c0(long param_1,long param_2,long *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00995fb8 != '\0') {
    lVar3 = *param_3;
    if (lVar3 == param_1) {
      *param_3 = param_2;
    }
    return lVar3;
  }
  do {
    lVar3 = *param_3;
    if (lVar3 != param_1) {
      return lVar3;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar2) {
      *param_3 = param_2;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return lVar3;
}


/* ELF VA 0x0076d200 | FUN_0086d200 */

undefined1 FUN_0086d200(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar1;
}


/* ELF VA 0x0076d230 | FUN_0086d230 */

undefined4 FUN_0086d230(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
                    /* try { // try from 0086d24c to 0096d2e7 has its CatchHandler @ 0086cfb4 */
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
                    /* try { // try from 0086d240 to 0096d24b has its CatchHandler @ 0086d2b4 */
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar3;
}


/* ELF VA 0x0076d260 | FUN_0086d260 */

undefined8 FUN_0086d260(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      uVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return uVar3;
  }
  LOAcquire();
  uVar3 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar3;
}


/* ELF VA 0x0076d290 | FUN_0086d290 */

int FUN_0086d290(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      iVar3 = *param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0086d240 with catch @ 0086d2b4
                        */
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0086d230 with catch @ 0086d2b8
                        */
    } while (cVar1 != '\0');
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0086d198 with catch @ 0086d2bc
                        */
    return iVar3;
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  return iVar3;
}


/* ELF VA 0x0076d2c0 | FUN_0086d2c0 */

int FUN_0086d2c0(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  LORelease();
  return iVar3;
}


/* ELF VA 0x0076d2f0 | FUN_0086d2f0 */

int FUN_0086d2f0(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      iVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = iVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return iVar3;
  }
  LOAcquire();
  iVar3 = *param_2;
  *param_2 = iVar3 + param_1;
  LORelease();
  return iVar3;
}


/* ELF VA 0x0076d320 | FUN_0086d320 */

long FUN_0086d320(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  return lVar3;
}


/* ELF VA 0x0076d350 | FUN_0086d350 */

long FUN_0086d350(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  
  if (DAT_00995fb8 == '\0') {
    do {
      lVar3 = *param_2;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar2) {
        *param_2 = lVar3 + param_1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    return lVar3;
  }
  LOAcquire();
  lVar3 = *param_2;
  *param_2 = lVar3 + param_1;
  LORelease();
  return lVar3;
}


/* ELF VA 0x0076d380 | FUN_0086d380 */

undefined8 FUN_0086d380(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_4f0 [624];
  undefined1 auStack_280 [528];
  undefined8 local_70;
  undefined1 auStack_68 [24];
  code *local_50;
  
  FUN_0087139c(auStack_280);
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_0086d7f0(auStack_4f0,auStack_280);
  iVar1 = FUN_0086da00(auStack_4f0);
  while( true ) {
    if (iVar1 == 0) {
      return 5;
    }
    if ((iVar1 < 0) || (iVar1 = FUN_0086da28(auStack_4f0,auStack_68), iVar1 != 0)) break;
    if ((local_50 != (code *)0x0) &&
       (iVar1 = (*local_50)(1,1,*param_1,param_1,auStack_4f0), iVar1 != 8)) {
      if (iVar1 != 6) {
        return 3;
      }
      FUN_0086d898(auStack_4f0,0xfffffffe,&local_70);
      param_1[3] = local_70;
      uVar2 = FUN_0086d478(auStack_280,auStack_4f0,param_1);
      return uVar2;
    }
    iVar1 = FUN_0086da00(auStack_4f0);
  }
  return 3;
}


/* ELF VA 0x0076d478 | FUN_0086d478 */

undefined8 FUN_0086d478(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_80 [24];
  code *local_68;
  long local_38;
  
                    /* try { // try from 0086d494 to 0096d6e3 has its CatchHandler @ 0086d494
                       catch() { ... } // from try @ 0086d494 with catch @ 0086d494
                       catch() { ... } // from try @ 0086d6e8 with catch @ 0086d494
                       catch() { ... } // from try @ 0086d874 with catch @ 0086d494 */
  FUN_0086d7f0(param_2,param_1);
  iVar1 = FUN_0086da14(param_2);
  while( true ) {
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) break;
    FUN_0086d898(param_2,0xfffffffe,&local_38);
    iVar1 = FUN_0086da28(param_2,auStack_80);
    if (iVar1 != 0) {
      return 2;
    }
    if (local_68 != (code *)0x0) {
      uVar2 = 6;
      if (local_38 != param_3[3]) {
        uVar2 = 2;
      }
      iVar1 = (*local_68)(1,uVar2,*param_3,param_3,param_2);
      if (iVar1 != 8) {
        if (iVar1 != 7) {
          return 2;
        }
        FUN_0086da68(param_2);
        return 2;
      }
      if (local_38 == param_3[3]) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","unwind_phase2",
                "during phase1 personality function said it would stop here, but now in phase2 it did not stop here"
               );
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar1 = FUN_0086da14(param_2);
  }
  return 2;
}


/* ELF VA 0x0076d5ac | FUN_0086d5ac */

void FUN_0086d5ac(long param_1)

{
  undefined1 auStack_4a0 [624];
  undefined1 auStack_230 [528];
  
  FUN_0087139c(auStack_230);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_0086d478(auStack_230,auStack_4a0,param_1);
  }
  else {
    FUN_0086d630(auStack_230,auStack_4a0,param_1,*(long *)(param_1 + 0x10),
                 *(undefined8 *)(param_1 + 0x18));
  }
  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can\'t return")
  ;
  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x0076d630 | FUN_0086d630 */

void FUN_0086d630(undefined8 param_1,undefined8 param_2,undefined8 *param_3,code *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_78 [24];
  code *local_60;
  
  FUN_0086d7f0(param_2,param_1);
  iVar1 = FUN_0086da14(param_2);
  while( true ) {
    if (iVar1 < 1) {
      (*param_4)(1,0x1a,*param_3,param_3,param_2,param_5);
      return;
    }
    iVar1 = FUN_0086da28(param_2,auStack_78);
    if (iVar1 != 0) break;
    iVar1 = (*param_4)(1,10,*param_3,param_3,param_2,param_5);
                    /* try { // try from 0086d6e4 to 0096d6e7 has its CatchHandler @ 0086d8fc */
    if (iVar1 != 0) {
      return;
    }
                    /* try { // try from 0086d6e8 to 0096d86f has its CatchHandler @ 0086d494 */
    if ((local_60 != (code *)0x0) &&
       (iVar1 = (*local_60)(1,10,*param_3,param_3,param_2), iVar1 != 8)) {
      if (iVar1 != 7) {
        return;
      }
      FUN_0086da68(param_2);
    }
    iVar1 = FUN_0086da14(param_2);
  }
  return;
}


/* ELF VA 0x0076d724 | FUN_0086d724 */

undefined8 FUN_0086d724(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_58 [16];
  undefined8 local_48;
  
  iVar1 = FUN_0086da28(param_1,auStack_58);
  if (iVar1 != 0) {
    local_48 = 0;
  }
  return local_48;
}


/* ELF VA 0x0076d758 | FUN_0086d758 */

undefined8 FUN_0086d758(undefined8 param_1)

{
  int iVar1;
  undefined8 local_58 [9];
  
  iVar1 = FUN_0086da28(param_1,local_58);
  if (iVar1 != 0) {
    local_58[0] = 0;
  }
  return local_58[0];
}


/* ELF VA 0x0076d78c | FUN_0086d78c */

void FUN_0086d78c(long param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0086d7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


/* ELF VA 0x0076d7a8 | thunk_FUN_0086d914 */

void thunk_FUN_0086d914(void)

{
  FUN_0086d914();
  return;
}


/* ELF VA 0x0076d7b0 | FUN_0086d7b0 */

undefined8 FUN_0086d7b0(undefined8 param_1)

{
  undefined8 local_18;
  
  FUN_0086d898(param_1,0xffffffff,&local_18);
  return local_18;
}


/* ELF VA 0x0076d7e0 | FUN_0086d7e0 */

void FUN_0086d7e0(undefined8 param_1,undefined8 param_2)

{
  FUN_0086d914(param_1,0xffffffff,param_2);
  return;
}


/* ELF VA 0x0076d7f0 | FUN_0086d7f0 */

undefined8 FUN_0086d7f0(undefined8 *param_1,void *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = &PTR_FUN_0087dfa0;
  param_1[1] = &DAT_00995fc8;
  memcpy(param_1 + 2,param_2,0x110);
  uVar3 = *(undefined8 *)((long)param_2 + 0x130);
  uVar2 = *(undefined8 *)((long)param_2 + 0x148);
  uVar1 = *(undefined8 *)((long)param_2 + 0x140);
  uVar7 = *(undefined8 *)((long)param_2 + 0x118);
  uVar6 = *(undefined8 *)((long)param_2 + 0x110);
  uVar5 = *(undefined8 *)((long)param_2 + 0x128);
  uVar4 = *(undefined8 *)((long)param_2 + 0x120);
  param_1[0x29] = *(undefined8 *)((long)param_2 + 0x138);
  param_1[0x28] = uVar3;
  param_1[0x2b] = uVar2;
  param_1[0x2a] = uVar1;
  param_1[0x25] = uVar7;
  param_1[0x24] = uVar6;
  param_1[0x27] = uVar5;
  param_1[0x26] = uVar4;
  uVar3 = *(undefined8 *)((long)param_2 + 0x170);
  uVar2 = *(undefined8 *)((long)param_2 + 0x188);
  uVar1 = *(undefined8 *)((long)param_2 + 0x180);
  uVar7 = *(undefined8 *)((long)param_2 + 0x158);
  uVar6 = *(undefined8 *)((long)param_2 + 0x150);
  uVar5 = *(undefined8 *)((long)param_2 + 0x168);
  uVar4 = *(undefined8 *)((long)param_2 + 0x160);
  param_1[0x31] = *(undefined8 *)((long)param_2 + 0x178);
  param_1[0x30] = uVar3;
  param_1[0x33] = uVar2;
  param_1[0x32] = uVar1;
  param_1[0x2d] = uVar7;
  param_1[0x2c] = uVar6;
  param_1[0x2f] = uVar5;
  param_1[0x2e] = uVar4;
  uVar3 = *(undefined8 *)((long)param_2 + 0x1b0);
  uVar2 = *(undefined8 *)((long)param_2 + 0x1c8);
  uVar1 = *(undefined8 *)((long)param_2 + 0x1c0);
  uVar7 = *(undefined8 *)((long)param_2 + 0x198);
  uVar6 = *(undefined8 *)((long)param_2 + 400);
  uVar5 = *(undefined8 *)((long)param_2 + 0x1a8);
  uVar4 = *(undefined8 *)((long)param_2 + 0x1a0);
  param_1[0x39] = *(undefined8 *)((long)param_2 + 0x1b8);
  param_1[0x38] = uVar3;
  param_1[0x3b] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x35] = uVar7;
  param_1[0x34] = uVar6;
  param_1[0x37] = uVar5;
  param_1[0x36] = uVar4;
  uVar3 = *(undefined8 *)((long)param_2 + 0x1f0);
  uVar2 = *(undefined8 *)((long)param_2 + 0x208);
  uVar1 = *(undefined8 *)((long)param_2 + 0x200);
  uVar7 = *(undefined8 *)((long)param_2 + 0x1d8);
  uVar6 = *(undefined8 *)((long)param_2 + 0x1d0);
  uVar5 = *(undefined8 *)((long)param_2 + 0x1e8);
  uVar4 = *(undefined8 *)((long)param_2 + 0x1e0);
  param_1[0x41] = *(undefined8 *)((long)param_2 + 0x1f8);
  param_1[0x40] = uVar3;
  param_1[0x43] = uVar2;
  param_1[0x42] = uVar1;
  param_1[0x3d] = uVar7;
  param_1[0x3c] = uVar6;
                    /* try { // try from 0086d870 to 0096d873 has its CatchHandler @ 0086d8f8 */
  param_1[0x3f] = uVar5;
  param_1[0x3e] = uVar4;
                    /* try { // try from 0086d874 to 0096d927 has its CatchHandler @ 0086d494 */
  *(undefined8 *)((long)param_1 + 0x263) = 0;
  *(undefined8 *)((long)param_1 + 0x25b) = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  FUN_0086e2b8(param_1,0);
  return 0;
}


/* ELF VA 0x0076d898 | FUN_0086d898 */

undefined8 FUN_0086d898(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) != 0) {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    *param_3 = uVar2;
                    /* catch() { ... } // from try @ 0086d870 with catch @ 0086d8f8 */
    return 0;
  }
                    /* catch() { ... } // from try @ 0086d6e4 with catch @ 0086d8fc */
  return 0xffffe672;
}


/* ELF VA 0x0076d914 | FUN_0086d914 */

undefined8 FUN_0086d914(long *param_1,int param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_78 [32];
  long local_58;
  
                    /* try { // try from 0086d928 to 0096d9b7 has its CatchHandler @ 0086d928
                       catch() { ... } // from try @ 0086d928 with catch @ 0086d928
                       catch() { ... } // from try @ 0086da00 with catch @ 0086d928 */
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) != 0) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x48))(param_1,auStack_78);
      (**(code **)(*param_1 + 0x68))(param_1,0);
      if (local_58 != 0) {
        lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xfffffffe);
                    /* try { // try from 0086d9b8 to 0096d9c7 has its CatchHandler @ 0086db38 */
        (**(code **)(*param_1 + 0x20))(param_1,0xfffffffe,local_58 + lVar2);
      }
    }
    return 0;
  }
                    /* try { // try from 0086d9e8 to 0096d9ef has its CatchHandler @ 0086db28 */
                    /* try { // try from 0086d9f0 to 0096d9ff has its CatchHandler @ 0086db48 */
  return 0xffffe672;
}


/* ELF VA 0x0076da00 | FUN_0086da00 */

void FUN_0086da00(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0086da10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))(param_1,0);
  return;
}


/* ELF VA 0x0076da14 | FUN_0086da14 */

void FUN_0086da14(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0086da24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))(param_1,1);
  return;
}


/* ELF VA 0x0076da28 | FUN_0086da28 */

undefined4 FUN_0086da28(long *param_1,long param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))();
  uVar1 = 0xffffe66b;
  if (*(long *)(param_2 + 8) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ELF VA 0x0076da68 | FUN_0086da68 */

undefined8 FUN_0086da68(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


/* ELF VA 0x0076da90 | FUN_0086da90 */

char * FUN_0086da90(undefined8 param_1,uint *param_2,undefined8 *param_3,long *param_4,ulong param_5
                   )

{
  char cVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint *local_48;
  
  puVar10 = param_2 + 1;
  uVar9 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar9 = *(ulong *)(param_2 + 1);
    puVar10 = param_2 + 3;
  }
  if (uVar9 == 0) {
    pcVar7 = "FDE has zero length";
  }
  else if (*puVar10 == 0) {
    pcVar7 = "FDE is really a CIE";
  }
  else {
    lVar8 = (long)puVar10 - (ulong)*puVar10;
    if ((param_5 & 1) == 0) {
                    /* catch() { ... } // from try @ 0086d9e8 with catch @ 0086db28 */
      pcVar7 = (char *)FUN_0086dc20(param_1,lVar8,param_4);
      if (pcVar7 != (char *)0x0) {
        return pcVar7;
      }
    }
    else if (*param_4 != lVar8) {
      return "CIE start does not match";
    }
    lVar8 = (long)puVar10 + uVar9;
                    /* catch() { ... } // from try @ 0086d9b8 with catch @ 0086db38 */
    local_48 = puVar10 + 1;
                    /* catch() { ... } // from try @ 0086d9f0 with catch @ 0086db48 */
    lVar3 = FUN_0086fa78(param_1,&local_48,lVar8,(char)param_4[3],0);
    lVar4 = FUN_0086fa78(param_1,&local_48,lVar8,*(byte *)(param_4 + 3) & 0xf,0);
    cVar1 = *(char *)((long)param_4 + 0x31);
    param_3[5] = 0;
    puVar10 = local_48;
    if (cVar1 != '\0') {
      lVar5 = FUN_0086fe04(&local_48,lVar8);
      puVar2 = local_48;
      puVar10 = (uint *)((long)local_48 + lVar5);
      if ((*(byte *)((long)param_4 + 0x19) != 0xff) &&
         (lVar5 = FUN_0086fa78(param_1,&local_48,lVar8,*(byte *)((long)param_4 + 0x19) & 0xf,0),
         lVar5 != 0)) {
        local_48 = puVar2;
        uVar6 = FUN_0086fa78(param_1,&local_48,lVar8,*(undefined1 *)((long)param_4 + 0x19),0);
        param_3[5] = uVar6;
      }
    }
    pcVar7 = (char *)0x0;
    param_3[2] = puVar10;
    param_3[3] = lVar3;
    *param_3 = param_2;
    param_3[1] = lVar8 - (long)param_2;
    param_3[4] = lVar4 + lVar3;
  }
  return pcVar7;
}


/* ELF VA 0x0076dc20 | FUN_0086dc20 */

char * FUN_0086dc20(undefined8 param_1,uint *param_2,long *param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  long lVar7;
  char *pcVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte *local_48;
  
  *(undefined2 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *param_3 = (long)param_2;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  puVar9 = param_2 + 1;
  uVar12 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar12 = *(ulong *)(param_2 + 1);
    puVar9 = param_2 + 3;
    pbVar1 = (byte *)(uVar12 + (long)puVar9);
  }
  else {
    pbVar1 = (byte *)((long)puVar9 + uVar12);
  }
  if (uVar12 == 0) {
    pcVar8 = (char *)0x0;
  }
  else if (*puVar9 == 0) {
    uVar4 = puVar9[1];
    if (((byte)uVar4 & 0xfd) == 1) {
      pbVar17 = (byte *)((long)puVar9 + 5);
      pbVar10 = pbVar17;
      do {
        local_48 = pbVar10 + 1;
        bVar2 = *pbVar10;
        pbVar10 = local_48;
      } while (bVar2 != 0);
      uVar6 = FUN_0086fe04(&local_48,pbVar1);
      uVar12 = 0;
      uVar13 = 0;
      *(undefined4 *)(param_3 + 5) = uVar6;
      pbVar10 = local_48;
      pbVar14 = local_48;
      do {
        pbVar11 = pbVar10;
        if (pbVar14 == pbVar1) {
          fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                  "truncated sleb128 expression");
          fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pbVar15 = pbVar14 + 1;
        bVar2 = *pbVar14;
        pbVar10 = pbVar11 + 1;
        uVar3 = uVar12 & 0x3f;
        uVar12 = uVar12 + 7;
        uVar13 = ((ulong)bVar2 & 0x7f) << uVar3 | uVar13;
        pbVar14 = pbVar15;
      } while ((char)bVar2 < '\0');
      uVar16 = (uint)(-1L << (uVar12 & 0x3f));
      if (0x38 < (int)uVar12 - 7U || bVar2 < 0x40) {
        uVar16 = 0;
      }
      *(uint *)((long)param_3 + 0x2c) = (uint)uVar13 | uVar16;
      if ((byte)uVar4 == 1) {
        local_48 = pbVar11 + 2;
        *(byte *)((long)param_3 + 0x32) = *pbVar15;
        bVar2 = *pbVar17;
      }
      else {
        local_48 = pbVar10;
        uVar5 = FUN_0086fe04(&local_48,pbVar1);
        *(undefined1 *)((long)param_3 + 0x32) = uVar5;
        bVar2 = *pbVar17;
      }
      if (bVar2 == 0x7a) {
        FUN_0086fe04(&local_48,pbVar1);
LAB_0086dda0:
        bVar2 = *pbVar17;
        if (bVar2 < 0x50) {
          if (bVar2 < 0x47) {
            if (bVar2 != 0x42) {
              if (bVar2 != 0) goto LAB_0086de40;
              goto LAB_0086de84;
            }
            *(undefined1 *)((long)param_3 + 0x33) = 1;
            pbVar17 = pbVar17 + 1;
            goto LAB_0086dda0;
          }
          if (bVar2 == 0x47) {
            *(undefined1 *)((long)param_3 + 0x34) = 1;
            goto LAB_0086de40;
          }
          if (bVar2 == 0x4c) {
            pbVar17 = pbVar17 + 1;
            *(byte *)((long)param_3 + 0x19) = *local_48;
            local_48 = local_48 + 1;
            goto LAB_0086dda0;
          }
        }
        else if (bVar2 < 0x53) {
          if (bVar2 == 0x50) {
            bVar2 = *local_48;
            *(byte *)((long)param_3 + 0x1a) = bVar2;
            *(char *)((long)param_3 + 0x1b) = (char)(local_48 + 1) - (char)param_2;
            local_48 = local_48 + 1;
            lVar7 = FUN_0086fa78(param_1,&local_48,pbVar1,bVar2,0);
            param_3[4] = lVar7;
            pbVar17 = pbVar17 + 1;
            goto LAB_0086dda0;
          }
          if (bVar2 == 0x52) {
            pbVar17 = pbVar17 + 1;
            *(byte *)(param_3 + 3) = *local_48;
            local_48 = local_48 + 1;
            goto LAB_0086dda0;
          }
        }
        else {
          if (bVar2 == 0x53) {
            *(undefined1 *)(param_3 + 6) = 1;
            pbVar17 = pbVar17 + 1;
            goto LAB_0086dda0;
          }
          if (bVar2 == 0x7a) {
            *(undefined1 *)((long)param_3 + 0x31) = 1;
            pbVar17 = pbVar17 + 1;
            goto LAB_0086dda0;
          }
        }
LAB_0086de40:
        pbVar17 = pbVar17 + 1;
        goto LAB_0086dda0;
      }
LAB_0086de84:
      pcVar8 = (char *)0x0;
      param_3[1] = (long)pbVar1 - *param_3;
      param_3[2] = (long)local_48;
    }
    else {
      pcVar8 = "CIE version is not 1 or 3";
    }
  }
  else {
    pcVar8 = "CIE ID is not zero";
  }
  return pcVar8;
}


/* ELF VA 0x0076dee8 | FUN_0086dee8 */

void FUN_0086dee8(void)

{
  return;
}


/* ELF VA 0x0076def0 | FUN_0086def0 */

void FUN_0086def0(void)

{
  return;
}


/* ELF VA 0x0076def8 | FUN_0086def8 */

bool FUN_0086def8(undefined8 param_1,uint param_2)

{
  if (0xfffffffd < param_2) {
    return true;
  }
  if (0x5f < param_2) {
    return false;
  }
  if (param_2 == 0x22) {
    return true;
  }
  return param_2 - 0x40 < 0xffffffe1;
}


/* ELF VA 0x0076df3c | FUN_0086df3c */

undefined8 FUN_0086df3c(long param_1,uint param_2)

{
  if ((int)param_2 < 0x1e) {
    if (param_2 == 0xfffffffe) {
LAB_0086dfa4:
      return *(undefined8 *)(param_1 + 0x108);
    }
    if (param_2 == 0xffffffff) goto LAB_0086df98;
    if (param_2 == 0x1d) {
      return *(undefined8 *)(param_1 + 0xf8);
    }
  }
  else if ((int)param_2 < 0x20) {
    if (param_2 == 0x1e) {
      return *(undefined8 *)(param_1 + 0x100);
    }
    if (param_2 == 0x1f) goto LAB_0086dfa4;
  }
  else {
    if (param_2 == 0x22) {
      return *(undefined8 *)(param_1 + 0x118);
    }
    if (param_2 == 0x20) {
LAB_0086df98:
      return *(undefined8 *)(param_1 + 0x110);
    }
  }
  if (0x1c < param_2) {
    fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
    fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return *(undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8);
}


/* ELF VA 0x0076e024 | FUN_0086e024 */

void FUN_0086e024(long param_1,uint param_2,undefined8 param_3)

{
  if ((int)param_2 < 0x1e) {
    if (param_2 == 0xfffffffe) {
LAB_0086e08c:
      *(undefined8 *)(param_1 + 0x108) = param_3;
      return;
    }
    if (param_2 == 0xffffffff) goto LAB_0086e080;
    if (param_2 == 0x1d) {
      *(undefined8 *)(param_1 + 0xf8) = param_3;
      return;
    }
  }
  else if ((int)param_2 < 0x20) {
    if (param_2 == 0x1e) {
      *(undefined8 *)(param_1 + 0x100) = param_3;
      return;
    }
    if (param_2 == 0x1f) goto LAB_0086e08c;
  }
  else {
    if (param_2 == 0x22) {
      *(undefined8 *)(param_1 + 0x118) = param_3;
      return;
    }
    if (param_2 == 0x20) {
LAB_0086e080:
      *(undefined8 *)(param_1 + 0x110) = param_3;
      return;
    }
  }
  if (0x1c < param_2) {
    fprintf((FILE *)0x997900,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
    fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8) = param_3;
  return;
}


/* ELF VA 0x0076e10c | FUN_0086e10c */

bool FUN_0086e10c(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffffffe0) == 0x40;
}


/* ELF VA 0x0076e120 | FUN_0086e120 */

undefined1  [16] FUN_0086e120(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + (long)param_2 * 8 + -0xe0);
  auVar1._8_8_ = 0;
  return auVar1;
}


/* ELF VA 0x0076e130 | FUN_0086e130 */

void FUN_0086e130(undefined8 param_1,long param_2,int param_3)

{
  *(undefined8 *)(param_2 + (long)param_3 * 8 + -0xe0) = param_1;
  return;
}


/* ELF VA 0x0076e140 | FUN_0086e140 */

ulong FUN_0086e140(long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auStack_240 [528];
  
  if ((char)param_1[0x4d] != '\0') {
    return 0;
  }
  if (*(char *)((long)param_1 + 0x26a) == '\0') {
    lVar1 = param_1[1];
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    uVar3 = FUN_0086e664(lVar1,uVar4,param_1[0x4b],param_1 + 2,(long)param_1 + 0x269,param_2 & 1);
    iVar2 = (int)uVar3;
  }
  else {
    memset(auStack_240,0,0x210);
    uVar3 = FUN_0086e544(param_1,auStack_240);
    iVar2 = (int)uVar3;
  }
  if (iVar2 == 1) {
    uVar3 = uVar3 & 0xffffffff;
    (**(code **)(*param_1 + 0x68))(param_1,1);
    if ((char)param_1[0x4d] != '\0') {
      return 0;
    }
  }
  return uVar3;
}


/* ELF VA 0x0076e230 | FUN_0086e230 */

void FUN_0086e230(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(char *)(param_1 + 0x268) != '\0') {
    param_2[8] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x220);
  param_2[1] = *(undefined8 *)(param_1 + 0x228);
  *param_2 = uVar1;
  uVar6 = *(undefined8 *)(param_1 + 0x248);
  uVar5 = *(undefined8 *)(param_1 + 0x240);
  uVar2 = *(undefined8 *)(param_1 + 600);
  uVar1 = *(undefined8 *)(param_1 + 0x250);
  uVar4 = *(undefined8 *)(param_1 + 0x238);
  uVar3 = *(undefined8 *)(param_1 + 0x230);
  param_2[8] = *(undefined8 *)(param_1 + 0x260);
  param_2[5] = uVar6;
  param_2[4] = uVar5;
  param_2[7] = uVar2;
  param_2[6] = uVar1;
  param_2[3] = uVar4;
  param_2[2] = uVar3;
  return;
}


/* ELF VA 0x0076e274 | FUN_0086e274 */

void FUN_0086e274(long param_1)

{
  FUN_0087130c(param_1 + 0x10);
  return;
}


/* ELF VA 0x0076e280 | FUN_0086e280 */

undefined1 FUN_0086e280(long param_1)

{
  return *(undefined1 *)(param_1 + 0x269);
}


/* ELF VA 0x0076e28c | FUN_0086e28c */

undefined8 FUN_0086e28c(long *param_1)

{
  (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  return 0;
}


/* ELF VA 0x0076e2b8 | FUN_0086e2b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0086e2b8(long *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  long local_6e0 [4];
  long local_6c0;
  int local_6a8;
  int iStack_6a4;
  undefined4 uStack_6a0;
  long local_690;
  long lStack_688;
  long local_680;
  undefined1 auStack_678 [16];
  long local_668;
  int *local_648;
  undefined1 *puStack_640;
  ulong local_638;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar3 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar3 == 0) {
    *(undefined1 *)(param_1 + 0x4d) = 1;
    return;
  }
  local_648 = (int *)param_1[1];
  puStack_640 = auStack_678;
  uVar7 = lVar3 - (param_2 & 1);
  local_638 = uVar7;
  iVar1 = dl_iterate_phdr(FUN_00870c5c,&local_648);
  if (((iVar1 == 0) || (local_668 == 0)) ||
     (uVar4 = FUN_00870988(param_1,uVar7,auStack_678,0), (uVar4 & 1) == 0)) {
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00995fcc);
    for (puVar6 = _DAT_0093d5f0; puVar6 < PTR_DAT_0093d5f8; puVar6 = puVar6 + 0x20) {
      if ((*(ulong *)(puVar6 + 8) <= uVar7) && (uVar7 < *(ulong *)(puVar6 + 0x10))) {
        lVar3 = *(long *)(puVar6 + 0x18);
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00995fcc);
        if ((lVar3 != 0) &&
           (lVar3 = FUN_0086da90(param_1[1],lVar3,&local_6a8,local_6e0,0), lVar3 == 0)) {
          memset(&local_648,0,0x618);
          uVar7 = FUN_0086eaec(param_1[1],&local_6a8,local_6e0,uVar7,4,&local_648);
          if ((uVar7 & 1) != 0) {
            param_1[0x49] = 0;
            param_1[0x46] = local_680;
            param_1[0x47] = local_6c0;
            param_1[0x48] = local_638 & 0xffffffff;
            *(undefined4 *)(param_1 + 0x4a) = 0x3000000;
            param_1[0x45] = lStack_688;
            param_1[0x44] = local_690;
            param_1[0x4c] = 0;
            param_1[0x4b] = CONCAT44(iStack_6a4,local_6a8);
            *(undefined4 *)((long)param_1 + 0x254) = uStack_6a0;
            return;
          }
        }
        goto LAB_0086e440;
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00995fcc);
LAB_0086e440:
    lVar3 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    local_648 = &local_6a8;
    puStack_640 = (undefined1 *)0x8;
    local_6e0[1] = 8;
    local_6e0[0] = lVar3;
    uVar2 = getpid();
    lVar5 = syscall(0x10e,(ulong)uVar2,&local_648,1,local_6e0,1,0);
    if (((lVar5 != 8) || (local_6a8 != -0x2d7fee98)) || (iStack_6a4 != -0x2bffffff)) {
      *(undefined1 *)(param_1 + 0x4d) = 1;
      return;
    }
    param_1[0x4c] = 0;
    param_1[0x45] = lVar3 + 4;
    param_1[0x44] = lVar3;
    *(undefined1 *)((long)param_1 + 0x26a) = 1;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
  }
  return;
}


/* ELF VA 0x0076e538 | FUN_0086e538 */

void FUN_0086e538(undefined8 param_1,undefined4 param_2)

{
  FUN_008712dc(param_2);
  return;
}


/* ELF VA 0x0076e544 | FUN_0086e544 */

undefined8 FUN_0086e544(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x138);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar1 + 0x140);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar1 + 0x148);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x150);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar1 + 0x158);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(lVar1 + 0x160);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar1 + 0x168);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar1 + 0x170);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(lVar1 + 0x178);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + 0x180);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(lVar1 + 0x188);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar1 + 400);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar1 + 0x198);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(lVar1 + 0x1b0);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar1 + 0x1b8);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar1 + 0x1c0);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(lVar1 + 0x1c8);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar1 + 0x1d0);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar1 + 0x1d8);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar1 + 0x1e0);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(lVar1 + 0x1e8);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(lVar1 + 0x1f0);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(lVar1 + 0x1f8);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(lVar1 + 0x200);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(lVar1 + 0x208);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(lVar1 + 0x210);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(lVar1 + 0x218);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(lVar1 + 0x220);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(lVar1 + 0x228);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(lVar1 + 0x230);
  uVar2 = *(undefined8 *)(lVar1 + 0x238);
  *(undefined1 *)(param_1 + 0x269) = 1;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  return 1;
}


/* ELF VA 0x0076e664 | FUN_0086e664 */

undefined8
FUN_0086e664(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
            undefined1 *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  int *piVar14;
  uint uVar15;
  ulong *puVar16;
  ulong uVar17;
  undefined1 auStack_b20 [288];
  ulong local_a00 [96];
  undefined1 auStack_700 [24];
  int local_6e8 [2];
  long local_6e0 [67];
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_e8 [48];
  undefined1 local_b8;
  byte local_b6;
  char local_b4;
  undefined1 auStack_b0 [48];
  undefined8 local_80;
  undefined8 uStack_78;
  
  lVar6 = FUN_0086da90(param_1,param_3,auStack_b0,auStack_e8,0);
  if (lVar6 == 0) {
    memset(auStack_700,0,0x618);
    uVar7 = FUN_0086eaec(param_1,auStack_b0,auStack_e8,param_2,4,auStack_700);
    if ((uVar7 & 1) != 0) {
      uVar7 = FUN_0086f734(param_1,auStack_700,param_4);
      if (((param_6 & 1) != 0) && (local_b4 != '\0')) {
        for (uVar11 = *(ulong *)((long)param_4 + 0xf8) & 0xfffffffffffffff0; uVar11 < uVar7;
            uVar11 = uVar11 + 0x10) {
        }
      }
      memcpy(local_a00 + 0x1e,param_4,0x210);
      uVar11 = 0;
      uVar13 = 0;
      piVar14 = local_6e8;
      puVar16 = local_a00 + 0x1e;
      local_a00[0x3d] = uVar7;
      do {
        iVar2 = *piVar14;
        if (iVar2 == 0) {
          uVar17 = local_a00[0x3d];
          uVar4 = local_a00[0x3b];
          uVar5 = local_a00[0x3c];
          uVar9 = local_a00[0x3f];
          if (uVar11 == local_b6) {
            if (local_b6 < 0x1f) {
              puVar12 = (undefined8 *)((long)param_4 + 0xe8);
              if ((local_b6 != 0x1d) &&
                 (puVar12 = (undefined8 *)((long)param_4 + 0xf0), local_b6 != 0x1e))
              goto LAB_0086e944;
            }
            else {
              puVar12 = (undefined8 *)((long)param_4 + 0x108);
              if ((local_b6 != 0x22) &&
                 ((puVar12 = (undefined8 *)((long)param_4 + 0x100), local_b6 != 0x20 &&
                  (puVar12 = (undefined8 *)((long)param_4 + 0xf8), local_b6 != 0x1f)))) {
LAB_0086e944:
                if (0x1c < local_b6) {
                  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                puVar12 = (undefined8 *)((long)param_4 + (ulong)local_b6 * 8);
              }
            }
            uVar13 = *puVar12;
          }
        }
        else {
          uVar15 = (uint)uVar11;
          if ((uVar15 & 0x60) == 0x40) {
            if (iVar2 < 5) {
              uVar17 = 0;
              if (iVar2 != 1) {
                if (iVar2 != 2) {
LAB_0086ea50:
                  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSavedFloatRegister",
                          "unsupported restore location for float register");
                  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                uVar17 = *(ulong *)(*(long *)(piVar14 + 2) + uVar7);
              }
            }
            else if (iVar2 == 5) {
              uVar17 = *(ulong *)((long)param_4 +
                                 ((*(long *)(piVar14 + 2) << 0x20) + -0x4000000000 >> 0x1d) + 0x110)
              ;
            }
            else {
              if (iVar2 != 6) goto LAB_0086ea50;
              puVar8 = (ulong *)FUN_0086ffcc(*(undefined8 *)(piVar14 + 2),param_1,param_4,uVar7);
              uVar17 = *puVar8;
            }
            local_a00[uVar11] = uVar17;
            uVar17 = local_a00[0x3d];
            uVar4 = local_a00[0x3b];
            uVar5 = local_a00[0x3c];
            uVar9 = local_a00[0x3f];
          }
          else if (uVar11 == local_b6) {
            uVar13 = FUN_0086f868(param_1,param_4,uVar7,piVar14);
            uVar17 = local_a00[0x3d];
            uVar4 = local_a00[0x3b];
            uVar5 = local_a00[0x3c];
            uVar9 = local_a00[0x3f];
          }
          else if (uVar11 == 0x22) {
            uVar9 = FUN_0086f868(param_1,param_4,uVar7,piVar14);
            uVar17 = local_a00[0x3d];
            uVar4 = local_a00[0x3b];
            uVar5 = local_a00[0x3c];
          }
          else {
            if (0xffffffe0 < uVar15 - 0x40) {
              return 0xffffe672;
            }
            uVar10 = FUN_0086f868(param_1,param_4,uVar7,piVar14);
            uVar17 = local_a00[0x3d];
            uVar4 = local_a00[0x3b];
            uVar5 = local_a00[0x3c];
            uVar9 = local_a00[0x3f];
            if ((int)uVar15 < 0x1f) {
              uVar4 = uVar10;
              if ((uVar15 != 0x1d) && (uVar4 = local_a00[0x3b], uVar5 = uVar10, uVar15 != 0x1e))
              goto LAB_0086e998;
            }
            else {
              uVar17 = uVar10;
              if ((uVar15 != 0x1f) &&
                 ((uVar17 = local_a00[0x3d], uVar9 = uVar10, uVar15 != 0x22 &&
                  (uVar9 = local_a00[0x3f], uVar15 != 0x20)))) {
LAB_0086e998:
                if (0x1c < uVar11) {
                  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","setRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                *puVar16 = uVar10;
                uVar17 = local_a00[0x3d];
                uVar4 = local_a00[0x3b];
                uVar5 = local_a00[0x3c];
                uVar9 = local_a00[0x3f];
              }
            }
          }
        }
        local_a00[0x3f] = uVar9;
        local_a00[0x3c] = uVar5;
        local_a00[0x3b] = uVar4;
        local_a00[0x3d] = uVar17;
        uVar11 = uVar11 + 1;
        piVar14 = piVar14 + 4;
        puVar16 = puVar16 + 1;
        if (uVar11 == 0x60) {
          *param_5 = local_b8;
          memcpy(auStack_b20,param_4,0x210);
          uStack_78 = uStack_4c0;
          local_80 = local_4c8;
          uVar3 = local_80;
          local_80._0_4_ = (int)local_4c8;
          bVar1 = (int)local_80 != 0;
          if (bVar1) {
            local_80 = uVar3;
            FUN_0086f868(param_1,auStack_b20,uVar7,&local_80);
          }
          local_a00[0x3e] = uVar13;
          memcpy(param_4,local_a00 + 0x1e,0x210);
          return 1;
        }
      } while( true );
    }
  }
  return 0xffffe66e;
}


/* ELF VA 0x0076eaec | FUN_0086eaec */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0086eaec(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
            undefined4 *param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  long lVar7;
  char *__ptr;
  size_t __size;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  byte *pbVar20;
  undefined1 auStack_6e0 [4];
  int local_6dc;
  byte **local_6d8;
  undefined8 *puStack_6d0;
  undefined8 local_6c8;
  undefined8 *local_6c0;
  byte *apbStack_6a0 [193];
  ulong local_98 [7];
  
  puVar5 = (undefined8 *)auStack_6e0;
  lVar19 = 0;
  local_98[0] = param_3[2];
  local_98[1] = param_3[1] + *param_3;
  local_98[2] = 0xffffffffffffffff;
  local_98[3] = param_2[2];
  local_6c8 = param_1;
  local_6c0 = (undefined8 *)0x0;
  local_98[4] = param_2[1] + *param_2;
  local_98[5] = param_4 - param_2[3];
  local_6d8 = apbStack_6a0 + 0x44;
  puStack_6d0 = (undefined8 *)(param_6 + 0x8e);
  while( true ) {
    pbVar20 = *(byte **)((long)local_98 + lVar19);
    pbVar2 = *(byte **)((long)local_98 + lVar19 + 8);
    uVar15 = *(ulong *)((long)local_98 + lVar19 + 0x10);
    apbStack_6a0[0xc0] = pbVar20;
    if (pbVar20 < pbVar2 && uVar15 != 0) break;
LAB_0086eb70:
    lVar19 = lVar19 + 0x18;
    if (lVar19 == 0x30) {
      return 1;
    }
  }
  uVar16 = 0;
LAB_0086eba0:
  puVar17 = local_6c0;
  pbVar9 = pbVar20 + 1;
  bVar3 = *pbVar20;
  apbStack_6a0[0xc0] = pbVar9;
  switch((ulong)bVar3) {
  case 0:
    goto code_r0x0086f474;
  case 1:
    uVar16 = FUN_0086fa78(local_6c8,apbStack_6a0 + 0xc0,pbVar2,(char)param_3[3],0);
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 2:
    uVar8 = (uint)pbVar20[1];
    iVar12 = (int)param_3[5];
    apbStack_6a0[0xc0] = pbVar20 + 2;
    goto LAB_0086f028;
  case 3:
    uVar8 = (uint)*(ushort *)(pbVar20 + 1);
    iVar12 = (int)param_3[5];
    apbStack_6a0[0xc0] = pbVar20 + 3;
    goto LAB_0086f028;
  case 4:
    uVar8 = *(uint *)(pbVar20 + 1);
    iVar12 = (int)param_3[5];
    apbStack_6a0[0xc0] = pbVar20 + 5;
LAB_0086f028:
    uVar16 = uVar16 + iVar12 * uVar8;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 5:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    lVar7 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
      __size = 0x46;
      goto LAB_0086f624;
    }
    puVar11 = param_6 + uVar18 * 4;
    iVar12 = *(int *)((long)param_3 + 0x2c);
    if (*(char *)(puVar11 + 7) == '\0') {
      pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(puVar11 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    lVar7 = lVar7 * iVar12;
LAB_0086efc4:
    puVar11[6] = 2;
    *(long *)(puVar11 + 8) = lVar7;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 6:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_0086f514:
      __size = 0x47;
      goto LAB_0086f624;
    }
    cVar4 = *(char *)(param_6 + uVar18 * 4 + 7);
joined_r0x0086f454:
    if (cVar4 != '\0') {
      pbVar20 = apbStack_6a0[uVar18 * 2];
      *(byte **)(param_6 + uVar18 * 4 + 8) = apbStack_6a0[uVar18 * 2 + 1];
      *(byte **)(param_6 + uVar18 * 4 + 6) = pbVar20;
    }
    goto code_r0x0086f474;
  case 7:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_0086f618:
      __size = 0x40;
      goto LAB_0086f624;
    }
    if (*(char *)(param_6 + uVar18 * 4 + 7) == '\0') {
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(param_6 + uVar18 * 4 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = *(byte **)(param_6 + uVar18 * 4 + 8);
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    param_6[uVar18 * 4 + 6] = 1;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 8:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_0086f5fc:
      __size = 0x41;
      goto LAB_0086f624;
    }
    if (*(char *)(param_6 + uVar18 * 4 + 7) == '\0') {
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(param_6 + uVar18 * 4 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = *(byte **)(param_6 + uVar18 * 4 + 8);
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    param_6[uVar18 * 4 + 6] = 0;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 9:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    uVar13 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
      __size = 0x3f;
      goto LAB_0086f624;
    }
    if (0x5f < uVar13) {
      __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
      goto LAB_0086f618;
    }
    if (*(char *)(param_6 + uVar18 * 4 + 7) == '\0') {
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(param_6 + uVar18 * 4 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = *(byte **)(param_6 + uVar18 * 4 + 8);
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    *(ulong *)(param_6 + uVar18 * 4 + 8) = uVar13;
    param_6[uVar18 * 4 + 6] = 5;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 10:
    puVar17 = (undefined8 *)((long)puVar5 + 0xfffffffffffff9e0);
    *puVar17 = local_6c0;
    memcpy((undefined1 *)((long)puVar5 + 0xfffffffffffff9e8),param_6,0x618);
    local_6c0 = puVar17;
    puVar5 = puVar17;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0xb:
    if (local_6c0 == (undefined8 *)0x0) {
      return 0;
    }
    memcpy(param_6,local_6c0 + 1,0x618);
    local_6c0 = (undefined8 *)*puVar17;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0xc:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    uVar6 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
      __size = 0x3e;
      goto LAB_0086f624;
    }
    *param_6 = (int)uVar18;
    param_6[1] = uVar6;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0xd:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
      goto LAB_0086f514;
    }
    *param_6 = (int)uVar18;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0xe:
    uVar6 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    param_6[1] = uVar6;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0xf:
    *param_6 = 0;
    *(byte **)(param_6 + 2) = pbVar9;
    goto LAB_0086f3a8;
  case 0x10:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
      goto LAB_0086f5fc;
    }
    puVar11 = param_6 + uVar18 * 4;
    if (*(char *)(puVar11 + 7) == '\0') {
      pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(puVar11 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    uVar6 = 6;
LAB_0086f3a0:
    puVar11[6] = uVar6;
    *(byte **)(puVar11 + 8) = apbStack_6a0[0xc0];
LAB_0086f3a8:
    lVar7 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    apbStack_6a0[0xc0] = apbStack_6a0[0xc0] + lVar7;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0x11:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
      __size = 0x49;
      goto LAB_0086f624;
    }
    uVar13 = 0;
    uVar10 = 0;
    pbVar20 = apbStack_6a0[0xc0];
    pbVar9 = apbStack_6a0[0xc0];
    do {
      if (pbVar9 == pbVar2) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar9;
      pbVar20 = pbVar20 + 1;
      uVar14 = uVar13 & 0x3f;
      uVar13 = uVar13 + 7;
      uVar10 = ((ulong)bVar3 & 0x7f) << uVar14 | uVar10;
      pbVar9 = pbVar9 + 1;
    } while ((char)bVar3 < '\0');
    puVar11 = param_6 + uVar18 * 4;
    uVar14 = -1L << (uVar13 & 0x3f);
    iVar12 = *(int *)((long)param_3 + 0x2c);
    if (0x38 < (int)uVar13 - 7U || bVar3 < 0x40) {
      uVar14 = 0;
    }
    apbStack_6a0[0xc0] = pbVar20;
    if (*(char *)(puVar11 + 7) == '\0') {
      pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(puVar11 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    uVar10 = uVar10 | uVar14;
    uVar6 = 2;
LAB_0086f334:
    puVar11[6] = uVar6;
    *(ulong *)(puVar11 + 8) = uVar10 * (long)iVar12;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0x12:
    uVar13 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    uVar18 = 0;
    uVar10 = 0;
    pbVar20 = apbStack_6a0[0xc0];
    pbVar9 = apbStack_6a0[0xc0];
    do {
      if (pbVar9 == pbVar2) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar9;
      pbVar20 = pbVar20 + 1;
      uVar14 = uVar18 & 0x3f;
      uVar18 = uVar18 + 7;
      uVar10 = ((ulong)bVar3 & 0x7f) << uVar14 | uVar10;
      pbVar9 = pbVar9 + 1;
    } while ((char)bVar3 < '\0');
    apbStack_6a0[0xc0] = pbVar20;
    if (0x5f < uVar13) {
      __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
      goto LAB_0086f5fc;
    }
    iVar12 = *(int *)((long)param_3 + 0x2c);
    uVar8 = (uint)(-1L << (uVar18 & 0x3f));
    if (0x38 < (int)uVar18 - 7U || bVar3 < 0x40) {
      uVar8 = 0;
    }
    *param_6 = (int)uVar13;
    param_6[1] = iVar12 * ((uint)uVar10 | uVar8);
    break;
  case 0x13:
    uVar18 = 0;
    uVar13 = 0;
    pbVar20 = pbVar9;
    do {
      if (pbVar20 == pbVar2) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression")
        ;
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar3 = *pbVar20;
      pbVar9 = pbVar9 + 1;
      uVar10 = uVar18 & 0x3f;
      uVar18 = uVar18 + 7;
      uVar13 = ((ulong)bVar3 & 0x7f) << uVar10 | uVar13;
      pbVar20 = pbVar20 + 1;
    } while ((char)bVar3 < '\0');
    apbStack_6a0[0xc0] = pbVar9;
    uVar8 = (uint)(-1L << (uVar18 & 0x3f));
    if (0x38 < (int)uVar18 - 7U || bVar3 < 0x40) {
      uVar8 = 0;
    }
    param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar13 | uVar8);
    pbVar20 = pbVar9;
    break;
  case 0x14:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (0x5f < uVar18) {
      fprintf((FILE *)0x997900,
              "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n",
              uVar18);
      goto LAB_0086f62c;
    }
    lVar7 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    iVar12 = *(int *)((long)param_3 + 0x2c);
    if (*(char *)(param_6 + uVar18 * 4 + 7) == '\0') {
      pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
      *(char *)(param_6 + uVar18 * 4 + 7) = '\x01';
      apbStack_6a0[uVar18 * 2 + 1] = *(byte **)(param_6 + uVar18 * 4 + 8);
      apbStack_6a0[uVar18 * 2] = pbVar20;
    }
    param_6[uVar18 * 4 + 6] = 4;
    *(long *)(param_6 + uVar18 * 4 + 8) = lVar7 * iVar12;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0x15:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (uVar18 < 0x60) {
      uVar13 = 0;
      uVar10 = 0;
      pbVar20 = apbStack_6a0[0xc0];
      pbVar9 = apbStack_6a0[0xc0];
      do {
        if (pbVar9 == pbVar2) {
          fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                  "truncated sleb128 expression");
          fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        bVar3 = *pbVar9;
        pbVar20 = pbVar20 + 1;
        uVar14 = uVar13 & 0x3f;
        uVar13 = uVar13 + 7;
        uVar10 = ((ulong)bVar3 & 0x7f) << uVar14 | uVar10;
        pbVar9 = pbVar9 + 1;
      } while ((char)bVar3 < '\0');
      puVar11 = param_6 + uVar18 * 4;
      uVar14 = -1L << (uVar13 & 0x3f);
      iVar12 = *(int *)((long)param_3 + 0x2c);
      if (0x38 < (int)uVar13 - 7U || bVar3 < 0x40) {
        uVar14 = 0;
      }
      apbStack_6a0[0xc0] = pbVar20;
      if (*(char *)(puVar11 + 7) == '\0') {
        pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
        pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
        *(char *)(puVar11 + 7) = '\x01';
        apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
        apbStack_6a0[uVar18 * 2] = pbVar20;
      }
      uVar10 = uVar10 | uVar14;
      uVar6 = 4;
      goto LAB_0086f334;
    }
    __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
    __size = 0x44;
    goto LAB_0086f624;
  case 0x16:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (uVar18 < 0x60) {
      puVar11 = param_6 + uVar18 * 4;
      if (*(char *)(puVar11 + 7) == '\0') {
        pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
        pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
        *(char *)(puVar11 + 7) = '\x01';
        apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
        apbStack_6a0[uVar18 * 2] = pbVar20;
      }
      uVar6 = 7;
      goto LAB_0086f3a0;
    }
    __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
    __size = 0x45;
    goto LAB_0086f624;
  default:
    bVar1 = bVar3 & 0xc0;
    uVar18 = (ulong)bVar3 & 0x3f;
    if (bVar1 == 0x40) {
      uVar16 = uVar16 + (uint)((int)param_3[5] * (int)uVar18);
      pbVar20 = pbVar9;
    }
    else {
      if (bVar1 == 0xc0) {
        cVar4 = *(char *)(param_6 + uVar18 * 4 + 7);
        goto joined_r0x0086f454;
      }
      if (bVar1 != 0x80) {
        return 0;
      }
      local_6dc = param_5;
      lVar7 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
      iVar12 = *(int *)((long)param_3 + 0x2c);
      if (*(char *)(param_6 + uVar18 * 4 + 7) == '\0') {
        pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
        apbStack_6a0[uVar18 * 2 + 1] = *(byte **)(param_6 + uVar18 * 4 + 8);
        apbStack_6a0[uVar18 * 2] = pbVar20;
        *(char *)(param_6 + uVar18 * 4 + 7) = '\x01';
      }
      param_6[uVar18 * 4 + 6] = 2;
      *(long *)(param_6 + uVar18 * 4 + 8) = lVar7 * iVar12;
      param_5 = local_6dc;
      pbVar20 = apbStack_6a0[0xc0];
    }
    break;
  case 0x2d:
    if (param_5 != 4) goto code_r0x0086f474;
    if (*(char *)(param_6 + 0x8f) == '\0') {
      pbVar9 = (byte *)puStack_6d0[1];
      pbVar20 = (byte *)*puStack_6d0;
      *(undefined1 *)(param_6 + 0x8f) = 1;
      local_6d8[1] = pbVar9;
      *local_6d8 = pbVar20;
    }
    *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0x2e:
    uVar6 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    param_6[4] = uVar6;
    pbVar20 = apbStack_6a0[0xc0];
    break;
  case 0x2f:
    uVar18 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
    if (uVar18 < 0x60) {
      lVar7 = FUN_0086fe04(apbStack_6a0 + 0xc0,pbVar2);
      puVar11 = param_6 + uVar18 * 4;
      iVar12 = *(int *)((long)param_3 + 0x2c);
      if (*(char *)(puVar11 + 7) == '\0') {
        pbVar9 = *(byte **)(param_6 + uVar18 * 4 + 8);
        pbVar20 = *(byte **)(param_6 + uVar18 * 4 + 6);
        *(char *)(puVar11 + 7) = '\x01';
        apbStack_6a0[uVar18 * 2 + 1] = pbVar9;
        apbStack_6a0[uVar18 * 2] = pbVar20;
      }
      lVar7 = -(lVar7 * iVar12);
      goto LAB_0086efc4;
    }
    __ptr = "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
    __size = 0x53;
LAB_0086f624:
    fwrite(__ptr,__size,1,(FILE *)0x997900);
LAB_0086f62c:
    fflush((FILE *)0x997900);
    return 0;
  }
joined_r0x0086ef5c:
  if ((pbVar2 <= pbVar20) || (uVar15 <= uVar16)) goto LAB_0086eb70;
  goto LAB_0086eba0;
code_r0x0086f474:
  pbVar20 = apbStack_6a0[0xc0];
  goto joined_r0x0086ef5c;
}


/* ELF VA 0x0076f734 | FUN_0086f734 */

long FUN_0086f734(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x1e) {
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
LAB_0086f774:
        return *(long *)(param_3 + 0xf8) + (long)(int)param_2[1];
      }
      if (uVar1 == 0xffffffff) goto LAB_0086f7b8;
    }
    else {
      if (uVar1 == 0) {
        lVar2 = FUN_0086ffcc(*(undefined8 *)(param_2 + 2),param_1,param_3,0);
        return lVar2;
      }
      if (uVar1 == 0x1d) {
        return *(long *)(param_3 + 0xe8) + (long)(int)param_2[1];
      }
    }
  }
  else if ((int)uVar1 < 0x20) {
    if (uVar1 == 0x1e) {
      return *(long *)(param_3 + 0xf0) + (long)(int)param_2[1];
    }
    if (uVar1 == 0x1f) goto LAB_0086f774;
  }
  else {
    if (uVar1 == 0x22) {
      return *(long *)(param_3 + 0x108) + (long)(int)param_2[1];
    }
    if (uVar1 == 0x20) {
LAB_0086f7b8:
      return *(long *)(param_3 + 0x100) + (long)(int)param_2[1];
    }
  }
  if (0x1c < uVar1) {
    fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
    fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return *(long *)(param_3 + (ulong)uVar1 * 8) + (long)(int)param_2[1];
}


/* ELF VA 0x0076f868 | FUN_0086f868 */

undefined8 FUN_0086f868(undefined8 param_1,long param_2,long param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  iVar1 = *param_4;
  if (iVar1 < 5) {
    if (iVar1 == 1) {
      return 0;
    }
    if ((iVar1 == 2) || (iVar1 == 3)) {
      return *(undefined8 *)(*(long *)(param_4 + 2) + param_3);
    }
  }
  else {
    if (iVar1 == 5) {
      uVar4 = (uint)*(ulong *)(param_4 + 2);
      if ((int)uVar4 < 0x1e) {
        if (uVar4 == 0xfffffffe) {
LAB_0086f9a4:
          return *(undefined8 *)(param_2 + 0xf8);
        }
        if (uVar4 == 0xffffffff) goto LAB_0086f98c;
        if (uVar4 == 0x1d) {
          return *(undefined8 *)(param_2 + 0xe8);
        }
      }
      else if ((int)uVar4 < 0x20) {
        if (uVar4 == 0x1e) {
          return *(undefined8 *)(param_2 + 0xf0);
        }
        if (uVar4 == 0x1f) goto LAB_0086f9a4;
      }
      else {
        if (uVar4 == 0x22) {
          return *(undefined8 *)(param_2 + 0x108);
        }
        if (uVar4 == 0x20) {
LAB_0086f98c:
          return *(undefined8 *)(param_2 + 0x100);
        }
      }
      if (0x1c < uVar4) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      return *(undefined8 *)(param_2 + (*(ulong *)(param_4 + 2) & 0xffffffff) * 8);
    }
    if (iVar1 == 6) {
      puVar3 = (undefined8 *)FUN_0086ffcc(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
      return *puVar3;
    }
    if (iVar1 == 7) {
      uVar2 = FUN_0086ffcc(*(undefined8 *)(param_4 + 2),param_1,param_2,param_3);
      return uVar2;
    }
  }
  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSavedRegister",
          "unsupported restore location for register");
  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x0076fa78 | FUN_0086fa78 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0086fa78(undefined8 param_1,long *param_2,ulong *param_3,uint param_4,long param_5)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  uVar1 = param_4 & 0xf;
  puVar9 = (ulong *)*param_2;
  if (uVar1 < 4) {
    if (uVar1 < 2) {
      if ((param_4 & 0xf) == 0) goto LAB_0086fbc4;
      if (uVar1 != 1) {
LAB_0086fdd0:
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined8 *)FUN_0086fe04(param_2,param_3);
    }
    else if (uVar1 == 2) {
      puVar3 = (undefined8 *)(ulong)(ushort)*puVar9;
      *param_2 = (long)puVar9 + 2;
    }
    else {
      if (uVar1 != 3) goto LAB_0086fdd0;
      puVar3 = (undefined8 *)(ulong)(uint)*puVar9;
      *param_2 = (long)((long)puVar9 + 4);
    }
  }
  else if (uVar1 < 10) {
    if (uVar1 == 4) {
LAB_0086fbc4:
      puVar3 = (undefined8 *)*puVar9;
      *param_2 = (long)(puVar9 + 1);
    }
    else {
      if (uVar1 != 9) goto LAB_0086fdd0;
      uVar6 = 0;
      uVar4 = 0;
      puVar5 = puVar9;
      puVar8 = puVar9;
      do {
        if (puVar8 == param_3) {
          fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                  "truncated sleb128 expression");
          fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        bVar2 = (byte)*puVar8;
        puVar5 = (ulong *)((long)puVar5 + 1);
        uVar7 = uVar6 & 0x3f;
        uVar6 = uVar6 + 7;
        uVar4 = ((ulong)bVar2 & 0x7f) << uVar7 | uVar4;
        puVar8 = (ulong *)((long)puVar8 + 1);
      } while ((char)bVar2 < '\0');
      *param_2 = (long)puVar5;
      uVar7 = -1L << (uVar6 & 0x3f);
      if (0x38 < (int)uVar6 - 7U || bVar2 < 0x40) {
        uVar7 = 0;
      }
      puVar3 = (undefined8 *)(uVar4 | uVar7);
    }
  }
  else if (uVar1 == 10) {
    puVar3 = (undefined8 *)(long)(short)*puVar9;
    *param_2 = (long)puVar9 + 2;
  }
  else {
    if (uVar1 != 0xb) {
      if (uVar1 != 0xc) goto LAB_0086fdd0;
      goto LAB_0086fbc4;
    }
    puVar3 = (undefined8 *)(long)(int)(uint)*puVar9;
    *param_2 = (long)((long)puVar9 + 4);
  }
  uVar1 = (param_4 & 0xff) >> 4 & 7;
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      if (uVar1 != 1) goto LAB_0086fd9c;
      puVar3 = (undefined8 *)((long)puVar3 + (long)puVar9);
    }
LAB_0086fc50:
    if ((param_4 >> 7 & 1) != 0) {
      return (undefined8 *)*puVar3;
    }
    return puVar3;
  }
  if (uVar1 < 4) {
    if (uVar1 == 3) {
      if (param_5 == 0) {
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP",
                "DW_EH_PE_datarel is invalid with a datarelBase of 0");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined8 *)((long)puVar3 + param_5);
      goto LAB_0086fc50;
    }
    if (uVar1 == 2) {
      fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_textrel pointer encoding not supported");
      fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    if (uVar1 == 4) {
      fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_funcrel pointer encoding not supported");
      fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar1 == 5) {
      fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_aligned pointer encoding not supported");
      fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_0086fd9c:
  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x0076fe04 | FUN_0086fe04 */

ulong FUN_0086fe04(long *param_1,byte *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != param_2) {
    pbVar4 = pbVar3 + 1;
    uVar2 = (ulong)*pbVar3 & 0x7f;
    if (-1 < (char)*pbVar3) {
LAB_0086fe34:
      *param_1 = (long)pbVar4;
      return uVar2;
    }
    if (pbVar4 != param_2) {
      uVar2 = uVar2 | (ulong)((int)(char)pbVar3[1] & 0x7f) << 7;
      pbVar4 = pbVar3 + 2;
      if (-1 < (char)pbVar3[1]) goto LAB_0086fe34;
      if (pbVar4 != param_2) {
        uVar2 = uVar2 | (ulong)((int)(char)pbVar3[2] & 0x7f) << 0xe;
        pbVar4 = pbVar3 + 3;
        if (-1 < (char)pbVar3[2]) goto LAB_0086fe34;
        if (pbVar4 != param_2) {
          uVar2 = uVar2 | (ulong)((int)(char)pbVar3[3] & 0x7f) << 0x15;
          pbVar4 = pbVar3 + 4;
          if (-1 < (char)pbVar3[3]) goto LAB_0086fe34;
          if (pbVar4 != param_2) {
            uVar2 = uVar2 | (ulong)((int)(char)pbVar3[4] & 0x7f) << 0x1c;
            pbVar4 = pbVar3 + 5;
            if (-1 < (char)pbVar3[4]) goto LAB_0086fe34;
            if (pbVar4 != param_2) {
              uVar2 = uVar2 | (ulong)((int)(char)pbVar3[5] & 0x7f) << 0x23;
              pbVar4 = pbVar3 + 6;
              if (-1 < (char)pbVar3[5]) goto LAB_0086fe34;
              if (pbVar4 != param_2) {
                uVar2 = uVar2 | (ulong)((int)(char)pbVar3[6] & 0x7f) << 0x2a;
                pbVar4 = pbVar3 + 7;
                if (-1 < (char)pbVar3[6]) goto LAB_0086fe34;
                if (pbVar4 != param_2) {
                  uVar2 = uVar2 | (ulong)((int)(char)pbVar3[7] & 0x7f) << 0x31;
                  pbVar4 = pbVar3 + 8;
                  if (-1 < (char)pbVar3[7]) goto LAB_0086fe34;
                  if (pbVar4 != param_2) {
                    uVar2 = uVar2 | (ulong)((int)(char)pbVar3[8] & 0x7f) << 0x38;
                    pbVar4 = pbVar3 + 9;
                    if (-1 < (char)pbVar3[8]) goto LAB_0086fe34;
                    if (pbVar4 != param_2) {
                      bVar1 = *pbVar4;
                      if ((bVar1 & 0x7e) == 0) {
                        if (-1 < (char)bVar1) {
                          *param_1 = (long)(pbVar3 + 10);
                          return uVar2 | (ulong)bVar1 << 0x3f;
                        }
                        if (pbVar3 + 10 == param_2) goto LAB_0086ff64;
                      }
                      fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getULEB128",
                              "malformed uleb128 expression");
                      fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
                      abort();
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
LAB_0086ff64:
  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x0076ffcc | FUN_0086ffcc */

ulong FUN_0086ffcc(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong *puVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong *puVar18;
  undefined1 auVar19 [16];
  ulong local_380 [99];
  byte *local_68;
  
  local_68 = param_1;
  lVar10 = FUN_0086fe04(&local_68,param_1 + 0x14);
  local_380[0] = param_4;
  pbVar6 = local_68 + lVar10;
  if (local_68 < pbVar6) {
    puVar1 = (ulong *)(param_3 + 0xf0);
    puVar2 = (ulong *)(param_3 + 0xe8);
    puVar3 = (ulong *)(param_3 + 0x108);
    puVar4 = (ulong *)(param_3 + 0xf8);
    puVar18 = local_380;
    puVar5 = (ulong *)(param_3 + 0x100);
    pbVar17 = local_68;
    do {
      pbVar12 = pbVar17 + 1;
      local_68 = pbVar12;
      bVar8 = *pbVar17;
      uVar9 = (uint)bVar8;
      if (0x91 < uVar9 - 3) {
LAB_00870848:
                    /* try { // try from 00870848 to 0097086b has its CatchHandler @ 00870950 */
                    /* try { // try from 0087086c to 009708df has its CatchHandler @ 008707a8 */
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","evaluateExpression",
                "DWARF opcode not implemented");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar14 = (uint)bVar8;
      puVar13 = puVar4;
      switch(uVar9) {
      case 3:
      case 0xe:
      case 0xf:
        uVar15 = *(ulong *)(pbVar17 + 1);
        local_68 = pbVar17 + 9;
        goto LAB_008704b4;
      case 4:
      case 5:
      case 7:
        goto LAB_00870848;
      case 6:
        puVar13 = (ulong *)*puVar18;
LAB_00870444:
        *puVar18 = *puVar13;
        goto LAB_00870050;
      case 8:
        uVar15 = (ulong)pbVar17[1];
        goto LAB_00870418;
      case 9:
        uVar15 = (ulong)(char)pbVar17[1];
LAB_00870418:
        local_68 = pbVar17 + 2;
        goto LAB_008704b4;
      case 10:
        uVar15 = (ulong)*(ushort *)(pbVar17 + 1);
        local_68 = pbVar17 + 3;
        goto LAB_008704b4;
      case 0xb:
        uVar15 = (ulong)*(short *)(pbVar17 + 1);
        local_68 = pbVar17 + 3;
        goto LAB_008704b4;
      case 0xc:
        uVar15 = (ulong)*(uint *)(pbVar17 + 1);
        local_68 = pbVar17 + 5;
        goto LAB_008704b4;
      case 0xd:
        uVar15 = (ulong)*(int *)(pbVar17 + 1);
        local_68 = pbVar17 + 5;
        goto LAB_008704b4;
      case 0x10:
        uVar15 = FUN_0086fe04(&local_68,pbVar6);
        puVar18 = puVar18 + 1;
        *puVar18 = uVar15;
        goto LAB_00870050;
      case 0x11:
        uVar15 = 0;
        uVar11 = 0;
        pbVar17 = pbVar12;
        do {
          if (pbVar17 == pbVar6) {
            fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar17;
          pbVar12 = pbVar12 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar11 = ((ulong)bVar8 & 0x7f) << uVar16 | uVar11;
          pbVar17 = pbVar17 + 1;
        } while ((char)bVar8 < '\0');
        local_68 = pbVar12;
        uVar16 = -1L << (uVar15 & 0x3f);
        if (0x38 < (int)uVar15 - 7U || bVar8 < 0x40) {
          uVar16 = 0;
        }
        puVar18 = puVar18 + 1;
        *puVar18 = uVar11 | uVar16;
        goto LAB_00870050;
      case 0x12:
        uVar15 = *puVar18;
        goto LAB_0087004c;
      case 0x13:
        puVar18 = puVar18 + -1;
        goto LAB_00870050;
      case 0x14:
        uVar15 = puVar18[-1];
        goto LAB_0087004c;
      case 0x15:
        local_68 = pbVar17 + 2;
        uVar15 = puVar18[-(ulong)pbVar17[1]];
LAB_008704b4:
LAB_0087004c:
        puVar18[1] = uVar15;
        puVar18 = puVar18 + 1;
        goto LAB_00870050;
      case 0x16:
        auVar19 = NEON_ext(*(undefined1 (*) [16])(puVar18 + -1),*(undefined1 (*) [16])(puVar18 + -1)
                           ,8,1);
        *puVar18 = auVar19._8_8_;
        puVar18[-1] = auVar19._0_8_;
        goto LAB_00870050;
      case 0x17:
        uVar15 = *puVar18;
        *puVar18 = SUB168(*(undefined1 (*) [16])(puVar18 + -2),8);
        puVar18[-1] = SUB168(*(undefined1 (*) [16])(puVar18 + -2),0);
        puVar18[-2] = uVar15;
        goto LAB_00870050;
      case 0x18:
        puVar13 = (ulong *)*puVar18;
        puVar18 = puVar18 + -1;
        *puVar18 = *puVar13;
        goto LAB_00870050;
      case 0x19:
        uVar15 = *puVar18;
        if ((long)uVar15 < 0) goto LAB_008705ec;
        goto LAB_00870050;
      case 0x1a:
        uVar15 = puVar18[-1] & *puVar18;
        break;
      case 0x1b:
        uVar15 = 0;
        if (*puVar18 != 0) {
          uVar15 = (long)puVar18[-1] / (long)*puVar18;
        }
        break;
      case 0x1c:
        uVar15 = puVar18[-1] - *puVar18;
        break;
      case 0x1d:
        uVar15 = *puVar18;
        lVar10 = 0;
        if (uVar15 != 0) {
          lVar10 = (long)puVar18[-1] / (long)uVar15;
        }
        uVar15 = puVar18[-1] - lVar10 * uVar15;
        break;
      case 0x1e:
                    /* try { // try from 008705a4 to 009706db has its CatchHandler @ 008705a4
                       catch() { ... } // from try @ 008705a4 with catch @ 008705a4
                       catch() { ... } // from try @ 008706e4 with catch @ 008705a4 */
        uVar15 = puVar18[-1] * *puVar18;
        break;
      case 0x1f:
        uVar15 = *puVar18;
LAB_008705ec:
        *puVar18 = -uVar15;
        goto LAB_00870050;
      case 0x20:
        *puVar18 = ~*puVar18;
        goto LAB_00870050;
      case 0x21:
        uVar15 = puVar18[-1] | *puVar18;
        break;
      case 0x22:
        uVar15 = puVar18[-1] + *puVar18;
        break;
      case 0x23:
        lVar10 = FUN_0086fe04(&local_68,pbVar6);
        *puVar18 = *puVar18 + lVar10;
        goto LAB_00870050;
      case 0x24:
        uVar15 = puVar18[-1] << (*puVar18 & 0x3f);
        break;
      case 0x25:
        uVar15 = puVar18[-1] >> (*puVar18 & 0x3f);
        break;
      case 0x26:
        uVar15 = (long)puVar18[-1] >> (*puVar18 & 0x3f);
        break;
      case 0x27:
        uVar15 = puVar18[-1] ^ *puVar18;
        break;
      case 0x28:
        puVar13 = puVar18 + -1;
        uVar15 = *puVar18;
        local_68 = pbVar17 + 3;
        puVar18 = puVar13;
        if (uVar15 != 0) {
          local_68 = pbVar17 + 3 + *(short *)(pbVar17 + 1);
        }
        goto LAB_00870050;
      case 0x29:
        uVar15 = (ulong)(puVar18[-1] == *puVar18);
        break;
      case 0x2a:
        uVar15 = (ulong)(*puVar18 <= puVar18[-1]);
        break;
      case 0x2b:
        uVar15 = (ulong)(*puVar18 < puVar18[-1]);
        break;
      case 0x2c:
        uVar15 = (ulong)(puVar18[-1] <= *puVar18);
        break;
      case 0x2d:
        uVar15 = (ulong)(puVar18[-1] < *puVar18);
        break;
      case 0x2e:
        uVar15 = (ulong)(puVar18[-1] != *puVar18);
        break;
      case 0x2f:
        local_68 = pbVar17 + (long)*(short *)(pbVar17 + 1) + 3;
        goto LAB_00870050;
      default:
        uVar15 = (ulong)(uVar14 - 0x30);
        goto LAB_0087004c;
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
        if (((uVar14 != 0x6f) && (puVar13 = puVar1, bVar8 != 0x6e)) &&
           (puVar13 = puVar2, bVar8 != 0x6d)) {
          puVar13 = (ulong *)(param_3 + (ulong)(uVar14 - 0x50) * 8);
        }
        goto LAB_00870048;
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
        uVar15 = 0;
        uVar11 = 0;
        pbVar17 = pbVar12;
        do {
          if (pbVar17 == pbVar6) {
                    /* catch() { ... } // from try @ 008706dc with catch @ 00870780 */
            fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar17;
          pbVar12 = pbVar12 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar11 = ((ulong)bVar7 & 0x7f) << uVar16 | uVar11;
          pbVar17 = pbVar17 + 1;
        } while ((char)bVar7 < '\0');
        local_68 = pbVar12;
        uVar16 = -1L << (uVar15 & 0x3f);
        if (0x38 < (int)uVar15 - 7U || bVar7 < 0x40) {
          uVar16 = 0;
        }
        if (bVar8 < 0x8e) {
          if (((bVar8 != 0x6e) && (puVar13 = puVar5, bVar8 != 0x6f)) &&
             (puVar13 = puVar2, bVar8 != 0x8d)) goto LAB_00870188;
        }
        else if (bVar8 < 0x90) {
          puVar13 = puVar1;
          if ((bVar8 != 0x8e) && (puVar13 = puVar4, uVar14 != 0x8f)) {
LAB_00870188:
            if (0x1c < uVar9 - 0x70) {
              fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister",
                      "unsupported arm64 register");
              fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar13 = (ulong *)(param_3 + (ulong)(uVar9 - 0x70) * 8);
          }
        }
        else {
          puVar13 = puVar5;
          if ((bVar8 != 0x90) && (puVar13 = puVar3, bVar8 != 0x92)) goto LAB_00870188;
        }
        uVar15 = *puVar13 + (uVar11 | uVar16);
        goto LAB_0087004c;
      case 0x90:
        uVar9 = FUN_0086fe04(&local_68,pbVar6);
        if ((int)uVar9 < 0x1e) {
          if (((uVar9 != 0xfffffffe) && (puVar13 = puVar5, uVar9 != 0xffffffff)) &&
             (puVar13 = puVar2, uVar9 != 0x1d)) goto LAB_008706ec;
        }
        else if ((int)uVar9 < 0x20) {
          puVar13 = puVar1;
          if ((uVar9 != 0x1e) && (puVar13 = puVar4, uVar9 != 0x1f)) {
LAB_008706ec:
            if (0x1c < uVar9) {
                    /* catch() { ... } // from try @ 008708f8 with catch @ 00870968 */
              fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister",
                      "unsupported arm64 register");
              fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar13 = (ulong *)(param_3 + (ulong)uVar9 * 8);
          }
        }
        else {
          puVar13 = puVar5;
                    /* try { // try from 008706dc to 009706e3 has its CatchHandler @ 00870780 */
                    /* try { // try from 008706e4 to 009707a7 has its CatchHandler @ 008705a4 */
          if ((uVar9 != 0x20) && (puVar13 = puVar3, uVar9 != 0x22)) goto LAB_008706ec;
        }
LAB_00870048:
        uVar15 = *puVar13;
        goto LAB_0087004c;
      case 0x91:
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_fbreg not implemented");
                    /* try { // try from 008708e0 to 009708f3 has its CatchHandler @ 0087098c */
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x92:
        uVar9 = FUN_0086fe04(&local_68,pbVar6);
        uVar15 = 0;
        uVar11 = 0;
        pbVar17 = local_68;
        pbVar12 = local_68;
        do {
          if (pbVar12 == pbVar6) {
                    /* try { // try from 008707a8 to 00970847 has its CatchHandler @ 008707a8
                       catch() { ... } // from try @ 008707a8 with catch @ 008707a8
                       catch() { ... } // from try @ 0087086c with catch @ 008707a8
                       catch() { ... } // from try @ 00870938 with catch @ 008707a8 */
            fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getSLEB128",
                    "truncated sleb128 expression");
            fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar12;
          pbVar17 = pbVar17 + 1;
          uVar16 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar11 = ((ulong)bVar8 & 0x7f) << uVar16 | uVar11;
          pbVar12 = pbVar12 + 1;
        } while ((char)bVar8 < '\0');
        local_68 = pbVar17;
        uVar16 = -1L << (uVar15 & 0x3f);
        if (0x38 < (int)uVar15 - 7U || bVar8 < 0x40) {
          uVar16 = 0;
        }
        if ((int)uVar9 < 0x1e) {
          if (((uVar9 != 0xfffffffe) && (puVar13 = puVar5, uVar9 != 0xffffffff)) &&
             (puVar13 = puVar2, uVar9 != 0x1d)) goto LAB_00870714;
        }
        else if ((int)uVar9 < 0x20) {
          puVar13 = puVar1;
          if ((uVar9 != 0x1e) && (puVar13 = puVar4, uVar9 != 0x1f)) {
LAB_00870714:
            if (0x1c < uVar9) {
                    /* try { // try from 00870938 to 009709b3 has its CatchHandler @ 008707a8 */
              fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getRegister",
                      "unsupported arm64 register");
              fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00870848 with catch @ 00870950 */
              abort();
            }
            puVar13 = (ulong *)(param_3 + (ulong)uVar9 * 8);
          }
        }
        else {
          puVar13 = puVar5;
          if ((uVar9 != 0x20) && (puVar13 = puVar3, uVar9 != 0x22)) goto LAB_00870714;
        }
        uVar15 = *puVar13 + (uVar11 | uVar16);
        goto LAB_0087004c;
      case 0x93:
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","evaluateExpression",
                "DW_OP_piece not implemented");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        local_68 = pbVar17 + 2;
        puVar13 = (ulong *)*puVar18;
        bVar8 = pbVar17[1];
        if (bVar8 < 4) {
          if (bVar8 == 1) {
            *puVar18 = (ulong)(byte)*puVar13;
          }
          else {
            if (bVar8 != 2) {
LAB_008708ec:
                    /* try { // try from 008708f8 to 00970937 has its CatchHandler @ 00870968 */
              fprintf((FILE *)0x997900,"libunwind: %s - %s\n","evaluateExpression",
                      "DW_OP_deref_size with bad size");
              fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            *puVar18 = (ulong)(ushort)*puVar13;
          }
        }
        else {
          if (bVar8 != 4) {
            if (bVar8 != 8) goto LAB_008708ec;
            goto LAB_00870444;
          }
          *puVar18 = (ulong)(uint)*puVar13;
        }
        goto LAB_00870050;
      }
      puVar18[-1] = uVar15;
      puVar18 = puVar18 + -1;
LAB_00870050:
      pbVar17 = local_68;
    } while (local_68 < pbVar6);
    param_4 = *puVar18;
  }
  return param_4;
}


/* ELF VA 0x00770988 | FUN_00870988 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00870988(long param_1,ulong param_2,long *param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  ulong uVar3;
  long *__dest;
  long *plVar4;
  size_t __n;
  long lVar5;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  long local_6b0;
  undefined4 uStack_6a8;
  long local_698;
  long local_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  uint local_670;
  
                    /* catch() { ... } // from try @ 008708e0 with catch @ 0087098c */
                    /* try { // try from 008709b4 to 00970a53 has its CatchHandler @ 008709b4
                       catch() { ... } // from try @ 008709b4 with catch @ 008709b4
                       catch() { ... } // from try @ 00870a78 with catch @ 008709b4
                       catch() { ... } // from try @ 00870b44 with catch @ 008709b4 */
  if (((param_4 == 0) ||
      (uVar3 = FUN_00870eb0(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],
                            param_3[2] + (ulong)param_4,&local_6b0,auStack_6e8), (uVar3 & 1) == 0))
     && ((param_3[4] == 0 ||
         (uVar3 = FUN_00871078(*(undefined8 *)(param_1 + 8),param_2,param_3[4],(int)param_3[5],
                               &local_6b0,auStack_6e8), (uVar3 & 1) == 0)))) {
    lVar5 = *param_3;
    pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_00995fcc);
    if (_DAT_0093d5f0 < PTR_DAT_0093d5f8) {
      plVar4 = _DAT_0093d5f0;
      if (lVar5 == -1) {
        do {
                    /* try { // try from 00870a78 to 00970aeb has its CatchHandler @ 008709b4 */
          if (((ulong)plVar4[1] <= param_2) && (param_2 < (ulong)plVar4[2])) goto LAB_00870a90;
          plVar4 = plVar4 + 4;
        } while (plVar4 < PTR_DAT_0093d5f8);
      }
      else {
        do {
                    /* try { // try from 00870a54 to 00970a77 has its CatchHandler @ 00870b5c */
          if (((*plVar4 == lVar5) && ((ulong)plVar4[1] <= param_2)) && (param_2 < (ulong)plVar4[2]))
          goto LAB_00870a90;
          plVar4 = plVar4 + 4;
        } while (plVar4 < PTR_DAT_0093d5f8);
      }
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00995fcc);
    goto LAB_00870ad8;
  }
LAB_00870af8:
  bVar2 = 1;
LAB_00870afc:
  lVar5 = *param_3;
                    /* try { // try from 00870b04 to 00970b43 has its CatchHandler @ 00870b74 */
  memset(auStack_680,0,0x618);
  uVar3 = FUN_0086eaec(*(undefined8 *)(param_1 + 8),&local_6b0,auStack_6e8,param_2,4,auStack_680);
  if ((uVar3 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00870c08 with catch @ 00870c4c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00870bfc with catch @ 00870c50
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00871688 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 008717b4 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 00871830 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 00872d98 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 00874338 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 00875514 with catch @ 00870c54
                       catch(type#1 @ 00000000) { ... } // from try @ 00875b68 with catch @ 00870c54
                        */
    return 0;
  }
                    /* try { // try from 00870b44 to 00970bbf has its CatchHandler @ 008709b4 */
  *(undefined8 *)(param_1 + 0x230) = uStack_688;
  *(long *)(param_1 + 0x228) = local_690;
  *(undefined8 *)(param_1 + 0x238) = local_6c8;
  bVar1 = (bool)(bVar2 ^ 1);
  *(ulong *)(param_1 + 0x240) = (ulong)local_670;
                    /* catch() { ... } // from try @ 00870a54 with catch @ 00870b5c */
  *(undefined4 *)(param_1 + 0x250) = 0x3000000;
  *(long *)(param_1 + 0x220) = local_698;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x254) = uStack_6a8;
                    /* catch() { ... } // from try @ 00870b04 with catch @ 00870b74 */
  if (param_4 != 0) {
    bVar1 = true;
  }
  *(long *)(param_1 + 600) = local_6b0;
  *(long *)(param_1 + 0x260) = lVar5;
  if (!bVar1) {
    if (param_3[4] == 0) {
      lVar5 = *param_3;
                    /* catch() { ... } // from try @ 00870aec with catch @ 00870b98 */
      pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00995fcc);
      plVar4 = _DAT_0093d5f0;
      if (DAT_0093d600 <= PTR_DAT_0093d5f8) {
        __n = (long)DAT_0093d600 - (long)_DAT_0093d5f0;
        __dest = malloc(__n * 4);
        memcpy(__dest,plVar4,__n);
        if (plVar4 != &DAT_00996008) {
          free(plVar4);
        }
        DAT_0093d600 = __dest + ((long)__n >> 3) * 4;
                    /* try { // try from 00870bfc to 00970c03 has its CatchHandler @ 00870c50 */
        PTR_DAT_0093d5f8 = (undefined *)((long)__dest + __n);
        _DAT_0093d5f0 = __dest;
      }
                    /* try { // try from 00870c08 to 00970c0f has its CatchHandler @ 00870c4c */
      *(long *)PTR_DAT_0093d5f8 = lVar5;
      *(long *)((long)PTR_DAT_0093d5f8 + 8) = local_698;
      *(long *)((long)PTR_DAT_0093d5f8 + 0x18) = local_6b0;
      *(long *)((long)PTR_DAT_0093d5f8 + 0x10) = local_690;
      PTR_DAT_0093d5f8 = (undefined *)((long)PTR_DAT_0093d5f8 + 0x20);
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00995fcc);
      return 1;
    }
    return 1;
  }
  return 1;
LAB_00870a90:
  lVar5 = plVar4[3];
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00995fcc);
  if ((lVar5 != 0) &&
     (uVar3 = FUN_00870eb0(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],lVar5,
                           &local_6b0,auStack_6e8), (uVar3 & 1) != 0)) {
    bVar2 = 0;
    goto LAB_00870afc;
  }
LAB_00870ad8:
                    /* try { // try from 00870aec to 00970aff has its CatchHandler @ 00870b98 */
  uVar3 = FUN_00870eb0(*(undefined8 *)(param_1 + 8),param_2,param_3[2],param_3[3],0,&local_6b0,
                       auStack_6e8);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  goto LAB_00870af8;
}


/* ELF VA 0x00770c5c | FUN_00870c5c */

undefined8 FUN_00870c5c(ulong *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_70 [4];
  
  uVar12 = (ulong)(ushort)param_1[3];
  if (uVar12 != 0) {
    uVar6 = param_3[2];
    uVar13 = *param_1;
    if (uVar13 <= uVar6) {
      uVar5 = uVar12;
      piVar10 = (int *)param_1[2];
      do {
                    /* try { // try from 00870cf4 to 00970cfb has its CatchHandler @ 0087587c */
                    /* try { // try from 00870cfc to 00970d0b has its CatchHandler @ 00875878 */
        if (((*piVar10 == 1) && (uVar1 = *(long *)(piVar10 + 4) + uVar13, uVar1 <= uVar6)) &&
           (uVar11 = *(ulong *)(piVar10 + 10), uVar6 < uVar11 + uVar1)) {
          puVar7 = (ulong *)param_3[1];
          uVar6 = uVar12 + 0xffffffff;
          *puVar7 = uVar1;
          puVar7[1] = uVar11;
          do {
            if (*(int *)(param_1[2] + (uVar6 & 0xffffffff) * 0x38) == 0x6474e550) {
              lVar8 = param_1[2] + (uVar6 & 0xffffffff) * 0x38;
              uVar2 = *param_3;
              lVar3 = param_3[1];
              lVar9 = *(long *)(lVar8 + 0x28);
              lVar8 = *(long *)(lVar8 + 0x10) + uVar13;
              *(long *)(lVar3 + 0x20) = lVar8;
              *(long *)(lVar3 + 0x28) = lVar9;
              uVar5 = FUN_00870d90(uVar2,lVar8,lVar9 + lVar8,local_70);
                    /* try { // try from 00870d74 to 00970d7b has its CatchHandler @ 00875864 */
              if ((uVar5 & 1) != 0) {
                    /* try { // try from 00870d7c to 00970d8b has its CatchHandler @ 00875860 */
                lVar8 = param_3[1];
                *(undefined8 *)(lVar8 + 0x10) = local_70[0];
                *(undefined8 *)(lVar8 + 0x18) = 0xffffffffffffffff;
                return 1;
              }
            }
            uVar4 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar4;
            uVar6 = uVar6 - 1;
          } while ((uVar4 & 0xffff) != 0);
          return 0;
        }
        uVar5 = uVar5 - 1;
        piVar10 = piVar10 + 0xe;
      } while (uVar5 != 0);
    }
  }
                    /* try { // try from 00870cac to 00970cb7 has its CatchHandler @ 0087589c */
  return 0;
}


/* ELF VA 0x00770d90 | FUN_00870d90 */

undefined8 FUN_00870d90(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *local_28;
  
                    /* try { // try from 00870d9c to 00970da7 has its CatchHandler @ 00875858 */
                    /* try { // try from 00870da8 to 00970dbf has its CatchHandler @ 00875850 */
  if ((ulong)((long)param_3 - (long)param_2) < 4) {
    if (param_3 == param_2) {
      return 0;
    }
    fprintf((FILE *)0x997900,
            "libunwind: unsupported .eh_frame_hdr at %lx: need at least 4 bytes of data but only got %zd\n"
            ,param_2);
  }
  else {
                    /* try { // try from 00870de4 to 00970df3 has its CatchHandler @ 00875838 */
    if (*param_2 == 1) {
      local_28 = param_2 + 4;
      bVar1 = param_2[2];
      bVar2 = param_2[1];
                    /* try { // try from 00870e10 to 00970e1b has its CatchHandler @ 00875834 */
      *(byte *)(param_4 + 3) = param_2[3];
      uVar3 = FUN_0086fa78(param_1,&local_28,param_3,bVar2,param_2);
      *param_4 = uVar3;
      if (bVar1 == 0xff) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0086fa78(param_1,&local_28,param_3,bVar1,param_2);
      }
      param_4[1] = uVar3;
      param_4[2] = local_28;
                    /* try { // try from 00870ea8 to 00970eb3 has its CatchHandler @ 008757fc */
      return 1;
    }
    fprintf((FILE *)0x997900,"libunwind: unsupported .eh_frame_hdr version: %u at %lx\n",
            (ulong)(uint)*param_2,param_2);
  }
  fflush((FILE *)0x997900);
                    /* try { // try from 00870e78 to 00970e83 has its CatchHandler @ 00875804 */
  return 0;
}


/* ELF VA 0x00770eb0 | FUN_00870eb0 */

undefined8
FUN_00870eb0(undefined8 param_1,ulong param_2,uint *param_3,long param_4,uint *param_5,
            undefined8 *param_6,long param_7)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  uint *local_68;
  
  puVar9 = (uint *)(param_4 + (long)param_3);
  puVar1 = param_3;
  if (param_5 != (uint *)0x0) {
    puVar1 = param_5;
  }
  if (param_4 == -1) {
    puVar9 = (uint *)0xffffffffffffffff;
  }
  while( true ) {
    puVar3 = puVar1;
    if (puVar9 <= puVar3) {
      return 0;
    }
    local_68 = puVar3 + 1;
    uVar8 = (ulong)*puVar3;
                    /* try { // try from 00870f24 to 00970f2f has its CatchHandler @ 008757f0 */
    if (*puVar3 == 0xffffffff) {
      uVar8 = *(ulong *)(puVar3 + 1);
      local_68 = puVar3 + 3;
    }
    if (uVar8 == 0) break;
    puVar1 = (uint *)((long)local_68 + uVar8);
                    /* try { // try from 00870f6c to 00970f77 has its CatchHandler @ 008757e8 */
    if ((((*local_68 != 0) &&
         (puVar7 = (uint *)((long)local_68 - (ulong)*local_68), param_3 <= puVar7)) &&
        (puVar7 < puVar9)) && (lVar4 = FUN_0086dc20(param_1,puVar7,param_7), lVar4 == 0)) {
      local_68 = local_68 + 1;
      uVar8 = FUN_0086fa78(param_1,&local_68,puVar1,*(undefined1 *)(param_7 + 0x18),0);
                    /* try { // try from 00870fa4 to 00970faf has its CatchHandler @ 008757e0 */
      lVar4 = FUN_0086fa78(param_1,&local_68,puVar1,*(byte *)(param_7 + 0x18) & 0xf,0);
      if ((uVar8 < param_2) && (param_2 <= lVar4 + uVar8)) {
        cVar2 = *(char *)(param_7 + 0x31);
        param_6[5] = 0;
        puVar9 = local_68;
        if (cVar2 != '\0') {
                    /* try { // try from 00870fd8 to 00970fe3 has its CatchHandler @ 008757d8 */
          lVar5 = FUN_0086fe04(&local_68,puVar1);
          puVar7 = local_68;
          puVar9 = (uint *)((long)local_68 + lVar5);
                    /* try { // try from 0087100c to 00971017 has its CatchHandler @ 008757d0 */
          if ((*(byte *)(param_7 + 0x19) != 0xff) &&
             (lVar5 = FUN_0086fa78(param_1,&local_68,puVar1,*(byte *)(param_7 + 0x19) & 0xf,0),
             lVar5 != 0)) {
            local_68 = puVar7;
            uVar6 = FUN_0086fa78(param_1,&local_68,puVar1,*(undefined1 *)(param_7 + 0x19),0);
            param_6[5] = uVar6;
          }
        }
        param_6[2] = puVar9;
        param_6[3] = uVar8;
        *param_6 = puVar3;
        param_6[1] = (long)puVar1 - (long)puVar3;
        param_6[4] = lVar4 + uVar8;
        return 1;
                    /* try { // try from 00871074 to 0097107f has its CatchHandler @ 008757cc */
      }
    }
  }
  return 0;
}


/* ELF VA 0x00771078 | FUN_00871078 */

undefined8
FUN_00871078(undefined8 param_1,ulong param_2,long param_3,ulong param_4,long param_5,
            undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long local_88;
  undefined1 auStack_80 [8];
  ulong local_78;
  long local_70;
  undefined1 local_68;
  
  lVar4 = param_3 + (param_4 & 0xffffffff);
                    /* try { // try from 008710b0 to 009710b7 has its CatchHandler @ 008757ac */
                    /* try { // try from 008710b8 to 009710c7 has its CatchHandler @ 008757a8 */
  uVar1 = FUN_00870d90(param_1,param_3,lVar4,auStack_80);
  if (((uVar1 & 1) != 0) && (local_78 != 0)) {
    lVar2 = FUN_008711e0(local_68);
    lVar7 = 0;
    do {
      if (local_78 < 2) {
        lVar8 = lVar7 * lVar2;
        break;
      }
      uVar6 = local_78 >> 1;
      lVar8 = (uVar6 + lVar7) * lVar2;
      local_88 = local_70 + lVar8;
      uVar1 = FUN_0086fa78(param_1,&local_88,lVar4,local_68,param_3);
      uVar5 = local_78 - uVar6;
      local_78 = uVar6;
      if (uVar1 < param_2) {
        local_78 = uVar5;
        lVar7 = uVar6 + lVar7;
      }
                    /* try { // try from 0087112c to 0097113f has its CatchHandler @ 00875794 */
    } while (uVar1 != param_2);
    local_88 = local_70 + lVar8;
    FUN_0086fa78(param_1,&local_88,lVar4,local_68,param_3);
    uVar3 = FUN_0086fa78(param_1,&local_88,lVar4,local_68,param_3);
    lVar4 = FUN_0086da90(param_1,uVar3,param_5,param_6,0);
    if (((lVar4 == 0) && (*(ulong *)(param_5 + 0x18) <= param_2)) &&
       (param_2 < *(ulong *)(param_5 + 0x20))) {
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x007711e0 | FUN_008711e0 */

undefined8 FUN_008711e0(uint param_1)

{
                    /* try { // try from 008711f0 to 009711fb has its CatchHandler @ 008755c0 */
  param_1 = param_1 & 0xf;
  if (param_1 < 9) {
    if (param_1 < 3) {
      if (param_1 == 2) {
        return 4;
      }
                    /* try { // try from 00871260 to 00971267 has its CatchHandler @ 0087558c */
      if (param_1 == 1) {
LAB_008712a8:
                    /* try { // try from 008712b4 to 009712bb has its CatchHandler @ 00875568 */
        fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getTableEntrySize",
                "Can\'t binary search on variable length encoded data.");
        fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      if (param_1 == 3) {
                    /* try { // try from 0087123c to 0097124b has its CatchHandler @ 00875594 */
        return 8;
      }
      if (param_1 == 4) {
        return 0x10;
      }
    }
  }
  else {
                    /* try { // try from 0087121c to 00971227 has its CatchHandler @ 008755ac */
    if (param_1 < 0xb) {
      if (param_1 == 10) {
        return 4;
      }
      if (param_1 == 9) goto LAB_008712a8;
    }
    else {
      if (param_1 == 0xc) {
        return 0x10;
      }
      if (param_1 == 0xb) {
        return 8;
      }
    }
  }
  fprintf((FILE *)0x997900,"libunwind: %s - %s\n","getTableEntrySize",
          "Unknown DWARF encoding for search table.");
                    /* try { // try from 00871294 to 0097129f has its CatchHandler @ 0087556c */
  fflush((FILE *)0x997900);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x007712dc | FUN_008712dc */

char * FUN_008712dc(int param_1)

{
  if (param_1 + 2U < 0x62) {
                    /* try { // try from 008712f0 to 009712f7 has its CatchHandler @ 00875760 */
    return &DAT_001ab2cc + *(int *)(&DAT_001ab2cc + (ulong)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


/* ELF VA 0x0077130c | FUN_0087130c */

undefined8 FUN_0087130c(undefined8 *param_1)

{
  return *param_1;
}


/* ELF VA 0x0077139c | FUN_0087139c */

undefined8
FUN_0087139c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
            undefined8 param_17)

{
  undefined8 in_x9;
  undefined8 in_x10;
  undefined8 in_x11;
  undefined8 in_x12;
  undefined8 in_x13;
  undefined8 in_x14;
  undefined8 in_x15;
  undefined8 in_x16;
  undefined8 in_x17;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *(long *)param_10 = param_10;
  *(undefined8 *)(param_10 + 8) = param_11;
  *(undefined8 *)(param_10 + 0x10) = param_12;
  *(undefined8 *)(param_10 + 0x18) = param_13;
  *(undefined8 *)(param_10 + 0x20) = param_14;
  *(undefined8 *)(param_10 + 0x28) = param_15;
  *(undefined8 *)(param_10 + 0x30) = param_16;
  *(undefined8 *)(param_10 + 0x38) = param_17;
  *(undefined8 *)(param_10 + 0x40) = param_1;
  *(undefined8 *)(param_10 + 0x48) = in_x9;
  *(undefined8 *)(param_10 + 0x50) = in_x10;
  *(undefined8 *)(param_10 + 0x58) = in_x11;
  *(undefined8 *)(param_10 + 0x60) = in_x12;
  *(undefined8 *)(param_10 + 0x68) = in_x13;
  *(undefined8 *)(param_10 + 0x70) = in_x14;
  *(undefined8 *)(param_10 + 0x78) = in_x15;
  *(undefined8 *)(param_10 + 0x80) = in_x16;
  *(undefined8 *)(param_10 + 0x88) = in_x17;
  *(undefined8 *)(param_10 + 0x90) = in_x18;
  *(undefined8 *)(param_10 + 0x98) = unaff_x19;
                    /* try { // try from 008713c8 to 009713d3 has its CatchHandler @ 008755b8 */
  *(undefined8 *)(param_10 + 0xa0) = unaff_x20;
  *(undefined8 *)(param_10 + 0xa8) = unaff_x21;
  *(undefined8 *)(param_10 + 0xb0) = unaff_x22;
  *(undefined8 *)(param_10 + 0xb8) = unaff_x23;
  *(undefined8 *)(param_10 + 0xc0) = unaff_x24;
  *(undefined8 *)(param_10 + 200) = unaff_x25;
  *(undefined8 *)(param_10 + 0xd0) = unaff_x26;
  *(undefined8 *)(param_10 + 0xd8) = unaff_x27;
  *(undefined8 *)(param_10 + 0xe0) = unaff_x28;
  *(undefined8 *)(param_10 + 0xe8) = unaff_x29;
                    /* try { // try from 008713dc to 009713e3 has its CatchHandler @ 008755a8 */
  *(undefined8 *)(param_10 + 0xf0) = unaff_x30;
                    /* try { // try from 008713e4 to 009713f3 has its CatchHandler @ 00875590 */
  *(BADSPACEBASE **)(param_10 + 0xf8) = register0x00000008;
  *(undefined8 *)(param_10 + 0x100) = unaff_x30;
  *(undefined8 *)(param_10 + 0x110) = param_2;
  *(undefined8 *)(param_10 + 0x118) = param_3;
  *(undefined8 *)(param_10 + 0x120) = param_4;
  *(undefined8 *)(param_10 + 0x128) = param_5;
  *(undefined8 *)(param_10 + 0x130) = param_6;
  *(undefined8 *)(param_10 + 0x138) = param_7;
  *(undefined8 *)(param_10 + 0x140) = param_8;
  *(undefined8 *)(param_10 + 0x148) = param_9;
  *(undefined8 *)(param_10 + 0x150) = unaff_d8;
  *(undefined8 *)(param_10 + 0x158) = unaff_d9;
  *(undefined8 *)(param_10 + 0x160) = unaff_d10;
  *(undefined8 *)(param_10 + 0x168) = unaff_d11;
  *(undefined8 *)(param_10 + 0x170) = unaff_d12;
  *(undefined8 *)(param_10 + 0x178) = unaff_d13;
  *(undefined8 *)(param_10 + 0x180) = unaff_d14;
  *(undefined8 *)(param_10 + 0x188) = unaff_d15;
  *(undefined8 *)(param_10 + 400) = in_d16;
  *(undefined8 *)(param_10 + 0x198) = in_d17;
  *(undefined8 *)(param_10 + 0x1a0) = in_d18;
  *(undefined8 *)(param_10 + 0x1a8) = in_d19;
  *(undefined8 *)(param_10 + 0x1b0) = in_d20;
  *(undefined8 *)(param_10 + 0x1b8) = in_d21;
  *(undefined8 *)(param_10 + 0x1c0) = in_d22;
  *(undefined8 *)(param_10 + 0x1c8) = in_d23;
  *(undefined8 *)(param_10 + 0x1d0) = in_d24;
  *(undefined8 *)(param_10 + 0x1d8) = in_d25;
  *(undefined8 *)(param_10 + 0x1e0) = in_d26;
  *(undefined8 *)(param_10 + 0x1e8) = in_d27;
  *(undefined8 *)(param_10 + 0x1f0) = in_d28;
  *(undefined8 *)(param_10 + 0x1f8) = in_d29;
  *(undefined8 *)(param_10 + 0x200) = in_d30;
  *(undefined8 *)(param_10 + 0x208) = in_d31;
  return 0;
}


/* ELF VA 0x00771438 | FUN_00871438 */

void FUN_00871438(long param_1,undefined1 param_2 [16])

{
  FUN_0040800c(param_2,*(undefined8 *)(param_1 + 0x638));
  return;
}


/* ELF VA 0x00771440 | FUN_00871440 */

void FUN_00871440(undefined1 param_1 [16],undefined1 param_2 [16])

{
  long in_x10;
  
  FUN_0056c008(param_1,param_2,*(undefined8 *)(in_x10 + 0x5a8));
  return;
}


/* ELF VA 0x00771448 | FUN_00871448 */

void FUN_00871448(void)

{
  long unaff_x22;
  
  FUN_007b7008(*(undefined8 *)(unaff_x22 + 400));
  return;
}


/* ELF VA 0x00771450 | FUN_00871450 */

void FUN_00871450(void)

{
  (*(code *)(undefined *)0x0)();
  return;
}


/* ELF VA 0x00771470 | <EXTERNAL>::__cxa_finalize */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}


/* ELF VA 0x00771480 | <EXTERNAL>::__cxa_atexit */

void __cxa_atexit(void)

{
  __cxa_atexit();
  return;
}


/* ELF VA 0x00771490 | <EXTERNAL>::__register_atfork */

void __register_atfork(void)

{
  __register_atfork();
  return;
}


/* ELF VA 0x007714a0 | <EXTERNAL>::strlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}


/* ELF VA 0x007714b0 | <EXTERNAL>::memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
                    /* try { // try from 008714b4 to 009714bf has its CatchHandler @ 0087574c */
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}


/* ELF VA 0x007714c0 | <EXTERNAL>::__stack_chk_fail */

void __stack_chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x007714d0 | <EXTERNAL>::memset */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}


/* ELF VA 0x007714e0 | <EXTERNAL>::strerror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
                    /* try { // try from 008714e4 to 009714f3 has its CatchHandler @ 00875744 */
  pcVar1 = strerror(__errnum);
  return pcVar1;
}


/* ELF VA 0x007714f0 | <EXTERNAL>::memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}


/* ELF VA 0x00771500 | <EXTERNAL>::memcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}


/* ELF VA 0x00771510 | <EXTERNAL>::__open_2 */

void __open_2(void)

{
  __open_2();
  return;
}


/* ELF VA 0x00771520 | <EXTERNAL>::__read_chk */

void __read_chk(void)

{
  __read_chk();
  return;
}


/* ELF VA 0x00771530 | <EXTERNAL>::close */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}


/* ELF VA 0x00771540 | <EXTERNAL>::__memcpy_chk */

void __memcpy_chk(void)

{
  __memcpy_chk();
  return;
}


/* ELF VA 0x00771550 | <EXTERNAL>::stat */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stat(char *__file,stat *__buf)

{
  int iVar1;
  
                    /* try { // try from 00871550 to 00971557 has its CatchHandler @ 00875740 */
                    /* try { // try from 00871558 to 00971567 has its CatchHandler @ 00875738 */
  iVar1 = stat(__file,__buf);
  return iVar1;
}


/* ELF VA 0x00771560 | <EXTERNAL>::getenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}


/* ELF VA 0x00771570 | <EXTERNAL>::__strlen_chk */

void __strlen_chk(void)

{
  __strlen_chk();
  return;
}


/* ELF VA 0x00771580 | <EXTERNAL>::fopen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}


/* ELF VA 0x00771590 | <EXTERNAL>::fgets */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}


/* ELF VA 0x007715a0 | <EXTERNAL>::memchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
                    /* try { // try from 008715ac to 009715b3 has its CatchHandler @ 008750c8 */
  pvVar1 = memchr(__s,__c,__n);
  return pvVar1;
}


/* ELF VA 0x007715b0 | <EXTERNAL>::fclose */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}


/* ELF VA 0x007715c0 | <EXTERNAL>::__system_property_get */

void __system_property_get(void)

{
  __system_property_get();
  return;
}


/* ELF VA 0x007715d0 | <EXTERNAL>::strtol */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}


/* ELF VA 0x007715e0 | <EXTERNAL>::opendir */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
                    /* try { // try from 008715e8 to 009715ef has its CatchHandler @ 00875578 */
  pDVar1 = opendir(__name);
  return pDVar1;
}


/* ELF VA 0x007715f0 | <EXTERNAL>::readdir */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
                    /* try { // try from 008715f0 to 009715ff has its CatchHandler @ 00875574 */
  pdVar1 = readdir(__dirp);
  return pdVar1;
}


/* ELF VA 0x00771600 | <EXTERNAL>::closedir */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}


/* ELF VA 0x00771610 | <EXTERNAL>::pthread_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}


/* ELF VA 0x00771620 | <EXTERNAL>::pthread_setspecific */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}


/* ELF VA 0x00771630 | <EXTERNAL>::inotify_init1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_init1(int __flags)

{
  int iVar1;
  
  iVar1 = inotify_init1(__flags);
  return iVar1;
}


/* ELF VA 0x00771640 | <EXTERNAL>::inotify_add_watch */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
  int iVar1;
  
  iVar1 = inotify_add_watch(__fd,__name,__mask);
  return iVar1;
}


/* ELF VA 0x00771650 | <EXTERNAL>::__errno */

void __errno(void)

{
                    /* try { // try from 00871658 to 00971667 has its CatchHandler @ 00875a60 */
  __errno();
  return;
}


/* ELF VA 0x00771660 | <EXTERNAL>::poll */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}


/* ELF VA 0x00771670 | <EXTERNAL>::read */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
                    /* try { // try from 00871674 to 00971687 has its CatchHandler @ 008759fc */
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}


/* ELF VA 0x00771680 | <EXTERNAL>::inotify_rm_watch */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_rm_watch(int __fd,int __wd)

{
  int iVar1;
  
                    /* try { // try from 00871688 to 0097170b has its CatchHandler @ 00870c54 */
  iVar1 = inotify_rm_watch(__fd,__wd);
  return iVar1;
}


/* ELF VA 0x00771690 | <EXTERNAL>::__android_log_print */

void __android_log_print(void)

{
  __android_log_print();
  return;
}


/* ELF VA 0x007716a0 | <EXTERNAL>::dl_iterate_phdr */

void dl_iterate_phdr(void)

{
  dl_iterate_phdr();
  return;
}


/* ELF VA 0x007716b0 | <EXTERNAL>::__strchr_chk */

void __strchr_chk(void)

{
  __strchr_chk();
  return;
}


/* ELF VA 0x007716c0 | <EXTERNAL>::dlsym */

void dlsym(void)

{
  dlsym();
  return;
}


/* ELF VA 0x007716d0 | <EXTERNAL>::fread */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}


/* ELF VA 0x007716e0 | <EXTERNAL>::strnlen */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = strnlen(__string,__maxlen);
  return sVar1;
}


/* ELF VA 0x007716f0 | <EXTERNAL>::strstr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}


/* ELF VA 0x00771700 | <EXTERNAL>::strtoull */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  
                    /* try { // try from 0087170c to 00971717 has its CatchHandler @ 00875b9c */
  uVar1 = strtoull(__nptr,__endptr,__base);
  return uVar1;
}


/* ELF VA 0x00771710 | <EXTERNAL>::strchr */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}


/* ELF VA 0x00771720 | <EXTERNAL>::sendto */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
                    /* try { // try from 00871728 to 00971753 has its CatchHandler @ 00875ba0 */
  sVar1 = sendto(__fd,__buf,__n,__flags,__addr,__addr_len);
  return sVar1;
}


/* ELF VA 0x00771730 | <EXTERNAL>::recvfrom */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,__addr,__addr_len);
  return sVar1;
}


/* ELF VA 0x00771740 | <EXTERNAL>::strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}


/* ELF VA 0x00771750 | <EXTERNAL>::sscanf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sscanf(__s,__format);
  return iVar1;
}


/* ELF VA 0x00771760 | <EXTERNAL>::atoi */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}


/* ELF VA 0x00771770 | <EXTERNAL>::dlopen */

void dlopen(void)

{
                    /* try { // try from 00871770 to 009717b3 has its CatchHandler @ 00875b5c */
  dlopen();
  return;
}


/* ELF VA 0x00771780 | <EXTERNAL>::dlclose */

void dlclose(void)

{
  dlclose();
  return;
}


/* ELF VA 0x00771790 | <EXTERNAL>::fwrite */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}


/* ELF VA 0x007717a0 | <EXTERNAL>::vsnprintf */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}


/* ELF VA 0x007717b0 | <EXTERNAL>::remove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
  int iVar1;
  
                    /* try { // try from 008717b4 to 00971823 has its CatchHandler @ 00870c54 */
  iVar1 = remove(__filename);
  return iVar1;
}


/* ELF VA 0x007717c0 | <EXTERNAL>::__vsnprintf_chk */

void __vsnprintf_chk(void)

{
  __vsnprintf_chk();
  return;
}


/* ELF VA 0x007717d0 | <EXTERNAL>::localeconv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lconv * localeconv(void)

{
  lconv *plVar1;
  
  plVar1 = localeconv();
  return plVar1;
}


/* ELF VA 0x007717e0 | <EXTERNAL>::strtoll */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  
  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}


/* ELF VA 0x007717f0 | <EXTERNAL>::strtod */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}


/* ELF VA 0x00771800 | <EXTERNAL>::ferror */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ferror(FILE *__stream)

{
  int iVar1;
  
  iVar1 = ferror(__stream);
  return iVar1;
}


/* ELF VA 0x00771810 | <EXTERNAL>::strncmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}


/* ELF VA 0x00771820 | <EXTERNAL>::strcspn */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;
  
                    /* try { // try from 00871824 to 0097182f has its CatchHandler @ 00875b48 */
  sVar1 = strcspn(__s,__reject);
  return sVar1;
}


/* ELF VA 0x00771830 | <EXTERNAL>::rename */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
                    /* try { // try from 00871830 to 009719af has its CatchHandler @ 00870c54 */
  iVar1 = rename(__old,__new);
  return iVar1;
}

