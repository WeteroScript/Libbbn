/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002c35bc | FUN_003c35bc */

void FUN_003c35bc(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    __ptr = pvVar3;
    if (pvVar2 != pvVar3) {
      do {
        puVar1 = (undefined8 *)((long)pvVar2 + -0x10);
        pvVar2 = (void *)((long)pvVar2 + -0x18);
        FUN_003234a8(pvVar2,*puVar1);
      } while (pvVar2 != pvVar3);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    free(__ptr);
    return;
  }
                    /* try { // try from 003c362c to 004c3637 has its CatchHandler @ 003c57f0 */
  return;
}


/* ELF VA 0x002c3634 | FUN_003c3634 */

char * FUN_003c3634(uint param_1)

{
  if (param_1 < 5) {
    return &DAT_00186c04 + *(int *)(&DAT_00186c04 + (ulong)param_1 * 4);
  }
                    /* try { // try from 003c3654 to 004c365b has its CatchHandler @ 003c57e0 */
  return "invalid";
}


/* ELF VA 0x002c3660 | FUN_003c3660 */

undefined * FUN_003c3660(void)

{
  return &DAT_00174aef;
}


/* ELF VA 0x002c3670 | FUN_003c3670 */

void FUN_003c3670(long *param_1,ulong param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_1e8;
  char local_1e0;
  undefined8 local_1d8;
  char local_1d0;
  undefined8 local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  long local_190;
  long lStack_188;
  long local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined **local_158;
  uint local_150;
  undefined1 auStack_148 [16];
  undefined8 local_138;
  long local_130 [4];
  long *local_110;
  char *local_100;
  void *local_f8;
  void *pvStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char local_d8;
  char local_d7;
  char local_a8;
  char local_70;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 003c36c8 to 004c36cf has its CatchHandler @ 003c5840 */
    local_d7 = (char)param_1[0x19];
                    /* try { // try from 003c36d0 to 004c3713 has its CatchHandler @ 003c3318 */
    local_d8 = '\0';
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    uStack_e0 = 0;
    local_e8 = 0;
    local_100 = param_3;
    FUN_003c7190(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003c3f68(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_170 = 0;
        uStack_168 = 0;
                    /* try { // try from 003c3714 to 004c371b has its CatchHandler @ 003c57d0 */
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
                    /* try { // try from 003c3824 to 004c382b has its CatchHandler @ 003c578c */
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_003c8064(&local_158,*pbVar1,9);
                    /* try { // try from 003c3848 to 004c3857 has its CatchHandler @ 003c577c */
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
                    /* try { // try from 003c3738 to 004c3747 has its CatchHandler @ 003c57c0 */
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003c6d60(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 003c3764 to 004c376b has its CatchHandler @ 003c579c */
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
                    /* try { // try from 003c3b34 to 004c3b3b has its CatchHandler @ 003c5708 */
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
                    /* try { // try from 003c3b54 to 004c3b63 has its CatchHandler @ 003c55a4 */
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 003c3b80 to 004c3b87 has its CatchHandler @ 003c5584 */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003c3d54;
        }
        local_158 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_148);
        FUN_00850e00(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_d8 != '\0') {
      local_1e8 = *(undefined8 *)(param_3 + 8);
                    /* try { // try from 003c37d8 to 004c37df has its CatchHandler @ 003c5830 */
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
                    /* try { // try from 003c37e0 to 004c3823 has its CatchHandler @ 003c3318 */
      *param_3 = '\t';
      FUN_00366678(&local_1e8);
    }
    if (local_f8 != (void *)0x0) {
      pvStack_f0 = local_f8;
      free(local_f8);
    }
  }
  else {
    if (plVar6 == param_1) {
      local_110 = local_130;
      (**(code **)(*param_1 + 0x18))(param_1,local_130);
    }
    else {
      local_110 = (long *)(**(code **)(*plVar6 + 0x10))();
    }
                    /* try { // try from 003c3874 to 004c387b has its CatchHandler @ 003c576c */
    FUN_00369980(&local_100,param_3,local_130,(char)param_1[0x19]);
    if (local_110 == local_130) {
      lVar8 = 4;
      plVar6 = local_130;
LAB_003c38a8:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_110 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_110;
      goto LAB_003c38a8;
    }
    FUN_003c5dc8(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003c3f68(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
                    /* try { // try from 003c38e8 to 004c38ef has its CatchHandler @ 003c5820 */
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
                    /* try { // try from 003c39f8 to 004c39ff has its CatchHandler @ 003c5810 */
            FUN_003c8064(&local_158,*pbVar1,9);
                    /* try { // try from 003c3a00 to 004c3a43 has its CatchHandler @ 003c3318 */
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
                    /* try { // try from 003c38f0 to 004c3933 has its CatchHandler @ 003c3318 */
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003c6d60(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 003c3934 to 004c393b has its CatchHandler @ 003c575c */
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_a8 = '\x01';
        if (local_70 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
                    /* try { // try from 003c3ae8 to 004c3aef has its CatchHandler @ 003c5800 */
          FUN_00825834(puVar7 + 2,auStack_148);
                    /* try { // try from 003c3af0 to 004c3b33 has its CatchHandler @ 003c3318 */
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003c3d54;
        }
                    /* try { // try from 003c3958 to 004c3967 has its CatchHandler @ 003c574c */
        local_158 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_148);
        FUN_00850e00(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_a8 == '\0') {
      cVar3 = *param_3;
      if (cVar3 == '\t') {
        local_1d8 = *(undefined8 *)(param_3 + 8);
        *param_3 = '\0';
        param_3[8] = '\0';
        param_3[9] = '\0';
        param_3[10] = '\0';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        local_1e0 = cVar3;
        FUN_00366678(&local_1d8,9);
      }
    }
    else {
      local_1d0 = *param_3;
      local_1c8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      *param_3 = '\t';
      FUN_00366678(&local_1c8);
    }
                    /* try { // try from 003c3a44 to 004c3a4b has its CatchHandler @ 003c5718 */
    FUN_0036b28c(&local_100);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 003c3a68 to 004c3a7b has its CatchHandler @ 003c5850 */
    return;
  }
LAB_003c3d54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c3d58 | FUN_003c3d58 */

void FUN_003c3d58(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  __ptr = (void *)param_1[0xe];
  if (__ptr != (void *)0x0) {
    param_1[0xf] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[4];
  if (plVar2 == param_1) {
    lVar1 = 4;
  }
  else {
    if (plVar2 == (long *)0x0) {
      return;
    }
    lVar1 = 5;
    param_1 = plVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x003c3dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar1 * 8))(param_1);
  return;
}


/* ELF VA 0x002c3dd8 | FUN_003c3dd8 */

void FUN_003c3dd8(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  uint uVar5;
  undefined8 uVar6;
  
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (plVar4 == param_3) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar6 = param_2[1];
  uVar2 = *param_2;
  *(byte *)(param_1 + 0x48) = param_5 & 1;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xa0) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (uint)(byte)*plVar3->decimal_point;
  }
  *(uint *)(param_1 + 0xc0) = uVar5;
  *(byte *)(param_1 + 200) = param_4 & 1;
                    /* try { // try from 003c3eb4 to 004c3ec3 has its CatchHandler @ 003c5458 */
  uVar1 = FUN_003c3f68(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* ELF VA 0x002c3f18 | FUN_003c3f18 */

void FUN_003c3f18(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  __ptr = *(void **)(param_1 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x40) = __ptr;
    free(__ptr);
    return;
  }
                    /* try { // try from 003c3f58 to 004c3f5f has its CatchHandler @ 003c54a8 */
                    /* try { // try from 003c3f60 to 004c3fa7 has its CatchHandler @ 003c3318 */
  return;
}


/* ELF VA 0x002c3f68 | FUN_003c3f68 */

undefined8 FUN_003c3f68(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_003c59dc(param_1);
    if (iVar2 == 0xef) {
      iVar2 = FUN_003c59dc(param_1);
                    /* try { // try from 003c3fa8 to 004c3faf has its CatchHandler @ 003c5430 */
      if ((iVar2 != 0xbb) || (iVar2 = FUN_003c59dc(param_1), iVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_003c3fbc:
        *(char **)(param_1 + 0x68) = pcVar5;
        goto LAB_003c4038;
      }
    }
    else {
                    /* try { // try from 003c3fc8 to 004c3fdb has its CatchHandler @ 003c57ac */
      plVar6 = (long *)(param_1 + 0x28);
      lVar7 = *plVar6;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      if (lVar7 == 0) {
        plVar6 = (long *)(param_1 + 0x30);
        lVar7 = *plVar6;
        if (lVar7 != 0) goto LAB_003c3ff0;
      }
      else {
LAB_003c3ff0:
        *plVar6 = lVar7 + -1;
      }
      if (*(int *)(param_1 + 0x14) != -1) {
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
      }
    }
  }
  do {
    FUN_003c4258(param_1);
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(int *)(param_1 + 0x14) != 0x2f)) {
                    /* try { // try from 003c4050 to 004c4093 has its CatchHandler @ 003c3318 */
      uVar4 = 8;
      switch(*(int *)(param_1 + 0x14)) {
      case 0x22:
        uVar4 = FUN_003c45dc(param_1);
        return uVar4;
      case 0x2c:
                    /* try { // try from 003c41a4 to 004c41ab has its CatchHandler @ 003c53e0 */
        return 0xd;
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar4 = FUN_003c53b4(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x003c4040;
      case 0x5d:
                    /* try { // try from 003c41c8 to 004c41db has its CatchHandler @ 003c5738 */
        return 10;
      case 0x66:
        cVar1 = FUN_003c59dc(param_1);
                    /* try { // try from 003c40b8 to 004c40c7 has its CatchHandler @ 003c5408 */
                    /* try { // try from 003c40e4 to 004c40eb has its CatchHandler @ 003c53f4 */
        if (((cVar1 == 'a') && (cVar1 = FUN_003c59dc(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_003c59dc(param_1), cVar1 == 's' &&
            (cVar1 = FUN_003c59dc(param_1), cVar1 == 'e')))) {
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_003c59dc(param_1);
                    /* try { // try from 003c4158 to 004c415f has its CatchHandler @ 003c5480 */
                    /* try { // try from 003c4160 to 004c41a3 has its CatchHandler @ 003c3318 */
        if (((cVar1 == 'u') && (cVar1 = FUN_003c59dc(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_003c59dc(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_003c59dc(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_003c59dc(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_003c59dc(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
                    /* try { // try from 003c4094 to 004c409b has its CatchHandler @ 003c541c */
        return 0xf;
      }
                    /* try { // try from 003c4250 to 004c4293 has its CatchHandler @ 003c3318 */
      pcVar5 = "invalid literal";
      goto LAB_003c3fbc;
    }
    uVar3 = FUN_003c44c4(param_1);
  } while ((uVar3 & 1) != 0);
LAB_003c4038:
  uVar4 = 0xe;
code_r0x003c4040:
                    /* try { // try from 003c4048 to 004c404f has its CatchHandler @ 003c5494 */
  return uVar4;
}


/* ELF VA 0x002c4258 | FUN_003c4258 */

void FUN_003c4258(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *__ptr;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    while( true ) {
                    /* try { // try from 003c4294 to 004c429b has its CatchHandler @ 003c53cc */
      param_1[5] = param_1[5] + 1;
      param_1[4] = param_1[4] + 1;
      if ((char)param_1[3] == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          return;
        }
        uVar17 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)((long)param_1 + 0x14) = uVar17;
      }
      else {
        uVar17 = *(uint *)((long)param_1 + 0x14);
        *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 003c42b4 to 004c42c3 has its CatchHandler @ 003c52d4 */
      }
      if (uVar17 == 0xffffffff) {
        return;
      }
      __ptr = (undefined1 *)param_1[8];
                    /* try { // try from 003c42e0 to 004c42e7 has its CatchHandler @ 003c52b0 */
      uVar2 = (undefined1)uVar17;
      if (__ptr < (undefined1 *)param_1[9]) break;
      puVar15 = (undefined1 *)param_1[7];
      puVar16 = __ptr + -(long)puVar15;
      puVar8 = puVar16 + 1;
      if ((long)puVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_003697b0(param_1 + 7);
      }
      uVar7 = param_1[9] - (long)puVar15;
      puVar11 = (undefined1 *)(uVar7 * 2);
      if (puVar11 < puVar8 || (long)puVar11 - (long)puVar8 == 0) {
        puVar11 = puVar8;
      }
      if (0x3ffffffffffffffe < uVar7) {
        puVar11 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar11 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
        *puVar16 = uVar2;
        puVar8 = puVar16;
      }
      else {
        puVar5 = (undefined1 *)FUN_0086ab34(puVar11);
        puVar8 = puVar5 + (long)puVar16;
        *puVar8 = uVar2;
      }
      puVar4 = puVar8 + 1;
      if (__ptr != puVar15) {
        if ((puVar16 < (undefined1 *)0x8) || ((ulong)((long)puVar15 - (long)puVar5) < 0x20)) {
LAB_003c4430:
          do {
            puVar8 = puVar8 + -1;
            __ptr = __ptr + -1;
            *puVar8 = *__ptr;
          } while (__ptr != puVar15);
        }
        else if (puVar16 < (undefined1 *)0x20) {
          puVar9 = (undefined1 *)0x0;
LAB_003c43e4:
          puVar14 = (undefined8 *)(__ptr + -(long)puVar9);
          puVar13 = (undefined1 *)((ulong)puVar16 & 0xfffffffffffffff8);
          __ptr = __ptr + -(long)puVar13;
          puVar8 = puVar8 + -(long)puVar13;
          puVar12 = (undefined8 *)(puVar5 + ((long)puVar14 - (long)puVar15));
          lVar10 = (long)puVar9 - (long)puVar13;
          do {
            puVar14 = puVar14 + -1;
            puVar12 = puVar12 + -1;
            lVar10 = lVar10 + 8;
            *puVar12 = *puVar14;
          } while (lVar10 != 0);
          if (puVar16 != puVar13) goto LAB_003c4430;
        }
        else {
          puVar9 = (undefined1 *)((ulong)puVar16 & 0xffffffffffffffe0);
          puVar14 = (undefined8 *)(__ptr + -0x10);
          puVar12 = (undefined8 *)(puVar5 + (long)puVar16 + -0x10);
          puVar13 = puVar9;
          do {
            puVar3 = puVar14 + -1;
            uVar20 = puVar14[-2];
            uVar19 = puVar14[1];
            uVar18 = *puVar14;
            puVar13 = puVar13 + -0x20;
            puVar14 = puVar14 + -4;
            puVar12[-1] = *puVar3;
            puVar12[-2] = uVar20;
            puVar12[1] = uVar19;
            *puVar12 = uVar18;
            puVar12 = puVar12 + -4;
          } while (puVar13 != (undefined1 *)0x0);
          if (puVar16 != puVar9) {
            if (((ulong)puVar16 & 0x18) == 0) {
              puVar8 = puVar8 + -(long)puVar9;
              __ptr = __ptr + -(long)puVar9;
              goto LAB_003c4430;
            }
            goto LAB_003c43e4;
          }
        }
        __ptr = (undefined1 *)param_1[7];
        puVar8 = puVar5;
      }
      param_1[7] = (long)puVar8;
      param_1[8] = (long)puVar4;
      param_1[9] = (long)(puVar5 + (long)puVar11);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      iVar6 = *(int *)((long)param_1 + 0x14);
      param_1[8] = (long)puVar4;
      if (0xc < iVar6) goto LAB_003c4474;
LAB_003c4300:
                    /* try { // try from 003c4300 to 004c431b has its CatchHandler @ 003c5208 */
      if (iVar6 != 9) {
        if (iVar6 != 10) {
          return;
        }
        param_1[5] = 0;
        param_1[6] = param_1[6] + 1;
                    /* try { // try from 003c431c to 004c44ef has its CatchHandler @ 003c3318 */
      }
    }
    *__ptr = uVar2;
    iVar6 = *(int *)((long)param_1 + 0x14);
    param_1[8] = (long)(__ptr + 1);
    if (iVar6 < 0xd) goto LAB_003c4300;
LAB_003c4474:
    if ((iVar6 != 0xd) && (iVar6 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x002c44c4 | FUN_003c44c4 */

undefined8 FUN_003c44c4(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  
  iVar1 = FUN_003c59dc();
  if (iVar1 == 0x2a) {
    do {
      while (iVar1 = FUN_003c59dc(param_1), iVar1 == 0x2a) {
        iVar1 = FUN_003c59dc(param_1);
        if (iVar1 == 0x2f) {
          return 1;
        }
        lVar2 = *(long *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
        plVar4 = (long *)(param_1 + 0x28);
        if ((lVar2 != 0) ||
           (lVar2 = *(long *)(param_1 + 0x30), plVar4 = (long *)(param_1 + 0x30), lVar2 != 0)) {
          *plVar4 = lVar2 + -1;
        }
                    /* try { // try from 003c4590 to 004c4597 has its CatchHandler @ 003c51f4 */
                    /* try { // try from 003c4598 to 004c45db has its CatchHandler @ 003c3318 */
        if (*(int *)(param_1 + 0x14) != -1) {
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
        }
      }
    } while (1 < iVar1 + 1U);
    pcVar3 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (iVar1 == 0x2f) {
      do {
        do {
          iVar1 = FUN_003c59dc(param_1);
        } while (0xe < iVar1 + 1U);
      } while ((0x4803U >> (ulong)(iVar1 + 1U & 0x1f) & 1) == 0);
                    /* try { // try from 003c451c to 004c4523 has its CatchHandler @ 003c51c8 */
      return 1;
    }
    pcVar3 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x68) = pcVar3;
  return 0;
}


/* ELF VA 0x002c45dc | FUN_003c45dc */

undefined8 FUN_003c45dc(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  ulong *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  pbVar17 = (byte *)(param_1 + 10);
                    /* try { // try from 003c45fc to 004c460b has its CatchHandler @ 003c5160 */
  if ((*pbVar17 & 1) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar18 = (ulong *)(param_1 + 7);
                    /* try { // try from 003c4628 to 004c462f has its CatchHandler @ 003c513c */
  puVar19 = (undefined1 *)*puVar18;
  param_1[8] = (long)puVar19;
  uVar2 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (puVar19 < (undefined1 *)param_1[9]) {
    puVar20 = puVar19 + 1;
    *puVar19 = uVar2;
                    /* try { // try from 003c4648 to 004c4663 has its CatchHandler @ 003c50e4 */
  }
  else {
    uVar8 = param_1[9] - (long)puVar19;
    uVar7 = uVar8 * 2;
    if (uVar7 < 2) {
      uVar7 = 1;
    }
                    /* try { // try from 003c4664 to 004c483b has its CatchHandler @ 003c3318 */
    if (0x3ffffffffffffffe < uVar8) {
      uVar7 = 0x7fffffffffffffff;
    }
    puVar9 = (undefined1 *)FUN_0086ab34(uVar7);
    puVar20 = puVar9 + 1;
    *puVar9 = uVar2;
    param_1[7] = (long)puVar9;
    param_1[8] = (long)puVar20;
    param_1[9] = (long)(puVar9 + uVar7);
    if (puVar19 != (undefined1 *)0x0) {
      free(puVar19);
    }
  }
  param_1[8] = (long)puVar20;
LAB_003c46e0:
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
code_r0x003c518c:
      pcVar10 = "invalid string: missing closing quote";
code_r0x003c515c:
      param_1[0xd] = (long)pcVar10;
                    /* catch() { ... } // from try @ 003c45fc with catch @ 003c5160 */
      return 0xe;
    }
    uVar22 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    *(uint *)((long)param_1 + 0x14) = uVar22;
  }
  else {
    uVar22 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar22 == 0xffffffff) goto code_r0x003c518c;
  puVar19 = (undefined1 *)param_1[8];
  uVar2 = (undefined1)uVar22;
  if (puVar19 < (undefined1 *)param_1[9]) {
    puVar21 = puVar19 + 1;
    *puVar19 = uVar2;
  }
  else {
    puVar20 = (undefined1 *)*puVar18;
    puVar23 = puVar19 + -(long)puVar20;
    puVar9 = puVar23 + 1;
    if ((long)puVar9 < 0) goto LAB_003c5384;
    uVar7 = param_1[9] - (long)puVar20;
    puVar13 = (undefined1 *)(uVar7 * 2);
    if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
      puVar13 = puVar9;
    }
    if (0x3ffffffffffffffe < uVar7) {
      puVar13 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar13 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0x0;
      *puVar23 = uVar2;
      puVar9 = puVar23;
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
      puVar9 = puVar6 + (long)puVar23;
      *puVar9 = uVar2;
    }
    puVar21 = puVar9 + 1;
    if (puVar19 != puVar20) {
      if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_003c485c:
        do {
                    /* try { // try from 003c4858 to 004c4873 has its CatchHandler @ 003c5070 */
          puVar9 = puVar9 + -1;
          puVar19 = puVar19 + -1;
          *puVar9 = *puVar19;
        } while (puVar19 != puVar20);
      }
      else if (puVar23 < (undefined1 *)0x20) {
        puVar11 = (undefined1 *)0x0;
LAB_003c4810:
        puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
        puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
        puVar19 = puVar19 + -(long)puVar15;
        puVar9 = puVar9 + -(long)puVar15;
        puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
        lVar12 = (long)puVar11 - (long)puVar15;
        do {
          puVar16 = puVar16 + -1;
          puVar14 = puVar14 + -1;
          lVar12 = lVar12 + 8;
                    /* try { // try from 003c483c to 004c4847 has its CatchHandler @ 003c50cc */
          *puVar14 = *puVar16;
        } while (lVar12 != 0);
                    /* try { // try from 003c4848 to 004c4857 has its CatchHandler @ 003c50a8 */
        if (puVar23 != puVar15) goto LAB_003c485c;
      }
      else {
        puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
        puVar16 = (undefined8 *)(puVar19 + -0x10);
        puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
        puVar15 = puVar11;
        do {
          puVar3 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar25 = puVar16[1];
          uVar24 = *puVar16;
          puVar15 = puVar15 + -0x20;
          puVar16 = puVar16 + -4;
          puVar14[-1] = *puVar3;
          puVar14[-2] = uVar26;
          puVar14[1] = uVar25;
          *puVar14 = uVar24;
          puVar14 = puVar14 + -4;
        } while (puVar15 != (undefined1 *)0x0);
        if (puVar23 != puVar11) {
          if (((ulong)puVar23 & 0x18) == 0) {
            puVar9 = puVar9 + -(long)puVar11;
            puVar19 = puVar19 + -(long)puVar11;
            goto LAB_003c485c;
          }
          goto LAB_003c4810;
        }
      }
      puVar19 = (undefined1 *)*puVar18;
      puVar9 = puVar6;
    }
    param_1[7] = (long)puVar9;
    param_1[8] = (long)puVar21;
    param_1[9] = (long)(puVar6 + (long)puVar13);
    if (puVar19 != (undefined1 *)0x0) {
      free(puVar19);
    }
  }
  uVar22 = *(uint *)((long)param_1 + 0x14);
  uVar7 = (ulong)uVar22;
  param_1[8] = (long)puVar21;
  if (uVar22 == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    pcVar10 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
                    /* catch() { ... } // from try @ 003c4628 with catch @ 003c513c */
    goto code_r0x003c515c;
  }
  pcVar10 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar22) {
  case 0:
    pcVar10 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x003c515c;
  case 2:
    pcVar10 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x003c515c;
  case 3:
    pcVar10 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
                    /* catch() { ... } // from try @ 003c42e0 with catch @ 003c52b0 */
    goto code_r0x003c515c;
  case 4:
    pcVar10 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x003c515c;
  case 5:
    pcVar10 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x003c515c;
  case 6:
    pcVar10 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x003c515c;
  case 7:
    pcVar10 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x003c515c;
  case 8:
    pcVar10 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x003c515c;
  case 9:
    pcVar10 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x003c515c;
  case 0xb:
    pcVar10 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x003c515c;
  case 0xc:
    pcVar10 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x003c515c;
  case 0xd:
    pcVar10 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x003c515c;
  case 0xe:
    pcVar10 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x003c515c;
  case 0xf:
    pcVar10 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x003c515c;
  case 0x10:
    pcVar10 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x003c515c;
  case 0x11:
                    /* catch() { ... } // from try @ 003c4300 with catch @ 003c5208 */
    pcVar10 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x003c515c;
  case 0x12:
    pcVar10 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x003c515c;
  case 0x13:
    pcVar10 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x003c515c;
  case 0x14:
    pcVar10 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x003c515c;
  case 0x15:
    pcVar10 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x003c515c;
  case 0x16:
    pcVar10 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x003c515c;
  case 0x17:
    pcVar10 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
                    /* catch() { ... } // from try @ 003c45dc with catch @ 003c51b4 */
    goto code_r0x003c515c;
  case 0x18:
    pcVar10 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x003c515c;
  case 0x19:
    pcVar10 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x003c515c;
  case 0x1a:
    pcVar10 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x003c515c;
  case 0x1b:
    pcVar10 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x003c515c;
  case 0x1c:
    pcVar10 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x003c515c;
  case 0x1d:
    pcVar10 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x003c515c;
  case 0x1e:
    pcVar10 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x003c515c;
  case 0x1f:
    pcVar10 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x003c515c;
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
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
    goto code_r0x003c46d8;
  case 0x22:
    return 4;
  case 0x5c:
    iVar4 = FUN_003c59dc(param_1);
    pcVar10 = "invalid string: forbidden character after backslash";
    if (iVar4 < 0x66) {
      if (iVar4 < 0x5c) {
        if (iVar4 == 0x22) {
          uVar7 = 0x22;
        }
        else {
          if (iVar4 != 0x2f) goto code_r0x003c515c;
          uVar7 = 0x2f;
        }
      }
      else if (iVar4 == 0x5c) {
        uVar7 = 0x5c;
      }
      else {
        if (iVar4 != 0x62) goto code_r0x003c515c;
        uVar7 = 8;
      }
    }
    else if (iVar4 < 0x72) {
      if (iVar4 == 0x66) {
        uVar7 = 0xc;
      }
      else {
        if (iVar4 != 0x6e) goto code_r0x003c515c;
        uVar7 = 10;
      }
    }
    else if (iVar4 == 0x72) {
      uVar7 = 0xd;
    }
    else {
      if (iVar4 == 0x74) {
        uVar7 = 9;
                    /* catch() { ... } // from try @ 003c4858 with catch @ 003c5070 */
        goto code_r0x003c46d8;
      }
      if (iVar4 != 0x75) goto code_r0x003c515c;
      uVar22 = FUN_003c5c10(param_1);
      if (uVar22 == 0xffffffff) {
LAB_003c538c:
        pcVar10 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto code_r0x003c515c;
      }
      uVar7 = (ulong)uVar22;
      if ((uVar22 & 0xfffffc00) == 0xd800) {
        iVar4 = FUN_003c59dc(param_1);
        if ((iVar4 == 0x5c) && (iVar4 = FUN_003c59dc(param_1), iVar4 == 0x75)) {
          uVar5 = FUN_003c5c10(param_1);
          if (uVar5 == 0xffffffff) goto LAB_003c538c;
          if (uVar5 >> 10 == 0x37) {
                    /* try { // try from 003c4d18 to 004c4d1f has its CatchHandler @ 003c54a8 */
            uVar7 = (ulong)(uVar5 + uVar22 * 0x400 + 0xfca02400);
            goto LAB_003c4d24;
          }
        }
        pcVar10 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto code_r0x003c515c;
      }
      if ((uVar22 & 0xfffffc00) == 0xdc00) {
        pcVar10 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto code_r0x003c515c;
      }
      if (0x7f < (int)uVar22) {
        if (uVar22 < 0x800) {
                    /* catch() { ... } // from try @ 003c483c with catch @ 003c50cc */
          uVar5 = uVar22 >> 6 | 0xffffffc0;
        }
        else {
          if (uVar22 >> 0x10 == 0) {
                    /* catch() { ... } // from try @ 003c4648 with catch @ 003c50e4 */
            uVar5 = uVar22 >> 0xc | 0xffffffe0;
          }
          else {
LAB_003c4d24:
            FUN_0081bba8(pbVar17,(uint)(uVar7 >> 0x12) | 0xfffffff0);
            uVar22 = (uint)uVar7;
                    /* try { // try from 003c4d38 to 004c4d43 has its CatchHandler @ 003c4f80 */
            uVar5 = uVar22 >> 0xc & 0x3f | 0xffffff80;
          }
          FUN_0081bba8(pbVar17,uVar5);
          uVar5 = uVar22 >> 6 & 0x3f | 0xffffff80;
        }
        FUN_0081bba8(pbVar17,uVar5);
        uVar7 = (ulong)(uVar22 & 0x3f | 0xffffff80);
      }
    }
code_r0x003c46d8:
    FUN_0081bba8(pbVar17,uVar7);
    goto LAB_003c46e0;
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    FUN_0081bba8(pbVar17);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
                    /* try { // try from 003c493c to 004c4943 has its CatchHandler @ 003c504c */
      pbVar1 = (byte *)*param_1;
                    /* try { // try from 003c4944 to 004c4997 has its CatchHandler @ 003c3318 */
      if (pbVar1 == (byte *)param_1[1]) {
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
        break;
      }
      uVar22 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      *(uint *)((long)param_1 + 0x14) = uVar22;
    }
    else {
      uVar22 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (uVar22 == 0xffffffff) break;
    puVar19 = (undefined1 *)param_1[8];
    uVar2 = (undefined1)uVar22;
    if (puVar19 < (undefined1 *)param_1[9]) {
      puVar9 = puVar19 + 1;
      *puVar19 = uVar2;
    }
    else {
      puVar20 = (undefined1 *)*puVar18;
      puVar23 = puVar19 + -(long)puVar20;
      puVar9 = puVar23 + 1;
      if ((long)puVar9 < 0) goto LAB_003c5384;
      uVar7 = param_1[9] - (long)puVar20;
      puVar13 = (undefined1 *)(uVar7 * 2);
      if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
        puVar13 = puVar9;
      }
      if (0x3ffffffffffffffe < uVar7) {
        puVar13 = (undefined1 *)0x7fffffffffffffff;
      }
                    /* try { // try from 003c4998 to 004c49a3 has its CatchHandler @ 003c5020 */
      if (puVar13 == (undefined1 *)0x0) {
        puVar21 = (undefined1 *)0x0;
        *puVar23 = uVar2;
        puVar6 = puVar23;
      }
      else {
        puVar21 = (undefined1 *)FUN_0086ab34(puVar13);
        puVar6 = puVar21 + (long)puVar23;
        *puVar6 = uVar2;
      }
                    /* try { // try from 003c49cc to 004c4a7b has its CatchHandler @ 003c3318 */
      puVar9 = puVar6 + 1;
      if (puVar19 != puVar20) {
        if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar21) < 0x20)) {
LAB_003c4de4:
          do {
            puVar6 = puVar6 + -1;
            puVar19 = puVar19 + -1;
            *puVar6 = *puVar19;
          } while (puVar19 != puVar20);
        }
        else if (puVar23 < (undefined1 *)0x20) {
          puVar11 = (undefined1 *)0x0;
LAB_003c4b24:
                    /* try { // try from 003c4b24 to 004c4b2b has its CatchHandler @ 003c5820 */
          puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
          puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
          puVar19 = puVar19 + -(long)puVar15;
          puVar6 = puVar6 + -(long)puVar15;
          puVar14 = (undefined8 *)(puVar21 + ((long)puVar16 - (long)puVar20));
          lVar12 = (long)puVar11 - (long)puVar15;
          do {
            puVar16 = puVar16 + -1;
            puVar14 = puVar14 + -1;
            lVar12 = lVar12 + 8;
            *puVar14 = *puVar16;
          } while (lVar12 != 0);
          if (puVar23 != puVar15) goto LAB_003c4de4;
        }
        else {
          puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
                    /* try { // try from 003c4aec to 004c4af7 has its CatchHandler @ 003c4fd8 */
          puVar16 = (undefined8 *)(puVar19 + -0x10);
          puVar14 = (undefined8 *)(puVar21 + (long)puVar23 + -0x10);
          puVar15 = puVar11;
          do {
            puVar3 = puVar16 + -1;
            uVar26 = puVar16[-2];
            uVar25 = puVar16[1];
            uVar24 = *puVar16;
            puVar15 = puVar15 + -0x20;
            puVar16 = puVar16 + -4;
            puVar14[-1] = *puVar3;
            puVar14[-2] = uVar26;
            puVar14[1] = uVar25;
            *puVar14 = uVar24;
            puVar14 = puVar14 + -4;
          } while (puVar15 != (undefined1 *)0x0);
          if (puVar23 != puVar11) {
            if (((ulong)puVar23 & 0x18) == 0) {
              puVar6 = puVar6 + -(long)puVar11;
              puVar19 = puVar19 + -(long)puVar11;
              goto LAB_003c4de4;
            }
            goto LAB_003c4b24;
          }
        }
        puVar19 = (undefined1 *)*puVar18;
                    /* try { // try from 003c4df8 to 004c4dff has its CatchHandler @ 003c5480 */
        puVar6 = puVar21;
      }
      param_1[7] = (long)puVar6;
      param_1[8] = (long)puVar9;
      param_1[9] = (long)(puVar21 + (long)puVar13);
      if (puVar19 != (undefined1 *)0x0) {
                    /* try { // try from 003c4e10 to 004c4e23 has its CatchHandler @ 003c4fbc */
        free(puVar19);
      }
    }
    uVar22 = *(uint *)((long)param_1 + 0x14);
    param_1[8] = (long)puVar9;
joined_r0x003c5064:
    if (uVar22 == 10) {
LAB_003c5140:
      param_1[5] = 0;
      param_1[6] = param_1[6] + 1;
      break;
    }
    goto joined_r0x003c4c70;
  case 0xe0:
    FUN_0081bba8(pbVar17,0xe0);
    FUN_003c59dc(param_1);
    uVar22 = *(int *)((long)param_1 + 0x14) - 0xc0;
    goto joined_r0x003c4d84;
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xee:
  case 0xef:
                    /* try { // try from 003c4908 to 004c4913 has its CatchHandler @ 003c505c */
    FUN_0081bba8(pbVar17);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
        break;
      }
      uVar22 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      *(uint *)((long)param_1 + 0x14) = uVar22;
    }
    else {
      uVar22 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (uVar22 != 0xffffffff) {
      puVar19 = (undefined1 *)param_1[8];
      uVar2 = (undefined1)uVar22;
      if (puVar19 < (undefined1 *)param_1[9]) {
        puVar21 = puVar19 + 1;
        *puVar19 = uVar2;
      }
      else {
        puVar20 = (undefined1 *)*puVar18;
        puVar23 = puVar19 + -(long)puVar20;
        puVar9 = puVar23 + 1;
        if ((long)puVar9 < 0) goto LAB_003c5384;
        uVar7 = param_1[9] - (long)puVar20;
        puVar13 = (undefined1 *)(uVar7 * 2);
        if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
          puVar13 = puVar9;
        }
        if (0x3ffffffffffffffe < uVar7) {
          puVar13 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar13 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
          *puVar23 = uVar2;
          puVar9 = puVar23;
        }
        else {
          puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
          puVar9 = puVar6 + (long)puVar23;
          *puVar9 = uVar2;
                    /* try { // try from 003c4a7c to 004c4a83 has its CatchHandler @ 003c5840 */
        }
        puVar21 = puVar9 + 1;
        if (puVar19 != puVar20) {
                    /* try { // try from 003c4ad0 to 004c4ad7 has its CatchHandler @ 003c5830 */
          if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_003c4e54:
            do {
                    /* try { // try from 003c4e50 to 004c4e57 has its CatchHandler @ 003c546c */
              puVar9 = puVar9 + -1;
              puVar19 = puVar19 + -1;
              *puVar9 = *puVar19;
            } while (puVar19 != puVar20);
          }
          else if (puVar23 < (undefined1 *)0x20) {
            puVar11 = (undefined1 *)0x0;
LAB_003c4ba0:
            puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
            puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
                    /* try { // try from 003c4bac to 004c4bb3 has its CatchHandler @ 003c5810 */
            puVar19 = puVar19 + -(long)puVar15;
            puVar9 = puVar9 + -(long)puVar15;
            puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
            lVar12 = (long)puVar11 - (long)puVar15;
            do {
              puVar16 = puVar16 + -1;
              puVar14 = puVar14 + -1;
                    /* try { // try from 003c4bc4 to 004c4bd3 has its CatchHandler @ 003c5030 */
              lVar12 = lVar12 + 8;
              *puVar14 = *puVar16;
            } while (lVar12 != 0);
            if (puVar23 != puVar15) goto LAB_003c4e54;
          }
          else {
            puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
            puVar16 = (undefined8 *)(puVar19 + -0x10);
            puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
            puVar15 = puVar11;
            do {
              puVar3 = puVar16 + -1;
              uVar26 = puVar16[-2];
              uVar25 = puVar16[1];
              uVar24 = *puVar16;
              puVar15 = puVar15 + -0x20;
              puVar16 = puVar16 + -4;
              puVar14[-1] = *puVar3;
              puVar14[-2] = uVar26;
              puVar14[1] = uVar25;
              *puVar14 = uVar24;
              puVar14 = puVar14 + -4;
            } while (puVar15 != (undefined1 *)0x0);
            if (puVar23 != puVar11) {
              if (((ulong)puVar23 & 0x18) == 0) {
                puVar9 = puVar9 + -(long)puVar11;
                puVar19 = puVar19 + -(long)puVar11;
                goto LAB_003c4e54;
              }
              goto LAB_003c4ba0;
            }
          }
          puVar19 = (undefined1 *)*puVar18;
          puVar9 = puVar6;
        }
        param_1[7] = (long)puVar9;
        param_1[8] = (long)puVar21;
                    /* try { // try from 003c4e70 to 004c4e7b has its CatchHandler @ 003c4f70 */
        param_1[9] = (long)(puVar6 + (long)puVar13);
        if (puVar19 != (undefined1 *)0x0) {
          free(puVar19);
        }
      }
      param_1[8] = (long)puVar21;
      if (*(int *)((long)param_1 + 0x14) == 10) goto LAB_003c5140;
      if (0xffffffbf < *(int *)((long)param_1 + 0x14) - 0xc0U) {
                    /* try { // try from 003c4ea4 to 004c4eab has its CatchHandler @ 003c4f60 */
        FUN_0081bba8(pbVar17);
                    /* try { // try from 003c4eac to 004c4f03 has its CatchHandler @ 003c3318 */
        param_1[5] = param_1[5] + 1;
        param_1[4] = param_1[4] + 1;
        if ((char)param_1[3] == '\0') {
          pbVar1 = (byte *)*param_1;
          if (pbVar1 == (byte *)param_1[1]) {
            *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
            break;
          }
          uVar22 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          *(uint *)((long)param_1 + 0x14) = uVar22;
        }
        else {
          uVar22 = *(uint *)((long)param_1 + 0x14);
          *(undefined1 *)(param_1 + 3) = 0;
        }
        if (uVar22 != 0xffffffff) {
          puVar19 = (undefined1 *)param_1[8];
          uVar2 = (undefined1)uVar22;
          if (puVar19 < (undefined1 *)param_1[9]) {
                    /* try { // try from 003c4f04 to 004c4f0f has its CatchHandler @ 003c4f44 */
            puVar21 = puVar19 + 1;
            *puVar19 = uVar2;
          }
          else {
            puVar20 = (undefined1 *)*puVar18;
            puVar23 = puVar19 + -(long)puVar20;
            puVar9 = puVar23 + 1;
            if ((long)puVar9 < 0) {
LAB_003c5384:
                    /* WARNING: Subroutine does not return */
              FUN_003697b0(puVar18);
            }
            uVar7 = param_1[9] - (long)puVar20;
            puVar13 = (undefined1 *)(uVar7 * 2);
            if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
              puVar13 = puVar9;
            }
                    /* try { // try from 003c4f3c to 004c4f43 has its CatchHandler @ 003c51f4 */
            if (0x3ffffffffffffffe < uVar7) {
              puVar13 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar13 == (undefined1 *)0x0) {
              puVar6 = (undefined1 *)0x0;
              *puVar23 = uVar2;
              puVar9 = puVar23;
            }
            else {
                    /* catch() { ... } // from try @ 003c4f04 with catch @ 003c4f44
                       try { // try from 003c4f44 to 004c5877 has its CatchHandler @ 003c3318 */
              puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
              puVar9 = puVar6 + (long)puVar23;
              *puVar9 = uVar2;
            }
            puVar21 = puVar9 + 1;
            if (puVar19 != puVar20) {
                    /* catch() { ... } // from try @ 003c4d38 with catch @ 003c4f80 */
              if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_003c5028:
                do {
                  puVar9 = puVar9 + -1;
                  puVar19 = puVar19 + -1;
                    /* catch() { ... } // from try @ 003c4bc4 with catch @ 003c5030 */
                  *puVar9 = *puVar19;
                } while (puVar19 != puVar20);
              }
              else if (puVar23 < (undefined1 *)0x20) {
                puVar11 = (undefined1 *)0x0;
                    /* catch() { ... } // from try @ 003c4c54 with catch @ 003c4f9c */
LAB_003c4fdc:
                puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
                puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
                puVar19 = puVar19 + -(long)puVar15;
                puVar9 = puVar9 + -(long)puVar15;
                puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
                lVar12 = (long)puVar11 - (long)puVar15;
                    /* catch() { ... } // from try @ 003c4a98 with catch @ 003c4ff4 */
                do {
                  puVar16 = puVar16 + -1;
                  puVar14 = puVar14 + -1;
                  lVar12 = lVar12 + 8;
                  *puVar14 = *puVar16;
                } while (lVar12 != 0);
                    /* catch() { ... } // from try @ 003c49c8 with catch @ 003c5010 */
                if (puVar23 != puVar15) goto LAB_003c5028;
              }
              else {
                puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
                puVar16 = (undefined8 *)(puVar19 + -0x10);
                    /* catch() { ... } // from try @ 003c4c20 with catch @ 003c4fac */
                puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
                puVar15 = puVar11;
                do {
                  puVar3 = puVar16 + -1;
                  uVar26 = puVar16[-2];
                  uVar25 = puVar16[1];
                  uVar24 = *puVar16;
                  puVar15 = puVar15 + -0x20;
                    /* catch() { ... } // from try @ 003c4e10 with catch @ 003c4fbc */
                  puVar16 = puVar16 + -4;
                  puVar14[-1] = *puVar3;
                  puVar14[-2] = uVar26;
                  puVar14[1] = uVar25;
                  *puVar14 = uVar24;
                  puVar14 = puVar14 + -4;
                } while (puVar15 != (undefined1 *)0x0);
                if (puVar23 != puVar11) {
                    /* catch() { ... } // from try @ 003c4aec with catch @ 003c4fd8 */
                  if (((ulong)puVar23 & 0x18) == 0) {
                    puVar9 = puVar9 + -(long)puVar11;
                    /* catch() { ... } // from try @ 003c4998 with catch @ 003c5020 */
                    puVar19 = puVar19 + -(long)puVar11;
                    goto LAB_003c5028;
                  }
                  goto LAB_003c4fdc;
                }
              }
              puVar19 = (undefined1 *)*puVar18;
              puVar9 = puVar6;
            }
            param_1[7] = (long)puVar9;
            param_1[8] = (long)puVar21;
            param_1[9] = (long)(puVar6 + (long)puVar13);
                    /* catch() { ... } // from try @ 003c493c with catch @ 003c504c */
            if (puVar19 != (undefined1 *)0x0) {
              free(puVar19);
            }
          }
          uVar22 = *(uint *)((long)param_1 + 0x14);
                    /* catch() { ... } // from try @ 003c4908 with catch @ 003c505c */
          param_1[8] = (long)puVar21;
          goto joined_r0x003c5064;
        }
      }
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar17,0xed);
                    /* try { // try from 003c4d70 to 004c4d77 has its CatchHandler @ 003c5494 */
    FUN_003c59dc(param_1);
    uVar22 = *(int *)((long)param_1 + 0x14) - 0xa0;
joined_r0x003c4d84:
    if (0xffffffdf < uVar22) {
LAB_003c4c54:
                    /* try { // try from 003c4c54 to 004c4c5b has its CatchHandler @ 003c4f9c */
      FUN_0081bba8(pbVar17);
                    /* try { // try from 003c4c5c to 004c4d17 has its CatchHandler @ 003c3318 */
      FUN_003c59dc(param_1);
      uVar22 = *(uint *)((long)param_1 + 0x14);
joined_r0x003c4c70:
      uVar7 = (ulong)uVar22;
      if (0xffffffbf < uVar22 - 0xc0) goto code_r0x003c46d8;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar17,0xf0);
    FUN_003c59dc(param_1);
                    /* try { // try from 003c4c00 to 004c4c07 has its CatchHandler @ 003c5800 */
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffd0) break;
LAB_003c4c34:
    FUN_0081bba8(pbVar17);
    FUN_003c59dc(param_1);
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffc0) break;
    goto LAB_003c4c54;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar17);
    FUN_003c59dc(param_1);
                    /* try { // try from 003c4a98 to 004c4aa3 has its CatchHandler @ 003c4ff4 */
    if (0xffffffbf < *(int *)((long)param_1 + 0x14) - 0xc0U) goto LAB_003c4c34;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar17,0xf4);
                    /* try { // try from 003c4c20 to 004c4c2b has its CatchHandler @ 003c4fac */
    FUN_003c59dc(param_1);
    if (0xffffffef < *(int *)((long)param_1 + 0x14) - 0x90U) goto LAB_003c4c34;
    break;
  case 0xffffffff:
    goto code_r0x003c518c;
  }
  pcVar10 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x003c515c;
}


/* ELF VA 0x002c53b4 | FUN_003c53b4 */

void FUN_003c53b4(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  long *plVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  ulong *puVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  double dVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  char *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 003c4294 with catch @ 003c53cc */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 003c41a4 with catch @ 003c53e0 */
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar22 = (byte *)(param_1 + 10);
  if ((*pbVar22 & 1) == 0) {
                    /* catch() { ... } // from try @ 003c40e4 with catch @ 003c53f4 */
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar23 = (ulong *)(param_1 + 7);
                    /* catch() { ... } // from try @ 003c40b8 with catch @ 003c5408 */
  puVar25 = (undefined1 *)*puVar23;
                    /* catch() { ... } // from try @ 003c4094 with catch @ 003c541c */
  param_1[8] = (long)puVar25;
  uVar2 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (puVar25 < (undefined1 *)param_1[9]) {
    puVar26 = puVar25 + 1;
    *puVar25 = uVar2;
  }
  else {
                    /* catch() { ... } // from try @ 003c3fa8 with catch @ 003c5430 */
    uVar11 = param_1[9] - (long)puVar25;
    uVar12 = uVar11 * 2;
    if (uVar12 < 2) {
      uVar12 = 1;
    }
                    /* catch() { ... } // from try @ 003c3ee0 with catch @ 003c5444 */
    if (0x3ffffffffffffffe < uVar11) {
      uVar12 = 0x7fffffffffffffff;
    }
    puVar13 = (undefined1 *)FUN_0086ab34(uVar12);
                    /* catch() { ... } // from try @ 003c3eb4 with catch @ 003c5458 */
    puVar26 = puVar13 + 1;
    *puVar13 = uVar2;
    param_1[7] = (long)puVar13;
    param_1[8] = (long)puVar26;
    param_1[9] = (long)(puVar13 + uVar12);
                    /* catch() { ... } // from try @ 003c4248 with catch @ 003c546c
                       catch() { ... } // from try @ 003c4e50 with catch @ 003c546c */
    if (puVar25 != (undefined1 *)0x0) {
      free(puVar25);
    }
  }
  iVar5 = *(int *)((long)param_1 + 0x14);
  iVar24 = 5;
                    /* catch() { ... } // from try @ 003c4158 with catch @ 003c5480
                       catch() { ... } // from try @ 003c4df8 with catch @ 003c5480 */
  param_1[8] = (long)puVar26;
  if (iVar5 - 0x31U < 9) {
    iVar24 = 5;
LAB_003c5494:
                    /* catch() { ... } // from try @ 003c4048 with catch @ 003c5494
                       catch() { ... } // from try @ 003c4d70 with catch @ 003c5494 */
    uVar6 = FUN_0081bba8(pbVar22,iVar5);
                    /* catch() { ... } // from try @ 003c3f58 with catch @ 003c54a8
                       catch() { ... } // from try @ 003c4d18 with catch @ 003c54a8 */
                    /* catch() { ... } // from try @ 003c3ba0 with catch @ 003c54b8 */
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') goto LAB_003c54e0;
LAB_003c54cc:
    uVar29 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
    if (uVar29 != 0xffffffff) {
      do {
        puVar25 = (undefined1 *)param_1[8];
        uVar2 = (undefined1)uVar29;
        if (puVar25 < (undefined1 *)param_1[9]) {
          puVar27 = puVar25 + 1;
          *puVar25 = uVar2;
        }
        else {
          puVar26 = (undefined1 *)*puVar23;
          puVar28 = puVar25 + -(long)puVar26;
          puVar13 = puVar28 + 1;
          if ((long)puVar13 < 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c59d0 to 004c59d3 has its CatchHandler @ 003c5aa8 */
              FUN_003697b0(puVar23);
            }
            goto LAB_003c59d4;
          }
          uVar12 = param_1[9] - (long)puVar26;
          puVar18 = (undefined1 *)(uVar12 * 2);
          if (puVar18 < puVar13 || (long)puVar18 - (long)puVar13 == 0) {
            puVar18 = puVar13;
          }
          if (0x3ffffffffffffffe < uVar12) {
            puVar18 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar18 == (undefined1 *)0x0) {
            puVar7 = (undefined1 *)0x0;
            *puVar28 = uVar2;
            puVar13 = puVar28;
          }
          else {
            puVar7 = (undefined1 *)FUN_0086ab34(puVar18);
            puVar13 = puVar7 + (long)puVar28;
            *puVar13 = uVar2;
          }
          puVar27 = puVar13 + 1;
          if (puVar25 != puVar26) {
                    /* catch() { ... } // from try @ 003c3b80 with catch @ 003c5584 */
            if ((puVar28 < (undefined1 *)0x8) || ((ulong)((long)puVar26 - (long)puVar7) < 0x20)) {
LAB_003c562c:
              do {
                puVar13 = puVar13 + -1;
                puVar25 = puVar25 + -1;
                *puVar13 = *puVar25;
              } while (puVar25 != puVar26);
            }
            else if (puVar28 < (undefined1 *)0x20) {
              puVar16 = (undefined1 *)0x0;
LAB_003c55e0:
              puVar21 = (undefined8 *)(puVar25 + -(long)puVar16);
              puVar20 = (undefined1 *)((ulong)puVar28 & 0xfffffffffffffff8);
              puVar25 = puVar25 + -(long)puVar20;
              puVar13 = puVar13 + -(long)puVar20;
              puVar19 = (undefined8 *)(puVar7 + ((long)puVar21 - (long)puVar26));
              lVar17 = (long)puVar16 - (long)puVar20;
              do {
                puVar21 = puVar21 + -1;
                puVar19 = puVar19 + -1;
                lVar17 = lVar17 + 8;
                *puVar19 = *puVar21;
              } while (lVar17 != 0);
              if (puVar28 != puVar20) goto LAB_003c562c;
            }
            else {
                    /* catch() { ... } // from try @ 003c3b54 with catch @ 003c55a4 */
              puVar16 = (undefined1 *)((ulong)puVar28 & 0xffffffffffffffe0);
              puVar21 = (undefined8 *)(puVar25 + -0x10);
              puVar19 = (undefined8 *)(puVar7 + (long)puVar28 + -0x10);
              puVar20 = puVar16;
              do {
                puVar4 = puVar21 + -1;
                uVar32 = puVar21[-2];
                uVar31 = puVar21[1];
                uVar6 = *puVar21;
                puVar20 = puVar20 + -0x20;
                puVar21 = puVar21 + -4;
                puVar19[-1] = *puVar4;
                puVar19[-2] = uVar32;
                puVar19[1] = uVar31;
                *puVar19 = uVar6;
                puVar19 = puVar19 + -4;
              } while (puVar20 != (undefined1 *)0x0);
              if (puVar28 != puVar16) {
                if (((ulong)puVar28 & 0x18) == 0) {
                  puVar13 = puVar13 + -(long)puVar16;
                  puVar25 = puVar25 + -(long)puVar16;
                  goto LAB_003c562c;
                }
                goto LAB_003c55e0;
              }
            }
            puVar25 = (undefined1 *)*puVar23;
            puVar13 = puVar7;
          }
          param_1[7] = (long)puVar13;
          param_1[8] = (long)puVar27;
          param_1[9] = (long)(puVar7 + (long)puVar18);
          if (puVar25 != (undefined1 *)0x0) {
            free(puVar25);
          }
        }
        iVar5 = *(int *)((long)param_1 + 0x14);
        param_1[8] = (long)puVar27;
        if (9 < iVar5 - 0x30U) {
          if (iVar5 < 0x45) {
            if (iVar5 == 10) {
                    /* catch() { ... } // from try @ 003c3848 with catch @ 003c577c */
              param_1[5] = 0;
              param_1[6] = param_1[6] + 1;
              break;
            }
            if (iVar5 == 0x2e) goto LAB_003c56d0;
          }
          else {
                    /* catch() { ... } // from try @ 003c3984 with catch @ 003c5728 */
                    /* catch() { ... } // from try @ 003c41c8 with catch @ 003c5738 */
            if ((iVar5 == 0x45) || (iVar5 == 0x65)) goto LAB_003c57d0;
          }
          break;
        }
        uVar6 = FUN_0081bba8(pbVar22);
        param_1[5] = param_1[5] + 1;
        param_1[4] = param_1[4] + 1;
        if ((char)param_1[3] != '\0') goto LAB_003c54cc;
LAB_003c54e0:
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          break;
        }
        uVar29 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)((long)param_1 + 0x14) = uVar29;
        if (uVar29 == 0xffffffff) break;
      } while( true );
    }
  }
  else {
    if (iVar5 != 0x30) {
                    /* catch() { ... } // from try @ 003c3958 with catch @ 003c574c */
      if (iVar5 == 0x2d) {
        FUN_0081bba8(pbVar22);
      }
                    /* catch() { ... } // from try @ 003c3934 with catch @ 003c575c */
      iVar5 = FUN_003c59dc(param_1);
      if (8 < iVar5 - 0x31U) {
        if (iVar5 == 0x30) {
                    /* catch() { ... } // from try @ 003c3764 with catch @ 003c579c */
          iVar5 = *(int *)((long)param_1 + 0x14);
          iVar24 = 6;
          goto LAB_003c57a4;
        }
        pcVar14 = "invalid number; expected digit after \'-\'";
        goto LAB_003c597c;
      }
                    /* catch() { ... } // from try @ 003c3874 with catch @ 003c576c */
      iVar5 = *(int *)((long)param_1 + 0x14);
      iVar24 = 6;
      goto LAB_003c5494;
    }
LAB_003c57a4:
    FUN_0081bba8(pbVar22,iVar5);
                    /* catch() { ... } // from try @ 003c3fc8 with catch @ 003c57ac */
    iVar5 = FUN_003c59dc(param_1);
    if (iVar5 == 0x2e) {
LAB_003c56d0:
      FUN_0081bba8(pbVar22,(int)param_1[0x11]);
      iVar5 = FUN_003c59dc(param_1);
      if (9 < iVar5 - 0x30U) {
                    /* catch() { ... } // from try @ 003c3824 with catch @ 003c578c */
        pcVar14 = "invalid number; expected digit after \'.\'";
        goto LAB_003c597c;
      }
      do {
        FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
        iVar5 = FUN_003c59dc(param_1);
                    /* catch() { ... } // from try @ 003c3b34 with catch @ 003c5708 */
      } while (iVar5 - 0x30U < 10);
                    /* catch() { ... } // from try @ 003c3a44 with catch @ 003c5718 */
      if ((iVar5 == 0x65) || (iVar5 == 0x45)) goto LAB_003c57cc;
LAB_003c582c:
      iVar24 = 7;
    }
    else {
                    /* catch() { ... } // from try @ 003c3738 with catch @ 003c57c0 */
      if ((iVar5 == 0x65) || (iVar5 == 0x45)) {
LAB_003c57cc:
        iVar5 = *(int *)((long)param_1 + 0x14);
LAB_003c57d0:
                    /* catch() { ... } // from try @ 003c3714 with catch @ 003c57d0 */
        FUN_0081bba8(pbVar22,iVar5);
        iVar5 = FUN_003c59dc(param_1);
                    /* catch() { ... } // from try @ 003c3654 with catch @ 003c57e0 */
        if (9 < iVar5 - 0x30U) {
          if ((iVar5 == 0x2d) || (iVar5 == 0x2b)) {
            FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
            iVar5 = FUN_003c59dc(param_1);
            if (iVar5 - 0x30U < 10) goto LAB_003c57ec;
            pcVar14 = "invalid number; expected digit after exponent sign";
          }
          else {
            pcVar14 = "invalid number; expected \'+\', \'-\', or digit after exponent";
                    /* try { // try from 003c5970 to 004c597b has its CatchHandler @ 003c5abc */
          }
LAB_003c597c:
          param_1[0xd] = (long)pcVar14;
          uVar6 = 0xe;
          goto LAB_003c5984;
        }
LAB_003c57ec:
                    /* catch() { ... } // from try @ 003c362c with catch @ 003c57f0 */
        FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
        iVar5 = FUN_003c59dc(param_1);
                    /* catch() { ... } // from try @ 003c3ae8 with catch @ 003c5800
                       catch() { ... } // from try @ 003c4c00 with catch @ 003c5800 */
        while (iVar5 - 0x30U < 10) {
                    /* catch() { ... } // from try @ 003c39f8 with catch @ 003c5810
                       catch() { ... } // from try @ 003c4bac with catch @ 003c5810 */
          FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
          iVar5 = FUN_003c59dc(param_1);
                    /* catch() { ... } // from try @ 003c38e8 with catch @ 003c5820
                       catch() { ... } // from try @ 003c4b24 with catch @ 003c5820 */
        }
        goto LAB_003c582c;
      }
    }
  }
                    /* catch() { ... } // from try @ 003c37d8 with catch @ 003c5830
                       catch() { ... } // from try @ 003c4ad0 with catch @ 003c5830 */
  plVar15 = param_1 + 5;
  lVar17 = *plVar15;
                    /* catch() { ... } // from try @ 003c36c8 with catch @ 003c5840
                       catch() { ... } // from try @ 003c4a7c with catch @ 003c5840 */
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = param_1[4] + -1;
  if (lVar17 == 0) {
    plVar15 = param_1 + 6;
                    /* catch() { ... } // from try @ 003c3a68 with catch @ 003c5850 */
    lVar17 = *plVar15;
    if (lVar17 != 0) goto LAB_003c585c;
  }
  else {
LAB_003c585c:
                    /* catch() { ... } // from try @ 003c3554 with catch @ 003c5860 */
    *plVar15 = lVar17 + -1;
  }
  if (*(int *)((long)param_1 + 0x14) != -1) {
                    /* try { // try from 003c5878 to 004c58f3 has its CatchHandler @ 003c5878
                       catch() { ... } // from try @ 003c5878 with catch @ 003c5878
                       catch() { ... } // from try @ 003c5a70 with catch @ 003c5878 */
    param_1[8] = param_1[8] + -1;
  }
  local_70 = (char *)0x0;
  piVar8 = (int *)__errno();
  *piVar8 = 0;
  if (iVar24 == 6) {
    pcVar14 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar14 = (char *)param_1[0xc];
    }
    lVar10 = strtoll(pcVar14,&local_70,10);
                    /* try { // try from 003c58f4 to 004c592b has its CatchHandler @ 003c5ac0 */
    if (*piVar8 == 0) {
      param_1[0xe] = lVar10;
      uVar6 = 6;
      goto LAB_003c5984;
    }
  }
  else if (iVar24 == 5) {
    pcVar14 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar14 = (char *)param_1[0xc];
    }
    uVar9 = strtoull(pcVar14,&local_70,10);
    if (*piVar8 == 0) {
      param_1[0xf] = uVar9;
      uVar6 = 5;
      goto LAB_003c5984;
    }
  }
  pcVar14 = (char *)((long)param_1 + 0x51);
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    pcVar14 = (char *)param_1[0xc];
  }
  dVar30 = strtod(pcVar14,&local_70);
  uVar6 = 7;
  param_1[0x10] = (long)dVar30;
LAB_003c5984:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_003c59d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x002c59dc | FUN_003c59dc */

int FUN_003c59dc(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 *__ptr;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    pbVar1 = (byte *)*param_1;
                    /* catch() { ... } // from try @ 003c5970 with catch @ 003c5abc */
                    /* catch() { ... } // from try @ 003c58f4 with catch @ 003c5ac0 */
    if (pbVar1 == (byte *)param_1[1]) {
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      return -1;
    }
    uVar16 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    *(uint *)((long)param_1 + 0x14) = uVar16;
  }
  else {
    uVar16 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar16 == 0xffffffff) {
                    /* try { // try from 003c5be4 to 004c5be7 has its CatchHandler @ 003c5d30 */
    return -1;
  }
  __ptr = (undefined1 *)param_1[8];
  uVar2 = (undefined1)uVar16;
  if (__ptr < (undefined1 *)param_1[9]) {
    puVar13 = __ptr + 1;
    *__ptr = uVar2;
    goto LAB_003c5bbc;
  }
  puVar14 = (undefined1 *)param_1[7];
  puVar15 = __ptr + -(long)puVar14;
  puVar13 = puVar15 + 1;
  if ((long)puVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_003697b0(param_1 + 7);
  }
  uVar5 = param_1[9] - (long)puVar14;
  puVar8 = (undefined1 *)(uVar5 * 2);
  if (puVar8 < puVar13 || (long)puVar8 - (long)puVar13 == 0) {
    puVar8 = puVar13;
  }
                    /* try { // try from 003c5a6c to 004c5a6f has its CatchHandler @ 003c5a94 */
  if (0x3ffffffffffffffe < uVar5) {
    puVar8 = (undefined1 *)0x7fffffffffffffff;
  }
                    /* try { // try from 003c5a70 to 004c5aef has its CatchHandler @ 003c5878 */
  if (puVar8 == (undefined1 *)0x0) {
    lVar4 = 0;
                    /* catch() { ... } // from try @ 003c5cc4 with catch @ 003c5af0 */
    puVar13 = puVar15 + 1;
    *puVar15 = uVar2;
    puVar8 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = puVar15;
    if (__ptr == puVar14) goto LAB_003c5afc;
LAB_003c5a94:
                    /* catch() { ... } // from try @ 003c5a6c with catch @ 003c5a94 */
    if ((puVar15 < (undefined1 *)0x8) || ((ulong)((long)puVar14 - lVar4) < 0x20)) {
LAB_003c5b94:
      do {
        puVar7 = puVar7 + -1;
        __ptr = __ptr + -1;
        *puVar7 = *__ptr;
      } while (__ptr != puVar14);
    }
    else {
                    /* catch() { ... } // from try @ 003c59d0 with catch @ 003c5aa8 */
      if (puVar15 < (undefined1 *)0x20) {
        puVar9 = (undefined1 *)0x0;
LAB_003c5b4c:
        puVar8 = (undefined1 *)((ulong)puVar15 & 0xfffffffffffffff8);
        puVar12 = (undefined8 *)(__ptr + (-8 - (long)puVar9));
        __ptr = __ptr + -(long)puVar8;
        puVar7 = puVar7 + -(long)puVar8;
        lVar10 = (long)puVar9 - (long)puVar8;
        puVar11 = (undefined8 *)((long)puVar12 + (lVar4 - (long)puVar14));
        do {
          lVar10 = lVar10 + 8;
          *puVar11 = *puVar12;
          puVar12 = puVar12 + -1;
          puVar11 = puVar11 + -1;
        } while (lVar10 != 0);
                    /* try { // try from 003c5b80 to 004c5b83 has its CatchHandler @ 003c5d60 */
        if (puVar15 != puVar8) goto LAB_003c5b94;
      }
      else {
        puVar11 = (undefined8 *)(__ptr + -0x10);
        puVar9 = (undefined1 *)((ulong)puVar15 & 0xffffffffffffffe0);
        puVar12 = (undefined8 *)((long)puVar11 + (lVar4 - (long)puVar14));
        puVar8 = puVar9;
        do {
          puVar3 = puVar11 + -1;
          uVar19 = puVar11[-2];
          uVar18 = puVar11[1];
          uVar17 = *puVar11;
          puVar8 = puVar8 + -0x20;
          puVar11 = puVar11 + -4;
          puVar12[-1] = *puVar3;
          puVar12[-2] = uVar19;
          puVar12[1] = uVar18;
          *puVar12 = uVar17;
          puVar12 = puVar12 + -4;
        } while (puVar8 != (undefined1 *)0x0);
        if (puVar15 != puVar9) {
          if (((ulong)puVar15 & 0x18) == 0) {
            puVar7 = puVar7 + -(long)puVar9;
            __ptr = __ptr + -(long)puVar9;
            goto LAB_003c5b94;
          }
          goto LAB_003c5b4c;
        }
      }
    }
    __ptr = (undefined1 *)param_1[7];
    param_1[7] = lVar4;
    param_1[8] = (long)puVar13;
    param_1[9] = (long)puVar6;
  }
  else {
    lVar4 = FUN_0086ab34(puVar8);
    puVar7 = puVar15 + lVar4;
    puVar8 = puVar8 + lVar4;
    puVar13 = puVar7 + 1;
    *puVar7 = uVar2;
    puVar6 = puVar8;
    if (__ptr != puVar14) goto LAB_003c5a94;
LAB_003c5afc:
    param_1[7] = (long)puVar7;
    param_1[8] = (long)puVar13;
    param_1[9] = (long)puVar8;
  }
  if (__ptr != (undefined1 *)0x0) {
                    /* try { // try from 003c5bb8 to 004c5bc3 has its CatchHandler @ 003c5d48 */
    free(__ptr);
  }
LAB_003c5bbc:
  param_1[8] = (long)puVar13;
  if (*(int *)((long)param_1 + 0x14) == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    return 10;
  }
  return *(int *)((long)param_1 + 0x14);
}


/* ELF VA 0x002c5c10 | FUN_003c5c10 */

int FUN_003c5c10(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
                    /* try { // try from 003c5c1c to 004c5c27 has its CatchHandler @ 003c5d18 */
  FUN_003c59dc();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = iVar1 - 0x30;
  if (9 < uVar2) {
    if (5 < iVar1 - 0x41U) {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar2 = iVar1 - 0x57;
      FUN_003c59dc(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
                    /* try { // try from 003c5cb4 to 004c5cc3 has its CatchHandler @ 003c5d78 */
      goto joined_r0x003c5c60;
    }
    uVar2 = iVar1 - 0x37;
  }
                    /* try { // try from 003c5c4c to 004c5c57 has its CatchHandler @ 003c5d00 */
  FUN_003c59dc(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
joined_r0x003c5c60:
  uVar4 = iVar1 - 0x30;
  if (uVar4 < 10) {
    FUN_003c59dc(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
                    /* try { // try from 003c5c78 to 004c5c7b has its CatchHandler @ 003c5ce8 */
  }
  else {
                    /* try { // try from 003c5cc4 to 004c5d8f has its CatchHandler @ 003c5af0 */
    if (iVar1 - 0x41U < 6) {
      uVar4 = iVar1 - 0x37;
      FUN_003c59dc(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
    }
    else {
                    /* catch() { ... } // from try @ 003c5c1c with catch @ 003c5d18 */
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar4 = iVar1 - 0x57;
      FUN_003c59dc(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
                    /* catch() { ... } // from try @ 003c5be4 with catch @ 003c5d30 */
    }
  }
  uVar3 = iVar1 - 0x30;
  if (uVar3 < 10) {
    FUN_003c59dc(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
                    /* catch() { ... } // from try @ 003c5c78 with catch @ 003c5ce8 */
    if (iVar1 - 0x41U < 6) {
      uVar3 = iVar1 - 0x37;
      FUN_003c59dc(param_1);
                    /* catch() { ... } // from try @ 003c5c4c with catch @ 003c5d00 */
      iVar1 = *(int *)(param_1 + 0x14);
    }
    else {
                    /* catch() { ... } // from try @ 003c5bb8 with catch @ 003c5d48 */
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar3 = iVar1 - 0x57;
      FUN_003c59dc(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
                    /* catch() { ... } // from try @ 003c5b80 with catch @ 003c5d60 */
    }
  }
  uVar5 = iVar1 - 0x30;
  if (9 < uVar5) {
    if (iVar1 - 0x41U < 6) {
      uVar5 = iVar1 - 0x37;
                    /* catch() { ... } // from try @ 003c5cb4 with catch @ 003c5d78 */
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar5 = iVar1 - 0x57;
    }
  }
                    /* catch() { ... } // from try @ 003c5de8 with catch @ 003c5d90 */
  return uVar5 + uVar2 * 0x1000 + uVar4 * 0x100 + uVar3 * 0x10;
}


/* ELF VA 0x002c5dc8 | FUN_003c5dc8 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003c5dc8(long param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  undefined8 uVar12;
  double dVar13;
  byte local_f0;
  undefined4 local_ef;
  undefined2 local_eb;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  ulong local_80;
  long local_78;
  undefined **local_70;
  uint local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  long local_48;
  
                    /* try { // try from 003c5ddc to 004c5de7 has its CatchHandler @ 003c5e14 */
  lVar4 = tpidr_el0;
                    /* try { // try from 003c5de8 to 004c5e2b has its CatchHandler @ 003c5d90 */
  local_48 = *(long *)(lVar4 + 0x28);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
LAB_003c5e0c:
  iVar6 = *(int *)(param_1 + 0x30);
                    /* catch() { ... } // from try @ 003c5ddc with catch @ 003c5e14 */
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_70 = (undefined **)CONCAT71(local_70._1_7_,1);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003c5f94;
      }
      if (iVar6 == 2) {
        local_70 = (undefined **)((ulong)local_70._1_7_ << 8);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003c5f94;
      }
LAB_003c6444:
                    /* try { // try from 003c6444 to 004c6477 has its CatchHandler @ 003c5f3c */
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
                    /* try { // try from 003c6520 to 004c652f has its CatchHandler @ 003c6f60 */
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
                    /* try { // try from 003c6530 to 004c653f has its CatchHandler @ 003c6ea4 */
          FUN_003c8064(&local_70,*pbVar2,9);
                    /* try { // try from 003c6540 to 004c654b has its CatchHandler @ 003c6e74 */
          FUN_00826470(&local_a0,&local_70);
                    /* try { // try from 003c654c to 004c655b has its CatchHandler @ 003c6e54 */
        }
        else {
          FUN_0081bba8(&local_a0);
        }
                    /* try { // try from 003c6510 to 004c651f has its CatchHandler @ 003c6eb4 */
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x60);
      local_c0 = *(ulong *)(param_1 + 0x58);
      local_b0 = *(void **)(param_1 + 0x68);
      local_f0 = 10;
      local_ef = 0x756c6176;
                    /* try { // try from 003c6478 to 004c6493 has its CatchHandler @ 003c6fa0 */
      local_eb = 0x65;
      FUN_003c6d60(local_d8,param_1,0x10,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_003c6a0c:
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
                    /* try { // try from 003c6a24 to 004c6a27 has its CatchHandler @ 003c6bec */
        *(uint *)(puVar10 + 1) = local_68;
        FUN_00825834(puVar10 + 2,auStack_60);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_50;
                    /* try { // try from 003c6a5c to 004c6a5f has its CatchHandler @ 003c6bdc */
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_003c6c7c;
      }
LAB_003c64c0:
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
                    /* try { // try from 003c64e4 to 004c64e7 has its CatchHandler @ 003c6ed8 */
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
                    /* try { // try from 003c655c to 004c6577 has its CatchHandler @ 003c6dfc */
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
LAB_003c6500:
      uVar8 = 0;
                    /* try { // try from 003c6504 to 004c650f has its CatchHandler @ 003c6ec4 */
      goto LAB_003c6188;
    }
    if (iVar6 == 3) {
      local_70 = (undefined **)0x0;
                    /* try { // try from 003c5f3c to 004c6003 has its CatchHandler @ 003c5f3c
                       catch() { ... } // from try @ 003c5f3c with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c612c with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c62ac with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c6378 with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c6444 with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c687c with catch @ 003c5f3c
                       catch() { ... } // from try @ 003c6b68 with catch @ 003c5f3c */
      FUN_0036fc9c(param_2,&local_70,0);
    }
    else {
                    /* catch() { ... } // from try @ 003c5e78 with catch @ 003c5e2c */
      if (iVar6 == 4) {
        FUN_00370138(param_2,param_1 + 0x88,0);
      }
      else {
        if (iVar6 != 5) goto LAB_003c6444;
        local_70 = *(undefined ***)(param_1 + 0xb0);
        FUN_003703f0(param_2,&local_70,0);
      }
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_003c6500;
        iVar6 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
                    /* catch() { ... } // from try @ 003c5e74 with catch @ 003c5f24 */
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_003c5f30;
        }
                    /* try { // try from 003c6074 to 004c6087 has its CatchHandler @ 003c6f58 */
        if (local_80 == local_78 * 0x40) {
          if (-1 < (long)(local_80 + 1)) {
                    /* try { // try from 003c608c to 004c6093 has its CatchHandler @ 003c6ddc */
            if (local_80 < 0x3fffffffffffffff) {
              uVar9 = local_78 * 0x80;
                    /* try { // try from 003c6094 to 004c60a3 has its CatchHandler @ 003c6dcc */
              uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
              if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
                uVar9 = uVar1;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
                    /* try { // try from 003c6110 to 004c612b has its CatchHandler @ 003c6d40 */
            FUN_0036c290(&local_88,uVar9);
            goto LAB_003c6118;
          }
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003c6c7c;
          FUN_0036c3a0(&local_88);
LAB_003c69f4:
                    /* try { // try from 003c69f4 to 004c69ff has its CatchHandler @ 003c6bfc */
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003c6c7c;
          FUN_0036c3a0(&local_88);
          goto LAB_003c6a0c;
        }
LAB_003c6118:
                    /* try { // try from 003c612c to 004c628f has its CatchHandler @ 003c5f3c */
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) | 1L << (local_80 & 0x3f);
        local_80 = local_80 + 1;
        goto LAB_003c5e0c;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
                    /* try { // try from 003c5e74 to 004c5e77 has its CatchHandler @ 003c5f24 */
        if ((uVar9 & 1) == 0) goto LAB_003c6500;
                    /* try { // try from 003c5e78 to 004c5f3b has its CatchHandler @ 003c5e2c */
        iVar6 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_003c5f30:
          if ((uVar9 & 1) != 0) goto LAB_003c5f94;
          goto LAB_003c6500;
        }
                    /* try { // try from 003c60ac to 004c60b3 has its CatchHandler @ 003c6dbc */
        if (iVar6 != 4) {
                    /* try { // try from 003c6860 to 004c687b has its CatchHandler @ 003c6ca0 */
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c687c to 004c691b has its CatchHandler @ 003c5f3c */
          FUN_002c318c(&local_f0,"object key");
          FUN_003c6d60(local_d8,param_1,4,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
LAB_003c6760:
          local_70 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_60);
          FUN_00850e00(&local_70);
          bVar5 = local_d8[0] & 1;
          local_d8[0] = local_f0;
          if (bVar5 != 0) {
            free(local_c8);
            local_d8[0] = local_f0;
          }
joined_r0x003c6850:
          if ((local_d8[0] & 1) != 0) {
            free(local_e0);
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
LAB_003c6188:
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (*(long *)(lVar4 + 0x28) == local_48) {
            return uVar8 & 1;
          }
LAB_003c6c7c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003c66e0 with catch @ 003c6c7c */
          __stack_chk_fail();
        }
                    /* try { // try from 003c60b4 to 004c60c3 has its CatchHandler @ 003c6dac */
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
        if ((uVar9 & 1) == 0) goto LAB_003c6500;
        iVar6 = FUN_003c3f68(param_1 + 0x38);
                    /* try { // try from 003c60c8 to 004c60d7 has its CatchHandler @ 003c6edc */
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object separator");
                    /* try { // try from 003c691c to 004c691f has its CatchHandler @ 003c6c3c */
          FUN_003c6d60(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003c6760;
        }
        if (local_80 == local_78 * 0x40) {
          if ((long)(local_80 + 1) < 0) goto LAB_003c69f4;
          if (local_80 < 0x3fffffffffffffff) {
            uVar9 = local_78 * 0x80;
                    /* try { // try from 003c60f8 to 004c60ff has its CatchHandler @ 003c6d94 */
            uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
                    /* try { // try from 003c6100 to 004c610f has its CatchHandler @ 003c6d74 */
            if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
              uVar9 = uVar1;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_88,uVar9);
        }
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) & (1L << (local_80 & 0x3f) ^ 0xffffffffffffffffU);
        local_80 = local_80 + 1;
        uVar7 = FUN_003c3f68(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_003c5e0c;
      }
      if (iVar6 != 0xe) {
        if (iVar6 != 0xf) goto LAB_003c6444;
        puVar11 = (ulong *)(param_1 + 0x58);
        if (*puVar11 != 1) {
          pbVar2 = *(byte **)(param_1 + 0x70);
          pbVar3 = *(byte **)(param_1 + 0x78);
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 < 0x20) {
              local_68 = local_68 & 0xffffff00;
              local_70 = (undefined **)0x0;
              FUN_003c8064(&local_70,*pbVar2,9);
              FUN_00826470(&local_a0,&local_70);
            }
            else {
              FUN_0081bba8(&local_a0);
            }
          }
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *puVar11;
          local_b0 = *(void **)(param_1 + 0x68);
          local_f0 = 10;
          local_ef = 0x756c6176;
          local_eb = 0x65;
          FUN_003c6d60(local_d8,param_1,0x10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          *(undefined1 *)(param_2 + 0x58) = 1;
          if (*(char *)(param_2 + 0x90) != '\0') {
            puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
            *puVar10 = &PTR_FUN_00876570;
            *(uint *)(puVar10 + 1) = local_68;
            FUN_00825834(puVar10 + 2,auStack_60);
                    /* try { // try from 003c6290 to 004c62ab has its CatchHandler @ 003c6fc4 */
            *puVar10 = &PTR_FUN_00876670;
            puVar10[4] = local_50;
                    /* try { // try from 003c62ac to 004c635b has its CatchHandler @ 003c5f3c */
            if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
            }
            goto LAB_003c6c7c;
          }
          goto LAB_003c64c0;
        }
                    /* try { // try from 003c6954 to 004c695f has its CatchHandler @ 003c6c2c */
        FUN_003c6c80(&local_a0,param_1 + 0x38);
        uStack_b8 = *(undefined8 *)(param_1 + 0x60);
        local_c0 = *puVar11;
        local_b0 = *(void **)(param_1 + 0x68);
        FUN_002c318c(local_d8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
                    /* try { // try from 003c6984 to 004c6987 has its CatchHandler @ 003c6c1c */
        FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
        uVar8 = FUN_0036aa44(param_2,1,&local_a0,&local_70);
                    /* try { // try from 003c69bc to 004c69bf has its CatchHandler @ 003c6c0c */
        local_70 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_60);
        FUN_00850e00(&local_70);
        local_e0 = local_c8;
        goto joined_r0x003c6850;
      }
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
                    /* try { // try from 003c6428 to 004c6443 has its CatchHandler @ 003c6fbc */
          FUN_003c8064(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x60);
      local_c0 = *(ulong *)(param_1 + 0x58);
      local_b0 = *(void **)(param_1 + 0x68);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
                    /* try { // try from 003c635c to 004c6377 has its CatchHandler @ 003c6fc0 */
      FUN_003c6d60(local_d8,param_1,0,&local_f0);
                    /* try { // try from 003c6378 to 004c6427 has its CatchHandler @ 003c5f3c */
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
        *(uint *)(puVar10 + 1) = local_68;
        FUN_00825834(puVar10 + 2,auStack_60);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_50;
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_003c6c7c;
      }
      goto LAB_003c64c0;
    }
    if (iVar6 != 6) {
      if (iVar6 != 7) goto LAB_003c6444;
      dVar13 = ABS((double)*(undefined ***)(param_1 + 0xb8));
      if ((dVar13 < INFINITY) || (dVar13 != INFINITY)) {
        local_70 = *(undefined ***)(param_1 + 0xb8);
        FUN_0036f7f0(param_2,&local_70,0);
        goto LAB_003c5f94;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x58);
      FUN_003c6c80(&local_a0,param_1 + 0x38);
      FUN_003c6c80(local_d8,param_1 + 0x38);
      local_f0 = 0x27;
                    /* try { // try from 003c67e4 to 004c67e7 has its CatchHandler @ 003c6d30 */
                    /* try { // try from 003c67e8 to 004c67ef has its CatchHandler @ 003c6d28 */
      FUN_0036d4b8(&local_c0,"number overflow parsing \'",local_d8,&local_f0);
                    /* try { // try from 003c67f0 to 004c6803 has its CatchHandler @ 003c6d38 */
      FUN_0036d2c4(&local_70,0x196,&local_c0,0);
                    /* try { // try from 003c6804 to 004c681f has its CatchHandler @ 003c6d10 */
      uVar8 = FUN_0036d268(param_2,uVar12,&local_a0,&local_70);
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
                    /* try { // try from 003c6840 to 004c6843 has its CatchHandler @ 003c6cd8 */
      local_e0 = local_c8;
      if ((local_c0 & 1) != 0) {
                    /* try { // try from 003c6844 to 004c684b has its CatchHandler @ 003c6cc8 */
        free(local_b0);
        local_e0 = local_c8;
      }
      goto joined_r0x003c6850;
    }
    local_70 = *(undefined ***)(param_1 + 0xa8);
    FUN_0036fee8(param_2,&local_70,0);
  }
LAB_003c5f94:
  if (local_80 != 0) {
    do {
      if ((*(ulong *)((long)local_88 + (local_80 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_80 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_003c3f68(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x58);
                    /* try { // try from 003c6678 to 004c667b has its CatchHandler @ 003c6ce0 */
                    /* try { // try from 003c667c to 004c6683 has its CatchHandler @ 003c6cd0 */
            FUN_003c6c80(&local_a0,param_1 + 0x38);
            uStack_b8 = *(undefined8 *)(param_1 + 0x60);
            local_c0 = *(ulong *)(param_1 + 0x58);
                    /* try { // try from 003c6684 to 004c6697 has its CatchHandler @ 003c6d00 */
            local_b0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c6698 to 004c66a7 has its CatchHandler @ 003c6cb8 */
            FUN_002c318c(&local_f0,"object key");
                    /* try { // try from 003c66a8 to 004c66b7 has its CatchHandler @ 003c6c90 */
            FUN_003c6d60(local_d8,param_1,4,&local_f0);
                    /* try { // try from 003c66b8 to 004c66c7 has its CatchHandler @ 003c6ce8 */
                    /* try { // try from 003c66c8 to 004c66d7 has its CatchHandler @ 003c6c80 */
            FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
                    /* try { // try from 003c66e0 to 004c66e7 has its CatchHandler @ 003c6c7c */
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
            goto LAB_003c6760;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
          if ((uVar9 & 1) == 0) goto LAB_003c6500;
          iVar6 = FUN_003c3f68(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 == 0xc) {
                    /* try { // try from 003c6068 to 004c606b has its CatchHandler @ 003c6df4 */
            uVar7 = FUN_003c3f68(param_1 + 0x38);
                    /* try { // try from 003c606c to 004c6073 has its CatchHandler @ 003c6dec */
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            goto LAB_003c5e0c;
          }
                    /* try { // try from 003c66e8 to 004c66f7 has its CatchHandler @ 003c6c68 */
          uVar9 = *(ulong *)(param_1 + 0x58);
                    /* try { // try from 003c66f8 to 004c670f has its CatchHandler @ 003c6c50 */
          FUN_003c6c80(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object separator");
          FUN_003c6d60(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003c6760;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object");
          FUN_003c6d60(local_d8,param_1,0xb,&local_f0);
                    /* try { // try from 003c6648 to 004c666b has its CatchHandler @ 003c6d08 */
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003c6760;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_003c601c;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"array");
          FUN_003c6d60(local_d8,param_1,10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003c6760;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
                    /* try { // try from 003c6004 to 004c6017 has its CatchHandler @ 003c6fa4 */
      if ((uVar9 & 1) == 0) goto LAB_003c6500;
      local_80 = local_80 - 1;
      if (local_80 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_003c6188;
LAB_003c601c:
  uVar7 = FUN_003c3f68(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_003c5e0c;
}


/* ELF VA 0x002c6c80 | FUN_003c6c80 */

void FUN_003c6c80(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 003c66a8 with catch @ 003c6c90 */
  lVar4 = tpidr_el0;
                    /* catch() { ... } // from try @ 003c6860 with catch @ 003c6ca0 */
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_2 + 0x38);
  pbVar2 = *(byte **)(param_2 + 0x40);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 003c6698 with catch @ 003c6cb8 */
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
                    /* catch() { ... } // from try @ 003c684c with catch @ 003c6cf8 */
    bVar3 = *pbVar1;
                    /* catch() { ... } // from try @ 003c6684 with catch @ 003c6d00 */
    if (bVar3 < 0x20) {
      local_40 = 0;
                    /* catch() { ... } // from try @ 003c6648 with catch @ 003c6d08 */
      local_48 = 0;
                    /* catch() { ... } // from try @ 003c6804 with catch @ 003c6d10 */
      FUN_003c8064(&local_48,bVar3,9,param_5,bVar3);
      FUN_00826470(param_1,&local_48);
                    /* catch() { ... } // from try @ 003c67e8 with catch @ 003c6d28 */
    }
    else {
                    /* catch() { ... } // from try @ 003c66b8 with catch @ 003c6ce8 */
      FUN_0081bba8(param_1);
    }
  }
                    /* catch() { ... } // from try @ 003c6844 with catch @ 003c6cc8 */
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 003c667c with catch @ 003c6cd0 */
                    /* catch() { ... } // from try @ 003c6840 with catch @ 003c6cd8 */
                    /* catch() { ... } // from try @ 003c6678 with catch @ 003c6ce0 */
  return;
}


/* ELF VA 0x002c6d60 | FUN_003c6d60 */

void FUN_003c6d60(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003c6100 with catch @ 003c6d74 */
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    /* catch() { ... } // from try @ 003c60f8 with catch @ 003c6d94 */
  *param_1 = 0x1a;
                    /* catch() { ... } // from try @ 003c60b4 with catch @ 003c6dac */
  bVar5 = *param_4;
  uVar10 = *(ulong *)(param_4 + 8);
  pcVar11 = param_1 + 1;
  pcVar11[0] = 's';
  pcVar11[1] = 'y';
  pcVar11[2] = 'n';
  pcVar11[3] = 't';
  pcVar11[4] = 'a';
  pcVar11[5] = 'x';
  pcVar11[6] = ' ';
  pcVar11[7] = 'e';
                    /* catch() { ... } // from try @ 003c60ac with catch @ 003c6dbc */
  pcVar11 = param_1 + 6;
  pcVar11[0] = 'x';
  pcVar11[1] = ' ';
  pcVar11[2] = 'e';
  pcVar11[3] = 'r';
  pcVar11[4] = 'r';
  pcVar11[5] = 'o';
  pcVar11[6] = 'r';
  pcVar11[7] = ' ';
  param_1[0xe] = 0;
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = uVar10;
  }
                    /* catch() { ... } // from try @ 003c6094 with catch @ 003c6dcc */
  if (uVar1 != 0) {
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
                    /* catch() { ... } // from try @ 003c608c with catch @ 003c6ddc */
    lVar8 = __strlen_chk("while parsing ",0xf);
                    /* catch() { ... } // from try @ 003c606c with catch @ 003c6dec */
                    /* catch() { ... } // from try @ 003c6068 with catch @ 003c6df4 */
    uVar1 = (ulong)(*param_4 >> 1);
                    /* catch() { ... } // from try @ 003c655c with catch @ 003c6dfc */
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
    FUN_0081bfd4(&local_70,lVar8 + uVar1 + 1);
    FUN_00826470(&local_70,"while parsing ");
    uVar1 = *(ulong *)(param_4 + 8);
    pbVar2 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar2 = param_4 + 1;
      uVar1 = (ulong)(*param_4 >> 1);
    }
    FUN_0081b7f0(&local_70,pbVar2,uVar1);
    FUN_0081bba8(&local_70,0x20);
                    /* catch() { ... } // from try @ 003c654c with catch @ 003c6e54 */
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
                    /* catch() { ... } // from try @ 003c6540 with catch @ 003c6e74 */
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
  if (uVar4 == 0xe) {
    uStack_78 = *(undefined8 *)(param_2 + 0xa0);
                    /* catch() { ... } // from try @ 003c6530 with catch @ 003c6ea4 */
    pbVar2 = *(byte **)(param_2 + 0x70);
    pbVar3 = *(byte **)(param_2 + 0x78);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
                    /* catch() { ... } // from try @ 003c6510 with catch @ 003c6eb4 */
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
                    /* catch() { ... } // from try @ 003c6074 with catch @ 003c6f58 */
        FUN_003c8064(&local_58,*pbVar2,9);
                    /* catch() { ... } // from try @ 003c6520 with catch @ 003c6f60 */
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
    local_58 = CONCAT71((int7)uVar1,0x27);
                    /* catch() { ... } // from try @ 003c6504 with catch @ 003c6ec4 */
                    /* catch() { ... } // from try @ 003c64e8 with catch @ 003c6ed4 */
                    /* catch() { ... } // from try @ 003c64e4 with catch @ 003c6ed8 */
                    /* catch() { ... } // from try @ 003c60c8 with catch @ 003c6edc */
    FUN_00370ad8(&local_70,&uStack_78,"; last read: \'",&local_90,&local_58);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_80;
    uVar1 = local_90;
    if ((local_70 & 1) != 0) {
      free(local_60);
      pvVar7 = local_80;
      uVar1 = local_90;
    }
  }
  else {
    if (uVar4 < 0x11) {
      pcVar11 = &DAT_00186c18 + *(int *)(&DAT_00186c18 + (ulong)uVar4 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
                    /* catch() { ... } // from try @ 003c64f0 with catch @ 003c6f9c */
                    /* catch() { ... } // from try @ 003c6478 with catch @ 003c6fa0 */
                    /* catch() { ... } // from try @ 003c6004 with catch @ 003c6fa4 */
    lVar8 = __strlen_chk("unexpected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
                    /* catch() { ... } // from try @ 003c6428 with catch @ 003c6fbc */
                    /* catch() { ... } // from try @ 003c635c with catch @ 003c6fc0 */
                    /* catch() { ... } // from try @ 003c6290 with catch @ 003c6fc4 */
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
    FUN_00826470(&local_70,pcVar11);
                    /* catch() { ... } // from try @ 003c7040 with catch @ 003c6ff4 */
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_60;
    uVar1 = local_70;
  }
  if ((uVar1 & 1) != 0) {
    free(pvVar7);
  }
  if (param_3 != 0) {
    if (param_3 < 0x11) {
      pcVar11 = &UNK_00186c5c + *(int *)(&DAT_00186c58 + (long)(int)param_3 * 4);
                    /* try { // try from 003c703c to 004c703f has its CatchHandler @ 003c7078 */
    }
    else {
                    /* try { // try from 003c7040 to 004c708f has its CatchHandler @ 003c6ff4 */
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("; expected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
                    /* catch() { ... } // from try @ 003c703c with catch @ 003c7078 */
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
                    /* catch() { ... } // from try @ 003c70e8 with catch @ 003c7090 */
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
                    /* try { // try from 003c70dc to 004c70e7 has its CatchHandler @ 003c7114 */
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003c70e8 to 004c712b has its CatchHandler @ 003c7090 */
  return;
}


/* ELF VA 0x002c7190 | FUN_003c7190 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003c7190(long param_1,long param_2)

{
  undefined **ppuVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  double dVar15;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  undefined **local_80;
  uint local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 003c7174 with catch @ 003c71b0 */
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 003c7220 with catch @ 003c71c8 */
  ppuVar1 = (undefined **)(param_1 + 0x88);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_003c71e4:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
                    /* catch() { ... } // from try @ 003c73e8 with catch @ 003c739c */
        FUN_003717c8(param_2,&local_80);
        goto LAB_003c73c0;
      }
                    /* catch() { ... } // from try @ 003c72ac with catch @ 003c72e8 */
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_003c73c0;
      }
LAB_003c7828:
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
                    /* catch() { ... } // from try @ 003c78e4 with catch @ 003c7920 */
          FUN_003c8064(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
      local_c0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c7848 to 004c784b has its CatchHandler @ 003c7884 */
      local_100 = 10;
                    /* try { // try from 003c784c to 004c789b has its CatchHandler @ 003c7800 */
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003c6d60(local_e8,param_1,0x10,&local_100);
                    /* catch() { ... } // from try @ 003c7848 with catch @ 003c7884 */
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* catch() { ... } // from try @ 003c78e8 with catch @ 003c789c */
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_003c7df0:
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
                    /* catch() { ... } // from try @ 003c7dd4 with catch @ 003c7e10 */
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
                    /* catch() { ... } // from try @ 003c7f48 with catch @ 003c7e28
                       catch() { ... } // from try @ 003c7f78 with catch @ 003c7e28
                       catch() { ... } // from try @ 003c8044 with catch @ 003c7e28
                       catch() { ... } // from try @ 003c8150 with catch @ 003c7e28
                       catch() { ... } // from try @ 003c821c with catch @ 003c7e28
                       catch() { ... } // from try @ 003c84a0 with catch @ 003c7e28
                       catch() { ... } // from try @ 003c857c with catch @ 003c7e28
                       catch() { ... } // from try @ 003c8a04 with catch @ 003c7e28 */
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_003c8060;
      }
LAB_003c78a4:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 003c7990 with catch @ 003c7938 */
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_003c78e4:
                    /* try { // try from 003c78e4 to 004c78e7 has its CatchHandler @ 003c7920 */
      uVar9 = 0;
                    /* try { // try from 003c78e8 to 004c7937 has its CatchHandler @ 003c789c */
      goto LAB_003c7568;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
                    /* catch() { ... } // from try @ 003c734c with catch @ 003c7384 */
    }
    else if (iVar7 == 4) {
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
      if (iVar7 != 5) goto LAB_003c7828;
      local_80 = *(undefined ***)(param_1 + 0xb0);
                    /* try { // try from 003c7214 to 004c721f has its CatchHandler @ 003c724c */
                    /* try { // try from 003c7220 to 004c7263 has its CatchHandler @ 003c71c8 */
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar13 = FUN_00370ed4(param_2,0xffffffffffffffff);
                    /* try { // try from 003c734c to 004c7357 has its CatchHandler @ 003c7384 */
        if ((uVar13 & 1) == 0) goto LAB_003c78e4;
        iVar7 = FUN_003c3f68(param_1 + 0x38);
                    /* try { // try from 003c7358 to 004c739b has its CatchHandler @ 003c7300 */
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_003c7364;
        if (local_90 == local_88 * 0x40) {
          if (-1 < (long)(local_90 + 1)) {
            if (local_90 < 0x3fffffffffffffff) {
              uVar13 = local_88 * 0x80;
              uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
                    /* catch() { ... } // from try @ 003c75c0 with catch @ 003c74dc */
              if (uVar13 < uVar2 || uVar13 - uVar2 == 0) {
                uVar13 = uVar2;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            FUN_0036c290(&local_98,uVar13);
            goto LAB_003c74f8;
          }
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003c8060;
                    /* try { // try from 003c7dd4 to 004c7dd7 has its CatchHandler @ 003c7e10 */
          FUN_0036c3a0(&local_98);
LAB_003c7dd8:
                    /* try { // try from 003c7dd8 to 004c7e27 has its CatchHandler @ 003c7d8c */
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003c8060;
          FUN_0036c3a0(&local_98);
          goto LAB_003c7df0;
        }
LAB_003c74f8:
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_003c71e4;
      }
      if (iVar7 == 9) {
        uVar13 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_003c78e4;
                    /* catch() { ... } // from try @ 003c7214 with catch @ 003c724c */
        iVar7 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_003c7364:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_003c73c0;
        }
                    /* catch() { ... } // from try @ 003c72b0 with catch @ 003c7264 */
        if (iVar7 != 4) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_b0,param_1 + 0x38);
                    /* catch() { ... } // from try @ 003c7cac with catch @ 003c7c54 */
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object key");
          FUN_003c6d60(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* try { // try from 003c7ca0 to 004c7cab has its CatchHandler @ 003c7cd8 */
                    /* try { // try from 003c7cac to 004c7cef has its CatchHandler @ 003c7c54 */
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
LAB_003c7b44:
                    /* try { // try from 003c7b4c to 004c7b4f has its CatchHandler @ 003c7b74 */
                    /* try { // try from 003c7b50 to 004c7bb7 has its CatchHandler @ 003c7a70 */
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x003c7c34:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
                    /* catch() { ... } // from try @ 003c7af4 with catch @ 003c7b88 */
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_003c7568:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
                    /* try { // try from 003c7574 to 004c7577 has its CatchHandler @ 003c75fc */
          if (*(long *)(lVar5 + 0x28) == local_58) {
            return uVar9 & 1;
          }
LAB_003c8060:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
                    /* catch() { ... } // from try @ 003c7ca0 with catch @ 003c7cd8 */
          FUN_002c318c(&local_100,"object separator");
                    /* catch() { ... } // from try @ 003c7d48 with catch @ 003c7cf0 */
          FUN_003c6d60(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003c7b44;
        }
                    /* try { // try from 003c72ac to 004c72af has its CatchHandler @ 003c72e8 */
                    /* try { // try from 003c72b0 to 004c72ff has its CatchHandler @ 003c7264 */
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_003c7dd8;
          if (local_90 < 0x3fffffffffffffff) {
            uVar13 = local_88 * 0x80;
            uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
            if (uVar13 < uVar2 || uVar13 - uVar2 == 0) {
              uVar13 = uVar2;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_98,uVar13);
        }
                    /* try { // try from 003c7540 to 004c7543 has its CatchHandler @ 003c7614 */
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar8 = FUN_003c3f68(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        goto LAB_003c71e4;
      }
      if (iVar7 != 0xe) {
                    /* try { // try from 003c75b4 to 004c75bf has its CatchHandler @ 003c75e4 */
        if (iVar7 != 0xf) goto LAB_003c7828;
        puVar12 = (ulong *)(param_1 + 0x58);
                    /* try { // try from 003c75c0 to 004c762b has its CatchHandler @ 003c74dc */
        if (*puVar12 != 1) {
          pbVar3 = *(byte **)(param_1 + 0x70);
          pbVar4 = *(byte **)(param_1 + 0x78);
          local_b0 = 0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
                    /* catch() { ... } // from try @ 003c7714 with catch @ 003c76c8 */
            if (*pbVar3 < 0x20) {
              local_78 = local_78 & 0xffffff00;
              local_80 = (undefined **)0x0;
              FUN_003c8064(&local_80,*pbVar3,9);
              FUN_00826470(&local_b0,&local_80);
            }
            else {
              FUN_0081bba8(&local_b0);
            }
          }
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *puVar12;
                    /* catch() { ... } // from try @ 003c75b4 with catch @ 003c75e4 */
          local_c0 = *(void **)(param_1 + 0x68);
          local_100 = 10;
          local_ff = 0x756c6176;
                    /* catch() { ... } // from try @ 003c7574 with catch @ 003c75fc */
          local_fb = 0x65;
                    /* catch() { ... } // from try @ 003c7540 with catch @ 003c7614 */
          FUN_003c6d60(local_e8,param_1,0x10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          *(undefined1 *)(param_2 + 0x28) = 1;
          if (*(char *)(param_2 + 0x29) != '\0') {
            puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
            *puVar11 = &PTR_FUN_00876570;
            *(uint *)(puVar11 + 1) = local_78;
            FUN_00825834(puVar11 + 2,auStack_70);
            *puVar11 = &PTR_FUN_00876670;
            puVar11[4] = local_60;
            if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
            }
            goto LAB_003c8060;
          }
          goto LAB_003c78a4;
        }
                    /* try { // try from 003c7d3c to 004c7d47 has its CatchHandler @ 003c7d74 */
        FUN_003c6c80(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *puVar12;
                    /* try { // try from 003c7d48 to 004c7d8b has its CatchHandler @ 003c7cf0 */
        local_c0 = *(void **)(param_1 + 0x68);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
                    /* catch() { ... } // from try @ 003c7d3c with catch @ 003c7d74 */
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* catch() { ... } // from try @ 003c7dd8 with catch @ 003c7d8c */
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x003c7c34;
      }
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
                    /* catch() { ... } // from try @ 003c784c with catch @ 003c7800 */
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_003c8064(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
                    /* catch() { ... } // from try @ 003c77b0 with catch @ 003c77e8 */
      }
                    /* try { // try from 003c7710 to 004c7713 has its CatchHandler @ 003c774c */
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
                    /* try { // try from 003c7714 to 004c7763 has its CatchHandler @ 003c76c8 */
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003c6d60(local_e8,param_1,0,&local_100);
                    /* catch() { ... } // from try @ 003c7710 with catch @ 003c774c */
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* catch() { ... } // from try @ 003c77bc with catch @ 003c7764 */
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
                    /* try { // try from 003c77b0 to 004c77bb has its CatchHandler @ 003c77e8 */
        puVar11[4] = local_60;
                    /* try { // try from 003c77bc to 004c77ff has its CatchHandler @ 003c7764 */
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_003c8060;
      }
      goto LAB_003c78a4;
    }
                    /* catch() { ... } // from try @ 003c7358 with catch @ 003c7300 */
    if (iVar7 != 6) {
      if (iVar7 != 7) goto LAB_003c7828;
      dVar15 = ABS((double)*(undefined ***)(param_1 + 0xb8));
      if ((dVar15 < INFINITY) || (dVar15 != INFINITY)) {
        local_80 = *(undefined ***)(param_1 + 0xb8);
        FUN_00371564(param_2,&local_80);
        goto LAB_003c73c0;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x58);
      FUN_003c6c80(&local_b0,param_1 + 0x38);
      FUN_003c6c80(local_e8,param_1 + 0x38);
                    /* catch() { ... } // from try @ 003c7c04 with catch @ 003c7bb8 */
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar14,&local_b0,&local_80);
                    /* try { // try from 003c7c00 to 004c7c03 has its CatchHandler @ 003c7c3c */
                    /* try { // try from 003c7c04 to 004c7c53 has its CatchHandler @ 003c7bb8 */
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x003c7c34;
    }
    local_80 = *(undefined ***)(param_1 + 0xa8);
    FUN_00371c58(param_2,&local_80);
  }
LAB_003c73c0:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_003c3f68(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar13 = *(ulong *)(param_1 + 0x58);
                    /* catch() { ... } // from try @ 003c7a1c with catch @ 003c7a58 */
            FUN_003c6c80(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c7a70 to 004c7af3 has its CatchHandler @ 003c7a70
                       catch() { ... } // from try @ 003c7a70 with catch @ 003c7a70
                       catch() { ... } // from try @ 003c7b50 with catch @ 003c7a70 */
            FUN_002c318c(&local_100,"object key");
            FUN_003c6d60(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
            goto LAB_003c7b44;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_003c3f68(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 == 0xc) {
            uVar8 = FUN_003c3f68(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar8;
            goto LAB_003c71e4;
          }
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c7af4 to 004c7aff has its CatchHandler @ 003c7b88 */
          FUN_002c318c(&local_100,"object separator");
          FUN_003c6d60(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003c7b44;
        }
        if (iVar7 != 0xb) {
                    /* catch() { ... } // from try @ 003c7a20 with catch @ 003c79d4 */
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object");
          FUN_003c6d60(local_e8,param_1,0xb,&local_100);
                    /* try { // try from 003c7a1c to 004c7a1f has its CatchHandler @ 003c7a58 */
                    /* try { // try from 003c7a20 to 004c7a6f has its CatchHandler @ 003c79d4 */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003c7b44;
        }
      }
      else {
                    /* try { // try from 003c73e4 to 004c73e7 has its CatchHandler @ 003c7420 */
                    /* try { // try from 003c73e8 to 004c7437 has its CatchHandler @ 003c739c */
        iVar7 = FUN_003c3f68(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_003c7440;
        if (iVar7 != 10) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_003c6c80(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 003c7984 to 004c798f has its CatchHandler @ 003c79bc */
          FUN_002c318c(&local_100,"array");
                    /* try { // try from 003c7990 to 004c79d3 has its CatchHandler @ 003c7938 */
          FUN_003c6d60(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* catch() { ... } // from try @ 003c7984 with catch @ 003c79bc */
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003c7b44;
        }
      }
                    /* catch() { ... } // from try @ 003c73e4 with catch @ 003c7420 */
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar9 = 1;
  goto LAB_003c7568;
LAB_003c7440:
  uVar8 = FUN_003c3f68(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_003c71e4;
}


/* ELF VA 0x002c8064 | FUN_003c8064 */

void FUN_003c8064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 003c8088 to 004c808f has its CatchHandler @ 003c8cac */
                    /* try { // try from 003c80a8 to 004c80b7 has its CatchHandler @ 003c8c98 */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
                    /* try { // try from 003c80d4 to 004c80db has its CatchHandler @ 003c8c84 */
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,9,"<U+%.4X>",&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c8110 | FUN_003c8110 */

void FUN_003c8110(void)

{
  return;
}


/* ELF VA 0x002c8118 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002c8120 | FUN_003c8120 */

void FUN_003c8120(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 003c8148 to 004c814f has its CatchHandler @ 003c8cec */
  *puVar1 = &PTR_FUN_00876848;
  puVar1[2] = uVar3;
  puVar1[1] = uVar2;
                    /* try { // try from 003c8150 to 004c8193 has its CatchHandler @ 003c7e28 */
  return;
}


/* ELF VA 0x002c8160 | FUN_003c8160 */

void FUN_003c8160(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_00876848;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


/* ELF VA 0x002c817c | FUN_003c817c */

void FUN_003c817c(void)

{
  return;
}


/* ELF VA 0x002c8184 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002c818c | FUN_003c818c */

undefined8 FUN_003c818c(long param_1,int *param_2,char *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  ulong extraout_x1;
  long lVar5;
  long *plVar6;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
                    /* try { // try from 003c8194 to 004c819b has its CatchHandler @ 003c8c70 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 003c81b4 to 004c81c3 has its CatchHandler @ 003c8bd4 */
  if (0x40 < *param_2) {
    uVar4 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar4,"weapon nesting limit");
    if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_003c82ec;
  }
  cVar2 = *param_3;
  if (cVar2 == '\x04') {
    lVar5 = (*(long **)(param_1 + 8))[1];
    if (**(long **)(param_1 + 8) != lVar5) {
      local_50[0] = 0;
      local_50[1] = 0;
      local_40 = (void *)0x0;
      FUN_003657f0(param_4,local_50);
      FUN_003c8558(lVar5 + -0x18,local_50,local_50);
      if ((local_50[0] & 1) != 0) {
        free(local_40);
      }
      if ((extraout_x1 & 1) != 0) goto LAB_003c82a4;
    }
    **(undefined1 **)(param_1 + 0x10) = 1;
  }
  else if (cVar2 == '\x01') {
    plVar6 = *(long **)(param_1 + 8);
    lVar5 = plVar6[1];
    if (*plVar6 != lVar5) {
                    /* try { // try from 003c821c to 004c836f has its CatchHandler @ 003c7e28 */
      FUN_003234a8(lVar5 + -0x18,*(undefined8 *)(lVar5 + -0x10));
      plVar6[1] = lVar5 + -0x18;
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return 1;
      }
      goto LAB_003c82ec;
    }
  }
  else if (cVar2 == '\0') {
    lVar5 = *(long *)(param_1 + 8);
    puVar1 = *(undefined8 **)(lVar5 + 8);
                    /* try { // try from 003c81e0 to 004c81e7 has its CatchHandler @ 003c8bb0 */
    if (puVar1 < *(undefined8 **)(lVar5 + 0x10)) {
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = puVar1 + 1;
      *(undefined8 **)(lVar5 + 8) = puVar1 + 3;
                    /* try { // try from 003c8200 to 004c821b has its CatchHandler @ 003c8b38 */
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return 1;
      }
    }
    else {
      uVar4 = FUN_003c83a8(lVar5);
      *(undefined8 *)(lVar5 + 8) = uVar4;
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return 1;
      }
    }
    goto LAB_003c82ec;
  }
LAB_003c82a4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return 1;
  }
LAB_003c82ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c8378 | FUN_003c8378 */

long FUN_003c8378(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN15WeaponAdmission7IsStockEPKcmE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002c8398 | FUN_003c8398 */

undefined ** FUN_003c8398(void)

{
  return &PTR_PTR_008768b8;
}


/* ELF VA 0x002c83a8 | FUN_003c83a8 */

undefined8 * FUN_003c83a8(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  void *pvVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar4 = (long)__ptr - (long)pvVar3 >> 3;
                    /* try { // try from 003c83d8 to 004c8423 has its CatchHandler @ 003c8d18 */
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
    FUN_003c8540(param_1);
LAB_003c853c:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar8 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar8) goto LAB_003c853c;
    lVar7 = FUN_0086ab34(uVar8 * 0x18);
  }
  puVar5 = (undefined8 *)(lVar7 + lVar4 * 8);
  lVar7 = lVar7 + uVar8 * 0x18;
  puVar2 = puVar5 + 3;
  puVar5[2] = 0;
  puVar5[1] = 0;
  *puVar5 = puVar5 + 1;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
  }
  else {
    lVar4 = 0;
    do {
      while( true ) {
        lVar6 = lVar4;
                    /* try { // try from 003c8498 to 004c849f has its CatchHandler @ 003c8b34 */
        *(undefined8 *)((long)puVar5 + lVar6 + -0x18) = *(undefined8 *)((long)__ptr + lVar6 + -0x18)
        ;
                    /* try { // try from 003c84a0 to 004c84c7 has its CatchHandler @ 003c7e28 */
        plVar9 = (long *)((long)__ptr + lVar6 + -0x10);
        lVar4 = *plVar9;
        plVar10 = (long *)((long)puVar5 + lVar6 + -0x10);
        *plVar10 = lVar4;
        lVar11 = *(long *)((long)__ptr + lVar6 + -8);
        *(long *)((long)puVar5 + lVar6 + -8) = lVar11;
        if (lVar11 != 0) break;
        *(long **)((long)puVar5 + lVar6 + -0x18) = plVar10;
        lVar4 = lVar6 + -0x18;
        if ((void *)((long)__ptr + lVar6 + -0x18) == pvVar3) goto LAB_003c84c8;
      }
      *(long **)(lVar4 + 0x10) = plVar10;
      *(long **)((long)__ptr + lVar6 + -0x18) = plVar9;
      *plVar9 = 0;
      *(undefined8 *)((long)__ptr + lVar6 + -8) = 0;
      lVar4 = lVar6 + -0x18;
    } while ((void *)((long)__ptr + lVar6 + -0x18) != pvVar3);
LAB_003c84c8:
                    /* try { // try from 003c84c8 to 004c84e3 has its CatchHandler @ 003c8b14 */
    pvVar3 = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar6 + -0x18;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
    __ptr = pvVar12;
    while (pvVar12 != pvVar3) {
      puVar5 = (undefined8 *)((long)pvVar12 + -0x10);
      pvVar12 = (void *)((long)pvVar12 + -0x18);
      FUN_003234a8(pvVar12,*puVar5);
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x002c8540 | FUN_003c8540 */

void FUN_003c8540(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002c8558 | FUN_003c8558 */

undefined1  [16] FUN_003c8558(long *param_1,byte *param_2,long *param_3)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  plVar9 = param_1 + 1;
                    /* try { // try from 003c8574 to 004c857b has its CatchHandler @ 003c8b10 */
                    /* try { // try from 003c857c to 004c859f has its CatchHandler @ 003c7e28 */
  plVar7 = (long *)*plVar9;
  plVar10 = plVar9;
  if (plVar7 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar9 = plVar7;
        __s2 = (void *)((long)plVar9 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar9 + 4) >> 1);
                    /* try { // try from 003c85cc to 004c85d7 has its CatchHandler @ 003c8ad8 */
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar3 = plVar9[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
                    /* try { // try from 003c85f0 to 004c860b has its CatchHandler @ 003c8aa4 */
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_003c86b0;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_003c8644;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_003c8644:
  plVar5 = (long *)FUN_0086ab34(0x38);
  lVar12 = param_3[1];
  lVar11 = *param_3;
  lVar8 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  plVar5[5] = lVar12;
  plVar5[4] = lVar11;
  plVar5[6] = lVar8;
  param_3[2] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
  plVar7 = plVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_003c86b0:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = plVar9;
                    /* try { // try from 003c86c0 to 004c86cb has its CatchHandler @ 003c8a90 */
  return auVar13;
}


/* ELF VA 0x002c86d0 | FUN_003c86d0 */

void FUN_003c86d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 003c86f4 to 004c86fb has its CatchHandler @ 003c8a80 */
    FUN_003c86d0(param_1,*param_2);
    FUN_003c86d0(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x002c8720 | FUN_003c8720 */

bool FUN_003c8720(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1;
  uVar2 = (uint)*param_2;
  if ((bVar1 == 7) && (NAN(*(double *)(param_1 + 8)))) {
    if (uVar2 - 5 < 3) {
      return true;
    }
  }
  else if (uVar2 == 7) {
    if ((NAN(*(double *)(param_2 + 8)) && bVar1 - 5 < 3) || (bVar1 == 9)) {
      return true;
    }
  }
  else if (bVar1 == 9) {
    return true;
  }
  return uVar2 == 9;
}


/* ELF VA 0x002c8798 | _INIT_19 */

void _INIT_19(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0094fe98,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002c87b8 | FUN_003c87b8 */

void FUN_003c87b8(long param_1)

{
                    /* try { // try from 003c87bc to 004c87c3 has its CatchHandler @ 003c8d14 */
  FUN_003caf14(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002c87c4 | FUN_003c87c4 */

void FUN_003c87c4(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
                    /* try { // try from 003c87dc to 004c87e7 has its CatchHandler @ 003c8a64 */
  return;
}


/* ELF VA 0x002c87e0 | FUN_003c87e0 */

bool FUN_003c87e0(byte param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  FUN_00828d90(&DAT_0094ff88);
                    /* try { // try from 003c8814 to 004c881b has its CatchHandler @ 003c8d00 */
  DAT_0094fec0 = param_1;
  if (DAT_0094fec4 == 0) {
    bVar6 = false;
    goto LAB_003c8ae8;
  }
  if (DAT_0094fec8 == (param_1 & 1)) {
                    /* try { // try from 003c8834 to 004c883f has its CatchHandler @ 003c8a48 */
    if ((param_1 & 1) == 0) {
      bVar6 = true;
    }
    else {
      lVar9 = FUN_00823060();
      pbVar4 = DAT_0094ff38;
      if ((DAT_0094ff30 != DAT_0094ff38) && (DAT_0094fef0 <= lVar9)) {
        iVar8 = 0;
                    /* try { // try from 003c886c to 004c8873 has its CatchHandler @ 003c8cec */
        DAT_0094fef0 = lVar9 + 1000000000;
        pbVar16 = DAT_0094ff30;
                    /* try { // try from 003c888c to 004c8897 has its CatchHandler @ 003c8a34 */
        do {
                    /* try { // try from 003c88c0 to 004c88c7 has its CatchHandler @ 003c8a24 */
          if (((*(long *)(pbVar16 + 8) == 0) ||
              (pbVar10 = (byte *)(*(code *)(DAT_0094fed8 + 0x182b3e0))(*pbVar16),
              pbVar10 != *(byte **)(pbVar16 + 8))) || (bVar7 = *pbVar10, bVar7 != *pbVar16)) {
                    /* catch() { ... } // from try @ 003c85cc with catch @ 003c8ad8 */
            DAT_0094ff38 = DAT_0094ff30;
            goto LAB_003c8adc;
          }
          puVar15 = &DAT_0094ff20;
          puVar14 = DAT_0094ff20;
          if (DAT_0094ff20 != (undefined8 *)0x0) {
            do {
              puVar1 = puVar14;
              puVar2 = puVar14;
              if (*(byte *)(puVar14 + 4) < bVar7) {
                puVar1 = puVar15;
                puVar2 = puVar14 + 1;
              }
                    /* try { // try from 003c8904 to 004c890b has its CatchHandler @ 003c8b34 */
              puVar15 = puVar1;
              puVar14 = (undefined8 *)*puVar2;
            } while ((undefined8 *)*puVar2 != (undefined8 *)0x0);
            if ((undefined8 **)puVar1 != &DAT_0094ff20) {
              puVar15 = &DAT_0094ff20;
              if (*(byte *)(puVar1 + 4) <= bVar7) {
                puVar15 = puVar1;
              }
                    /* try { // try from 003c8920 to 004c892b has its CatchHandler @ 003c8a14 */
              if (((undefined8 **)puVar15 != &DAT_0094ff20) &&
                 (lVar9 = FUN_003c9ee8(puVar15 + 5), lVar9 != 0x208)) {
                puVar14 = *(undefined8 **)(pbVar16 + 8);
                    /* try { // try from 003c8954 to 004c8957 has its CatchHandler @ 003c8a04 */
                iVar8 = iVar8 + 1;
                *puVar14 = puVar15[5];
                uVar11 = puVar15[9];
                puVar14[5] = puVar15[10];
                puVar14[4] = uVar11;
                uVar18 = puVar15[0xf];
                uVar17 = puVar15[0x12];
                uVar11 = puVar15[0x11];
                uVar20 = puVar15[0xc];
                uVar19 = puVar15[0xb];
                uVar22 = puVar15[0xe];
                uVar21 = puVar15[0xd];
                puVar14[0xb] = puVar15[0x10];
                puVar14[10] = uVar18;
                puVar14[0xd] = uVar17;
                puVar14[0xc] = uVar11;
                puVar14[7] = uVar20;
                puVar14[6] = uVar19;
                puVar14[9] = uVar22;
                puVar14[8] = uVar21;
                uVar18 = puVar15[0x17];
                uVar17 = puVar15[0x1a];
                uVar11 = puVar15[0x19];
                uVar20 = puVar15[0x14];
                uVar19 = puVar15[0x13];
                uVar22 = puVar15[0x16];
                uVar21 = puVar15[0x15];
                puVar14[0x13] = puVar15[0x18];
                puVar14[0x12] = uVar18;
                puVar14[0x15] = uVar17;
                puVar14[0x14] = uVar11;
                puVar14[0xf] = uVar20;
                puVar14[0xe] = uVar19;
                puVar14[0x11] = uVar22;
                puVar14[0x10] = uVar21;
                uVar18 = puVar15[0x1f];
                uVar17 = puVar15[0x22];
                uVar11 = puVar15[0x21];
                uVar20 = puVar15[0x1c];
                uVar19 = puVar15[0x1b];
                uVar22 = puVar15[0x1e];
                uVar21 = puVar15[0x1d];
                puVar14[0x1b] = puVar15[0x20];
                puVar14[0x1a] = uVar18;
                puVar14[0x1d] = uVar17;
                puVar14[0x1c] = uVar11;
                puVar14[0x17] = uVar20;
                puVar14[0x16] = uVar19;
                puVar14[0x19] = uVar22;
                puVar14[0x18] = uVar21;
                uVar18 = puVar15[0x33];
                uVar17 = puVar15[0x36];
                uVar11 = puVar15[0x35];
                uVar20 = puVar15[0x30];
                uVar19 = puVar15[0x2f];
                uVar22 = puVar15[0x32];
                uVar21 = puVar15[0x31];
                puVar14[0x2f] = puVar15[0x34];
                puVar14[0x2e] = uVar18;
                puVar14[0x31] = uVar17;
                puVar14[0x30] = uVar11;
                puVar14[0x2b] = uVar20;
                puVar14[0x2a] = uVar19;
                puVar14[0x2d] = uVar22;
                puVar14[0x2c] = uVar21;
                uVar21 = puVar15[0x3a];
                uVar20 = puVar15[0x39];
                uVar17 = puVar15[0x3c];
                uVar11 = puVar15[0x3b];
                uVar19 = puVar15[0x38];
                uVar18 = puVar15[0x37];
                puVar14[0x38] = puVar15[0x3d];
                puVar14[0x35] = uVar21;
                puVar14[0x34] = uVar20;
                puVar14[0x37] = uVar17;
                puVar14[0x36] = uVar11;
                puVar14[0x33] = uVar19;
                puVar14[0x32] = uVar18;
                puVar14[0x3c] = puVar15[0x41];
                iVar3 = DAT_00883348;
                puVar14[0x40] = puVar15[0x45];
                if (iVar3 != 0) {
                  DAT_00883348 = iVar3 + -1;
                  __android_log_print(5,"KOLSON_WEAPON",
                                      "runtime weapon edit restored: id=%u offset=%zu",*pbVar16,
                                      lVar9);
                }
              }
            }
          }
          pbVar16 = pbVar16 + 0x10;
        } while (pbVar16 != pbVar4);
        if (iVar8 != 0) {
          FUN_0086d290(iVar8,&DAT_0094fed0);
        }
      }
LAB_003c8adc:
      iVar8 = FUN_003c257c();
      bVar6 = iVar8 == 2;
    }
    goto LAB_003c8ae8;
  }
                    /* try { // try from 003c89fc to 004c8a03 has its CatchHandler @ 003c8b10 */
  uVar11 = FUN_003c25c8();
                    /* catch() { ... } // from try @ 003c8954 with catch @ 003c8a04
                       try { // try from 003c8a04 to 004c8d67 has its CatchHandler @ 003c7e28 */
  lVar9 = 0x58;
  if ((param_1 & 1) == 0) {
    lVar9 = 0x40;
  }
                    /* catch() { ... } // from try @ 003c8920 with catch @ 003c8a14 */
  bVar7 = FUN_003c8bd8(&DAT_0094fec0 + lVar9);
  DAT_0094fec4 = bVar7 & 1;
                    /* catch() { ... } // from try @ 003c88c0 with catch @ 003c8a24 */
  DAT_0094fec8 = DAT_0094fec4 & param_1;
                    /* catch() { ... } // from try @ 003c888c with catch @ 003c8a34 */
  if (DAT_0094fec8 == 1) {
    FUN_003c9080();
    bVar5 = DAT_0094fec8 != 0;
                    /* catch() { ... } // from try @ 003c8834 with catch @ 003c8a48 */
LAB_003c8a78:
    bVar6 = true;
                    /* catch() { ... } // from try @ 003c86f4 with catch @ 003c8a80 */
    bVar12 = bVar5;
    if (DAT_0094fecc != '\0') {
      bVar12 = true;
    }
  }
  else {
    bVar5 = false;
                    /* catch() { ... } // from try @ 003c87dc with catch @ 003c8a64 */
    bVar6 = false;
    DAT_0094ff38 = DAT_0094ff30;
    bVar12 = false;
    if ((bVar7 & 1) != 0) goto LAB_003c8a78;
  }
                    /* catch() { ... } // from try @ 003c86c0 with catch @ 003c8a90 */
  FUN_003c2618(uVar11,bVar6,bVar12);
  uVar13 = 4;
                    /* catch() { ... } // from try @ 003c85f0 with catch @ 003c8aa4 */
  if (bVar6 == false) {
    uVar13 = 6;
  }
  __android_log_print(uVar13,"KOLSON_WEAPON",
                      "endpoint profile applied: protected=%d ok=%d generation=%llu",param_1 & 1,
                      bVar6,uVar11);
LAB_003c8ae8:
  FUN_00828dbc(&DAT_0094ff88);
                    /* catch() { ... } // from try @ 003c85a0 with catch @ 003c8af8 */
                    /* catch() { ... } // from try @ 003c8574 with catch @ 003c8b10
                       catch() { ... } // from try @ 003c89fc with catch @ 003c8b10 */
                    /* catch() { ... } // from try @ 003c84c8 with catch @ 003c8b14 */
  return bVar6;
}


/* ELF VA 0x002c8bd8 | FUN_003c8bd8 */

undefined4 FUN_003c8bd8(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 *local_88;
  undefined8 local_80;
  long local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_68;
  local_68 = 0;
  local_60 = 0;
  lVar10 = param_1[2];
  if (((DAT_0094fef8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0094fef8), iVar4 != 0)) {
    FUN_003ca6a4();
    __cxa_atexit(FUN_003caa98,&DAT_0094ff48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094fef8);
  }
  if ((lVar10 == DAT_0094ff58) && (uVar5 = FUN_003ca1e0(&local_70), (uVar5 & 1) != 0)) {
    plVar11 = (long *)*param_1;
    while (plVar11 != param_1 + 1) {
                    /* catch() { ... } // from try @ 003c80d4 with catch @ 003c8c84 */
      puVar6 = (undefined8 *)(*(code *)(DAT_0094fed8 + 0x182b3e0))(*(undefined1 *)(plVar11 + 4));
                    /* catch() { ... } // from try @ 003c80a8 with catch @ 003c8c98 */
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x46) >> 1);
      lVar10 = (long)plVar11 + 0x231;
                    /* catch() { ... } // from try @ 003c8088 with catch @ 003c8cac */
      if ((*(byte *)(plVar11 + 0x46) & 1) != 0) {
        uVar5 = plVar11[0x47];
        lVar10 = plVar11[0x48];
      }
                    /* catch() { ... } // from try @ 003c7fc8 with catch @ 003c8cc0 */
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 1,lVar10,lVar10 + uVar5);
                    /* catch() { ... } // from try @ 003c7f9c with catch @ 003c8cd4 */
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x49) >> 1);
      lVar10 = (long)plVar11 + 0x249;
      if ((*(byte *)(plVar11 + 0x49) & 1) != 0) {
        uVar5 = plVar11[0x4a];
        lVar10 = plVar11[0x4b];
      }
                    /* catch() { ... } // from try @ 003c8370 with catch @ 003c8ce8 */
                    /* catch() { ... } // from try @ 003c8148 with catch @ 003c8cec
                       catch() { ... } // from try @ 003c886c with catch @ 003c8cec */
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x1e,lVar10,lVar10 + uVar5);
                    /* catch() { ... } // from try @ 003c803c with catch @ 003c8d00
                       catch() { ... } // from try @ 003c8814 with catch @ 003c8d00 */
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x4c) >> 1);
      lVar10 = (long)plVar11 + 0x261;
                    /* catch() { ... } // from try @ 003c7f70 with catch @ 003c8d14
                       catch() { ... } // from try @ 003c87bc with catch @ 003c8d14 */
      if ((*(byte *)(plVar11 + 0x4c) & 1) != 0) {
        uVar5 = plVar11[0x4d];
        lVar10 = plVar11[0x4e];
      }
                    /* catch() { ... } // from try @ 003c83d8 with catch @ 003c8d18
                       catch() { ... } // from try @ 003c84f8 with catch @ 003c8d18 */
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x21,lVar10,lVar10 + uVar5);
                    /* catch() { ... } // from try @ 003c7e98 with catch @ 003c8d30 */
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x4f) >> 1);
      lVar10 = (long)plVar11 + 0x279;
      if ((*(byte *)(plVar11 + 0x4f) & 1) != 0) {
        uVar5 = plVar11[0x50];
        lVar10 = plVar11[0x51];
      }
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x24,lVar10,lVar10 + uVar5);
                    /* catch() { ... } // from try @ 003c908c with catch @ 003c8d68 */
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x52) >> 1);
      lVar10 = (long)plVar11 + 0x291;
      if ((*(byte *)(plVar11 + 0x52) & 1) != 0) {
        uVar5 = plVar11[0x53];
        lVar10 = plVar11[0x54];
      }
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x27,lVar10,lVar10 + uVar5);
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x55) >> 1);
      lVar10 = (long)plVar11 + 0x2a9;
      if ((*(byte *)(plVar11 + 0x55) & 1) != 0) {
        uVar5 = plVar11[0x56];
        lVar10 = plVar11[0x57];
      }
                    /* try { // try from 003c8db4 to 004c8dbb has its CatchHandler @ 003c90f0 */
                    /* try { // try from 003c8dc4 to 004c8dcf has its CatchHandler @ 003c90d8 */
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x39,lVar10,lVar10 + uVar5);
      uVar5 = (ulong)(*(byte *)(plVar11 + 0x58) >> 1);
      lVar10 = (long)plVar11 + 0x2c1;
      if ((*(byte *)(plVar11 + 0x58) & 1) != 0) {
        uVar5 = plVar11[0x59];
        lVar10 = plVar11[0x5a];
      }
      (*(code *)(DAT_0094fed8 + 0xa86ad0))(puVar6 + 0x3d,lVar10,lVar10 + uVar5);
                    /* try { // try from 003c8dfc to 004c8ecf has its CatchHandler @ 003c9100 */
      *puVar6 = plVar11[5];
      uVar13 = plVar11[9];
      puVar6[5] = plVar11[10];
      puVar6[4] = uVar13;
      uVar15 = plVar11[0xf];
      uVar14 = plVar11[0x12];
      uVar13 = plVar11[0x11];
      uVar17 = plVar11[0xc];
      uVar16 = plVar11[0xb];
      uVar19 = plVar11[0xe];
      uVar18 = plVar11[0xd];
      puVar6[0xb] = plVar11[0x10];
      puVar6[10] = uVar15;
      puVar6[0xd] = uVar14;
      puVar6[0xc] = uVar13;
      puVar6[7] = uVar17;
      puVar6[6] = uVar16;
      puVar6[9] = uVar19;
      puVar6[8] = uVar18;
      uVar15 = plVar11[0x17];
      uVar14 = plVar11[0x1a];
      uVar13 = plVar11[0x19];
      uVar17 = plVar11[0x14];
      uVar16 = plVar11[0x13];
      uVar19 = plVar11[0x16];
      uVar18 = plVar11[0x15];
      puVar6[0x13] = plVar11[0x18];
      puVar6[0x12] = uVar15;
      puVar6[0x15] = uVar14;
      puVar6[0x14] = uVar13;
      puVar6[0xf] = uVar17;
      puVar6[0xe] = uVar16;
      puVar6[0x11] = uVar19;
      puVar6[0x10] = uVar18;
      uVar15 = plVar11[0x1f];
      uVar14 = plVar11[0x22];
      uVar13 = plVar11[0x21];
      uVar17 = plVar11[0x1c];
      uVar16 = plVar11[0x1b];
      uVar19 = plVar11[0x1e];
      uVar18 = plVar11[0x1d];
      puVar6[0x1b] = plVar11[0x20];
      puVar6[0x1a] = uVar15;
      puVar6[0x1d] = uVar14;
      puVar6[0x1c] = uVar13;
      puVar6[0x17] = uVar17;
      puVar6[0x16] = uVar16;
      puVar6[0x19] = uVar19;
      puVar6[0x18] = uVar18;
      uVar15 = plVar11[0x33];
      uVar14 = plVar11[0x36];
      uVar13 = plVar11[0x35];
      uVar17 = plVar11[0x30];
      uVar16 = plVar11[0x2f];
      uVar19 = plVar11[0x32];
      uVar18 = plVar11[0x31];
      puVar6[0x2f] = plVar11[0x34];
      puVar6[0x2e] = uVar15;
      puVar6[0x31] = uVar14;
      puVar6[0x30] = uVar13;
      puVar6[0x2b] = uVar17;
      puVar6[0x2a] = uVar16;
      puVar6[0x2d] = uVar19;
      puVar6[0x2c] = uVar18;
      uVar18 = plVar11[0x3a];
      uVar17 = plVar11[0x39];
      uVar14 = plVar11[0x3c];
      uVar13 = plVar11[0x3b];
      uVar16 = plVar11[0x38];
      uVar15 = plVar11[0x37];
      puVar6[0x38] = plVar11[0x3d];
      puVar6[0x35] = uVar18;
      puVar6[0x34] = uVar17;
      puVar6[0x37] = uVar14;
      puVar6[0x36] = uVar13;
      puVar6[0x33] = uVar16;
      puVar6[0x32] = uVar15;
      puVar6[0x3c] = plVar11[0x41];
      puVar6[0x40] = plVar11[0x45];
      plVar9 = (long *)plVar11[1];
      plVar12 = plVar11;
      if ((long *)plVar11[1] == (long *)0x0) {
        do {
          plVar11 = (long *)plVar12[2];
          bVar3 = (long *)*plVar11 != plVar12;
          plVar12 = plVar11;
        } while (bVar3);
      }
      else {
        do {
          plVar11 = plVar9;
          plVar9 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
    }
    local_80 = 0;
    local_78 = 0;
    local_88 = &local_80;
    uVar5 = FUN_003ca1e0(&local_88);
    if (((uVar5 & 1) == 0) || (local_78 != param_1[2])) {
LAB_003c8f90:
      uVar8 = 0;
    }
    else {
                    /* try { // try from 003c8ee0 to 004c8eeb has its CatchHandler @ 003c9090 */
      if (local_88 != &local_80) {
        param_1 = (long *)*param_1;
        puVar6 = local_88;
        do {
          if (((*(char *)(puVar6 + 4) != (char)param_1[4]) ||
              (iVar4 = memcmp(puVar6 + 5,param_1 + 5,0x208), iVar4 != 0)) ||
             (uVar5 = FUN_003cb2a0(puVar6 + 0x46,param_1 + 0x46), (uVar5 & 1) == 0))
          goto LAB_003c8f90;
          puVar2 = (undefined8 *)puVar6[1];
          puVar7 = puVar6;
          if ((undefined8 *)puVar6[1] == (undefined8 *)0x0) {
            do {
              puVar6 = (undefined8 *)puVar7[2];
              bVar3 = (undefined8 *)*puVar6 != puVar7;
              puVar7 = puVar6;
            } while (bVar3);
          }
          else {
            do {
              puVar6 = puVar2;
              puVar2 = (undefined8 *)*puVar6;
            } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          }
          plVar11 = (long *)param_1[1];
          plVar9 = param_1;
          if ((long *)param_1[1] == (long *)0x0) {
            do {
              param_1 = (long *)plVar9[2];
              bVar3 = (long *)*param_1 != plVar9;
              plVar9 = param_1;
            } while (bVar3);
          }
          else {
            do {
              param_1 = plVar11;
              plVar11 = (long *)*param_1;
            } while ((long *)*param_1 != (long *)0x0);
          }
        } while (puVar6 != &local_80);
      }
      uVar8 = 1;
    }
    FUN_003caf14(&local_88,local_80);
  }
  else {
    uVar8 = 0;
  }
  FUN_003caf14(&local_70,local_68);
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 003c8fbc to 004c904b has its CatchHandler @ 003c908c */
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c9080 | FUN_003c9080 */

void FUN_003c9080(void)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined1 *__ptr;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  
                    /* try { // try from 003c9084 to 004c908b has its CatchHandler @ 003c908c */
                    /* catch() { ... } // from try @ 003c8fbc with catch @ 003c908c
                       catch() { ... } // from try @ 003c9084 with catch @ 003c908c
                       try { // try from 003c908c to 004c9137 has its CatchHandler @ 003c8d68 */
                    /* catch() { ... } // from try @ 003c8ee0 with catch @ 003c9090 */
  DAT_0094ff38 = DAT_0094ff30;
  puVar12 = DAT_0094ff18;
  if (DAT_0094ff18 != &DAT_0094ff20) {
    do {
                    /* catch() { ... } // from try @ 003c8db4 with catch @ 003c90f0 */
      uVar5 = (*(code *)(DAT_0094fed8 + 0x182b3e0))(*(undefined1 *)(puVar12 + 4));
      puVar13 = DAT_0094ff38;
      __ptr = DAT_0094ff30;
                    /* catch() { ... } // from try @ 003c8dfc with catch @ 003c9100
                       catch() { ... } // from try @ 003c906c with catch @ 003c9100 */
      if (DAT_0094ff38 < DAT_0094ff40) {
        uVar2 = *(undefined1 *)(puVar12 + 4);
        *(undefined8 *)(DAT_0094ff38 + 8) = uVar5;
        puVar13 = DAT_0094ff38 + 0x10;
        *DAT_0094ff38 = uVar2;
        puVar3 = (undefined8 *)puVar12[1];
        DAT_0094ff38 = puVar13;
        if ((undefined8 *)puVar12[1] == (undefined8 *)0x0) goto LAB_003c91fc;
LAB_003c91ec:
        do {
          puVar8 = puVar3;
          puVar3 = (undefined8 *)*puVar8;
        } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
      }
      else {
        lVar11 = (long)DAT_0094ff38 - (long)DAT_0094ff30;
                    /* try { // try from 003c9138 to 004c92d3 has its CatchHandler @ 003c9138
                       catch() { ... } // from try @ 003c9138 with catch @ 003c9138
                       catch() { ... } // from try @ 003c9378 with catch @ 003c9138
                       catch() { ... } // from try @ 003c9444 with catch @ 003c9138
                       catch() { ... } // from try @ 003c95bc with catch @ 003c9138
                       catch() { ... } // from try @ 003c967c with catch @ 003c9138
                       catch() { ... } // from try @ 003c9734 with catch @ 003c9138
                       catch() { ... } // from try @ 003c9828 with catch @ 003c9138
                       catch() { ... } // from try @ 003c992c with catch @ 003c9138
                       catch() { ... } // from try @ 003c9a64 with catch @ 003c9138 */
        lVar7 = lVar11 >> 4;
        uVar1 = lVar7 + 1;
        if (uVar1 >> 0x3c != 0) {
          FUN_003cb708(&DAT_0094ff30);
LAB_003c9278:
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        uVar9 = (long)DAT_0094ff40 - (long)DAT_0094ff30 >> 3;
        if (uVar9 <= uVar1) {
          uVar9 = uVar1;
        }
        if (0x7fffffffffffffef < (ulong)((long)DAT_0094ff40 - (long)DAT_0094ff30)) {
          uVar9 = 0xfffffffffffffff;
        }
        if (uVar9 >> 0x3c != 0) goto LAB_003c9278;
        lVar14 = uVar9 * 0x10;
        lVar6 = FUN_0086ab34(lVar14);
        DAT_0094ff30 = (undefined1 *)(lVar6 + lVar11);
        puVar10 = DAT_0094ff30 + 0x10;
        *DAT_0094ff30 = *(undefined1 *)(puVar12 + 4);
        *(undefined8 *)(lVar6 + lVar7 * 0x10 + 8) = uVar5;
        for (; puVar13 != __ptr; puVar13 = puVar13 + -0x10) {
          uVar5 = *(undefined8 *)(puVar13 + -0x10);
          *(undefined8 *)(DAT_0094ff30 + -8) = *(undefined8 *)(puVar13 + -8);
          *(undefined8 *)(DAT_0094ff30 + -0x10) = uVar5;
          DAT_0094ff30 = DAT_0094ff30 + -0x10;
        }
        DAT_0094ff40 = (undefined1 *)(lVar6 + lVar14);
        if (__ptr != (undefined1 *)0x0) {
          DAT_0094ff40 = (undefined1 *)(lVar6 + lVar14);
          DAT_0094ff38 = puVar10;
          free(__ptr);
        }
        puVar3 = (undefined8 *)puVar12[1];
        DAT_0094ff38 = puVar10;
        if ((undefined8 *)puVar12[1] != (undefined8 *)0x0) goto LAB_003c91ec;
LAB_003c91fc:
        do {
          puVar8 = (undefined8 *)puVar12[2];
          bVar4 = (undefined8 *)*puVar8 != puVar12;
          puVar12 = puVar8;
        } while (bVar4);
      }
      puVar12 = puVar8;
    } while (puVar8 != &DAT_0094ff20);
  }
  lVar7 = FUN_00823060();
  DAT_0094fef0 = lVar7 + 1000000000;
  return;
}


/* ELF VA 0x002c927c | FUN_003c927c */

undefined4 FUN_003c927c(void)

{
  return DAT_0094fed0;
}


/* ELF VA 0x002c928c | FUN_003c928c */

undefined8 FUN_003c928c(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  FUN_00828d90(&DAT_0094ff60);
  uVar4 = 0;
  if (param_1 == 0) goto LAB_003c92e0;
                    /* try { // try from 003c92d4 to 004c92df has its CatchHandler @ 003c9cb8 */
  if ((DAT_0094fed8 == 0) || (DAT_0094fed8 == param_1)) {
    lVar2 = DAT_0094fed8;
    if (DAT_0094fed8 == 0) {
      uVar3 = FUN_003fc318(param_1);
      if ((uVar3 & 1) != 0) {
                    /* try { // try from 003c93bc to 004c93c3 has its CatchHandler @ 003c9c98 */
        uVar3 = FUN_003c9588((long *)(param_1 + 0x182b43c),0x10,1);
        if ((uVar3 & 1) != 0) {
                    /* try { // try from 003c93dc to 004c93eb has its CatchHandler @ 003c9c48 */
          uVar3 = FUN_003c9588((long *)(param_1 + 0x17c6258),0x10,1);
                    /* try { // try from 003c9408 to 004c940f has its CatchHandler @ 003c9c28 */
                    /* try { // try from 003c9428 to 004c9443 has its CatchHandler @ 003c9bd4 */
                    /* try { // try from 003c9444 to 004c959f has its CatchHandler @ 003c9138 */
          if ((((uVar3 & 1) != 0) &&
              (*(long *)(param_1 + 0x182b43c) == 0x6db63bef14000001 &&
               *(long *)(param_1 + 0x182b444) == 0x6d022beb6d0133ed)) &&
             (*(long *)(param_1 + 0x17c6258) == -0x56f584022efc3c01 &&
              *(long *)(param_1 + 0x17c6260) == -0x56f3a00756f49806)) {
            local_48 = &local_40;
            uVar3 = FUN_003c98b0(&local_48,0x182b3e0,&DAT_00186c9c);
            if (((((uVar3 & 1) != 0) &&
                 (uVar3 = FUN_003c98b0(&local_48,0xa86ad0,&DAT_00186cac), (uVar3 & 1) != 0)) &&
                ((uVar3 = FUN_003c98b0(&local_48,0x182b2d8,&DAT_00186cbc), (uVar3 & 1) != 0 &&
                 ((uVar3 = FUN_003c98b0(&local_48,0x182b324,&DAT_00186ccc), (uVar3 & 1) != 0 &&
                  (uVar3 = FUN_003c9588(local_40 + 0x3b739c8,0x30,0), (uVar3 & 1) != 0)))))) &&
               (uVar3 = FUN_003c9588(local_40 + 0x3b739f8,0x30,0), lVar2 = local_40,
               param_1 = local_40, (uVar3 & 1) != 0)) goto joined_r0x003c950c;
          }
        }
      }
    }
    else {
joined_r0x003c950c:
      DAT_0094fed8 = lVar2;
                    /* try { // try from 003c9370 to 004c9377 has its CatchHandler @ 003c9ce8 */
                    /* try { // try from 003c9378 to 004c93bb has its CatchHandler @ 003c9138 */
      if (((DAT_0094fee0 != 0) ||
          (FUN_00484a10(param_1 + 0x17c6258,FUN_003c9938,&DAT_0094fee0), DAT_0094fee0 != 0)) &&
         ((DAT_0094fee8 != 0 ||
          (FUN_00484a10(local_40 + 0x182b43c,FUN_003c9bd8,&DAT_0094fee8), DAT_0094fee8 != 0)))) {
        if ((DAT_0094fecd & 1) == 0) {
          uVar4 = 1;
          __android_log_print(4,"KOLSON_WEAPON",
                              "loader hooks ready: pointerBits=%zu policy=%u reference=%02x%02x%02x%02x"
                              ,0x40,1,0x55,0x5e,0x4c,0xb);
          DAT_0094fecd = 1;
        }
        else {
          uVar4 = 1;
        }
        goto LAB_003c92e0;
      }
    }
  }
  uVar4 = 0;
LAB_003c92e0:
  FUN_00828dbc(&DAT_0094ff60);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003c92fc to 004c9303 has its CatchHandler @ 003c9ca8 */
  return uVar4;
}


/* ELF VA 0x002c9588 | FUN_003c9588 */

undefined4 FUN_003c9588(ulong param_1,ulong param_2,ulong param_3)

{
  void **ppvVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  void **ppvVar10;
  void *local_e0;
  void *pvStack_d8;
  undefined8 local_d0;
  char local_c4;
  char local_c2;
  byte local_b0;
  void *local_a0;
  byte local_90 [16];
  void *local_80;
  void *local_70;
  void *pvStack_68;
  undefined8 local_60;
  long local_58;
  
                    /* try { // try from 003c95a0 to 004c95bb has its CatchHandler @ 003c9bc0 */
  lVar3 = tpidr_el0;
  uVar8 = 0;
  local_58 = *(long *)(lVar3 + 0x28);
  param_1 = param_1 & 0xffffffffffffff;
                    /* try { // try from 003c95bc to 004c965f has its CatchHandler @ 003c9138 */
  if ((param_1 == 0) || (param_2 == 0)) goto LAB_003c979c;
  if (CARRY8(param_1,param_2)) {
    uVar8 = 0;
    goto LAB_003c979c;
  }
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_60 = 0;
  puVar5 = (undefined8 *)FUN_0086c640(&DAT_00883350);
  ppvVar10 = (void **)*puVar5;
  if (ppvVar10 == (void **)0x0) {
    FUN_0080ec5c(&local_e0);
    pvVar9 = local_70;
    pvVar7 = pvStack_68;
    if (local_70 != (void *)0x0) {
      for (; pvVar7 != pvVar9; pvVar7 = (void *)((long)pvVar7 + -0x68)) {
        if ((*(byte *)((long)pvVar7 + -0x18) & 1) == 0) {
          bVar2 = *(byte *)((long)pvVar7 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar7 + -8));
          bVar2 = *(byte *)((long)pvVar7 + -0x38);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)((long)pvVar7 + -0x28));
        }
      }
      pvStack_68 = pvVar9;
                    /* try { // try from 003c9660 to 004c967b has its CatchHandler @ 003c9bbc */
      free(local_70);
    }
    pvStack_68 = pvStack_d8;
    local_70 = local_e0;
    local_60 = local_d0;
    ppvVar10 = (void **)*puVar5;
  }
                    /* try { // try from 003c967c to 004c9717 has its CatchHandler @ 003c9138 */
  ppvVar1 = &local_70;
  if (ppvVar10 != (void **)0x0) {
    ppvVar1 = ppvVar10;
  }
  FUN_0080f080(&local_e0,param_1,ppvVar1);
  if (local_c4 == '\0') {
LAB_003c9700:
    uVar8 = 0;
  }
  else {
    pvVar7 = (void *)(param_1 + param_2 + -1);
    uVar8 = 0;
    if ((((local_e0 <= pvVar7) && (pvVar7 < pvStack_d8)) && (uVar8 = 1, (param_3 & 1) != 0)) &&
       (local_c2 == '\0')) {
      lVar6 = FUN_00825de4(local_90,0x2f,0xffffffffffffffff);
      iVar4 = FUN_00826168(local_90,lVar6 + 1,0xffffffffffffffff,"libblackrussia-client.so");
      if (iVar4 == 0) {
        pvVar7 = *ppvVar1;
        ppvVar1 = &local_70;
        if (ppvVar10 != (void **)0x0) {
          ppvVar1 = ppvVar10;
        }
        pvVar9 = ppvVar1[1];
        if (pvVar7 != pvVar9) {
          do {
            lVar6 = FUN_00825de4((long)pvVar7 + 0x50,0x2f,0xffffffffffffffff);
            iVar4 = FUN_00826168((long)pvVar7 + 0x50,lVar6 + 1,0xffffffffffffffff,"libhoudini.so");
                    /* try { // try from 003c9824 to 004c9827 has its CatchHandler @ 003c9b80 */
            if (iVar4 == 0) {
LAB_003c9868:
              uVar8 = 1;
              break;
            }
                    /* try { // try from 003c9828 to 004c98ef has its CatchHandler @ 003c9138 */
            lVar6 = FUN_00825de4((long)pvVar7 + 0x50,0x2f,0xffffffffffffffff);
            iVar4 = FUN_00826168((long)pvVar7 + 0x50,lVar6 + 1,0xffffffffffffffff,
                                 "libndk_translation.so");
            if (iVar4 == 0) goto LAB_003c9868;
            pvVar7 = (void *)((long)pvVar7 + 0x68);
            uVar8 = 0;
          } while (pvVar7 != pvVar9);
          goto LAB_003c9704;
        }
      }
      goto LAB_003c9700;
    }
  }
LAB_003c9704:
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  pvVar7 = local_70;
  if ((local_b0 & 1) != 0) {
                    /* try { // try from 003c9734 to 004c9777 has its CatchHandler @ 003c9138 */
    free(local_a0);
    pvVar7 = local_70;
  }
  local_70 = pvVar7;
  pvVar9 = pvStack_68;
  if (pvVar7 != (void *)0x0) {
    for (; pvVar9 != pvVar7; pvVar9 = (void *)((long)pvVar9 + -0x68)) {
      if ((*(byte *)((long)pvVar9 + -0x18) & 1) == 0) {
        bVar2 = *(byte *)((long)pvVar9 + -0x38);
      }
      else {
                    /* try { // try from 003c9778 to 004c9793 has its CatchHandler @ 003c9bb8 */
        free(*(void **)((long)pvVar9 + -8));
        bVar2 = *(byte *)((long)pvVar9 + -0x38);
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)((long)pvVar9 + -0x28));
      }
    }
    pvStack_68 = pvVar7;
    free(local_70);
  }
LAB_003c979c:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


/* ELF VA 0x002c98b0 | FUN_003c98b0 */

bool FUN_003c98b0(undefined8 *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  
  uVar1 = FUN_003c9588(*(long *)*param_1 + param_2,0x10,1);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003c98f0 to 004c98fb has its CatchHandler @ 003c9b64 */
    return *(long *)(*(long *)*param_1 + param_2) == *param_3 &&
           ((long *)(*(long *)*param_1 + param_2))[1] == param_3[1];
  }
                    /* try { // try from 003c9924 to 004c992b has its CatchHandler @ 003c9ce8 */
                    /* try { // try from 003c992c to 004c9953 has its CatchHandler @ 003c9138 */
  return false;
}


/* ELF VA 0x002c9938 | FUN_003c9938 */

void FUN_003c9938(undefined8 *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  char *pcVar7;
  byte bVar8;
  undefined4 uVar9;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
                    /* try { // try from 003c9954 to 004c9957 has its CatchHandler @ 003c9b54 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (*DAT_0094fee0)();
  plVar3 = (long *)FUN_0086c640(&DAT_00883370);
                    /* try { // try from 003c9988 to 004c998b has its CatchHandler @ 003c9b44 */
                    /* try { // try from 003c99c0 to 004c99c3 has its CatchHandler @ 003c9b34 */
  if ((((param_4 != 0xb) || (*plVar3 == 0)) ||
      (uVar4 = FUN_003c9588(param_3,0xb,0), (uVar4 & 1) == 0)) ||
     (*param_3 != 0x6a2e6e6f70616577 || *(long *)((long)param_3 + 3) != 0x6e6f736a2e6e6f70))
  goto LAB_003c9b30;
  if (*(char *)(*plVar3 + 2) != '\0') {
    pvVar5 = (void *)FUN_0086ab34(0x96c0);
                    /* try { // try from 003c99f4 to 004c99f7 has its CatchHandler @ 003c9b24 */
    memcpy(pvVar5,
           "{\"weapons\":[{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireType\":\"MELEE\",\"id\":0,\"image\":\"img_fist.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"meleeMaxAttackAngle\":30,\"modelId\":-1,\"name\":\"\\u041a\\u0443\\u043b\\u0430\\u043a\",\"radarIconName\":\"fist\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"UNARMED\",\"weaponCategory\":0,\"weaponSlot\":\"unarmed\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":1,\"image\":\"img_331.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":331,\"name\":\"\\u041a\\u0430\\u0441\\u0442\\u0435\\u0442\",\"radarIconName\":\"brassknuckle\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"BRASSKNUCKLE\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":2,\"image\":\"img_333.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":333,\"name\":\"\\u041a\\u043b\\u044e\\u0448\\u043a\\u0430 \\u0434\\u043b\\u044f \\u0433\\u043e\\u043b\\u044c\\u0444\\u0430\",\"radarIconName\":\"invalid\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"GOLFCLUB\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":3,\"image\":\"img_334.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":334,\"name\":\"\\u0414\\u0443\\u0431\\u0438\\u043d\\u043a\\u0430\",\"radarIconName\":\"baton\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"NIGHTSTICK\",\"weaponCategory\":1..." /* TRUNCATED STRING LITERAL */
           ,0x96b9);
    *(undefined1 *)((long)pvVar5 + 0x96b9) = 0;
                    /* try { // try from 003c9a2c to 004c9a2f has its CatchHandler @ 003c9b14 */
    (*(code *)(DAT_0094fed8 + 0xa86ad0))(param_1,pvVar5,(long)pvVar5 + 0x96b9);
    free(pvVar5);
  }
  local_60 = 0;
  local_58 = 0;
  local_50 = (void *)0x0;
  uVar4 = FUN_003c9588(param_1,0x18,0);
  if ((uVar4 & 1) == 0) {
LAB_003c9a9c:
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)((long)param_1 + 0x17);
    if ((char)bVar2 < '\0') {
      uVar4 = param_1[1];
      if (uVar4 < 0x100001) {
        param_1 = (undefined8 *)*param_1;
        goto LAB_003c9a84;
      }
      goto LAB_003c9a9c;
    }
                    /* try { // try from 003c9a60 to 004c9a63 has its CatchHandler @ 003c9b04 */
                    /* try { // try from 003c9a64 to 004c9cf7 has its CatchHandler @ 003c9138 */
    if (0x17 < bVar2) goto LAB_003c9a9c;
    uVar4 = 0x17 - (ulong)bVar2;
LAB_003c9a84:
    if (uVar4 == 0) {
      param_1 = (undefined8 *)&DAT_0016f83a;
    }
    else {
      uVar6 = FUN_003c9588(param_1,uVar4,0);
      if ((uVar6 & 1) == 0) goto LAB_003c9a9c;
    }
                    /* catch() { ... } // from try @ 003c98f0 with catch @ 003c9b64 */
    FUN_0081b9b4(&local_60,param_1,uVar4);
                    /* catch() { ... } // from try @ 003c9824 with catch @ 003c9b80 */
    uVar4 = local_60 >> 1 & 0x7f;
    pvVar5 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar4 = local_58;
      pvVar5 = local_50;
    }
                    /* catch() { ... } // from try @ 003c97f4 with catch @ 003c9b90 */
    bVar2 = FUN_003c2690(pvVar5,uVar4);
  }
  pcVar7 = (char *)*plVar3;
  if ((*pcVar7 == '\0') || (bVar8 = 0, pcVar7[1] != '\0')) {
    bVar8 = bVar2;
  }
  *pcVar7 = '\x01';
  pcVar7[1] = bVar8 & 1;
  uVar9 = 4;
  if ((bVar2 & 1) == 0) {
    uVar9 = 5;
  }
  uVar4 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    uVar4 = local_58;
  }
                    /* catch() { ... } // from try @ 003c9a60 with catch @ 003c9b04 */
                    /* catch() { ... } // from try @ 003c9a2c with catch @ 003c9b14 */
  __android_log_print(uVar9,"KOLSON_WEAPON",
                      "read weapon.json: bytes=%zu stock=%d nativeStock=%d policy=%u reference=%02x%02x%02x%02x"
                      ,uVar4,bVar2 & 1,pcVar7[2],1,0x55,0x5e,0x4c,0xb);
                    /* catch() { ... } // from try @ 003c99f4 with catch @ 003c9b24 */
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
LAB_003c9b30:
                    /* catch() { ... } // from try @ 003c99c0 with catch @ 003c9b34 */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003c9428 with catch @ 003c9bd4 */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 003c9988 with catch @ 003c9b44 */
                    /* catch() { ... } // from try @ 003c9954 with catch @ 003c9b54 */
  return;
}


/* ELF VA 0x002c9bd8 | FUN_003c9bd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c9bd8(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  undefined4 uVar8;
  long lVar9;
  undefined2 local_50;
  undefined1 local_4e;
  undefined2 local_4c;
  undefined1 local_4a;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00828d90(&DAT_0094ff88);
  uVar5 = FUN_003c25c8();
  DAT_0094fec4 = 0;
                    /* catch() { ... } // from try @ 003c9408 with catch @ 003c9c28 */
  local_4c = 0;
  local_4a = 0;
  if ((DAT_0094fece & 1) == 0) {
    if ((*(int *)(DAT_0094fed8 + 0x3b739e0) == 0) && (*(int *)(DAT_0094fed8 + 0x3b73a10) == 0)) {
      _DAT_0094ffc8 = *(undefined8 *)(DAT_0094fed8 + 0x3b739e0);
      _DAT_0094ffc0 = *(undefined8 *)(DAT_0094fed8 + 0x3b739d8);
      _DAT_0094ffd8 = *(undefined8 *)(DAT_0094fed8 + 0x3b739f0);
      _DAT_0094ffd0 = *(undefined8 *)(DAT_0094fed8 + 0x3b739e8);
      _DAT_0094ffb8 = *(undefined8 *)(DAT_0094fed8 + 0x3b739d0);
      _DAT_0094ffb0 = *(undefined8 *)(DAT_0094fed8 + 0x3b739c8);
                    /* catch() { ... } // from try @ 003c93bc with catch @ 003c9c98 */
      _DAT_0094fff8 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a10);
      _DAT_0094fff0 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a08);
      _DAT_00950008 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a20);
      _DAT_00950000 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a18);
      _DAT_0094ffe8 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a00);
      _DAT_0094ffe0 = *(undefined8 *)(DAT_0094fed8 + 0x3b739f8);
                    /* catch() { ... } // from try @ 003c92fc with catch @ 003c9ca8 */
      DAT_0094fece = 1;
    }
                    /* catch() { ... } // from try @ 003c92d4 with catch @ 003c9cb8 */
    plVar7 = (long *)FUN_0086c640(&DAT_00883370);
    lVar9 = *plVar7;
    *plVar7 = (long)&local_4c;
    (*DAT_0094fee8)();
    *plVar7 = lVar9;
                    /* catch() { ... } // from try @ 003c9370 with catch @ 003c9ce8
                       catch() { ... } // from try @ 003c9924 with catch @ 003c9ce8 */
    if ((DAT_0094fece != 1) || ((char)local_4c == '\0')) {
      bVar4 = 0;
      DAT_0094fecc = local_4c._1_1_;
                    /* try { // try from 003c9d40 to 004c9d43 has its CatchHandler @ 003c9d7c */
      goto LAB_003c9dcc;
    }
                    /* catch() { ... } // from try @ 003c9d44 with catch @ 003c9cf8 */
    uVar6 = FUN_003ca1e0(&DAT_0094ff00);
  }
  else {
                    /* catch() { ... } // from try @ 003c93dc with catch @ 003c9c48 */
    uVar6 = FUN_003cb720(0,&DAT_0094ff00,&local_4c);
  }
  DAT_0094fecc = local_4c._1_1_;
  if ((uVar6 & 1) == 0) {
LAB_003c9dc8:
    bVar4 = 0;
  }
  else {
    if (local_4c._1_1_ == '\0') {
                    /* try { // try from 003c9d44 to 004c9d93 has its CatchHandler @ 003c9cf8 */
      local_50 = 0;
      local_4e = 0;
      uVar6 = FUN_003cb720(1,&DAT_0094ff18,&local_50);
      if ((uVar6 & 1) == 0) goto LAB_003c9dc8;
    }
    else {
      FUN_003cb9c4(&DAT_0094ff18,DAT_0094ff00,&DAT_0094ff08);
    }
    puVar1 = &DAT_0094ff00;
    if (DAT_0094fec0 != '\0') {
      puVar1 = &DAT_0094ff18;
    }
    bVar4 = FUN_003c8bd8(puVar1);
                    /* catch() { ... } // from try @ 003c9d40 with catch @ 003c9d7c */
  }
LAB_003c9dcc:
  DAT_0094fec4 = bVar4 & 1;
                    /* try { // try from 003c9ddc to 004c9ddf has its CatchHandler @ 003c9e18 */
                    /* try { // try from 003c9de0 to 004c9e2f has its CatchHandler @ 003c9d94 */
  DAT_0094fec8 = bVar4 & DAT_0094fec0 != '\0';
  uVar3 = DAT_0094ff30;
  if (DAT_0094fec8 == 1) {
    FUN_003c9080();
    uVar3 = DAT_0094ff38;
  }
  DAT_0094ff38 = uVar3;
                    /* catch() { ... } // from try @ 003ca0d0 with catch @ 003c9e30
                       catch() { ... } // from try @ 003ca1a4 with catch @ 003c9e30
                       catch() { ... } // from try @ 003ca20c with catch @ 003c9e30
                       catch() { ... } // from try @ 003ca444 with catch @ 003c9e30 */
  FUN_003c2618(uVar5,bVar4 & 1,(bVar4 & 1) != 0 && (DAT_0094fec8 != 0 || DAT_0094fecc != '\0'));
  FUN_003c257c();
  uVar5 = FUN_003c3634();
  uVar8 = 4;
  if ((bVar4 & 1) == 0) {
    uVar8 = 6;
  }
  __android_log_print(uVar8,"KOLSON_WEAPON",
                      "profiles loaded: generation=%llu status=%s protected=%d editorStock=%d records=%zu"
                      ,extraout_x1,uVar5,DAT_0094fec0,DAT_0094fecc,DAT_0094ff10);
                    /* try { // try from 003c9e80 to 004c9e87 has its CatchHandler @ 003ca4f0 */
  FUN_00828dbc(&DAT_0094ff88);
                    /* try { // try from 003c9e90 to 004c9e9b has its CatchHandler @ 003ca4e0 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003c9eac to 004c9edf has its CatchHandler @ 003ca4dc */
  return;
}


/* ELF VA 0x002c9ee8 | FUN_003c9ee8 */

long FUN_003c9ee8(char *param_1,char *param_2)

{
  long lVar1;
  
                    /* try { // try from 003c9eec to 004c9eff has its CatchHandler @ 003ca4c0 */
  if (*param_2 != *param_1) {
    return 0;
  }
                    /* try { // try from 003c9f08 to 004c9f23 has its CatchHandler @ 003ca4b8 */
  if (param_2[1] != param_1[1]) {
    return 1;
  }
  if (param_2[2] != param_1[2]) {
    return 2;
  }
  if (param_2[3] != param_1[3]) {
    return 3;
  }
  if (param_2[4] != param_1[4]) {
    return 4;
  }
  if (param_2[5] != param_1[5]) {
    return 5;
  }
  if (param_2[6] != param_1[6]) {
    return 6;
  }
  if (param_2[7] != param_1[7]) {
    return 7;
  }
  lVar1 = 0x20;
  do {
    if (param_2[lVar1] != param_1[lVar1]) {
      if (lVar1 != 0x208) {
        return lVar1;
      }
      break;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xf0);
  lVar1 = 0x150;
  do {
    if (param_2[lVar1] != param_1[lVar1]) {
      if (lVar1 != 0x208) {
        return lVar1;
      }
      break;
    }
                    /* try { // try from 003ca008 to 004ca00f has its CatchHandler @ 003ca4d8 */
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1c8);
  if (param_2[0x1e0] != param_1[0x1e0]) {
    return 0x1e0;
  }
  if (param_2[0x1e1] != param_1[0x1e1]) {
                    /* try { // try from 003ca13c to 004ca143 has its CatchHandler @ 003ca4bc */
    return 0x1e1;
  }
  if (param_2[0x1e2] != param_1[0x1e2]) {
    return 0x1e2;
  }
  if (param_2[0x1e3] != param_1[0x1e3]) {
    return 0x1e3;
  }
  if (param_2[0x1e4] != param_1[0x1e4]) {
    return 0x1e4;
  }
  if (param_2[0x1e5] != param_1[0x1e5]) {
    return 0x1e5;
  }
  if (param_2[0x1e6] != param_1[0x1e6]) {
    return 0x1e6;
  }
  if (param_2[0x1e7] == param_1[0x1e7]) {
    if (param_2[0x200] != param_1[0x200]) {
      return 0x200;
    }
    if (param_2[0x201] != param_1[0x201]) {
                    /* try { // try from 003ca19c to 004ca1a3 has its CatchHandler @ 003ca4b4 */
      return 0x201;
    }
                    /* try { // try from 003ca0c8 to 004ca0cf has its CatchHandler @ 003ca4d4 */
    if (param_2[0x202] != param_1[0x202]) {
                    /* try { // try from 003ca1a4 to 004ca203 has its CatchHandler @ 003c9e30 */
      return 0x202;
    }
                    /* try { // try from 003ca0d0 to 004ca13b has its CatchHandler @ 003c9e30 */
    if (param_2[0x203] == param_1[0x203]) {
      if (param_2[0x204] != param_1[0x204]) {
        return 0x204;
      }
      if (param_2[0x205] == param_1[0x205]) {
        if (param_2[0x206] == param_1[0x206]) {
          lVar1 = 0x207;
          if (param_2[0x207] == param_1[0x207]) {
            lVar1 = 0x208;
          }
          return lVar1;
        }
        return 0x206;
      }
      return 0x205;
    }
    return 0x203;
  }
  return 0x1e7;
}


/* ELF VA 0x002ca1e0 | FUN_003ca1e0 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_003ca1e0(undefined8 *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  char *pcVar16;
  long lVar17;
  undefined8 *puVar18;
  void *local_338;
  void *local_330;
  undefined1 auStack_320 [520];
  byte local_118;
  char local_117 [7];
  size_t local_110;
  void *local_108;
  byte local_100;
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  long local_70;
  
                    /* try { // try from 003ca204 to 004ca20b has its CatchHandler @ 003ca4b0 */
  lVar3 = tpidr_el0;
                    /* try { // try from 003ca20c to 004ca28b has its CatchHandler @ 003c9e30 */
  local_70 = *(long *)(lVar3 + 0x28);
  FUN_0080ec5c(&local_338);
  plVar9 = (long *)FUN_0086c640(&DAT_00883350);
  lVar17 = *plVar9;
  *plVar9 = (long)&local_338;
  puVar13 = param_1 + 1;
  FUN_003caf14(param_1,*puVar13);
  *param_1 = puVar13;
  param_1[2] = 0;
  *puVar13 = 0;
  if (((DAT_0094fef8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0094fef8), iVar8 != 0)) {
    FUN_003ca6a4();
    __cxa_atexit(FUN_003caa98,&DAT_0094ff48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094fef8);
  }
                    /* try { // try from 003ca28c to 004ca28f has its CatchHandler @ 003ca49c */
  if ((DAT_0094ff58 == *(uint *)(DAT_0094fed8 + 0x3b739e0)) &&
     (*(uint *)(DAT_0094fed8 + 0x3b739e0) == *(uint *)(DAT_0094fed8 + 0x3b73a10))) {
    if (DAT_0094ff48 == &DAT_0094ff50) {
      uVar15 = 1;
      *plVar9 = lVar17;
      pvVar4 = local_338;
      goto joined_r0x003ca504;
    }
                    /* try { // try from 003ca2c4 to 004ca2c7 has its CatchHandler @ 003ca488 */
    puVar13 = DAT_0094ff48;
    do {
      pcVar16 = (char *)(puVar13 + 4);
      pcVar10 = (char *)(*(code *)(DAT_0094fed8 + 0x182b3e0))(*pcVar16);
      memset(auStack_320,0,0x2b0);
                    /* try { // try from 003ca2fc to 004ca303 has its CatchHandler @ 003ca4d8 */
      uVar11 = FUN_003c9588(pcVar10,0x208,0);
                    /* try { // try from 003ca314 to 004ca317 has its CatchHandler @ 003ca478 */
      if ((((uVar11 & 1) == 0) || (*pcVar10 != *pcVar16)) ||
         (uVar11 = FUN_003cac70(auStack_320,pcVar10,FUN_003cad80), (uVar11 & 1) == 0)) {
LAB_003ca4b8:
                    /* catch() { ... } // from try @ 003c9f08 with catch @ 003ca4b8 */
                    /* catch() { ... } // from try @ 003ca13c with catch @ 003ca4bc
                       catch() { ... } // from try @ 003ca39c with catch @ 003ca4bc */
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
        if ((local_a0 & 1) != 0) {
          free(local_90);
                    /* try { // try from 003ca5c8 to 004ca5cf has its CatchHandler @ 003cb0ac */
        }
        if ((local_b8 & 1) != 0) {
          free(local_a8);
        }
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
                    /* catch() { ... } // from try @ 003c9eac with catch @ 003ca4dc */
        if ((local_e8 & 1) != 0) {
          free(local_d8);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if ((local_118 & 1) != 0) {
                    /* catch() { ... } // from try @ 003c9e80 with catch @ 003ca4f0 */
          free(local_108);
        }
        goto LAB_003ca4f8;
      }
      bVar2 = *(byte *)(puVar13 + 5);
      uVar12 = (ulong)(local_118 >> 1);
      uVar11 = uVar12;
                    /* try { // try from 003ca34c to 004ca353 has its CatchHandler @ 003ca4d4 */
      if ((local_118 & 1) != 0) {
        uVar11 = local_110;
      }
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar13[6];
      }
      if (uVar11 != uVar1) goto LAB_003ca4b8;
                    /* try { // try from 003ca364 to 004ca367 has its CatchHandler @ 003ca464 */
      pcVar10 = (char *)((long)puVar13 + 0x29);
      if ((bVar2 & 1) != 0) {
        pcVar10 = (char *)puVar13[7];
      }
      if ((local_118 & 1) == 0) {
        pcVar14 = local_117;
        if (1 < local_118) {
          do {
            if (*pcVar14 != *pcVar10) goto LAB_003ca4b8;
            uVar12 = uVar12 - 1;
            pcVar10 = pcVar10 + 1;
            pcVar14 = pcVar14 + 1;
                    /* try { // try from 003ca39c to 004ca3a3 has its CatchHandler @ 003ca4bc */
          } while (uVar12 != 0);
        }
      }
      else {
        iVar8 = memcmp(local_108,pcVar10,local_110);
        if (iVar8 != 0) goto LAB_003ca4b8;
      }
                    /* try { // try from 003ca3b4 to 004ca3b7 has its CatchHandler @ 003ca454 */
      FUN_003caf6c(param_1,pcVar16,pcVar16,auStack_320);
      if ((local_88 & 1) == 0) {
        if ((local_a0 & 1) != 0) goto LAB_003ca418;
LAB_003ca3d4:
        if ((local_b8 & 1) != 0) goto LAB_003ca428;
LAB_003ca3dc:
        if ((local_d0 & 1) != 0) goto LAB_003ca438;
LAB_003ca3e4:
        if ((local_e8 & 1) != 0) goto LAB_003ca448;
LAB_003ca3ec:
                    /* try { // try from 003ca3ec to 004ca3f3 has its CatchHandler @ 003ca4b4 */
        if ((local_100 & 1) != 0) goto LAB_003ca458;
LAB_003ca3f4:
        if ((local_118 & 1) != 0) goto LAB_003ca468;
LAB_003ca3fc:
        puVar6 = (undefined8 *)puVar13[1];
        puVar18 = puVar13;
        if ((undefined8 *)puVar13[1] != (undefined8 *)0x0) goto LAB_003ca478;
LAB_003ca488:
        do {
                    /* catch() { ... } // from try @ 003ca2c4 with catch @ 003ca488 */
          puVar13 = (undefined8 *)puVar18[2];
          bVar7 = (undefined8 *)*puVar13 != puVar18;
          puVar18 = puVar13;
        } while (bVar7);
      }
      else {
        free(local_78);
        if ((local_a0 & 1) == 0) goto LAB_003ca3d4;
LAB_003ca418:
        free(local_90);
        if ((local_b8 & 1) == 0) goto LAB_003ca3dc;
LAB_003ca428:
        free(local_a8);
        if ((local_d0 & 1) == 0) goto LAB_003ca3e4;
LAB_003ca438:
                    /* try { // try from 003ca43c to 004ca443 has its CatchHandler @ 003ca4b0 */
        free(local_c0);
                    /* catch() { ... } // from try @ 003ca404 with catch @ 003ca444
                       try { // try from 003ca444 to 004ca513 has its CatchHandler @ 003c9e30 */
        if ((local_e8 & 1) == 0) goto LAB_003ca3ec;
LAB_003ca448:
        free(local_d8);
                    /* catch() { ... } // from try @ 003ca3b4 with catch @ 003ca454 */
        if ((local_100 & 1) == 0) goto LAB_003ca3f4;
LAB_003ca458:
        free(local_f0);
                    /* catch() { ... } // from try @ 003ca364 with catch @ 003ca464 */
        if ((local_118 & 1) == 0) goto LAB_003ca3fc;
LAB_003ca468:
        free(local_108);
        puVar6 = (undefined8 *)puVar13[1];
        puVar18 = puVar13;
        if ((undefined8 *)puVar13[1] == (undefined8 *)0x0) goto LAB_003ca488;
LAB_003ca478:
        do {
                    /* catch() { ... } // from try @ 003ca314 with catch @ 003ca478 */
          puVar13 = puVar6;
          puVar6 = (undefined8 *)*puVar13;
        } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
      }
                    /* catch() { ... } // from try @ 003ca28c with catch @ 003ca49c */
      uVar15 = 1;
                    /* catch() { ... } // from try @ 003ca204 with catch @ 003ca4b0
                       catch() { ... } // from try @ 003ca43c with catch @ 003ca4b0 */
    } while (puVar13 != &DAT_0094ff50);
  }
  else {
LAB_003ca4f8:
    uVar15 = 0;
  }
  *plVar9 = lVar17;
  pvVar4 = local_338;
joined_r0x003ca504:
  local_338 = pvVar4;
  pvVar5 = local_330;
  if (pvVar4 != (void *)0x0) {
                    /* catch() { ... } // from try @ 003ca71c with catch @ 003ca514
                       catch() { ... } // from try @ 003ca7f0 with catch @ 003ca514
                       catch() { ... } // from try @ 003ca9e8 with catch @ 003ca514
                       catch() { ... } // from try @ 003caef8 with catch @ 003ca514 */
    for (; pvVar5 != pvVar4; pvVar5 = (void *)((long)pvVar5 + -0x68)) {
      if ((*(byte *)((long)pvVar5 + -0x18) & 1) == 0) {
        bVar2 = *(byte *)((long)pvVar5 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar5 + -8));
        bVar2 = *(byte *)((long)pvVar5 + -0x38);
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)((long)pvVar5 + -0x28));
      }
    }
    free(local_338);
  }
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003ca6a0 to 004ca6af has its CatchHandler @ 003cb06c */
    __stack_chk_fail();
  }
  return uVar15;
}


/* ELF VA 0x002ca6a4 | FUN_003ca6a4 */

void FUN_003ca6a4(void)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong local_108;
  undefined8 uStack_100;
  void *local_f8;
  char *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  char *local_d0;
  long *local_c8;
  long local_c0;
  long local_b8;
  undefined1 local_b0 [8];
  undefined1 auStack_a8 [8];
  long local_a0 [4];
  long *local_80;
  long local_68;
  
                    /* try { // try from 003ca6b4 to 004ca6b7 has its CatchHandler @ 003cb01c */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  DAT_0094ff58 = 0;
  DAT_0094ff50 = (undefined8 *)0x0;
  DAT_0094ff48 = &DAT_0094ff50;
  local_80 = (long *)0x0;
                    /* try { // try from 003ca6f0 to 004ca6fb has its CatchHandler @ 003cb08c */
  FUN_003c2f1c(local_b0,
               "{\"weapons\":[{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireType\":\"MELEE\",\"id\":0,\"image\":\"img_fist.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"meleeMaxAttackAngle\":30,\"modelId\":-1,\"name\":\"\\u041a\\u0443\\u043b\\u0430\\u043a\",\"radarIconName\":\"fist\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"UNARMED\",\"weaponCategory\":0,\"weaponSlot\":\"unarmed\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":1,\"image\":\"img_331.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":331,\"name\":\"\\u041a\\u0430\\u0441\\u0442\\u0435\\u0442\",\"radarIconName\":\"brassknuckle\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"BRASSKNUCKLE\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":2,\"image\":\"img_333.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":333,\"name\":\"\\u041a\\u043b\\u044e\\u0448\\u043a\\u0430 \\u0434\\u043b\\u044f \\u0433\\u043e\\u043b\\u044c\\u0444\\u0430\",\"radarIconName\":\"invalid\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"GOLFCLUB\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":3,\"image\":\"img_334.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":334,\"name\":\"\\u0414\\u0443\\u0431\\u0438\\u043d\\u043a\\u0430\",\"radarIconName\":\"baton\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"NIGHTSTICK\",\"weaponCategory\":1..." /* TRUNCATED STRING LITERAL */
               ,local_a0,1,0);
                    /* try { // try from 003ca714 to 004ca71b has its CatchHandler @ 003cb088 */
  if (local_80 == local_a0) {
    lVar11 = 4;
    plVar6 = local_a0;
  }
  else {
                    /* try { // try from 003ca71c to 004ca787 has its CatchHandler @ 003ca514 */
    if (local_80 == (long *)0x0) goto LAB_003ca73c;
    lVar11 = 5;
    plVar6 = local_80;
  }
  (**(code **)(*plVar6 + lVar11 * 8))();
LAB_003ca73c:
  local_f0 = (char *)FUN_0039d60c(local_b0,"weapons");
  local_c8 = (long *)0x0;
  local_c0 = 0;
  local_b8 = -0x8000000000000000;
  cVar1 = *local_f0;
  if (cVar1 == '\0') {
    local_b8 = 1;
                    /* try { // try from 003ca7e8 to 004ca7ef has its CatchHandler @ 003cb064 */
                    /* try { // try from 003ca7f0 to 004ca87f has its CatchHandler @ 003ca514 */
    cVar1 = *local_f0;
  }
  else if (cVar1 == '\x02') {
    local_c0 = **(long **)(local_f0 + 8);
    cVar1 = *local_f0;
  }
  else if (cVar1 == '\x01') {
    local_c8 = (long *)**(long **)(local_f0 + 8);
                    /* try { // try from 003ca788 to 004ca78f has its CatchHandler @ 003cb074 */
    cVar1 = *local_f0;
  }
  else {
    local_b8 = 0;
                    /* try { // try from 003ca9e0 to 004ca9e7 has its CatchHandler @ 003cb044 */
                    /* try { // try from 003ca9e8 to 004caab7 has its CatchHandler @ 003ca514 */
    cVar1 = *local_f0;
  }
  if (cVar1 == '\x02') {
    local_d8 = 0x8000000000000000;
    local_e8 = 0;
    local_e0 = *(undefined8 *)(*(long *)(local_f0 + 8) + 8);
  }
  else {
    local_d8 = 0x8000000000000000;
    local_e0 = 0;
    local_e8 = 0;
    if (cVar1 == '\x01') {
      local_e8 = *(long *)(local_f0 + 8) + 8;
    }
    else {
      local_d8 = 1;
    }
  }
  local_d0 = local_f0;
  do {
    uVar7 = FUN_003939d4(&local_d0,&local_f0);
    if ((uVar7 & 1) != 0) {
      FUN_00366678(auStack_a8,local_b0[0]);
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar8 = FUN_00393d04(&local_d0);
    uVar9 = FUN_0039d60c(uVar8,&DAT_001727aa);
    local_108 = local_108 & 0xffffffffffffff00;
    FUN_003caaa4(uVar9,&local_108);
    bVar3 = (byte)local_108;
    uVar8 = FUN_0039d60c(uVar8,"uniqueName");
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = (void *)0x0;
                    /* try { // try from 003ca880 to 004ca957 has its CatchHandler @ 003cb08c */
    FUN_003657f0(uVar8,&local_108);
    puVar12 = &DAT_0094ff50;
    puVar10 = DAT_0094ff50;
    while (puVar13 = puVar12, puVar10 != (undefined8 *)0x0) {
      while (puVar12 = puVar10, *(byte *)(puVar12 + 4) <= bVar3) {
        if (bVar3 <= *(byte *)(puVar12 + 4)) goto LAB_003ca928;
        puVar10 = (undefined8 *)puVar12[1];
        if ((undefined8 *)puVar12[1] == (undefined8 *)0x0) {
          puVar13 = puVar12 + 1;
          goto LAB_003ca8cc;
        }
      }
      puVar10 = (undefined8 *)*puVar12;
    }
LAB_003ca8cc:
    puVar10 = (undefined8 *)FUN_0086ab34(0x40);
    uVar8 = uStack_100;
    uVar7 = local_108;
    *(byte *)(puVar10 + 4) = bVar3;
    local_108 = 0;
    uStack_100 = 0;
    puVar10[6] = uVar8;
    puVar10[5] = uVar7;
    puVar10[7] = local_f8;
    local_f8 = (void *)0x0;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = puVar12;
    *puVar13 = puVar10;
    if ((undefined8 *)*DAT_0094ff48 != (undefined8 *)0x0) {
      puVar10 = (undefined8 *)*puVar13;
      DAT_0094ff48 = (undefined8 *)*DAT_0094ff48;
    }
    FUN_003232f4(DAT_0094ff50,puVar10);
    DAT_0094ff58 = DAT_0094ff58 + 1;
LAB_003ca928:
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    if (*local_d0 == '\x02') {
      local_c0 = local_c0 + 0x10;
    }
    else if (*local_d0 == '\x01') {
      plVar6 = local_c8;
      plVar4 = (long *)local_c8[1];
      if ((long *)local_c8[1] == (long *)0x0) {
        do {
          local_c8 = (long *)plVar6[2];
          bVar5 = (long *)*local_c8 != plVar6;
          plVar6 = local_c8;
        } while (bVar5);
      }
      else {
        do {
          local_c8 = plVar4;
          plVar4 = (long *)*local_c8;
        } while ((long *)*local_c8 != (long *)0x0);
      }
    }
    else {
      local_b8 = local_b8 + 1;
    }
  } while( true );
}


/* ELF VA 0x002caa98 | FUN_003caa98 */

void FUN_003caa98(long param_1)

{
  FUN_003cac14(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002caaa4 | FUN_003caaa4 */

void FUN_003caaa4(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
                    /* try { // try from 003caab8 to 004cab43 has its CatchHandler @ 003cb024 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  bVar1 = *param_1;
  if (bVar1 < 6) {
    if ((bVar1 == 4) || (bVar1 == 5)) {
LAB_003cab74:
      *param_2 = param_1[8];
      lVar3 = *(long *)(lVar3 + 0x28);
joined_r0x003caba8:
      if (lVar3 == local_38) {
        return;
      }
      goto LAB_003cac10;
    }
  }
  else {
    if (bVar1 == 7) {
      *param_2 = (byte)(int)*(double *)(param_1 + 8);
      lVar3 = *(long *)(lVar3 + 0x28);
      goto joined_r0x003caba8;
    }
                    /* try { // try from 003cab6c to 004cab87 has its CatchHandler @ 003cafe4 */
    if (bVar1 == 6) goto LAB_003cab74;
  }
  uVar2 = FUN_0086ac5c(0x20);
  local_58 = FUN_00365b9c(param_1);
  FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
  FUN_00365918(uVar2,0x12e,auStack_50,param_1);
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* try { // try from 003cab50 to 004cab63 has its CatchHandler @ 003cafec */
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
  }
LAB_003cac10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cac14 | FUN_003cac14 */

void FUN_003cac14(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 003cac28 to 004cac37 has its CatchHandler @ 003cafe8 */
    FUN_003cac14(param_1,*param_2);
                    /* try { // try from 003cac3c to 004cac4b has its CatchHandler @ 003cafe0 */
    FUN_003cac14(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 5) & 1) != 0) {
      free((void *)param_2[7]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x002cac70 | FUN_003cac70 */

undefined8 FUN_003cac70(void *param_1,void *param_2,code *param_3)

{
  ulong uVar1;
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
                    /* try { // try from 003cac98 to 004caca7 has its CatchHandler @ 003cafdc */
  memcpy(param_1,param_2,0x208);
  uVar1 = (*param_3)((long)param_2 + 8,(long)param_1 + 0x208);
                    /* try { // try from 003cacac to 004cacb3 has its CatchHandler @ 003cafbc */
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003cacb4 to 004cacc3 has its CatchHandler @ 003caf70 */
    *(undefined8 *)((long)param_1 + 8) = 0;
    *(undefined8 *)((long)param_1 + 0x10) = 0;
    *(undefined8 *)((long)param_1 + 0x18) = 0;
    uVar1 = (*param_3)((long)param_2 + 0xf0,(long)param_1 + 0x220);
    if ((uVar1 & 1) != 0) {
      *(undefined8 *)((long)param_1 + 0xf0) = 0;
      *(undefined8 *)((long)param_1 + 0xf8) = 0;
      *(undefined8 *)((long)param_1 + 0x100) = 0;
      uVar1 = (*param_3)((long)param_2 + 0x108,(long)param_1 + 0x238);
      if ((uVar1 & 1) != 0) {
        *(undefined8 *)((long)param_1 + 0x108) = 0;
        *(undefined8 *)((long)param_1 + 0x110) = 0;
        *(undefined8 *)((long)param_1 + 0x118) = 0;
        uVar1 = (*param_3)((long)param_2 + 0x120,(long)param_1 + 0x250);
        if ((uVar1 & 1) != 0) {
          *(undefined8 *)((long)param_1 + 0x120) = 0;
          *(undefined8 *)((long)param_1 + 0x128) = 0;
          *(undefined8 *)((long)param_1 + 0x130) = 0;
          uVar1 = (*param_3)((long)param_2 + 0x138,(long)param_1 + 0x268);
          if ((uVar1 & 1) != 0) {
            *(undefined8 *)((long)param_1 + 0x138) = 0;
            *(undefined8 *)((long)param_1 + 0x140) = 0;
            *(undefined8 *)((long)param_1 + 0x148) = 0;
            uVar1 = (*param_3)((long)param_2 + 0x1c8,(long)param_1 + 0x280);
            if ((uVar1 & 1) != 0) {
                    /* try { // try from 003cad28 to 004cad2b has its CatchHandler @ 003caf5c */
              *(undefined8 *)((long)param_1 + 0x1c8) = 0;
              *(undefined8 *)((long)param_1 + 0x1d0) = 0;
              *(undefined8 *)((long)param_1 + 0x1d8) = 0;
              uVar1 = (*param_3)((long)param_2 + 0x1e8,(long)param_1 + 0x298);
              if ((uVar1 & 1) != 0) {
                *(undefined8 *)((long)param_1 + 0x1e8) = 0;
                *(undefined8 *)((long)param_1 + 0x1f0) = 0;
                *(undefined8 *)((long)param_1 + 0x1f8) = 0;
                return 1;
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 003cad60 to 004cad63 has its CatchHandler @ 003caf48 */
  return 0;
}


/* ELF VA 0x002cad80 | FUN_003cad80 */

undefined8 FUN_003cad80(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  
                    /* try { // try from 003cad98 to 004cad9f has its CatchHandler @ 003cb0ac */
  uVar2 = FUN_003c9588(param_1,0x18,0);
                    /* try { // try from 003cadb0 to 004cadb3 has its CatchHandler @ 003caf38 */
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 003cae00 to 004cae03 has its CatchHandler @ 003caf24 */
    return 0;
  }
  bVar1 = *(byte *)((long)param_1 + 0x17);
  if ((char)bVar1 < '\0') {
    uVar2 = param_1[1];
    if (0x100000 < uVar2) {
      return 0;
    }
    param_1 = (undefined8 *)*param_1;
  }
  else {
    if (0x17 < bVar1) {
      return 0;
    }
    uVar2 = 0x17 - (ulong)bVar1;
  }
  if (uVar2 == 0) {
    param_1 = (undefined8 *)&DAT_0016f83a;
  }
  else {
    uVar3 = FUN_003c9588(param_1,uVar2,0);
                    /* try { // try from 003cade8 to 004cadef has its CatchHandler @ 003cb088 */
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
                    /* try { // try from 003cae38 to 004cae3f has its CatchHandler @ 003cb074 */
  FUN_0081b9b4(param_2,param_1,uVar2);
                    /* try { // try from 003cae50 to 004cae53 has its CatchHandler @ 003caf14 */
  return 1;
}


/* ELF VA 0x002cae60 | FUN_003cae60 */

void FUN_003cae60(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
                    /* try { // try from 003cae88 to 004cae8f has its CatchHandler @ 003cb064 */
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -8));
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar1 & 1) != 0) {
                    /* try { // try from 003caed8 to 004caedf has its CatchHandler @ 003cb044 */
        free(*(void **)((long)pvVar2 + -0x28));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x68);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
                    /* try { // try from 003caef0 to 004caef7 has its CatchHandler @ 003cb08c */
                    /* catch() { ... } // from try @ 003caea0 with catch @ 003caef8
                       try { // try from 003caef8 to 004cb0cf has its CatchHandler @ 003ca514 */
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
                    /* try { // try from 003caea0 to 004caea3 has its CatchHandler @ 003caef8 */
  free(__ptr);
  return;
}


/* ELF VA 0x002caf14 | FUN_003caf14 */

void FUN_003caf14(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 003cae00 with catch @ 003caf24 */
                    /* catch() { ... } // from try @ 003cadb0 with catch @ 003caf38 */
    FUN_003caf14(param_1,*param_2);
                    /* catch() { ... } // from try @ 003cad60 with catch @ 003caf48 */
    FUN_003caf14(param_1,param_2[1]);
    FUN_003cb180(param_2 + 0x46);
                    /* catch() { ... } // from try @ 003cad28 with catch @ 003caf5c */
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x002caf6c | FUN_003caf6c */

undefined1  [16] FUN_003caf6c(long *param_1,byte *param_2,undefined1 *param_3,void *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  plVar2 = param_1 + 1;
                    /* catch() { ... } // from try @ 003cacb4 with catch @ 003caf70 */
  plVar5 = plVar2;
  if ((long *)*plVar2 != (long *)0x0) {
    plVar1 = (long *)*plVar2;
    do {
                    /* catch() { ... } // from try @ 003cacac with catch @ 003cafbc */
      while (plVar2 = plVar1, *(byte *)(plVar2 + 4) <= *param_2) {
        if (*param_2 <= *(byte *)(plVar2 + 4)) {
          uVar3 = 0;
          goto LAB_003cb114;
        }
        plVar1 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar5 = plVar2 + 1;
          goto LAB_003cafdc;
        }
      }
      plVar1 = (long *)*plVar2;
      plVar5 = plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
LAB_003cafdc:
                    /* catch() { ... } // from try @ 003cac98 with catch @ 003cafdc */
                    /* catch() { ... } // from try @ 003cac3c with catch @ 003cafe0 */
                    /* catch() { ... } // from try @ 003cab6c with catch @ 003cafe4 */
  plVar1 = (long *)FUN_0086ab34(0x2d8);
                    /* catch() { ... } // from try @ 003cac28 with catch @ 003cafe8 */
                    /* catch() { ... } // from try @ 003cab50 with catch @ 003cafec */
  *(undefined1 *)(plVar1 + 4) = *param_3;
  memcpy(plVar1 + 5,param_4,0x208);
                    /* catch() { ... } // from try @ 003cabf0 with catch @ 003cb008 */
  lVar6 = *(long *)((long)param_4 + 0x220);
                    /* catch() { ... } // from try @ 003ca968 with catch @ 003cb00c */
  lVar4 = *(long *)((long)param_4 + 0x218);
  lVar8 = *(long *)((long)param_4 + 0x210);
  lVar7 = *(long *)((long)param_4 + 0x208);
  *(undefined8 *)((long)param_4 + 0x218) = 0;
                    /* catch() { ... } // from try @ 003ca6b4 with catch @ 003cb01c */
  plVar1[0x4a] = *(long *)((long)param_4 + 0x228);
  plVar1[0x49] = lVar6;
                    /* catch() { ... } // from try @ 003caab8 with catch @ 003cb024 */
  plVar1[0x48] = lVar4;
  lVar4 = *(long *)((long)param_4 + 0x230);
  plVar1[0x47] = lVar8;
  plVar1[0x46] = lVar7;
  plVar1[0x4b] = lVar4;
  *(undefined8 *)((long)param_4 + 0x210) = 0;
  *(long *)((long)param_4 + 0x208) = 0;
  lVar7 = *(long *)((long)param_4 + 0x240);
  lVar6 = *(long *)((long)param_4 + 0x238);
                    /* catch() { ... } // from try @ 003ca9e0 with catch @ 003cb044
                       catch() { ... } // from try @ 003caed8 with catch @ 003cb044 */
  plVar1[0x4e] = *(long *)((long)param_4 + 0x248);
  lVar4 = *(long *)((long)param_4 + 0x260);
  plVar1[0x4d] = lVar7;
  plVar1[0x4c] = lVar6;
  lVar7 = *(long *)((long)param_4 + 600);
  lVar6 = *(long *)((long)param_4 + 0x250);
  plVar1[0x51] = lVar4;
  lVar4 = *(long *)((long)param_4 + 0x278);
  plVar1[0x50] = lVar7;
  plVar1[0x4f] = lVar6;
  lVar7 = *(long *)((long)param_4 + 0x270);
  lVar6 = *(long *)((long)param_4 + 0x268);
                    /* catch() { ... } // from try @ 003ca7e8 with catch @ 003cb064
                       catch() { ... } // from try @ 003cae88 with catch @ 003cb064 */
  plVar1[0x54] = lVar4;
  lVar4 = *(long *)((long)param_4 + 0x290);
                    /* catch() { ... } // from try @ 003ca6a0 with catch @ 003cb06c */
  plVar1[0x53] = lVar7;
  plVar1[0x52] = lVar6;
  lVar7 = *(long *)((long)param_4 + 0x288);
  lVar6 = *(long *)((long)param_4 + 0x280);
                    /* catch() { ... } // from try @ 003ca788 with catch @ 003cb074
                       catch() { ... } // from try @ 003cae38 with catch @ 003cb074 */
  plVar1[0x57] = lVar4;
  lVar4 = *(long *)((long)param_4 + 0x2a8);
                    /* catch() { ... } // from try @ 003ca680 with catch @ 003cb07c */
  plVar1[0x56] = lVar7;
  plVar1[0x55] = lVar6;
  lVar7 = *(long *)((long)param_4 + 0x2a0);
  lVar6 = *(long *)((long)param_4 + 0x298);
                    /* catch() { ... } // from try @ 003ca670 with catch @ 003cb084 */
  *(undefined8 *)((long)param_4 + 0x220) = 0;
                    /* catch() { ... } // from try @ 003ca714 with catch @ 003cb088
                       catch() { ... } // from try @ 003cade8 with catch @ 003cb088 */
  *(undefined8 *)((long)param_4 + 0x228) = 0;
                    /* catch() { ... } // from try @ 003ca6f0 with catch @ 003cb08c
                       catch() { ... } // from try @ 003ca880 with catch @ 003cb08c
                       catch() { ... } // from try @ 003caef0 with catch @ 003cb08c */
  *(undefined8 *)((long)param_4 + 0x230) = 0;
  *(undefined8 *)((long)param_4 + 0x248) = 0;
  *(undefined8 *)((long)param_4 + 0x238) = 0;
  *(undefined8 *)((long)param_4 + 0x240) = 0;
  *(undefined8 *)((long)param_4 + 600) = 0;
  *(undefined8 *)((long)param_4 + 0x250) = 0;
  *(undefined8 *)((long)param_4 + 0x260) = 0;
  *(undefined8 *)((long)param_4 + 0x270) = 0;
                    /* catch() { ... } // from try @ 003ca5c8 with catch @ 003cb0ac
                       catch() { ... } // from try @ 003cad98 with catch @ 003cb0ac */
  *(undefined8 *)((long)param_4 + 0x268) = 0;
  *(undefined8 *)((long)param_4 + 0x278) = 0;
  *(undefined8 *)((long)param_4 + 0x288) = 0;
  *(undefined8 *)((long)param_4 + 0x280) = 0;
  *(undefined8 *)((long)param_4 + 0x290) = 0;
  plVar1[0x5a] = lVar4;
  plVar1[0x59] = lVar7;
  plVar1[0x58] = lVar6;
  *(undefined8 *)((long)param_4 + 0x2a0) = 0;
  *(undefined8 *)((long)param_4 + 0x298) = 0;
  *(undefined8 *)((long)param_4 + 0x2a8) = 0;
  *plVar1 = 0;
  plVar1[1] = 0;
  plVar1[2] = (long)plVar2;
  *plVar5 = (long)plVar1;
  plVar2 = plVar1;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar2 = (long *)*plVar5;
  }
  FUN_003232f4(param_1[1],plVar2);
  uVar3 = 1;
  param_1[2] = param_1[2] + 1;
  plVar2 = plVar1;
LAB_003cb114:
  auVar9._8_8_ = uVar3;
  auVar9._0_8_ = plVar2;
  return auVar9;
}


/* ELF VA 0x002cb130 | FUN_003cb130 */

void FUN_003cb130(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_003cb180((long)__ptr + 0x230);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002cb180 | FUN_003cb180 */

void FUN_003cb180(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x90] & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x60];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x60];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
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
                    /* catch() { ... } // from try @ 003cb278 with catch @ 003cb22c */
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x002cb250 | FUN_003cb250 */

void FUN_003cb250(long param_1)

{
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
                    /* try { // try from 003cb274 to 004cb277 has its CatchHandler @ 003cb2b0 */
                    /* try { // try from 003cb278 to 004cb2c7 has its CatchHandler @ 003cb22c */
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x002cb2a0 | FUN_003cb2a0 */

undefined8 FUN_003cb2a0(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  bVar3 = *param_1;
  bVar4 = *param_2;
                    /* catch() { ... } // from try @ 003cb274 with catch @ 003cb2b0 */
  uVar6 = (ulong)(bVar3 >> 1);
  sVar1 = uVar6;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
                    /* catch() { ... } // from try @ 003cb314 with catch @ 003cb2c8 */
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 != sVar2) {
    return 0;
  }
  pbVar8 = *(byte **)(param_2 + 0x10);
  if ((bVar4 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  if ((bVar3 & 1) == 0) {
    pbVar7 = param_1;
    if (1 < bVar3) {
      do {
        if (pbVar7[1] != *pbVar8) {
          return 0;
        }
                    /* try { // try from 003cb310 to 004cb313 has its CatchHandler @ 003cb34c */
        uVar6 = uVar6 - 1;
                    /* try { // try from 003cb314 to 004cb363 has its CatchHandler @ 003cb2c8 */
        pbVar8 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  else {
    iVar5 = memcmp(*(void **)(param_1 + 0x10),pbVar8,*(size_t *)(param_1 + 8));
                    /* catch() { ... } // from try @ 003cb310 with catch @ 003cb34c */
    if (iVar5 != 0) {
      return 0;
    }
  }
  bVar3 = param_1[0x18];
  bVar4 = param_2[0x18];
                    /* catch() { ... } // from try @ 003cb3b0 with catch @ 003cb364 */
  uVar6 = (ulong)(bVar3 >> 1);
  sVar1 = uVar6;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0x20);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 0x20);
  }
  if (sVar1 == sVar2) {
    pbVar8 = param_2 + 0x19;
    if ((bVar4 & 1) != 0) {
      pbVar8 = *(byte **)(param_2 + 0x28);
    }
    if ((bVar3 & 1) == 0) {
      if (1 < bVar3) {
        pbVar7 = param_1 + 0x19;
        do {
                    /* try { // try from 003cb3ac to 004cb3af has its CatchHandler @ 003cb3e8 */
                    /* try { // try from 003cb3b0 to 004cb3ff has its CatchHandler @ 003cb364 */
          if (*pbVar7 != *pbVar8) {
            return 0;
          }
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
      }
    }
    else {
      iVar5 = memcmp(*(void **)(param_1 + 0x28),pbVar8,*(size_t *)(param_1 + 0x20));
                    /* catch() { ... } // from try @ 003cb3ac with catch @ 003cb3e8 */
      if (iVar5 != 0) {
        return 0;
      }
    }
    bVar3 = param_1[0x30];
    bVar4 = param_2[0x30];
                    /* catch() { ... } // from try @ 003cb44c with catch @ 003cb400 */
    uVar6 = (ulong)(bVar3 >> 1);
    sVar1 = uVar6;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 0x38);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 0x38);
    }
    if (sVar1 == sVar2) {
      pbVar8 = param_2 + 0x31;
      if ((bVar4 & 1) != 0) {
        pbVar8 = *(byte **)(param_2 + 0x40);
      }
      if ((bVar3 & 1) == 0) {
        if (1 < bVar3) {
          pbVar7 = param_1 + 0x31;
          do {
                    /* try { // try from 003cb448 to 004cb44b has its CatchHandler @ 003cb484 */
                    /* try { // try from 003cb44c to 004cb49b has its CatchHandler @ 003cb400 */
            if (*pbVar7 != *pbVar8) {
              return 0;
            }
            uVar6 = uVar6 - 1;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar6 != 0);
        }
      }
      else {
        iVar5 = memcmp(*(void **)(param_1 + 0x40),pbVar8,*(size_t *)(param_1 + 0x38));
                    /* catch() { ... } // from try @ 003cb448 with catch @ 003cb484 */
        if (iVar5 != 0) {
          return 0;
        }
      }
      bVar3 = param_1[0x48];
      bVar4 = param_2[0x48];
                    /* catch() { ... } // from try @ 003cb7c4 with catch @ 003cb49c
                       catch() { ... } // from try @ 003cb804 with catch @ 003cb49c
                       catch() { ... } // from try @ 003cbc98 with catch @ 003cb49c */
      uVar6 = (ulong)(bVar3 >> 1);
      sVar1 = uVar6;
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 0x50);
      }
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 0x50);
      }
      if (sVar1 == sVar2) {
        pbVar8 = param_2 + 0x49;
        if ((bVar4 & 1) != 0) {
          pbVar8 = *(byte **)(param_2 + 0x58);
        }
        if ((bVar3 & 1) == 0) {
          if (1 < bVar3) {
            pbVar7 = param_1 + 0x49;
            do {
              if (*pbVar7 != *pbVar8) {
                return 0;
              }
                    /* try { // try from 003cb4ec to 004cb4f3 has its CatchHandler @ 003cbdbc */
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar7 + 1;
              pbVar8 = pbVar8 + 1;
            } while (uVar6 != 0);
          }
        }
        else {
          iVar5 = memcmp(*(void **)(param_1 + 0x58),pbVar8,*(size_t *)(param_1 + 0x50));
                    /* try { // try from 003cb51c to 004cb52b has its CatchHandler @ 003cbda4 */
          if (iVar5 != 0) {
            return 0;
          }
        }
        bVar3 = param_1[0x60];
        bVar4 = param_2[0x60];
                    /* try { // try from 003cb530 to 004cb533 has its CatchHandler @ 003cbd74 */
        uVar6 = (ulong)(bVar3 >> 1);
        sVar1 = uVar6;
        if ((bVar3 & 1) != 0) {
          sVar1 = *(size_t *)(param_1 + 0x68);
        }
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = *(size_t *)(param_2 + 0x68);
        }
        if (sVar1 == sVar2) {
                    /* try { // try from 003cb558 to 004cb63b has its CatchHandler @ 003cbdc4 */
          pbVar8 = param_2 + 0x61;
          if ((bVar4 & 1) != 0) {
            pbVar8 = *(byte **)(param_2 + 0x70);
          }
          if ((bVar3 & 1) == 0) {
            if (1 < bVar3) {
              pbVar7 = param_1 + 0x61;
              do {
                if (*pbVar7 != *pbVar8) {
                  return 0;
                }
                uVar6 = uVar6 - 1;
                pbVar7 = pbVar7 + 1;
                pbVar8 = pbVar8 + 1;
              } while (uVar6 != 0);
            }
          }
          else {
            iVar5 = memcmp(*(void **)(param_1 + 0x70),pbVar8,*(size_t *)(param_1 + 0x68));
            if (iVar5 != 0) {
              return 0;
            }
          }
          bVar3 = param_1[0x78];
          bVar4 = param_2[0x78];
          uVar6 = (ulong)(bVar3 >> 1);
          sVar1 = uVar6;
          if ((bVar3 & 1) != 0) {
            sVar1 = *(size_t *)(param_1 + 0x80);
          }
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = *(size_t *)(param_2 + 0x80);
          }
          if (sVar1 == sVar2) {
            pbVar8 = param_2 + 0x79;
            if ((bVar4 & 1) != 0) {
              pbVar8 = *(byte **)(param_2 + 0x88);
            }
            if ((bVar3 & 1) == 0) {
              if (1 < bVar3) {
                pbVar7 = param_1 + 0x79;
                do {
                  if (*pbVar7 != *pbVar8) {
                    return 0;
                  }
                  uVar6 = uVar6 - 1;
                  pbVar7 = pbVar7 + 1;
                  pbVar8 = pbVar8 + 1;
                } while (uVar6 != 0);
              }
            }
            else {
                    /* try { // try from 003cb64c to 004cb657 has its CatchHandler @ 003cbd64 */
              iVar5 = memcmp(*(void **)(param_1 + 0x88),pbVar8,*(size_t *)(param_1 + 0x80));
              if (iVar5 != 0) {
                return 0;
              }
            }
            bVar3 = param_1[0x90];
            bVar4 = param_2[0x90];
            uVar6 = (ulong)(bVar3 >> 1);
            sVar1 = uVar6;
            if ((bVar3 & 1) != 0) {
              sVar1 = *(size_t *)(param_1 + 0x98);
            }
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = *(size_t *)(param_2 + 0x98);
            }
            if (sVar1 == sVar2) {
              pbVar8 = param_2 + 0x91;
              if ((bVar4 & 1) != 0) {
                pbVar8 = *(byte **)(param_2 + 0xa0);
              }
              if ((bVar3 & 1) == 0) {
                if (1 < bVar3) {
                  param_1 = param_1 + 0x91;
                  do {
                    if (*param_1 != *pbVar8) {
                      return 0;
                    }
                    uVar6 = uVar6 - 1;
                    param_1 = param_1 + 1;
                    pbVar8 = pbVar8 + 1;
                  } while (uVar6 != 0);
                }
              }
              else {
                iVar5 = memcmp(*(void **)(param_1 + 0xa0),pbVar8,*(size_t *)(param_1 + 0x98));
                if (iVar5 != 0) {
                  return 0;
                }
              }
                    /* try { // try from 003cb6f8 to 004cb6ff has its CatchHandler @ 003cbdac */
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}


/* ELF VA 0x002cb708 | FUN_003cb708 */

void FUN_003cb708(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002cb720 | FUN_003cb720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_003cb720(byte param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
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
  
  uVar8 = _DAT_0094ffd8;
  uVar7 = _DAT_0094ffd0;
  uVar6 = _DAT_0094ffc0;
  uVar5 = _DAT_0094ffb8;
  uVar12 = _DAT_0094ffb0;
  lVar4 = DAT_0094fed8;
  lVar3 = tpidr_el0;
  lVar11 = *(long *)(lVar3 + 0x28);
  uVar15 = *(undefined8 *)(DAT_0094fed8 + 0x3b739d0);
  uVar13 = *(undefined8 *)(DAT_0094fed8 + 0x3b739c8);
  uVar19 = *(undefined8 *)(DAT_0094fed8 + 0x3b739e0);
  uVar17 = *(undefined8 *)(DAT_0094fed8 + 0x3b739d8);
  uVar23 = *(undefined8 *)(DAT_0094fed8 + 0x3b739f0);
  uVar21 = *(undefined8 *)(DAT_0094fed8 + 0x3b739e8);
  uVar24 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a10);
  uVar22 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a08);
  uVar16 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a20);
  uVar14 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a18);
  uVar20 = *(undefined8 *)(DAT_0094fed8 + 0x3b73a00);
  uVar18 = *(undefined8 *)(DAT_0094fed8 + 0x3b739f8);
  puVar10 = (undefined8 *)(DAT_0094fed8 + 0x3b739d8);
  *(undefined8 *)(DAT_0094fed8 + 0x3b739e0) = _DAT_0094ffc8;
  *puVar10 = uVar6;
  *(undefined8 *)(lVar4 + 0x3b739f0) = uVar8;
  *(undefined8 *)(lVar4 + 0x3b739e8) = uVar7;
  *(undefined8 *)(lVar4 + 0x3b739d0) = uVar5;
  *(undefined8 *)(lVar4 + 0x3b739c8) = uVar12;
  uVar8 = _DAT_00950008;
  uVar7 = _DAT_00950000;
  uVar6 = _DAT_0094fff0;
  uVar5 = _DAT_0094ffe8;
  uVar12 = _DAT_0094ffe0;
  lVar4 = DAT_0094fed8;
                    /* try { // try from 003cb7bc to 004cb7c3 has its CatchHandler @ 003cbd9c */
  puVar1 = (undefined8 *)(DAT_0094fed8 + 0x3b739f8);
                    /* try { // try from 003cb7c4 to 004cb7fb has its CatchHandler @ 003cb49c */
  puVar10 = (undefined8 *)(DAT_0094fed8 + 0x3b73a08);
  *(undefined8 *)(DAT_0094fed8 + 0x3b73a10) = _DAT_0094fff8;
  *puVar10 = uVar6;
  *(undefined8 *)(lVar4 + 0x3b73a20) = uVar8;
  *(undefined8 *)(lVar4 + 0x3b73a18) = uVar7;
  *(undefined8 *)(lVar4 + 0x3b73a00) = uVar5;
  *puVar1 = uVar12;
  param_3[2] = param_1;
  puVar10 = (undefined8 *)FUN_0086c640(&DAT_00883370);
  uVar12 = *puVar10;
  *puVar10 = param_3;
  (*DAT_0094fee8)();
  cVar2 = *param_3;
  *puVar10 = uVar12;
                    /* try { // try from 003cb7fc to 004cb803 has its CatchHandler @ 003cbd7c */
                    /* try { // try from 003cb804 to 004cb8c3 has its CatchHandler @ 003cb49c */
  if ((cVar2 == '\0') || (((param_1 & 1) != 0 && (param_3[1] == '\0')))) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_003ca1e0(param_2);
  }
  (*(code *)(DAT_0094fed8 + 0x182b2d8))(DAT_0094fed8 + 0x3b739c8);
  (*(code *)(DAT_0094fed8 + 0x182b324))(DAT_0094fed8 + 0x3b739f8);
  lVar4 = DAT_0094fed8;
  puVar1 = (undefined8 *)(DAT_0094fed8 + 0x3b739f8);
  puVar10 = (undefined8 *)(DAT_0094fed8 + 0x3b739d8);
  *(undefined8 *)(DAT_0094fed8 + 0x3b739e0) = uVar19;
  *puVar10 = uVar17;
  *(undefined8 *)(lVar4 + 0x3b739f0) = uVar23;
  *(undefined8 *)(lVar4 + 0x3b739e8) = uVar21;
  *(undefined8 *)(lVar4 + 0x3b739d0) = uVar15;
  *(undefined8 *)(lVar4 + 0x3b739c8) = uVar13;
  *(undefined8 *)(lVar4 + 0x3b73a00) = uVar20;
  *puVar1 = uVar18;
  *(undefined8 *)(lVar4 + 0x3b73a10) = uVar24;
  *(undefined8 *)(lVar4 + 0x3b73a08) = uVar22;
  *(undefined8 *)(lVar4 + 0x3b73a20) = uVar16;
  *(undefined8 *)(lVar4 + 0x3b73a18) = uVar14;
  if (*(long *)(lVar3 + 0x28) == lVar11) {
    return uVar9 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cb928 | FUN_003cb928 */

void FUN_003cb928(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
                    /* try { // try from 003cb940 to 004cb953 has its CatchHandler @ 003cbd08 */
                    /* try { // try from 003cb95c to 004cb977 has its CatchHandler @ 003cbd00 */
  (*(code *)(DAT_0094fed8 + 0x182b2d8))(DAT_0094fed8 + 0x3b739c8);
  (*(code *)(DAT_0094fed8 + 0x182b324))(DAT_0094fed8 + 0x3b739f8);
  lVar2 = DAT_0094fed8;
  puVar3 = (undefined8 *)*param_1;
  uVar8 = puVar3[3];
  uVar7 = puVar3[2];
  uVar6 = puVar3[5];
  uVar5 = puVar3[4];
  uVar9 = *puVar3;
  puVar4 = (undefined8 *)(DAT_0094fed8 + 0x3b739c8);
  puVar1 = (undefined8 *)(DAT_0094fed8 + 0x3b739f8);
  *(undefined8 *)(DAT_0094fed8 + 0x3b739d0) = puVar3[1];
  *puVar4 = uVar9;
  *(undefined8 *)(lVar2 + 0x3b739e0) = uVar8;
  *(undefined8 *)(lVar2 + 0x3b739d8) = uVar7;
  *(undefined8 *)(lVar2 + 0x3b739f0) = uVar6;
  *(undefined8 *)(lVar2 + 0x3b739e8) = uVar5;
  puVar4 = (undefined8 *)param_1[1];
  uVar9 = puVar4[2];
  uVar6 = puVar4[5];
  uVar5 = puVar4[4];
  uVar8 = puVar4[1];
  uVar7 = *puVar4;
  *(undefined8 *)(lVar2 + 0x3b73a10) = puVar4[3];
  *(undefined8 *)(lVar2 + 0x3b73a08) = uVar9;
  *(undefined8 *)(lVar2 + 0x3b73a20) = uVar6;
  *(undefined8 *)(lVar2 + 0x3b73a18) = uVar5;
  *(undefined8 *)(lVar2 + 0x3b73a00) = uVar8;
  *puVar1 = uVar7;
                    /* try { // try from 003cb9bc to 004cb9cb has its CatchHandler @ 003cbcf8 */
  return;
}


/* ELF VA 0x002cb9c4 | FUN_003cb9c4 */

void FUN_003cb9c4(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *local_68;
  undefined8 *local_60;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003cb9e8 to 004cb9f7 has its CatchHandler @ 003cbd40 */
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1[2] != 0) {
    local_60 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    *plVar9 = 0;
                    /* try { // try from 003cba20 to 004cba2f has its CatchHandler @ 003cbd04 */
    param_1[2] = 0;
    puVar5 = (undefined8 *)local_60[1];
    if (puVar5 != (undefined8 *)0x0) {
      local_60 = puVar5;
    }
    if (local_60 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      local_68 = (undefined8 *)local_60[2];
      if (local_68 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)*local_68;
        if (puVar5 == local_60) {
          puVar5 = (undefined8 *)local_68[1];
          *local_68 = 0;
          while (puVar5 != (undefined8 *)0x0) {
            do {
              local_68 = puVar5;
              puVar5 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar5 = (undefined8 *)local_68[1];
          }
        }
        else {
          local_68[1] = 0;
          while (puVar5 != (undefined8 *)0x0) {
            do {
                    /* try { // try from 003cba54 to 004cba63 has its CatchHandler @ 003cbcfc */
              local_68 = puVar5;
              puVar5 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar5 = (undefined8 *)local_68[1];
          }
        }
      }
      if (param_2 == param_3) {
        FUN_003caf14(param_1,local_60);
        puVar5 = local_68;
      }
      else {
        do {
          puVar2 = local_68;
                    /* try { // try from 003cbab8 to 004cbac7 has its CatchHandler @ 003cbcf4 */
          *(char *)(local_60 + 4) = (char)param_2[4];
          memcpy(local_60 + 5,param_2 + 5,0x208);
          FUN_00826250(local_60 + 0x46,param_2 + 0x46);
          FUN_00826250(local_60 + 0x49,param_2 + 0x49);
          FUN_00826250(local_60 + 0x4c,param_2 + 0x4c);
          FUN_00826250(local_60 + 0x4f,param_2 + 0x4f);
          FUN_00826250(local_60 + 0x52,param_2 + 0x52);
          FUN_00826250(local_60 + 0x55,param_2 + 0x55);
                    /* try { // try from 003cbb10 to 004cbb1f has its CatchHandler @ 003cbcec */
          FUN_00826250(local_60 + 0x58,param_2 + 0x58);
                    /* try { // try from 003cbb24 to 004cbb33 has its CatchHandler @ 003cbcf0 */
          plVar8 = plVar9;
          if ((long *)*plVar9 != (long *)0x0) {
            plVar10 = (long *)*plVar9;
            do {
              while (plVar8 = plVar10, *(byte *)(plVar8 + 4) <= *(byte *)(local_60 + 4)) {
                plVar10 = (long *)plVar8[1];
                if ((long *)plVar8[1] == (long *)0x0) {
                  *local_60 = 0;
                  local_60[1] = 0;
                  local_60[2] = plVar8;
                  plVar8[1] = (long)local_60;
                  lVar6 = *(long *)*param_1;
                  plVar8 = plVar8 + 1;
                  goto joined_r0x003cbbf0;
                }
              }
              plVar10 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          *local_60 = 0;
          local_60[1] = 0;
          local_60[2] = plVar8;
          *plVar8 = (long)local_60;
          lVar6 = *(long *)*param_1;
joined_r0x003cbbf0:
                    /* try { // try from 003cbbf0 to 004cbbf7 has its CatchHandler @ 003cbdac */
          if (lVar6 != 0) {
            *param_1 = lVar6;
            local_60 = (undefined8 *)*plVar8;
          }
          FUN_003232f4(param_1[1],local_60);
                    /* try { // try from 003cbb80 to 004cbb83 has its CatchHandler @ 003cbcd8 */
          local_60 = local_68;
          param_1[2] = param_1[2] + 1;
          if (local_68 == (undefined8 *)0x0) {
            puVar5 = (undefined8 *)0x0;
            plVar8 = (long *)param_2[1];
            plVar10 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_003cbc24;
LAB_003cbc34:
            do {
              param_2 = (long *)plVar10[2];
              bVar3 = (long *)*param_2 != plVar10;
              plVar10 = param_2;
                    /* try { // try from 003cbc40 to 004cbc47 has its CatchHandler @ 003cbd9c */
            } while (bVar3);
          }
          else {
            puVar5 = (undefined8 *)local_68[2];
            if (puVar5 != (undefined8 *)0x0) {
              puVar7 = (undefined8 *)*puVar5;
              if (puVar7 == local_68) {
                puVar7 = (undefined8 *)puVar5[1];
                *puVar5 = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    puVar5 = puVar7;
                    /* try { // try from 003cbc08 to 004cbc0b has its CatchHandler @ 003cbcb4 */
                    puVar7 = (undefined8 *)*puVar5;
                  } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar5[1];
                }
              }
              else {
                puVar5[1] = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    puVar5 = puVar7;
                    /* try { // try from 003cbbb8 to 004cbbbb has its CatchHandler @ 003cbcc4 */
                    puVar7 = (undefined8 *)*puVar5;
                  } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar5[1];
                }
              }
            }
            plVar8 = (long *)param_2[1];
            plVar10 = param_2;
            local_68 = puVar5;
            if ((long *)param_2[1] == (long *)0x0) goto LAB_003cbc34;
LAB_003cbc24:
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar2 != (undefined8 *)0x0) && (param_2 != param_3));
                    /* try { // try from 003cbc58 to 004cbc5b has its CatchHandler @ 003cbc98 */
        FUN_003caf14(param_1,puVar2);
      }
      if (puVar5 == (undefined8 *)0x0) goto joined_r0x003cbca8;
      puVar2 = (undefined8 *)puVar5[2];
      while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
                    /* try { // try from 003cbc90 to 004cbc97 has its CatchHandler @ 003cbd7c */
        puVar5 = puVar7;
        puVar2 = (undefined8 *)puVar7[2];
      }
    }
    FUN_003caf14(param_1,puVar5);
  }
joined_r0x003cbca8:
  while (param_2 != param_3) {
                    /* catch() { ... } // from try @ 003cbb10 with catch @ 003cbcec */
                    /* catch() { ... } // from try @ 003cbb24 with catch @ 003cbcf0 */
    FUN_003cbdb0(param_1,param_2 + 4);
                    /* catch() { ... } // from try @ 003cbab8 with catch @ 003cbcf4 */
                    /* catch() { ... } // from try @ 003cb9bc with catch @ 003cbcf8 */
    plVar9 = (long *)param_2[1];
    plVar8 = param_2;
    if ((long *)param_2[1] == (long *)0x0) {
      do {
        param_2 = (long *)plVar8[2];
        bVar3 = (long *)*param_2 != plVar8;
        plVar8 = param_2;
      } while (bVar3);
    }
    else {
      do {
                    /* catch() { ... } // from try @ 003cba54 with catch @ 003cbcfc */
        param_2 = plVar9;
                    /* catch() { ... } // from try @ 003cb95c with catch @ 003cbd00 */
                    /* catch() { ... } // from try @ 003cba20 with catch @ 003cbd04 */
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
                    /* catch() { ... } // from try @ 003cbc08 with catch @ 003cbcb4 */
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 003cbbb8 with catch @ 003cbcc4 */
                    /* catch() { ... } // from try @ 003cbb80 with catch @ 003cbcd8 */
  return;
}


/* ELF VA 0x002cbd4c | FUN_003cbd4c */

void FUN_003cbd4c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 003cb64c with catch @ 003cbd64 */
  FUN_003caf14(*param_1,param_1[2]);
  if (param_1[1] != 0) {
                    /* catch() { ... } // from try @ 003cb530 with catch @ 003cbd74 */
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
                    /* catch() { ... } // from try @ 003cb7fc with catch @ 003cbd7c
                       catch() { ... } // from try @ 003cbc90 with catch @ 003cbd7c */
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
                    /* catch() { ... } // from try @ 003cb7bc with catch @ 003cbd9c
                       catch() { ... } // from try @ 003cbc40 with catch @ 003cbd9c */
    FUN_003caf14(*param_1);
    return;
  }
                    /* catch() { ... } // from try @ 003cb51c with catch @ 003cbda4 */
                    /* catch() { ... } // from try @ 003cb6f8 with catch @ 003cbdac
                       catch() { ... } // from try @ 003cbbf0 with catch @ 003cbdac */
  return;
}


/* ELF VA 0x002cbdb0 | FUN_003cbdb0 */

void FUN_003cbdb0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  
                    /* catch() { ... } // from try @ 003cb4fc with catch @ 003cbdb4 */
                    /* catch() { ... } // from try @ 003cb4ec with catch @ 003cbdbc */
                    /* catch() { ... } // from try @ 003cb558 with catch @ 003cbdc4 */
  lVar1 = tpidr_el0;
  plVar7 = param_1 + 1;
  lVar4 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)FUN_0086ab34(0x2d8);
                    /* catch() { ... } // from try @ 003cbe4c with catch @ 003cbe00 */
  *(undefined1 *)(puVar3 + 4) = *param_2;
  memcpy(puVar3 + 5,param_2 + 8,0x208);
  FUN_003cbf04(puVar3 + 0x46,param_2 + 0x210);
  if ((long *)*plVar7 == (long *)0x0) {
LAB_003cbe54:
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    *plVar7 = (long)puVar3;
    lVar5 = *(long *)*param_1;
    plVar2 = plVar7;
  }
  else {
    plVar2 = (long *)*plVar7;
    do {
      while (plVar7 = plVar2, *(byte *)(puVar3 + 4) < *(byte *)(plVar7 + 4)) {
                    /* try { // try from 003cbe48 to 004cbe4b has its CatchHandler @ 003cbe84 */
                    /* try { // try from 003cbe4c to 004cbe9b has its CatchHandler @ 003cbe00 */
        plVar2 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_003cbe54;
      }
      plVar2 = (long *)plVar7[1];
    } while ((long *)plVar7[1] != (long *)0x0);
    plVar2 = plVar7 + 1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    *plVar2 = (long)puVar3;
    lVar5 = *(long *)*param_1;
  }
  puVar6 = puVar3;
  if (lVar5 != 0) {
    *param_1 = lVar5;
    puVar6 = (undefined8 *)*plVar2;
  }
  FUN_003232f4(param_1[1],puVar6);
                    /* catch() { ... } // from try @ 003cbe48 with catch @ 003cbe84 */
  param_1[2] = param_1[2] + 1;
                    /* catch() { ... } // from try @ 003cbee8 with catch @ 003cbe9c */
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar3);
}


/* ELF VA 0x002cbf04 | FUN_003cbf04 */

void FUN_003cbf04(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* catch() { ... } // from try @ 003cbee4 with catch @ 003cbf20 */
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = param_2[0x18];
                    /* catch() { ... } // from try @ 003cbf84 with catch @ 003cbf38 */
  }
  else {
                    /* try { // try from 003cbf80 to 004cbf83 has its CatchHandler @ 003cbfbc */
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
                    /* try { // try from 003cbf84 to 004cbfd3 has its CatchHandler @ 003cbf38 */
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = uVar3;
    param_1[3] = uVar2;
    bVar1 = param_2[0x30];
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    bVar1 = param_2[0x30];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x38);
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    param_1[8] = *(undefined8 *)(param_2 + 0x40);
    param_1[7] = uVar3;
    param_1[6] = uVar2;
  }
  else {
                    /* catch() { ... } // from try @ 003cbf80 with catch @ 003cbfbc */
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x38));
  }
  if ((param_2[0x48] & 1) == 0) {
                    /* catch() { ... } // from try @ 003cc020 with catch @ 003cbfd4 */
    uVar3 = *(undefined8 *)(param_2 + 0x50);
    uVar2 = *(undefined8 *)(param_2 + 0x48);
    param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
    param_1[10] = uVar3;
    param_1[9] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 9,*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x50));
  }
  if ((param_2[0x60] & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x68);
    uVar2 = *(undefined8 *)(param_2 + 0x60);
    param_1[0xe] = *(undefined8 *)(param_2 + 0x70);
    param_1[0xd] = uVar3;
    param_1[0xc] = uVar2;
  }
  else {
                    /* try { // try from 003cc01c to 004cc01f has its CatchHandler @ 003cc058 */
    FUN_002f188c(param_1 + 0xc,*(undefined8 *)(param_2 + 0x70),*(undefined8 *)(param_2 + 0x68));
  }
                    /* try { // try from 003cc020 to 004cc06f has its CatchHandler @ 003cbfd4 */
  if ((param_2[0x78] & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x80);
    uVar2 = *(undefined8 *)(param_2 + 0x78);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x88);
    param_1[0x10] = uVar3;
    param_1[0xf] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0xf,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x80));
  }
                    /* catch() { ... } // from try @ 003cc01c with catch @ 003cc058 */
  if ((param_2[0x90] & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x98);
    uVar2 = *(undefined8 *)(param_2 + 0x90);
    param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
    param_1[0x13] = uVar3;
    param_1[0x12] = uVar2;
                    /* catch() { ... } // from try @ 003cc0bc with catch @ 003cc070 */
    return;
  }
  FUN_002f188c(param_1 + 0x12,*(undefined8 *)(param_2 + 0xa0),*(undefined8 *)(param_2 + 0x98));
  return;
}


/* ELF VA 0x002cc0d8 | _INIT_20 */

void _INIT_20(void)

{
                    /* catch() { ... } // from try @ 003cc0b8 with catch @ 003cc0f4 */
                    /* catch() { ... } // from try @ 003cc158 with catch @ 003cc10c */
  __cxa_atexit(FUN_00828d70,&DAT_0094ff60,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0094ff88,&PTR_LOOP_008764b0);
  DAT_0094ff10 = 0;
  DAT_0094ff08 = 0;
  DAT_0094ff00 = &DAT_0094ff08;
  __cxa_atexit(FUN_003c87b8,&DAT_0094ff00,&PTR_LOOP_008764b0);
                    /* try { // try from 003cc154 to 004cc157 has its CatchHandler @ 003cc190 */
                    /* try { // try from 003cc158 to 004cc1a7 has its CatchHandler @ 003cc10c */
  DAT_0094ff28 = 0;
  DAT_0094ff20 = 0;
  DAT_0094ff18 = &DAT_0094ff20;
  __cxa_atexit(FUN_003c87b8,&DAT_0094ff18,&PTR_LOOP_008764b0);
  DAT_0094ff30 = 0;
  DAT_0094ff38 = 0;
  DAT_0094ff40 = 0;
                    /* catch() { ... } // from try @ 003cc154 with catch @ 003cc190 */
  __cxa_atexit(FUN_003c87c4,&DAT_0094ff30,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002cc198 | FUN_003cc198 */

void FUN_003cc198(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 003cc1f4 with catch @ 003cc1a8 */
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002cc1b4 | FUN_003cc1b4 */

void FUN_003cc1b4(undefined8 *param_1)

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


/* ELF VA 0x002cc1d0 | FUN_003cc1d0 */

void FUN_003cc1d0(long param_1)

{
  FUN_003e38e0(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002cc1dc | FUN_003cc1dc */

void FUN_003cc1dc(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 local_60;
  undefined4 local_58;
  void *local_50;
  void *local_48;
  long local_28;
  
                    /* try { // try from 003cc1f0 to 004cc1f3 has its CatchHandler @ 003cc22c */
  lVar1 = tpidr_el0;
                    /* try { // try from 003cc1f4 to 004cc243 has its CatchHandler @ 003cc1a8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003cc2ac to 004cc2bb has its CatchHandler @ 003cc670 */
  if (((DAT_00950168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950168), iVar2 != 0)) {
    FUN_003d5d6c();
    FUN_003d5f24(&DAT_00950b10);
                    /* try { // try from 003cc2c8 to 004cc2d3 has its CatchHandler @ 003cc66c */
    DAT_00950160 = &DAT_00950b10;
                    /* try { // try from 003cc2d8 to 004cc31b has its CatchHandler @ 003cc650 */
    FUN_00850a04(&DAT_00950168);
  }
  FUN_007a5654(DAT_00950160);
  uVar3 = FUN_0030cd7c();
  if (((uVar3 & 1) != 0) && (uVar3 = FUN_003092f0(4), (uVar3 & 1) != 0)) {
                    /* catch() { ... } // from try @ 003cc1f0 with catch @ 003cc22c */
    DAT_00950068 = 0;
    FUN_003cc328();
                    /* catch() { ... } // from try @ 003cc448 with catch @ 003cc244
                       catch() { ... } // from try @ 003cc5f8 with catch @ 003cc244 */
    local_60 = 0xc4b5a0004436c000;
    local_58 = 0x42340000;
    FUN_003cc610(&local_50,DAT_009500b0,DAT_009500b8,&local_60);
    FUN_003cc4b4(&DAT_00951e30,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      free(local_50);
    }
  }
                    /* try { // try from 003cc28c to 004cc293 has its CatchHandler @ 003cc680 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cc328 | FUN_003cc328 */

void FUN_003cc328(void)

{
  long lVar1;
  int iVar2;
  undefined **local_1c0 [4];
  undefined1 *local_1a0;
  undefined **local_190 [4];
  undefined ***local_170;
  undefined **local_160 [4];
  undefined ***local_140;
  undefined *local_130 [4];
  undefined **local_110;
  undefined **local_100 [4];
  undefined ***local_e0;
  undefined **local_d0 [4];
  undefined ***local_b0;
  undefined **local_a0 [4];
  undefined ***local_80;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003cc344 to 004cc35b has its CatchHandler @ 003cc648 */
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00950178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950178), iVar2 != 0)) {
    local_1c0[0] = &PTR_FUN_008768d8;
    local_170 = local_190;
    local_140 = local_160;
    local_190[0] = &PTR_FUN_00876968;
    local_110 = local_130;
    local_160[0] = &PTR_FUN_008769f8;
                    /* try { // try from 003cc3d4 to 004cc3e3 has its CatchHandler @ 003cc640 */
    local_e0 = local_100;
    local_130[0] = &DAT_00876a88;
                    /* try { // try from 003cc3f0 to 004cc403 has its CatchHandler @ 003cc628 */
    local_b0 = local_d0;
    local_100[0] = &PTR_FUN_00876b18;
    local_80 = local_a0;
                    /* try { // try from 003cc40c to 004cc423 has its CatchHandler @ 003cc620 */
    local_d0[0] = &PTR_FUN_00876ba8;
    local_50 = local_70;
    local_a0[0] = &PTR_FUN_00876c38;
    local_70[0] = &PTR_FUN_00876cc8;
    local_1a0 = (undefined1 *)local_1c0;
                    /* try { // try from 003cc440 to 004cc447 has its CatchHandler @ 003cc64c */
                    /* try { // try from 003cc448 to 004cc49b has its CatchHandler @ 003cc244 */
    FUN_003d5f94(&DAT_00951e30,local_1c0,&DAT_00950010);
    FUN_003d6034(local_1c0);
    __cxa_atexit(FUN_003d61e4,&DAT_00951e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950178);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cc4b4 | FUN_003cc4b4 */

void FUN_003cc4b4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 003cc4d4 to 004cc4e3 has its CatchHandler @ 003cc624 */
  lVar4 = *(long *)(lVar2 + 0x28);
  FUN_00828d90(param_1 + 0x188);
  uVar3 = FUN_0086d200(1,*(undefined8 *)(param_1 + 0x180));
  if ((uVar3 & 1) == 0) {
    uVar7 = param_2[2];
    uVar11 = param_2[1];
    uVar10 = *param_2;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar5 = *(long *)(param_1 + 0x1e0);
    uVar9 = param_2[4];
    uVar8 = param_2[3];
    uVar3 = *(long *)(param_1 + 0x200) + *(long *)(param_1 + 0x1f8);
    uVar1 = 0;
    if (*(long *)(param_1 + 0x1e8) != lVar5) {
      uVar1 = (*(long *)(param_1 + 0x1e8) - lVar5 >> 3) * 0x55 - 1;
    }
    if (uVar1 == uVar3) {
      FUN_003d7ad8(param_1 + 0x1d8);
      lVar5 = *(long *)(param_1 + 0x1e0);
      uVar3 = *(long *)(param_1 + 0x200) + *(long *)(param_1 + 0x1f8);
    }
                    /* try { // try from 003cc580 to 004cc583 has its CatchHandler @ 003cc60c */
    puVar6 = (undefined4 *)(*(long *)(lVar5 + (uVar3 / 0x55) * 8) + (uVar3 % 0x55) * 0x30);
    *(undefined8 *)(puVar6 + 10) = uVar9;
    *(undefined8 *)(puVar6 + 8) = uVar8;
    *(undefined8 *)(puVar6 + 4) = 0;
    *(undefined8 *)(puVar6 + 6) = 0;
    lVar5 = *(long *)(param_1 + 0x200);
    *puVar6 = 0;
    *(undefined8 *)(puVar6 + 4) = uVar11;
    *(undefined8 *)(puVar6 + 2) = uVar10;
    *(undefined8 *)(puVar6 + 6) = uVar7;
    *(long *)(param_1 + 0x200) = lVar5 + 1;
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
                    /* try { // try from 003cc5b8 to 004cc5bb has its CatchHandler @ 003cc5f8 */
    FUN_00828dbc(param_1 + 0x188);
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003cc580 with catch @ 003cc60c */
  __stack_chk_fail();
}


/* ELF VA 0x002cc610 | FUN_003cc610 */

void FUN_003cc610(ulong *param_1,undefined4 *param_2,undefined4 *param_3,ulong *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *__ptr;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  
                    /* catch() { ... } // from try @ 003cc40c with catch @ 003cc620 */
                    /* catch() { ... } // from try @ 003cc4d4 with catch @ 003cc624 */
                    /* catch() { ... } // from try @ 003cc3f0 with catch @ 003cc628 */
                    /* catch() { ... } // from try @ 003cc3d4 with catch @ 003cc640 */
  *param_1 = 0;
  param_1[1] = 0;
  fVar4 = DAT_00883390;
                    /* catch() { ... } // from try @ 003cc49c with catch @ 003cc644 */
                    /* catch() { ... } // from try @ 003cc344 with catch @ 003cc648 */
                    /* catch() { ... } // from try @ 003cc440 with catch @ 003cc64c
                       catch() { ... } // from try @ 003cc5f0 with catch @ 003cc64c */
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 003cc2d8 with catch @ 003cc650 */
                    /* catch() { ... } // from try @ 003cc328 with catch @ 003cc654 */
  fVar16 = 100.0;
  if (fVar4 <= 100.0) {
    fVar16 = fVar4;
  }
  fVar15 = 1.0;
                    /* catch() { ... } // from try @ 003cc2c8 with catch @ 003cc66c */
  if (1.0 <= fVar4) {
    fVar15 = fVar16;
  }
                    /* catch() { ... } // from try @ 003cc2ac with catch @ 003cc670 */
  param_1[3] = *param_4;
  fVar16 = 25.0;
                    /* catch() { ... } // from try @ 003cc28c with catch @ 003cc680 */
  if (ABS(fVar4) != INFINITY) {
    fVar16 = fVar15;
  }
  fVar15 = 25.0;
  if (!NAN(ABS(fVar4))) {
    fVar15 = fVar16;
  }
  *(int *)(param_1 + 4) = (int)param_4[1];
  *(float *)((long)param_1 + 0x24) = fVar15;
  if (param_2 != param_3) {
                    /* catch() { ... } // from try @ 003cc6f0 with catch @ 003cc6a4 */
    __ptr = (undefined4 *)0x0;
    do {
      uVar20 = *param_2;
      uVar19 = param_2[1];
      uVar18 = param_2[2];
      uVar17 = param_2[3];
      iVar5 = rand();
                    /* try { // try from 003cc6ec to 004cc6ef has its CatchHandler @ 003cc7cc */
                    /* try { // try from 003cc6f0 to 004cc7e3 has its CatchHandler @ 003cc6a4 */
      uVar6 = DAT_009500d0 - DAT_009500c8 >> 2;
      iVar3 = 0;
      if (uVar6 != 0) {
        iVar3 = (int)((ulong)(long)iVar5 / uVar6);
      }
      uVar2 = *(undefined4 *)(DAT_009500c8 + (long)(iVar5 - iVar3 * (int)uVar6) * 4);
      if (__ptr < (undefined4 *)param_1[2]) {
        *__ptr = uVar20;
        __ptr[1] = uVar19;
        __ptr[2] = uVar18;
        __ptr[3] = uVar17;
        __ptr[4] = uVar2;
        puVar8 = __ptr + 5;
      }
      else {
        puVar12 = (undefined4 *)*param_1;
        lVar9 = (long)__ptr - (long)puVar12 >> 2;
        uVar6 = lVar9 * -0x3333333333333333 + 1;
        if (0xccccccccccccccc < uVar6) {
          FUN_003d83f8(param_1);
LAB_003cc818:
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        lVar7 = (long)param_1[2] - (long)puVar12 >> 2;
        uVar11 = lVar7 * -0x6666666666666666;
        if (uVar11 < uVar6 || uVar11 - uVar6 == 0) {
          uVar11 = uVar6;
        }
        if (0x666666666666665 < (ulong)(lVar7 * -0x3333333333333333)) {
          uVar11 = 0xccccccccccccccc;
        }
        if (uVar11 == 0) {
          lVar7 = 0;
        }
        else {
          if (0xccccccccccccccc < uVar11) goto LAB_003cc818;
          lVar7 = FUN_0086ab34(uVar11 * 0x14);
        }
        puVar8 = (undefined4 *)(lVar7 + lVar9 * 4);
        *puVar8 = uVar20;
        puVar8[1] = uVar19;
        puVar8[2] = uVar18;
        puVar8[3] = uVar17;
        puVar8[4] = uVar2;
        puVar10 = puVar8;
        if (__ptr != puVar12) {
          do {
            puVar1 = __ptr + -1;
            uVar14 = *(undefined8 *)(__ptr + -3);
            uVar13 = *(undefined8 *)(__ptr + -5);
            __ptr = __ptr + -5;
            puVar10[-1] = *puVar1;
            *(undefined8 *)(puVar10 + -3) = uVar14;
            *(undefined8 *)(puVar10 + -5) = uVar13;
            puVar10 = puVar10 + -5;
          } while (__ptr != puVar12);
          __ptr = (undefined4 *)*param_1;
        }
                    /* catch() { ... } // from try @ 003cc6ec with catch @ 003cc7cc */
        puVar8 = puVar8 + 5;
        *param_1 = (ulong)puVar10;
        param_1[1] = (ulong)puVar8;
        param_1[2] = lVar7 + uVar11 * 0x14;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
                    /* catch() { ... } // from try @ 003cc830 with catch @ 003cc7e4 */
        }
      }
      __ptr = puVar8;
      param_2 = param_2 + 4;
      param_1[1] = (ulong)__ptr;
    } while (param_2 != param_3);
  }
  return;
}


/* ELF VA 0x002cc83c | FUN_003cc83c */

void FUN_003cc83c(void)

{
  int iVar1;
  
  if (((DAT_009501f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009501f0), iVar1 != 0)) {
    FUN_003d8410();
                    /* try { // try from 003cc8e8 to 004cc90b has its CatchHandler @ 003cc924 */
    FUN_003d85c0(&DAT_00950add);
    DAT_009501e8 = &DAT_00950add;
    FUN_00850a04(&DAT_009501f0);
  }
  FUN_007a5654(DAT_009501e8);
                    /* catch() { ... } // from try @ 003cc82c with catch @ 003cc868 */
  FUN_003cc328();
  FUN_003d8624(&DAT_00951e30,1);
  DAT_00950068 = 0;
  if (((ushort)DAT_00950070 & 1) == 0) {
    DAT_00950070._0_2_ = 0;
    return;
  }
  *DAT_00950080 = 0;
  DAT_00950078 = 0;
                    /* try { // try from 003cc8bc to 004cc8e7 has its CatchHandler @ 003cc8bc
                       catch() { ... } // from try @ 003cc8bc with catch @ 003cc8bc
                       catch() { ... } // from try @ 003cc90c with catch @ 003cc8bc */
  return;
}


/* ELF VA 0x002cc918 | FUN_003cc918 */

void FUN_003cc918(void)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 003cc8e8 with catch @ 003cc924 */
  lVar1 = FUN_00823060();
                    /* try { // try from 003cc938 to 004cc997 has its CatchHandler @ 003cc938
                       catch() { ... } // from try @ 003cc938 with catch @ 003cc938
                       catch() { ... } // from try @ 003ccb80 with catch @ 003cc938
                       catch() { ... } // from try @ 003ccbc0 with catch @ 003cc938
                       catch() { ... } // from try @ 003cd1ac with catch @ 003cc938 */
  FUN_003cc328();
  FUN_003cc968(&DAT_00951e30,lVar1 / 1000000);
  return;
}


/* ELF VA 0x002cc968 | FUN_003cc968 */

void FUN_003cc968(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  size_t __n;
  long lVar3;
  uint uVar4;
  void *__ptr;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong *puVar9;
  long lVar10;
  int *piVar11;
  ulong *puVar12;
  ulong *__dest;
  int *piVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 local_b0;
  long lStack_a8;
  long local_a0;
  undefined8 uStack_98;
  ulong local_90;
  long lStack_88;
  ulong local_78;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 003cc998 to 004cc9a3 has its CatchHandler @ 003cd318 */
  local_68 = *(long *)(lVar3 + 0x28);
  uStack_98 = 0;
  local_a0 = 0;
  lStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 003cc9a8 to 004cc9c3 has its CatchHandler @ 003cd314 */
  lStack_a8 = 0;
  local_b0 = 0;
  FUN_00828d90(param_1 + 0x188);
  lVar10 = *(long *)(param_1 + 0x1e0);
  uVar8 = *(undefined8 *)(param_1 + 0x1d8);
  uVar18 = *(undefined8 *)(param_1 + 0x1f0);
  lVar17 = *(long *)(param_1 + 0x1e8);
  *(long *)(param_1 + 0x1e0) = lStack_a8;
  *(undefined8 *)(param_1 + 0x1d8) = local_b0;
  *(undefined8 *)(param_1 + 0x1f0) = uStack_98;
  *(long *)(param_1 + 0x1e8) = local_a0;
  lVar16 = *(long *)(param_1 + 0x200);
  uVar7 = *(ulong *)(param_1 + 0x1f8);
  *(long *)(param_1 + 0x200) = lStack_88;
  *(ulong *)(param_1 + 0x1f8) = local_90;
  local_b0 = uVar8;
  lStack_a8 = lVar10;
  local_a0 = lVar17;
  uStack_98 = uVar18;
  local_90 = uVar7;
  lStack_88 = lVar16;
                    /* try { // try from 003cc9dc to 004cc9e3 has its CatchHandler @ 003cd2b8 */
  FUN_00828dbc(param_1 + 0x188);
                    /* try { // try from 003cc9e4 to 004cc9fb has its CatchHandler @ 003cd2d8 */
  FUN_00828ec4(param_1 + 0x1b0);
  if (local_a0 != lStack_a8) {
    piVar13 = (int *)(*(long *)(lStack_a8 + (local_90 / 0x55) * 8) + (local_90 % 0x55) * 0x30);
    piVar11 = (int *)(*(long *)(lStack_a8 + ((lStack_88 + local_90) / 0x55) * 8) +
                     ((lStack_88 + local_90) % 0x55) * 0x30);
    if (piVar13 != piVar11) {
      plVar6 = (long *)(lStack_a8 + (local_90 / 0x55) * 8);
      puVar1 = (undefined8 *)(param_1 + 0x250);
      do {
        if (*piVar13 == 0) {
          FUN_003d887c(param_1,1);
          __ptr = (void *)*puVar1;
          if (__ptr != (void *)0x0) {
            *(void **)(param_1 + 600) = __ptr;
            free(__ptr);
            *puVar1 = 0;
            *(undefined8 *)(param_1 + 600) = 0;
                    /* try { // try from 003ccaa8 to 004ccab3 has its CatchHandler @ 003cd318 */
            *(undefined8 *)(param_1 + 0x260) = 0;
          }
          uVar8 = *(undefined8 *)(piVar13 + 2);
          *(undefined8 *)(param_1 + 600) = *(undefined8 *)(piVar13 + 4);
          *(undefined8 *)(param_1 + 0x250) = uVar8;
          *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(piVar13 + 6);
          piVar13[4] = 0;
          piVar13[5] = 0;
          piVar13[6] = 0;
          piVar13[7] = 0;
          uVar8 = *(undefined8 *)(piVar13 + 8);
          piVar13[2] = 0;
          piVar13[3] = 0;
          *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(piVar13 + 10);
          *(undefined8 *)(param_1 + 0x268) = uVar8;
          **(undefined1 **)(param_1 + 0x180) = 1;
          if ((*(long *)(param_1 + 0x250) == *(long *)(param_1 + 600)) ||
             (0x80 < (ulong)((*(long *)(param_1 + 600) - *(long *)(param_1 + 0x250) >> 2) *
                            -0x3333333333333333))) {
LAB_003ccb3c:
            plVar5 = *(long **)(param_1 + 0x80);
            local_78 = local_78 & 0xffffffffffffff00;
            if (plVar5 != (long *)0x0) {
              (**(code **)(*plVar5 + 0x30))(plVar5,&local_78);
              **(undefined1 **)(param_1 + 0x180) = 0;
              plVar5 = *(long **)(param_1 + 0x170);
              local_78 = local_78 & 0xffffffffffffff00;
              if (plVar5 != (long *)0x0) {
                    /* try { // try from 003ccb78 to 004ccb7f has its CatchHandler @ 003cd310 */
                (**(code **)(*plVar5 + 0x30))(plVar5,&local_78);
                goto LAB_003ccb7c;
              }
            }
          }
          else {
            plVar5 = *(long **)(param_1 + 0x20);
            if (plVar5 != (long *)0x0) {
              uVar7 = (**(code **)(*plVar5 + 0x30))(plVar5,puVar1);
              if ((uVar7 & 1) != 0) {
                **(undefined1 **)(param_1 + 0x180) = 1;
                *(undefined1 *)(param_1 + 0x278) = 1;
                goto LAB_003ccb2c;
              }
              goto LAB_003ccb3c;
            }
          }
          if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_003cced0;
          FUN_0036da70();
          goto LAB_003cce2c;
        }
        if (*piVar13 == 1) {
          FUN_003d887c(param_1,1);
        }
        else if (*(char *)(param_1 + 0x278) != '\0') {
LAB_003ccb2c:
          FUN_003d89f8(param_1,param_2);
        }
LAB_003ccb7c:
                    /* try { // try from 003ccb80 to 004ccbb7 has its CatchHandler @ 003cc938 */
        piVar13 = piVar13 + 0xc;
        if ((long)piVar13 - *plVar6 == 0xff0) {
          plVar6 = plVar6 + 1;
          piVar13 = (int *)*plVar6;
        }
      } while (piVar13 != piVar11);
    }
  }
  if (*(char *)(param_1 + 0x278) == '\0') goto LAB_003cccac;
  if (*(long **)(param_1 + 0x50) == (long *)0x0) goto LAB_003cce40;
  uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x30))();
                    /* try { // try from 003ccbb8 to 004ccbbf has its CatchHandler @ 003cd2c8 */
  if ((uVar4 & 1) == 0) {
LAB_003ccca0:
    FUN_003d887c(param_1,uVar4 & 1);
    goto LAB_003cccac;
  }
  puVar14 = *(ulong **)(param_1 + 0x238);
                    /* try { // try from 003ccbc0 to 004cccb7 has its CatchHandler @ 003cc938 */
  puVar15 = *(ulong **)(param_1 + 0x240);
  if (puVar14 == puVar15) {
    cVar2 = *(char *)(param_1 + 0x279);
    *(ulong **)(param_1 + 0x240) = puVar14;
  }
  else {
    do {
      puVar9 = *(ulong **)(param_1 + 0x210);
      uVar7 = *puVar14;
      puVar12 = *(ulong **)(param_1 + 0x208);
      __dest = puVar12;
      for (; (puVar12 != puVar9 && (__dest = puVar12, *puVar12 != uVar7)); puVar12 = puVar12 + 1) {
        __dest = puVar9;
      }
      if (__dest != puVar9) {
        __n = (long)puVar9 - (long)(__dest + 1);
        if (__n != 0) {
          memmove(__dest,__dest + 1,__n);
        }
        plVar6 = *(long **)(param_1 + 0x140);
        *(size_t *)(param_1 + 0x210) = (long)__dest + __n;
        local_78 = uVar7;
        if (plVar6 == (long *)0x0) goto LAB_003cce2c;
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_78);
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar15);
    cVar2 = *(char *)(param_1 + 0x279);
    *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
  }
  if ((cVar2 == '\0') &&
     ((*(long *)(param_1 + 0x220) != *(long *)(param_1 + 0x228) ||
      (FUN_003d89f8(param_1,param_2), *(char *)(param_1 + 0x279) == '\0')))) goto LAB_003cccac;
  if (0x752 < (ulong)(param_2 - *(long *)(param_1 + 0x288)) >> 3) {
    plVar6 = *(long **)(param_1 + 0x170);
    local_78 = (ulong)local_78._1_7_ << 8;
    if (plVar6 == (long *)0x0) goto LAB_003cce40;
    (**(code **)(*plVar6 + 0x30))(plVar6,&local_78);
    goto LAB_003ccca0;
  }
  if ((ulong)((*(long *)(param_1 + 600) - *(long *)(param_1 + 0x250) >> 2) * -0x3333333333333333) <=
      *(ulong *)(param_1 + 0x280)) {
    plVar6 = *(long **)(param_1 + 0x170);
    *(undefined1 *)(param_1 + 0x279) = 0;
    local_78 = CONCAT71(local_78._1_7_,1);
    if (plVar6 == (long *)0x0) goto LAB_003cce40;
    (**(code **)(*plVar6 + 0x30))(plVar6,&local_78);
    goto LAB_003cccac;
  }
  plVar6 = *(long **)(param_1 + 0xe0);
  lVar10 = *(long *)(param_1 + 0x250) + *(ulong *)(param_1 + 0x280) * 0x14;
  local_78 = CONCAT44(local_78._4_4_,*(undefined4 *)(lVar10 + 0x10));
  if (plVar6 == (long *)0x0) goto LAB_003cce54;
                    /* try { // try from 003ccd60 to 004cce33 has its CatchHandler @ 003cd24c */
  uVar7 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_78);
  if ((uVar7 & 1) != 0) {
    local_6c = *(uint *)(param_1 + 0x274);
    plVar6 = *(long **)(param_1 + 0x110);
    if (plVar6 == (long *)0x0) goto LAB_003cce68;
    local_78 = (**(code **)(*plVar6 + 0x30))(plVar6,lVar10,&local_6c);
    if (local_78 == 0) {
      plVar6 = *(long **)(param_1 + 0x170);
      local_6c = local_6c & 0xffffff00;
      if (plVar6 == (long *)0x0) goto LAB_003cce68;
      (**(code **)(*plVar6 + 0x30))(plVar6,&local_6c);
      FUN_003d887c(param_1,1);
    }
    else {
      FUN_003d8d90(param_1 + 0x208,&local_78);
      FUN_003d8d90(param_1 + 0x220,&local_78);
      *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x280) + 1;
    }
  }
LAB_003cccac:
  FUN_00828ef0(param_1 + 0x1b0);
                    /* try { // try from 003cccb8 to 004cccd7 has its CatchHandler @ 003cd23c */
  FUN_003d7920(&local_b0);
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 003ccce4 to 004ccceb has its CatchHandler @ 003cd22c */
    return;
  }
LAB_003cced0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_003cce2c:
                    /* try { // try from 003cce34 to 004cce3b has its CatchHandler @ 003cd228 */
  if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_003cced0;
  FUN_0036da70();
LAB_003cce40:
                    /* try { // try from 003cce44 to 004cce4f has its CatchHandler @ 003cd218 */
  if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_003cced0;
  FUN_0036da70();
LAB_003cce54:
                    /* try { // try from 003cce60 to 004cce93 has its CatchHandler @ 003cd210 */
  if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_003cced0;
  FUN_0036da70();
LAB_003cce68:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    uVar8 = FUN_0036da70();
    FUN_00828ef0(param_1 + 0x1b0);
    FUN_003d7920(&local_b0);
                    /* try { // try from 003ccebc to 004cced7 has its CatchHandler @ 003cd1f0 */
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar8);
    }
  }
  goto LAB_003cced0;
}


/* ELF VA 0x002cced4 | FUN_003cced4 */

void FUN_003cced4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  long lVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = FUN_0030cd7c();
  if ((((uVar1 & 1) != 0) && (uVar1 = FUN_003092f0(4), (uVar1 & 1) != 0)) &&
     (lVar2 = FUN_004a9ec4(), lVar2 != 0)) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_0030d8f8(0x36,DAT_0095fff0,1);
                    /* try { // try from 003ccf3c to 004ccf3f has its CatchHandler @ 003cd1e4 */
                    /* WARNING: Could not recover jumptable at 0x003ccf58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,lVar2);
    return;
  }
  return;
}


/* ELF VA 0x002ccf74 | FUN_003ccf74 */

void FUN_003ccf74(void)

{
  ulong uVar1;
  
                    /* try { // try from 003ccf80 to 004ccf8f has its CatchHandler @ 003cd214 */
  uVar1 = FUN_0030cd7c();
                    /* try { // try from 003ccf94 to 004ccfa3 has its CatchHandler @ 003cd20c */
  if ((((uVar1 & 1) != 0) && (uVar1 = FUN_003092f0(4), (uVar1 & 1) != 0)) &&
     ((DAT_00950010 & 1) != 0)) {
    FUN_003cc328();
    FUN_003d8624(&DAT_00951e30,2);
    return;
  }
  return;
}


/* ELF VA 0x002ccfcc | FUN_003ccfcc */

void FUN_003ccfcc(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  
                    /* try { // try from 003ccfe0 to 004ccfef has its CatchHandler @ 003cd1f4 */
  if ((DAT_00950010 & 1) == 0) {
                    /* try { // try from 003ccff4 to 004cd003 has its CatchHandler @ 003cd1ec */
    DAT_00950068 = 1;
    FUN_00826250(&DAT_00950070,param_4);
    DAT_009500a0 = DAT_00950098;
    lVar2 = FUN_004a9ec4();
    if (lVar2 != 0) {
      DAT_00950088._0_4_ = FUN_007a5040(lVar2 + 8);
                    /* try { // try from 003cd038 to 004cd047 has its CatchHandler @ 003cd1e8 */
      DAT_00950088._4_4_ = param_2;
      DAT_00950090 = param_3;
      if (((DAT_00950208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950208), iVar1 != 0)) {
        FUN_003d8f44();
        if (DAT_00951566 != '\0') {
          DAT_00951566 = '\0';
          DAT_00951518 = DAT_00951518 ^ 0x77c3bd8ddd03df3b;
          DAT_00951520 = DAT_00951520 ^ 0x77c3bd8ddd03df3b;
          DAT_00951560 = DAT_00951560 ^ 0x3b;
          DAT_00951538 = DAT_00951538 ^ 0x77c3bd8ddd03df3b;
          DAT_00951540 = DAT_00951540 ^ 0x77c3bd8ddd03df3b;
          DAT_00951561 = DAT_00951561 ^ 0xdf;
          DAT_00951528 = DAT_00951528 ^ 0x77c3bd8ddd03df3b;
          DAT_00951530 = DAT_00951530 ^ 0x77c3bd8ddd03df3b;
          DAT_00951563 = DAT_00951563 ^ 0xdd;
          DAT_00951562 = DAT_00951562 ^ 3;
          DAT_00951548 = DAT_00951548 ^ 0x77c3bd8ddd03df3b;
          DAT_00951550 = DAT_00951550 ^ 0x77c3bd8ddd03df3b;
          DAT_00951558 = DAT_00951558 ^ 0x77c3bd8ddd03df3b;
                    /* try { // try from 003cd154 to 004cd15b has its CatchHandler @ 003cd310 */
          DAT_00951564 = DAT_00951564 ^ 0x8d;
          DAT_00951565 = DAT_00951565 ^ 0xbd;
                    /* try { // try from 003cd16c to 004cd16f has its CatchHandler @ 003cd1ac */
        }
        DAT_00950200 = &DAT_00951518;
        FUN_00850a04(&DAT_00950208);
      }
      pbVar3 = *(byte **)(param_4 + 0x10);
      if ((*param_4 & 1) == 0) {
        pbVar3 = param_4 + 1;
      }
      FUN_003f7670(DAT_00950200,pbVar3);
      if (((DAT_00950220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950220), iVar1 != 0)) {
        FUN_003d92c8();
                    /* try { // try from 003cd1a4 to 004cd1ab has its CatchHandler @ 003cd2c8 */
        if (DAT_009518a7 != '\0') {
                    /* catch() { ... } // from try @ 003cd16c with catch @ 003cd1ac
                       try { // try from 003cd1ac to 004cd327 has its CatchHandler @ 003cc938 */
          DAT_00951838 = DAT_00951838 ^ 0x35bd7b75811f6707;
                    /* catch() { ... } // from try @ 003cd074 with catch @ 003cd1c8 */
          DAT_00951840 = DAT_00951840 ^ 0x35bd7b75811f6707;
          DAT_00951848 = DAT_00951848 ^ 0x35bd7b75811f6707;
          DAT_00951850 = DAT_00951850 ^ 0x35bd7b75811f6707;
          DAT_009518a7 = '\0';
          DAT_00951860 = DAT_00951860 ^ 0x35bd7b75811f6707;
          DAT_009518a0 = DAT_009518a0 ^ 7;
                    /* catch() { ... } // from try @ 003ccf3c with catch @ 003cd1e4 */
                    /* catch() { ... } // from try @ 003cd038 with catch @ 003cd1e8 */
          DAT_00951858 = DAT_00951858 ^ 0x35bd7b75811f6707;
                    /* catch() { ... } // from try @ 003ccff4 with catch @ 003cd1ec */
                    /* catch() { ... } // from try @ 003ccebc with catch @ 003cd1f0 */
                    /* catch() { ... } // from try @ 003ccfe0 with catch @ 003cd1f4 */
                    /* catch() { ... } // from try @ 003ccea0 with catch @ 003cd1f8 */
          DAT_009518a1 = DAT_009518a1 ^ 0x67;
                    /* catch() { ... } // from try @ 003ccf94 with catch @ 003cd20c */
                    /* catch() { ... } // from try @ 003cce60 with catch @ 003cd210 */
                    /* catch() { ... } // from try @ 003ccf80 with catch @ 003cd214 */
          DAT_00951868 = DAT_00951868 ^ 0x35bd7b75811f6707;
                    /* catch() { ... } // from try @ 003cce44 with catch @ 003cd218 */
          DAT_00951870 = DAT_00951870 ^ 0x35bd7b75811f6707;
          DAT_00951878 = DAT_00951878 ^ 0x35bd7b75811f6707;
          DAT_00951880 = DAT_00951880 ^ 0x35bd7b75811f6707;
          DAT_009518a2 = DAT_009518a2 ^ 0x1f;
                    /* catch() { ... } // from try @ 003cce34 with catch @ 003cd228 */
          DAT_009518a3 = DAT_009518a3 ^ 0x81;
                    /* catch() { ... } // from try @ 003ccce4 with catch @ 003cd22c */
                    /* catch() { ... } // from try @ 003cccb8 with catch @ 003cd23c */
          DAT_009518a4 = DAT_009518a4 ^ 0x75;
                    /* catch() { ... } // from try @ 003ccd60 with catch @ 003cd24c */
          DAT_00951888 = DAT_00951888 ^ 0x35bd7b75811f6707;
          DAT_00951890 = DAT_00951890 ^ 0x35bd7b75811f6707;
          DAT_00951898 = DAT_00951898 ^ 0x35bd7b75811f6707;
          DAT_009518a5 = DAT_009518a5 ^ 0x7b;
          DAT_009518a6 = DAT_009518a6 ^ 0xbd;
        }
        DAT_00950218 = &DAT_00951838;
        FUN_00850a04(&DAT_00950220);
        FUN_003f7670(DAT_00950218);
        return;
      }
                    /* try { // try from 003cd074 to 004cd077 has its CatchHandler @ 003cd1c8 */
      FUN_003f7670(DAT_00950218);
      return;
    }
    DAT_00950068 = 0;
  }
  return;
}


/* ELF VA 0x002cd2c8 | FUN_003cd2c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cd2c8(void)

{
  long *plVar1;
  undefined *puVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  float *pfVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined **ppuVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  float *pfVar22;
  undefined1 local_5f0 [8];
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined1 *local_5d8;
  undefined1 *local_5d0;
  undefined1 *local_5c8;
  undefined1 auStack_5c0 [8];
  undefined1 *local_5b8;
  undefined1 local_5b0 [8];
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 *local_598;
  undefined1 local_590 [8];
  undefined8 local_588;
  undefined **local_580;
  undefined *local_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined **local_560;
  undefined *local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined **local_540;
  long *plStack_538;
  long lStack_530;
  ulong local_528;
  undefined **local_520;
  long *plStack_518;
  long lStack_510;
  ulong uStack_508;
  undefined1 local_4f8 [8];
  undefined8 local_4f0;
  char local_4e8 [8];
  long local_4e0;
  undefined **local_4d8;
  long *plStack_4d0;
  long lStack_4c8;
  ulong local_4c0;
  uint auStack_4b8 [4];
  undefined1 local_4a8 [8];
  undefined1 auStack_4a0 [8];
  undefined8 local_498;
  undefined1 local_490 [8];
  undefined1 auStack_488 [8];
  undefined8 local_480;
  undefined **appuStack_428 [19];
  undefined1 *local_390;
  undefined8 local_388;
  undefined8 local_380;
  ulong local_378;
  double local_370;
  undefined8 local_368;
  ulong local_360;
  ulong auStack_358 [3];
  double local_340 [3];
  undefined **local_328;
  long *local_320;
  long lStack_318;
  ulong local_310;
  double local_308 [2];
  undefined **local_2f8;
  undefined *local_2f0;
  void *pvStack_2e8;
  ulong local_2e0;
  double local_2d8 [2];
  undefined **local_2c8 [2];
  undefined1 auStack_2b8 [16];
  uint auStack_2a8 [26];
  long local_240;
  undefined **appuStack_210 [19];
  undefined1 auStack_178 [256];
  long local_78;
  
                    /* catch() { ... } // from try @ 003cc9e4 with catch @ 003cd2d8 */
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 003cdfa8 with catch @ 003ce0f4 */
  if (((DAT_00950238 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950238), iVar10 != 0)) {
                    /* catch() { ... } // from try @ 003cdf74 with catch @ 003ce104 */
    FUN_003d937c();
    if (DAT_00950bfb != '\0') {
                    /* catch() { ... } // from try @ 003cdf30 with catch @ 003ce114 */
                    /* catch() { ... } // from try @ 003cdde0 with catch @ 003ce128 */
                    /* catch() { ... } // from try @ 003cde60 with catch @ 003ce12c */
      DAT_00950bfb = '\0';
      DAT_00950bd0 = DAT_00950bd0 ^ 0x1bd25c3ffdb193b;
      DAT_00950bd8 = DAT_00950bd8 ^ 0x1bd25c3ffdb193b;
      DAT_00950bf8 = DAT_00950bf8 ^ 0x3b;
                    /* catch() { ... } // from try @ 003cdcd8 with catch @ 003ce148 */
                    /* catch() { ... } // from try @ 003cdcbc with catch @ 003ce14c */
      DAT_00950be0 = DAT_00950be0 ^ 0x1bd25c3ffdb193b;
      DAT_00950be8 = DAT_00950be8 ^ 0x1bd25c3ffdb193b;
      DAT_00950bf9 = DAT_00950bf9 ^ 0x19;
                    /* catch() { ... } // from try @ 003cdc90 with catch @ 003ce164 */
                    /* catch() { ... } // from try @ 003cdc74 with catch @ 003ce168 */
      DAT_00950bf0 = DAT_00950bf0 ^ 0x1bd25c3ffdb193b;
                    /* catch() { ... } // from try @ 003cdd58 with catch @ 003ce16c */
                    /* catch() { ... } // from try @ 003cdc40 with catch @ 003ce170 */
      DAT_00950bfa = DAT_00950bfa ^ 0xdb;
    }
                    /* catch() { ... } // from try @ 003cdd2c with catch @ 003ce18c
                       catch() { ... } // from try @ 003ce0bc with catch @ 003ce18c */
                    /* catch() { ... } // from try @ 003cdc10 with catch @ 003ce190
                       catch() { ... } // from try @ 003cdfec with catch @ 003ce190 */
    DAT_00950230 = &DAT_00950bd0;
                    /* catch() { ... } // from try @ 003cdb04 with catch @ 003ce194 */
    FUN_00850a04(&DAT_00950238);
  }
                    /* catch() { ... } // from try @ 003ccb78 with catch @ 003cd310
                       catch() { ... } // from try @ 003cd154 with catch @ 003cd310 */
                    /* catch() { ... } // from try @ 003cc9a8 with catch @ 003cd314 */
                    /* catch() { ... } // from try @ 003cc998 with catch @ 003cd318
                       catch() { ... } // from try @ 003ccaa8 with catch @ 003cd318 */
  FUN_003ce77c(auStack_178,0x100,0x100,DAT_00950230);
  local_4e8[0] = '\0';
  local_4e0 = 0;
                    /* try { // try from 003cd328 to 004cd5b7 has its CatchHandler @ 003cd328
                       catch() { ... } // from try @ 003cd328 with catch @ 003cd328
                       catch() { ... } // from try @ 003cd5c4 with catch @ 003cd328 */
  FUN_00362f74(local_2c8,auStack_178,8);
  if (local_240 != 0) {
    FUN_00363090(local_2c8,local_4e8);
    lVar11 = FUN_0082b500(auStack_2b8);
    if (lVar11 == 0) {
      FUN_0082972c((undefined *)((long)local_2c8 + (long)local_2c8[0][-3]),
                   *(uint *)((long)auStack_2a8 + (long)local_2c8[0][-3]) | 4);
    }
  }
  if (((DAT_00950268 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950268), iVar10 != 0)) {
    FUN_003d9924();
    DAT_00950260 = FUN_003d99b0(&DAT_009509e8);
                    /* catch() { ... } // from try @ 003cdaf4 with catch @ 003ce1cc */
    FUN_00850a04(&DAT_00950268);
  }
  uVar18 = DAT_00950260;
  if (local_4e8[0] == '\x01') {
    plVar19 = (long *)(local_4e0 + 8);
    plVar21 = (long *)*plVar19;
    plVar20 = plVar19;
    if (plVar21 != (long *)0x0) {
      do {
        uVar12 = FUN_008260e8(plVar21 + 4,uVar18);
        plVar1 = plVar21;
        if ((uVar12 & 0x80000000) != 0) {
          plVar1 = plVar20;
          plVar21 = plVar21 + 1;
        }
        plVar21 = (long *)*plVar21;
        plVar20 = plVar1;
      } while (plVar21 != (long *)0x0);
      if ((plVar1 != plVar19) && (iVar10 = FUN_008260e8(plVar1 + 4,uVar18), iVar10 < 1)) {
        plVar19 = plVar1;
      }
    }
    if ((plVar19 == (long *)(local_4e0 + 8)) ||
       (pcVar13 = (char *)FUN_0036404c(local_4e8,"trainings"), *pcVar13 != '\x02'))
    goto LAB_003cd418;
  }
  else {
LAB_003cd418:
    FUN_003733d0(local_4f8,0,0,0,2);
    puVar14 = (undefined1 *)FUN_0036404c(local_4e8,"trainings");
    uVar3 = *puVar14;
    uVar18 = *(undefined8 *)(puVar14 + 8);
    *puVar14 = local_4f8[0];
    *(undefined8 *)(puVar14 + 8) = local_4f0;
    local_4f8[0] = uVar3;
    local_4f0 = uVar18;
    FUN_00366678(&local_4f0);
  }
  ppuVar15 = (undefined **)FUN_0036404c(local_4e8,"trainings");
  plStack_538 = (long *)0x0;
  lStack_530 = 0;
  local_528 = 0x8000000000000000;
  cVar4 = *(char *)ppuVar15;
  if (cVar4 == '\0') {
    local_528 = 1;
  }
  else {
    if (cVar4 == '\x02') {
      lStack_530 = *(long *)ppuVar15[1];
LAB_003cd4cc:
      cVar4 = *(char *)ppuVar15;
    }
    else {
      if (cVar4 == '\x01') {
        plStack_538 = *(long **)ppuVar15[1];
        goto LAB_003cd4cc;
      }
      local_528 = 0;
    }
    if (cVar4 == '\x02') {
      local_548 = 0x8000000000000000;
      local_558 = (undefined *)0x0;
      uStack_550 = *(undefined8 *)(ppuVar15[1] + 8);
      goto LAB_003cd54c;
    }
    local_548 = 0x8000000000000000;
    uStack_550 = 0;
    if (cVar4 == '\x01') {
      local_558 = ppuVar15[1] + 8;
      goto LAB_003cd54c;
    }
  }
  uStack_550 = 0;
  local_558 = (undefined *)0x0;
  local_548 = 1;
LAB_003cd54c:
  lStack_4c8 = lStack_530;
  plStack_4d0 = plStack_538;
  local_4c0 = local_528;
  local_2e0 = local_548;
  pvStack_2e8 = (void *)uStack_550;
  local_2f0 = local_558;
  local_560 = ppuVar15;
  local_540 = ppuVar15;
  local_4d8 = ppuVar15;
  local_2f8 = ppuVar15;
  uVar12 = FUN_003725ac(&local_4d8,&local_2f8);
  while ((uVar12 & 1) == 0) {
    FUN_003633bc(&local_4d8);
    uVar12 = FUN_003e3930();
    if ((uVar12 & 1) != 0) break;
    if (*(char *)local_4d8 == '\x02') {
      lStack_4c8 = lStack_4c8 + 0x10;
    }
    else if (*(char *)local_4d8 == '\x01') {
      plVar21 = plStack_4d0;
      plVar19 = (long *)plStack_4d0[1];
      if ((long *)plStack_4d0[1] == (long *)0x0) {
        do {
          plStack_4d0 = (long *)plVar21[2];
          bVar9 = (long *)*plStack_4d0 != plVar21;
          plVar21 = plStack_4d0;
        } while (bVar9);
      }
      else {
        do {
                    /* try { // try from 003cd5b8 to 004cd5c3 has its CatchHandler @ 003cd62c */
          plStack_4d0 = plVar19;
          plVar19 = (long *)*plStack_4d0;
        } while ((long *)*plStack_4d0 != (long *)0x0);
      }
    }
    else {
      local_4c0 = local_4c0 + 1;
    }
    uVar12 = FUN_003725ac(&local_4d8,&local_2f8);
  }
  plStack_538 = plStack_4d0;
  local_540 = local_4d8;
  local_528 = local_4c0;
  lStack_530 = lStack_4c8;
  uVar12 = FUN_003725ac(&local_540,&local_560);
  if ((uVar12 & 1) == 0) {
    lStack_318 = lStack_530;
    local_320 = plStack_538;
    local_328 = local_540;
    local_310 = local_528;
    while( true ) {
      if (*(char *)local_328 == '\x02') {
        lStack_318 = lStack_318 + 0x10;
      }
      else if (*(char *)local_328 == '\x01') {
        plVar21 = local_320;
        plVar19 = (long *)local_320[1];
        if ((long *)local_320[1] == (long *)0x0) {
          do {
            local_320 = (long *)plVar21[2];
            bVar9 = (long *)*local_320 != plVar21;
            plVar21 = local_320;
          } while (bVar9);
        }
        else {
          do {
            local_320 = plVar19;
            plVar19 = (long *)*local_320;
          } while ((long *)*local_320 != (long *)0x0);
        }
      }
      else {
        local_310 = local_310 + 1;
      }
      uVar12 = FUN_003725ac(&local_328,&local_560);
      if ((uVar12 & 1) != 0) break;
      FUN_003633bc(&local_328);
      uVar12 = FUN_003e3930();
      if ((uVar12 & 1) == 0) {
                    /* catch() { ... } // from try @ 003cd764 with catch @ 003cd718 */
        puVar16 = (ulong *)FUN_003633bc(&local_328);
        auStack_358[0] = puVar16[1];
        local_360 = *puVar16;
        *(undefined1 *)puVar16 = 0;
        puVar16[1] = 0;
        puVar14 = (undefined1 *)FUN_003633bc(&local_540);
        uVar3 = *puVar14;
        uVar12 = *(ulong *)(puVar14 + 8);
        *puVar14 = (undefined1)local_360;
        local_360 = CONCAT71(local_360._1_7_,uVar3);
        *(ulong *)(puVar14 + 8) = auStack_358[0];
        auStack_358[0] = uVar12;
        FUN_00366678(auStack_358);
                    /* try { // try from 003cd760 to 004cd763 has its CatchHandler @ 003cd79c */
                    /* try { // try from 003cd764 to 004cd7b3 has its CatchHandler @ 003cd718 */
        if (*(char *)local_540 == '\x02') {
          lStack_530 = lStack_530 + 0x10;
        }
        else if (*(char *)local_540 == '\x01') {
          plVar21 = plStack_538;
          plVar19 = (long *)plStack_538[1];
          if ((long *)plStack_538[1] == (long *)0x0) {
            do {
              plStack_538 = (long *)plVar21[2];
                    /* catch() { ... } // from try @ 003cd760 with catch @ 003cd79c */
              bVar9 = (long *)*plStack_538 != plVar21;
              plVar21 = plStack_538;
            } while (bVar9);
          }
          else {
            do {
              plStack_538 = plVar19;
              plVar19 = (long *)*plStack_538;
            } while ((long *)*plStack_538 != (long *)0x0);
          }
        }
        else {
                    /* catch() { ... } // from try @ 003cd800 with catch @ 003cd7b4 */
          local_528 = local_528 + 1;
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 003cd5b8 with catch @ 003cd62c */
  local_578 = (undefined *)0x0;
  local_570 = 0;
  local_568 = 0x8000000000000000;
  plStack_518 = plStack_538;
  local_520 = local_540;
  uStack_508 = local_528;
  lStack_510 = lStack_530;
  if (*(char *)ppuVar15 == '\x02') {
    local_570 = *(undefined8 *)(ppuVar15[1] + 8);
  }
  else if (*(char *)ppuVar15 == '\x01') {
    local_578 = ppuVar15[1] + 8;
  }
  else {
    local_568 = 1;
  }
  local_580 = ppuVar15;
  FUN_003ceac4(&local_4d8,ppuVar15,&local_520,&local_580);
  local_590[0] = 0;
                    /* try { // try from 003cd7fc to 004cd7ff has its CatchHandler @ 003cd838 */
  local_588 = 0;
                    /* try { // try from 003cd800 to 004cd84f has its CatchHandler @ 003cd7b4 */
  local_598 = (undefined8 *)0x0;
  local_5a0 = 3;
  puVar17 = (undefined8 *)FUN_0086ab34(0x18);
  uVar18 = DAT_00950080;
  if (((byte)DAT_00950070 & 1) == 0) {
    uVar7 = CONCAT71(DAT_00950070._1_7_,(byte)DAT_00950070);
    puVar17[1] = DAT_00950078;
    *puVar17 = uVar7;
    puVar17[2] = uVar18;
                    /* catch() { ... } // from try @ 003cd7fc with catch @ 003cd838 */
  }
  else {
    FUN_002f188c(puVar17,DAT_00950080,DAT_00950078);
  }
                    /* catch() { ... } // from try @ 003cd89c with catch @ 003cd850 */
  local_598 = puVar17;
  puVar14 = (undefined1 *)FUN_0036404c(local_590,&DAT_00174ba9);
  uVar3 = *puVar14;
  puVar17 = *(undefined8 **)(puVar14 + 8);
  *puVar14 = (undefined1)local_5a0;
  local_5a0 = CONCAT71(local_5a0._1_7_,uVar3);
  *(undefined8 **)(puVar14 + 8) = local_598;
  local_598 = puVar17;
  FUN_00366678(&local_598);
                    /* try { // try from 003cd898 to 004cd89b has its CatchHandler @ 003cd8d4 */
                    /* try { // try from 003cd89c to 004cd8eb has its CatchHandler @ 003cd850 */
  if (((DAT_00950280 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950280), iVar10 != 0)) {
    FUN_003d9a08();
    if (DAT_00950116 != '\0') {
      DAT_00950116 = '\0';
      DAT_00950114 = DAT_00950114 ^ 0xd5;
      DAT_00950115 = DAT_00950115 ^ 0x4b;
    }
    DAT_00950278 = &DAT_00950114;
    FUN_00850a04(&DAT_00950280);
  }
  local_2f0 = (undefined *)0x0;
  local_2f8 = (undefined **)0x0;
  local_390 = DAT_00950278;
  FUN_0039b178(&local_2f8,&local_390);
  pvStack_2e8 = (void *)0x0;
                    /* catch() { ... } // from try @ 003cd898 with catch @ 003cd8d4 */
  local_2e0 = 7;
  local_2d8[0] = (double)(float)DAT_00950088;
  local_2d8[1] = 0.0;
                    /* catch() { ... } // from try @ 003cd938 with catch @ 003cd8ec */
  FUN_003733d0(&local_4d8,&local_2f8,2,1,2);
  lStack_4c8 = 0;
  if (((DAT_00950298 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950298), iVar10 != 0)) {
    FUN_003d9a98();
    if (DAT_0095011a != '\0') {
      DAT_0095011a = '\0';
      DAT_00950118 = DAT_00950118 ^ 0x93;
      DAT_00950119 = DAT_00950119 ^ 0x51;
    }
    DAT_00950290 = &DAT_00950118;
    FUN_00850a04(&DAT_00950298);
  }
  local_320 = (long *)0x0;
  local_328 = (undefined **)0x0;
  local_5c8 = DAT_00950290;
                    /* try { // try from 003cd934 to 004cd937 has its CatchHandler @ 003cd970 */
  FUN_0039b178(&local_328,&local_5c8);
                    /* try { // try from 003cd938 to 004cd987 has its CatchHandler @ 003cd8ec */
  lStack_318 = 0;
  local_310 = 7;
  local_308[0] = (double)DAT_00950088._4_4_;
  local_308[1] = 0.0;
                    /* catch() { ... } // from try @ 003cd934 with catch @ 003cd970 */
  FUN_003733d0(&local_4c0,&local_328,2,1,2);
  auStack_4b8[2] = 0;
  auStack_4b8[3] = 0;
                    /* catch() { ... } // from try @ 003cd9d4 with catch @ 003cd988 */
  if (((DAT_009502b0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009502b0), iVar10 != 0)) {
    FUN_003d9b28();
    if (DAT_0095011e != '\0') {
      DAT_0095011e = '\0';
      DAT_0095011c = DAT_0095011c ^ 0x69;
      DAT_0095011d = DAT_0095011d ^ 99;
    }
    DAT_009502a8 = &DAT_0095011c;
    FUN_00850a04(&DAT_009502b0);
  }
  auStack_358[0] = 0;
  local_360 = 0;
  local_5b8 = DAT_009502a8;
  FUN_0039b178(&local_360,&local_5b8);
  auStack_358[1] = 0;
  auStack_358[2] = 7;
  local_340[0] = (double)DAT_00950090;
  local_340[1] = 0.0;
                    /* try { // try from 003cd9d0 to 004cd9d3 has its CatchHandler @ 003cda0c */
                    /* try { // try from 003cd9d4 to 004cda23 has its CatchHandler @ 003cd988 */
  FUN_003733d0(local_4a8,&local_360,2,1,2);
  local_498 = 0;
  FUN_003733d0(local_5b0,&local_4d8,3,1,2);
                    /* catch() { ... } // from try @ 003cd9d0 with catch @ 003cda0c */
  puVar14 = (undefined1 *)FUN_0036404c(local_590,"player_spawn");
  uVar3 = *puVar14;
  uVar18 = *(undefined8 *)(puVar14 + 8);
  *puVar14 = local_5b0[0];
  *(undefined8 *)(puVar14 + 8) = local_5a8;
  local_5b0[0] = uVar3;
  local_5a8 = uVar18;
  FUN_00366678(&local_5a8);
  FUN_00366678(auStack_4a0,local_4a8[0]);
  FUN_00366678(auStack_4b8,local_4c0 & 0xff);
  FUN_00366678(&plStack_4d0,(ulong)local_4d8 & 0xff);
                    /* try { // try from 003cda74 to 004cdaf3 has its CatchHandler @ 003cda74
                       catch() { ... } // from try @ 003cda74 with catch @ 003cda74
                       catch() { ... } // from try @ 003cdc18 with catch @ 003cda74
                       catch() { ... } // from try @ 003cdd34 with catch @ 003cda74
                       catch() { ... } // from try @ 003ce0c4 with catch @ 003cda74 */
  FUN_00366678(local_340,auStack_358[2] & 0xff);
  FUN_00366678(auStack_358,local_360 & 0xff);
  FUN_00366678(local_308,local_310 & 0xff);
  FUN_00366678(&local_320,(ulong)local_328 & 0xff);
  FUN_00366678(local_2d8,local_2e0 & 0xff);
  FUN_00366678(&local_2f0,(ulong)local_2f8 & 0xff);
  FUN_003733d0(&local_5c8,0,0,0,2);
  pfVar8 = DAT_009500a0;
  if (DAT_00950098 != DAT_009500a0) {
                    /* try { // try from 003cdaf4 to 004cdafb has its CatchHandler @ 003ce1cc */
                    /* try { // try from 003cdb04 to 004cdb0f has its CatchHandler @ 003ce194 */
    pfVar22 = DAT_00950098;
    do {
      if (((DAT_009502c8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009502c8), iVar10 != 0)) {
        FUN_003d9bb8();
        if (DAT_00950122 != '\0') {
          DAT_00950122 = '\0';
          DAT_00950120 = DAT_00950120 ^ 0xcd;
          DAT_00950121 = DAT_00950121 ^ 0x57;
        }
        DAT_009502c0 = &DAT_00950120;
        FUN_00850a04(&DAT_009502c8);
      }
      local_2f0 = (undefined *)0x0;
      local_2f8 = (undefined **)0x0;
      local_5b8 = DAT_009502c0;
      FUN_0039b178(&local_2f8,&local_5b8);
      pvStack_2e8 = (void *)0x0;
      local_2e0 = 7;
      local_2d8[1] = 0.0;
      local_2d8[0] = (double)*pfVar22;
      FUN_003733d0(&local_4d8,&local_2f8,2,1,2);
      lStack_4c8 = 0;
      if (((DAT_009502e0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009502e0), iVar10 != 0)) {
                    /* try { // try from 003cdde0 to 004cddeb has its CatchHandler @ 003ce128 */
        FUN_003d9c48();
        if (DAT_00950126 != '\0') {
          DAT_00950126 = '\0';
          DAT_00950124 = DAT_00950124 ^ 0xcd;
          DAT_00950125 = DAT_00950125 ^ 0x57;
        }
        DAT_009502d8 = &DAT_00950124;
        FUN_00850a04(&DAT_009502e0);
      }
      local_320 = (long *)0x0;
      local_328 = (undefined **)0x0;
      local_5d0 = DAT_009502d8;
      FUN_0039b178(&local_328,&local_5d0);
      lStack_318 = 0;
      local_310 = 7;
      local_308[1] = 0.0;
      local_308[0] = (double)pfVar22[1];
      FUN_003733d0(&local_4c0,&local_328,2,1,2);
      auStack_4b8[2] = 0;
      auStack_4b8[3] = 0;
      if (((DAT_009502f8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009502f8), iVar10 != 0)) {
        FUN_003d9ccc();
        if (DAT_0095012a != '\0') {
                    /* try { // try from 003cde60 to 004cdec3 has its CatchHandler @ 003ce12c */
          DAT_0095012a = '\0';
          DAT_00950128 = DAT_00950128 ^ 0xcd;
          DAT_00950129 = DAT_00950129 ^ 0x57;
        }
        DAT_009502f0 = &DAT_00950128;
        FUN_00850a04(&DAT_009502f8);
      }
      auStack_358[0] = 0;
      local_360 = 0;
      local_5d8 = DAT_009502f0;
                    /* try { // try from 003cdc10 to 004cdc17 has its CatchHandler @ 003ce190 */
                    /* try { // try from 003cdc18 to 004cdc3f has its CatchHandler @ 003cda74 */
      FUN_0039b178(&local_360,&local_5d8);
      auStack_358[1] = 0;
      auStack_358[2] = 7;
      local_340[1] = 0.0;
      local_340[0] = (double)pfVar22[2];
                    /* try { // try from 003cdc40 to 004cdc57 has its CatchHandler @ 003ce170 */
      FUN_003733d0(local_4a8,&local_360,2,1,2);
      local_498 = 0;
      if (((DAT_00950310 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950310), iVar10 != 0)) {
        FUN_003d9d50();
        DAT_00950308 = FUN_003d9de0(&DAT_00950148);
        FUN_00850a04(&DAT_00950310);
      }
      local_388 = 0;
      local_390 = (undefined1 *)0x0;
                    /* try { // try from 003cdc74 to 004cdc83 has its CatchHandler @ 003ce168 */
      local_5e0 = DAT_00950308;
      FUN_0039b178(&local_390,&local_5e0);
      local_380 = 0;
                    /* try { // try from 003cdc90 to 004cdcaf has its CatchHandler @ 003ce164 */
      local_378 = 7;
      local_368 = 0;
      local_370 = (double)pfVar22[3];
      FUN_003733d0(local_490,&local_390,2,1,2);
      local_480 = 0;
                    /* try { // try from 003cdcbc to 004cdccf has its CatchHandler @ 003ce14c */
      FUN_003cee38(&local_5c8,&local_4d8,4);
      FUN_00366678(auStack_488,local_490[0]);
                    /* try { // try from 003cdcd8 to 004cdcf3 has its CatchHandler @ 003ce148 */
      FUN_00366678(auStack_4a0,local_4a8[0]);
      FUN_00366678(auStack_4b8,local_4c0 & 0xff);
      FUN_00366678(&plStack_4d0,(ulong)local_4d8 & 0xff);
      FUN_00366678(&local_370,local_378 & 0xff);
      FUN_00366678(&local_388,(ulong)local_390 & 0xff);
      FUN_00366678(local_340,auStack_358[2] & 0xff);
      FUN_00366678(auStack_358,local_360 & 0xff);
                    /* try { // try from 003cdd2c to 004cdd33 has its CatchHandler @ 003ce18c */
                    /* try { // try from 003cdd34 to 004cdd57 has its CatchHandler @ 003cda74 */
      FUN_00366678(local_308,local_310 & 0xff);
      FUN_00366678(&local_320,(ulong)local_328 & 0xff);
      FUN_00366678(local_2d8,local_2e0 & 0xff);
                    /* try { // try from 003cdd58 to 004cdd73 has its CatchHandler @ 003ce16c */
      FUN_00366678(&local_2f0,(ulong)local_2f8 & 0xff);
      pfVar22 = pfVar22 + 4;
    } while (pfVar22 != pfVar8);
  }
  FUN_0036dc54(local_5f0,&local_5c8);
  puVar14 = (undefined1 *)FUN_0036404c(local_590,"targets");
  uVar3 = *puVar14;
  uVar18 = *(undefined8 *)(puVar14 + 8);
  *puVar14 = local_5f0[0];
  *(undefined8 *)(puVar14 + 8) = local_5e8;
  local_5f0[0] = uVar3;
  local_5e8 = uVar18;
  FUN_00366678(&local_5e8);
                    /* try { // try from 003cdf30 to 004cdf37 has its CatchHandler @ 003ce114 */
  uVar18 = FUN_0036404c(local_4e8,"trainings");
  FUN_003cf01c(uVar18,local_590);
  FUN_00364308(&local_4d8,auStack_178,0x10);
  FUN_00364420(&local_2f8,local_4e8,4,0x20,0,0);
                    /* try { // try from 003cdf74 to 004cdf7f has its CatchHandler @ 003ce104 */
  puVar2 = (undefined *)((ulong)local_2f8 >> 1 & 0x7f);
  pvVar6 = (void *)((ulong)&local_2f8 | 1);
  if (((ulong)local_2f8 & 1) != 0) {
    puVar2 = local_2f0;
    pvVar6 = pvStack_2e8;
  }
  FUN_0032c178(&local_4d8,pvVar6,puVar2);
  if (((ulong)local_2f8 & 1) != 0) {
    free(pvStack_2e8);
  }
                    /* try { // try from 003cdfa8 to 004cdfaf has its CatchHandler @ 003ce0f4 */
  lVar11 = FUN_0082b500(&plStack_4d0);
  if (lVar11 == 0) {
    FUN_0082972c((undefined *)((long)&local_4d8 + (long)local_4d8[-3]),
                 *(uint *)((long)auStack_4b8 + (long)local_4d8[-3]) | 4);
  }
                    /* try { // try from 003ce2f4 to 004ce393 has its CatchHandler @ 003ce2f4
                       catch() { ... } // from try @ 003ce2f4 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003ce4f4 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003ce6d0 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003ce864 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003ce8a8 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003ce8ec with catch @ 003ce2f4
                       catch() { ... } // from try @ 003cf0dc with catch @ 003ce2f4
                       catch() { ... } // from try @ 003cf2a4 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003cf6d4 with catch @ 003ce2f4
                       catch() { ... } // from try @ 003cf7ec with catch @ 003ce2f4 */
  if (((DAT_00950328 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950328), iVar10 != 0)) {
    FUN_003d9e3c();
    if (DAT_00950dc2 != '\0') {
      DAT_00950dc2 = '\0';
      DAT_00950dc0 = DAT_00950dc0 ^ 0xc5;
      DAT_00950dc1 = DAT_00950dc1 ^ 0x97;
      _DAT_00950d90 = _DAT_00950d90 ^ 0x69814d0383e797c5;
      uRam0000000000950d98 = uRam0000000000950d98 ^ 0x69814d0383e797c5;
      _DAT_00950da0 = _DAT_00950da0 ^ 0x69814d0383e797c5;
      uRam0000000000950da8 = uRam0000000000950da8 ^ 0x69814d0383e797c5;
      _DAT_00950db0 = _DAT_00950db0 ^ 0x69814d0383e797c5;
      uRam0000000000950db8 = uRam0000000000950db8 ^ 0x69814d0383e797c5;
    }
    DAT_00950320 = &DAT_00950d90;
    FUN_00850a04(&DAT_00950328);
  }
                    /* try { // try from 003cdfec to 004cdff3 has its CatchHandler @ 003ce190 */
  uVar18 = DAT_00950080;
  if (((byte)DAT_00950070 & 1) == 0) {
    uVar18 = 0x950071;
  }
  FUN_003f7670(DAT_00950320,uVar18);
                    /* try { // try from 003ce004 to 004ce00b has its CatchHandler @ 003ce0e4 */
  local_4d8 = &PTR_FUN_00879cd8;
  DAT_009500a0 = DAT_00950098;
  DAT_00950068 = 0;
  appuStack_428[0] = &PTR_FUN_00879d00;
  FUN_0082b42c(&plStack_4d0);
                    /* try { // try from 003ce048 to 004ce053 has its CatchHandler @ 003ce0d4 */
  FUN_0082a868(&local_4d8,&PTR_PTR_00879d18);
  thunk_FUN_00829674(appuStack_428);
  FUN_00366678(auStack_5c0,(ulong)local_5c8 & 0xff);
  FUN_00366678(&local_588,local_590[0]);
                    /* try { // try from 003ce07c to 004ce083 has its CatchHandler @ 003ce0c4 */
  local_2c8[0] = &PTR_FUN_00879c00;
  appuStack_210[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_2b8);
  FUN_00829bcc(local_2c8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_210);
                    /* try { // try from 003ce0bc to 004ce0c3 has its CatchHandler @ 003ce18c */
  FUN_00366678(&local_4e0,local_4e8[0]);
                    /* catch() { ... } // from try @ 003ce07c with catch @ 003ce0c4
                       try { // try from 003ce0c4 to 004ce1d7 has its CatchHandler @ 003cda74 */
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 003ce048 with catch @ 003ce0d4 */
                    /* catch() { ... } // from try @ 003ce004 with catch @ 003ce0e4 */
  return;
}


/* ELF VA 0x002ce77c | FUN_003ce77c */

void FUN_003ce77c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ce828 | FUN_003ce828 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003ce828(void)

{
  int iVar1;
  
                    /* try { // try from 003ce864 to 004ce89f has its CatchHandler @ 003ce2f4 */
  if (((DAT_00950250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950250), iVar1 != 0)) {
    FUN_003d95d8();
    if (DAT_00951427 != '\0') {
                    /* try { // try from 003ce8a0 to 004ce8a7 has its CatchHandler @ 003cfc18 */
                    /* try { // try from 003ce8a8 to 004ce8e3 has its CatchHandler @ 003ce2f4 */
      DAT_00951425 = DAT_00951425 ^ 0xfd;
      DAT_00951424 = DAT_00951424 ^ 0x9f;
      _DAT_009513e0 = _DAT_009513e0 ^ 0x93cbfd9f97b37999;
      uRam00000000009513e8 = uRam00000000009513e8 ^ 0x93cbfd9f97b37999;
      _DAT_009513f0 = _DAT_009513f0 ^ 0x93cbfd9f97b37999;
      uRam00000000009513f8 = uRam00000000009513f8 ^ 0x93cbfd9f97b37999;
      DAT_00951426 = DAT_00951426 ^ 0xcb;
      _DAT_00951400 = _DAT_00951400 ^ 0x93cbfd9f97b37999;
      uRam0000000000951408 = uRam0000000000951408 ^ 0x93cbfd9f97b37999;
      _DAT_00951410 = _DAT_00951410 ^ 0x93cbfd9f97b37999;
      uRam0000000000951418 = uRam0000000000951418 ^ 0x93cbfd9f97b37999;
                    /* try { // try from 003ce8e4 to 004ce8eb has its CatchHandler @ 003cfc00 */
                    /* try { // try from 003ce8ec to 004ceaab has its CatchHandler @ 003ce2f4 */
      DAT_00951427 = '\0';
      DAT_00951420 = DAT_00951420 ^ 0x97b37999;
    }
    DAT_00950248 = &DAT_009513e0;
    FUN_00850a04(&DAT_00950250);
    return DAT_00950248;
  }
                    /* try { // try from 003ce85c to 004ce863 has its CatchHandler @ 003cfc40 */
  return DAT_00950248;
}


/* ELF VA 0x002ce938 | FUN_003ce938 */

void FUN_003ce938(byte *param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte *pbVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  
  bVar2 = *param_1;
  if (bVar2 < 5) {
    if (bVar2 < 3) {
      if (bVar2 == 1) {
        puVar5 = *(undefined8 **)(param_1 + 8);
        puVar7 = puVar5 + 1;
        FUN_00366dd0(puVar5,*puVar7);
        *puVar5 = puVar7;
        puVar5[2] = 0;
        *puVar7 = 0;
        return;
      }
      if (bVar2 == 2) {
        plVar4 = *(long **)(param_1 + 8);
        puVar1 = (undefined1 *)*plVar4;
        puVar6 = (undefined1 *)plVar4[1];
        while (puVar6 != puVar1) {
          FUN_00366678(puVar6 + -8,puVar6[-0x10]);
          puVar6 = puVar6 + -0x10;
        }
        plVar4[1] = (long)puVar1;
        return;
      }
    }
    else {
      if (bVar2 == 3) {
        pbVar3 = *(byte **)(param_1 + 8);
        if ((*pbVar3 & 1) != 0) {
          **(undefined1 **)(pbVar3 + 0x10) = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          pbVar3[0xc] = 0;
          pbVar3[0xd] = 0;
          pbVar3[0xe] = 0;
          pbVar3[0xf] = 0;
                    /* try { // try from 003ceaac to 004ceab7 has its CatchHandler @ 003cfbc0 */
          return;
        }
        pbVar3[0] = 0;
        pbVar3[1] = 0;
        return;
      }
      if (bVar2 == 4) {
        param_1[8] = 0;
        return;
      }
    }
  }
  else if (bVar2 < 7) {
    if ((bVar2 == 5) || (bVar2 == 6)) {
LAB_003cea18:
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return;
    }
  }
  else {
    if (bVar2 == 7) goto LAB_003cea18;
    if (bVar2 == 8) {
      (*(undefined8 **)(param_1 + 8))[1] = **(undefined8 **)(param_1 + 8);
      return;
    }
  }
  return;
}


/* ELF VA 0x002ceac4 | FUN_003ceac4 */

void FUN_003ceac4(undefined8 *param_1,byte *param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  byte *__ptr;
  void *__ptr_00;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 local_58;
  undefined1 local_50;
  char local_4f [8];
  undefined6 uStack_47;
  undefined2 uStack_41;
  undefined6 uStack_3f;
  undefined1 local_39;
  long local_38;
  
                    /* try { // try from 003cead8 to 004cebdb has its CatchHandler @ 003cfbd0 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (((byte *)*param_3 != param_2) || ((byte *)*param_4 != param_2)) {
    uVar3 = FUN_0086ac5c(0x20);
    FUN_002c318c(&local_50,"iterators do not fit current value");
                    /* try { // try from 003cec88 to 004ceca3 has its CatchHandler @ 003cfbac */
    FUN_0036ebd0(uVar3,0xcb,&local_50,param_2);
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_003cee34;
  }
  bVar1 = *param_2;
  *param_1 = param_2;
  plVar8 = param_1 + 1;
  *plVar8 = 0;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  if (bVar1 == 2) {
    lVar4 = *(long *)(param_2 + 8);
    uVar3 = param_3[2];
    uVar5 = param_4[2];
    param_1[2] = *(undefined8 *)(lVar4 + 8);
    uVar3 = FUN_003e3a44(lVar4,uVar3,uVar5);
    param_1[2] = uVar3;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_003cee34;
  }
  if (bVar1 == 1) {
    lVar7 = *(long *)(param_2 + 8);
    lVar4 = param_3[1];
    lVar9 = param_4[1];
    *plVar8 = lVar7 + 8;
    for (; lVar4 != lVar9; lVar4 = FUN_0036f07c(lVar7,lVar4)) {
    }
    *plVar8 = lVar9;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
    goto LAB_003cee34;
  }
  uVar6 = (uint)bVar1;
  param_1[3] = 1;
  if (5 < uVar6 - 3) {
                    /* try { // try from 003ced40 to 004ced4f has its CatchHandler @ 003cfb68 */
    uVar3 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_2);
    FUN_0036efe8(&local_50,"cannot use erase() with ",&local_58);
    FUN_0036edf8(uVar3,0x133,&local_50,param_2);
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 003cedb0 to 004cedc3 has its CatchHandler @ 003cfb60 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_003cee34;
  }
  if ((param_3[3] != 0) || (param_4[3] != 1)) {
                    /* try { // try from 003cebe8 to 004cec03 has its CatchHandler @ 003cfb7c */
    uVar3 = FUN_0086ac5c(0x20);
    local_50 = 0x2c;
    local_39 = 0;
                    /* try { // try from 003cec10 to 004cec2b has its CatchHandler @ 003cfb74 */
    uStack_47 = 0x2074756f2073;
    builtin_strncpy(local_4f,"iterator",8);
    uStack_41 = 0x666f;
    uStack_3f = 0x65676e617220;
    FUN_0036ebd0(uVar3,0xcc,&local_50,param_2);
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 003cec3c to 004cec4b has its CatchHandler @ 003cfb6c */
                    /* try { // try from 003cec50 to 004cec5f has its CatchHandler @ 003cfbb0 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_003cee34;
  }
                    /* try { // try from 003cecc8 to 004cecd7 has its CatchHandler @ 003cfb78 */
  if (uVar6 == 8) {
    __ptr = *(byte **)(param_2 + 8);
    __ptr_00 = *(void **)__ptr;
    if (__ptr_00 != (void *)0x0) {
      *(void **)(__ptr + 8) = __ptr_00;
LAB_003ced0c:
      free(__ptr_00);
      __ptr = *(byte **)(param_2 + 8);
    }
LAB_003ced14:
    free(__ptr);
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
  }
  else if (uVar6 == 3) {
                    /* try { // try from 003cecdc to 004ceceb has its CatchHandler @ 003cfb70 */
    __ptr = *(byte **)(param_2 + 8);
    if ((*__ptr & 1) != 0) {
      __ptr_00 = *(void **)(__ptr + 0x10);
      goto LAB_003ced0c;
    }
    goto LAB_003ced14;
  }
  *param_2 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_003cee34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cee38 | FUN_003cee38 */

void FUN_003cee38(char *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_68;
  ulong auStack_60 [2];
  ulong local_50;
  ulong uStack_48;
  long local_38;
  
                    /* try { // try from 003cee50 to 004cee5f has its CatchHandler @ 003cfb64 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == '\x01') && (param_3 == 2)) {
    puVar3 = (ulong *)param_2[2];
    puVar2 = param_2;
    if (puVar3 != (ulong *)0x0) {
      puVar2 = puVar3;
    }
    if ((char)*puVar2 == '\x03') {
      if (puVar3 == (ulong *)0x0) {
        uStack_48 = param_2[1];
        local_50 = *param_2;
        *(char *)param_2 = '\0';
        param_2[1] = 0;
      }
      else {
                    /* try { // try from 003cee98 to 004ceeaf has its CatchHandler @ 003cfaa0 */
        FUN_0036dc54(&local_50);
      }
      puVar2 = (ulong *)FUN_003e3ee4(&local_50);
      if (param_2[5] == 0) {
        uStack_88 = param_2[4];
        local_90 = param_2[3];
        *(char *)(param_2 + 3) = '\0';
        param_2[4] = 0;
      }
      else {
        FUN_0036dc54(&local_90);
      }
      uStack_78 = puVar2[1];
      local_80 = *puVar2;
      local_70 = (void *)puVar2[2];
                    /* try { // try from 003cef28 to 004cef37 has its CatchHandler @ 003cfac0 */
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
      auStack_60[0] = uStack_88;
      local_68 = local_90;
      local_90 = local_90 & 0xffffffffffffff00;
      uStack_88 = 0;
      FUN_003e3b70(param_1,&local_80);
      FUN_00366678(auStack_60,local_68 & 0xff);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
                    /* try { // try from 003cef74 to 004cf04f has its CatchHandler @ 003cfb34 */
      FUN_00366678((ulong)&local_90 | 8,local_90 & 0xff);
      FUN_00366678((ulong)&local_50 | 8,local_50 & 0xff);
      goto LAB_003cef88;
    }
  }
  FUN_003733d0(&local_80,param_2,param_3,1,2);
                    /* try { // try from 003ceec0 to 004ceecf has its CatchHandler @ 003cfa9c */
  FUN_0036417c(param_1,&local_80);
  FUN_00366678(&uStack_78,local_80 & 0xff);
LAB_003cef88:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cf01c | FUN_003cf01c */

void FUN_003cf01c(char *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    puVar2 = (undefined8 *)FUN_0086ab34(0x18);
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
                    /* try { // try from 003cf070 to 004cf0bf has its CatchHandler @ 003cfab0 */
    *(undefined8 **)(param_1 + 8) = puVar2;
    uVar5 = puVar2[1];
    if (uVar5 < (ulong)puVar2[2]) goto LAB_003cf080;
LAB_003cf0ac:
    lVar3 = FUN_003e400c(puVar2,param_2);
  }
  else {
    if (*param_1 != '\x02') {
      uVar4 = FUN_0086ac5c(0x20);
      local_58 = FUN_00365b9c(param_1);
                    /* try { // try from 003cf100 to 004cf10f has its CatchHandler @ 003cfa74 */
      FUN_00365b08(auStack_50,"cannot use push_back() with ",&local_58);
      FUN_0036edf8(uVar4,0x134,auStack_50,param_1);
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003cf140 to 004cf14f has its CatchHandler @ 003cfa78 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_003cf1b0;
    }
    puVar2 = *(undefined8 **)(param_1 + 8);
    uVar5 = puVar2[1];
    if ((ulong)puVar2[2] <= uVar5) goto LAB_003cf0ac;
LAB_003cf080:
    FUN_0036dc54(uVar5);
    lVar3 = uVar5 + 0x10;
    puVar2[1] = lVar3;
  }
  puVar2[1] = lVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003cf0d4 to 004cf0db has its CatchHandler @ 003cfa7c */
                    /* try { // try from 003cf0dc to 004cf0ff has its CatchHandler @ 003ce2f4 */
    return;
  }
LAB_003cf1b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cf1b4 | FUN_003cf1b4 */

uint FUN_003cf1b4(void)

{
  float *pfVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  char cVar5;
  long lVar6;
  float *__ptr;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  float *pfVar20;
  ulong uVar21;
  long *plVar22;
  float *pfVar23;
  long *plVar24;
  float *pfVar25;
  long *plVar26;
  long lVar27;
  ushort uVar28;
  float fVar29;
  float fVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  void *local_2c8;
  void *local_2c0;
  char *local_2a0;
  long local_298;
  void *local_290;
  undefined8 local_288;
  undefined8 local_280;
  long *local_278;
  void *local_270;
  long local_268;
  float *local_260;
  float *local_258;
  float *local_250;
  float local_244;
  float fStack_240;
  float local_23c;
  char *local_238;
  long local_230;
  undefined8 local_228;
  undefined8 local_220;
  char *local_218;
  long *local_210;
  long local_208;
  long local_200;
  char local_1f8 [8];
  long local_1f0;
  float local_1e4;
  undefined **local_1e0 [2];
  undefined1 auStack_1d0 [16];
  byte abStack_1c0 [152];
  undefined **appuStack_128 [19];
  long local_90;
  
  lVar6 = tpidr_el0;
  local_90 = *(long *)(lVar6 + 0x28);
  uVar12 = FUN_0030cd7c();
  if (((uVar12 & 1) == 0) || (uVar12 = FUN_003092f0(4), (uVar12 & 1) == 0)) {
    uVar11 = 0;
                    /* try { // try from 003cf338 to 004cf343 has its CatchHandler @ 003cfa54 */
    if (*(long *)(lVar6 + 0x28) == local_90) goto LAB_003cf700;
    goto LAB_003cfbdc;
  }
                    /* catch() { ... } // from try @ 003cf4c0 with catch @ 003cf9f4 */
  if (((DAT_00950340 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950340), iVar10 != 0)) {
                    /* catch() { ... } // from try @ 003cf468 with catch @ 003cfa04 */
    FUN_003da0dc();
    if (DAT_00950c2b != '\0') {
                    /* catch() { ... } // from try @ 003cf434 with catch @ 003cfa14 */
                    /* catch() { ... } // from try @ 003cf3f8 with catch @ 003cfa24 */
                    /* catch() { ... } // from try @ 003cf39c with catch @ 003cfa34 */
      DAT_00950c2b = '\0';
      DAT_00950c00 = DAT_00950c00 ^ 0x1dc54129e317d903;
      DAT_00950c08 = DAT_00950c08 ^ 0x1dc54129e317d903;
      DAT_00950c28 = DAT_00950c28 ^ 3;
                    /* catch() { ... } // from try @ 003cf36c with catch @ 003cfa44 */
      DAT_00950c29 = DAT_00950c29 ^ 0xd9;
                    /* catch() { ... } // from try @ 003cf338 with catch @ 003cfa54 */
      DAT_00950c10 = DAT_00950c10 ^ 0x1dc54129e317d903;
      DAT_00950c18 = DAT_00950c18 ^ 0x1dc54129e317d903;
                    /* catch() { ... } // from try @ 003cf508 with catch @ 003cfa68 */
                    /* catch() { ... } // from try @ 003cf294 with catch @ 003cfa6c */
      DAT_00950c20 = DAT_00950c20 ^ 0x1dc54129e317d903;
                    /* catch() { ... } // from try @ 003cf280 with catch @ 003cfa70 */
      DAT_00950c2a = DAT_00950c2a ^ 0x17;
                    /* catch() { ... } // from try @ 003cf100 with catch @ 003cfa74 */
                    /* catch() { ... } // from try @ 003cf140 with catch @ 003cfa78 */
                    /* catch() { ... } // from try @ 003cf0d4 with catch @ 003cfa7c */
    }
    DAT_00950338 = &DAT_00950c00;
    FUN_00850a04(&DAT_00950340);
  }
  FUN_00362f74(local_1e0,DAT_00950338,8);
  if ((abStack_1c0[(long)local_1e0[0][-3]] & 5) == 0) {
    local_1f8[0] = '\0';
    local_1f0 = 0;
    FUN_00363090(local_1e0,local_1f8);
    if (local_1f8[0] == '\x01') {
      plVar22 = (long *)(local_1f0 + 8);
      plVar26 = (long *)*plVar22;
                    /* try { // try from 003cf26c to 004cf27b has its CatchHandler @ 003cf9f0 */
      plVar24 = plVar22;
      if (plVar26 != (long *)0x0) {
        do {
                    /* try { // try from 003cf280 to 004cf28f has its CatchHandler @ 003cfa70 */
          uVar12 = FUN_008260e8(plVar26 + 4,"trainings");
          plVar2 = plVar26;
          if ((uVar12 & 0x80000000) != 0) {
            plVar2 = plVar24;
            plVar26 = plVar26 + 1;
          }
                    /* try { // try from 003cf294 to 004cf2a3 has its CatchHandler @ 003cfa6c */
          plVar26 = (long *)*plVar26;
          plVar24 = plVar2;
        } while (plVar26 != (long *)0x0);
                    /* try { // try from 003cf2a4 to 004cf337 has its CatchHandler @ 003ce2f4 */
        if ((plVar2 != plVar22) && (iVar10 = FUN_008260e8(plVar2 + 4,"trainings"), iVar10 < 1)) {
          plVar22 = plVar2;
        }
      }
      if ((plVar22 != (long *)(local_1f0 + 8)) &&
         (pcVar13 = (char *)FUN_0036404c(local_1f8,"trainings"), *pcVar13 == '\x02')) {
        local_238 = (char *)FUN_0036404c(local_1f8,"trainings");
        local_210 = (long *)0x0;
        local_208 = 0;
        local_200 = -0x8000000000000000;
        cVar5 = *local_238;
        if (cVar5 == '\0') {
          local_200 = 1;
        }
        else if (cVar5 == '\x02') {
          local_208 = **(long **)(local_238 + 8);
        }
        else if (cVar5 == '\x01') {
          local_210 = (long *)**(long **)(local_238 + 8);
        }
        else {
          local_200 = 0;
        }
                    /* try { // try from 003cf36c to 004cf377 has its CatchHandler @ 003cfa44 */
        local_230 = 0;
        local_228 = 0;
        local_220 = 0x8000000000000000;
        if (*local_238 == '\x02') {
                    /* try { // try from 003cf39c to 004cf39f has its CatchHandler @ 003cfa34 */
          local_228 = *(undefined8 *)(*(long *)(local_238 + 8) + 8);
        }
        else if (*local_238 == '\x01') {
          local_230 = *(long *)(local_238 + 8) + 8;
        }
        else {
          local_220 = 1;
        }
        uVar11 = 0;
        local_218 = local_238;
        while( true ) {
          uVar12 = FUN_003725ac(&local_218,&local_238);
          uVar21 = uVar12 & 0xffffffff;
          if ((uVar12 & 1) != 0) break;
                    /* try { // try from 003cf3f8 to 004cf403 has its CatchHandler @ 003cfa24 */
          uVar14 = FUN_003633bc(&local_218);
          local_2a0 = (char *)0x0;
          local_298 = 0;
          local_290 = (void *)0x0;
          FUN_003cfbe4(&local_280,uVar14,&DAT_00174ba9,&local_2a0);
          pvVar3 = local_270;
          plVar22 = (long *)(ulong)((byte)local_280 >> 1);
          plVar26 = plVar22;
                    /* try { // try from 003cf434 to 004cf43f has its CatchHandler @ 003cfa14 */
          if (((ulong)local_280 & 1) != 0) {
            plVar26 = local_278;
          }
          plVar24 = (long *)(ulong)((byte)DAT_00950070 >> 1);
          if (((byte)DAT_00950070 & 1) != 0) {
            plVar24 = DAT_00950078;
          }
          if (plVar26 == plVar24) {
            pcVar13 = (char *)((long)&DAT_00950070 + 1);
            if (((byte)DAT_00950070 & 1) != 0) {
              pcVar13 = DAT_00950080;
            }
            if (((ulong)local_280 & 1) == 0) {
              pcVar18 = (char *)((ulong)&local_280 | 1);
              if (1 < (byte)local_280) {
                do {
                  plVar22 = (long *)((long)plVar22 - 1);
                  bVar9 = *pcVar18 != *pcVar13;
                  if (bVar9) break;
                  pcVar13 = pcVar13 + 1;
                  pcVar18 = pcVar18 + 1;
                } while (plVar22 != (long *)0x0);
                goto LAB_003cf474;
              }
              bVar9 = false;
                    /* try { // try from 003cf468 to 004cf46f has its CatchHandler @ 003cfa04 */
            }
            else {
                    /* try { // try from 003cf508 to 004cf517 has its CatchHandler @ 003cfa68 */
              iVar10 = memcmp(local_270,pcVar13,(size_t)local_278);
              bVar9 = iVar10 != 0;
              free(pvVar3);
            }
          }
          else {
            bVar9 = true;
LAB_003cf474:
            if (((ulong)local_280 & 1) != 0) {
              free(local_270);
            }
          }
          if (((ulong)local_2a0 & 1) != 0) {
            free(local_290);
          }
          if (!bVar9) {
            local_280._4_4_ = (uint)((ulong)local_280 >> 0x20);
                    /* try { // try from 003cf568 to 004cf56f has its CatchHandler @ 003cfc18 */
            uVar15 = FUN_003cfe3c(uVar14,"player_spawn");
                    /* try { // try from 003cf580 to 004cf583 has its CatchHandler @ 003cf9bc */
            uVar16 = FUN_003d0078(uVar15,&DAT_001727c7);
            local_280._0_4_ = 0.0;
            FUN_003da338(uVar16,&local_280);
            fVar29 = (float)local_280;
            uVar16 = FUN_003d0078(uVar15,&DAT_001755c1);
            local_280._0_4_ = 0.0;
            FUN_003da338(uVar16,&local_280);
            fVar30 = (float)local_280;
                    /* try { // try from 003cf5bc to 004cf5c3 has its CatchHandler @ 003cfc00 */
            uVar15 = FUN_003d0078(uVar15,&DAT_00176471);
            local_280 = (char *)((ulong)local_280._4_4_ << 0x20);
            FUN_003da338(uVar15,&local_280);
            fVar7 = (float)local_280;
            local_244 = fVar29;
            fStack_240 = fVar30;
            local_23c = (float)local_280;
                    /* try { // try from 003cf5e0 to 004cf5ef has its CatchHandler @ 003cf9e8 */
            pcVar13 = (char *)FUN_003d02b4(uVar14,"targets");
            fVar29 = ABS(fVar29);
            if (((((fVar29 == INFINITY) || (NAN(fVar29))) ||
                 (fVar30 = ABS(fVar30), fVar30 == INFINITY)) ||
                ((NAN(fVar30) || (ABS(fVar7) == INFINITY)))) ||
               ((NAN(ABS(fVar7)) || (*pcVar13 != '\x02')))) goto LAB_003cf698;
            pvVar3 = (void *)**(long **)(pcVar13 + 8);
            pvVar4 = (void *)(*(long **)(pcVar13 + 8))[1];
            if ((pvVar4 == pvVar3) || (0x800 < (ulong)((long)pvVar4 - (long)pvVar3)))
            goto LAB_003cf698;
                    /* try { // try from 003cf654 to 004cf65f has its CatchHandler @ 003cf970 */
            local_260 = (float *)0x0;
            local_258 = (float *)0x0;
            local_268 = -0x8000000000000000;
            local_250 = (float *)0x0;
            local_278 = (long *)0x0;
            local_298 = 0;
            local_290 = (void *)0x0;
            local_288 = 0x8000000000000000;
            local_2a0 = pcVar13;
            local_280 = pcVar13;
            local_270 = pvVar3;
            if (*pcVar13 == '\x02') {
                    /* try { // try from 003cf734 to 004cf73b has its CatchHandler @ 003cf958 */
              local_290 = *(void **)(*(long *)(pcVar13 + 8) + 8);
                    /* try { // try from 003cf73c to 004cf74b has its CatchHandler @ 003cf948 */
            }
            else if (*pcVar13 == '\x01') {
              local_298 = *(long *)(pcVar13 + 8) + 8;
            }
            else {
              local_288 = 1;
            }
            goto LAB_003cf780;
          }
                    /* try { // try from 003cf4a8 to 004cf4af has its CatchHandler @ 003cfc44 */
          if (*local_218 == '\x02') {
                    /* try { // try from 003cf3d8 to 004cf3df has its CatchHandler @ 003cfc4c */
            local_208 = local_208 + 0x10;
          }
          else if (*local_218 == '\x01') {
                    /* try { // try from 003cf4c0 to 004cf4c7 has its CatchHandler @ 003cf9f4 */
            plVar26 = local_210;
            plVar22 = (long *)local_210[1];
            if ((long *)local_210[1] == (long *)0x0) {
              do {
                local_210 = (long *)plVar26[2];
                bVar9 = (long *)*local_210 != plVar26;
                plVar26 = local_210;
              } while (bVar9);
            }
            else {
              do {
                local_210 = plVar22;
                plVar22 = (long *)*local_210;
              } while ((long *)*local_210 != (long *)0x0);
            }
          }
          else {
            local_200 = local_200 + 1;
                    /* try { // try from 003cf500 to 004cf507 has its CatchHandler @ 003cfc40 */
          }
        }
        uVar21 = 1;
        goto LAB_003cf6a0;
      }
    }
LAB_003cf698:
    uVar21 = 0;
    uVar11 = 0;
    goto LAB_003cf6a0;
  }
LAB_003cf6b4:
                    /* try { // try from 003cf6b4 to 004cf6bf has its CatchHandler @ 003cf9ec */
  uVar11 = 0;
  goto LAB_003cf6b8;
LAB_003cf780:
  pfVar23 = local_258;
  uVar11 = FUN_003939d4(&local_280,&local_2a0);
                    /* try { // try from 003cf78c to 004cf79f has its CatchHandler @ 003cf87c */
  if ((uVar11 & 1) == 0) {
    uVar14 = FUN_00393d04(&local_280);
    uVar15 = FUN_003d0078(uVar14,&DAT_001727c7);
    local_1e4 = 0.0;
    FUN_003da338(uVar15,&local_1e4);
    fVar29 = local_1e4;
    uVar15 = FUN_003d0078(uVar14,&DAT_001755c1);
    local_1e4 = 0.0;
    FUN_003da338(uVar15,&local_1e4);
    fVar30 = local_1e4;
                    /* try { // try from 003cf7dc to 004cf7eb has its CatchHandler @ 003cf96c */
    uVar15 = FUN_003d0078(uVar14,&DAT_00176471);
                    /* try { // try from 003cf7ec to 004cfcb7 has its CatchHandler @ 003ce2f4 */
    local_1e4 = 0.0;
    FUN_003da338(uVar15,&local_1e4);
    fVar7 = local_1e4;
    uVar14 = FUN_003d04f0(uVar14,"angle");
    local_1e4 = 0.0;
    FUN_003da338(uVar14,&local_1e4);
    fVar8 = local_1e4;
    pfVar25 = local_260;
    iVar34 = -(uint)(INFINITY < ABS(fVar29));
    iVar35 = -(uint)(INFINITY < ABS(fVar30));
    iVar36 = -(uint)(INFINITY < ABS(fVar7));
    iVar37 = -(uint)(INFINITY < ABS(local_1e4));
    iVar10 = -(uint)(ABS(fVar29) < INFINITY);
    iVar31 = -(uint)(ABS(fVar30) < INFINITY);
    iVar32 = -(uint)(ABS(fVar7) < INFINITY);
    iVar33 = -(uint)(ABS(local_1e4) < INFINITY);
    uVar28 = NEON_umaxv(CONCAT26(CONCAT11(~((byte)((uint)iVar33 >> 8) | (byte)((uint)iVar37 >> 8)),
                                          ~((byte)iVar33 | (byte)iVar37)),
                                 CONCAT24(CONCAT11(~((byte)((uint)iVar32 >> 8) |
                                                    (byte)((uint)iVar36 >> 8)),
                                                   ~((byte)iVar32 | (byte)iVar36)),
                                          CONCAT22(CONCAT11(~((byte)((uint)iVar31 >> 8) |
                                                             (byte)((uint)iVar35 >> 8)),
                                                            ~((byte)iVar31 | (byte)iVar35)),
                                                   CONCAT11(~((byte)((uint)iVar10 >> 8) |
                                                             (byte)((uint)iVar34 >> 8)),
                                                            ~((byte)iVar10 | (byte)iVar34))))),2);
    if ((uVar28 & 1) != 0) goto LAB_003cf9e4;
    if (pfVar23 < local_250) {
      *pfVar23 = fVar29;
      pfVar23[1] = fVar30;
      pfVar23[2] = fVar7;
      pfVar23[3] = local_1e4;
      pfVar23 = pfVar23 + 4;
    }
    else {
                    /* catch() { ... } // from try @ 003cf78c with catch @ 003cf87c */
      lVar27 = (long)pfVar23 - (long)local_260 >> 4;
      uVar12 = lVar27 + 1;
      if (uVar12 >> 0x3c != 0) {
                    /* catch() { ... } // from try @ 003ceec0 with catch @ 003cfa9c */
                    /* catch() { ... } // from try @ 003cee98 with catch @ 003cfaa0 */
        if (*(long *)(lVar6 + 0x28) == local_90) {
          FUN_003e38c8(&local_260);
LAB_003cfab0:
                    /* catch() { ... } // from try @ 003cf070 with catch @ 003cfab0 */
          if (*(long *)(lVar6 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003cef28 with catch @ 003cfac0 */
            FUN_002e1818();
          }
        }
        goto LAB_003cfbdc;
      }
      uVar19 = (long)local_250 - (long)local_260 >> 3;
      if (uVar19 <= uVar12) {
        uVar19 = uVar12;
      }
      if (0x7fffffffffffffef < (ulong)((long)local_250 - (long)local_260)) {
        uVar19 = 0xfffffffffffffff;
      }
      if (uVar19 == 0) {
        lVar17 = 0;
      }
      else {
        if (uVar19 >> 0x3c != 0) goto LAB_003cfab0;
        lVar17 = FUN_0086ab34(uVar19 << 4);
      }
      pfVar1 = (float *)(lVar17 + lVar27 * 0x10);
      *pfVar1 = fVar29;
      pfVar1[1] = fVar30;
      pfVar1[2] = fVar7;
      pfVar1[3] = fVar8;
      pfVar20 = pfVar1;
      __ptr = pfVar23;
                    /* catch() { ... } // from try @ 003cf77c with catch @ 003cf8e8 */
      for (; pfVar23 != pfVar25; pfVar23 = pfVar23 + -4) {
        uVar14 = *(undefined8 *)(pfVar23 + -4);
        *(undefined8 *)(pfVar20 + -2) = *(undefined8 *)(pfVar23 + -2);
        *(undefined8 *)(pfVar20 + -4) = uVar14;
        pfVar20 = pfVar20 + -4;
        __ptr = local_260;
      }
      local_250 = (float *)(lVar17 + uVar19 * 0x10);
      pfVar23 = pfVar1 + 4;
      local_260 = pfVar20;
      if (__ptr != (float *)0x0) {
        local_258 = pfVar23;
        free(__ptr);
      }
    }
                    /* catch() { ... } // from try @ 003cf75c with catch @ 003cf938 */
    local_258 = pfVar23;
    if (*local_280 == '\x02') {
                    /* try { // try from 003cf774 to 004cf77b has its CatchHandler @ 003cf908 */
                    /* try { // try from 003cf77c to 004cf78b has its CatchHandler @ 003cf8e8 */
      local_270 = (void *)((long)local_270 + 0x10);
    }
    else {
                    /* catch() { ... } // from try @ 003cf73c with catch @ 003cf948 */
      if (*local_280 == '\x01') {
                    /* catch() { ... } // from try @ 003cf734 with catch @ 003cf958 */
        plVar26 = local_278;
        plVar22 = (long *)local_278[1];
        if ((long *)local_278[1] == (long *)0x0) {
          do {
                    /* catch() { ... } // from try @ 003cf7dc with catch @ 003cf96c */
            local_278 = (long *)plVar26[2];
                    /* catch() { ... } // from try @ 003cf654 with catch @ 003cf970 */
                    /* catch() { ... } // from try @ 003cf74c with catch @ 003cf974 */
            bVar9 = (long *)*local_278 != plVar26;
            plVar26 = local_278;
          } while (bVar9);
        }
        else {
          do {
            local_278 = plVar22;
            plVar22 = (long *)*local_278;
          } while ((long *)*local_278 != (long *)0x0);
        }
      }
      else {
        local_268 = local_268 + 1;
      }
    }
    goto LAB_003cf780;
  }
  DAT_00950068 = 0;
  FUN_003cc328();
  pfVar25 = local_260;
                    /* catch() { ... } // from try @ 003cf710 with catch @ 003cf9b4 */
                    /* catch() { ... } // from try @ 003cf6c4 with catch @ 003cf9b8 */
  FUN_003cc610(&local_2c8,local_260,pfVar23,&local_244);
                    /* catch() { ... } // from try @ 003cf580 with catch @ 003cf9bc */
  FUN_003cc4b4(&DAT_00951e30,&local_2c8);
  if (local_2c8 != (void *)0x0) {
    local_2c0 = local_2c8;
                    /* catch() { ... } // from try @ 003cf52c with catch @ 003cf9d8 */
    free(local_2c8);
  }
LAB_003cf9e4:
  if (pfVar25 != (float *)0x0) {
                    /* catch() { ... } // from try @ 003cf5e0 with catch @ 003cf9e8 */
                    /* catch() { ... } // from try @ 003cf6b4 with catch @ 003cf9ec */
    free(pfVar25);
                    /* catch() { ... } // from try @ 003cf26c with catch @ 003cf9f0 */
  }
LAB_003cf6a0:
  FUN_00366678(&local_1f0,local_1f8[0]);
  if ((uVar21 & 1) != 0) goto LAB_003cf6b4;
LAB_003cf6b8:
                    /* try { // try from 003cf6c4 to 004cf6d3 has its CatchHandler @ 003cf9b8 */
  local_1e0[0] = &PTR_FUN_00879c00;
                    /* try { // try from 003cf6d4 to 004cf70b has its CatchHandler @ 003ce2f4 */
  appuStack_128[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1d0);
  FUN_00829bcc(local_1e0,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_128);
  if (*(long *)(lVar6 + 0x28) == local_90) {
LAB_003cf700:
                    /* try { // try from 003cf70c to 004cf70f has its CatchHandler @ 003cf968 */
                    /* try { // try from 003cf710 to 004cf723 has its CatchHandler @ 003cf9b4 */
    return uVar11 & 1;
  }
LAB_003cfbdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cfbe4 | FUN_003cfbe4 */

void FUN_003cfbe4(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* catch() { ... } // from try @ 003ce5fc with catch @ 003cfbf0 */
                    /* catch() { ... } // from try @ 003ce8e4 with catch @ 003cfc00
                       catch() { ... } // from try @ 003cf5bc with catch @ 003cfc00 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003ce8a0 with catch @ 003cfc18
                       catch() { ... } // from try @ 003cf568 with catch @ 003cfc18 */
                    /* catch() { ... } // from try @ 003ce558 with catch @ 003cfc1c */
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 003cfd70 to 004cfd77 has its CatchHandler @ 003cfefc */
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 003cfd9c to 004cfda3 has its CatchHandler @ 003cfeec */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_003cfe38;
  }
                    /* catch() { ... } // from try @ 003ce6f8 with catch @ 003cfc20 */
                    /* catch() { ... } // from try @ 003ce51c with catch @ 003cfc28 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
                    /* catch() { ... } // from try @ 003ce85c with catch @ 003cfc40
                       catch() { ... } // from try @ 003cf500 with catch @ 003cfc40 */
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
                    /* catch() { ... } // from try @ 003ce4ec with catch @ 003cfc4c
                       catch() { ... } // from try @ 003cf3d8 with catch @ 003cfc4c */
                    /* catch() { ... } // from try @ 003ce3cc with catch @ 003cfc50 */
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
                    /* catch() { ... } // from try @ 003ce3b4 with catch @ 003cfc64 */
                    /* catch() { ... } // from try @ 003ce3a0 with catch @ 003cfc68 */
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
joined_r0x003cfce8:
    if ((uVar4 & 1) == 0) goto LAB_003cfd20;
LAB_003cfcec:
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
                    /* catch() { ... } // from try @ 003ce394 with catch @ 003cfcac */
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* try { // try from 003cfd10 to 004cfd17 has its CatchHandler @ 003cff0c */
                    /* try { // try from 003cfd18 to 004cfd6f has its CatchHandler @ 003cfcb8 */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x003cfce8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
                    /* catch() { ... } // from try @ 003cfd18 with catch @ 003cfcb8
                       catch() { ... } // from try @ 003cfeb4 with catch @ 003cfcb8 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_003cfcec;
LAB_003cfd20:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_003cfe38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002cfe3c | FUN_003cfe3c */

long * FUN_003cfe3c(char *param_1,undefined8 param_2)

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
                    /* try { // try from 003cfe64 to 004cfe6b has its CatchHandler @ 003cfecc */
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
                    /* try { // try from 003cfe8c to 004cfe93 has its CatchHandler @ 003cff2c */
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 003cfeac to 004cfeb3 has its CatchHandler @ 003cff1c */
                    /* try { // try from 003cfeb4 to 004cffc7 has its CatchHandler @ 003cfcb8 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
                    /* catch() { ... } // from try @ 003cfe64 with catch @ 003cfecc */
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
                    /* catch() { ... } // from try @ 003d0014 with catch @ 003cffc8 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else {
                    /* catch() { ... } // from try @ 003cfe3c with catch @ 003cfedc */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003cfd9c with catch @ 003cfeec */
                    /* catch() { ... } // from try @ 003cfd70 with catch @ 003cfefc */
        return plVar6 + 7;
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 003cfd10 with catch @ 003cff0c */
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 003cfeac with catch @ 003cff1c */
                    /* catch() { ... } // from try @ 003cfe8c with catch @ 003cff2c */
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


/* ELF VA 0x002d0078 | FUN_003d0078 */

long * FUN_003d0078(char *param_1,undefined8 param_2)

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
                    /* try { // try from 003d00ac to 004d00af has its CatchHandler @ 003d00e8 */
  if (*param_1 == '\x01') {
                    /* try { // try from 003d00b0 to 004d00ff has its CatchHandler @ 003d0064 */
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* catch() { ... } // from try @ 003d00ac with catch @ 003d00e8 */
                    /* catch() { ... } // from try @ 003d014c with catch @ 003d0100 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
                    /* try { // try from 003d01e4 to 004d01e7 has its CatchHandler @ 003d0220 */
                    /* try { // try from 003d01e8 to 004d0237 has its CatchHandler @ 003d019c */
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003d01e4 with catch @ 003d0220 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return plVar6 + 7;
    }
  }
  else {
                    /* try { // try from 003d0148 to 004d014b has its CatchHandler @ 003d0184 */
    uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 003d014c to 004d019b has its CatchHandler @ 003d0100 */
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* catch() { ... } // from try @ 003d0148 with catch @ 003d0184 */
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003d01e8 with catch @ 003d019c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d02b4 | FUN_003d02b4 */

long * FUN_003d02b4(char *param_1,undefined8 param_2)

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
  
                    /* catch() { ... } // from try @ 003d0280 with catch @ 003d02bc */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 003d0320 with catch @ 003d02d4 */
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
                    /* try { // try from 003d031c to 004d031f has its CatchHandler @ 003d0358 */
        plVar8 = (long *)*plVar8;
                    /* try { // try from 003d0320 to 004d036f has its CatchHandler @ 003d02d4 */
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
                    /* catch() { ... } // from try @ 003d03b8 with catch @ 003d03f4 */
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
                    /* catch() { ... } // from try @ 003d0458 with catch @ 003d040c */
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 003d0454 to 004d0457 has its CatchHandler @ 003d0490 */
                    /* try { // try from 003d0458 to 004d04a7 has its CatchHandler @ 003d040c */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else {
                    /* catch() { ... } // from try @ 003d031c with catch @ 003d0358 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003d03bc with catch @ 003d0370 */
        return plVar6 + 7;
      }
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* try { // try from 003d03b8 to 004d03bb has its CatchHandler @ 003d03f4 */
                    /* try { // try from 003d03bc to 004d040b has its CatchHandler @ 003d0370 */
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d04f0 | FUN_003d04f0 */

long * FUN_003d04f0(char *param_1,undefined8 param_2)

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
                    /* try { // try from 003d0528 to 004d052f has its CatchHandler @ 003d05b8 */
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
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
        plVar6 = plVar1;
      }
    }
                    /* try { // try from 003d057c to 004d057f has its CatchHandler @ 003d05a4 */
                    /* try { // try from 003d0580 to 004d05e7 has its CatchHandler @ 003d04a8 */
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
                    /* try { // try from 003d0634 to 004d063f has its CatchHandler @ 003d066c */
      uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 003d0640 to 004d0683 has its CatchHandler @ 003d05e8 */
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
                    /* catch() { ... } // from try @ 003d0634 with catch @ 003d066c */
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
                    /* catch() { ... } // from try @ 003d06dc with catch @ 003d0684 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003d057c with catch @ 003d05a4 */
                    /* catch() { ... } // from try @ 003d0528 with catch @ 003d05b8 */
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* catch() { ... } // from try @ 003d0640 with catch @ 003d05e8 */
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d072c | FUN_003d072c */

undefined * FUN_003d072c(void)

{
  int iVar1;
  
                    /* try { // try from 003d0768 to 004d076b has its CatchHandler @ 003d07a4 */
                    /* try { // try from 003d076c to 004d07bb has its CatchHandler @ 003d0720 */
  if (((DAT_00950358 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950358), iVar1 != 0)) {
    FUN_003da4bc();
    FUN_003da6b8(&DAT_00950b60);
    DAT_00950350 = &DAT_00950b60;
    FUN_00850a04(&DAT_00950358);
                    /* catch() { ... } // from try @ 003d0768 with catch @ 003d07a4 */
    return DAT_00950350;
  }
  return DAT_00950350;
}


/* ELF VA 0x002d07c8 | FUN_003d07c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d07c8(void)

{
  long *plVar1;
  void *pvVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  ulong local_320 [2];
  void *local_310;
  char *local_308;
  long local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  char *local_2e8;
  long *local_2e0;
  long local_2d8;
  long local_2d0;
  char local_2c8 [8];
  long local_2c0;
  undefined **local_2b8 [2];
  undefined1 auStack_2a8 [16];
  uint auStack_298 [26];
  long local_230;
  undefined **appuStack_200 [19];
  undefined1 auStack_168 [256];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 003d0c4c with catch @ 003d0c00 */
  if (((DAT_00950370 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00950370), iVar6 != 0)) {
    FUN_003da740();
    if (DAT_00950c5b != '\0') {
      DAT_00950c58 = DAT_00950c58 ^ 0xa3;
                    /* try { // try from 003d0c48 to 004d0c4b has its CatchHandler @ 003d0c84 */
                    /* try { // try from 003d0c4c to 004d0c9b has its CatchHandler @ 003d0c00 */
      DAT_00950c30 = DAT_00950c30 ^ 0x77c18dbd1df3eda3;
      DAT_00950c38 = DAT_00950c38 ^ 0x77c18dbd1df3eda3;
      DAT_00950c40 = DAT_00950c40 ^ 0x77c18dbd1df3eda3;
      DAT_00950c48 = DAT_00950c48 ^ 0x77c18dbd1df3eda3;
      DAT_00950c50 = DAT_00950c50 ^ 0x77c18dbd1df3eda3;
      DAT_00950c59 = DAT_00950c59 ^ 0xed;
      DAT_00950c5b = '\0';
      DAT_00950c5a = DAT_00950c5a ^ 0xf3;
                    /* catch() { ... } // from try @ 003d0c48 with catch @ 003d0c84 */
    }
    DAT_00950368 = &DAT_00950c30;
    FUN_00850a04(&DAT_00950370);
                    /* catch() { ... } // from try @ 003d0ce8 with catch @ 003d0c9c */
  }
  FUN_003ce77c(auStack_168,0x100,0x100,DAT_00950368);
  FUN_00362f74(local_2b8,auStack_168,8);
  if (local_230 == 0) {
    if (((DAT_00950388 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00950388), iVar6 != 0)) {
      FUN_003da99c();
      if (DAT_00950ec6 != '\0') {
                    /* catch() { ... } // from try @ 003d0d80 with catch @ 003d0dbc */
                    /* catch() { ... } // from try @ 003d0e20 with catch @ 003d0dd4 */
        DAT_00950ec6 = '\0';
        _DAT_00950e90 = _DAT_00950e90 ^ 0xfffdd3ffbb51b11b;
        uRam0000000000950e98 = uRam0000000000950e98 ^ 0xfffdd3ffbb51b11b;
        _DAT_00950ea0 = _DAT_00950ea0 ^ 0xfffdd3ffbb51b11b;
        uRam0000000000950ea8 = uRam0000000000950ea8 ^ 0xfffdd3ffbb51b11b;
        DAT_00950ec4 = ~DAT_00950ec4;
        DAT_00950ec5 = DAT_00950ec5 ^ 0xd3;
        _DAT_00950eb0 = _DAT_00950eb0 ^ 0xfffdd3ffbb51b11b;
        uRam0000000000950eb8 = uRam0000000000950eb8 ^ 0xfffdd3ffbb51b11b;
        DAT_00950ec0 = DAT_00950ec0 ^ 0xbb51b11b;
                    /* try { // try from 003d0e1c to 004d0e1f has its CatchHandler @ 003d0e58 */
                    /* try { // try from 003d0e20 to 004d0e6f has its CatchHandler @ 003d0dd4 */
      }
      DAT_00950380 = &DAT_00950e90;
      FUN_00850a04(&DAT_00950388);
    }
                    /* catch() { ... } // from try @ 003d093c with catch @ 003d0978 */
    FUN_003f7670(DAT_00950380);
    goto LAB_003d097c;
  }
  local_2c8[0] = '\0';
  local_2c0 = 0;
  FUN_00363090(local_2b8,local_2c8);
  lVar8 = FUN_0082b500(auStack_2a8);
  if (lVar8 == 0) {
    FUN_0082972c((undefined *)((long)local_2b8 + (long)local_2b8[0][-3]),
                 *(uint *)((long)auStack_298 + (long)local_2b8[0][-3]) | 4);
  }
  if (((DAT_009503b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009503b8), iVar6 != 0)) {
    FUN_003daef4();
    DAT_009503b0 = FUN_003daf80(&DAT_009509f8);
    FUN_00850a04(&DAT_009503b8);
  }
  uVar11 = DAT_009503b0;
  if (local_2c8[0] == '\x01') {
    plVar12 = (long *)(local_2c0 + 8);
    plVar14 = (long *)*plVar12;
    plVar13 = plVar12;
    if (plVar14 != (long *)0x0) {
      do {
        uVar9 = FUN_008260e8(plVar14 + 4,uVar11);
        plVar1 = plVar14;
        if ((uVar9 & 0x80000000) != 0) {
          plVar1 = plVar13;
          plVar14 = plVar14 + 1;
        }
        plVar14 = (long *)*plVar14;
        plVar13 = plVar1;
      } while (plVar14 != (long *)0x0);
      if ((plVar1 != plVar12) && (iVar6 = FUN_008260e8(plVar1 + 4,uVar11), iVar6 < 1)) {
        plVar12 = plVar1;
      }
    }
                    /* catch() { ... } // from try @ 003d0940 with catch @ 003d08f4 */
    if (plVar12 == (long *)(local_2c0 + 8)) goto LAB_003d0934;
    pcVar10 = (char *)FUN_0036404c(local_2c8,"trainings");
    cVar3 = *pcVar10;
    if (cVar3 == '\0') goto LAB_003d0934;
    if (cVar3 == '\x02') {
      if (**(long **)(pcVar10 + 8) == (*(long **)(pcVar10 + 8))[1]) goto LAB_003d0934;
    }
    else if ((cVar3 == '\x01') && (*(long *)(*(long *)(pcVar10 + 8) + 0x10) == 0))
    goto LAB_003d0934;
    if (((DAT_009503e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009503e8), iVar6 != 0)) {
      FUN_003db2c4();
                    /* catch() { ... } // from try @ 003d0e1c with catch @ 003d0e58 */
      if (DAT_00950d1f != '\0') {
        DAT_00950d18 = DAT_00950d18 ^ 0x73;
        DAT_00950d1f = '\0';
        DAT_00950d19 = DAT_00950d19 ^ 0x35;
        DAT_00950cf0 = DAT_00950cf0 ^ 0x13b9cbdf11c13573;
        DAT_00950cf8 = DAT_00950cf8 ^ 0x13b9cbdf11c13573;
        DAT_00950d1a = DAT_00950d1a ^ 0xc1;
        DAT_00950d1c = DAT_00950d1c ^ 0xdf;
        DAT_00950d00 = DAT_00950d00 ^ 0x13b9cbdf11c13573;
        DAT_00950d1b = DAT_00950d1b ^ 0x11;
        DAT_00950d08 = DAT_00950d08 ^ 0x13b9cbdf11c13573;
        DAT_00950d10 = DAT_00950d10 ^ 0x13b9cbdf11c13573;
        DAT_00950d1d = DAT_00950d1d ^ 0xcb;
        DAT_00950d1e = DAT_00950d1e ^ 0xb9;
      }
      DAT_009503e0 = &DAT_00950cf0;
      FUN_00850a04(&DAT_009503e8);
    }
                    /* catch() { ... } // from try @ 003d09d8 with catch @ 003d0a14 */
    FUN_003f7670(DAT_009503e0);
    local_308 = (char *)FUN_0036404c(local_2c8,"trainings");
    local_2e0 = (long *)0x0;
    local_2d8 = 0;
                    /* catch() { ... } // from try @ 003d0a78 with catch @ 003d0a2c */
    cVar3 = *local_308;
    local_2d0 = -0x8000000000000000;
    if (cVar3 == '\0') {
                    /* try { // try from 003d0a74 to 004d0a77 has its CatchHandler @ 003d0ab0 */
      local_2d0 = 1;
                    /* try { // try from 003d0a78 to 004d0ac7 has its CatchHandler @ 003d0a2c */
    }
    else if (cVar3 == '\x02') {
      local_2d8 = **(long **)(local_308 + 8);
    }
    else if (cVar3 == '\x01') {
      local_2e0 = (long *)**(long **)(local_308 + 8);
    }
    else {
      local_2d0 = 0;
    }
    local_300 = 0;
    local_2f8 = 0;
    local_2f0 = 0x8000000000000000;
    if (*local_308 == '\x02') {
                    /* catch() { ... } // from try @ 003d0a74 with catch @ 003d0ab0 */
      local_2f8 = *(undefined8 *)(*(long *)(local_308 + 8) + 8);
    }
    else if (*local_308 == '\x01') {
      local_300 = *(long *)(local_308 + 8) + 8;
    }
    else {
      local_2f0 = 1;
    }
                    /* catch() { ... } // from try @ 003d0b14 with catch @ 003d0ac8 */
    iVar6 = 0;
    local_2e8 = local_308;
                    /* try { // try from 003d0b10 to 004d0b13 has its CatchHandler @ 003d0b4c */
                    /* try { // try from 003d0b14 to 004d0b63 has its CatchHandler @ 003d0ac8 */
    while (uVar9 = FUN_003725ac(&local_2e8,&local_308), (uVar9 & 1) == 0) {
      uVar11 = FUN_003633bc(&local_2e8);
      uVar11 = FUN_0039d60c(uVar11,&DAT_00174ba9);
      local_320[0] = 0;
      local_320[1] = 0;
      local_310 = (void *)0x0;
      FUN_003657f0(uVar11,local_320);
      if (((DAT_00950400 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00950400), iVar7 != 0)) {
        FUN_003db540();
        DAT_009503f8 = FUN_003db5c4(&DAT_009509c8);
                    /* catch() { ... } // from try @ 003d0bac with catch @ 003d0be8 */
        FUN_00850a04(&DAT_00950400);
      }
                    /* catch() { ... } // from try @ 003d0b10 with catch @ 003d0b4c */
      pvVar2 = (void *)((ulong)local_320 | 1);
      if ((local_320[0] & 1) != 0) {
        pvVar2 = local_310;
      }
      FUN_003f7670(DAT_009503f8,iVar6,pvVar2);
      if ((local_320[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 003d0bb0 with catch @ 003d0b64 */
        free(local_310);
      }
      iVar6 = iVar6 + 1;
      if (*local_2e8 == '\x02') {
        local_2d8 = local_2d8 + 0x10;
      }
      else if (*local_2e8 == '\x01') {
        plVar14 = local_2e0;
        plVar12 = (long *)local_2e0[1];
        if ((long *)local_2e0[1] == (long *)0x0) {
          do {
            local_2e0 = (long *)plVar14[2];
                    /* try { // try from 003d0bac to 004d0baf has its CatchHandler @ 003d0be8 */
            bVar5 = (long *)*local_2e0 != plVar14;
            plVar14 = local_2e0;
                    /* try { // try from 003d0bb0 to 004d0bff has its CatchHandler @ 003d0b64 */
          } while (bVar5);
        }
        else {
          do {
            local_2e0 = plVar12;
            plVar12 = (long *)*local_2e0;
          } while ((long *)*local_2e0 != (long *)0x0);
        }
      }
      else {
        local_2d0 = local_2d0 + 1;
      }
    }
  }
  else {
LAB_003d0934:
                    /* try { // try from 003d093c to 004d093f has its CatchHandler @ 003d0978 */
                    /* try { // try from 003d0940 to 004d098f has its CatchHandler @ 003d08f4 */
                    /* try { // try from 003d0ce4 to 004d0ce7 has its CatchHandler @ 003d0d20 */
    if (((DAT_009503d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009503d0), iVar6 != 0)) {
                    /* try { // try from 003d0ce8 to 004d0d37 has its CatchHandler @ 003d0c9c */
      FUN_003dafd4();
      if (DAT_00951104 != '\0') {
        DAT_009510d8 = DAT_009510d8 ^ 0x9b938ddb339575d5;
                    /* catch() { ... } // from try @ 003d0ce4 with catch @ 003d0d20 */
        DAT_009510e0 = DAT_009510e0 ^ 0x9b938ddb339575d5;
        DAT_009510c8 = DAT_009510c8 ^ 0x9b938ddb339575d5;
        DAT_009510d0 = DAT_009510d0 ^ 0x9b938ddb339575d5;
        DAT_00951100 = DAT_00951100 ^ 0xd5;
                    /* catch() { ... } // from try @ 003d0d84 with catch @ 003d0d38 */
        DAT_00951101 = DAT_00951101 ^ 0x75;
        DAT_009510e8 = DAT_009510e8 ^ 0x9b938ddb339575d5;
        DAT_009510f0 = DAT_009510f0 ^ 0x9b938ddb339575d5;
        DAT_009510f8 = DAT_009510f8 ^ 0x9b938ddb339575d5;
        DAT_00951104 = '\0';
        DAT_00951102 = DAT_00951102 ^ 0x95;
        DAT_00951103 = DAT_00951103 ^ 0x33;
                    /* try { // try from 003d0d80 to 004d0d83 has its CatchHandler @ 003d0dbc */
      }
                    /* try { // try from 003d0d84 to 004d0dd3 has its CatchHandler @ 003d0d38 */
      DAT_009503c8 = &DAT_009510c8;
      FUN_00850a04(&DAT_009503d0);
    }
    FUN_003f7670(DAT_009503c8);
  }
  FUN_00366678(&local_2c0,local_2c8[0]);
LAB_003d097c:
  local_2b8[0] = &PTR_FUN_00879c00;
                    /* catch() { ... } // from try @ 003d09dc with catch @ 003d0990 */
  appuStack_200[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_2a8);
  FUN_00829bcc(local_2b8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_200);
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 003d09d8 to 004d09db has its CatchHandler @ 003d0a14 */
                    /* try { // try from 003d09dc to 004d0a2b has its CatchHandler @ 003d0990 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003d107c with catch @ 003d1030 */
  __stack_chk_fail();
}


/* ELF VA 0x002d1034 | FUN_003d1034 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d1034(void)

{
  int iVar1;
  
                    /* try { // try from 003d1078 to 004d107b has its CatchHandler @ 003d10b4 */
  if (((DAT_009503a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009503a0), iVar1 != 0)) {
                    /* try { // try from 003d107c to 004d10cb has its CatchHandler @ 003d1030 */
    FUN_003dac5c();
    if (DAT_00950d81 != '\0') {
      DAT_00950d81 = '\0';
      _DAT_00950d50 = _DAT_00950d50 ^ 0xe5dd8fd3e14dd7db;
      uRam0000000000950d58 = uRam0000000000950d58 ^ 0xe5dd8fd3e14dd7db;
                    /* catch() { ... } // from try @ 003d1078 with catch @ 003d10b4 */
      _DAT_00950d60 = _DAT_00950d60 ^ 0xe5dd8fd3e14dd7db;
      uRam0000000000950d68 = uRam0000000000950d68 ^ 0xe5dd8fd3e14dd7db;
      _DAT_00950d70 = _DAT_00950d70 ^ 0xe5dd8fd3e14dd7db;
      uRam0000000000950d78 = uRam0000000000950d78 ^ 0xe5dd8fd3e14dd7db;
      DAT_00950d80 = DAT_00950d80 ^ 0xdb;
    }
                    /* catch() { ... } // from try @ 003d1124 with catch @ 003d10cc */
    DAT_00950398 = &DAT_00950d50;
    FUN_00850a04(&DAT_009503a0);
    return DAT_00950398;
  }
  return DAT_00950398;
}


/* ELF VA 0x002d1110 | FUN_003d1110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1110(byte *param_1)

{
  long *plVar1;
  undefined *puVar2;
  size_t sVar3;
  size_t sVar4;
  byte bVar5;
  undefined1 uVar6;
  long lVar7;
  void *pvVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  undefined **ppuVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  undefined **local_4e0;
  undefined *local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined **local_4c0;
  undefined *local_4b8;
  void *pvStack_4b0;
  undefined8 local_4a8;
  undefined **local_4a0;
  long *plStack_498;
  long lStack_490;
  long local_488;
  undefined **local_480;
  long *plStack_478;
  long lStack_470;
  long lStack_468;
  char local_460 [8];
  long local_458;
  undefined8 local_450;
  undefined8 auStack_448 [2];
  undefined **local_438;
  long *local_430;
  long lStack_428;
  long local_420;
  undefined **local_418;
  undefined *local_410;
  void *pvStack_408;
  undefined8 local_400;
  byte *local_3f8;
  undefined **local_3f0;
  long *plStack_3e8;
  long lStack_3e0;
  long local_3d8;
  uint auStack_3d0 [36];
  undefined **appuStack_340 [19];
  undefined **local_2a8 [2];
  undefined1 auStack_298 [16];
  uint auStack_288 [26];
  long local_220;
  undefined **appuStack_1f0 [19];
  undefined1 auStack_158 [256];
  long local_58;
  
                    /* try { // try from 003d1118 to 004d1123 has its CatchHandler @ 003d1150 */
                    /* try { // try from 003d1124 to 004d1167 has its CatchHandler @ 003d10cc */
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if (((DAT_00950418 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950418), iVar10 != 0)) {
                    /* try { // try from 003d1910 to 004d1917 has its CatchHandler @ 003d20bc */
    FUN_003db5f8();
                    /* try { // try from 003d1918 to 004d193f has its CatchHandler @ 003d144c */
    if (DAT_00950c8b != '\0') {
                    /* try { // try from 003d1940 to 004d195f has its CatchHandler @ 003d209c */
      DAT_00950c8b = '\0';
      DAT_00950c60 = DAT_00950c60 ^ 0x75d74d173d757b91;
      DAT_00950c68 = DAT_00950c68 ^ 0x75d74d173d757b91;
      DAT_00950c88 = DAT_00950c88 ^ 0x91;
      DAT_00950c70 = DAT_00950c70 ^ 0x75d74d173d757b91;
      DAT_00950c78 = DAT_00950c78 ^ 0x75d74d173d757b91;
      DAT_00950c89 = DAT_00950c89 ^ 0x7b;
      DAT_00950c80 = DAT_00950c80 ^ 0x75d74d173d757b91;
      DAT_00950c8a = DAT_00950c8a ^ 0x75;
    }
    DAT_00950410 = &DAT_00950c60;
    FUN_00850a04(&DAT_00950418);
  }
                    /* catch() { ... } // from try @ 003d1118 with catch @ 003d1150 */
  FUN_003ce77c(auStack_158,0x100,0x100,DAT_00950410);
                    /* catch() { ... } // from try @ 003d11c0 with catch @ 003d1168 */
  FUN_00362f74(local_2a8,auStack_158,8);
  if (local_220 == 0) {
    if (((DAT_00950430 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950430), iVar10 != 0)) {
      FUN_003db854();
      if (DAT_0095118d != '\0') {
        DAT_0095118d = '\0';
        DAT_00951150 = DAT_00951150 ^ 0x6f45aded393f75d1;
        DAT_00951158 = DAT_00951158 ^ 0x6f45aded393f75d1;
        DAT_00951188 = DAT_00951188 ^ 0xd1;
        DAT_00951160 = DAT_00951160 ^ 0x6f45aded393f75d1;
        DAT_00951168 = DAT_00951168 ^ 0x6f45aded393f75d1;
        DAT_00951189 = DAT_00951189 ^ 0x75;
        DAT_0095118a = DAT_0095118a ^ 0x3f;
        DAT_00951170 = DAT_00951170 ^ 0x6f45aded393f75d1;
        DAT_00951178 = DAT_00951178 ^ 0x6f45aded393f75d1;
        DAT_00951180 = DAT_00951180 ^ 0x6f45aded393f75d1;
        DAT_0095118b = DAT_0095118b ^ 0x39;
        DAT_0095118c = DAT_0095118c ^ 0xed;
                    /* try { // try from 003d1b00 to 004d1b07 has its CatchHandler @ 003d207c */
      }
      DAT_00950428 = &DAT_00951150;
      FUN_00850a04(&DAT_00950430);
                    /* try { // try from 003d1b14 to 004d1b1b has its CatchHandler @ 003d2094 */
    }
    FUN_003f7670(DAT_00950428);
    goto LAB_003d12e8;
  }
  local_460[0] = '\0';
  local_458 = 0;
  FUN_00363090(local_2a8,local_460);
  lVar11 = FUN_0082b500(auStack_298);
  if (lVar11 == 0) {
                    /* try { // try from 003d11b4 to 004d11bf has its CatchHandler @ 003d11ec */
                    /* try { // try from 003d11c0 to 004d1203 has its CatchHandler @ 003d1168 */
    FUN_0082972c((undefined *)((long)local_2a8 + (long)local_2a8[0][-3]),
                 *(uint *)((long)auStack_288 + (long)local_2a8[0][-3]) | 4);
  }
  if (local_460[0] == '\x01') {
    plVar21 = (long *)(local_458 + 8);
    plVar23 = (long *)*plVar21;
    plVar22 = plVar21;
    if (plVar23 != (long *)0x0) {
      do {
                    /* catch() { ... } // from try @ 003d11b4 with catch @ 003d11ec */
        uVar12 = FUN_008260e8(plVar23 + 4,"trainings");
        plVar1 = plVar23;
        if ((uVar12 & 0x80000000) != 0) {
          plVar1 = plVar22;
          plVar23 = plVar23 + 1;
        }
                    /* catch() { ... } // from try @ 003d125c with catch @ 003d1204 */
        plVar23 = (long *)*plVar23;
        plVar22 = plVar1;
      } while (plVar23 != (long *)0x0);
      if ((plVar1 != plVar21) && (iVar10 = FUN_008260e8(plVar1 + 4,"trainings"), iVar10 < 1)) {
        plVar21 = plVar1;
      }
    }
                    /* try { // try from 003d124c to 004d125b has its CatchHandler @ 003d1288 */
    if ((plVar21 == (long *)(local_458 + 8)) ||
       (pcVar13 = (char *)FUN_0036404c(local_460,"trainings"), *pcVar13 != '\x02'))
    goto LAB_003d12a0;
                    /* try { // try from 003d125c to 004d129f has its CatchHandler @ 003d1204 */
    ppuVar14 = (undefined **)FUN_0036404c(local_460,"trainings");
    bVar5 = *(byte *)ppuVar14;
    if (bVar5 == 2) {
      plStack_498 = (long *)0x0;
      local_488 = -0x8000000000000000;
      lStack_490 = *(long *)ppuVar14[1];
      uVar12 = *(long *)((long)ppuVar14[1] + 8) - *(long *)ppuVar14[1] >> 4;
    }
    else if (bVar5 == 1) {
      uVar12 = *(ulong *)(ppuVar14[1] + 0x10);
      lStack_490 = 0;
      local_488 = -0x8000000000000000;
      plStack_498 = *(long **)ppuVar14[1];
    }
    else if (bVar5 == 0) {
                    /* catch() { ... } // from try @ 003d124c with catch @ 003d1288 */
      uVar12 = 0;
      plStack_498 = (long *)0x0;
      lStack_490 = 0;
      local_488 = 1;
    }
    else {
      uVar12 = 1;
      plStack_498 = (long *)0x0;
      lStack_490 = 0;
      local_488 = 0;
    }
    local_4b8 = (undefined *)0x0;
    pvStack_4b0 = (void *)0x0;
    local_4a8 = 0x8000000000000000;
    if (*(byte *)ppuVar14 == 2) {
      pvStack_4b0 = *(void **)(ppuVar14[1] + 8);
    }
    else if (*(byte *)ppuVar14 == 1) {
      local_4b8 = ppuVar14[1] + 8;
    }
    else {
      local_4a8 = 1;
    }
    lStack_3e0 = lStack_490;
    plStack_3e8 = plStack_498;
    local_3d8 = local_488;
    pvStack_408 = pvStack_4b0;
    local_410 = local_4b8;
    local_400 = local_4a8;
                    /* try { // try from 003d144c to 004d14cf has its CatchHandler @ 003d144c
                       catch() { ... } // from try @ 003d144c with catch @ 003d144c
                       catch() { ... } // from try @ 003d1918 with catch @ 003d144c
                       catch() { ... } // from try @ 003d1a3c with catch @ 003d144c
                       catch() { ... } // from try @ 003d1b1c with catch @ 003d144c
                       catch() { ... } // from try @ 003d1c04 with catch @ 003d144c
                       catch() { ... } // from try @ 003d1fd4 with catch @ 003d144c */
    local_4c0 = ppuVar14;
    local_4a0 = ppuVar14;
    local_418 = ppuVar14;
    local_3f8 = param_1;
    local_3f0 = ppuVar14;
    uVar15 = FUN_003725ac(&local_3f0,&local_418);
    while ((uVar15 & 1) == 0) {
      uVar16 = FUN_003633bc(&local_3f0);
      uVar15 = FUN_003e41c4(&local_3f8,uVar16);
      if ((uVar15 & 1) != 0) break;
      if (*(byte *)local_3f0 == 2) {
        lStack_3e0 = lStack_3e0 + 0x10;
      }
      else if (*(byte *)local_3f0 == 1) {
        plVar23 = plStack_3e8;
        plVar21 = (long *)plStack_3e8[1];
        if ((long *)plStack_3e8[1] == (long *)0x0) {
          do {
            plStack_3e8 = (long *)plVar23[2];
            bVar9 = (long *)*plStack_3e8 != plVar23;
            plVar23 = plStack_3e8;
          } while (bVar9);
        }
        else {
          do {
            plStack_3e8 = plVar21;
            plVar21 = (long *)*plStack_3e8;
          } while ((long *)*plStack_3e8 != (long *)0x0);
        }
      }
      else {
                    /* try { // try from 003d14d0 to 004d14db has its CatchHandler @ 003d20ec */
        local_3d8 = local_3d8 + 1;
      }
                    /* try { // try from 003d14dc to 004d14ef has its CatchHandler @ 003d20d8 */
      uVar15 = FUN_003725ac(&local_3f0,&local_418);
    }
                    /* try { // try from 003d14f0 to 004d14f7 has its CatchHandler @ 003d20d4 */
    plStack_498 = plStack_3e8;
    local_4a0 = local_3f0;
    local_488 = local_3d8;
    lStack_490 = lStack_3e0;
    uVar15 = FUN_003725ac(&local_4a0,&local_4c0);
    if ((uVar15 & 1) == 0) {
      lStack_428 = lStack_490;
      local_430 = plStack_498;
      local_438 = local_4a0;
      local_420 = local_488;
      while( true ) {
        if (*(byte *)local_438 == 2) {
          lStack_428 = lStack_428 + 0x10;
        }
        else if (*(byte *)local_438 == 1) {
          plVar23 = local_430;
          plVar21 = (long *)local_430[1];
          if ((long *)local_430[1] == (long *)0x0) {
            do {
              local_430 = (long *)plVar23[2];
              bVar9 = (long *)*local_430 != plVar23;
              plVar23 = local_430;
            } while (bVar9);
          }
          else {
            do {
              local_430 = plVar21;
              plVar21 = (long *)*local_430;
            } while ((long *)*local_430 != (long *)0x0);
          }
        }
        else {
          local_420 = local_420 + 1;
        }
        uVar15 = FUN_003725ac(&local_438,&local_4c0);
        if ((uVar15 & 1) != 0) break;
        uVar16 = FUN_003633bc(&local_438);
        uVar15 = FUN_003e41c4(&local_3f8,uVar16);
        if ((uVar15 & 1) == 0) {
          puVar17 = (undefined8 *)FUN_003633bc(&local_438);
          auStack_448[0] = puVar17[1];
          local_450 = *puVar17;
          *(undefined1 *)puVar17 = 0;
          puVar17[1] = 0;
          puVar18 = (undefined1 *)FUN_003633bc(&local_4a0);
          uVar6 = *puVar18;
          uVar16 = *(undefined8 *)(puVar18 + 8);
          *puVar18 = (undefined1)local_450;
          local_450 = CONCAT71(local_450._1_7_,uVar6);
          *(undefined8 *)(puVar18 + 8) = auStack_448[0];
          auStack_448[0] = uVar16;
          FUN_00366678(auStack_448);
          if (*(byte *)local_4a0 == 2) {
            lStack_490 = lStack_490 + 0x10;
          }
          else if (*(byte *)local_4a0 == 1) {
            plVar23 = plStack_498;
            plVar21 = (long *)plStack_498[1];
            if ((long *)plStack_498[1] == (long *)0x0) {
              do {
                plStack_498 = (long *)plVar23[2];
                bVar9 = (long *)*plStack_498 != plVar23;
                plVar23 = plStack_498;
              } while (bVar9);
            }
            else {
              do {
                plStack_498 = plVar21;
                plVar21 = (long *)*plStack_498;
              } while ((long *)*plStack_498 != (long *)0x0);
            }
          }
          else {
            local_488 = local_488 + 1;
          }
        }
      }
    }
                    /* try { // try from 003d1504 to 004d150f has its CatchHandler @ 003d20c4 */
    local_4d8 = (undefined *)0x0;
    local_4d0 = 0;
    local_4c8 = 0x8000000000000000;
    plStack_478 = plStack_498;
    local_480 = local_4a0;
    lStack_468 = local_488;
    lStack_470 = lStack_490;
    if (*(byte *)ppuVar14 == 2) {
      local_4d0 = *(undefined8 *)(ppuVar14[1] + 8);
    }
    else {
                    /* try { // try from 003d1524 to 004d1533 has its CatchHandler @ 003d20b4 */
      if (*(byte *)ppuVar14 == 1) {
        local_4d8 = ppuVar14[1] + 8;
      }
      else {
        local_4c8 = 1;
      }
    }
    local_4e0 = ppuVar14;
    FUN_003ceac4(&local_3f0,ppuVar14,&local_480,&local_4e0);
    bVar5 = *(byte *)ppuVar14;
    uVar15 = (ulong)bVar5;
    if (bVar5 == 0) {
joined_r0x003d1850:
      if (uVar15 != uVar12) goto LAB_003d1708;
LAB_003d1854:
                    /* try { // try from 003d1b1c to 004d1bb3 has its CatchHandler @ 003d144c */
      if (((DAT_00950478 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950478), iVar10 != 0)) {
        FUN_003dc15c();
        if (DAT_00951083 != '\0') {
          DAT_00951083 = '\0';
          DAT_00951048 = DAT_00951048 ^ 0x49876b6b8193294b;
          DAT_00951050 = DAT_00951050 ^ 0x49876b6b8193294b;
          DAT_00951080 = DAT_00951080 ^ 0x4b;
          DAT_00951058 = DAT_00951058 ^ 0x49876b6b8193294b;
          DAT_00951060 = DAT_00951060 ^ 0x49876b6b8193294b;
          DAT_00951081 = DAT_00951081 ^ 0x29;
          DAT_00951068 = DAT_00951068 ^ 0x49876b6b8193294b;
          DAT_00951070 = DAT_00951070 ^ 0x49876b6b8193294b;
          DAT_00951078 = DAT_00951078 ^ 0x49876b6b8193294b;
          DAT_00951082 = DAT_00951082 ^ 0x93;
                    /* try { // try from 003d1bb4 to 004d1bc3 has its CatchHandler @ 003d2070 */
        }
        DAT_00950470 = &DAT_00951048;
        FUN_00850a04(&DAT_00950478);
      }
      pbVar20 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar20 = param_1 + 1;
      }
      FUN_003f7670(DAT_00950470,pbVar20);
    }
    else {
      if (bVar5 == 1) {
        uVar15 = *(ulong *)(ppuVar14[1] + 0x10);
        goto joined_r0x003d1850;
      }
      if (bVar5 == 2) {
        uVar15 = *(long *)((long)ppuVar14[1] + 8) - *(long *)ppuVar14[1] >> 4;
        goto joined_r0x003d1850;
      }
      if (uVar12 == 1) goto LAB_003d1854;
LAB_003d1708:
      FUN_00364308(&local_3f0,auStack_158,0x10);
      FUN_00364420(&local_418,local_460,4,0x20,0,0);
      puVar2 = (undefined *)((ulong)local_418 >> 1 & 0x7f);
      pvVar8 = (void *)((ulong)&local_418 | 1);
      if (((ulong)local_418 & 1) != 0) {
        puVar2 = local_410;
        pvVar8 = pvStack_408;
      }
      FUN_0032c178(&local_3f0,pvVar8,puVar2);
      if (((ulong)local_418 & 1) != 0) {
        free(pvStack_408);
      }
      lVar11 = FUN_0082b500(&plStack_3e8);
      if (lVar11 == 0) {
        FUN_0082972c((undefined *)((long)&local_3f0 + (long)local_3f0[-3]),
                     *(uint *)((long)auStack_3d0 + (long)local_3f0[-3]) | 4);
      }
      if (((DAT_00950490 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950490), iVar10 != 0)) {
        FUN_003dc444();
        if (DAT_009513d5 != '\0') {
                    /* try { // try from 003d1bfc to 004d1c03 has its CatchHandler @ 003d2074 */
                    /* try { // try from 003d1c04 to 004d1cab has its CatchHandler @ 003d144c */
          DAT_009513d5 = '\0';
          _DAT_00951390 = _DAT_00951390 ^ 0x9b5fe38f4be5f9f3;
          uRam0000000000951398 = uRam0000000000951398 ^ 0x9b5fe38f4be5f9f3;
          _DAT_009513a0 = _DAT_009513a0 ^ 0x9b5fe38f4be5f9f3;
          uRam00000000009513a8 = uRam00000000009513a8 ^ 0x9b5fe38f4be5f9f3;
          DAT_009513d4 = DAT_009513d4 ^ 0x8f;
          DAT_009513d0 = DAT_009513d0 ^ 0x4be5f9f3;
          _DAT_009513b0 = _DAT_009513b0 ^ 0x9b5fe38f4be5f9f3;
          uRam00000000009513b8 = uRam00000000009513b8 ^ 0x9b5fe38f4be5f9f3;
          _DAT_009513c0 = _DAT_009513c0 ^ 0x9b5fe38f4be5f9f3;
          uRam00000000009513c8 = uRam00000000009513c8 ^ 0x9b5fe38f4be5f9f3;
        }
        DAT_00950488 = &DAT_00951390;
        FUN_00850a04(&DAT_00950490);
      }
                    /* try { // try from 003d17b0 to 004d17c7 has its CatchHandler @ 003d2080 */
      pbVar20 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar20 = param_1 + 1;
      }
      FUN_003f7670(DAT_00950488,pbVar20);
      bVar5 = *param_1;
                    /* try { // try from 003d17d0 to 004d17eb has its CatchHandler @ 003d2078 */
      uVar12 = (ulong)((byte)DAT_00950070 >> 1);
      sVar3 = uVar12;
      if (((byte)DAT_00950070 & 1) != 0) {
        sVar3 = DAT_00950078;
      }
      sVar4 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar4 = *(size_t *)(param_1 + 8);
      }
      if (sVar3 == sVar4) {
        pbVar20 = param_1 + 1;
        if ((bVar5 & 1) != 0) {
          pbVar20 = *(byte **)(param_1 + 0x10);
        }
        if (((byte)DAT_00950070 & 1) == 0) {
          if (1 < (byte)DAT_00950070) {
            pbVar19 = (byte *)((long)&DAT_00950070 + 1);
            do {
                    /* try { // try from 003d1824 to 004d1833 has its CatchHandler @ 003d206c */
              if (*pbVar19 != *pbVar20) goto LAB_003d18c0;
              uVar12 = uVar12 - 1;
              pbVar19 = pbVar19 + 1;
              pbVar20 = pbVar20 + 1;
            } while (uVar12 != 0);
          }
        }
        else {
          iVar10 = memcmp(DAT_00950080,pbVar20,DAT_00950078);
          if (iVar10 != 0) goto LAB_003d18c0;
        }
        thunk_FUN_00826214(&DAT_00950070,&DAT_0016f83a);
        FUN_003d1e9c();
        FUN_003f7670();
      }
LAB_003d18c0:
      local_3f0 = &PTR_FUN_00879cd8;
      appuStack_340[0] = &PTR_FUN_00879d00;
      FUN_0082b42c(&plStack_3e8);
      FUN_0082a868(&local_3f0,&PTR_PTR_00879d18);
                    /* try { // try from 003d18f8 to 004d18ff has its CatchHandler @ 003d2098 */
      thunk_FUN_00829674(appuStack_340);
    }
  }
  else {
LAB_003d12a0:
    if (((DAT_00950460 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00950460), iVar10 != 0)) {
      FUN_003dbe9c();
      if (DAT_00950f06 != '\0') {
        DAT_00950f06 = '\0';
        _DAT_00950ed0 = _DAT_00950ed0 ^ 0xf735c32b014b0f21;
        uRam0000000000950ed8 = uRam0000000000950ed8 ^ 0xf735c32b014b0f21;
        _DAT_00950ee0 = _DAT_00950ee0 ^ 0xf735c32b014b0f21;
        uRam0000000000950ee8 = uRam0000000000950ee8 ^ 0xf735c32b014b0f21;
        _DAT_00950ef0 = _DAT_00950ef0 ^ 0xf735c32b014b0f21;
        uRam0000000000950ef8 = uRam0000000000950ef8 ^ 0xf735c32b014b0f21;
        DAT_00950f04 = DAT_00950f04 ^ 0x2b;
        DAT_00950f05 = DAT_00950f05 ^ 0xc3;
        DAT_00950f00 = DAT_00950f00 ^ 0x14b0f21;
      }
                    /* try { // try from 003d1a34 to 004d1a3b has its CatchHandler @ 003d20b8 */
                    /* try { // try from 003d1a3c to 004d1aff has its CatchHandler @ 003d144c */
      DAT_00950458 = &DAT_00950ed0;
      FUN_00850a04(&DAT_00950460);
    }
    FUN_003f7670(DAT_00950458);
  }
  FUN_00366678(&local_458,local_460[0]);
LAB_003d12e8:
  local_2a8[0] = &PTR_FUN_00879c00;
  appuStack_1f0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_298);
  FUN_00829bcc(local_2a8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_1f0);
  if (*(long *)(lVar7 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d1d8c | FUN_003d1d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d1d8c(void)

{
  int iVar1;
  
                    /* try { // try from 003d1da4 to 004d1daf has its CatchHandler @ 003d203c */
  if (((DAT_00950448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950448), iVar1 != 0)) {
    FUN_003dbb50();
                    /* try { // try from 003d1dd8 to 004d1ddf has its CatchHandler @ 003d202c */
    if (DAT_00951477 != '\0') {
      _DAT_00951430 = _DAT_00951430 ^ 0xfbbb351f3f6575f5;
      uRam0000000000951438 = uRam0000000000951438 ^ 0xfbbb351f3f6575f5;
      _DAT_00951440 = _DAT_00951440 ^ 0xfbbb351f3f6575f5;
      _LAB_00951448 = _LAB_00951448 ^ 0xfbbb351f3f6575f5;
                    /* try { // try from 003d1e1c to 004d1e23 has its CatchHandler @ 003d20bc */
      DAT_00951474 = DAT_00951474 ^ 0x1f;
      DAT_00951475 = DAT_00951475 ^ 0x35;
                    /* try { // try from 003d1e34 to 004d1e3b has its CatchHandler @ 003d201c */
      DAT_00951476 = DAT_00951476 ^ 0xbb;
      LAB_00951470 = LAB_00951470 ^ 0x3f6575f5;
      _DAT_00951450 = _DAT_00951450 ^ 0xfbbb351f3f6575f5;
      uRam0000000000951458 = uRam0000000000951458 ^ 0xfbbb351f3f6575f5;
      _DAT_00951460 = _DAT_00951460 ^ 0xfbbb351f3f6575f5;
      uRam0000000000951468 = uRam0000000000951468 ^ 0xfbbb351f3f6575f5;
      DAT_00951477 = '\0';
    }
    DAT_00950440 = &DAT_00951430;
    FUN_00850a04(&DAT_00950448);
                    /* try { // try from 003d1e78 to 004d1e7f has its CatchHandler @ 003d20b8 */
    return DAT_00950440;
  }
  return DAT_00950440;
}


/* ELF VA 0x002d1e9c | FUN_003d1e9c */

undefined8 * FUN_003d1e9c(void)

{
  int iVar1;
  
  if (((DAT_009504a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009504a8), iVar1 != 0)) {
    FUN_003dc780();
                    /* try { // try from 003d1ee8 to 004d1eeb has its CatchHandler @ 003d1ff8 */
    if (DAT_00951513 != '\0') {
      DAT_009514c8 = DAT_009514c8 ^ 0x278bd1f12be717e7;
      DAT_009514d0 = DAT_009514d0 ^ 0x278bd1f12be717e7;
      DAT_009514d8 = DAT_009514d8 ^ 0x278bd1f12be717e7;
                    /* try { // try from 003d1f24 to 004d1f2b has its CatchHandler @ 003d2094 */
      DAT_009514e0 = DAT_009514e0 ^ 0x278bd1f12be717e7;
      DAT_00951510 = DAT_00951510 ^ 0xe7;
      DAT_009514f0 = DAT_009514f0 ^ 0x278bd1f12be717e7;
                    /* try { // try from 003d1f3c to 004d1f3f has its CatchHandler @ 003d1fe4 */
      DAT_009514e8 = DAT_009514e8 ^ 0x278bd1f12be717e7;
      DAT_00951511 = DAT_00951511 ^ 0x17;
      DAT_00951513 = '\0';
      DAT_00951512 = DAT_00951512 ^ 0xe7;
      DAT_009514f8 = DAT_009514f8 ^ 0x278bd1f12be717e7;
      DAT_00951500 = DAT_00951500 ^ 0x278bd1f12be717e7;
      DAT_00951508 = DAT_00951508 ^ 0x278bd1f12be717e7;
                    /* try { // try from 003d1f78 to 004d1f7f has its CatchHandler @ 003d207c */
    }
    DAT_009504a0 = &DAT_009514c8;
    FUN_00850a04(&DAT_009504a8);
                    /* try { // try from 003d1f90 to 004d1f93 has its CatchHandler @ 003d1fd4 */
    return DAT_009504a0;
  }
                    /* try { // try from 003d1ed0 to 004d1ed7 has its CatchHandler @ 003d2098 */
  return DAT_009504a0;
}


/* ELF VA 0x002d1fbc | FUN_003d1fbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1fbc(void)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  byte local_348 [8];
  long *local_340;
  ulong local_338;
  undefined8 *local_330;
  char *local_328;
  long local_320;
  undefined8 local_318;
  undefined8 local_310;
  char *local_308;
  long *local_300;
  long local_2f8;
  long local_2f0;
  char local_2e8 [8];
  long local_2e0;
  float local_2d4;
  undefined **local_2d0 [2];
  undefined1 auStack_2c0 [16];
  uint auStack_2b0 [26];
  long local_248;
  undefined **appuStack_218 [19];
  undefined1 auStack_180 [256];
  long local_80;
  
                    /* try { // try from 003d1fcc to 004d1fd3 has its CatchHandler @ 003d2074 */
                    /* catch() { ... } // from try @ 003d1f90 with catch @ 003d1fd4
                       try { // try from 003d1fd4 to 004d215b has its CatchHandler @ 003d144c */
                    /* catch() { ... } // from try @ 003d1f3c with catch @ 003d1fe4 */
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 003d1ee8 with catch @ 003d1ff8 */
  uVar11 = (ulong)((byte)DAT_00950070 >> 1);
  if (((byte)DAT_00950070 & 1) != 0) {
    uVar11 = DAT_00950078;
  }
                    /* catch() { ... } // from try @ 003d1e90 with catch @ 003d200c */
  if (uVar11 == 0) {
    if (((DAT_009504c0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009504c0), iVar9 != 0)) {
      FUN_003dcaec();
                    /* try { // try from 003d2654 to 004d265b has its CatchHandler @ 003d5590 */
      if (DAT_009517c5 != '\0') {
                    /* try { // try from 003d265c to 004d2693 has its CatchHandler @ 003d2468 */
        DAT_009517c5 = '\0';
        _DAT_00951760 = _DAT_00951760 ^ 0x27d9755da1098ff9;
        uRam0000000000951768 = uRam0000000000951768 ^ 0x27d9755da1098ff9;
        _DAT_00951770 = _DAT_00951770 ^ 0x27d9755da1098ff9;
        uRam0000000000951778 = uRam0000000000951778 ^ 0x27d9755da1098ff9;
                    /* try { // try from 003d2694 to 004d269f has its CatchHandler @ 003d54b0 */
        _DAT_00951780 = _DAT_00951780 ^ 0x27d9755da1098ff9;
        uRam0000000000951788 = uRam0000000000951788 ^ 0x27d9755da1098ff9;
        _DAT_00951790 = _DAT_00951790 ^ 0x27d9755da1098ff9;
        uRam0000000000951798 = uRam0000000000951798 ^ 0x27d9755da1098ff9;
        DAT_009517bd._7_1_ = DAT_009517bd._7_1_ ^ 0x5d;
        DAT_009517bd._3_4_ = DAT_009517bd._3_4_ ^ 0xa1098ff9;
        _DAT_009517a0 = _DAT_009517a0 ^ 0x27d9755da1098ff9;
        uRam00000000009517a8 = uRam00000000009517a8 ^ 0x27d9755da1098ff9;
        _DAT_009517b0 = _DAT_009517b0 ^ 0x27d9755da1098ff9;
        uRam00000000009517b8 = uRam00000000009517b8 ^ 0x27d9755da1098ff9;
                    /* try { // try from 003d26c0 to 004d26c7 has its CatchHandler @ 003d54a0 */
      }
      DAT_009504b8 = &DAT_00951760;
      FUN_00850a04(&DAT_009504c0);
    }
    if (*(long *)(lVar3 + 0x28) == local_80) {
                    /* try { // try from 003d21a4 to 004d21a7 has its CatchHandler @ 003d21e0 */
                    /* try { // try from 003d21a8 to 004d21f7 has its CatchHandler @ 003d215c */
      FUN_003f7670(DAT_009504b8);
      return;
    }
    goto LAB_003d2bf0;
  }
                    /* catch() { ... } // from try @ 003d1e34 with catch @ 003d201c */
  if (((DAT_009504d8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009504d8), iVar9 != 0)) {
    FUN_003dcba0();
    if (DAT_00950cbb != '\0') {
      DAT_00950cbb = '\0';
      DAT_00950c90 = DAT_00950c90 ^ 0x872d5f4385792575;
      DAT_00950c98 = DAT_00950c98 ^ 0x872d5f4385792575;
      DAT_00950cb8 = DAT_00950cb8 ^ 0x75;
      DAT_00950ca0 = DAT_00950ca0 ^ 0x872d5f4385792575;
      DAT_00950ca8 = DAT_00950ca8 ^ 0x872d5f4385792575;
      DAT_00950cb9 = DAT_00950cb9 ^ 0x25;
      DAT_00950cb0 = DAT_00950cb0 ^ 0x872d5f4385792575;
      DAT_00950cba = DAT_00950cba ^ 0x79;
    }
    DAT_009504d0 = &DAT_00950c90;
    FUN_00850a04(&DAT_009504d8);
  }
                    /* catch() { ... } // from try @ 003d1dd8 with catch @ 003d202c */
  FUN_003ce77c(auStack_180,0x100,0x100,DAT_009504d0);
                    /* catch() { ... } // from try @ 003d1da4 with catch @ 003d203c */
  FUN_00362f74(local_2d0,auStack_180,8);
                    /* catch() { ... } // from try @ 003d1d60 with catch @ 003d204c */
  if (local_248 == 0) {
                    /* try { // try from 003d2784 to 004d278b has its CatchHandler @ 003d5490 */
    if (((DAT_009504f0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009504f0), iVar9 != 0)) {
      FUN_003dcdfc();
      if (DAT_009511cd != '\0') {
                    /* try { // try from 003d27bc to 004d27c7 has its CatchHandler @ 003d5480 */
        DAT_009511cd = '\0';
        DAT_00951190 = DAT_00951190 ^ 0xd7bfe12d17df7daf;
        DAT_00951198 = DAT_00951198 ^ 0xd7bfe12d17df7daf;
        DAT_009511c8 = DAT_009511c8 ^ 0xaf;
        DAT_009511a0 = DAT_009511a0 ^ 0xd7bfe12d17df7daf;
        DAT_009511a8 = DAT_009511a8 ^ 0xd7bfe12d17df7daf;
                    /* try { // try from 003d27e4 to 004d27eb has its CatchHandler @ 003d5470 */
        DAT_009511c9 = DAT_009511c9 ^ 0x7d;
        DAT_009511ca = DAT_009511ca ^ 0xdf;
        DAT_009511b0 = DAT_009511b0 ^ 0xd7bfe12d17df7daf;
        DAT_009511b8 = DAT_009511b8 ^ 0xd7bfe12d17df7daf;
        DAT_009511c0 = DAT_009511c0 ^ 0xd7bfe12d17df7daf;
        DAT_009511cb = DAT_009511cb ^ 0x17;
        DAT_009511cc = DAT_009511cc ^ 0x2d;
      }
      DAT_009504e8 = &DAT_00951190;
      FUN_00850a04(&DAT_009504f0);
    }
                    /* catch() { ... } // from try @ 003d2244 with catch @ 003d21f8 */
    FUN_003f7670(DAT_009504e8);
  }
  else {
    local_2e8[0] = '\0';
    local_2e0 = 0;
                    /* catch() { ... } // from try @ 003d1cfc with catch @ 003d2060 */
                    /* catch() { ... } // from try @ 003d1cd0 with catch @ 003d2064 */
    FUN_00363090(local_2d0,local_2e8);
                    /* catch() { ... } // from try @ 003d1cac with catch @ 003d2068 */
                    /* catch() { ... } // from try @ 003d1824 with catch @ 003d206c */
    lVar10 = FUN_0082b500(auStack_2c0);
                    /* catch() { ... } // from try @ 003d1bb4 with catch @ 003d2070 */
    if (lVar10 == 0) {
                    /* catch() { ... } // from try @ 003d1bfc with catch @ 003d2074
                       catch() { ... } // from try @ 003d1fcc with catch @ 003d2074 */
                    /* catch() { ... } // from try @ 003d17d0 with catch @ 003d2078 */
                    /* catch() { ... } // from try @ 003d1b00 with catch @ 003d207c
                       catch() { ... } // from try @ 003d1f78 with catch @ 003d207c */
                    /* catch() { ... } // from try @ 003d17b0 with catch @ 003d2080 */
      FUN_0082972c((undefined *)((long)local_2d0 + (long)local_2d0[0][-3]),
                   *(uint *)((long)auStack_2b0 + (long)local_2d0[0][-3]) | 4);
    }
                    /* catch() { ... } // from try @ 003d1b14 with catch @ 003d2094
                       catch() { ... } // from try @ 003d1f24 with catch @ 003d2094 */
                    /* catch() { ... } // from try @ 003d18f8 with catch @ 003d2098
                       catch() { ... } // from try @ 003d1ed0 with catch @ 003d2098 */
    if (local_2e8[0] == '\x01') {
                    /* catch() { ... } // from try @ 003d1940 with catch @ 003d209c */
      plVar17 = (long *)(local_2e0 + 8);
      plVar19 = (long *)*plVar17;
      plVar18 = plVar17;
      if (plVar19 != (long *)0x0) {
        do {
                    /* catch() { ... } // from try @ 003d1524 with catch @ 003d20b4 */
                    /* catch() { ... } // from try @ 003d1a34 with catch @ 003d20b8
                       catch() { ... } // from try @ 003d1e78 with catch @ 003d20b8 */
                    /* catch() { ... } // from try @ 003d1910 with catch @ 003d20bc
                       catch() { ... } // from try @ 003d1e1c with catch @ 003d20bc */
          uVar11 = FUN_008260e8(plVar19 + 4,"trainings");
                    /* catch() { ... } // from try @ 003d1504 with catch @ 003d20c4 */
          plVar1 = plVar19;
          if ((uVar11 & 0x80000000) != 0) {
            plVar1 = plVar18;
            plVar19 = plVar19 + 1;
          }
          plVar19 = (long *)*plVar19;
                    /* catch() { ... } // from try @ 003d14f0 with catch @ 003d20d4 */
          plVar18 = plVar1;
        } while (plVar19 != (long *)0x0);
                    /* catch() { ... } // from try @ 003d14dc with catch @ 003d20d8 */
                    /* catch() { ... } // from try @ 003d14d0 with catch @ 003d20ec */
        if ((plVar1 != plVar17) && (iVar9 = FUN_008260e8(plVar1 + 4,"trainings"), iVar9 < 1)) {
          plVar17 = plVar1;
        }
      }
                    /* catch() { ... } // from try @ 003d1690 with catch @ 003d20f8 */
      if ((plVar17 == (long *)(local_2e0 + 8)) ||
         (pcVar12 = (char *)FUN_0036404c(local_2e8,"trainings"), *pcVar12 != '\x02'))
      goto LAB_003d21b8;
      local_328 = (char *)FUN_0036404c(local_2e8,"trainings");
      local_300 = (long *)0x0;
      local_2f8 = 0;
      local_2f0 = -0x8000000000000000;
      cVar2 = *local_328;
      if (cVar2 == '\0') {
        local_2f0 = 1;
      }
      else if (cVar2 == '\x02') {
                    /* catch() { ... } // from try @ 003d2240 with catch @ 003d227c */
        local_2f8 = **(long **)(local_328 + 8);
      }
      else if (cVar2 == '\x01') {
                    /* catch() { ... } // from try @ 003d21a8 with catch @ 003d215c */
        local_300 = (long *)**(long **)(local_328 + 8);
      }
      else {
                    /* catch() { ... } // from try @ 003d22e0 with catch @ 003d2294 */
        local_2f0 = 0;
      }
      local_320 = 0;
      local_318 = 0;
      local_310 = 0x8000000000000000;
      local_308 = local_328;
      if (*local_328 == '\x02') {
        local_318 = *(undefined8 *)(*(long *)(local_328 + 8) + 8);
      }
      else if (*local_328 == '\x01') {
        local_320 = *(long *)(local_328 + 8) + 8;
      }
      else {
                    /* try { // try from 003d22dc to 004d22df has its CatchHandler @ 003d2318 */
        local_310 = 1;
      }
                    /* catch() { ... } // from try @ 003d22dc with catch @ 003d2318 */
      while (uVar11 = FUN_003725ac(&local_308,&local_328), (uVar11 & 1) == 0) {
        uVar13 = FUN_003633bc(&local_308);
        uVar14 = FUN_0039d60c(uVar13,&DAT_00174ba9);
                    /* catch() { ... } // from try @ 003d237c with catch @ 003d2330 */
        local_330 = (undefined8 *)0x0;
        local_338 = 3;
        puVar15 = (undefined8 *)FUN_0086ab34(0x18);
        uVar16 = DAT_00950080;
        if (((byte)DAT_00950070 & 1) == 0) {
          uVar4 = CONCAT71(DAT_00950070._1_7_,(byte)DAT_00950070);
          puVar15[1] = DAT_00950078;
          *puVar15 = uVar4;
          puVar15[2] = uVar16;
        }
        else {
          FUN_002f188c(puVar15,DAT_00950080,DAT_00950078);
        }
        local_330 = puVar15;
                    /* try { // try from 003d2378 to 004d237b has its CatchHandler @ 003d23b4 */
                    /* try { // try from 003d237c to 004d23cb has its CatchHandler @ 003d2330 */
        uVar11 = FUN_003c31b4(uVar14,&local_338);
        FUN_00366678(&local_330,local_338 & 0xff);
        if ((uVar11 & 1) != 0) {
          uVar16 = FUN_0039d60c(uVar13,"player_spawn");
          FUN_0036dc54(&local_338,uVar16);
          uVar16 = FUN_0039d60c(uVar13,"targets");
                    /* catch() { ... } // from try @ 003d2414 with catch @ 003d2450 */
          FUN_0036dc54(local_348,uVar16);
                    /* try { // try from 003d2468 to 004d2517 has its CatchHandler @ 003d2468
                       catch() { ... } // from try @ 003d2468 with catch @ 003d2468
                       catch() { ... } // from try @ 003d265c with catch @ 003d2468
                       catch() { ... } // from try @ 003d2740 with catch @ 003d2468
                       catch() { ... } // from try @ 003d2860 with catch @ 003d2468
                       catch() { ... } // from try @ 003d297c with catch @ 003d2468
                       catch() { ... } // from try @ 003d2a84 with catch @ 003d2468
                       catch() { ... } // from try @ 003d2b90 with catch @ 003d2468
                       catch() { ... } // from try @ 003d3058 with catch @ 003d2468
                       catch() { ... } // from try @ 003d352c with catch @ 003d2468
                       catch() { ... } // from try @ 003d364c with catch @ 003d2468
                       catch() { ... } // from try @ 003d3690 with catch @ 003d2468
                       catch() { ... } // from try @ 003d36d4 with catch @ 003d2468
                       catch() { ... } // from try @ 003d37f0 with catch @ 003d2468
                       catch() { ... } // from try @ 003d386c with catch @ 003d2468
                       catch() { ... } // from try @ 003d488c with catch @ 003d2468 */
                    /* try { // try from 003d2900 to 004d2907 has its CatchHandler @ 003d5440 */
          if (((DAT_00950538 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00950538), iVar9 != 0)) {
            FUN_003dd704();
            if (DAT_0095120d != '\0') {
              DAT_0095120d = '\0';
              DAT_009511d0 = DAT_009511d0 ^ 0x2b1515039979f101;
              DAT_009511d8 = DAT_009511d8 ^ 0x2b1515039979f101;
              DAT_009511e0 = DAT_009511e0 ^ 0x2b1515039979f101;
              DAT_009511e8 = DAT_009511e8 ^ 0x2b1515039979f101;
              DAT_00951208 = DAT_00951208 ^ 1;
              DAT_00951209 = DAT_00951209 ^ 0xf1;
                    /* try { // try from 003d2974 to 004d297b has its CatchHandler @ 003d5560 */
              DAT_0095120a = DAT_0095120a ^ 0x79;
                    /* try { // try from 003d297c to 004d29bf has its CatchHandler @ 003d2468 */
              DAT_009511f0 = DAT_009511f0 ^ 0x2b1515039979f101;
              DAT_009511f8 = DAT_009511f8 ^ 0x2b1515039979f101;
              DAT_00951200 = DAT_00951200 ^ 0x2b1515039979f101;
              DAT_0095120b = DAT_0095120b ^ 0x99;
              DAT_0095120c = DAT_0095120c ^ 3;
            }
            DAT_00950530 = &DAT_009511d0;
            FUN_00850a04(&DAT_00950538);
          }
          uVar16 = DAT_00950080;
          if (((byte)DAT_00950070 & 1) == 0) {
            uVar16 = 0x950071;
          }
          FUN_003f7670(DAT_00950530,uVar16);
                    /* try { // try from 003d29c0 to 004d29c7 has its CatchHandler @ 003d5430 */
          if (((DAT_00950550 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00950550), iVar9 != 0)) {
            FUN_003dda00();
            if (DAT_00950e03 != '\0') {
              DAT_00950e03 = '\0';
                    /* try { // try from 003d2a04 to 004d2a0b has its CatchHandler @ 003d5420 */
              DAT_00950e02 = DAT_00950e02 ^ 0x29;
              _DAT_00950dd0 = _DAT_00950dd0 ^ 0x4b4def7517296573;
              uRam0000000000950dd8 = uRam0000000000950dd8 ^ 0x4b4def7517296573;
              _DAT_00950de0 = _DAT_00950de0 ^ 0x4b4def7517296573;
              uRam0000000000950de8 = uRam0000000000950de8 ^ 0x4b4def7517296573;
              DAT_00950e00 = DAT_00950e00 ^ 0x73;
              DAT_00950e01 = DAT_00950e01 ^ 0x65;
              _DAT_00950df0 = _DAT_00950df0 ^ 0x4b4def7517296573;
              uRam0000000000950df8 = uRam0000000000950df8 ^ 0x4b4def7517296573;
            }
            DAT_00950548 = &DAT_00950dd0;
            FUN_00850a04(&DAT_00950550);
          }
          puVar5 = DAT_00950548;
          uVar16 = FUN_0036404c(&local_338,&DAT_001727c7);
          local_2d4 = 0.0;
          FUN_003da338(uVar16,&local_2d4);
          fVar6 = local_2d4;
          uVar16 = FUN_0036404c(&local_338,&DAT_001755c1);
          local_2d4 = 0.0;
          FUN_003da338(uVar16,&local_2d4);
          fVar7 = local_2d4;
          uVar16 = FUN_0036404c(&local_338,&DAT_00176471);
          local_2d4 = 0.0;
          FUN_003da338(uVar16,&local_2d4);
          FUN_003f7670((double)fVar6,(double)fVar7,(double)local_2d4,puVar5);
                    /* try { // try from 003d2518 to 004d2523 has its CatchHandler @ 003d5598 */
          if (((DAT_00950568 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00950568), iVar9 != 0)) {
            FUN_003ddcac();
                    /* try { // try from 003d2a7c to 004d2a83 has its CatchHandler @ 003d5550 */
                    /* try { // try from 003d2a84 to 004d2ac7 has its CatchHandler @ 003d2468 */
            FUN_003dde50(&DAT_00950ab2);
            DAT_00950560 = &DAT_00950ab2;
            FUN_00850a04(&DAT_00950568);
          }
          uVar11 = (ulong)local_348[0];
                    /* try { // try from 003d252c to 004d253b has its CatchHandler @ 003d54d0 */
          if (local_348[0] != 0) {
            if (local_348[0] == 1) {
              uVar11 = local_340[2];
            }
            else {
                    /* try { // try from 003d253c to 004d255f has its CatchHandler @ 003d55a8 */
              if (local_348[0] == 2) {
                uVar11 = local_340[1] - *local_340 >> 4;
              }
              else {
                uVar11 = 1;
              }
            }
          }
                    /* try { // try from 003d2568 to 004d2573 has its CatchHandler @ 003d54c8 */
          FUN_003f7670(DAT_00950560,uVar11);
                    /* try { // try from 003d2574 to 004d258b has its CatchHandler @ 003d54c0 */
          FUN_00366678(&local_340,local_348[0]);
          FUN_00366678(&local_330,local_338 & 0xff);
          goto LAB_003d21d4;
        }
        if (*local_308 == '\x02') {
          local_2f8 = local_2f8 + 0x10;
        }
        else if (*local_308 == '\x01') {
                    /* catch() { ... } // from try @ 003d2378 with catch @ 003d23b4 */
          plVar19 = local_300;
          plVar17 = (long *)local_300[1];
          if ((long *)local_300[1] == (long *)0x0) {
            do {
              local_300 = (long *)plVar19[2];
                    /* catch() { ... } // from try @ 003d2418 with catch @ 003d23cc */
              bVar8 = (long *)*local_300 != plVar19;
              plVar19 = local_300;
            } while (bVar8);
          }
          else {
            do {
              local_300 = plVar17;
              plVar17 = (long *)*local_300;
            } while ((long *)*local_300 != (long *)0x0);
          }
        }
        else {
          local_2f0 = local_2f0 + 1;
        }
      }
                    /* try { // try from 003d2858 to 004d285f has its CatchHandler @ 003d5570 */
      if (((DAT_00950580 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00950580), iVar9 != 0)) {
        FUN_003dde94();
                    /* try { // try from 003d2860 to 004d28a3 has its CatchHandler @ 003d2468 */
        if (DAT_009510c3 != '\0') {
          DAT_00951088 = DAT_00951088 ^ 0x1523b789d1fd2dfd;
          DAT_00951090 = DAT_00951090 ^ 0x1523b789d1fd2dfd;
          DAT_009510c0 = DAT_009510c0 ^ 0xfd;
          DAT_00951098 = DAT_00951098 ^ 0x1523b789d1fd2dfd;
          DAT_009510a0 = DAT_009510a0 ^ 0x1523b789d1fd2dfd;
                    /* try { // try from 003d28a4 to 004d28ab has its CatchHandler @ 003d5460 */
          DAT_009510c3 = '\0';
          DAT_009510a8 = DAT_009510a8 ^ 0x1523b789d1fd2dfd;
          DAT_009510b0 = DAT_009510b0 ^ 0x1523b789d1fd2dfd;
          DAT_009510c1 = DAT_009510c1 ^ 0x2d;
          DAT_009510b8 = DAT_009510b8 ^ 0x1523b789d1fd2dfd;
          DAT_009510c2 = DAT_009510c2 ^ 0xfd;
                    /* try { // try from 003d28d8 to 004d28e3 has its CatchHandler @ 003d5450 */
        }
        DAT_00950578 = &DAT_00951088;
        FUN_00850a04(&DAT_00950580);
      }
                    /* try { // try from 003d2414 to 004d2417 has its CatchHandler @ 003d2450 */
      uVar16 = DAT_00950080;
                    /* try { // try from 003d2418 to 004d2467 has its CatchHandler @ 003d23cc */
      if (((byte)DAT_00950070 & 1) == 0) {
        uVar16 = 0x950071;
      }
      FUN_003f7670(DAT_00950578,uVar16);
    }
    else {
LAB_003d21b8:
      if (((DAT_00950520 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00950520), iVar9 != 0)) {
        FUN_003dd444();
        if (DAT_00950f46 != '\0') {
          DAT_00950f46 = '\0';
          _DAT_00950f10 = _DAT_00950f10 ^ 0xd12f9d0d11e55db1;
          uRam0000000000950f18 = uRam0000000000950f18 ^ 0xd12f9d0d11e55db1;
          _DAT_00950f20 = _DAT_00950f20 ^ 0xd12f9d0d11e55db1;
          uRam0000000000950f28 = uRam0000000000950f28 ^ 0xd12f9d0d11e55db1;
                    /* try { // try from 003d2738 to 004d273f has its CatchHandler @ 003d5580 */
          _DAT_00950f30 = _DAT_00950f30 ^ 0xd12f9d0d11e55db1;
          uRam0000000000950f38 = uRam0000000000950f38 ^ 0xd12f9d0d11e55db1;
                    /* try { // try from 003d2740 to 004d2783 has its CatchHandler @ 003d2468 */
          DAT_00950f44 = DAT_00950f44 ^ 0xd;
          DAT_00950f45 = DAT_00950f45 ^ 0x9d;
          DAT_00950f40 = DAT_00950f40 ^ 0x11e55db1;
        }
        DAT_00950518 = &DAT_00950f10;
        FUN_00850a04(&DAT_00950520);
      }
      FUN_003f7670(DAT_00950518);
    }
LAB_003d21d4:
                    /* catch() { ... } // from try @ 003d21a4 with catch @ 003d21e0 */
    FUN_00366678(&local_2e0,local_2e8[0]);
  }
  local_2d0[0] = &PTR_FUN_00879c00;
  appuStack_218[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_2c0);
  FUN_00829bcc(local_2d0,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_218);
                    /* try { // try from 003d2240 to 004d2243 has its CatchHandler @ 003d227c */
                    /* try { // try from 003d2244 to 004d2293 has its CatchHandler @ 003d21f8 */
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return;
  }
LAB_003d2bf0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d2bf4 | FUN_003d2bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d2bf4(void)

{
  int iVar1;
  
                    /* try { // try from 003d2bfc to 004d2c0b has its CatchHandler @ 003d5298 */
  if (((DAT_00950508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950508), iVar1 != 0)) {
    FUN_003dd0f8();
                    /* try { // try from 003d2c48 to 004d2c5f has its CatchHandler @ 003d51ac */
    if (DAT_009514c7 != '\0') {
      DAT_009514c4 = DAT_009514c4 ^ 0xf5;
      _DAT_00951480 = _DAT_00951480 ^ 0x9f3d93f57b45f5fb;
      uRam0000000000951488 = uRam0000000000951488 ^ 0x9f3d93f57b45f5fb;
      _DAT_00951490 = _DAT_00951490 ^ 0x9f3d93f57b45f5fb;
      _LAB_00951498 = _LAB_00951498 ^ 0x9f3d93f57b45f5fb;
      DAT_009514c5 = DAT_009514c5 ^ 0x93;
      _DAT_009514a0 = _DAT_009514a0 ^ 0x9f3d93f57b45f5fb;
      uRam00000000009514a8 = uRam00000000009514a8 ^ 0x9f3d93f57b45f5fb;
      _DAT_009514b0 = _DAT_009514b0 ^ 0x9f3d93f57b45f5fb;
      uRam00000000009514b8 = uRam00000000009514b8 ^ 0x9f3d93f57b45f5fb;
      DAT_009514c6 = DAT_009514c6 ^ 0x3d;
      LAB_009514c0 = LAB_009514c0 ^ 0x7b45f5fb;
      DAT_009514c7 = '\0';
    }
    DAT_00950500 = &DAT_00951480;
    FUN_00850a04(&DAT_00950508);
    return DAT_00950500;
  }
                    /* try { // try from 003d2c28 to 004d2c2f has its CatchHandler @ 003d5278 */
  return DAT_00950500;
}


/* ELF VA 0x002d2d0c | FUN_003d2d0c */

long FUN_003d2d0c(undefined4 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  
                    /* try { // try from 003d2d18 to 004d2d1f has its CatchHandler @ 003d51a4 */
                    /* try { // try from 003d2d28 to 004d2d33 has its CatchHandler @ 003d519c */
  uVar3 = FUN_0030cd7c();
  if (((uVar3 & 1) == 0) || (uVar3 = FUN_003092f0(4), lVar5 = DAT_0095fff0, (uVar3 & 1) == 0)) {
    lVar5 = 0;
  }
  else {
    lVar4 = FUN_0030d760(0x31);
    lVar5 = (*(code *)(lVar4 + lVar5))(0x9e0);
    if (lVar5 != 0) {
      pcVar6 = (code *)FUN_0030d8f8(0x32,DAT_0095fff0,1);
      (*pcVar6)(lVar5,6,param_1,0);
      uVar1 = DAT_00883390;
      *(undefined8 *)(lVar5 + 0x38) = *param_2;
      *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(param_2 + 1);
      if (((DAT_00950598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950598), iVar2 != 0)) {
        FUN_003de17c();
        DAT_00950590 = FUN_003de20c(&DAT_00950150);
        FUN_00850a04(&DAT_00950598);
      }
      lVar7 = FUN_007a715c(DAT_00950590);
      lVar4 = DAT_0095fff0;
      *(undefined4 *)(lVar7 + lVar5) = uVar1;
      pcVar6 = (code *)FUN_0030d8f8(0x33,lVar4,1);
      (*pcVar6)(lVar5);
    }
  }
  return lVar5;
}


/* ELF VA 0x002d2e58 | FUN_003d2e58 */

void FUN_003d2e58(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (DAT_00950b00 != (undefined8 *)0x0) {
    puVar7 = &DAT_00950b00;
    puVar8 = DAT_00950b00;
    do {
      puVar1 = puVar8;
      if ((long *)puVar8[4] < param_1) {
        puVar1 = puVar7;
        puVar8 = puVar8 + 1;
      }
      puVar8 = (undefined8 *)*puVar8;
      puVar7 = puVar1;
    } while (puVar8 != (undefined8 *)0x0);
    puVar8 = &DAT_00950b00;
    if (((undefined8 **)puVar1 != &DAT_00950b00) && ((long *)puVar1[4] <= param_1)) {
      puVar8 = puVar1;
    }
    if ((undefined8 **)puVar8 != &DAT_00950b00) {
      uStack_48 = puVar8[6];
      local_50 = puVar8[5];
      puVar7 = puVar8;
      puVar1 = (undefined8 *)puVar8[1];
      if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
        do {
          puVar6 = (undefined8 *)puVar7[2];
          bVar3 = (undefined8 *)*puVar6 != puVar7;
          puVar7 = puVar6;
        } while (bVar3);
      }
      else {
        do {
          puVar6 = puVar1;
          puVar1 = (undefined8 *)*puVar6;
        } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
      }
      if (DAT_00950af8 == puVar8) {
        DAT_00950af8 = puVar6;
      }
      DAT_00950b08 = DAT_00950b08 + -1;
      FUN_0036f124(DAT_00950b00,puVar8);
      free(puVar8);
      uVar4 = FUN_003fc17c(param_1,&local_50);
      if ((uVar4 & 1) != 0) {
        lVar9 = *param_1;
        pcVar5 = (code *)FUN_0030d8f8(0x34,DAT_0095fff0,1);
        (*pcVar5)(param_1);
        (**(code **)(lVar9 + 0x10))(param_1);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d2fc8 | FUN_003d2fc8 */

undefined8 FUN_003d2fc8(ulong param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  
                    /* try { // try from 003d2fcc to 004d2fd3 has its CatchHandler @ 003d5198 */
  FUN_003cc328();
  FUN_00828ec4(&DAT_00951fe0);
  puVar3 = DAT_00952040;
  puVar7 = DAT_00952038;
  for (puVar1 = DAT_00952038; (puVar1 != DAT_00952040 && (puVar7 = puVar1, *puVar1 != param_1));
      puVar1 = puVar1 + 1) {
    puVar7 = DAT_00952040;
  }
  FUN_00828ef0(&DAT_00951fe0);
  if ((puVar7 != puVar3) && (DAT_00950b00 != (undefined8 *)0x0)) {
    puVar5 = &DAT_00950b00;
    puVar6 = DAT_00950b00;
    do {
                    /* try { // try from 003d3050 to 004d3057 has its CatchHandler @ 003d5190 */
      puVar2 = puVar6;
                    /* try { // try from 003d3058 to 004d3083 has its CatchHandler @ 003d2468 */
      if ((ulong)puVar6[4] < param_1) {
        puVar2 = puVar5;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined8 *)*puVar6;
      puVar5 = puVar2;
    } while (puVar6 != (undefined8 *)0x0);
    puVar6 = &DAT_00950b00;
    if (((undefined8 **)puVar2 != &DAT_00950b00) && ((ulong)puVar2[4] <= param_1)) {
      puVar6 = puVar2;
    }
    if ((undefined8 **)puVar6 != &DAT_00950b00) {
                    /* try { // try from 003d3084 to 004d309f has its CatchHandler @ 003d516c */
      uVar4 = FUN_003fc17c(param_1,puVar6 + 5);
      return uVar4;
    }
  }
                    /* try { // try from 003d30c0 to 004d30cf has its CatchHandler @ 003d5160 */
  return 0;
}


/* ELF VA 0x002d30c4 | FUN_003d30c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d30c4(undefined1 param_1 [16],float param_2,float param_3,char *param_4)

{
  long lVar1;
  float *__ptr;
  float *pfVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  undefined8 *puVar13;
  float *pfVar14;
  float fVar15;
  float extraout_s0;
  float fVar16;
  byte local_a0 [16];
  void *local_90;
  uint local_88 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((DAT_009505b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009505b0), iVar3 != 0)) {
    FUN_003de26c();
    DAT_009505a8 = (char *)FUN_003de2f8(&DAT_00950a08);
    FUN_00850a04(&DAT_009505b0);
                    /* try { // try from 003d37e8 to 004d37ef has its CatchHandler @ 003d5154 */
  }
  pcVar4 = strstr(param_4,DAT_009505a8);
  if (pcVar4 == (char *)0x0) {
                    /* try { // try from 003d37f0 to 004d383f has its CatchHandler @ 003d2468 */
    if (((DAT_00950670 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00950670), iVar3 != 0)) {
      FUN_003df068();
      DAT_00950668 = (char *)FUN_003df100(&DAT_00950a38);
      FUN_00850a04(&DAT_00950670);
    }
    pcVar4 = strstr(param_4,DAT_00950668);
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 003d344c to 004d345f has its CatchHandler @ 003d511c */
                    /* try { // try from 003d3918 to 004d391f has its CatchHandler @ 003d4f8c */
                    /* try { // try from 003d3920 to 004d3933 has its CatchHandler @ 003d50a8 */
        if (((DAT_00950688 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00950688), iVar3 != 0)) {
          FUN_003df16c();
                    /* try { // try from 003d3938 to 004d393f has its CatchHandler @ 003d4f74 */
          if (DAT_009519a0 != '\0') {
                    /* try { // try from 003d3940 to 004d394f has its CatchHandler @ 003d4f54 */
                    /* try { // try from 003d3950 to 004d396b has its CatchHandler @ 003d4f20 */
            DAT_009519a0 = '\0';
            _DAT_00951930 = _DAT_00951930 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951938 = uRam0000000000951938 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951940 = _DAT_00951940 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951948 = uRam0000000000951948 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951950 = _DAT_00951950 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951958 = uRam0000000000951958 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951960 = _DAT_00951960 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951968 = uRam0000000000951968 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951970 = _DAT_00951970 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951978 = uRam0000000000951978 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951980 = _DAT_00951980 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951988 = uRam0000000000951988 ^ 0xc9b595cdbfdf2d51;
            _DAT_00951990 = _DAT_00951990 ^ 0xc9b595cdbfdf2d51;
            uRam0000000000951998 = uRam0000000000951998 ^ 0xc9b595cdbfdf2d51;
          }
          DAT_00950680 = &DAT_00951930;
          FUN_00850a04(&DAT_00950688);
        }
        FUN_003f7670(DAT_00950680);
      }
      else {
        if (DAT_00950068 == '\0') {
          puVar13 = DAT_00950698;
          if (((DAT_009506a0 & 1) == 0) &&
             (iVar3 = FUN_008508d4(&DAT_009506a0), puVar13 = DAT_00950698, iVar3 != 0)) {
            FUN_003df220();
            if (DAT_009516e7 != '\0') {
              DAT_00951688 = DAT_00951688 ^ 0x3f6919d96d8b6dc7;
              DAT_00951690 = DAT_00951690 ^ 0x3f6919d96d8b6dc7;
              DAT_00951698 = DAT_00951698 ^ 0x3f6919d96d8b6dc7;
              DAT_009516a0 = DAT_009516a0 ^ 0x3f6919d96d8b6dc7;
              DAT_009516b0 = DAT_009516b0 ^ 0x3f6919d96d8b6dc7;
              DAT_009516e0 = DAT_009516e0 ^ 199;
                    /* try { // try from 003d3b88 to 004d3bcb has its CatchHandler @ 003d4eec */
              DAT_009516e7 = '\0';
              DAT_009516a8 = DAT_009516a8 ^ 0x3f6919d96d8b6dc7;
              DAT_009516e1 = DAT_009516e1 ^ 0x6d;
              DAT_009516c0 = DAT_009516c0 ^ 0x3f6919d96d8b6dc7;
              DAT_009516b8 = DAT_009516b8 ^ 0x3f6919d96d8b6dc7;
              DAT_009516e2 = DAT_009516e2 ^ 0x8b;
              DAT_009516c8 = DAT_009516c8 ^ 0x3f6919d96d8b6dc7;
              DAT_009516d0 = DAT_009516d0 ^ 0x3f6919d96d8b6dc7;
              DAT_009516e3 = DAT_009516e3 ^ 0x6d;
                    /* try { // try from 003d3be0 to 004d3bfb has its CatchHandler @ 003d4c5c */
              DAT_009516e4 = DAT_009516e4 ^ 0xd9;
              DAT_009516d8 = DAT_009516d8 ^ 0x3f6919d96d8b6dc7;
                    /* try { // try from 003d3c04 to 004d3c13 has its CatchHandler @ 003d4efc */
              DAT_009516e5 = DAT_009516e5 ^ 0x19;
              DAT_009516e6 = DAT_009516e6 ^ 0x69;
            }
            DAT_00950698 = &DAT_00951688;
            FUN_00850a04(&DAT_009506a0);
            puVar13 = DAT_00950698;
          }
          goto LAB_003d347c;
        }
        lVar6 = FUN_004a9ec4();
        if (lVar6 != 0) {
          FUN_007a5050(lVar6 + 8);
          fVar15 = (float)FUN_007a5050(lVar6 + 8);
          fVar15 = atan2f(param_2,fVar15);
          fVar16 = 3.1415927;
          fVar15 = (fVar15 * 180.0) / 3.1415927;
          uVar7 = FUN_007a5040(lVar6 + 8);
          pfVar12 = DAT_009500a0;
          pfVar2 = DAT_00950098;
          if (DAT_009500a0 < DAT_009500a8) {
            *DAT_009500a0 = extraout_s0;
            DAT_009500a0[1] = fVar16;
            pfVar14 = DAT_009500a0 + 4;
            DAT_009500a0[2] = param_3;
            DAT_009500a0[3] = fVar15;
          }
          else {
                    /* try { // try from 003d352c to 004d3553 has its CatchHandler @ 003d2468 */
            lVar6 = (long)DAT_009500a0 - (long)DAT_00950098 >> 4;
            uVar5 = lVar6 + 1;
            if (uVar5 >> 0x3c != 0) {
              if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_003d3dbc;
              uVar7 = FUN_003e38c8(&DAT_00950098);
LAB_003d3cd4:
              if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_003d3dbc;
            }
            uVar11 = (long)DAT_009500a8 - (long)DAT_00950098 >> 3;
                    /* try { // try from 003d3554 to 004d356f has its CatchHandler @ 003d5168 */
            if (uVar11 <= uVar5) {
              uVar11 = uVar5;
            }
            if (0x7fffffffffffffef < (ulong)((long)DAT_009500a8 - (long)DAT_00950098)) {
              uVar11 = 0xfffffffffffffff;
            }
            if (uVar11 == 0) {
              lVar8 = 0;
            }
            else {
              if (uVar11 >> 0x3c != 0) goto LAB_003d3cd4;
              lVar8 = FUN_0086ab34(uVar11 << 4);
            }
            pfVar10 = (float *)(lVar8 + lVar6 * 0x10);
            DAT_009500a8 = (float *)(lVar8 + uVar11 * 0x10);
            pfVar14 = pfVar10 + 4;
            *pfVar10 = extraout_s0;
            pfVar10[1] = fVar16;
            pfVar10[2] = param_3;
            pfVar10[3] = fVar15;
            __ptr = pfVar12;
            for (; pfVar12 != pfVar2; pfVar12 = pfVar12 + -4) {
              uVar7 = *(undefined8 *)(pfVar12 + -4);
              *(undefined8 *)(pfVar10 + -2) = *(undefined8 *)(pfVar12 + -2);
              *(undefined8 *)(pfVar10 + -4) = uVar7;
              pfVar10 = pfVar10 + -4;
              __ptr = DAT_00950098;
            }
            DAT_00950098 = pfVar10;
            if (__ptr != (float *)0x0) {
              DAT_009500a0 = pfVar14;
                    /* try { // try from 003d3644 to 004d364b has its CatchHandler @ 003d5180 */
              free(__ptr);
            }
          }
                    /* try { // try from 003d364c to 004d3687 has its CatchHandler @ 003d2468 */
          DAT_009500a0 = pfVar14;
          if (((DAT_009506b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009506b8), iVar3 != 0)) {
            FUN_003df638();
            if (DAT_009512e3 != '\0') {
              DAT_009512e3 = '\0';
              DAT_009512e2 = DAT_009512e2 ^ 0x67;
              DAT_009512e0 = DAT_009512e0 ^ 0x91;
              DAT_009512e1 = DAT_009512e1 ^ 0xe5;
              _DAT_009512a0 = _DAT_009512a0 ^ 0x5167e5b18767e591;
              uRam00000000009512a8 = uRam00000000009512a8 ^ 0x5167e5b18767e591;
              _DAT_009512b0 = _DAT_009512b0 ^ 0x5167e5b18767e591;
              uRam00000000009512b8 = uRam00000000009512b8 ^ 0x5167e5b18767e591;
              _DAT_009512c0 = _DAT_009512c0 ^ 0x5167e5b18767e591;
              uRam00000000009512c8 = uRam00000000009512c8 ^ 0x5167e5b18767e591;
              _DAT_009512d0 = _DAT_009512d0 ^ 0x5167e5b18767e591;
              uRam00000000009512d8 = uRam00000000009512d8 ^ 0x5167e5b18767e591;
            }
            DAT_009506b0 = &DAT_009512a0;
            FUN_00850a04(&DAT_009506b8);
          }
          FUN_003f7670((double)extraout_s0,(double)fVar16,(double)param_3,(double)fVar15,
                       DAT_009506b0);
          goto LAB_003d3480;
        }
      }
      goto LAB_003d3484;
    }
                    /* try { // try from 003d3410 to 004d341b has its CatchHandler @ 003d5098 */
                    /* try { // try from 003d38e0 to 004d38ef has its CatchHandler @ 003d50b0 */
    if (((DAT_009506d0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009506d0), iVar3 != 0)) {
      FUN_003df96c();
      DAT_009506c8 = (char *)FUN_003df9e8(&DAT_00950a80);
      FUN_00850a04(&DAT_009506d0);
                    /* try { // try from 003d3914 to 004d3917 has its CatchHandler @ 003d4f90 */
    }
                    /* try { // try from 003d341c to 004d342b has its CatchHandler @ 003d5088 */
    pcVar4 = strstr(param_4,DAT_009506c8);
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 003d3c3c to 004d3c3f has its CatchHandler @ 003d4ea8 */
                    /* try { // try from 003d3c40 to 004d3c47 has its CatchHandler @ 003d4ea4 */
        if (((DAT_009506e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009506e8), iVar3 != 0)) {
          FUN_003dfa68();
                    /* try { // try from 003d3c48 to 004d3c5b has its CatchHandler @ 003d4ee8 */
          if (DAT_00951a20 != '\0') {
                    /* try { // try from 003d3c60 to 004d3c67 has its CatchHandler @ 003d4e90 */
                    /* try { // try from 003d3c68 to 004d3c77 has its CatchHandler @ 003d4e80 */
            DAT_00951a20 = '\0';
            _DAT_009519b0 = _DAT_009519b0 ^ 0x4d7703f7a1372f65;
            uRam00000000009519b8 = uRam00000000009519b8 ^ 0x4d7703f7a1372f65;
                    /* try { // try from 003d3c78 to 004d3c87 has its CatchHandler @ 003d4eb0 */
            _DAT_009519c0 = _DAT_009519c0 ^ 0x4d7703f7a1372f65;
            uRam00000000009519c8 = uRam00000000009519c8 ^ 0x4d7703f7a1372f65;
            _DAT_009519d0 = _DAT_009519d0 ^ 0x4d7703f7a1372f65;
            uRam00000000009519d8 = uRam00000000009519d8 ^ 0x4d7703f7a1372f65;
            _DAT_009519e0 = _DAT_009519e0 ^ 0x4d7703f7a1372f65;
            uRam00000000009519e8 = uRam00000000009519e8 ^ 0x4d7703f7a1372f65;
                    /* try { // try from 003d3c88 to 004d3c97 has its CatchHandler @ 003d4e6c */
            _DAT_009519f0 = _DAT_009519f0 ^ 0x4d7703f7a1372f65;
            uRam00000000009519f8 = uRam00000000009519f8 ^ 0x4d7703f7a1372f65;
            _DAT_00951a00 = _DAT_00951a00 ^ 0x4d7703f7a1372f65;
            uRam0000000000951a08 = uRam0000000000951a08 ^ 0x4d7703f7a1372f65;
                    /* try { // try from 003d3c98 to 004d3ca3 has its CatchHandler @ 003d4e3c */
            _DAT_00951a10 = _DAT_00951a10 ^ 0x4d7703f7a1372f65;
            uRam0000000000951a18 = uRam0000000000951a18 ^ 0x4d7703f7a1372f65;
          }
                    /* try { // try from 003d3ca4 to 004d3cb3 has its CatchHandler @ 003d4e1c */
          DAT_009506e0 = &DAT_009519b0;
          FUN_00850a04(&DAT_009506e8);
                    /* try { // try from 003d3cb4 to 004d3ccf has its CatchHandler @ 003d4dc8 */
        }
                    /* try { // try from 003d3524 to 004d352b has its CatchHandler @ 003d5188 */
        FUN_003f7670(DAT_009506e0);
      }
      else {
                    /* try { // try from 003d3434 to 004d343b has its CatchHandler @ 003d5078 */
        if (DAT_00950068 == '\0') {
          puVar13 = (undefined8 *)FUN_003d3f7c();
          goto LAB_003d347c;
        }
                    /* try { // try from 003d343c to 004d344b has its CatchHandler @ 003d5068 */
        FUN_003cd2c8();
LAB_003d3480:
        FUN_003fb32c();
      }
      goto LAB_003d3484;
    }
    if (((DAT_00950718 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00950718), iVar3 != 0)) {
      FUN_003dfdd0();
      DAT_00950710 = (char *)FUN_003dfe68(&DAT_00950a48);
      FUN_00850a04(&DAT_00950718);
    }
    pcVar4 = strstr(param_4,DAT_00950710);
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) != 0) {
        FUN_003d07c8();
        goto LAB_003d3480;
      }
      FUN_003d4064();
      FUN_003f7670();
      goto LAB_003d3484;
    }
    pcVar4 = (char *)FUN_003d4128();
    pcVar4 = strstr(param_4,pcVar4);
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) != 0) {
        pcVar4 = (char *)FUN_003d4288();
        iVar3 = sscanf(param_4,pcVar4,local_88);
        if (iVar3 != 1) {
          puVar13 = (undefined8 *)FUN_003d4324();
          goto LAB_003d347c;
        }
        FUN_002c318c(local_a0,local_88);
        FUN_003d1110(local_a0);
LAB_003d35cc:
        if ((local_a0[0] & 1) != 0) {
          free(local_90);
        }
        goto LAB_003d3480;
      }
      FUN_003d41c4();
      FUN_003f7670();
      goto LAB_003d3484;
    }
    pcVar4 = (char *)FUN_003d441c();
                    /* try { // try from 003d3688 to 004d368f has its CatchHandler @ 003d5198 */
                    /* try { // try from 003d3690 to 004d36cb has its CatchHandler @ 003d2468 */
    pcVar4 = strstr(param_4,pcVar4);
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) != 0) {
        FUN_003d1fbc();
        goto LAB_003d3480;
      }
      FUN_003d44b8();
      FUN_003f7670();
      goto LAB_003d3484;
    }
    pcVar4 = (char *)FUN_003d457c();
    pcVar4 = strstr(param_4,pcVar4);
                    /* try { // try from 003d36cc to 004d36d3 has its CatchHandler @ 003d5158 */
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
                    /* try { // try from 003d36d4 to 004d37e7 has its CatchHandler @ 003d2468 */
      if ((uVar5 & 1) != 0) {
        pcVar4 = (char *)FUN_003d46dc();
        iVar3 = sscanf(param_4,pcVar4,local_88);
        if (iVar3 == 1) {
          FUN_002c318c(local_a0,local_88);
          FUN_003ccfcc(local_a0);
          goto LAB_003d35cc;
        }
        puVar13 = (undefined8 *)FUN_003d4778();
        goto LAB_003d347c;
      }
      FUN_003d4618();
      FUN_003f7670();
      goto LAB_003d3484;
    }
    pcVar4 = (char *)FUN_003d4870();
    pcVar4 = strstr(param_4,pcVar4);
    uVar7 = 0;
    if (pcVar4 != (char *)0x0) {
      uVar5 = FUN_003d3dc0();
      if ((uVar5 & 1) != 0) {
        FUN_003d49d0();
        FUN_003f7670();
        FUN_003d4a6c();
        FUN_003f7670();
        FUN_003d4bb4();
        FUN_003f7670();
        FUN_003d4ce4();
        FUN_003f7670();
        FUN_003d4d80();
        FUN_003f7670();
        FUN_003d4e68();
        FUN_003f7670();
        FUN_003d4f70();
        FUN_003f7670();
        FUN_003d5074();
        FUN_003f7670();
        FUN_003d517c();
        FUN_003f7670();
        FUN_003d5288();
        FUN_003f7670();
        FUN_003d5398();
        FUN_003f7670();
        puVar13 = (undefined8 *)FUN_003d54b8();
        goto LAB_003d347c;
      }
      FUN_003d490c();
      FUN_003f7670();
      goto LAB_003d3484;
    }
  }
  else {
    uVar5 = FUN_003d3dc0();
    if ((uVar5 & 1) != 0) {
      if (((DAT_009505f8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009505f8), iVar3 != 0)) {
        FUN_003de65c();
                    /* try { // try from 003d3840 to 004d384f has its CatchHandler @ 003d5134 */
        DAT_009505f0 = (char *)FUN_003de6ec(&DAT_00950a28);
        FUN_00850a04(&DAT_009505f8);
      }
      iVar3 = sscanf(param_4,DAT_009505f0,local_88);
      if (iVar3 == 1) {
        if (local_88[0] < 200) {
          if (((DAT_00950610 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00950610), iVar3 != 0)) {
                    /* try { // try from 003d39ac to 004d39bb has its CatchHandler @ 003d4f98 */
            FUN_003de750();
            if (DAT_00951384 != '\0') {
                    /* try { // try from 003d39e0 to 004d39e3 has its CatchHandler @ 003d4f1c */
              DAT_00951384 = '\0';
                    /* try { // try from 003d39e4 to 004d39eb has its CatchHandler @ 003d4f18 */
              _DAT_00951340 = _DAT_00951340 ^ 0xb973a363d3bd1df7;
              uRam0000000000951348 = uRam0000000000951348 ^ 0xb973a363d3bd1df7;
              _DAT_00951350 = _DAT_00951350 ^ 0xb973a363d3bd1df7;
              uRam0000000000951358 = uRam0000000000951358 ^ 0xb973a363d3bd1df7;
                    /* try { // try from 003d39ec to 004d39ff has its CatchHandler @ 003d4f94 */
              DAT_00951380 = DAT_00951380 ^ 0xd3bd1df7;
              _DAT_00951360 = _DAT_00951360 ^ 0xb973a363d3bd1df7;
              uRam0000000000951368 = uRam0000000000951368 ^ 0xb973a363d3bd1df7;
                    /* try { // try from 003d3a00 to 004d3a1b has its CatchHandler @ 003d4f00 */
              _DAT_00951370 = _DAT_00951370 ^ 0xb973a363d3bd1df7;
              uRam0000000000951378 = uRam0000000000951378 ^ 0xb973a363d3bd1df7;
            }
            DAT_00950608 = &DAT_00951340;
            FUN_00850a04(&DAT_00950610);
          }
          FUN_003f7670(DAT_00950608,local_88[0]);
          DAT_00883390 = (float)(int)local_88[0];
          if ((DAT_00950010 & 1) == 0) goto LAB_003d3480;
          puVar13 = &DAT_00950620;
          if (((DAT_00950628 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_003dea8c();
            puVar9 = (undefined8 *)&DAT_00951cb0;
            if (DAT_00951d41 != '\0') {
              _DAT_00951cb0 = _DAT_00951cb0 ^ 0x1f67011b094b23bd;
              uRam0000000000951cb8 = uRam0000000000951cb8 ^ 0x1f67011b094b23bd;
              _DAT_00951cc0 = _DAT_00951cc0 ^ 0x1f67011b094b23bd;
              uRam0000000000951cc8 = uRam0000000000951cc8 ^ 0x1f67011b094b23bd;
              _DAT_00951cd0 = _DAT_00951cd0 ^ 0x1f67011b094b23bd;
              uRam0000000000951cd8 = uRam0000000000951cd8 ^ 0x1f67011b094b23bd;
              _DAT_00951ce0 = _DAT_00951ce0 ^ 0x1f67011b094b23bd;
              uRam0000000000951ce8 = uRam0000000000951ce8 ^ 0x1f67011b094b23bd;
              DAT_00951d41 = '\0';
              _DAT_00951d00 = _DAT_00951d00 ^ 0x1f67011b094b23bd;
              uRam0000000000951d08 = uRam0000000000951d08 ^ 0x1f67011b094b23bd;
              DAT_00951d40 = DAT_00951d40 ^ 0xbd;
              _DAT_00951cf0 = _DAT_00951cf0 ^ 0x1f67011b094b23bd;
              uRam0000000000951cf8 = uRam0000000000951cf8 ^ 0x1f67011b094b23bd;
                    /* try { // try from 003d3220 to 004d3337 has its CatchHandler @ 003d54d8 */
              _DAT_00951d10 = _DAT_00951d10 ^ 0x1f67011b094b23bd;
              uRam0000000000951d18 = uRam0000000000951d18 ^ 0x1f67011b094b23bd;
              _DAT_00951d20 = _DAT_00951d20 ^ 0x1f67011b094b23bd;
              uRam0000000000951d28 = uRam0000000000951d28 ^ 0x1f67011b094b23bd;
              _DAT_00951d30 = _DAT_00951d30 ^ 0x1f67011b094b23bd;
              uRam0000000000951d38 = uRam0000000000951d38 ^ 0x1f67011b094b23bd;
            }
            goto LAB_003d33fc;
          }
        }
        else {
          puVar13 = &DAT_00950638;
          if (((DAT_00950640 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_003deb50();
            FUN_003ded84(&DAT_00950ba4);
            DAT_00950638 = &DAT_00950ba4;
            puVar13 = &DAT_00950638;
            goto LAB_003d3a44;
          }
        }
      }
      else {
        puVar13 = &DAT_00950650;
        if (((DAT_00950658 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
          FUN_003dedec();
          if (DAT_00950d4f != '\0') {
                    /* try { // try from 003d3348 to 004d3363 has its CatchHandler @ 003d5140 */
            DAT_00950d48 = DAT_00950d48 ^ 0xed;
            DAT_00950d49 = DAT_00950d49 ^ 0x21;
                    /* try { // try from 003d3374 to 004d338f has its CatchHandler @ 003d5138 */
            DAT_00950d20 = DAT_00950d20 ^ 0x9fb969537b4921ed;
            DAT_00950d4a = DAT_00950d4a ^ 0x49;
            DAT_00950d28 = DAT_00950d28 ^ 0x9fb969537b4921ed;
            DAT_00950d4b = DAT_00950d4b ^ 0x7b;
            DAT_00950d4f = '\0';
            DAT_00950d4c = DAT_00950d4c ^ 0x53;
                    /* try { // try from 003d33c0 to 004d33cf has its CatchHandler @ 003d5130 */
            DAT_00950d30 = DAT_00950d30 ^ 0x9fb969537b4921ed;
            DAT_00950d38 = DAT_00950d38 ^ 0x9fb969537b4921ed;
            DAT_00950d40 = DAT_00950d40 ^ 0x9fb969537b4921ed;
            DAT_00950d4d = DAT_00950d4d ^ 0x69;
            DAT_00950d4e = DAT_00950d4e ^ 0xb9;
          }
                    /* try { // try from 003d33f8 to 004d33fb has its CatchHandler @ 003d50ac */
          puVar9 = &DAT_00950d20;
          puVar13 = &DAT_00950650;
LAB_003d33fc:
                    /* try { // try from 003d33fc to 004d340f has its CatchHandler @ 003d512c */
          *puVar13 = puVar9;
LAB_003d3a44:
          FUN_00850a04(puVar13 + 1);
        }
      }
                    /* try { // try from 003d3478 to 004d3487 has its CatchHandler @ 003d50b4 */
      puVar13 = (undefined8 *)*puVar13;
LAB_003d347c:
      FUN_003f7670(puVar13);
      goto LAB_003d3480;
    }
                    /* try { // try from 003d3864 to 004d386b has its CatchHandler @ 003d513c */
    if (((DAT_009505e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009505e0), iVar3 != 0)) {
                    /* try { // try from 003d386c to 004d38df has its CatchHandler @ 003d2468 */
      FUN_003de5a8();
      if (DAT_00951920 != '\0') {
        DAT_00951920 = '\0';
        _DAT_009518b0 = _DAT_009518b0 ^ 0xed37b5e5a7b7779f;
        uRam00000000009518b8 = uRam00000000009518b8 ^ 0xed37b5e5a7b7779f;
        _DAT_009518c0 = _DAT_009518c0 ^ 0xed37b5e5a7b7779f;
        uRam00000000009518c8 = uRam00000000009518c8 ^ 0xed37b5e5a7b7779f;
        _DAT_009518d0 = _DAT_009518d0 ^ 0xed37b5e5a7b7779f;
        uRam00000000009518d8 = uRam00000000009518d8 ^ 0xed37b5e5a7b7779f;
        _DAT_009518e0 = _DAT_009518e0 ^ 0xed37b5e5a7b7779f;
        uRam00000000009518e8 = uRam00000000009518e8 ^ 0xed37b5e5a7b7779f;
        _DAT_009518f0 = _DAT_009518f0 ^ 0xed37b5e5a7b7779f;
        uRam00000000009518f8 = uRam00000000009518f8 ^ 0xed37b5e5a7b7779f;
        _DAT_00951900 = _DAT_00951900 ^ 0xed37b5e5a7b7779f;
        uRam0000000000951908 = uRam0000000000951908 ^ 0xed37b5e5a7b7779f;
        _DAT_00951910 = _DAT_00951910 ^ 0xed37b5e5a7b7779f;
        uRam0000000000951918 = uRam0000000000951918 ^ 0xed37b5e5a7b7779f;
      }
      DAT_009505d8 = &DAT_009518b0;
      FUN_00850a04(&DAT_009505e0);
    }
    FUN_003f7670(DAT_009505d8);
LAB_003d3484:
    uVar7 = 1;
  }
                    /* try { // try from 003d3488 to 004d3497 has its CatchHandler @ 003d5058 */
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003d349c to 004d34a3 has its CatchHandler @ 003d5028 */
                    /* try { // try from 003d34a4 to 004d34b3 has its CatchHandler @ 003d5008 */
                    /* try { // try from 003d34b4 to 004d34c7 has its CatchHandler @ 003d4f9c */
    return;
  }
LAB_003d3dbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x002d3dc0 | FUN_003d3dc0 */

uint FUN_003d3dc0(void)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = (void *)0x0;
  uVar5 = FUN_00319aa4(&local_40);
  if ((uVar5 & 1) == 0) {
    FUN_0032cb04(&local_40);
    FUN_007ac5cc();
    if (((DAT_009505c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009505c8), iVar4 != 0)) {
      FUN_003de34c();
                    /* try { // try from 003d3eac to 004d3eaf has its CatchHandler @ 003d4c50 */
      if (DAT_00950ceb != '\0') {
                    /* try { // try from 003d3eb0 to 004d3ec3 has its CatchHandler @ 003d4e7c */
                    /* try { // try from 003d3ec4 to 004d3ecf has its CatchHandler @ 003d4c28 */
                    /* try { // try from 003d3ed0 to 004d3edf has its CatchHandler @ 003d4c18 */
        DAT_00950ce8 = DAT_00950ce8 ^ 0xd;
        DAT_00950cc0 = DAT_00950cc0 ^ 0x13bdc327057fcd0d;
        DAT_00950cc8 = DAT_00950cc8 ^ 0x13bdc327057fcd0d;
                    /* try { // try from 003d3ee8 to 004d3eef has its CatchHandler @ 003d4c08 */
        DAT_00950cd0 = DAT_00950cd0 ^ 0x13bdc327057fcd0d;
        DAT_00950cd8 = DAT_00950cd8 ^ 0x13bdc327057fcd0d;
                    /* try { // try from 003d3ef0 to 004d3eff has its CatchHandler @ 003d4bf8 */
        DAT_00950ce0 = DAT_00950ce0 ^ 0x13bdc327057fcd0d;
        DAT_00950ce9 = DAT_00950ce9 ^ 0xcd;
                    /* try { // try from 003d3f00 to 004d3f13 has its CatchHandler @ 003d4db8 */
        DAT_00950ceb = '\0';
        DAT_00950cea = DAT_00950cea ^ 0x7f;
      }
      DAT_009505c0 = &DAT_00950cc0;
                    /* try { // try from 003d3f2c to 004d3f3b has its CatchHandler @ 003d4da8 */
      FUN_00850a04(&DAT_009505c8);
    }
                    /* try { // try from 003d3e44 to 004d3e53 has its CatchHandler @ 003d4a30 */
    pvVar1 = (void *)((ulong)&local_40 | 1);
    if ((local_40 & 1) != 0) {
      pvVar1 = local_30;
    }
    FUN_007b14c0(DAT_009505c0,pvVar1);
  }
  else {
    uVar5 = FUN_0030cd7c();
    if ((uVar5 & 1) != 0) {
      uVar3 = FUN_003092f0(4);
      goto joined_r0x003d3e5c;
    }
  }
  uVar3 = 0;
joined_r0x003d3e5c:
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 003d3e78 to 004d3e87 has its CatchHandler @ 003d4a38 */
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003d3f78 to 004d3f87 has its CatchHandler @ 003d4bb8 */
  __stack_chk_fail();
}


/* ELF VA 0x002d3f7c | FUN_003d3f7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d3f7c(void)

{
  int iVar1;
  
                    /* try { // try from 003d3f8c to 004d3f93 has its CatchHandler @ 003d4ba8 */
                    /* try { // try from 003d3f94 to 004d3fa3 has its CatchHandler @ 003d4b98 */
                    /* try { // try from 003d3fb4 to 004d3fc3 has its CatchHandler @ 003d4b88 */
  if (((DAT_00950700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950700), iVar1 != 0)) {
    FUN_003dfb1c();
                    /* try { // try from 003d3fc8 to 004d3fcf has its CatchHandler @ 003d4b78 */
                    /* try { // try from 003d3fd0 to 004d3fdf has its CatchHandler @ 003d4b68 */
    if (DAT_00950e44 != '\0') {
                    /* try { // try from 003d3fe0 to 004d3fef has its CatchHandler @ 003d4c60 */
                    /* try { // try from 003d3ff0 to 004d3fff has its CatchHandler @ 003d4b58 */
      DAT_00950e44 = '\0';
      _DAT_00950e10 = _DAT_00950e10 ^ 0x89810bc9fbefd117;
      uRam0000000000950e18 = uRam0000000000950e18 ^ 0x89810bc9fbefd117;
      _DAT_00950e20 = _DAT_00950e20 ^ 0x89810bc9fbefd117;
      uRam0000000000950e28 = uRam0000000000950e28 ^ 0x89810bc9fbefd117;
                    /* try { // try from 003d4004 to 004d400b has its CatchHandler @ 003d4b28 */
                    /* try { // try from 003d400c to 004d401b has its CatchHandler @ 003d4b08 */
      _DAT_00950e30 = _DAT_00950e30 ^ 0x89810bc9fbefd117;
      uRam0000000000950e38 = uRam0000000000950e38 ^ 0x89810bc9fbefd117;
                    /* try { // try from 003d401c to 004d402f has its CatchHandler @ 003d4a3c */
      DAT_00950e40 = DAT_00950e40 ^ 0xfbefd117;
    }
    DAT_009506f8 = &DAT_00950e10;
    FUN_00850a04(&DAT_00950700);
    return DAT_009506f8;
  }
                    /* try { // try from 003d3fa4 to 004d3fb3 has its CatchHandler @ 003d4d88 */
  return DAT_009506f8;
}


/* ELF VA 0x002d4064 | FUN_003d4064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4064(void)

{
  int iVar1;
  
  if (((DAT_00950730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950730), iVar1 != 0)) {
    FUN_003dfed4();
    if (DAT_00951aa0 != '\0') {
      DAT_00951aa0 = '\0';
      _DAT_00951a30 = _DAT_00951a30 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a38 = uRam0000000000951a38 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a40 = _DAT_00951a40 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a48 = uRam0000000000951a48 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a50 = _DAT_00951a50 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a58 = uRam0000000000951a58 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a60 = _DAT_00951a60 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a68 = uRam0000000000951a68 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a70 = _DAT_00951a70 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a78 = uRam0000000000951a78 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a80 = _DAT_00951a80 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a88 = uRam0000000000951a88 ^ 0x6dd17bf3bf3be3fb;
      _DAT_00951a90 = _DAT_00951a90 ^ 0x6dd17bf3bf3be3fb;
      uRam0000000000951a98 = uRam0000000000951a98 ^ 0x6dd17bf3bf3be3fb;
    }
    DAT_00950728 = &DAT_00951a30;
    FUN_00850a04(&DAT_00950730);
    return DAT_00950728;
  }
  return DAT_00950728;
}


/* ELF VA 0x002d4128 | FUN_003d4128 */

undefined8 FUN_003d4128(void)

{
  int iVar1;
  
  if (((DAT_00950748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950748), iVar1 != 0)) {
    FUN_003dff88();
    DAT_00950740 = FUN_003e0060(&DAT_00950a90);
    FUN_00850a04(&DAT_00950748);
    return DAT_00950740;
  }
  return DAT_00950740;
}


/* ELF VA 0x002d41c4 | FUN_003d41c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d41c4(void)

{
  int iVar1;
  
  if (((DAT_00950760 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950760), iVar1 != 0)) {
    FUN_003e0124();
    if (DAT_00951b20 != '\0') {
      DAT_00951b20 = '\0';
      _DAT_00951ab0 = _DAT_00951ab0 ^ 0xc7cfb943c707a75b;
      uRam0000000000951ab8 = uRam0000000000951ab8 ^ 0xc7cfb943c707a75b;
      _DAT_00951ac0 = _DAT_00951ac0 ^ 0xc7cfb943c707a75b;
      uRam0000000000951ac8 = uRam0000000000951ac8 ^ 0xc7cfb943c707a75b;
      _DAT_00951ad0 = _DAT_00951ad0 ^ 0xc7cfb943c707a75b;
      uRam0000000000951ad8 = uRam0000000000951ad8 ^ 0xc7cfb943c707a75b;
      _DAT_00951ae0 = _DAT_00951ae0 ^ 0xc7cfb943c707a75b;
      uRam0000000000951ae8 = uRam0000000000951ae8 ^ 0xc7cfb943c707a75b;
      _DAT_00951af0 = _DAT_00951af0 ^ 0xc7cfb943c707a75b;
      uRam0000000000951af8 = uRam0000000000951af8 ^ 0xc7cfb943c707a75b;
      _DAT_00951b00 = _DAT_00951b00 ^ 0xc7cfb943c707a75b;
      uRam0000000000951b08 = uRam0000000000951b08 ^ 0xc7cfb943c707a75b;
      _DAT_00951b10 = _DAT_00951b10 ^ 0xc7cfb943c707a75b;
      uRam0000000000951b18 = uRam0000000000951b18 ^ 0xc7cfb943c707a75b;
    }
                    /* try { // try from 003d4268 to 004d426b has its CatchHandler @ 003d4a2c */
                    /* try { // try from 003d426c to 004d427f has its CatchHandler @ 003d4a34 */
    DAT_00950758 = &DAT_00951ab0;
    FUN_00850a04(&DAT_00950760);
                    /* try { // try from 003d4280 to 004d4293 has its CatchHandler @ 003d4a14 */
    return DAT_00950758;
  }
  return DAT_00950758;
}


/* ELF VA 0x002d4288 | FUN_003d4288 */

undefined * FUN_003d4288(void)

{
  int iVar1;
  
                    /* try { // try from 003d42cc to 004d42d7 has its CatchHandler @ 003d49ec */
  if (((DAT_00950778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950778), iVar1 != 0)) {
    FUN_003e01d8();
    FUN_003e0380(&DAT_00950ac7);
    DAT_00950770 = &DAT_00950ac7;
    FUN_00850a04(&DAT_00950778);
                    /* try { // try from 003d4300 to 004d430b has its CatchHandler @ 003d49d8 */
    return DAT_00950770;
  }
  return DAT_00950770;
}


/* ELF VA 0x002d4324 | FUN_003d4324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4324(void)

{
  int iVar1;
  
                    /* try { // try from 003d4330 to 004d433f has its CatchHandler @ 003d4a00 */
  if (((DAT_00950790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950790), iVar1 != 0)) {
                    /* try { // try from 003d436c to 004d4373 has its CatchHandler @ 003d5590 */
    FUN_003e03d0();
    if (DAT_00950e85 != '\0') {
                    /* try { // try from 003d4388 to 004d4393 has its CatchHandler @ 003d49bc */
      DAT_00950e85 = '\0';
      _DAT_00950e50 = _DAT_00950e50 ^ 0x81a3fb5ff30b590b;
      uRam0000000000950e58 = uRam0000000000950e58 ^ 0x81a3fb5ff30b590b;
      _DAT_00950e60 = _DAT_00950e60 ^ 0x81a3fb5ff30b590b;
      uRam0000000000950e68 = uRam0000000000950e68 ^ 0x81a3fb5ff30b590b;
      DAT_00950e84 = DAT_00950e84 ^ 0x5f;
                    /* try { // try from 003d43c4 to 004d43cb has its CatchHandler @ 003d5580 */
      _DAT_00950e70 = _DAT_00950e70 ^ 0x81a3fb5ff30b590b;
      uRam0000000000950e78 = uRam0000000000950e78 ^ 0x81a3fb5ff30b590b;
      DAT_00950e80 = DAT_00950e80 ^ 0xf30b590b;
    }
                    /* try { // try from 003d43e0 to 004d43eb has its CatchHandler @ 003d49a0 */
    DAT_00950788 = &DAT_00950e50;
    FUN_00850a04(&DAT_00950790);
    return DAT_00950788;
  }
  return DAT_00950788;
}


/* ELF VA 0x002d441c | FUN_003d441c */

undefined8 FUN_003d441c(void)

{
  int iVar1;
  
                    /* try { // try from 003d4438 to 004d4443 has its CatchHandler @ 003d4984 */
  if (((DAT_009507a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507a8), iVar1 != 0)) {
    FUN_003e0688();
    DAT_009507a0 = FUN_003e0720(&DAT_00950a58);
                    /* try { // try from 003d4474 to 004d447b has its CatchHandler @ 003d5560 */
    FUN_00850a04(&DAT_009507a8);
                    /* try { // try from 003d4490 to 004d449b has its CatchHandler @ 003d4968 */
    return DAT_009507a0;
  }
  return DAT_009507a0;
}


/* ELF VA 0x002d44b8 | FUN_003d44b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d44b8(void)

{
  int iVar1;
  
                    /* try { // try from 003d44cc to 004d44d3 has its CatchHandler @ 003d5550 */
                    /* try { // try from 003d44e8 to 004d44f3 has its CatchHandler @ 003d494c */
  if (((DAT_009507c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507c0), iVar1 != 0)) {
    FUN_003e0790();
    if (DAT_00951ba0 != '\0') {
                    /* try { // try from 003d4524 to 004d452b has its CatchHandler @ 003d5540 */
      DAT_00951ba0 = '\0';
      _DAT_00951b30 = _DAT_00951b30 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b38 = uRam0000000000951b38 ^ 0x83190b19bbebdd8f;
      _DAT_00951b40 = _DAT_00951b40 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b48 = uRam0000000000951b48 ^ 0x83190b19bbebdd8f;
      _DAT_00951b50 = _DAT_00951b50 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b58 = uRam0000000000951b58 ^ 0x83190b19bbebdd8f;
      _DAT_00951b60 = _DAT_00951b60 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b68 = uRam0000000000951b68 ^ 0x83190b19bbebdd8f;
                    /* try { // try from 003d4540 to 004d454b has its CatchHandler @ 003d4938 */
      _DAT_00951b70 = _DAT_00951b70 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b78 = uRam0000000000951b78 ^ 0x83190b19bbebdd8f;
      _DAT_00951b80 = _DAT_00951b80 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b88 = uRam0000000000951b88 ^ 0x83190b19bbebdd8f;
      _DAT_00951b90 = _DAT_00951b90 ^ 0x83190b19bbebdd8f;
      uRam0000000000951b98 = uRam0000000000951b98 ^ 0x83190b19bbebdd8f;
    }
    DAT_009507b8 = &DAT_00951b30;
    FUN_00850a04(&DAT_009507c0);
                    /* try { // try from 003d4578 to 004d4583 has its CatchHandler @ 003d4928 */
    return DAT_009507b8;
  }
  return DAT_009507b8;
}


/* ELF VA 0x002d457c | FUN_003d457c */

undefined8 FUN_003d457c(void)

{
  int iVar1;
  
  if (((DAT_009507d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507d8), iVar1 != 0)) {
    FUN_003e0844();
    DAT_009507d0 = FUN_003e08cc(&DAT_00950a18);
    FUN_00850a04(&DAT_009507d8);
                    /* try { // try from 003d45ec to 004d45f3 has its CatchHandler @ 003d5190 */
    return DAT_009507d0;
  }
                    /* try { // try from 003d45ac to 004d45af has its CatchHandler @ 003d4918 */
  return DAT_009507d0;
}


/* ELF VA 0x002d4618 | FUN_003d4618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4618(void)

{
  int iVar1;
  
  if (((DAT_009507f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507f0), iVar1 != 0)) {
    FUN_003e0930();
    if (DAT_00951c20 != '\0') {
                    /* try { // try from 003d4674 to 004d4677 has its CatchHandler @ 003d48e8 */
      DAT_00951c20 = '\0';
      _DAT_00951bb0 = _DAT_00951bb0 ^ 0xadeb53a18db79771;
      uRam0000000000951bb8 = uRam0000000000951bb8 ^ 0xadeb53a18db79771;
      _DAT_00951bc0 = _DAT_00951bc0 ^ 0xadeb53a18db79771;
      uRam0000000000951bc8 = uRam0000000000951bc8 ^ 0xadeb53a18db79771;
      _DAT_00951bd0 = _DAT_00951bd0 ^ 0xadeb53a18db79771;
      uRam0000000000951bd8 = uRam0000000000951bd8 ^ 0xadeb53a18db79771;
      _DAT_00951be0 = _DAT_00951be0 ^ 0xadeb53a18db79771;
      uRam0000000000951be8 = uRam0000000000951be8 ^ 0xadeb53a18db79771;
      _DAT_00951bf0 = _DAT_00951bf0 ^ 0xadeb53a18db79771;
      uRam0000000000951bf8 = uRam0000000000951bf8 ^ 0xadeb53a18db79771;
      _DAT_00951c00 = _DAT_00951c00 ^ 0xadeb53a18db79771;
      uRam0000000000951c08 = uRam0000000000951c08 ^ 0xadeb53a18db79771;
      _DAT_00951c10 = _DAT_00951c10 ^ 0xadeb53a18db79771;
      uRam0000000000951c18 = uRam0000000000951c18 ^ 0xadeb53a18db79771;
                    /* try { // try from 003d46b4 to 004d46bb has its CatchHandler @ 003d5188 */
    }
    DAT_009507e8 = &DAT_00951bb0;
    FUN_00850a04(&DAT_009507f0);
                    /* try { // try from 003d46cc to 004d46cf has its CatchHandler @ 003d48d8 */
    return DAT_009507e8;
  }
                    /* try { // try from 003d4640 to 004d464b has its CatchHandler @ 003d48f8 */
  return DAT_009507e8;
}


/* ELF VA 0x002d46dc | FUN_003d46dc */

undefined8 FUN_003d46dc(void)

{
  int iVar1;
  
  if (((DAT_00950808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950808), iVar1 != 0)) {
                    /* try { // try from 003d4724 to 004d472f has its CatchHandler @ 003d48c4 */
    FUN_003e09e4();
    DAT_00950800 = FUN_003e0abc(&DAT_00950aa1);
    FUN_00850a04(&DAT_00950808);
    return DAT_00950800;
  }
                    /* try { // try from 003d470c to 004d4713 has its CatchHandler @ 003d5180 */
  return DAT_00950800;
}


/* ELF VA 0x002d4778 | FUN_003d4778 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4778(void)

{
  int iVar1;
  
                    /* try { // try from 003d4788 to 004d478b has its CatchHandler @ 003d48b4 */
  if (((DAT_00950820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950820), iVar1 != 0)) {
    FUN_003e0b80();
                    /* try { // try from 003d47cc to 004d47d3 has its CatchHandler @ 003d5158 */
    if (DAT_00951292 != '\0') {
      DAT_00951292 = '\0';
                    /* try { // try from 003d47e4 to 004d47e7 has its CatchHandler @ 003d48a0 */
      _DAT_00951250 = _DAT_00951250 ^ 0x510173671ddb8933;
      uRam0000000000951258 = uRam0000000000951258 ^ 0x510173671ddb8933;
      _DAT_00951260 = _DAT_00951260 ^ 0x510173671ddb8933;
      uRam0000000000951268 = uRam0000000000951268 ^ 0x510173671ddb8933;
      DAT_00951290 = DAT_00951290 ^ 0x33;
      DAT_00951291 = DAT_00951291 ^ 0x89;
      _DAT_00951270 = _DAT_00951270 ^ 0x510173671ddb8933;
      uRam0000000000951278 = uRam0000000000951278 ^ 0x510173671ddb8933;
      _DAT_00951280 = _DAT_00951280 ^ 0x510173671ddb8933;
      uRam0000000000951288 = uRam0000000000951288 ^ 0x510173671ddb8933;
                    /* try { // try from 003d4828 to 004d482f has its CatchHandler @ 003d5154 */
    }
    DAT_00950818 = &DAT_00951250;
    FUN_00850a04(&DAT_00950820);
                    /* try { // try from 003d4840 to 004d4843 has its CatchHandler @ 003d488c */
    return DAT_00950818;
  }
  return DAT_00950818;
}


/* ELF VA 0x002d4870 | FUN_003d4870 */

undefined8 FUN_003d4870(void)

{
  int iVar1;
  
                    /* try { // try from 003d4884 to 004d488b has its CatchHandler @ 003d513c */
                    /* catch() { ... } // from try @ 003d4840 with catch @ 003d488c
                       try { // try from 003d488c to 004d55b7 has its CatchHandler @ 003d2468 */
                    /* catch() { ... } // from try @ 003d4788 with catch @ 003d48b4 */
  if (((DAT_00950838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950838), iVar1 != 0)) {
    FUN_003e0ea8();
                    /* catch() { ... } // from try @ 003d4724 with catch @ 003d48c4 */
    DAT_00950830 = FUN_003e0f2c(&DAT_009509d8);
                    /* catch() { ... } // from try @ 003d46cc with catch @ 003d48d8 */
    FUN_00850a04(&DAT_00950838);
                    /* catch() { ... } // from try @ 003d4674 with catch @ 003d48e8 */
    return DAT_00950830;
  }
                    /* catch() { ... } // from try @ 003d47e4 with catch @ 003d48a0 */
  return DAT_00950830;
}


/* ELF VA 0x002d490c | FUN_003d490c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d490c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d45ac with catch @ 003d4918 */
  if (((DAT_00950850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950850), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d44e8 with catch @ 003d494c */
    FUN_003e0f74();
    if (DAT_00951ca0 != '\0') {
                    /* catch() { ... } // from try @ 003d4490 with catch @ 003d4968 */
      DAT_00951ca0 = '\0';
      _DAT_00951c30 = _DAT_00951c30 ^ 0xa13d5da305d1219b;
      uRam0000000000951c38 = uRam0000000000951c38 ^ 0xa13d5da305d1219b;
      _DAT_00951c40 = _DAT_00951c40 ^ 0xa13d5da305d1219b;
      uRam0000000000951c48 = uRam0000000000951c48 ^ 0xa13d5da305d1219b;
                    /* catch() { ... } // from try @ 003d4438 with catch @ 003d4984 */
      _DAT_00951c50 = _DAT_00951c50 ^ 0xa13d5da305d1219b;
      uRam0000000000951c58 = uRam0000000000951c58 ^ 0xa13d5da305d1219b;
      _DAT_00951c60 = _DAT_00951c60 ^ 0xa13d5da305d1219b;
      uRam0000000000951c68 = uRam0000000000951c68 ^ 0xa13d5da305d1219b;
      _DAT_00951c70 = _DAT_00951c70 ^ 0xa13d5da305d1219b;
      uRam0000000000951c78 = uRam0000000000951c78 ^ 0xa13d5da305d1219b;
      _DAT_00951c80 = _DAT_00951c80 ^ 0xa13d5da305d1219b;
      uRam0000000000951c88 = uRam0000000000951c88 ^ 0xa13d5da305d1219b;
                    /* catch() { ... } // from try @ 003d43e0 with catch @ 003d49a0 */
      _DAT_00951c90 = _DAT_00951c90 ^ 0xa13d5da305d1219b;
      uRam0000000000951c98 = uRam0000000000951c98 ^ 0xa13d5da305d1219b;
    }
    DAT_00950848 = &DAT_00951c30;
    FUN_00850a04(&DAT_00950850);
                    /* catch() { ... } // from try @ 003d4388 with catch @ 003d49bc */
    return DAT_00950848;
  }
                    /* catch() { ... } // from try @ 003d4578 with catch @ 003d4928 */
                    /* catch() { ... } // from try @ 003d4540 with catch @ 003d4938 */
  return DAT_00950848;
}


/* ELF VA 0x002d49d0 | FUN_003d49d0 */

undefined * FUN_003d49d0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d4300 with catch @ 003d49d8 */
                    /* catch() { ... } // from try @ 003d42cc with catch @ 003d49ec */
                    /* catch() { ... } // from try @ 003d4280 with catch @ 003d4a14 */
  if (((DAT_00950868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950868), iVar1 != 0)) {
    FUN_003e1028();
                    /* catch() { ... } // from try @ 003d4268 with catch @ 003d4a2c */
    FUN_003e1248(&DAT_00950b80);
                    /* catch() { ... } // from try @ 003d3e44 with catch @ 003d4a30 */
    DAT_00950860 = &DAT_00950b80;
                    /* catch() { ... } // from try @ 003d426c with catch @ 003d4a34 */
                    /* catch() { ... } // from try @ 003d3e78 with catch @ 003d4a38 */
    FUN_00850a04(&DAT_00950868);
                    /* catch() { ... } // from try @ 003d401c with catch @ 003d4a3c */
    return DAT_00950860;
  }
                    /* catch() { ... } // from try @ 003d4330 with catch @ 003d4a00 */
  return DAT_00950860;
}


/* ELF VA 0x002d4a6c | FUN_003d4a6c */

undefined8 * FUN_003d4a6c(void)

{
  int iVar1;
  
  if (((DAT_00950880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950880), iVar1 != 0)) {
    FUN_003e129c();
    if (DAT_0095124e != '\0') {
      DAT_0095124e = '\0';
      DAT_00951248 = DAT_00951248 ^ 0x5d;
      DAT_00951210 = DAT_00951210 ^ 0x35e1bda9eb19255d;
      DAT_00951218 = DAT_00951218 ^ 0x35e1bda9eb19255d;
      DAT_00951249 = DAT_00951249 ^ 0x25;
                    /* catch() { ... } // from try @ 003d400c with catch @ 003d4b08 */
      DAT_00951220 = DAT_00951220 ^ 0x35e1bda9eb19255d;
      DAT_00951228 = DAT_00951228 ^ 0x35e1bda9eb19255d;
      DAT_0095124a = DAT_0095124a ^ 0x19;
                    /* catch() { ... } // from try @ 003d4004 with catch @ 003d4b28 */
      DAT_0095124b = DAT_0095124b ^ 0xeb;
      DAT_00951230 = DAT_00951230 ^ 0x35e1bda9eb19255d;
      DAT_00951238 = DAT_00951238 ^ 0x35e1bda9eb19255d;
      DAT_00951240 = DAT_00951240 ^ 0x35e1bda9eb19255d;
      DAT_0095124c = DAT_0095124c ^ 0xa9;
                    /* catch() { ... } // from try @ 003d3ff0 with catch @ 003d4b58 */
      DAT_0095124d = DAT_0095124d ^ 0xbd;
                    /* catch() { ... } // from try @ 003d3fd0 with catch @ 003d4b68 */
    }
                    /* catch() { ... } // from try @ 003d3fc8 with catch @ 003d4b78 */
    DAT_00950878 = &DAT_00951210;
    FUN_00850a04(&DAT_00950880);
                    /* catch() { ... } // from try @ 003d3fb4 with catch @ 003d4b88 */
                    /* catch() { ... } // from try @ 003d3f94 with catch @ 003d4b98 */
    return DAT_00950878;
  }
  return DAT_00950878;
}


/* ELF VA 0x002d4bb4 | FUN_003d4bb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4bb4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3f78 with catch @ 003d4bb8 */
                    /* catch() { ... } // from try @ 003d3f58 with catch @ 003d4bc8 */
                    /* catch() { ... } // from try @ 003d3f3c with catch @ 003d4be8 */
  if (((DAT_00950898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950898), iVar1 != 0)) {
    FUN_003e15a0();
                    /* catch() { ... } // from try @ 003d3ef0 with catch @ 003d4bf8 */
                    /* catch() { ... } // from try @ 003d3ee8 with catch @ 003d4c08 */
    if (DAT_00951e23 != '\0') {
                    /* catch() { ... } // from try @ 003d3ed0 with catch @ 003d4c18 */
      _DAT_00951d50 = _DAT_00951d50 ^ 0x19a9995d8d4be97f;
      uRam0000000000951d58 = uRam0000000000951d58 ^ 0x19a9995d8d4be97f;
                    /* catch() { ... } // from try @ 003d3ec4 with catch @ 003d4c28 */
      _DAT_00951d60 = _DAT_00951d60 ^ 0x19a9995d8d4be97f;
      uRam0000000000951d68 = uRam0000000000951d68 ^ 0x19a9995d8d4be97f;
      _DAT_00951d70 = _DAT_00951d70 ^ 0x19a9995d8d4be97f;
      uRam0000000000951d78 = uRam0000000000951d78 ^ 0x19a9995d8d4be97f;
      _DAT_00951d80 = _DAT_00951d80 ^ 0x19a9995d8d4be97f;
      uRam0000000000951d88 = uRam0000000000951d88 ^ 0x19a9995d8d4be97f;
                    /* catch() { ... } // from try @ 003d3d64 with catch @ 003d4c38 */
      DAT_00951e23 = '\0';
      _DAT_00951d90 = _DAT_00951d90 ^ 0x19a9995d8d4be97f;
      uRam0000000000951d98 = uRam0000000000951d98 ^ 0x19a9995d8d4be97f;
      _DAT_00951da0 = _DAT_00951da0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951da8 = uRam0000000000951da8 ^ 0x19a9995d8d4be97f;
                    /* catch() { ... } // from try @ 003d3eac with catch @ 003d4c50 */
                    /* catch() { ... } // from try @ 003d3d48 with catch @ 003d4c54 */
                    /* catch() { ... } // from try @ 003d3d44 with catch @ 003d4c58 */
                    /* catch() { ... } // from try @ 003d3be0 with catch @ 003d4c5c */
                    /* catch() { ... } // from try @ 003d3fe0 with catch @ 003d4c60 */
      DAT_00951e1f._1_1_ = DAT_00951e1f._1_1_ ^ 0x7f;
      DAT_00951e1f._2_1_ = DAT_00951e1f._2_1_ ^ 0xe9;
      _DAT_00951dc0 = _DAT_00951dc0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951dc8 = uRam0000000000951dc8 ^ 0x19a9995d8d4be97f;
      _DAT_00951db0 = _DAT_00951db0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951db8 = uRam0000000000951db8 ^ 0x19a9995d8d4be97f;
      _DAT_00951dd0 = _DAT_00951dd0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951dd8 = uRam0000000000951dd8 ^ 0x19a9995d8d4be97f;
      _DAT_00951de0 = _DAT_00951de0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951de8 = uRam0000000000951de8 ^ 0x19a9995d8d4be97f;
      _DAT_00951df0 = _DAT_00951df0 ^ 0x19a9995d8d4be97f;
      uRam0000000000951df8 = uRam0000000000951df8 ^ 0x19a9995d8d4be97f;
      _DAT_00951e00 = _DAT_00951e00 ^ 0x19a9995d8d4be97f;
      uRam0000000000951e08 = uRam0000000000951e08 ^ 0x19a9995d8d4be97f;
      _DAT_00951e10 = _DAT_00951e10 ^ 0x19a9995d8d4be97f;
      uRam0000000000951e18 = uRam0000000000951e18 ^ 0x19a9995d8d4be97f;
      DAT_00951e1f._3_1_ = DAT_00951e1f._3_1_ ^ 0x4b;
    }
    DAT_00950890 = &DAT_00951d50;
    FUN_00850a04(&DAT_00950898);
    return DAT_00950890;
  }
                    /* catch() { ... } // from try @ 003d3f4c with catch @ 003d4bd8 */
  return DAT_00950890;
}


/* ELF VA 0x002d4ce4 | FUN_003d4ce4 */

undefined * FUN_003d4ce4(void)

{
  int iVar1;
  
  if (((DAT_009508b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009508b0), iVar1 != 0)) {
    FUN_003e1688();
    FUN_003e186c(&DAT_00950b43);
    DAT_009508a8 = &DAT_00950b43;
    FUN_00850a04(&DAT_009508b0);
    return DAT_009508a8;
  }
  return DAT_009508a8;
}


/* ELF VA 0x002d4d80 | FUN_003d4d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4d80(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3fa4 with catch @ 003d4d88 */
                    /* catch() { ... } // from try @ 003d3f68 with catch @ 003d4d98 */
                    /* catch() { ... } // from try @ 003d3f00 with catch @ 003d4db8 */
  if (((DAT_009508c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009508c8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d3cb4 with catch @ 003d4dc8 */
    FUN_003e18c4();
    if (DAT_00951751 != '\0') {
      _DAT_009516f0 = _DAT_009516f0 ^ 0x51138373bfb73bfb;
      uRam00000000009516f8 = uRam00000000009516f8 ^ 0x51138373bfb73bfb;
      _DAT_00951700 = _DAT_00951700 ^ 0x51138373bfb73bfb;
      uRam0000000000951708 = uRam0000000000951708 ^ 0x51138373bfb73bfb;
      DAT_00951751 = '\0';
      _DAT_00951710 = _DAT_00951710 ^ 0x51138373bfb73bfb;
      uRam0000000000951718 = uRam0000000000951718 ^ 0x51138373bfb73bfb;
      _DAT_00951720 = _DAT_00951720 ^ 0x51138373bfb73bfb;
      uRam0000000000951728 = uRam0000000000951728 ^ 0x51138373bfb73bfb;
      DAT_00951750 = DAT_00951750 ^ 0xfb;
      _DAT_00951730 = _DAT_00951730 ^ 0x51138373bfb73bfb;
      uRam0000000000951738 = uRam0000000000951738 ^ 0x51138373bfb73bfb;
                    /* catch() { ... } // from try @ 003d3ca4 with catch @ 003d4e1c */
      _DAT_00951740 = _DAT_00951740 ^ 0x51138373bfb73bfb;
      uRam0000000000951748 = uRam0000000000951748 ^ 0x51138373bfb73bfb;
    }
    DAT_009508c0 = &DAT_009516f0;
    FUN_00850a04(&DAT_009508c8);
                    /* catch() { ... } // from try @ 003d3c98 with catch @ 003d4e3c */
    return DAT_009508c0;
  }
                    /* catch() { ... } // from try @ 003d3f2c with catch @ 003d4da8 */
  return DAT_009508c0;
}


/* ELF VA 0x002d4e68 | FUN_003d4e68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4e68(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3c88 with catch @ 003d4e6c */
                    /* catch() { ... } // from try @ 003d3eb0 with catch @ 003d4e7c */
                    /* catch() { ... } // from try @ 003d3c68 with catch @ 003d4e80 */
                    /* catch() { ... } // from try @ 003d3d50 with catch @ 003d4ea0 */
                    /* catch() { ... } // from try @ 003d3c40 with catch @ 003d4ea4 */
                    /* catch() { ... } // from try @ 003d3c3c with catch @ 003d4ea8 */
                    /* catch() { ... } // from try @ 003d3d0c with catch @ 003d4eac */
  if (((DAT_009508e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009508e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d3c78 with catch @ 003d4eb0 */
    FUN_003e1cf0();
    if (DAT_00950f86 != '\0') {
                    /* catch() { ... } // from try @ 003d3c48 with catch @ 003d4ee8 */
                    /* catch() { ... } // from try @ 003d3b88 with catch @ 003d4eec */
      DAT_00950f86 = '\0';
      _DAT_00950f50 = _DAT_00950f50 ^ 0xf73b0d8d6defa35b;
      uRam0000000000950f58 = uRam0000000000950f58 ^ 0xf73b0d8d6defa35b;
                    /* catch() { ... } // from try @ 003d3c04 with catch @ 003d4efc */
      _DAT_00950f60 = _DAT_00950f60 ^ 0xf73b0d8d6defa35b;
      uRam0000000000950f68 = uRam0000000000950f68 ^ 0xf73b0d8d6defa35b;
                    /* catch() { ... } // from try @ 003d3a00 with catch @ 003d4f00 */
      _DAT_00950f70 = _DAT_00950f70 ^ 0xf73b0d8d6defa35b;
      uRam0000000000950f78 = uRam0000000000950f78 ^ 0xf73b0d8d6defa35b;
      DAT_00950f84 = DAT_00950f84 ^ 0x8d;
      DAT_00950f85 = DAT_00950f85 ^ 0xd;
                    /* catch() { ... } // from try @ 003d39e4 with catch @ 003d4f18 */
                    /* catch() { ... } // from try @ 003d39e0 with catch @ 003d4f1c */
                    /* catch() { ... } // from try @ 003d3950 with catch @ 003d4f20 */
      DAT_00950f80 = DAT_00950f80 ^ 0x6defa35b;
    }
    DAT_009508d8 = &DAT_00950f50;
    FUN_00850a04(&DAT_009508e0);
                    /* catch() { ... } // from try @ 003d3940 with catch @ 003d4f54 */
    return DAT_009508d8;
  }
                    /* catch() { ... } // from try @ 003d3c60 with catch @ 003d4e90 */
  return DAT_009508d8;
}


/* ELF VA 0x002d4f70 | FUN_003d4f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d4f70(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3938 with catch @ 003d4f74 */
                    /* catch() { ... } // from try @ 003d3918 with catch @ 003d4f8c */
  if (((DAT_009508f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009508f8), iVar1 != 0)) {
    FUN_003e1fb0();
    if (DAT_00951333 != '\0') {
      DAT_00951333 = '\0';
      _DAT_009512f0 = _DAT_009512f0 ^ 0xdf4d69b777ff1b27;
      uRam00000000009512f8 = uRam00000000009512f8 ^ 0xdf4d69b777ff1b27;
      _DAT_00951300 = _DAT_00951300 ^ 0xdf4d69b777ff1b27;
      uRam0000000000951308 = uRam0000000000951308 ^ 0xdf4d69b777ff1b27;
      DAT_00951332 = ~DAT_00951332;
                    /* catch() { ... } // from try @ 003d34a4 with catch @ 003d5008 */
      DAT_00951330 = DAT_00951330 ^ 0x27;
      DAT_00951331 = DAT_00951331 ^ 0x1b;
      _DAT_00951310 = _DAT_00951310 ^ 0xdf4d69b777ff1b27;
      uRam0000000000951318 = uRam0000000000951318 ^ 0xdf4d69b777ff1b27;
      _DAT_00951320 = _DAT_00951320 ^ 0xdf4d69b777ff1b27;
      uRam0000000000951328 = uRam0000000000951328 ^ 0xdf4d69b777ff1b27;
                    /* catch() { ... } // from try @ 003d349c with catch @ 003d5028 */
    }
    DAT_009508f0 = &DAT_009512f0;
    FUN_00850a04(&DAT_009508f8);
                    /* catch() { ... } // from try @ 003d3488 with catch @ 003d5058 */
    return DAT_009508f0;
  }
                    /* catch() { ... } // from try @ 003d3914 with catch @ 003d4f90 */
                    /* catch() { ... } // from try @ 003d39ec with catch @ 003d4f94 */
                    /* catch() { ... } // from try @ 003d39ac with catch @ 003d4f98 */
                    /* catch() { ... } // from try @ 003d34b4 with catch @ 003d4f9c */
  return DAT_009508f0;
}


/* ELF VA 0x002d5074 | FUN_003d5074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d5074(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3434 with catch @ 003d5078 */
                    /* catch() { ... } // from try @ 003d341c with catch @ 003d5088 */
                    /* catch() { ... } // from try @ 003d33f8 with catch @ 003d50ac */
                    /* catch() { ... } // from try @ 003d38e0 with catch @ 003d50b0 */
                    /* catch() { ... } // from try @ 003d3478 with catch @ 003d50b4 */
  if (((DAT_00950910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950910), iVar1 != 0)) {
    FUN_003e22e4();
    if (DAT_00950fc6 != '\0') {
      DAT_00950fc6 = '\0';
      _DAT_00950f90 = _DAT_00950f90 ^ 0xa3f3056d2d85d90d;
      uRam0000000000950f98 = uRam0000000000950f98 ^ 0xa3f3056d2d85d90d;
      _DAT_00950fa0 = _DAT_00950fa0 ^ 0xa3f3056d2d85d90d;
      uRam0000000000950fa8 = uRam0000000000950fa8 ^ 0xa3f3056d2d85d90d;
      _DAT_00950fb0 = _DAT_00950fb0 ^ 0xa3f3056d2d85d90d;
      uRam0000000000950fb8 = uRam0000000000950fb8 ^ 0xa3f3056d2d85d90d;
      DAT_00950fc4 = DAT_00950fc4 ^ 0x6d;
                    /* catch() { ... } // from try @ 003d344c with catch @ 003d511c */
      DAT_00950fc5 = DAT_00950fc5 ^ 5;
                    /* catch() { ... } // from try @ 003d33fc with catch @ 003d512c */
                    /* catch() { ... } // from try @ 003d33c0 with catch @ 003d5130 */
                    /* catch() { ... } // from try @ 003d3840 with catch @ 003d5134 */
      DAT_00950fc0 = DAT_00950fc0 ^ 0x2d85d90d;
    }
                    /* catch() { ... } // from try @ 003d3374 with catch @ 003d5138 */
                    /* catch() { ... } // from try @ 003d3864 with catch @ 003d513c
                       catch() { ... } // from try @ 003d4884 with catch @ 003d513c */
                    /* catch() { ... } // from try @ 003d3348 with catch @ 003d5140 */
    DAT_00950908 = &DAT_00950f90;
    FUN_00850a04(&DAT_00950910);
                    /* catch() { ... } // from try @ 003d37e8 with catch @ 003d5154
                       catch() { ... } // from try @ 003d4828 with catch @ 003d5154 */
                    /* catch() { ... } // from try @ 003d36cc with catch @ 003d5158
                       catch() { ... } // from try @ 003d47cc with catch @ 003d5158 */
                    /* catch() { ... } // from try @ 003d30c0 with catch @ 003d5160 */
    return DAT_00950908;
  }
                    /* catch() { ... } // from try @ 003d3410 with catch @ 003d5098 */
                    /* catch() { ... } // from try @ 003d3920 with catch @ 003d50a8 */
  return DAT_00950908;
}


/* ELF VA 0x002d517c | FUN_003d517c */

undefined8 * FUN_003d517c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d3644 with catch @ 003d5180
                       catch() { ... } // from try @ 003d470c with catch @ 003d5180 */
                    /* catch() { ... } // from try @ 003d3524 with catch @ 003d5188
                       catch() { ... } // from try @ 003d46b4 with catch @ 003d5188 */
                    /* catch() { ... } // from try @ 003d3050 with catch @ 003d5190
                       catch() { ... } // from try @ 003d45ec with catch @ 003d5190 */
                    /* catch() { ... } // from try @ 003d2fcc with catch @ 003d5198
                       catch() { ... } // from try @ 003d3688 with catch @ 003d5198
                       catch() { ... } // from try @ 003d4770 with catch @ 003d5198 */
  if (((DAT_00950928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950928), iVar1 != 0)) {
    FUN_003e25a4();
    if (DAT_00951042 != '\0') {
      DAT_00951008 = DAT_00951008 ^ 0xa5154b2f555969cd;
      DAT_00951010 = DAT_00951010 ^ 0xa5154b2f555969cd;
      DAT_00951040 = DAT_00951040 ^ 0xcd;
      DAT_00951018 = DAT_00951018 ^ 0xa5154b2f555969cd;
      DAT_00951020 = DAT_00951020 ^ 0xa5154b2f555969cd;
      DAT_00951028 = DAT_00951028 ^ 0xa5154b2f555969cd;
      DAT_00951030 = DAT_00951030 ^ 0xa5154b2f555969cd;
      DAT_00951041 = DAT_00951041 ^ 0x69;
      DAT_00951038 = DAT_00951038 ^ 0xa5154b2f555969cd;
      DAT_00951042 = '\0';
    }
    DAT_00950920 = &DAT_00951008;
    FUN_00850a04(&DAT_00950928);
    return DAT_00950920;
  }
                    /* catch() { ... } // from try @ 003d2d28 with catch @ 003d519c */
                    /* catch() { ... } // from try @ 003d2d18 with catch @ 003d51a4 */
                    /* catch() { ... } // from try @ 003d2c48 with catch @ 003d51ac */
  return DAT_00950920;
}


/* ELF VA 0x002d5288 | FUN_003d5288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003d5288(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d2bfc with catch @ 003d5298 */
  if (((DAT_00950940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950940), iVar1 != 0)) {
    FUN_003e2884();
    if (DAT_00951007 != '\0') {
      DAT_00951007 = '\0';
      _DAT_00950fd0 = _DAT_00950fd0 ^ 0x45578fbb43d9d305;
      uRam0000000000950fd8 = uRam0000000000950fd8 ^ 0x45578fbb43d9d305;
      _DAT_00950fe0 = _DAT_00950fe0 ^ 0x45578fbb43d9d305;
      uRam0000000000950fe8 = uRam0000000000950fe8 ^ 0x45578fbb43d9d305;
      DAT_00951004 = DAT_00951004 ^ 0xbb;
      DAT_00951005 = DAT_00951005 ^ 0x8f;
      _DAT_00950ff0 = _DAT_00950ff0 ^ 0x45578fbb43d9d305;
      uRam0000000000950ff8 = uRam0000000000950ff8 ^ 0x45578fbb43d9d305;
      DAT_00951006 = DAT_00951006 ^ 0x57;
      DAT_00951000 = DAT_00951000 ^ 0x43d9d305;
    }
    DAT_00950938 = &DAT_00950fd0;
    FUN_00850a04(&DAT_00950940);
    return DAT_00950938;
  }
  return DAT_00950938;
}


/* ELF VA 0x002d5398 | FUN_003d5398 */

undefined8 * FUN_003d5398(void)

{
  int iVar1;
  
  if (((DAT_00950958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950958), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d2bd4 with catch @ 003d53e0 */
    FUN_003e2b4c();
                    /* catch() { ... } // from try @ 003d2b14 with catch @ 003d53f0 */
    if (DAT_0095114c != '\0') {
                    /* catch() { ... } // from try @ 003d2aec with catch @ 003d5400 */
                    /* catch() { ... } // from try @ 003d2ac8 with catch @ 003d5410 */
      DAT_00951120 = DAT_00951120 ^ 0xe981e147b91f8753;
      DAT_00951128 = DAT_00951128 ^ 0xe981e147b91f8753;
      DAT_0095114c = '\0';
                    /* catch() { ... } // from try @ 003d2a04 with catch @ 003d5420 */
      DAT_00951110 = DAT_00951110 ^ 0xe981e147b91f8753;
      DAT_00951118 = DAT_00951118 ^ 0xe981e147b91f8753;
      DAT_00951148 = DAT_00951148 ^ 0x53;
                    /* catch() { ... } // from try @ 003d29c0 with catch @ 003d5430 */
                    /* catch() { ... } // from try @ 003d2900 with catch @ 003d5440 */
      DAT_00951149 = DAT_00951149 ^ 0x87;
      DAT_00951130 = DAT_00951130 ^ 0xe981e147b91f8753;
      DAT_00951138 = DAT_00951138 ^ 0xe981e147b91f8753;
                    /* catch() { ... } // from try @ 003d28d8 with catch @ 003d5450 */
      DAT_00951140 = DAT_00951140 ^ 0xe981e147b91f8753;
      DAT_0095114a = DAT_0095114a ^ 0x1f;
                    /* catch() { ... } // from try @ 003d28a4 with catch @ 003d5460 */
      DAT_0095114b = DAT_0095114b ^ 0xb9;
                    /* catch() { ... } // from try @ 003d27e4 with catch @ 003d5470 */
    }
                    /* catch() { ... } // from try @ 003d27bc with catch @ 003d5480 */
    DAT_00950950 = &DAT_00951110;
    FUN_00850a04(&DAT_00950958);
                    /* catch() { ... } // from try @ 003d2784 with catch @ 003d5490 */
    return DAT_00950950;
  }
  return DAT_00950950;
}


/* ELF VA 0x002d54b8 | FUN_003d54b8 */

undefined8 * FUN_003d54b8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d2574 with catch @ 003d54c0 */
                    /* catch() { ... } // from try @ 003d2568 with catch @ 003d54c8 */
                    /* catch() { ... } // from try @ 003d252c with catch @ 003d54d0 */
  if (((DAT_00950970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950970), iVar1 != 0)) {
    FUN_003e2e40();
    if (DAT_00951624 != '\0') {
      DAT_009515c8 = DAT_009515c8 ^ 0xb311cb71af79a3b7;
      DAT_009515d0 = DAT_009515d0 ^ 0xb311cb71af79a3b7;
      DAT_009515d8 = DAT_009515d8 ^ 0xb311cb71af79a3b7;
                    /* catch() { ... } // from try @ 003d2b88 with catch @ 003d5540
                       catch() { ... } // from try @ 003d4524 with catch @ 003d5540 */
      DAT_009515e0 = DAT_009515e0 ^ 0xb311cb71af79a3b7;
      DAT_00951624 = '\0';
      DAT_009515f0 = DAT_009515f0 ^ 0xb311cb71af79a3b7;
      DAT_00951620 = DAT_00951620 ^ 0xb7;
                    /* catch() { ... } // from try @ 003d2a7c with catch @ 003d5550
                       catch() { ... } // from try @ 003d44cc with catch @ 003d5550 */
      DAT_009515e8 = DAT_009515e8 ^ 0xb311cb71af79a3b7;
                    /* catch() { ... } // from try @ 003d2974 with catch @ 003d5560
                       catch() { ... } // from try @ 003d4474 with catch @ 003d5560 */
                    /* catch() { ... } // from try @ 003d2858 with catch @ 003d5570
                       catch() { ... } // from try @ 003d441c with catch @ 003d5570 */
      DAT_00951621 = DAT_00951621 ^ 0xa3;
      DAT_009515f8 = DAT_009515f8 ^ 0xb311cb71af79a3b7;
      DAT_00951600 = DAT_00951600 ^ 0xb311cb71af79a3b7;
                    /* catch() { ... } // from try @ 003d2738 with catch @ 003d5580
                       catch() { ... } // from try @ 003d43c4 with catch @ 003d5580 */
                    /* catch() { ... } // from try @ 003d2654 with catch @ 003d5590
                       catch() { ... } // from try @ 003d436c with catch @ 003d5590 */
      DAT_00951622 = DAT_00951622 ^ 0x79;
                    /* catch() { ... } // from try @ 003d2518 with catch @ 003d5598 */
      DAT_00951608 = DAT_00951608 ^ 0xb311cb71af79a3b7;
                    /* catch() { ... } // from try @ 003d253c with catch @ 003d55a8 */
      DAT_00951610 = DAT_00951610 ^ 0xb311cb71af79a3b7;
      DAT_00951618 = DAT_00951618 ^ 0xb311cb71af79a3b7;
      DAT_00951623 = DAT_00951623 ^ 0xaf;
                    /* catch() { ... } // from try @ 003d5604 with catch @ 003d55b8 */
    }
    DAT_00950968 = &DAT_009515c8;
    FUN_00850a04(&DAT_00950970);
    return DAT_00950968;
  }
                    /* catch() { ... } // from try @ 003d3220 with catch @ 003d54d8 */
  return DAT_00950968;
}


/* ELF VA 0x002d5600 | FUN_003d5600 */

void FUN_003d5600(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  float fVar7;
  
                    /* try { // try from 003d5604 to 004d5653 has its CatchHandler @ 003d55b8 */
  uVar4 = FUN_0030cd7c();
  if (((uVar4 & 1) != 0) && (uVar4 = FUN_003092f0(4), (uVar4 & 1) != 0)) {
    FUN_003cc328();
                    /* catch() { ... } // from try @ 003d5600 with catch @ 003d563c */
    FUN_00828ec4(&DAT_00951fe0);
    FUN_00828ec4(&DAT_00951fe0);
    plVar2 = DAT_00952058;
    plVar6 = DAT_00952050;
                    /* catch() { ... } // from try @ 003d56a0 with catch @ 003d5654 */
    for (plVar1 = DAT_00952050; (plVar1 != DAT_00952058 && (plVar6 = plVar1, *plVar1 != param_1));
        plVar1 = plVar1 + 1) {
      plVar6 = DAT_00952058;
    }
    FUN_00828ef0(&DAT_00951fe0);
    if (plVar6 != plVar2) {
                    /* try { // try from 003d569c to 004d569f has its CatchHandler @ 003d56d8 */
      if (((DAT_009509b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009509b8), iVar3 != 0)) {
        FUN_003e44e0();
        DAT_009509b0 = FUN_003e4570(&DAT_00950158);
                    /* try { // try from 003d573c to 004d5747 has its CatchHandler @ 003d5774 */
                    /* try { // try from 003d5748 to 004d578b has its CatchHandler @ 003d56f0 */
        FUN_00850a04(&DAT_009509b8);
      }
                    /* try { // try from 003d56a0 to 004d56ef has its CatchHandler @ 003d5654 */
      lVar5 = FUN_007a715c(DAT_009509b0);
      fVar7 = 10.0;
      if (param_3 - 0x16U < 10) {
        fVar7 = *(float *)(&DAT_00188490 + (ulong)(param_3 - 0x16U) * 4);
      }
      fVar7 = *(float *)(lVar5 + param_1) - fVar7;
      *(float *)(lVar5 + param_1) = fVar7;
                    /* catch() { ... } // from try @ 003d569c with catch @ 003d56d8 */
      if (fVar7 <= 0.0) {
        FUN_003e42d4(&DAT_00951e30,param_1);
      }
    }
                    /* catch() { ... } // from try @ 003d5748 with catch @ 003d56f0 */
    FUN_00828ef0(&DAT_00951fe0);
    return;
  }
  return;
}


/* ELF VA 0x002d5790 | FUN_003d5790 */

void FUN_003d5790(void)

{
  if ((DAT_00950010 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x003d57ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_009500e0)();
    return;
  }
  return;
}


/* ELF VA 0x002d57b4 | FUN_003d57b4 */

/* WARNING: Type propagation algorithm not settling */

void FUN_003d57b4(undefined8 param_1)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = DAT_00950134;
                    /* try { // try from 003d57d4 to 004d57d7 has its CatchHandler @ 003d5810 */
                    /* try { // try from 003d57d8 to 004d5827 has its CatchHandler @ 003d578c */
  if ((DAT_00950010 & 1) != 0) {
    return;
  }
  if ((DAT_0095ffd8 != 0) && (DAT_0095fff0 != 0)) {
                    /* catch() { ... } // from try @ 003d57d4 with catch @ 003d5810 */
    pfVar1 = (float *)(DAT_0095fff0 + 0x21638d4);
    fVar6 = *pfVar1;
    if (DAT_00950112 == '\x01') {
      lVar4 = FUN_00376c98(DAT_0095ffd8);
      cVar2 = *(char *)(lVar4 + 0xdc);
    }
    else {
      DAT_00950112 = '\x01';
      DAT_00950134 = fVar6;
      lVar4 = FUN_00376c98(DAT_0095ffd8);
      cVar2 = *(char *)(lVar4 + 0xdc);
      fVar7 = fVar6;
    }
    if ((cVar2 != '\0') && (0.0 < *(float *)(lVar4 + 0xe0))) {
      fVar7 = DAT_00950134 / *(float *)(lVar4 + 0xe0);
    }
    if (0.0001 < ABS(fVar6 - fVar7)) {
      uVar5 = FUN_007a716c(pfVar1,4);
      if ((uVar5 & 1) == 0) goto LAB_003d5954;
      *pfVar1 = fVar7;
    }
    if ((DAT_00950113 & 1) == 0) {
      if (((DAT_00950988 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00950988), iVar3 != 0)) {
        FUN_003e3240();
                    /* try { // try from 003d598c to 004d598f has its CatchHandler @ 003d5a9c */
        if (DAT_00951685 != '\0') {
          DAT_00951628 = DAT_00951628 ^ 0x4bad89f9137bcf6f;
          DAT_00951630 = DAT_00951630 ^ 0x4bad89f9137bcf6f;
          DAT_00951638 = DAT_00951638 ^ 0x4bad89f9137bcf6f;
                    /* try { // try from 003d59c4 to 004d59cf has its CatchHandler @ 003d5a84 */
          DAT_00951640 = DAT_00951640 ^ 0x4bad89f9137bcf6f;
          DAT_00951650 = DAT_00951650 ^ 0x4bad89f9137bcf6f;
          DAT_00951680 = DAT_00951680 ^ 0x6f;
          DAT_00951648 = DAT_00951648 ^ 0x4bad89f9137bcf6f;
          DAT_00951681 = DAT_00951681 ^ 0xcf;
          DAT_00951682 = DAT_00951682 ^ 0x7b;
                    /* try { // try from 003d59fc to 004d59ff has its CatchHandler @ 003d5a6c */
          DAT_00951658 = DAT_00951658 ^ 0x4bad89f9137bcf6f;
          DAT_00951660 = DAT_00951660 ^ 0x4bad89f9137bcf6f;
                    /* try { // try from 003d5a1c to 004d5a1f has its CatchHandler @ 003d5a54 */
          DAT_00951685 = '\0';
                    /* try { // try from 003d5a20 to 004d5acb has its CatchHandler @ 003d58d4 */
          DAT_00951683 = DAT_00951683 ^ 0x13;
          DAT_00951668 = DAT_00951668 ^ 0x4bad89f9137bcf6f;
          DAT_00951670 = DAT_00951670 ^ 0x4bad89f9137bcf6f;
          DAT_00951678 = DAT_00951678 ^ 0x4bad89f9137bcf6f;
          DAT_00951684 = DAT_00951684 ^ 0xf9;
        }
                    /* catch() { ... } // from try @ 003d5a1c with catch @ 003d5a54 */
        DAT_00950980 = &DAT_00951628;
        FUN_00850a04(&DAT_00950988);
      }
      FUN_007b14c0((double)DAT_00950134,(double)fVar6,(double)fVar7,(double)*(float *)(lVar4 + 0xe0)
                   ,DAT_00950980,*(undefined1 *)(lVar4 + 0xdc));
      DAT_00950113 = 1;
    }
  }
LAB_003d5954:
                    /* try { // try from 003d5958 to 004d595b has its CatchHandler @ 003d5ab4 */
                    /* WARNING: Could not recover jumptable at 0x003d5970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_009500e8)(param_1);
  return;
}


/* ELF VA 0x002d5a78 | FUN_003d5a78 */

void FUN_003d5a78(void)

{
                    /* catch() { ... } // from try @ 003d59c4 with catch @ 003d5a84 */
  if ((DAT_00950010 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x003d5a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_009500f0)();
    return;
  }
  return;
}


/* ELF VA 0x002d5a9c | FUN_003d5a9c */

void FUN_003d5a9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar2;
  
  UNRECOVERED_JUMPTABLE = DAT_009500f8;
  bVar1 = DAT_00950010;
                    /* catch() { ... } // from try @ 003d5958 with catch @ 003d5ab4 */
                    /* catch() { ... } // from try @ 003d5b24 with catch @ 003d5acc */
  uVar2 = FUN_0047c37c();
  if (((uVar2 & 1) != 0) && ((bVar1 & 1) == 0)) {
                    /* try { // try from 003d5b18 to 004d5b23 has its CatchHandler @ 003d5b50 */
                    /* try { // try from 003d5b24 to 004d5b67 has its CatchHandler @ 003d5acc */
                    /* WARNING: Could not recover jumptable at 0x003d5b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  return;
}


/* ELF VA 0x002d5b48 | FUN_003d5b48 */

void FUN_003d5b48(void)

{
                    /* catch() { ... } // from try @ 003d5b18 with catch @ 003d5b50 */
  if ((DAT_00950010 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x003d5b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00950100)();
    return;
  }
                    /* catch() { ... } // from try @ 003d5bb4 with catch @ 003d5b68 */
  return;
}


/* ELF VA 0x002d5b6c | FUN_003d5b6c */

void FUN_003d5b6c(void)

{
  if ((DAT_00950010 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x003d5b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00950108)();
    return;
  }
  return;
}


/* ELF VA 0x002d5b90 | FUN_003d5b90 */

void FUN_003d5b90(void)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 003d5cec with catch @ 003d5d24 */
  if (((DAT_009509a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009509a0), iVar2 != 0)) {
    FUN_003e3648();
                    /* catch() { ... } // from try @ 003d5d88 with catch @ 003d5d3c */
    FUN_003e381c(&DAT_00950b28);
    DAT_00950998 = &DAT_00950b28;
    FUN_00850a04(&DAT_009509a0);
  }
                    /* try { // try from 003d5bb0 to 004d5bb3 has its CatchHandler @ 003d5bec */
                    /* try { // try from 003d5bb4 to 004d5c03 has its CatchHandler @ 003d5b68 */
  FUN_007a5654(DAT_00950998);
  uVar3 = FUN_0030cd7c();
  if (((uVar3 & 1) == 0) || (uVar3 = FUN_003092f0(4), (uVar3 & 1) == 0)) {
    uVar3 = FUN_003092f0(2);
    if ((uVar3 & 1) == 0) {
      return;
    }
                    /* catch() { ... } // from try @ 003d5bb0 with catch @ 003d5bec */
    uVar3 = FUN_0047b7a8();
    if ((uVar3 & 1) == 0) {
      return;
    }
    bVar1 = false;
  }
  else {
    uVar3 = FUN_0047b7a8();
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 003d5c50 to 004d5c5b has its CatchHandler @ 003d5c88 */
                    /* try { // try from 003d5c5c to 004d5c9f has its CatchHandler @ 003d5c04 */
      uVar4 = FUN_0030d8f8(0x2c,DAT_0095fff0,1);
      FUN_00484a10(uVar4,FUN_003d5b48,&DAT_00950100);
      goto LAB_003d5c78;
    }
    bVar1 = true;
  }
                    /* catch() { ... } // from try @ 003d5c5c with catch @ 003d5c04 */
  uVar4 = FUN_0030d8f8(0x2c,DAT_0095fff0,1);
  uVar3 = FUN_00484a10(uVar4,FUN_003d5a9c,&DAT_009500f8);
  if (((uVar3 & 1) != 0) && (DAT_009500f8 != 0)) {
    FUN_0047b840();
  }
  if (!bVar1) {
    return;
  }
LAB_003d5c78:
                    /* catch() { ... } // from try @ 003d5c50 with catch @ 003d5c88 */
  uVar4 = FUN_0030d8f8(0x28,DAT_0095fff0,1);
                    /* catch() { ... } // from try @ 003d5cf8 with catch @ 003d5ca0 */
  FUN_00484a10(uVar4,FUN_003d57b4,&DAT_009500e8);
  uVar4 = FUN_0030d8f8(0x29,DAT_0095fff0,1);
  FUN_00484a10(uVar4,FUN_003d5a78,&DAT_009500f0);
  uVar4 = FUN_0030d8f8(0x2a,DAT_0095fff0,1);
  FUN_00484a10(uVar4,FUN_003d5b6c,&DAT_00950108);
                    /* try { // try from 003d5cec to 004d5cf7 has its CatchHandler @ 003d5d24 */
                    /* try { // try from 003d5cf8 to 004d5d3b has its CatchHandler @ 003d5ca0 */
  uVar4 = FUN_0030d8f8(0x2b,DAT_0095fff0,1);
  FUN_00484a10(uVar4,FUN_003d5790,&DAT_009500e0);
  return;
}


/* ELF VA 0x002d5d6c | FUN_003d5d6c */

void FUN_003d5d6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003d5d84 to 004d5d87 has its CatchHandler @ 003d5dc0 */
                    /* try { // try from 003d5d88 to 004d5dd7 has its CatchHandler @ 003d5d3c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9ccadd00d519c;
  local_40 = 0x29d2ccabd75a4ab8;
  uStack_31 = 0x33;
  uStack_30 = 0xbbc9bcf65256a8;
                    /* catch() { ... } // from try @ 003d5e24 with catch @ 003d5dd8 */
  if (((DAT_00950170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950170), iVar2 != 0)) {
    FUN_003d5e4c(&DAT_00950b10,&local_40);
    __cxa_atexit(FUN_003d5f14,&DAT_00950b10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950170);
  }
                    /* catch() { ... } // from try @ 003d5d84 with catch @ 003d5dc0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d5e4c | FUN_003d5e4c */

void FUN_003d5e4c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
                    /* catch() { ... } // from try @ 003d5e20 with catch @ 003d5e5c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 003d5ecc with catch @ 003d5e74 */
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
                    /* try { // try from 003d5ec0 to 004d5ecb has its CatchHandler @ 003d5ef8 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 003d5ecc to 004d5f0f has its CatchHandler @ 003d5e74 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 003d5ec0 with catch @ 003d5ef8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 003d5f68 with catch @ 003d5f10 */
  return;
}


/* ELF VA 0x002d5f14 | FUN_003d5f14 */

void FUN_003d5f14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002d5f24 | FUN_003d5f24 */

void FUN_003d5f24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* try { // try from 003d5f5c to 004d5f67 has its CatchHandler @ 003d5f94 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
                    /* try { // try from 003d5f68 to 004d5fab has its CatchHandler @ 003d5f10 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xad;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0x47bbadd9833723f9;
    *param_1 = *param_1 ^ 0x47bbadd9833723f9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x833723f9;
  }
  return;
}


/* ELF VA 0x002d5f94 | FUN_003d5f94 */

void FUN_003d5f94(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* catch() { ... } // from try @ 003d5ff8 with catch @ 003d5fac */
  FUN_003d76b0();
  *(undefined8 *)(param_1 + 0x180) = param_3;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  FUN_00828ddc(param_1 + 0x1b0);
  *(undefined2 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0x41c8000042340000;
  *(undefined8 *)(param_1 + 0x268) = 0xc4b5a0004436c000;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
                    /* try { // try from 003d5ff4 to 004d5ff7 has its CatchHandler @ 003d6030 */
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
                    /* try { // try from 003d5ff8 to 004d6047 has its CatchHandler @ 003d5fac */
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  return;
}


/* ELF VA 0x002d6034 | FUN_003d6034 */

void FUN_003d6034(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
                    /* catch() { ... } // from try @ 003d6094 with catch @ 003d6048 */
  plVar1 = (long *)param_1[0x2e];
  plVar3 = param_1 + 0x2a;
  if (plVar1 == plVar3) {
    lVar2 = 4;
LAB_003d606c:
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
    goto LAB_003d606c;
  }
  plVar1 = (long *)param_1[0x28];
  plVar3 = param_1 + 0x24;
  if (plVar1 == plVar3) {
                    /* try { // try from 003d6094 to 004d60e3 has its CatchHandler @ 003d6048 */
    lVar2 = 4;
LAB_003d609c:
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
                    /* try { // try from 003d6090 to 004d6093 has its CatchHandler @ 003d60cc */
    goto LAB_003d609c;
  }
  plVar1 = (long *)param_1[0x22];
  plVar3 = param_1 + 0x1e;
  if (plVar1 == plVar3) {
    lVar2 = 4;
LAB_003d60cc:
                    /* catch() { ... } // from try @ 003d6090 with catch @ 003d60cc */
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
    goto LAB_003d60cc;
  }
  plVar1 = (long *)param_1[0x1c];
  plVar3 = param_1 + 0x18;
                    /* catch() { ... } // from try @ 003d613c with catch @ 003d60e4 */
  if (plVar1 == plVar3) {
    lVar2 = 4;
LAB_003d60fc:
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
    goto LAB_003d60fc;
  }
  plVar1 = (long *)param_1[0x16];
  plVar3 = param_1 + 0x12;
  if (plVar1 == plVar3) {
    lVar2 = 4;
LAB_003d612c:
                    /* try { // try from 003d6130 to 004d613b has its CatchHandler @ 003d6168 */
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
    goto LAB_003d612c;
  }
  plVar1 = (long *)param_1[0x10];
                    /* try { // try from 003d613c to 004d617f has its CatchHandler @ 003d60e4 */
  plVar3 = param_1 + 0xc;
  if (plVar1 == plVar3) {
    lVar2 = 4;
LAB_003d615c:
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (plVar1 != (long *)0x0) {
    lVar2 = 5;
    plVar3 = plVar1;
    goto LAB_003d615c;
  }
                    /* catch() { ... } // from try @ 003d6130 with catch @ 003d6168 */
  plVar1 = (long *)param_1[10];
  plVar3 = param_1 + 6;
  if (plVar1 == plVar3) {
    lVar2 = 4;
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003d6198;
    lVar2 = 5;
    plVar3 = plVar1;
                    /* catch() { ... } // from try @ 003d61d8 with catch @ 003d6180 */
  }
  (**(code **)(*plVar3 + lVar2 * 8))();
LAB_003d6198:
  plVar3 = (long *)param_1[4];
  if (plVar3 == param_1) {
    lVar2 = 4;
  }
  else {
    if (plVar3 == (long *)0x0) {
                    /* try { // try from 003d61d8 to 004d621b has its CatchHandler @ 003d6180 */
      return;
    }
    lVar2 = 5;
    param_1 = plVar3;
  }
                    /* try { // try from 003d61cc to 004d61d7 has its CatchHandler @ 003d6204 */
                    /* WARNING: Could not recover jumptable at 0x003d61d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar2 * 8))(param_1);
  return;
}


/* ELF VA 0x002d61e4 | FUN_003d61e4 */

void FUN_003d61e4(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x250);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 600) = pvVar1;
                    /* catch() { ... } // from try @ 003d61cc with catch @ 003d6204 */
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x238);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x240) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x220);
                    /* catch() { ... } // from try @ 003d6268 with catch @ 003d621c */
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x228) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x208);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x210) = pvVar1;
    free(pvVar1);
  }
  FUN_003d7920(param_1 + 0x1d8);
  FUN_00828ea4(param_1 + 0x1b0);
  FUN_00828d70(param_1 + 0x188);
  FUN_003d6034(param_1);
  return;
}


/* ELF VA 0x002d6264 | FUN_003d6264 */

void FUN_003d6264(void)

{
                    /* try { // try from 003d6268 to 004d62b7 has its CatchHandler @ 003d621c */
  return;
}


/* ELF VA 0x002d626c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6274 | FUN_003d6274 */

void FUN_003d6274(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_008768d8;
  return;
}


/* ELF VA 0x002d62a0 | FUN_003d62a0 */

void FUN_003d62a0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_008768d8;
  return;
}


/* ELF VA 0x002d62b4 | FUN_003d62b4 */

void FUN_003d62b4(void)

{
                    /* catch() { ... } // from try @ 003d6310 with catch @ 003d62b8 */
  return;
}


/* ELF VA 0x002d62bc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d62c4 | FUN_003d62c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_003d62c4(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  uVar4 = FUN_0030cd7c();
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  uVar4 = FUN_003092f0(4);
                    /* try { // try from 003d6304 to 004d630f has its CatchHandler @ 003d633c */
  if ((((uVar4 & 1) != 0) && (uVar4 = FUN_003fbd88(), (uVar4 & 1) != 0)) &&
     (iVar3 = FUN_0032ef08(), iVar3 == 0xe)) {
    DAT_00950180 = FUN_004a9ec4();
                    /* try { // try from 003d6310 to 004d6353 has its CatchHandler @ 003d62b8 */
    auVar10 = FUN_003fc070();
    DAT_00950a68 = auVar10._0_8_;
    DAT_00950a70 = auVar10._8_4_;
    DAT_00950a74 = auVar10[0xc];
    uVar4 = FUN_003d64c8();
    if ((uVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 003d6304 with catch @ 003d633c */
      uRam0000000000950020 = *(undefined8 *)(DAT_00950180 + 0x10);
      _DAT_00950018 = *(undefined8 *)(DAT_00950180 + 8);
      uRam0000000000950060 = *(undefined8 *)(DAT_00950180 + 0x50);
      _DAT_00950058 = *(undefined8 *)(DAT_00950180 + 0x48);
      uRam0000000000950050 = *(undefined8 *)(DAT_00950180 + 0x40);
      uVar8 = *(undefined8 *)(DAT_00950180 + 0x38);
      uRam0000000000950040 = *(undefined8 *)(DAT_00950180 + 0x30);
      uVar9 = *(undefined8 *)(DAT_00950180 + 0x28);
      uRam0000000000950030 = *(undefined8 *)(DAT_00950180 + 0x20);
      _DAT_00950028 = *(undefined8 *)(DAT_00950180 + 0x18);
      _DAT_00950038 = uVar9;
      _DAT_00950048 = uVar8;
      fVar7 = (float)FUN_007a5040();
      lVar1 = DAT_0095fff0;
      if (ABS(fVar7) == INFINITY) {
        return 0;
      }
      if (NAN(ABS(fVar7))) {
        return 0;
      }
      if (ABS((float)uVar8) == INFINITY) {
        return 0;
      }
      if (NAN(ABS((float)uVar8))) {
        return 0;
      }
      if (ABS((float)uVar9) == INFINITY) {
        return 0;
      }
      if (NAN(ABS((float)uVar9))) {
        return 0;
      }
      DAT_00950110 = 1;
      lVar5 = FUN_0030d760(0x2e);
      lVar2 = DAT_0095fff0;
      lVar6 = FUN_0030d760(0x2f);
      uVar4 = FUN_007a716c(lVar5 + lVar1,4);
      if (((uVar4 & 1) != 0) && (uVar4 = FUN_007a716c(lVar6 + lVar2,4), (uVar4 & 1) != 0)) {
        DAT_0095012c = *(undefined4 *)(lVar5 + lVar1);
        DAT_00950130 = *(undefined4 *)(lVar6 + lVar2);
        FUN_003d65cc(lVar5 + lVar1,2);
        FUN_003d65cc(lVar6 + lVar2,2);
        DAT_00950111 = 1;
        FUN_003cced4(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                     *(undefined4 *)(param_2 + 0x20));
        return 1;
      }
    }
  }
  return 0;
}


/* ELF VA 0x002d6498 | FUN_003d6498 */

long FUN_003d6498(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d64b8 | FUN_003d64b8 */

undefined * FUN_003d64b8(void)

{
  return &DAT_00876948;
}


/* ELF VA 0x002d64c8 | FUN_003d64c8 */

bool FUN_003d64c8(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
                    /* catch() { ... } // from try @ 003d6530 with catch @ 003d64e4 */
  if ((((DAT_00950180 != 0) && (lVar3 = FUN_004a9ec4(), lVar3 == DAT_00950180)) &&
      (uVar4 = FUN_003fc17c(lVar3,&DAT_00950a68), (uVar4 & 1) != 0)) &&
     (iVar2 = FUN_0032ef08(), lVar3 = DAT_00950180, iVar2 == 0xe)) {
                    /* catch() { ... } // from try @ 003d65d8 with catch @ 003d6580 */
    if (((DAT_00950190 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950190), iVar2 != 0)) {
      FUN_003d6650();
      DAT_00950188 = FUN_003d66e0(&DAT_00950138);
      FUN_00850a04(&DAT_00950190);
    }
                    /* try { // try from 003d652c to 004d652f has its CatchHandler @ 003d6568 */
    lVar5 = FUN_007a715c(DAT_00950188);
                    /* try { // try from 003d6530 to 004d657f has its CatchHandler @ 003d64e4 */
    uVar1 = *(uint *)(lVar5 + lVar3);
    return (uVar1 & 0x7fffffff) - 0x800000 >> 0x18 < 0x7f && -1 < (int)uVar1 || uVar1 - 1 < 0x7fffff
    ;
  }
                    /* catch() { ... } // from try @ 003d652c with catch @ 003d6568 */
  return false;
}


/* ELF VA 0x002d65cc | FUN_003d65cc */

void FUN_003d65cc(undefined4 *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
                    /* try { // try from 003d65d8 to 004d661b has its CatchHandler @ 003d6580 */
  iVar1 = (int)(param_2 >> (1 < param_2)) << 2;
  uVar2 = FUN_007a716c(param_1,(long)iVar1);
  if ((uVar2 & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 003d65cc with catch @ 003d6604 */
  puVar3 = param_1;
  if (iVar1 != 0) {
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 0xd503201f;
                    /* catch() { ... } // from try @ 003d6674 with catch @ 003d661c */
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)((long)iVar1 + (long)param_1));
  }
  FUN_0086c92c(param_1);
  return;
}


/* ELF VA 0x002d6650 | FUN_003d6650 */

void FUN_003d6650(void)

{
  int iVar1;
  
                    /* try { // try from 003d6668 to 004d6673 has its CatchHandler @ 003d66a0 */
  if (((DAT_00950198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950198), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d6668 with catch @ 003d66a0 */
                    /* catch() { ... } // from try @ 003d6704 with catch @ 003d66b8 */
    DAT_0095013e = 1;
    DAT_00950138 = 0x1de74981;
    DAT_0095013c = 0xe3cf;
    __cxa_atexit(FUN_003d6728,&DAT_00950138,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950198);
    return;
  }
                    /* try { // try from 003d6674 to 004d66b7 has its CatchHandler @ 003d661c */
  return;
}


/* ELF VA 0x002d66e0 | FUN_003d66e0 */

void FUN_003d66e0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 003d6700 to 004d6703 has its CatchHandler @ 003d673c */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 003d6704 to 004d6753 has its CatchHandler @ 003d66b8 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe3;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
    *param_1 = *param_1 ^ 0x5fd331b1;
  }
  return;
}


/* ELF VA 0x002d6728 | FUN_003d6728 */

void FUN_003d6728(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d6738 | FUN_003d6738 */

void FUN_003d6738(void)

{
                    /* catch() { ... } // from try @ 003d6700 with catch @ 003d673c */
  return;
}


/* ELF VA 0x002d6740 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6748 | FUN_003d6748 */

void FUN_003d6748(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00876968;
  return;
}


/* ELF VA 0x002d6774 | FUN_003d6774 */

void FUN_003d6774(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876968;
  return;
}


/* ELF VA 0x002d6788 | FUN_003d6788 */

void FUN_003d6788(void)

{
  return;
}


/* ELF VA 0x002d6790 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6798 | FUN_003d6798 */

undefined8 FUN_003d6798(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0030cd7c();
  if (((uVar1 & 1) != 0) && (uVar1 = FUN_003092f0(4), (uVar1 & 1) != 0)) {
    uVar2 = FUN_003d64c8();
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x002d67d4 | FUN_003d67d4 */

long FUN_003d67d4(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_1") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d67f4 | FUN_003d67f4 */

undefined ** FUN_003d67f4(void)

{
  return &PTR_PTR_008769d8;
}


/* ELF VA 0x002d6804 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d680c | FUN_003d680c */

void FUN_003d680c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_008769f8;
  return;
}


/* ELF VA 0x002d6838 | FUN_003d6838 */

void FUN_003d6838(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_008769f8;
  return;
}


/* ELF VA 0x002d684c | FUN_003d684c */

void FUN_003d684c(void)

{
  return;
}


/* ELF VA 0x002d6854 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d685c | FUN_003d685c */

void FUN_003d685c(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 char *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  lVar3 = DAT_0095fff0;
  cVar2 = *param_5;
  if (DAT_00950111 == '\x01') {
    lVar4 = FUN_0030d760(0x2e);
    puVar1 = (undefined4 *)(lVar4 + lVar3);
                    /* try { // try from 003d68a4 to 004d68a7 has its CatchHandler @ 003d68e0 */
                    /* try { // try from 003d68a8 to 004d68f7 has its CatchHandler @ 003d685c */
    uVar5 = FUN_007a716c(puVar1,4);
    if ((uVar5 & 1) != 0) {
      *puVar1 = DAT_0095012c;
      FUN_0086c92c(puVar1,puVar1 + 1);
    }
    lVar3 = DAT_0095fff0;
    lVar4 = FUN_0030d760(0x2f);
    puVar1 = (undefined4 *)(lVar4 + lVar3);
                    /* catch() { ... } // from try @ 003d68a4 with catch @ 003d68e0 */
    uVar5 = FUN_007a716c(puVar1,4);
    if ((uVar5 & 1) != 0) {
                    /* catch() { ... } // from try @ 003d6944 with catch @ 003d68f8 */
      *puVar1 = DAT_00950130;
      FUN_0086c92c(puVar1,puVar1 + 1);
    }
    DAT_00950111 = '\0';
  }
  if (((cVar2 != '\0') && (DAT_00950110 == '\x01')) && (uVar5 = FUN_003d64c8(), (uVar5 & 1) != 0)) {
    uVar7 = FUN_007a5040(&DAT_00950018);
                    /* try { // try from 003d6940 to 004d6943 has its CatchHandler @ 003d697c */
                    /* try { // try from 003d6944 to 004d6993 has its CatchHandler @ 003d68f8 */
    pcVar6 = (code *)FUN_0030d8f8(0x36,DAT_0095fff0,1);
    (*pcVar6)(uVar7,param_2,param_3,DAT_00950180);
  }
                    /* catch() { ... } // from try @ 003d6940 with catch @ 003d697c */
  DAT_00950110 = 0;
  DAT_00950180 = 0;
  DAT_00950a68 = 0;
  DAT_00950a70 = 0;
  DAT_00950a74 = 0;
                    /* catch() { ... } // from try @ 003d69ec with catch @ 003d6994 */
  return;
}


/* ELF VA 0x002d69ac | FUN_003d69ac */

long FUN_003d69ac(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_2") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d69cc | FUN_003d69cc */

undefined ** FUN_003d69cc(void)

{
  return &PTR_PTR_00876a68;
}


/* ELF VA 0x002d69dc | FUN_003d69dc */

void FUN_003d69dc(void)

{
                    /* try { // try from 003d69e0 to 004d69eb has its CatchHandler @ 003d6a18 */
  return;
}


/* ELF VA 0x002d69e4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d69ec | FUN_003d69ec */

void FUN_003d69ec(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &DAT_00876a88;
  return;
}


/* ELF VA 0x002d6a18 | FUN_003d6a18 */

void FUN_003d6a18(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &DAT_00876a88;
  return;
}


/* ELF VA 0x002d6a2c | FUN_003d6a2c */

void FUN_003d6a2c(void)

{
                    /* catch() { ... } // from try @ 003d6a88 with catch @ 003d6a30 */
  return;
}


/* ELF VA 0x002d6a34 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6a3c | FUN_003d6a3c */

void FUN_003d6a3c(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_2;
  lVar3 = FUN_003fbff8(uVar1);
  if (lVar3 != 0) {
    local_40 = 0;
    local_30 = 0;
                    /* try { // try from 003d6a7c to 004d6a87 has its CatchHandler @ 003d6ab4 */
    local_38 = (ulong)uVar1;
    FUN_003fb334(&local_40,8);
  }
                    /* try { // try from 003d6a88 to 004d6acb has its CatchHandler @ 003d6a30 */
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d6aac | FUN_003d6aac */

long FUN_003d6aac(long param_1,long param_2)

{
                    /* catch() { ... } // from try @ 003d6a7c with catch @ 003d6ab4 */
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_3") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d6acc | FUN_003d6acc */

undefined ** FUN_003d6acc(void)

{
  return &PTR_PTR_00876af8;
}


/* ELF VA 0x002d6adc | FUN_003d6adc */

void FUN_003d6adc(void)

{
  return;
}


/* ELF VA 0x002d6ae4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6aec | FUN_003d6aec */

void FUN_003d6aec(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00876b18;
  return;
}


/* ELF VA 0x002d6b18 | FUN_003d6b18 */

void FUN_003d6b18(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876b18;
  return;
}


/* ELF VA 0x002d6b2c | FUN_003d6b2c */

void FUN_003d6b2c(void)

{
  return;
}


/* ELF VA 0x002d6b34 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6b3c | FUN_003d6b3c */

void FUN_003d6b3c(undefined8 param_1,undefined4 *param_2)

{
  FUN_003fb4ac(*param_2);
  return;
}


/* ELF VA 0x002d6b48 | FUN_003d6b48 */

long FUN_003d6b48(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_4") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d6b68 | FUN_003d6b68 */

undefined ** FUN_003d6b68(void)

{
  return &PTR_PTR_00876b88;
}


/* ELF VA 0x002d6b78 | FUN_003d6b78 */

void FUN_003d6b78(void)

{
  return;
}


/* ELF VA 0x002d6b80 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6b88 | FUN_003d6b88 */

void FUN_003d6b88(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00876ba8;
  return;
}


/* ELF VA 0x002d6bb4 | FUN_003d6bb4 */

void FUN_003d6bb4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876ba8;
                    /* try { // try from 003d6bc4 to 004d6bcf has its CatchHandler @ 003d6bfc */
  return;
}


/* ELF VA 0x002d6bc8 | FUN_003d6bc8 */

void FUN_003d6bc8(void)

{
  return;
}


/* ELF VA 0x002d6bd0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6bd8 | FUN_003d6bd8 */

ulong FUN_003d6bd8(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  code *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 003d6bc4 with catch @ 003d6bfc */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_78 = *param_2;
                    /* catch() { ... } // from try @ 003d6c6c with catch @ 003d6c14 */
  local_70 = *(undefined4 *)(param_2 + 1);
  uVar12 = *param_3;
  uVar6 = FUN_003d2d0c(*(undefined4 *)(param_2 + 2),&local_78);
  if (uVar6 != 0) {
    auVar13 = FUN_003fc070(uVar6);
    puVar10 = &DAT_00950b00;
    puVar4 = DAT_00950b00;
    puVar11 = puVar10;
    if (DAT_00950b00 != (undefined8 *)0x0) {
      do {
        while (puVar7 = puVar4, puVar10 = puVar7, uVar6 < (ulong)puVar7[4]) {
                    /* try { // try from 003d6c6c to 004d6caf has its CatchHandler @ 003d6c14 */
          puVar4 = (undefined8 *)*puVar7;
          puVar11 = puVar7;
          if ((undefined8 *)*puVar7 == (undefined8 *)0x0) goto LAB_003d6c90;
        }
        if (uVar6 <= (ulong)puVar7[4]) goto LAB_003d6ce4;
        puVar4 = (undefined8 *)puVar7[1];
      } while ((undefined8 *)puVar7[1] != (undefined8 *)0x0);
      puVar11 = puVar7 + 1;
    }
LAB_003d6c90:
                    /* catch() { ... } // from try @ 003d6c5c with catch @ 003d6c98 */
    puVar7 = (undefined8 *)FUN_0086ab34(0x38);
    puVar7[5] = 0;
    puVar7[6] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* catch() { ... } // from try @ 003d6d08 with catch @ 003d6cb0 */
    puVar7[2] = puVar10;
    *puVar11 = puVar7;
    plVar2 = DAT_00950af8;
    puVar7[4] = uVar6;
    puVar10 = puVar7;
    if ((long *)*plVar2 != (long *)0x0) {
      puVar10 = (undefined8 *)*puVar11;
      DAT_00950af8 = (long *)*plVar2;
    }
    FUN_003232f4(DAT_00950b00,puVar10);
    DAT_00950b08 = DAT_00950b08 + 1;
LAB_003d6ce4:
    puVar7[5] = auVar13._0_8_;
    *(int *)(puVar7 + 6) = auVar13._8_4_;
    *(char *)((long)puVar7 + 0x34) = auVar13[0xc];
                    /* try { // try from 003d6cf8 to 004d6d07 has its CatchHandler @ 003d6d34 */
    if (((DAT_009501a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009501a8), iVar5 != 0)) {
      FUN_003d6e50();
                    /* catch() { ... } // from try @ 003d6d94 with catch @ 003d6dd0 */
      DAT_009501a0 = FUN_003d6ee0(&DAT_00950140);
                    /* catch() { ... } // from try @ 003d6e40 with catch @ 003d6de8 */
      FUN_00850a04(&DAT_009501a8);
    }
                    /* try { // try from 003d6d08 to 004d6d4b has its CatchHandler @ 003d6cb0 */
    lVar8 = FUN_007a715c(DAT_009501a0);
    *(undefined4 *)(lVar8 + uVar6) = uVar12;
                    /* catch() { ... } // from try @ 003d6cf8 with catch @ 003d6d34 */
    sincosf((*(float *)((long)param_2 + 0xc) * 3.1415927) / 180.0,&fStack_7c,&local_80);
                    /* catch() { ... } // from try @ 003d6d98 with catch @ 003d6d4c */
    *(float *)(uVar6 + 0x18) = local_80;
    *(float *)(uVar6 + 0x1c) = fStack_7c;
    *(undefined8 *)(uVar6 + 0x20) = 0;
    uVar3 = DAT_0095fff0;
    *(undefined8 *)(uVar6 + 0x10) = 0;
    *(float *)(uVar6 + 8) = -fStack_7c;
    *(float *)(uVar6 + 0xc) = local_80;
    pcVar9 = (code *)FUN_0030d8f8(0x30,uVar3,1);
    (*pcVar9)(uVar6);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003d6d94 to 004d6d97 has its CatchHandler @ 003d6dd0 */
                    /* try { // try from 003d6d98 to 004d6de7 has its CatchHandler @ 003d6d4c */
  return uVar6;
}


/* ELF VA 0x002d6e20 | FUN_003d6e20 */

long FUN_003d6e20(long param_1,long param_2)

{
  param_1 = param_1 + 8;
                    /* try { // try from 003d6e34 to 004d6e3f has its CatchHandler @ 003d6e6c */
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_5") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d6e40 | FUN_003d6e40 */

undefined ** FUN_003d6e40(void)

{
  return &PTR_PTR_00876c18;
}


/* ELF VA 0x002d6e50 | FUN_003d6e50 */

void FUN_003d6e50(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d6e34 with catch @ 003d6e6c */
                    /* catch() { ... } // from try @ 003d6ed0 with catch @ 003d6e84 */
  if (((DAT_009501b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009501b0), iVar1 != 0)) {
    DAT_00950146 = 1;
    DAT_00950140 = 0xffd357ef;
    DAT_00950144 = 0x79a7;
    __cxa_atexit(FUN_003d6f30,&DAT_00950140,&PTR_LOOP_008764b0);
                    /* try { // try from 003d6ecc to 004d6ecf has its CatchHandler @ 003d6f6c */
                    /* try { // try from 003d6ed0 to 004d6f83 has its CatchHandler @ 003d6e84 */
    FUN_00850a04(&DAT_009501b0);
    return;
  }
  return;
}


/* ELF VA 0x002d6ee0 | FUN_003d6ee0 */

void FUN_003d6ee0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x79;
    *param_1 = *param_1 ^ 0xbde72fdf;
  }
  return;
}


/* ELF VA 0x002d6f30 | FUN_003d6f30 */

void FUN_003d6f30(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d6f40 | FUN_003d6f40 */

void FUN_003d6f40(void)

{
  return;
}


/* ELF VA 0x002d6f48 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6f50 | FUN_003d6f50 */

void FUN_003d6f50(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
                    /* catch() { ... } // from try @ 003d6ecc with catch @ 003d6f6c */
  *puVar1 = &PTR_FUN_00876c38;
  return;
}


/* ELF VA 0x002d6f7c | FUN_003d6f7c */

void FUN_003d6f7c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876c38;
  return;
}


/* ELF VA 0x002d6f90 | FUN_003d6f90 */

void FUN_003d6f90(void)

{
  return;
}


/* ELF VA 0x002d6f98 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6fa0 | FUN_003d6fa0 */

void FUN_003d6fa0(undefined8 param_1,undefined8 *param_2)

{
  FUN_003d2e58(*param_2);
  return;
}


/* ELF VA 0x002d6fac | FUN_003d6fac */

long FUN_003d6fac(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_6") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d6fcc | FUN_003d6fcc */

undefined ** FUN_003d6fcc(void)

{
  return &PTR_PTR_00876ca8;
}


/* ELF VA 0x002d6fdc | FUN_003d6fdc */

void FUN_003d6fdc(void)

{
  return;
}


/* ELF VA 0x002d6fe4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d6fec | FUN_003d6fec */

void FUN_003d6fec(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00876cc8;
  return;
}


/* ELF VA 0x002d7018 | FUN_003d7018 */

void FUN_003d7018(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876cc8;
  return;
}


/* ELF VA 0x002d702c | FUN_003d702c */

void FUN_003d702c(void)

{
  return;
}


/* ELF VA 0x002d7034 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x002d703c | FUN_003d703c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d703c(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (*param_2 == '\0') {
    puVar3 = &DAT_009501d0;
    puVar2 = &DAT_009501d0;
    if (((DAT_009501d8 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar2 = puVar3, iVar1 != 0)) {
      FUN_003d75fc();
      puVar2 = (undefined8 *)&DAT_009517d0;
      if (DAT_00951836 != '\0') {
        _DAT_009517d0 = _DAT_009517d0 ^ 0x65039371591b7ff3;
        uRam00000000009517d8 = uRam00000000009517d8 ^ 0x65039371591b7ff3;
                    /* try { // try from 003d70d0 to 004d70df has its CatchHandler @ 003d710c */
        _DAT_009517e0 = _DAT_009517e0 ^ 0x65039371591b7ff3;
        uRam00000000009517e8 = uRam00000000009517e8 ^ 0x65039371591b7ff3;
                    /* try { // try from 003d70e0 to 004d7137 has its CatchHandler @ 003d7054 */
        _DAT_009517f0 = _DAT_009517f0 ^ 0x65039371591b7ff3;
        uRam00000000009517f8 = uRam00000000009517f8 ^ 0x65039371591b7ff3;
        _DAT_00951800 = _DAT_00951800 ^ 0x65039371591b7ff3;
        uRam0000000000951808 = uRam0000000000951808 ^ 0x65039371591b7ff3;
        DAT_00951836 = '\0';
        DAT_0095182e._6_1_ = DAT_0095182e._6_1_ ^ 0x71;
        DAT_0095182e._7_1_ = DAT_0095182e._7_1_ ^ 0x93;
                    /* catch() { ... } // from try @ 003d70d0 with catch @ 003d710c */
        DAT_0095182e._2_4_ = DAT_0095182e._2_4_ ^ 0x591b7ff3;
        _DAT_00951810 = _DAT_00951810 ^ 0x65039371591b7ff3;
        uRam0000000000951818 = uRam0000000000951818 ^ 0x65039371591b7ff3;
        _DAT_00951820 = _DAT_00951820 ^ 0x65039371591b7ff3;
        uRam0000000000951828 = uRam0000000000951828 ^ 0x65039371591b7ff3;
      }
      goto LAB_003d71b4;
    }
  }
  else {
                    /* catch() { ... } // from try @ 003d70e0 with catch @ 003d7054 */
    puVar3 = &DAT_009501b8;
    puVar2 = puVar3;
    if (((DAT_009501c0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_003d721c();
      puVar2 = &DAT_00951568;
      if (DAT_009515c0 != '\0') {
        DAT_009515c0 = '\0';
        DAT_00951568 = DAT_00951568 ^ 0x57e3df4d871fab4b;
        DAT_00951570 = DAT_00951570 ^ 0x57e3df4d871fab4b;
        DAT_00951578 = DAT_00951578 ^ 0x57e3df4d871fab4b;
        DAT_00951580 = DAT_00951580 ^ 0x57e3df4d871fab4b;
        DAT_00951590 = DAT_00951590 ^ 0x57e3df4d871fab4b;
        DAT_00951588 = DAT_00951588 ^ 0x57e3df4d871fab4b;
        DAT_009515a0 = DAT_009515a0 ^ 0x57e3df4d871fab4b;
        DAT_00951598 = DAT_00951598 ^ 0x57e3df4d871fab4b;
        DAT_009515a8 = DAT_009515a8 ^ 0x57e3df4d871fab4b;
        DAT_009515b0 = DAT_009515b0 ^ 0x57e3df4d871fab4b;
        DAT_009515b8 = DAT_009515b8 ^ 0x57e3df4d871fab4b;
      }
LAB_003d71b4:
      *puVar3 = puVar2;
      FUN_00850a04(puVar3 + 1);
      FUN_003f7670(*puVar3);
      return;
    }
  }
  FUN_003f7670(*puVar2);
  return;
}


/* ELF VA 0x002d71ec | FUN_003d71ec */

long FUN_003d71ec(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115TrainingSessionEvE3$_7") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x002d720c | FUN_003d720c */

undefined ** FUN_003d720c(void)

{
  return &PTR_PTR_00876d28;
}


/* ELF VA 0x002d721c | FUN_003d721c */

void FUN_003d721c(void)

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
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x77560fcf56a67bfe;
  local_60 = 0x87520fee573f85c0;
  uStack_48 = 0x776c0ef657ab7b6b;
  uStack_50 = 0xd2326a9d06ce199b;
  uStack_38 = 0xd432609d37cf1c9b;
  local_40 = 0xe2335f9c32cf149b;
  local_30 = 0x57cd6f9d3dcf2a9a;
  uStack_78 = 0xe233579c3fcf379b;
  local_80 = 0x2ad3ef0bc12f9b30;
  uStack_68 = 0x86510ff3579d7af5;
  uStack_70 = 0x87500f6d3fcf169b;
  if (((DAT_009501c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009501c8), iVar2 != 0)) {
    FUN_003d7310(&DAT_00951568,&local_80);
    __cxa_atexit(FUN_003d75e0,&DAT_00951568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009501c8);
  }
                    /* catch() { ... } // from try @ 003d7300 with catch @ 003d727c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d7310 | FUN_003d7310 */

void FUN_003d7310(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x58] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 003d72f0 with catch @ 003d732c */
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
                    /* try { // try from 003d741c to 004d74e7 has its CatchHandler @ 003d741c
                       catch() { ... } // from try @ 003d741c with catch @ 003d741c
                       catch() { ... } // from try @ 003d7540 with catch @ 003d741c */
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
                    /* try { // try from 003d74e8 to 004d74f3 has its CatchHandler @ 003d76b8 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 003d750c to 004d751b has its CatchHandler @ 003d7698 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 003d7538 to 004d753f has its CatchHandler @ 003d7650 */
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 003d7540 to 004d76df has its CatchHandler @ 003d741c */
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
  param_1[0x57] = param_2[0x57];
  return;
}


/* ELF VA 0x002d75e0 | FUN_003d75e0 */

void FUN_003d75e0(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002d75fc | FUN_003d75fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d75fc(void)

{
  int iVar1;
  
  if (((DAT_009501e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009501e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d7538 with catch @ 003d7650 */
    DAT_00951836 = 1;
    uRam0000000000951818 = 0xb4bc43c1898cafd3;
    _DAT_00951810 = 0x4b8042cb89a9af4d;
    uRam0000000000951828 = 0x26a1e5cbfd22;
    _DAT_00951820 = 0xdbd3b3cb899aae70;
    DAT_0095182e._0_2_ = 0xd8d3;
    DAT_0095182e._2_6_ = 0x935fe4cbee22;
    uRam00000000009517d8 = 0xb5804251eccbe223;
    _DAT_009517d0 = 0x1837a7456d5d3988;
    uRam00000000009517e8 = 0xdbd32ca17997ae72;
    _DAT_009517e0 = 0xb4bd43ca89abaf47;
    uRam00000000009517f8 = 0xe7d22ba1ebcbc123;
    _DAT_009517f0 = 0xe7d22da1eacbcb23;
    uRam0000000000951808 = 0xb58342c989a6af46;
    _DAT_00951800 = 0xb58342f3883bf322;
    __cxa_atexit(FUN_003d7694,&DAT_009517d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009501e0);
    return;
  }
  return;
}


/* ELF VA 0x002d7694 | FUN_003d7694 */

void FUN_003d7694(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 003d750c with catch @ 003d7698 */
  *(undefined8 *)((long)param_1 + 0x5e) = 0;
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


/* ELF VA 0x002d76b0 | FUN_003d76b0 */

void FUN_003d76b0(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 003d74e8 with catch @ 003d76b8 */
  plVar1 = (long *)(param_2 + 0x20);
  lVar3 = *plVar1;
  if (lVar3 == 0) {
    plVar1 = (long *)(param_1 + 0x20);
LAB_003d76e8:
    *plVar1 = 0;
  }
  else {
    if (lVar3 != param_2) {
      *(long *)(param_1 + 0x20) = lVar3;
      goto LAB_003d76e8;
    }
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)*plVar1 + 0x18))((long *)*plVar1,param_1);
  }
  plVar1 = (long *)(param_2 + 0x50);
  lVar3 = *plVar1;
  if (lVar3 == 0) {
    plVar1 = (long *)(param_1 + 0x50);
LAB_003d772c:
    *plVar1 = 0;
  }
  else {
    if (lVar3 != param_2 + 0x30) {
      *(long *)(param_1 + 0x50) = lVar3;
      goto LAB_003d772c;
    }
    *(long *)(param_1 + 0x50) = param_1 + 0x30;
    (**(code **)(*(long *)*plVar1 + 0x18))();
  }
  plVar1 = (long *)(param_2 + 0x80);
  lVar3 = *plVar1;
  if (lVar3 == 0) {
    plVar1 = (long *)(param_1 + 0x80);
LAB_003d7770:
                    /* catch() { ... } // from try @ 003d7804 with catch @ 003d7770 */
    *plVar1 = 0;
  }
  else {
    if (lVar3 != param_2 + 0x60) {
      *(long *)(param_1 + 0x80) = lVar3;
      goto LAB_003d7770;
    }
    *(long *)(param_1 + 0x80) = param_1 + 0x60;
    (**(code **)(*(long *)*plVar1 + 0x18))();
  }
  plVar1 = (long *)(param_2 + 0xb0);
  lVar3 = *plVar1;
  if (lVar3 == 0) {
    plVar1 = (long *)(param_1 + 0xb0);
LAB_003d77b4:
    *plVar1 = 0;
  }
  else {
    if (lVar3 != param_2 + 0x90) {
      *(long *)(param_1 + 0xb0) = lVar3;
      goto LAB_003d77b4;
    }
    *(long *)(param_1 + 0xb0) = param_1 + 0x90;
    (**(code **)(*(long *)*plVar1 + 0x18))();
  }
  plVar1 = (long *)(param_2 + 0xe0);
  lVar3 = *plVar1;
  if (lVar3 == 0) {
                    /* try { // try from 003d77f4 to 004d7803 has its CatchHandler @ 003d7830 */
    plVar1 = (long *)(param_1 + 0xe0);
LAB_003d77f8:
    *plVar1 = 0;
  }
  else {
    if (lVar3 != param_2 + 0xc0) {
      *(long *)(param_1 + 0xe0) = lVar3;
      goto LAB_003d77f8;
    }
                    /* try { // try from 003d7804 to 004d785b has its CatchHandler @ 003d7770 */
    *(long *)(param_1 + 0xe0) = param_1 + 0xc0;
    (**(code **)(*(long *)*plVar1 + 0x18))();
  }
  lVar3 = *(long *)(param_2 + 0x110);
  if (lVar3 == 0) {
    puVar2 = (undefined8 *)(param_1 + 0x110);
LAB_003d783c:
    *puVar2 = 0;
  }
  else {
    puVar2 = (undefined8 *)(param_2 + 0x110);
    if (lVar3 != param_2 + 0xf0) {
                    /* catch() { ... } // from try @ 003d77f4 with catch @ 003d7830 */
      *(long *)(param_1 + 0x110) = lVar3;
      goto LAB_003d783c;
    }
    *(long *)(param_1 + 0x110) = param_1 + 0xf0;
    (**(code **)(*(long *)*puVar2 + 0x18))();
  }
  lVar3 = *(long *)(param_2 + 0x140);
  if (lVar3 == 0) {
    puVar2 = (undefined8 *)(param_1 + 0x140);
  }
  else {
    puVar2 = (undefined8 *)(param_2 + 0x140);
    if (lVar3 == param_2 + 0x120) {
      *(long *)(param_1 + 0x140) = param_1 + 0x120;
      (**(code **)(*(long *)*puVar2 + 0x18))();
      goto LAB_003d78a0;
    }
    *(long *)(param_1 + 0x140) = lVar3;
  }
  *puVar2 = 0;
LAB_003d78a0:
  lVar3 = *(long *)(param_2 + 0x170);
  if (lVar3 == 0) {
    puVar2 = (undefined8 *)(param_1 + 0x170);
  }
  else {
    puVar2 = (undefined8 *)(param_2 + 0x170);
    if (lVar3 == param_2 + 0x150) {
      *(long *)(param_1 + 0x170) = param_1 + 0x150;
      (**(code **)(*(long *)*puVar2 + 0x18))();
      return;
    }
    *(long *)(param_1 + 0x170) = lVar3;
  }
  *puVar2 = 0;
  return;
}


/* ELF VA 0x002d7920 | FUN_003d7920 */

void FUN_003d7920(undefined8 *param_1)

{
  void *__ptr;
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)param_1[2];
  if (puVar7 == puVar5) {
    param_1[5] = 0;
    uVar3 = 0;
    puVar7 = puVar5;
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar8 = puVar5 + uVar4 / 0x55;
    lVar1 = *plVar8;
    lVar10 = lVar1 + (uVar4 % 0x55) * 0x30;
    lVar9 = puVar5[uVar3 / 0x55] + (uVar3 % 0x55) * 0x30;
    if (lVar10 != lVar9) {
      do {
        __ptr = *(void **)(lVar10 + 8);
        if (__ptr != (void *)0x0) {
          *(void **)(lVar10 + 0x10) = __ptr;
          free(__ptr);
          lVar1 = *plVar8;
        }
        lVar10 = lVar10 + 0x30;
        if (lVar10 - lVar1 == 0xff0) {
          plVar8 = plVar8 + 1;
          lVar1 = *plVar8;
          lVar10 = lVar1;
        }
      } while (lVar10 != lVar9);
      puVar5 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar10 = (long)puVar7 - (long)puVar5;
    while (uVar3 = lVar10 >> 3, 2 < uVar3) {
      free((void *)*puVar5);
      puVar7 = (undefined8 *)param_1[2];
      puVar5 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar5;
      lVar10 = (long)puVar7 - (long)puVar5;
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x2a;
  }
  else {
    if (uVar3 != 2) goto LAB_003d7a60;
    uVar2 = 0x55;
                    /* catch() { ... } // from try @ 003d7ac0 with catch @ 003d7a34 */
  }
  param_1[4] = uVar2;
LAB_003d7a60:
  if (puVar5 != puVar7) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar6 != puVar7);
    lVar10 = param_1[2];
    if (lVar10 != param_1[1]) {
      param_1[2] = lVar10 + ((param_1[1] - lVar10) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
                    /* try { // try from 003d7ac0 to 004d7b17 has its CatchHandler @ 003d7a34 */
    return;
  }
                    /* try { // try from 003d7ab0 to 004d7abf has its CatchHandler @ 003d7aec */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x002d7ad8 | FUN_003d7ad8 */

void FUN_003d7ad8(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 003d7ab0 with catch @ 003d7aec */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x55) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0xff0);
        FUN_003d8264(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_003d7f98;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_003d7b44;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_003d8064;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_003d7f84;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_003d7f84;
      }
      local_70 = FUN_0086ab34(0xff0);
      FUN_003d80d4(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_003d8064:
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_003d80d0;
      }
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0xff0);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
        if (0 < (long)uVar11) {
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x003d7d24;
        }
        uVar11 = (long)uVar11 >> 2;
        if (puVar13 == puVar14) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_003d80d0;
        }
        puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
        puVar15 = puVar6 + uVar11;
        puVar18 = puVar6 + (uVar11 >> 2);
        free(puVar4);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
        puVar16 = puVar18 + 1;
        *puVar18 = uVar17;
        puVar4 = puVar6;
        if (puVar13 != puVar14) goto LAB_003d7de4;
      }
      else {
        *puVar18 = uVar17;
joined_r0x003d7d24:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_003d7de4:
          do {
            puVar14 = puVar18;
            if (puVar18 == puVar6) {
              if (puVar16 < puVar15) {
                lVar7 = (long)puVar15 - (long)puVar16 >> 3;
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                lVar7 = (long)puVar16 - (long)puVar18;
                sVar2 = (long)puVar16 - (long)puVar18;
                puVar16 = puVar16 + (uVar8 >> 1);
                puVar14 = (undefined8 *)((long)puVar16 - lVar7);
                puVar6 = puVar18;
                if (sVar2 != 0) {
                  memmove(puVar14,puVar18,sVar2);
                }
              }
              else {
                uVar8 = (long)puVar15 - (long)puVar18 >> 2;
                if ((long)puVar15 - (long)puVar18 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_003d80d0;
                }
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 003d7f54 with catch @ 003d7ec8 */
                    uVar12 = uVar10;
                    do {
                      puVar9 = puVar15 + -1;
                      uVar17 = puVar15[-2];
                      uVar20 = puVar15[1];
                      uVar19 = *puVar15;
                      uVar12 = uVar12 - 4;
                      puVar15 = puVar15 + 4;
                      puVar4[-1] = *puVar9;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar20;
                      *puVar4 = uVar19;
                      puVar4 = puVar4 + 4;
                    } while (uVar12 != 0);
                    puVar15 = puVar14 + uVar10;
                    puVar4 = puVar18 + uVar10;
                    if (uVar11 == uVar10) goto LAB_003d7efc;
                  }
                  do {
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                  } while (puVar9 != puVar16);
                }
LAB_003d7efc:
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
            puVar4 = puVar6;
          } while (puVar13 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar18;
      param_1[2] = (long)puVar16;
      param_1[3] = (long)puVar15;
      if (__ptr != (void *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
          free(__ptr);
          return;
        }
        goto LAB_003d80d0;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x55;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_003d8064;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
                    /* try { // try from 003d7f44 to 004d7f53 has its CatchHandler @ 003d7f80 */
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
                    /* try { // try from 003d7f54 to 004d7fab has its CatchHandler @ 003d7ec8 */
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_003d7f84;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
                    /* catch() { ... } // from try @ 003d7f44 with catch @ 003d7f80 */
          } while (puVar13 != puVar16);
        }
LAB_003d7f84:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_003d7b44:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
        puVar18 = puVar14 + -(lVar5 >> 1);
        if (sVar2 != 0) {
          memmove(puVar18,puVar14,sVar2);
          puVar14 = (undefined8 *)param_1[1];
        }
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar14 + -(lVar5 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_003d7f98:
    *puVar18 = uVar17;
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_003d80d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d80d4 | FUN_003d80d4 */

void FUN_003d80d4(long *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar13 = (undefined8 *)param_1[2];
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_003d8230;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
                    /* try { // try from 003d8108 to 004d8117 has its CatchHandler @ 003d8144 */
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
                    /* try { // try from 003d8118 to 004d816f has its CatchHandler @ 003d808c */
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
                    /* catch() { ... } // from try @ 003d8108 with catch @ 003d8144 */
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_003d8230;
  }
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = FUN_0086ab34(uVar8 * 8);
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
      puVar11 = (undefined8 *)(lVar4 + 0x10);
      uVar2 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar2 & 0x3ffffffffffffffc;
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_003d8218;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_003d8218:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_003d8230:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


/* ELF VA 0x002d8264 | FUN_003d8264 */

void FUN_003d8264(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *__dest;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 003d8318 with catch @ 003d8288 */
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_003d83c8;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_003d83c8;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
                    /* try { // try from 003d8308 to 004d8317 has its CatchHandler @ 003d8344 */
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
                    /* try { // try from 003d8318 to 004d836f has its CatchHandler @ 003d8288 */
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
                    /* catch() { ... } // from try @ 003d8308 with catch @ 003d8344 */
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
      puVar9 = (undefined8 *)(lVar2 + 0x10);
      uVar3 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar3 & 0x3ffffffffffffffc;
      uVar11 = uVar10;
      do {
        puVar8 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        puVar9[-1] = *puVar8;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      puVar7 = __dest + uVar10;
      puVar9 = __ptr + uVar10;
      if (uVar3 == uVar10) goto LAB_003d83b0;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_003d83b0:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_003d83c8:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


/* ELF VA 0x002d83f8 | FUN_003d83f8 */

void FUN_003d83f8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002d8410 | FUN_003d8410 */

void FUN_003d8410(void)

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
  uStack_38 = 0xfe5db46b6b8c;
  local_40 = 0xb556f05bb33c70a8;
  uStack_32 = 0x8a4f;
  uStack_30 = 0x914d82247c9c;
  if (((DAT_009501f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009501f8), iVar2 != 0)) {
    FUN_003d84f0(&DAT_00950add,&local_40);
    __cxa_atexit(FUN_003d85b0,&DAT_00950add,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009501f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003d8500 with catch @ 003d8474 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d84f0 | FUN_003d84f0 */

void FUN_003d84f0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
                    /* try { // try from 003d8500 to 004d8557 has its CatchHandler @ 003d8474 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 003d84f0 with catch @ 003d852c */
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


/* ELF VA 0x002d85b0 | FUN_003d85b0 */

void FUN_003d85b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x002d85c0 | FUN_003d85c0 */

void FUN_003d85c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x29;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x91;
    param_1[1] = param_1[1] ^ 0xdb3f9129e75119e9;
    *param_1 = *param_1 ^ 0xdb3f9129e75119e9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe75119e9;
  }
  return;
}


/* ELF VA 0x002d8624 | FUN_003d8624 */

void FUN_003d8624(long param_1,int param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  FUN_00828d90(param_1 + 0x188);
  if (param_2 == 1) {
    puVar2 = *(undefined8 **)(param_1 + 0x1e0);
    puVar6 = *(undefined8 **)(param_1 + 0x1e8);
    if (puVar6 == puVar2) {
      *(undefined8 *)(param_1 + 0x200) = 0;
      uVar4 = 0;
    }
    else {
      uVar1 = *(ulong *)(param_1 + 0x1f8);
      uVar4 = *(long *)(param_1 + 0x200) + uVar1;
      plVar8 = puVar2 + uVar1 / 0x55;
      lVar7 = *plVar8;
      lVar10 = lVar7 + (uVar1 % 0x55) * 0x30;
      lVar9 = puVar2[uVar4 / 0x55] + (uVar4 % 0x55) * 0x30;
      if (lVar10 != lVar9) {
        do {
          __ptr = *(void **)(lVar10 + 8);
          if (__ptr != (void *)0x0) {
            *(void **)(lVar10 + 0x10) = __ptr;
            free(__ptr);
            lVar7 = *plVar8;
          }
          lVar10 = lVar10 + 0x30;
          if (lVar10 - lVar7 == 0xff0) {
            plVar8 = plVar8 + 1;
            lVar7 = *plVar8;
            lVar10 = lVar7;
          }
        } while (lVar10 != lVar9);
        puVar2 = *(undefined8 **)(param_1 + 0x1e0);
        puVar6 = *(undefined8 **)(param_1 + 0x1e8);
      }
      *(undefined8 *)(param_1 + 0x200) = 0;
      lVar10 = (long)puVar6 - (long)puVar2;
      while (uVar4 = lVar10 >> 3, 2 < uVar4) {
        free((void *)*puVar2);
        puVar2 = (undefined8 *)(*(long *)(param_1 + 0x1e0) + 8);
        *(undefined8 **)(param_1 + 0x1e0) = puVar2;
        lVar10 = *(long *)(param_1 + 0x1e8) - (long)puVar2;
      }
    }
    if (uVar4 == 1) {
      uVar3 = 0x2a;
    }
    else {
      if (uVar4 != 2) goto LAB_003d876c;
      uVar3 = 0x55;
    }
    *(undefined8 *)(param_1 + 0x1f8) = uVar3;
  }
LAB_003d876c:
  lVar10 = *(long *)(param_1 + 0x200);
  if (lVar10 == 0) {
    lVar7 = *(long *)(param_1 + 0x1e0);
    lVar9 = *(long *)(param_1 + 0x1f8);
  }
  else {
    lVar9 = *(long *)(param_1 + 0x1f8);
    uVar4 = (lVar10 + lVar9) - 1;
    lVar7 = *(long *)(param_1 + 0x1e0);
    if (*(int *)(*(long *)(lVar7 + (uVar4 / 0x55) * 8) + (uVar4 % 0x55) * 0x30) == param_2)
    goto LAB_003d884c;
  }
  uVar4 = lVar9 + lVar10;
  uVar1 = 0;
  if (*(long *)(param_1 + 0x1e8) != lVar7) {
    uVar1 = (*(long *)(param_1 + 0x1e8) - lVar7 >> 3) * 0x55 - 1;
  }
  if (uVar1 == uVar4) {
    FUN_003d7ad8(param_1 + 0x1d8);
    lVar7 = *(long *)(param_1 + 0x1e0);
    uVar4 = *(long *)(param_1 + 0x200) + *(long *)(param_1 + 0x1f8);
  }
  piVar5 = (int *)(*(long *)(lVar7 + (uVar4 / 0x55) * 8) + (uVar4 % 0x55) * 0x30);
  piVar5[4] = 0;
  piVar5[5] = 0;
  piVar5[6] = 0;
  piVar5[7] = 0;
  piVar5[2] = 0;
  piVar5[3] = 0;
  piVar5[10] = 0x42340000;
  piVar5[0xb] = 0x41c80000;
  piVar5[8] = 0x4436c000;
  piVar5[9] = -0x3b4a6000;
  lVar10 = *(long *)(param_1 + 0x200);
                    /* catch() { ... } // from try @ 003d88cc with catch @ 003d8840 */
  *piVar5 = param_2;
  *(long *)(param_1 + 0x200) = lVar10 + 1;
LAB_003d884c:
  FUN_00828dbc(param_1 + 0x188);
  return;
}


/* ELF VA 0x002d887c | FUN_003d887c */

void FUN_003d887c(long param_1,ulong param_2)

{
  ulong *puVar1;
  long lVar2;
  undefined1 uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong *__ptr;
  ulong *puVar6;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __ptr = *(ulong **)(param_1 + 0x208);
  puVar6 = *(ulong **)(param_1 + 0x210);
                    /* try { // try from 003d88bc to 004d88cb has its CatchHandler @ 003d88f8 */
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x220);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
                    /* try { // try from 003d88cc to 004d8923 has its CatchHandler @ 003d8840 */
  for (puVar1 = __ptr; puVar1 != puVar6; puVar1 = puVar1 + 1) {
    local_50 = *puVar1;
    plVar4 = *(long **)(param_1 + 0x140);
    if (plVar4 == (long *)0x0) {
      if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_003d89f4;
      FUN_0036da70();
      goto LAB_003d89b4;
    }
                    /* catch() { ... } // from try @ 003d88bc with catch @ 003d88f8 */
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_50);
  }
  if (__ptr != (ulong *)0x0) {
    free(__ptr);
  }
  if (*(char *)(param_1 + 0x278) == '\0') {
LAB_003d8964:
    *(undefined2 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x280) = 0;
    **(undefined1 **)(param_1 + 0x180) = 0;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    if ((param_2 & 1) == 0) {
      uVar3 = 0;
LAB_003d8944:
      plVar4 = *(long **)(param_1 + 0x80);
      local_50 = CONCAT71(local_50._1_7_,uVar3) & 0xffffffffffffff01;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_50);
        goto LAB_003d8964;
      }
    }
    else if (*(long **)(param_1 + 0x50) != (long *)0x0) {
      uVar3 = (**(code **)(**(long **)(param_1 + 0x50) + 0x30))();
      goto LAB_003d8944;
    }
LAB_003d89b4:
    if (*(long *)(lVar2 + 0x28) == local_48) {
      uVar5 = FUN_0036da70();
      if (__ptr != (ulong *)0x0) {
        free(__ptr);
      }
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar5);
      }
    }
  }
LAB_003d89f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d89f8 | FUN_003d89f8 */

void FUN_003d89f8(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  wchar_t *pwVar3;
  wchar_t *__ptr;
  long *plVar4;
  wchar_t *pwVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  wchar_t *pwVar11;
  undefined8 *__ptr_00;
  wchar_t *pwVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  wchar_t *pwVar17;
  long lVar18;
  wchar_t *pwVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  wchar_t *local_88;
  wchar_t *local_80;
  wchar_t *local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __ptr_00 = *(undefined8 **)(param_1 + 0x208);
  puVar13 = *(undefined8 **)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x220);
  *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  for (puVar1 = __ptr_00; puVar1 != puVar13; puVar1 = puVar1 + 1) {
    local_88 = (wchar_t *)*puVar1;
    plVar4 = *(long **)(param_1 + 0x140);
    if (plVar4 == (long *)0x0) {
      if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_003d8d8c;
      FUN_0036da70();
      goto LAB_003d8cf4;
    }
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_88);
  }
  if (__ptr_00 != (undefined8 *)0x0) {
    free(__ptr_00);
  }
  lVar14 = *(long *)(param_1 + 0x250);
  lVar15 = *(long *)(param_1 + 600);
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined1 *)(param_1 + 0x279) = 1;
  *(undefined8 *)(param_1 + 0x288) = param_2;
  local_88 = (wchar_t *)0x0;
  local_80 = (wchar_t *)0x0;
  local_78 = (wchar_t *)0x0;
  if (lVar14 != lVar15) {
    pwVar17 = (wchar_t *)0x0;
    pwVar12 = (wchar_t *)0x0;
    do {
      pwVar5 = wmemchr(pwVar12,*(wchar_t *)(lVar14 + 0x10),(long)pwVar17 - (long)pwVar12 >> 2);
      __ptr = local_88;
      pwVar19 = pwVar17;
      if (pwVar5 != (wchar_t *)0x0) {
        pwVar19 = pwVar5;
      }
      pwVar17 = local_80;
      if (pwVar19 == local_80) {
        if (pwVar19 < local_78) {
          pwVar17 = pwVar19 + 1;
          *pwVar19 = *(wchar_t *)(lVar14 + 0x10);
        }
        else {
          lVar16 = (long)local_80 - (long)local_88;
          lVar18 = lVar16 >> 2;
          uVar7 = lVar18 + 1;
          if (uVar7 >> 0x3e != 0) goto LAB_003d8d0c;
          uVar8 = (long)local_78 - (long)local_88 >> 1;
          if (uVar8 <= uVar7) {
            uVar8 = uVar7;
          }
          if (0x7ffffffffffffffb < (ulong)((long)local_78 - (long)local_88)) {
            uVar8 = 0x3fffffffffffffff;
          }
          if (uVar8 == 0) {
            lVar6 = 0;
            pwVar12 = (wchar_t *)(lVar18 * 4);
            *pwVar12 = *(wchar_t *)(lVar14 + 0x10);
          }
          else {
            if (uVar8 >> 0x3e != 0) goto LAB_003d8d28;
            lVar6 = FUN_0086ab34(uVar8 << 2);
            pwVar12 = (wchar_t *)(lVar6 + lVar18 * 4);
                    /* catch() { ... } // from try @ 003d8c00 with catch @ 003d8b74 */
            *pwVar12 = *(wchar_t *)(lVar14 + 0x10);
          }
          pwVar17 = pwVar12 + 1;
          if ((long)pwVar19 - (long)__ptr != 0) {
            uVar7 = ((long)pwVar19 - (long)__ptr) - 4;
            pwVar5 = pwVar12;
                    /* catch() { ... } // from try @ 003d8bf0 with catch @ 003d8c2c */
            if ((((0xab < uVar7) &&
                 (uVar10 = (lVar6 + lVar16) - 4, uVar10 - (uVar7 & 0xfffffffffffffffc) <= uVar10))
                && ((wchar_t *)((long)(pwVar19 + -1) - (uVar7 & 0xfffffffffffffffc)) <= pwVar19 + -1
                   )) && (0x1f < (ulong)((long)pwVar19 - (lVar16 + lVar6)))) {
              pwVar11 = pwVar19 + -4;
              uVar7 = (uVar7 >> 2) + 1;
              uVar9 = uVar7 & 0x7ffffffffffffff8;
              pwVar19 = pwVar19 + -uVar9;
              pwVar5 = pwVar12 + -uVar9;
              pwVar12 = pwVar12 + -4;
              uVar10 = uVar9;
              do {
                pwVar3 = pwVar11 + -2;
                uVar22 = *(undefined8 *)(pwVar11 + -4);
                uVar21 = *(undefined8 *)(pwVar11 + 2);
                uVar20 = *(undefined8 *)pwVar11;
                uVar10 = uVar10 - 8;
                pwVar11 = pwVar11 + -8;
                *(undefined8 *)(pwVar12 + -2) = *(undefined8 *)pwVar3;
                *(undefined8 *)(pwVar12 + -4) = uVar22;
                *(undefined8 *)(pwVar12 + 2) = uVar21;
                *(undefined8 *)pwVar12 = uVar20;
                pwVar12 = pwVar12 + -8;
              } while (uVar10 != 0);
              pwVar12 = pwVar5;
              if (uVar7 == uVar9) goto LAB_003d8bcc;
            }
            do {
              pwVar19 = pwVar19 + -1;
              pwVar12 = pwVar5 + -1;
              *pwVar12 = *pwVar19;
              pwVar5 = pwVar12;
            } while (pwVar19 != __ptr);
          }
LAB_003d8bcc:
          local_78 = (wchar_t *)(lVar6 + uVar8 * 4);
          local_88 = pwVar12;
          if (__ptr != (wchar_t *)0x0) {
            free(__ptr);
          }
        }
        local_6c = *(undefined4 *)(lVar14 + 0x10);
        plVar4 = *(long **)(param_1 + 0xb0);
                    /* try { // try from 003d8bf0 to 004d8bff has its CatchHandler @ 003d8c2c */
        local_80 = pwVar17;
        if (plVar4 == (long *)0x0) goto LAB_003d8cf4;
                    /* try { // try from 003d8c00 to 004d8c57 has its CatchHandler @ 003d8b74 */
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_6c);
      }
      lVar14 = lVar14 + 0x14;
    } while (lVar14 != lVar15);
    if (local_88 != (wchar_t *)0x0) {
      free(local_88);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_003d8d8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_003d8cf4:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    FUN_0036da70();
LAB_003d8d0c:
    if (*(long *)(lVar2 + 0x28) == local_68) {
      FUN_003d8f14(&local_88);
LAB_003d8d28:
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
    }
  }
  goto LAB_003d8d8c;
}


/* ELF VA 0x002d8d90 | FUN_003d8d90 */

void FUN_003d8d90(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar11 = puVar9 + 1;
    *puVar9 = *param_2;
    goto LAB_003d8ed4;
  }
  __ptr = (undefined8 *)*param_1;
  lVar10 = (long)puVar9 - (long)__ptr >> 3;
  uVar4 = lVar10 + 1;
  if (uVar4 >> 0x3d != 0) {
    FUN_003d8f2c(param_1);
LAB_003d8f10:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar3 = param_1[2] - (long)__ptr;
  uVar6 = (long)uVar3 >> 2;
  if (uVar6 <= uVar4) {
    uVar6 = uVar4;
  }
  if (0x7ffffffffffffff7 < uVar3) {
    uVar6 = 0x1fffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar6 >> 0x3d != 0) goto LAB_003d8f10;
    lVar2 = FUN_0086ab34(uVar6 << 3);
  }
  puVar7 = (undefined8 *)(lVar2 + lVar10 * 8);
  lVar10 = lVar2 + uVar6 * 8;
  puVar11 = puVar7 + 1;
  *puVar7 = *param_2;
  if ((long)puVar9 - (long)__ptr == 0) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar11;
    param_1[2] = lVar10;
  }
  else {
    uVar4 = ((long)puVar9 - (long)__ptr) - 8;
    puVar5 = puVar7;
    if ((uVar4 < 0x38) || ((ulong)((long)puVar9 + (-((long)puVar9 - (long)__ptr) - lVar2)) < 0x20))
    {
LAB_003d8eb0:
      do {
        puVar9 = puVar9 + -1;
        puVar5 = puVar5 + -1;
        *puVar5 = *puVar9;
      } while (puVar9 != __ptr);
    }
    else {
      puVar8 = puVar9 + -2;
      uVar4 = (uVar4 >> 3) + 1;
      uVar3 = uVar4 & 0x3ffffffffffffffc;
      puVar9 = puVar9 + -uVar3;
      puVar5 = puVar7 + -uVar3;
      puVar7 = puVar7 + -2;
      uVar6 = uVar3;
      do {
        puVar1 = puVar8 + -1;
        uVar14 = puVar8[-2];
        uVar13 = puVar8[1];
        uVar12 = *puVar8;
        uVar6 = uVar6 - 4;
        puVar8 = puVar8 + -4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar14;
        puVar7[1] = uVar13;
        *puVar7 = uVar12;
        puVar7 = puVar7 + -4;
      } while (uVar6 != 0);
      if (uVar4 != uVar3) goto LAB_003d8eb0;
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar11;
    param_1[2] = lVar10;
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
LAB_003d8ed4:
  param_1[1] = (long)puVar11;
  return;
}


/* ELF VA 0x002d8f14 | FUN_003d8f14 */

void FUN_003d8f14(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002d8f2c | FUN_003d8f2c */

void FUN_003d8f2c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002d8f44 | FUN_003d8f44 */

void FUN_003d8f44(void)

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
  undefined6 uStack_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xcd130d5dfdbb0f83;
  local_60 = 0xa7456c3d0d830eb8;
  uStack_48 = 0xf5d63d35fea;
  uStack_50 = 0xcf130f5d65d35dea;
  uStack_3a = 0xbdfef823e5b4a678;
  local_42 = 0xc713;
  uStack_40 = 0x6d390d2362eb;
  uStack_78 = 0xcf130b5d68d37feb;
  local_80 = 0xaf38dcb9b33ef40;
  uStack_68 = 0xa6706d350d870e86;
  uStack_70 = 0xa77d6d370d2363eb;
  if (((DAT_00950210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950210), iVar2 != 0)) {
    FUN_003d9030(&DAT_00951518,&local_80);
    __cxa_atexit(FUN_003d92b0,&DAT_00951518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950210);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d9030 | FUN_003d9030 */

void FUN_003d9030(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4e] = 1;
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
                    /* catch() { ... } // from try @ 003d9124 with catch @ 003d90a0 */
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
                    /* try { // try from 003d9114 to 004d9123 has its CatchHandler @ 003d9150 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 003d9124 to 004d917b has its CatchHandler @ 003d90a0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 003d9114 with catch @ 003d9150 */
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
  return;
}


/* ELF VA 0x002d92b0 | FUN_003d92b0 */

void FUN_003d92b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x46) = 0;
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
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


/* ELF VA 0x002d92c8 | FUN_003d92c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d92c8(void)

{
  int iVar1;
  
  if (((DAT_00950228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950228), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d93a8 with catch @ 003d931c */
    DAT_00951880 = 0xe53aaacb519db627;
    DAT_00951878 = 0x8f6dcba53bcf47b7;
    DAT_00951890._0_7_ = 0x6dc6a533cfd7d7;
    DAT_00951888 = 0x8a6dfaa4a1afb7bd;
    ram0x0095189f = 0xbd55c551a5b7b9e5;
    DAT_00951890._7_1_ = 0x85;
    DAT_00951898._0_7_ = 0x3daac651a7b727;
    DAT_009518a7 = 1;
    DAT_00951840 = 0x856df3a431cff5d7;
    DAT_00951838 = 0x48fc3a34c05e267c;
    DAT_00951850 = 0x1532aac55196b684;
    DAT_00951848 = 0xe407abc0519db627;
    DAT_00951860 = 0xe49df4a439cfe1d6;
    DAT_00951858 = 0x8d6dcca53fcfd8d7;
    DAT_00951870 = 0xe500abc051a2b7b7;
    DAT_00951868 = 0xe53daaf050a1b786;
    __cxa_atexit(FUN_003d9360,&DAT_00951838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950228);
    return;
  }
  return;
}


/* ELF VA 0x002d9360 | FUN_003d9360 */

void FUN_003d9360(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x67) = 0;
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


/* ELF VA 0x002d937c | FUN_003d937c */

void FUN_003d937c(void)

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
  
                    /* try { // try from 003d9398 to 004d93a7 has its CatchHandler @ 003d93d4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d93a8 to 004d93ff has its CatchHandler @ 003d931c */
  uStack_58 = 0x639348ac9cf4784f;
  local_60 = 0x60d90aa28bba7d14;
  uStack_48 = 0xa87c57;
  uStack_50 = 0x68db0ab390af3749;
  uStack_3d = 0xdb775472d70bb098;
  local_45 = 0x68dc57b7d0;
  uStack_40 = 0xb57055;
  if (((DAT_00950240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950240), iVar2 != 0)) {
    FUN_003d945c(&DAT_00950bd0,&local_60);
    __cxa_atexit(FUN_003d95c4,&DAT_00950bd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003d9398 with catch @ 003d93d4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d945c | FUN_003d945c */

void FUN_003d945c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002d95c4 | FUN_003d95c4 */

void FUN_003d95c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

