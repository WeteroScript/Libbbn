/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002932cc | FUN_003932cc */

void FUN_003932cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002934c4 | FUN_003934c4 */

void FUN_003934c4(undefined8 *param_1)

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


/* ELF VA 0x002934dc | FUN_003934dc */

void FUN_003934dc(void)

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
  uStack_68 = 0xca0da102d7739b79;
  local_70 = 0xcb30a099b213d61d;
  uStack_58 = 0xa663c1698712ce1c;
  uStack_60 = 0xa563f068274f9a4c;
  uStack_48 = 0xd766ae26a2;
  local_50 = 0x7893fd688512f31d;
  uStack_3b = 0xb929ad24be719d02;
  uStack_43 = 0x7aec15;
  uStack_40 = 0xdc74a222a1;
  if (((DAT_0094ce08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ce08), iVar2 != 0)) {
    FUN_003935c4(&DAT_0094cfa8,&local_70);
    __cxa_atexit(FUN_003937bc,&DAT_0094cfa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ce08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002935c4 | FUN_003935c4 */

void FUN_003935c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002937bc | FUN_003937bc */

void FUN_003937bc(undefined8 *param_1)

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


/* ELF VA 0x002937d4 | FUN_003937d4 */

long * FUN_003937d4(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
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
          goto joined_r0x00393980;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_003938d4;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_003938d4:
  plVar9 = (long *)FUN_0086ab34(0x50);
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
  plVar9[7] = 0;
  plVar9[8] = 0;
  plVar9[9] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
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
joined_r0x00393980:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x002939d4 | FUN_003939d4 */

void FUN_003939d4(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((char *)*param_1 == (char *)*param_2) {
    cVar1 = *(char *)*param_1;
    if (cVar1 == '\x02') {
      lVar5 = param_1[2];
      lVar6 = param_2[2];
    }
    else if (cVar1 == '\x01') {
      lVar5 = param_1[1];
      lVar6 = param_2[1];
    }
    else {
      lVar5 = param_1[3];
      lVar6 = param_2[3];
    }
    uVar3 = (ulong)(lVar5 == lVar6);
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    uVar4 = FUN_0086ac5c(0x20);
    FUN_002c318c(auStack_50,"cannot compare iterators of different containers");
    uVar3 = FUN_00393b1c(uVar4,0xd4,auStack_50,*param_1);
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x00293b1c | FUN_00393b1c */

void FUN_00393b1c(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined6 uStack_8e;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  ushort local_58 [8];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_a0 = 0x20;
  uStack_97 = 0x6f746172657469;
  uStack_90 = 0x72;
  builtin_strncpy(local_9f,"invalid_",8);
  uStack_8f = 0;
  local_3c[0] = 0x2e;
  FUN_00826f38(local_58);
  FUN_00365cd4(local_88,"[json.exception.",&local_a0,local_3c,local_58,&DAT_00173475);
  if (((byte)local_58[0] & 1) != 0) {
    free(local_48);
  }
  local_58[0] = 0;
  FUN_00365bcc(local_70,local_88,local_58,param_3);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free((void *)CONCAT62(uStack_8e,CONCAT11(uStack_8f,uStack_90)));
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_00876630;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00293d04 | FUN_00393d04 */

void FUN_00393d04(long *param_1)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar3 = (char *)*param_1;
  cVar1 = *pcVar3;
  if (cVar1 == '\x01') {
    pcVar3 = (char *)(param_1[1] + 0x38);
  }
  else if (cVar1 == '\x02') {
    pcVar3 = (char *)param_1[2];
  }
  else {
    if (cVar1 == '\0') {
      uVar4 = FUN_0086ac5c(0x20);
      FUN_002c318c(auStack_50,"cannot get value");
      pcVar3 = (char *)FUN_00393b1c(uVar4,0xd6,auStack_50,*param_1);
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
      }
      goto LAB_00393ea8;
    }
    if (param_1[3] != 0) {
      uVar4 = FUN_0086ac5c(0x20);
      FUN_002c318c(auStack_50,"cannot get value");
      pcVar3 = (char *)FUN_00393b1c(uVar4,0xd6,auStack_50,*param_1);
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
      }
      goto LAB_00393ea8;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00393ea8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar3);
}


/* ELF VA 0x00293eac | FUN_00393eac */

void FUN_00393eac(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *apuStack_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  do {
    while( true ) {
      if (param_2 == param_3) {
        if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      plVar3 = (long *)FUN_00393fd0(param_1,param_1 + 1,&local_68,auStack_70,param_2 + 4);
      if (*plVar3 != 0) break;
      FUN_003930a0(apuStack_60,param_1,param_2 + 4);
      *apuStack_60[0] = 0;
      apuStack_60[0][1] = 0;
      apuStack_60[0][2] = local_68;
      *plVar3 = (long)apuStack_60[0];
      puVar4 = apuStack_60[0];
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar4 = (undefined8 *)*plVar3;
      }
      FUN_003232f4(param_1[1],puVar4);
      param_1[2] = param_1[2] + 1;
      plVar3 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) goto LAB_00393f88;
LAB_00393f78:
      do {
        param_2 = plVar3;
        plVar3 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) goto LAB_00393f78;
LAB_00393f88:
    do {
      plVar3 = (long *)param_2[2];
      bVar2 = (long *)*plVar3 != param_2;
      param_2 = plVar3;
    } while (bVar2);
  } while( true );
}


/* ELF VA 0x00293fd0 | FUN_00393fd0 */

long * FUN_00393fd0(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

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
  
  plVar11 = param_1 + 1;
  if (plVar11 != param_2) {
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
      }
      plVar12 = (long *)param_2[1];
      plVar8 = param_2;
      plVar9 = plVar12;
      if (plVar12 == (long *)0x0) {
        do {
          plVar10 = (long *)plVar8[2];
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
              if (!bVar6) goto LAB_00394398;
              plVar9 = plVar11 + 1;
              plVar8 = (long *)*plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_00394398;
            }
            plVar8 = (long *)*plVar11;
          }
LAB_00394398:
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
          if (!bVar6) goto LAB_0039422c;
          plVar9 = plVar11 + 1;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_0039422c;
        }
        plVar8 = (long *)*plVar11;
      }
LAB_0039422c:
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


/* ELF VA 0x002943c8 | _INIT_14 */

void _INIT_14(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0094ce50,&PTR_LOOP_008764b0);
  DAT_0094ce80 = 0;
  DAT_0094ce78 = &DAT_0094ce80;
  DAT_0094cea0 = 0;
  DAT_0094ce98 = 0;
  DAT_0094ce88 = 0;
  DAT_0094ce90 = &DAT_0094ce98;
  __cxa_atexit(FUN_003789a8,&DAT_0094ce78,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00294438 | FUN_00394438 */

void FUN_00394438(long param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x00294450 | FUN_00394450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00394450(undefined1 *param_1)

{
  FUN_00828d90(&DAT_0094d200);
  DAT_0094d228 = *param_1;
  if ((_DAT_0094d230 & 1) != 0) {
    free(DAT_0094d240);
  }
  DAT_0094d240 = *(void **)(param_1 + 0x18);
  DAT_0094d238 = *(undefined8 *)(param_1 + 0x10);
  _DAT_0094d230 = *(ulong *)(param_1 + 8);
  DAT_0094d248 = *(undefined4 *)(param_1 + 0x20);
  *(undefined2 *)(param_1 + 8) = 0;
  FUN_00828dbc(&DAT_0094d200);
  return;
}


/* ELF VA 0x002944c0 | FUN_003944c0 */

void FUN_003944c0(undefined1 *param_1)

{
  undefined8 uVar1;
  byte bVar2;
  undefined8 uVar3;
  
  FUN_00828d90(&DAT_0094d200);
  bVar2 = DAT_0094d230;
  *param_1 = DAT_0094d228;
  uVar3 = DAT_0094d240;
  if ((bVar2 & 1) == 0) {
    uVar1 = CONCAT71(uRam000000000094d231,DAT_0094d230);
    *(undefined8 *)(param_1 + 0x10) = DAT_0094d238;
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
  }
  else {
    FUN_002f188c(param_1 + 8,DAT_0094d240,DAT_0094d238);
  }
  *(undefined4 *)(param_1 + 0x20) = DAT_0094d248;
  FUN_00828dbc(&DAT_0094d200);
  return;
}


/* ELF VA 0x00294558 | FUN_00394558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00394558(long *param_1,char *param_2)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  ulong *puVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  cVar2 = *param_2;
  if ((cVar2 != '\0') && (cVar2 != '\x02')) {
    if (cVar2 == '\x04') {
      if (((DAT_0094d168 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d168), iVar5 != 0)) {
        FUN_00394cf8();
        if (DAT_0094d28b != '\0') {
          DAT_0094d250 = DAT_0094d250 ^ 0x971941d90d7fe737;
          DAT_0094d258 = DAT_0094d258 ^ 0x971941d90d7fe737;
          DAT_0094d288 = DAT_0094d288 ^ 0x37;
          DAT_0094d260 = DAT_0094d260 ^ 0x971941d90d7fe737;
          DAT_0094d268 = DAT_0094d268 ^ 0x971941d90d7fe737;
          DAT_0094d270 = DAT_0094d270 ^ 0x971941d90d7fe737;
          DAT_0094d278 = DAT_0094d278 ^ 0x971941d90d7fe737;
          DAT_0094d289 = DAT_0094d289 ^ 0xe7;
          DAT_0094d28a = DAT_0094d28a ^ 0x7f;
          DAT_0094d280 = DAT_0094d280 ^ 0x971941d90d7fe737;
          DAT_0094d28b = '\0';
        }
        DAT_0094d160 = (char *)&DAT_0094d250;
        FUN_00850a04(&DAT_0094d168);
      }
      pcVar4 = DAT_0094d160;
      sVar6 = strlen(DAT_0094d160);
      if (0xffffffffffffffef < sVar6) {
LAB_00394980:
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_88);
        }
        goto LAB_00394860;
      }
      if (sVar6 < 0x17) {
        pvVar9 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_003946e0;
      }
      else {
        pvVar9 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
        local_88 = (sVar6 | 0xf) + 2;
        local_80 = sVar6;
        local_78 = pvVar9;
LAB_003946e0:
        memmove(pvVar9,pcVar4,sVar6);
      }
      *(undefined1 *)((long)pvVar9 + sVar6) = 0;
      uVar1 = (ulong)((byte)param_2[8] >> 1);
      pcVar4 = param_2 + 9;
      if ((param_2[8] & 1U) != 0) {
        uVar1 = *(ulong *)(param_2 + 0x10);
        pcVar4 = *(char **)(param_2 + 0x18);
      }
      puVar7 = (ulong *)FUN_0081b7f0(&local_88,pcVar4,uVar1);
      local_60 = (void *)puVar7[2];
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      if (((DAT_0094d180 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d180), iVar5 != 0)) {
        FUN_00394fe0();
        if (DAT_0094d354 != '\0') {
          DAT_0094d354 = '\0';
          _DAT_0094d2f0 = _DAT_0094d2f0 ^ 0xc77f77236bad4799;
          uRam000000000094d2f8 = uRam000000000094d2f8 ^ 0xc77f77236bad4799;
          _DAT_0094d300 = _DAT_0094d300 ^ 0xc77f77236bad4799;
          uRam000000000094d308 = uRam000000000094d308 ^ 0xc77f77236bad4799;
          _DAT_0094d310 = _DAT_0094d310 ^ 0xc77f77236bad4799;
          uRam000000000094d318 = uRam000000000094d318 ^ 0xc77f77236bad4799;
          _DAT_0094d320 = _DAT_0094d320 ^ 0xc77f77236bad4799;
          uRam000000000094d328 = uRam000000000094d328 ^ 0xc77f77236bad4799;
          DAT_0094d350 = DAT_0094d350 ^ 0x6bad4799;
          _DAT_0094d330 = _DAT_0094d330 ^ 0xc77f77236bad4799;
          uRam000000000094d338 = uRam000000000094d338 ^ 0xc77f77236bad4799;
          _DAT_0094d340 = _DAT_0094d340 ^ 0xc77f77236bad4799;
          uRam000000000094d348 = uRam000000000094d348 ^ 0xc77f77236bad4799;
        }
        DAT_0094d178 = &DAT_0094d2f0;
        FUN_00850a04(&DAT_0094d180);
      }
      plVar8 = (long *)FUN_00826470(&local_70,DAT_0094d178);
    }
    else {
      if (((DAT_0094d1b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d1b0), iVar5 != 0)) {
        FUN_00395178();
        if (DAT_0094d2e8 != '\0') {
          DAT_0094d2e8 = '\0';
          DAT_0094d290 = DAT_0094d290 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d298 = DAT_0094d298 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2a0 = DAT_0094d2a0 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2a8 = DAT_0094d2a8 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2b8 = DAT_0094d2b8 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2b0 = DAT_0094d2b0 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2c8 = DAT_0094d2c8 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2c0 = DAT_0094d2c0 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2d0 = DAT_0094d2d0 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2d8 = DAT_0094d2d8 ^ 0x8707dd23b1c9b5ef;
          DAT_0094d2e0 = DAT_0094d2e0 ^ 0x8707dd23b1c9b5ef;
        }
        DAT_0094d1a8 = (char *)&DAT_0094d290;
        FUN_00850a04(&DAT_0094d1b0);
      }
      pcVar4 = DAT_0094d1a8;
      sVar6 = strlen(DAT_0094d1a8);
      if (0xffffffffffffffef < sVar6) goto LAB_00394980;
      if (sVar6 < 0x17) {
        pvVar9 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_00394770;
      }
      else {
        pvVar9 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
        local_88 = (sVar6 | 0xf) + 2;
        local_80 = sVar6;
        local_78 = pvVar9;
LAB_00394770:
        memmove(pvVar9,pcVar4,sVar6);
      }
      *(undefined1 *)((long)pvVar9 + sVar6) = 0;
      uVar1 = (ulong)((byte)param_2[8] >> 1);
      pcVar4 = param_2 + 9;
      if ((param_2[8] & 1U) != 0) {
        uVar1 = *(ulong *)(param_2 + 0x10);
        pcVar4 = *(char **)(param_2 + 0x18);
      }
      puVar7 = (ulong *)FUN_0081b7f0(&local_88,pcVar4,uVar1);
      local_60 = (void *)puVar7[2];
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      if (((DAT_0094d1c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d1c8), iVar5 != 0)) {
        FUN_00395554();
        if (DAT_0094d3d3 != '\0') {
          _DAT_0094d360 = _DAT_0094d360 ^ 0x7fd3adb181e15bed;
          uRam000000000094d368 = uRam000000000094d368 ^ 0x7fd3adb181e15bed;
          _DAT_0094d370 = _DAT_0094d370 ^ 0x7fd3adb181e15bed;
          uRam000000000094d378 = uRam000000000094d378 ^ 0x7fd3adb181e15bed;
          DAT_0094d3d3 = '\0';
          _DAT_0094d380 = _DAT_0094d380 ^ 0x7fd3adb181e15bed;
          uRam000000000094d388 = uRam000000000094d388 ^ 0x7fd3adb181e15bed;
          _DAT_0094d390 = _DAT_0094d390 ^ 0x7fd3adb181e15bed;
          uRam000000000094d398 = uRam000000000094d398 ^ 0x7fd3adb181e15bed;
          DAT_0094d3cf._3_1_ = DAT_0094d3cf._3_1_ ^ 0xe1;
          DAT_0094d3cf._1_1_ = DAT_0094d3cf._1_1_ ^ 0xed;
          DAT_0094d3cf._2_1_ = DAT_0094d3cf._2_1_ ^ 0x5b;
          _DAT_0094d3a0 = _DAT_0094d3a0 ^ 0x7fd3adb181e15bed;
          _DAT_0094d3a8 = _DAT_0094d3a8 ^ 0x7fd3adb181e15bed;
          _DAT_0094d3b0 = _DAT_0094d3b0 ^ 0x7fd3adb181e15bed;
          uRam000000000094d3b8 = uRam000000000094d3b8 ^ 0x7fd3adb181e15bed;
          _DAT_0094d3c0 = _DAT_0094d3c0 ^ 0x7fd3adb181e15bed;
          uRam000000000094d3c8 = uRam000000000094d3c8 ^ 0x7fd3adb181e15bed;
        }
        DAT_0094d1c0 = &DAT_0094d360;
        FUN_00850a04(&DAT_0094d1c8);
      }
      plVar8 = (long *)FUN_00826470(&local_70,DAT_0094d1c0);
    }
    lVar11 = plVar8[1];
    lVar10 = *plVar8;
    param_1[2] = plVar8[2];
    param_1[1] = lVar11;
    *param_1 = lVar10;
    plVar8[1] = 0;
    plVar8[2] = 0;
    *plVar8 = 0;
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((local_88 & 1) == 0) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return;
      }
    }
    else {
      free(local_78);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return;
      }
    }
    goto LAB_00394860;
  }
  if (((DAT_0094d198 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d198), iVar5 != 0)) {
    FUN_003950a4();
    if (DAT_0094d472 != '\0') {
      DAT_0094d3d8 = DAT_0094d3d8 ^ 0x7d0149afab056bdd;
      DAT_0094d3e0 = DAT_0094d3e0 ^ 0x7d0149afab056bdd;
      DAT_0094d470 = DAT_0094d470 ^ 0xdd;
      DAT_0094d3e8 = DAT_0094d3e8 ^ 0x7d0149afab056bdd;
      DAT_0094d3f0 = DAT_0094d3f0 ^ 0x7d0149afab056bdd;
      DAT_0094d400 = DAT_0094d400 ^ 0x7d0149afab056bdd;
      DAT_0094d472 = '\0';
      DAT_0094d3f8 = DAT_0094d3f8 ^ 0x7d0149afab056bdd;
      DAT_0094d471 = DAT_0094d471 ^ 0x6b;
      DAT_0094d410 = DAT_0094d410 ^ 0x7d0149afab056bdd;
      DAT_0094d408 = DAT_0094d408 ^ 0x7d0149afab056bdd;
      DAT_0094d418 = DAT_0094d418 ^ 0x7d0149afab056bdd;
      DAT_0094d420 = DAT_0094d420 ^ 0x7d0149afab056bdd;
      DAT_0094d428 = DAT_0094d428 ^ 0x7d0149afab056bdd;
      DAT_0094d430 = DAT_0094d430 ^ 0x7d0149afab056bdd;
      DAT_0094d438 = DAT_0094d438 ^ 0x7d0149afab056bdd;
      DAT_0094d440 = DAT_0094d440 ^ 0x7d0149afab056bdd;
      DAT_0094d448 = DAT_0094d448 ^ 0x7d0149afab056bdd;
      DAT_0094d450 = DAT_0094d450 ^ 0x7d0149afab056bdd;
      DAT_0094d458 = DAT_0094d458 ^ 0x7d0149afab056bdd;
      DAT_0094d460 = DAT_0094d460 ^ 0x7d0149afab056bdd;
      DAT_0094d468 = DAT_0094d468 ^ 0x7d0149afab056bdd;
    }
    DAT_0094d190 = (char *)&DAT_0094d3d8;
    FUN_00850a04(&DAT_0094d198);
  }
  pcVar4 = DAT_0094d190;
  sVar6 = strlen(DAT_0094d190);
  if (0xffffffffffffffef < sVar6) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    goto LAB_00394860;
  }
  if (sVar6 < 0x17) {
    pvVar9 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar6 << 1);
    if (sVar6 != 0) goto LAB_0039469c;
  }
  else {
    pvVar9 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
    param_1[1] = sVar6;
    param_1[2] = (long)pvVar9;
    *param_1 = (sVar6 | 0xf) + 2;
LAB_0039469c:
    memmove(pvVar9,pcVar4,sVar6);
  }
  *(undefined1 *)((long)pvVar9 + sVar6) = 0;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_00394860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00294cf8 | FUN_00394cf8 */

void FUN_00394cf8(void)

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
  uStack_68 = 0xda5d6169ddc23717;
  local_70 = 0x23c9ff0988ae75e7;
  uStack_58 = 0x47ab9167ddc23787;
  uStack_60 = 0x479b9058dcc13717;
  uStack_48 = 0xce3789;
  local_50 = 0x47397b64ddca378c;
  uStack_3d = 0x7fc78a47ac916fdd;
  uStack_45 = 0x46a99164dd;
  uStack_40 = 0xfc36b7;
  if (((DAT_0094d170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d170), iVar2 != 0)) {
    FUN_00394de0(&DAT_0094d250,&local_70);
    __cxa_atexit(FUN_00394fc8,&DAT_0094d250,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d170);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00294de0 | FUN_00394de0 */

void FUN_00394de0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00294fc8 | FUN_00394fc8 */

void FUN_00394fc8(undefined8 *param_1)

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


/* ELF VA 0x00294fe0 | FUN_00394fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00394fe0(void)

{
  int iVar1;
  
  if (((DAT_0094d188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d188), iVar1 != 0)) {
    DAT_0094d354 = 1;
    DAT_0094d350 = 0x6b830add;
    uRam000000000094d318 = 0x70afc2f3eb7cf249;
    _DAT_0094d310 = 0x40ae57a0ba2d962a;
    uRam000000000094d328 = 0xe7ffa696bb2a9624;
    _DAT_0094d320 = 0x17fca693bb1697b9;
    uRam000000000094d338 = 0x17eea6a4ba239622;
    _DAT_0094d330 = 0x17c5a791bb8dc648;
    uRam000000000094d348 = 0xe72d3e7931e402d7;
    _DAT_0094d340 = 0xe7c3a7a8ba109724;
    uRam000000000094d2f8 = 0x78afc7f3dc7df249;
    _DAT_0094d2f0 = 0x47aec2f3f47d67b7;
    uRam000000000094d308 = 0x17c7a703de7dc548;
    _DAT_0094d300 = 0x7faff5f2ea7cc448;
    __cxa_atexit(FUN_00395088,&DAT_0094d2f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d188);
    return;
  }
  return;
}


/* ELF VA 0x00295088 | FUN_00395088 */

void FUN_00395088(undefined8 *param_1)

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


/* ELF VA 0x002950a4 | FUN_003950a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003950a4(void)

{
  int iVar1;
  
  if (((DAT_0094d1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d1a0), iVar1 != 0)) {
    DAT_0094d460._0_2_ = 0x4b6a;
    DAT_0094d458 = 0xadb4992f7ab0bb5a;
    DAT_0094d440 = 0xad83982e7a86ba62;
    DAT_0094d438 = 0xadb199187bb0bb5d;
    DAT_0094d450 = 0xac21ca7e2bd4d80d;
    DAT_0094d448 = 0xc5d1691a7b87ba65;
    DAT_0094d472 = 1;
    ram0x0094d46a = 0x6bf3fdd0fc7f2cd4;
    DAT_0094d460._2_6_ = 0xfed0f97f10d5;
    DAT_0094d468._0_2_ = 0xd60d;
    DAT_0094d400 = 0xadb399117b85ba62;
    DAT_0094d3f8 = 0xad2173127bb0bb66;
    DAT_0094d410 = 0xc6d1f07f1bd5ef0c;
    DAT_0094d408 = 0x5db199157b85ba68;
    DAT_0094d420 = 0xac8098117bb1bb68;
    DAT_0094d418 = 0xadbc998f19d5d50d;
    DAT_0094d430 = 0xacb499307b25456d;
    DAT_0094d428 = 0xadbc99107b86ba5f;
    DAT_0094d3e0 = 0x3045691f7bb8bbfd;
    DAT_0094d3d8 = 0xc9d1f77f2ed4f90d;
    DAT_0094d3f0 = 0xadb399117bb8bb6d;
    DAT_0094d3e8 = 0xad83982e7abbbbfd;
    __cxa_atexit(FUN_00395154,&DAT_0094d3d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d1a0);
    return;
  }
  return;
}


/* ELF VA 0x00295154 | FUN_00395154 */

void FUN_00395154(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x92) = 0;
  *(undefined8 *)((long)param_1 + 0x8a) = 0;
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


/* ELF VA 0x00295178 | FUN_00395178 */

void FUN_00395178(void)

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
  uStack_58 = 0x33d75ef2917c6552;
  local_60 = 0x5727e79e617c6554;
  uStack_48 = 0x57870c9c61e9393e;
  uStack_50 = 0x6d663f30a19053f;
  uStack_38 = 0x3d6fdaf604b6457;
  local_40 = 0x57870c96617b6551;
  local_30 = 0x872766f30819053f;
  uStack_78 = 0xca43fd93617465cf;
  local_80 = 0x33d763f33418273f;
  uStack_68 = 0x57b50d9d6174655f;
  uStack_70 = 0x57850ca2607765cf;
  if (((DAT_0094d1b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d1b8), iVar2 != 0)) {
    FUN_00395268(&DAT_0094d290,&local_80);
    __cxa_atexit(FUN_00395538,&DAT_0094d290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d1b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00295268 | FUN_00395268 */

void FUN_00395268(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x58] = 1;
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


/* ELF VA 0x00295538 | FUN_00395538 */

void FUN_00395538(undefined8 *param_1)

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


/* ELF VA 0x00295554 | FUN_00395554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00395554(void)

{
  int iVar1;
  
  if (((DAT_0094d1d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d1d0), iVar1 != 0)) {
    DAT_0094d3d3 = 1;
    _DAT_0094d3a8 = 0xaff318610330e33d;
    _DAT_0094d3a0 = 0xfd022c600230e43d;
    uRam000000000094d3b8 = 0xca032d603431dc3c;
    _DAT_0094d3b0 = 0x5f507c3150528b55;
    uRam000000000094d3c8 = 0x667d36505c8b6e;
    DAT_0094d3cf = 0xe1756dae;
    _DAT_0094d3c0 = 0xae637d0a51c1ec3d;
    uRam000000000094d368 = 0xc1032f603f31e83d;
    _DAT_0094d360 = 0xcb0313611e317bc3;
    uRam000000000094d378 = 0xaf6a7d0151658acd;
    _DAT_0094d370 = 0xca032f600d30e93d;
    uRam000000000094d388 = 0xc1031f613f31e63d;
    _DAT_0094d380 = 0xcf031a61a16a8a56;
    uRam000000000094d398 = 0xcf031a613431db3c;
    _DAT_0094d390 = 0xca031261a1598bcd;
    __cxa_atexit(FUN_00395600,&DAT_0094d360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d1d0);
    return;
  }
  return;
}


/* ELF VA 0x00295600 | FUN_00395600 */

void FUN_00395600(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x6f) = 0;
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


/* ELF VA 0x00295620 | FUN_00395620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00395620(void)

{
  int iVar1;
  
  if (((DAT_0094d1e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d1e8), iVar1 != 0)) {
    uRam000000000094d1f8 = 0x1435083f4d14baa;
    _DAT_0094d1f0 = 0x816c5484fb9e5cea;
    __cxa_atexit(FUN_0038566c,&DAT_0094d1f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d1e8);
    return;
  }
  return;
}


/* ELF VA 0x0029569c | _INIT_15 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_15(void)

{
  int iVar1;
  
  __cxa_atexit(FUN_00828d70,&DAT_0094d200,&PTR_LOOP_008764b0);
  DAT_0094d238 = 0;
  DAT_0094d240 = 0;
  DAT_0094d228 = 0;
  _DAT_0094d230 = 0;
  DAT_0094d248 = 0;
  __cxa_atexit(FUN_00394438,&DAT_0094d228,&PTR_LOOP_008764b0);
  if (((DAT_0094d1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d1e0), iVar1 != 0)) {
    FUN_00395620();
    DAT_0094d1d8 = (ulong *)FUN_003855f8(&DAT_0094d1f0);
    FUN_00850a04(&DAT_0094d1e0);
  }
  DAT_0094d130 = 0;
  DAT_0094d132 = 0xe;
  DAT_0094d138 = 0xe;
  uRam000000000094d118 = 0;
  uRam000000000094d128 = 0;
  _DAT_0094d120 = 0;
  DAT_0094d108 = *DAT_0094d1d8 ^ 0xe0e0e0e0e0e0e0e;
  _DAT_0094d110 = (uint5)(*(byte *)((long)DAT_0094d1d8 + 0xc) ^ 0xe) << 0x20;
  DAT_0094d140 = 0;
  DAT_0094d148 = 0;
  _DAT_0094d110 =
       (ulong)(CONCAT24((short)(CONCAT15(*(undefined1 *)((long)DAT_0094d1d8 + 0xd),_DAT_0094d110) >>
                               0x20),(int)DAT_0094d1d8[1]) ^ 0xe) ^ 0xe000e0e0e00;
  DAT_0094d150 = 1;
  return;
}


/* ELF VA 0x002957d4 | FUN_003957d4 */

void FUN_003957d4(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar1 = (byte *)param_1[1];
  pbVar3 = pbVar2;
  if (pbVar1 != pbVar2) {
    do {
      pbVar3 = pbVar1 + -0x20;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x10));
      }
      pbVar1 = pbVar3;
    } while (pbVar3 != pbVar2);
    pbVar3 = (byte *)*param_1;
  }
  param_1[1] = pbVar2;
  free(pbVar3);
  return;
}


/* ELF VA 0x0029585c | FUN_0039585c */

void FUN_0039585c(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined8 uVar8;
  char cVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  ulong local_a0;
  char *local_98;
  ulong local_90;
  void *local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  cVar9 = *param_1;
  local_70 = (long *)0x0;
  local_68 = 0;
  local_60 = 0x8000000000000000;
  local_98 = param_1;
  local_78 = param_1;
  if (cVar9 == '\x01') {
    plVar10 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar12 = (long *)*plVar10;
    plVar11 = plVar10;
    if (plVar12 != (long *)0x0) {
      do {
        uVar5 = FUN_008260e8(plVar12 + 4,param_2);
        plVar1 = plVar12;
        if ((uVar5 & 0x80000000) != 0) {
          plVar1 = plVar11;
          plVar12 = plVar12 + 1;
        }
        plVar12 = (long *)*plVar12;
        plVar11 = plVar1;
      } while (plVar12 != (long *)0x0);
      if ((plVar1 != plVar10) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
        plVar10 = plVar1;
      }
    }
    cVar9 = *param_1;
    local_70 = plVar10;
    if (cVar9 == '\x02') goto LAB_00395980;
LAB_0039593c:
    local_80 = 0x8000000000000000;
    local_88 = (void *)0x0;
    local_90 = 0;
    if (cVar9 == '\x01') {
      local_90 = *(long *)(param_1 + 8) + 8;
      uVar5 = FUN_003939d4(&local_78,&local_98);
    }
    else {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
    }
  }
  else {
    if (cVar9 == '\x02') {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    }
    else {
      local_60 = 1;
      if (cVar9 != '\x02') goto LAB_0039593c;
    }
LAB_00395980:
    local_80 = 0x8000000000000000;
    local_90 = 0;
    local_88 = *(void **)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
  }
  if ((uVar5 & 1) != 0) goto LAB_00395b00;
  pbVar6 = (byte *)FUN_00395b68(&local_78);
  if ((*pbVar6 - 5 < 2) || (pcVar7 = (char *)FUN_00395b68(&local_78), *pcVar7 == '\x06')) {
    uVar8 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_003994ec(uVar8,&local_98);
    pcVar7 = local_98;
  }
  else {
    pcVar7 = (char *)FUN_00395b68(&local_78);
    cVar9 = *pcVar7;
    pcVar7 = (char *)FUN_00395b68(&local_78);
    if (cVar9 != '\a') {
      if (*pcVar7 == '\x03') {
        uVar8 = FUN_00395b68(&local_78);
        local_90 = 0;
        local_88 = (void *)0x0;
        local_98 = (char *)0x0;
        FUN_003657f0(uVar8,&local_98);
        local_a0 = 0;
        uVar8 = FUN_00826c5c(&local_98,&local_a0,10);
        uVar5 = (ulong)local_98 >> 1 & 0x7f;
        if (((ulong)local_98 & 1) != 0) {
          uVar5 = local_90;
        }
        if (local_a0 < uVar5) {
          pvVar2 = (void *)((ulong)&local_98 | 1);
          if (((ulong)local_98 & 1) != 0) {
            pvVar2 = local_88;
          }
          do {
            if ((*(byte *)((long)pvVar2 + local_a0) != 0x20) &&
               (*(byte *)((long)pvVar2 + local_a0) - 0xe < 0xfffffffb)) goto LAB_00395ad4;
            local_a0 = local_a0 + 1;
          } while (uVar5 != local_a0);
        }
        else {
LAB_00395ad4:
          if (local_a0 != uVar5) {
            if (((ulong)local_98 & 1) != 0) {
              free(local_88);
            }
            goto LAB_00395b00;
          }
        }
        *param_3 = uVar8;
        if (((ulong)local_98 & 1) != 0) {
          free(local_88);
        }
        uVar8 = 1;
      }
      else {
LAB_00395b00:
        uVar8 = 0;
      }
      goto LAB_00395b04;
    }
    local_98 = (char *)0x0;
    FUN_00399650(pcVar7,&local_98);
    pcVar7 = (char *)(long)(double)local_98;
  }
  *param_3 = pcVar7;
  uVar8 = 1;
LAB_00395b04:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


/* ELF VA 0x00295b68 | FUN_00395b68 */

void FUN_00395b68(long *param_1)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar2 = (char *)*param_1;
  if (*pcVar2 == '\x02') {
    pcVar2 = (char *)param_1[2];
  }
  else if (*pcVar2 == '\x01') {
    pcVar2 = (char *)(param_1[1] + 0x38);
  }
  else if (param_1[3] != 0) {
    uVar3 = FUN_0086ac5c(0x20);
    FUN_002c318c(auStack_50,"cannot get value");
    pcVar2 = (char *)FUN_00393b1c(uVar3,0xd6,auStack_50,*param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_00395c98;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00395c98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar2);
}


/* ELF VA 0x00295c9c | FUN_00395c9c */

/* WARNING: Type propagation algorithm not settling */

void FUN_00395c9c(undefined8 *param_1,char *param_2,undefined8 param_3,byte *param_4)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  cVar2 = *param_2;
  local_70 = (long *)0x0;
  local_68 = 0;
  local_60 = 0x8000000000000000;
  local_98 = param_2;
  local_78 = param_2;
  if (cVar2 == '\x01') {
    plVar8 = (long *)(*(long *)(param_2 + 8) + 8);
    plVar10 = (long *)*plVar8;
    plVar9 = plVar8;
    if (plVar10 != (long *)0x0) {
      do {
        uVar5 = FUN_008260e8(plVar10 + 4,param_3);
        plVar1 = plVar10;
        if ((uVar5 & 0x80000000) != 0) {
          plVar1 = plVar9;
          plVar10 = plVar10 + 1;
        }
        plVar10 = (long *)*plVar10;
        plVar9 = plVar1;
      } while (plVar10 != (long *)0x0);
      if ((plVar1 != plVar8) && (iVar4 = FUN_008260e8(plVar1 + 4,param_3), iVar4 < 1)) {
        plVar8 = plVar1;
      }
    }
    cVar2 = *param_2;
    local_70 = plVar8;
joined_r0x00395d7c:
    if (cVar2 != '\x02') {
      local_80 = 0x8000000000000000;
      local_88 = 0;
      local_90 = 0;
      if (cVar2 == '\x01') {
        local_90 = *(long *)(param_2 + 8) + 8;
        uVar5 = FUN_003939d4(&local_78,&local_98);
      }
      else {
        local_80 = 1;
        uVar5 = FUN_003939d4(&local_78,&local_98);
      }
      goto joined_r0x00395da0;
    }
  }
  else {
    if (cVar2 != '\x02') {
      local_60 = 1;
      goto joined_r0x00395d7c;
    }
    local_68 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
  }
  local_80 = 0x8000000000000000;
  local_90 = 0;
  local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
  uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x00395da0:
  if (((uVar5 & 1) == 0) && (pcVar6 = (char *)FUN_00395b68(&local_78), *pcVar6 == '\x03')) {
    uVar7 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar7,param_1);
  }
  else if ((*param_4 & 1) == 0) {
    uVar11 = *(undefined8 *)param_4;
    uVar7 = *(undefined8 *)(param_4 + 0x10);
    param_1[1] = *(undefined8 *)(param_4 + 8);
    *param_1 = uVar11;
    param_1[2] = uVar7;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00295eb4 | FUN_00395eb4 */

void FUN_00395eb4(long *param_1,byte *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  
  if (((DAT_0094d558 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094d558), iVar3 != 0)) {
    FUN_003997a8();
    DAT_0094d550 = (char *)FUN_00399830(&DAT_0094d4f0);
    FUN_00850a04(&DAT_0094d558);
  }
  pcVar2 = DAT_0094d550;
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  sVar4 = strlen(DAT_0094d550);
  if (uVar8 == 0) {
LAB_00395fc0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  pbVar9 = pbVar1;
  if (sVar4 != 0) {
    do {
      pvVar5 = memchr(pcVar2,(uint)*pbVar9,sVar4);
      if (pvVar5 == (void *)0x0) goto LAB_00395f44;
      uVar8 = uVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar8 != 0);
    goto LAB_00395fc0;
  }
LAB_00395f44:
  uVar8 = (long)pbVar9 - (long)pbVar1;
  if (uVar8 == 0xffffffffffffffff) goto LAB_00395fc0;
  if (((DAT_0094d570 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094d570), iVar3 != 0)) {
    FUN_00399880();
    DAT_0094d568 = (char *)FUN_00399908(&DAT_0094d4f8);
    FUN_00850a04(&DAT_0094d570);
  }
  pcVar2 = DAT_0094d568;
  uVar7 = (ulong)(*param_2 >> 1);
  pbVar1 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    uVar7 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
  }
  sVar4 = strlen(DAT_0094d568);
  uVar10 = uVar7;
  if (sVar4 == 0) {
    if (uVar7 != 0) {
      uVar10 = uVar7 - 1;
      goto LAB_00395fd8;
    }
LAB_00396060:
    lVar6 = -1;
  }
  else {
    do {
      if (uVar10 == 0) goto LAB_00396060;
      pvVar5 = memchr(pcVar2,(uint)pbVar1[uVar10 - 1],sVar4);
      uVar10 = uVar10 - 1;
    } while (pvVar5 != (void *)0x0);
LAB_00395fd8:
    lVar6 = (long)(pbVar1 + uVar10) - (long)pbVar1;
  }
  if (uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  uVar7 = uVar7 + -uVar8;
  lVar6 = lVar6 + -uVar8;
  if (lVar6 + 1U <= uVar7) {
    uVar7 = lVar6 + 1;
  }
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar7 < 0x17) {
    pvVar5 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar7 << 1);
    if (uVar7 == 0) goto LAB_00396040;
  }
  else {
    pvVar5 = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
    param_1[1] = uVar7;
    param_1[2] = (long)pvVar5;
    *param_1 = (uVar7 | 0xf) + 2;
  }
  memmove(pvVar5,pbVar1 + uVar8,uVar7);
LAB_00396040:
  *(undefined1 *)((long)pvVar5 + uVar7) = 0;
  return;
}


/* ELF VA 0x0029611c | FUN_0039611c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0039611c(undefined1 *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  size_t sVar11;
  void *pvVar12;
  undefined8 local_5c0;
  undefined8 local_5b8;
  ulong local_5b0;
  ulong uStack_5a8;
  void *local_5a0;
  undefined8 local_598;
  undefined1 *local_590;
  undefined8 local_588;
  ulong local_580;
  ulong uStack_578;
  void *local_570;
  undefined8 local_568;
  ulong local_560;
  ulong uStack_558;
  void *local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 local_528;
  undefined1 *local_520;
  undefined8 local_518;
  ulong local_510;
  ulong uStack_508;
  void *local_500;
  undefined1 *local_4f8;
  byte local_4f0;
  undefined7 uStack_4ef;
  ulong uStack_4e8;
  char *local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  byte local_4c8;
  undefined7 uStack_4c7;
  undefined8 uStack_4c0;
  void *local_4b8;
  ulong local_4b0;
  ulong uStack_4a8;
  void *local_4a0;
  byte local_498;
  undefined7 uStack_497;
  ulong uStack_490;
  void *local_488;
  ulong local_480;
  size_t sStack_478;
  void *local_470;
  ulong local_468;
  long local_460;
  ulong local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  ulong local_440;
  undefined8 local_438;
  undefined8 uStack_430;
  ulong local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  ulong local_410;
  undefined8 local_408;
  undefined8 local_400;
  ulong local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  ulong local_3e0;
  ulong *local_3d8;
  undefined8 uStack_3d0;
  ulong local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  ulong local_3b0;
  ulong *local_3a8;
  undefined8 local_3a0;
  ulong local_398;
  undefined8 local_390;
  undefined8 local_388;
  ulong local_380;
  undefined8 local_378;
  undefined8 local_370;
  ulong local_368;
  undefined8 local_360;
  undefined8 local_358;
  ulong local_350;
  ulong *local_348;
  undefined8 local_340;
  ulong local_338;
  undefined8 local_330;
  undefined8 local_328;
  ulong local_320;
  ulong *local_318;
  undefined8 local_310;
  ulong local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  ulong local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  ulong local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  ulong local_2c0;
  undefined8 *local_2b8;
  undefined8 local_2b0;
  ulong local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  ulong local_290;
  undefined8 *local_288;
  undefined8 local_280;
  ulong local_278;
  undefined8 local_270;
  undefined8 local_268;
  ulong local_260;
  ulong *local_258;
  undefined8 local_250;
  ulong local_248;
  undefined8 local_240;
  undefined8 local_238;
  ulong local_230;
  undefined8 local_228;
  undefined8 local_220;
  ulong local_218;
  undefined8 local_210;
  undefined8 local_208;
  ulong local_200;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  ulong local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  ulong local_1d0;
  ulong *local_1c8;
  undefined8 local_1c0;
  ulong local_1b8;
  size_t sStack_1b0;
  void *local_1a8;
  undefined1 local_1a0 [8];
  undefined1 auStack_198 [8];
  undefined8 local_190;
  undefined1 local_188 [8];
  undefined1 auStack_180 [8];
  undefined8 local_178;
  undefined1 local_170 [8];
  undefined1 auStack_168 [8];
  undefined8 local_160;
  undefined1 local_158 [8];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined1 local_140 [8];
  undefined1 auStack_138 [8];
  undefined8 local_130;
  undefined1 local_128 [8];
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined1 local_110 [8];
  undefined1 auStack_108 [8];
  undefined8 local_100;
  undefined1 local_f8 [8];
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined1 local_e0 [8];
  undefined1 auStack_d8 [8];
  undefined8 local_d0;
  undefined1 local_c8 [8];
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined1 local_b0 [8];
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined1 local_98 [8];
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*param_2 == '\x01') {
    local_468 = 0xffffffffffffffff;
    local_460 = -1;
    if (((DAT_0094d588 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d588), iVar6 != 0)) {
      FUN_00399954();
      if (DAT_0094d4c3 != '\0') {
        DAT_0094d4c3 = '\0';
        DAT_0094d4c0 = DAT_0094d4c0 ^ 0x37;
        DAT_0094d4c1 = DAT_0094d4c1 ^ 0xfb;
        DAT_0094d4c2 = DAT_0094d4c2 ^ 0x4d;
      }
      DAT_0094d580 = &DAT_0094d4c0;
      FUN_00850a04(&DAT_0094d588);
    }
    uVar7 = FUN_0039585c(param_2,DAT_0094d580,&local_460);
    if (((uVar7 & 1) == 0) || (local_460 < 0)) goto LAB_00396318;
    if (((DAT_0094d5a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d5a0), iVar6 != 0)) {
      FUN_003999e8();
      DAT_0094d598 = FUN_00399a70(&DAT_0094d500);
      FUN_00850a04(&DAT_0094d5a0);
    }
    uVar7 = FUN_0039585c(param_2,DAT_0094d598,&local_468);
    if ((((uVar7 & 1) == 0) || ((long)local_468 < 1)) || (0xffff < local_468)) goto LAB_00396318;
    if (((DAT_0094d5b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d5b8), iVar6 != 0)) {
      FUN_00399ac0();
      if (DAT_0094d4c7 != '\0') {
        DAT_0094d4c7 = '\0';
        DAT_0094d4c4 = DAT_0094d4c4 ^ 0x8d;
        DAT_0094d4c5 = DAT_0094d4c5 ^ 0x3f;
        DAT_0094d4c6 = DAT_0094d4c6 ^ 0x25;
      }
      DAT_0094d5b0 = &DAT_0094d4c4;
      FUN_00850a04(&DAT_0094d5b8);
    }
    sStack_1b0 = 0;
    local_1b8 = 0;
    local_1a8 = (void *)0x0;
    FUN_00395c9c(&local_480,param_2,DAT_0094d5b0,&local_1b8);
    sVar11 = (size_t)((byte)local_480 >> 1);
    sVar8 = sVar11;
    if ((local_480 & 1) != 0) {
      sVar8 = sStack_478;
    }
    bVar2 = (byte)local_480;
    if (sVar8 == 0) {
      if (((DAT_0094d5d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d5d0), iVar6 != 0)) {
        FUN_00399b54();
        DAT_0094d5c8 = FUN_00399bd8(&DAT_0094d890);
        FUN_00850a04(&DAT_0094d5d0);
      }
      local_1e0 = 0;
      local_1e8 = 0;
      local_1d8 = 0;
      FUN_00395c9c(&local_1b8,param_2,DAT_0094d5c8,&local_1e8);
      if (((byte)local_480 & 1) != 0) {
        free(local_470);
      }
      sStack_478 = sStack_1b0;
      local_480 = local_1b8;
      uVar7 = local_480;
      local_480._0_1_ = (byte)local_1b8;
      local_470 = local_1a8;
      sVar11 = (size_t)((byte)local_480 >> 1);
      bVar2 = (byte)local_480;
      local_480 = uVar7;
    }
    if ((bVar2 & 1) != 0) {
      sVar11 = sStack_478;
    }
    if (sVar11 == 0) {
      *param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    else {
      if (((DAT_0094d5e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d5e8), iVar6 != 0)) {
        FUN_00399c0c();
        DAT_0094d5e0 = FUN_00399c94(&DAT_0094d508);
        FUN_00850a04(&DAT_0094d5e8);
      }
      FUN_00395c9c(&local_1b8,param_2,DAT_0094d5e0,&local_480);
      FUN_00395eb4(&local_498,&local_1b8);
      if ((local_1b8 & 1) != 0) {
        free(local_1a8);
      }
      uVar7 = (ulong)(local_498 >> 1);
      if ((local_498 & 1) != 0) {
        uVar7 = uStack_490;
      }
      if (uVar7 == 0) {
        FUN_00826250(&local_498,&local_480);
      }
      if ((local_498 & 1) == 0) {
        local_4b0 = CONCAT71(uStack_497,local_498);
        uStack_4a8 = uStack_490;
        local_4a0 = local_488;
      }
      else {
        FUN_002f188c(&local_4b0,local_488,uStack_490);
      }
      if (((DAT_0094d600 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d600), iVar6 != 0)) {
        FUN_00399ce0();
        DAT_0094d5f8 = FUN_00399d70(&DAT_0094d538);
        FUN_00850a04(&DAT_0094d600);
      }
      local_1e0 = 0;
      local_1e8 = 0;
      local_1d8 = 0;
      FUN_00395c9c(&local_1b8,param_2,DAT_0094d5f8,&local_1e8);
      FUN_00395eb4(&local_4c8,&local_1b8);
      if ((local_1b8 & 1) != 0) {
        free(local_1a8);
      }
      local_4d8 = 0;
      local_4d0 = 0;
      if (((DAT_0094d618 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d618), iVar6 != 0)) {
        FUN_00399dd0();
        DAT_0094d610 = FUN_00310128(&DAT_0094d8c0);
        FUN_00850a04(&DAT_0094d618);
      }
      FUN_0039585c(param_2,DAT_0094d610,&local_4d0);
      if (((DAT_0094d630 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d630), iVar6 != 0)) {
        FUN_00399e5c();
        DAT_0094d628 = FUN_00399ee8(&DAT_0094d8d0);
        FUN_00850a04(&DAT_0094d630);
      }
      FUN_0039585c(param_2,DAT_0094d628,&local_4d8);
      if (((DAT_0094d648 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d648), iVar6 != 0)) {
        FUN_00399f40();
        DAT_0094d640 = FUN_00399fd0(&DAT_0094d540);
        FUN_00850a04(&DAT_0094d648);
      }
      uVar4 = DAT_0094d640;
      if (((DAT_0094d660 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d660), iVar6 != 0)) {
        FUN_0039a030();
        DAT_0094d658 = (char *)FUN_0039a0b0(&DAT_0094d668);
        FUN_00850a04(&DAT_0094d660);
      }
      pcVar1 = DAT_0094d658;
      sVar8 = strlen(DAT_0094d658);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1b8);
        }
        goto LAB_00397efc;
      }
      if (sVar8 < 0x17) {
        pvVar12 = (void *)((ulong)&local_1b8 | 1);
        local_1b8 = CONCAT71(local_1b8._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_0039648c;
      }
      else {
        uVar7 = (sVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar7);
        local_1b8 = uVar7 | 1;
        sStack_1b0 = sVar8;
        local_1a8 = pvVar12;
LAB_0039648c:
        memmove(pvVar12,pcVar1,sVar8);
      }
      *(undefined1 *)((long)pvVar12 + sVar8) = 0;
      FUN_00395c9c(&local_4f0,param_2,uVar4,&local_1b8);
      if ((local_1b8 & 1) != 0) {
        free(local_1a8);
      }
      uVar7 = (ulong)(local_4f0 >> 1);
      if ((local_4f0 & 1) != 0) {
        uVar7 = uStack_4e8;
      }
      if (uVar7 != 0) {
        pcVar1 = (char *)((ulong)&local_4f0 | 1);
        if ((local_4f0 & 1) != 0) {
          pcVar1 = local_4e0;
        }
        if (*pcVar1 == '#') {
          FUN_00825f70(&local_4f0,0,1);
        }
      }
      if (((DAT_0094d680 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d680), iVar6 != 0)) {
        FUN_0039a11c();
        if (DAT_0094d4cb != '\0') {
          DAT_0094d4cb = '\0';
          DAT_0094d4c8 = DAT_0094d4c8 ^ 5;
          DAT_0094d4c9 = DAT_0094d4c9 ^ 0x35;
          DAT_0094d4ca = DAT_0094d4ca ^ 0xfd;
        }
        DAT_0094d678 = &DAT_0094d4c8;
        FUN_00850a04(&DAT_0094d680);
      }
      local_1e0 = 0;
      local_1e8 = 0;
      local_4f8 = DAT_0094d678;
      FUN_0039b178(&local_1e8,&local_4f8);
      local_1d8 = 0;
      FUN_0082728c(&local_510,local_460);
      local_1c8 = (ulong *)0x0;
      local_1d0 = 3;
      local_1c8 = (ulong *)FUN_0086ab34(0x18);
      pvVar12 = local_500;
      uVar5 = uStack_508;
      uVar7 = local_510;
      uStack_508 = 0;
      local_500 = (void *)0x0;
      local_510 = 0;
      local_1c8[1] = uVar5;
      *local_1c8 = uVar7;
      local_1c8[2] = (ulong)pvVar12;
      local_1c0 = 0;
      FUN_003733d0(&local_1b8,&local_1e8,2,1,2);
      local_1a8 = (void *)0x0;
      if (((DAT_0094d698 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d698), iVar6 != 0)) {
        FUN_0039a1ac();
        DAT_0094d690 = FUN_0039a23c(&DAT_0094d548);
        FUN_00850a04(&DAT_0094d698);
      }
      local_210 = 0;
      local_218 = 0;
      local_518 = DAT_0094d690;
      FUN_0039b178(&local_218,&local_518);
      local_208 = 0;
      local_1f8 = (undefined8 *)0x0;
      local_200 = 3;
      puVar9 = (undefined8 *)FUN_0086ab34(0x18);
      if ((local_4f0 & 1) == 0) {
        puVar9[1] = uStack_4e8;
        *puVar9 = CONCAT71(uStack_4ef,local_4f0);
        puVar9[2] = local_4e0;
      }
      else {
        FUN_002f188c(puVar9,local_4e0,uStack_4e8);
      }
      local_1f0 = 0;
      local_1f8 = puVar9;
      FUN_003733d0(local_1a0,&local_218,2,1,2);
      local_190 = 0;
      if (((DAT_0094d6b0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d6b0), iVar6 != 0)) {
        FUN_0039a298();
        if (DAT_0094d4cf != '\0') {
          DAT_0094d4cf = '\0';
          DAT_0094d4cc = DAT_0094d4cc ^ 0xf3;
          DAT_0094d4cd = DAT_0094d4cd ^ 0xdb;
          DAT_0094d4ce = DAT_0094d4ce ^ 0xe1;
        }
        DAT_0094d6a8 = &DAT_0094d4cc;
        FUN_00850a04(&DAT_0094d6b0);
      }
      local_240 = 0;
      local_248 = 0;
      local_520 = DAT_0094d6a8;
      FUN_0039b178(&local_248,&local_520);
      local_238 = 0;
      local_230 = 4;
      local_220 = 0;
      local_228 = 0;
      FUN_003733d0(local_188,&local_248,2,1,2);
      local_178 = 0;
      if (((DAT_0094d6c8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d6c8), iVar6 != 0)) {
        FUN_0039a328();
        DAT_0094d6c0 = FUN_0039a3b4(&DAT_0094d8e0);
        FUN_00850a04(&DAT_0094d6c8);
      }
      local_270 = 0;
      local_278 = 0;
      local_528 = DAT_0094d6c0;
      FUN_0039b178(&local_278,&local_528);
      local_268 = 0;
      local_258 = (ulong *)0x0;
      local_260 = 3;
      puVar10 = (ulong *)FUN_0086ab34(0x18);
      if ((local_4b0 & 1) == 0) {
        puVar10[1] = uStack_4a8;
        *puVar10 = local_4b0;
        puVar10[2] = (ulong)local_4a0;
      }
      else {
        FUN_002f188c(puVar10,local_4a0,uStack_4a8);
      }
      local_250 = 0;
      local_258 = puVar10;
      FUN_003733d0(local_170,&local_278,2,1,2);
      local_160 = 0;
      if (((DAT_0094d6e0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d6e0), iVar6 != 0)) {
        FUN_0039a408();
        DAT_0094d6d8 = FUN_0039a490(&DAT_0094d900);
        FUN_00850a04(&DAT_0094d6e0);
      }
      local_2a0 = 0;
      local_2a8 = 0;
      local_530 = DAT_0094d6d8;
      FUN_0039b178(&local_2a8,&local_530);
      local_298 = 0;
      local_288 = (undefined8 *)0x0;
      local_290 = 3;
      puVar9 = (undefined8 *)FUN_0086ab34(0x18);
      if ((local_4c8 & 1) == 0) {
        puVar9[1] = uStack_4c0;
        *puVar9 = CONCAT71(uStack_4c7,local_4c8);
        puVar9[2] = local_4b8;
      }
      else {
        FUN_002f188c(puVar9,local_4b8,uStack_4c0);
      }
      local_280 = 0;
      local_288 = puVar9;
      FUN_003733d0(local_158,&local_2a8,2,1,2);
      local_148 = 0;
      if (((DAT_0094d6f8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d6f8), iVar6 != 0)) {
        FUN_0039a4f4();
        DAT_0094d6f0 = FUN_0035974c(&DAT_0094d510);
        FUN_00850a04(&DAT_0094d6f8);
      }
      local_2d0 = 0;
      local_2d8 = 0;
      local_538 = DAT_0094d6f0;
      FUN_0039b178(&local_2d8,&local_538);
      local_2c8 = 0;
      local_2b8 = (undefined8 *)0x0;
      local_2c0 = 3;
      puVar9 = (undefined8 *)FUN_0086ab34(0x18);
      if ((local_498 & 1) == 0) {
        puVar9[1] = uStack_490;
        *puVar9 = CONCAT71(uStack_497,local_498);
        puVar9[2] = local_488;
      }
      else {
        FUN_002f188c(puVar9,local_488,uStack_490);
      }
      local_2b0 = 0;
      local_2b8 = puVar9;
      FUN_003733d0(local_140,&local_2d8,2,1,2);
      local_130 = 0;
      if (((DAT_0094d710 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d710), iVar6 != 0)) {
        FUN_0039a57c();
        DAT_0094d708 = FUN_003598ac(&DAT_0094d518);
        FUN_00850a04(&DAT_0094d710);
      }
      local_300 = 0;
      local_308 = 0;
      local_540 = DAT_0094d708;
      FUN_0039b178(&local_308,&local_540);
      local_2f0 = 0;
      local_2f8 = 0;
      local_2e8 = 0;
      FUN_0039b258(&local_2f0,&DAT_0016f83a);
      local_2e0 = 0;
      FUN_003733d0(local_128,&local_308,2,1,2);
      local_118 = 0;
      if (((DAT_0094d728 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d728), iVar6 != 0)) {
        FUN_0039a604();
        DAT_0094d720 = FUN_0039a684(&DAT_0094d730);
        FUN_00850a04(&DAT_0094d728);
      }
      local_330 = 0;
      local_338 = 0;
      local_548 = DAT_0094d720;
      FUN_0039b178(&local_338,&local_548);
      local_328 = 0;
      FUN_0082728c(&local_560,local_4d0);
      local_318 = (ulong *)0x0;
      local_320 = 3;
      local_318 = (ulong *)FUN_0086ab34(0x18);
      pvVar12 = local_550;
      uVar5 = uStack_558;
      uVar7 = local_560;
      uStack_558 = 0;
      local_550 = (void *)0x0;
      local_560 = 0;
      local_318[1] = uVar5;
      *local_318 = uVar7;
      local_318[2] = (ulong)pvVar12;
      local_310 = 0;
      FUN_003733d0(local_110,&local_338,2,1,2);
      local_100 = 0;
      if (((DAT_0094d748 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d748), iVar6 != 0)) {
        FUN_0039a6f4();
        DAT_0094d740 = FUN_00310564(&DAT_0094d8f0);
        FUN_00850a04(&DAT_0094d748);
      }
      local_360 = 0;
      local_368 = 0;
      local_568 = DAT_0094d740;
      FUN_0039b178(&local_368,&local_568);
      local_358 = 0;
      FUN_0082728c(&local_580,local_4d8);
      local_348 = (ulong *)0x0;
      local_350 = 3;
      local_348 = (ulong *)FUN_0086ab34(0x18);
      pvVar12 = local_570;
      uVar5 = uStack_578;
      uVar7 = local_580;
      uStack_578 = 0;
      local_570 = (void *)0x0;
      local_580 = 0;
      local_348[1] = uVar5;
      *local_348 = uVar7;
      local_348[2] = (ulong)pvVar12;
      local_340 = 0;
      FUN_003733d0(local_f8,&local_368,2,1,2);
      local_e8 = 0;
      if (((DAT_0094d760 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d760), iVar6 != 0)) {
        FUN_0039a780();
        DAT_0094d758 = FUN_00359ae4(&DAT_0094d4e0);
        FUN_00850a04(&DAT_0094d760);
      }
      local_390 = 0;
      local_398 = 0;
      local_588 = DAT_0094d758;
      FUN_0039b178(&local_398,&local_588);
      local_380 = 0;
      local_388 = 0;
      local_378 = 0;
      FUN_0039b258(&local_380,&DAT_0016f83a);
      local_370 = 0;
      FUN_003733d0(local_e0,&local_398,2,1,2);
      local_d0 = 0;
      if (((DAT_0094d778 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d778), iVar6 != 0)) {
        FUN_0039a808();
        if (DAT_0094d4d3 != '\0') {
          DAT_0094d4d3 = '\0';
          DAT_0094d4d0 = DAT_0094d4d0 ^ 0xb;
          DAT_0094d4d1 = DAT_0094d4d1 ^ 0xbd;
          DAT_0094d4d2 = DAT_0094d4d2 ^ 0x8b;
        }
        DAT_0094d770 = &DAT_0094d4d0;
        FUN_00850a04(&DAT_0094d778);
      }
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_590 = DAT_0094d770;
      FUN_0039b178(&local_3c8,&local_590);
      local_3b8 = 0;
      local_3a8 = (ulong *)0x0;
      local_3b0 = 3;
      puVar10 = (ulong *)FUN_0086ab34(0x18);
      if ((local_480 & 1) == 0) {
        puVar10[1] = sStack_478;
        *puVar10 = local_480;
        puVar10[2] = (ulong)local_470;
      }
      else {
        FUN_002f188c(puVar10,local_470,sStack_478);
      }
      local_3a0 = 0;
      local_3a8 = puVar10;
      FUN_003733d0(local_c8,&local_3c8,2,1,2);
      local_b8 = 0;
      if (((DAT_0094d790 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d790), iVar6 != 0)) {
        FUN_0039a898();
        DAT_0094d788 = FUN_00359d44(&DAT_0094d520);
        FUN_00850a04(&DAT_0094d790);
      }
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_598 = DAT_0094d788;
      FUN_0039b178(&local_3f8,&local_598);
      local_3e8 = 0;
      FUN_0082728c(&local_5b0,local_468);
      local_3d8 = (ulong *)0x0;
      local_3e0 = 3;
      local_3d8 = (ulong *)FUN_0086ab34(0x18);
      pvVar12 = local_5a0;
      uVar5 = uStack_5a8;
      uVar7 = local_5b0;
      uStack_5a8 = 0;
      local_5a0 = (void *)0x0;
      local_5b0 = 0;
      local_3d8[1] = uVar5;
      *local_3d8 = uVar7;
      local_3d8[2] = (ulong)pvVar12;
      uStack_3d0 = 0;
      FUN_003733d0(local_b0,&local_3f8,2,1,2);
      local_a0 = 0;
      if (((DAT_0094d7a8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d7a8), iVar6 != 0)) {
        FUN_0039a920();
        DAT_0094d7a0 = FUN_00359fb8(&DAT_0094d4e8);
        FUN_00850a04(&DAT_0094d7a8);
      }
      local_428 = 0;
      uStack_420 = 0;
      local_5b8 = DAT_0094d7a0;
      FUN_0039b178(&local_428,&local_5b8);
      local_418 = 0;
      local_410 = 0;
      local_408 = 0;
      FUN_0039b258(&local_410,&DAT_0016f83a);
      local_400 = 0;
      FUN_003733d0(local_98,&local_428,2,1,2);
      local_88 = 0;
      if (((DAT_0094d7c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094d7c0), iVar6 != 0)) {
        FUN_0039a9a8();
        DAT_0094d7b8 = FUN_0039aa30(&DAT_0094d910);
        FUN_00850a04(&DAT_0094d7c0);
      }
      local_458 = 0;
      uStack_450 = 0;
      local_5c0 = DAT_0094d7b8;
      FUN_0039b178(&local_458,&local_5c0);
      local_448 = 0;
      local_440 = 4;
      local_438 = 0;
      uStack_430 = 0;
      FUN_003733d0(local_80,&local_458,2,1,2);
      local_70 = 0;
      FUN_003733d0(param_1,&local_1b8,0xe,1,2);
      FUN_00366678(auStack_78,local_80[0]);
      FUN_00366678(auStack_90,local_98[0]);
      FUN_00366678(auStack_a8,local_b0[0]);
      FUN_00366678(auStack_c0,local_c8[0]);
      FUN_00366678(auStack_d8,local_e0[0]);
      FUN_00366678(auStack_f0,local_f8[0]);
      FUN_00366678(auStack_108,local_110[0]);
      FUN_00366678(auStack_120,local_128[0]);
      FUN_00366678(auStack_138,local_140[0]);
      FUN_00366678(auStack_150,local_158[0]);
      FUN_00366678(auStack_168,local_170[0]);
      FUN_00366678(auStack_180,local_188[0]);
      FUN_00366678(auStack_198,local_1a0[0]);
      FUN_00366678(&sStack_1b0,local_1b8 & 0xff);
      FUN_00366678(&local_438,local_440 & 0xff);
      FUN_00366678(&uStack_450,local_458 & 0xff);
      FUN_00366678(&local_408,local_410 & 0xff);
      FUN_00366678(&uStack_420,local_428 & 0xff);
      FUN_00366678(&local_3d8,local_3e0 & 0xff);
      FUN_00366678(&uStack_3f0,local_3f8 & 0xff);
      if ((local_5b0 & 1) != 0) {
        free(local_5a0);
      }
      FUN_00366678(&local_3a8,local_3b0 & 0xff);
      FUN_00366678(&uStack_3c0,local_3c8 & 0xff);
      FUN_00366678(&local_378,local_380 & 0xff);
      FUN_00366678(&local_390,local_398 & 0xff);
      FUN_00366678(&local_348,local_350 & 0xff);
      FUN_00366678(&local_360,local_368 & 0xff);
      if ((local_580 & 1) != 0) {
        free(local_570);
      }
      FUN_00366678(&local_318,local_320 & 0xff);
      FUN_00366678(&local_330,local_338 & 0xff);
      if ((local_560 & 1) != 0) {
        free(local_550);
      }
      FUN_00366678(&local_2e8,local_2f0 & 0xff);
      FUN_00366678(&local_300,local_308 & 0xff);
      FUN_00366678(&local_2b8,local_2c0 & 0xff);
      FUN_00366678(&local_2d0,local_2d8 & 0xff);
      FUN_00366678(&local_288,local_290 & 0xff);
      FUN_00366678(&local_2a0,local_2a8 & 0xff);
      FUN_00366678(&local_258,local_260 & 0xff);
      FUN_00366678(&local_270,local_278 & 0xff);
      FUN_00366678(&local_228,local_230 & 0xff);
      FUN_00366678(&local_240,local_248 & 0xff);
      FUN_00366678(&local_1f8,local_200 & 0xff);
      FUN_00366678(&local_210,local_218 & 0xff);
      FUN_00366678(&local_1c8,local_1d0 & 0xff);
      FUN_00366678(&local_1e0,local_1e8 & 0xff);
      if ((local_510 & 1) != 0) {
        free(local_500);
      }
      if ((local_4f0 & 1) != 0) {
        free(local_4e0);
      }
      if ((local_4c8 & 1) != 0) {
        free(local_4b8);
      }
      if (((byte)local_4b0 & 1) != 0) {
        free(local_4a0);
      }
      if ((local_498 & 1) != 0) {
        free(local_488);
      }
      bVar2 = (byte)local_480;
    }
    if ((bVar2 & 1) != 0) {
      free(local_470);
    }
  }
  else {
LAB_00396318:
    *param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00397efc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00297f3c | FUN_00397f3c */

void FUN_00397f3c(undefined1 *param_1)

{
  FUN_00366678(param_1 + 8,*param_1);
  return;
}


/* ELF VA 0x00297f60 | FUN_00397f60 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00397f60(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  ulong local_210 [2];
  undefined **local_200 [2];
  undefined1 auStack_1f0 [16];
  byte abStack_1e0 [152];
  undefined **appuStack_148 [19];
  undefined1 auStack_b0 [64];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094d7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d7d8), iVar2 != 0)) {
    FUN_0039aa94();
    if (DAT_0094d951 != '\0') {
      DAT_0094d951 = '\0';
      _DAT_0094d920 = _DAT_0094d920 ^ 0x8bbdb3af1b4949a3;
      uRam000000000094d928 = uRam000000000094d928 ^ 0x8bbdb3af1b4949a3;
      _DAT_0094d930 = _DAT_0094d930 ^ 0x8bbdb3af1b4949a3;
      uRam000000000094d938 = uRam000000000094d938 ^ 0x8bbdb3af1b4949a3;
      _DAT_0094d940 = _DAT_0094d940 ^ 0x8bbdb3af1b4949a3;
      uRam000000000094d948 = uRam000000000094d948 ^ 0x8bbdb3af1b4949a3;
      DAT_0094d950 = DAT_0094d950 ^ 0xa3;
    }
    DAT_0094d7d0 = &DAT_0094d920;
    FUN_00850a04(&DAT_0094d7d8);
  }
  FUN_003981e4(auStack_b0,0x40,0x40,DAT_0094d7d0);
  iVar2 = 0x28;
  do {
    FUN_00362f74(local_200,auStack_b0,8);
    if ((abStack_1e0[(long)local_200[0][-3]] & 5) == 0) {
      local_210[0] = local_210[0] & 0xffffffffffffff00;
      local_210[1] = 0;
      FUN_00363090(local_200,local_210);
      FUN_00398290(param_1,local_210);
      FUN_00366678(local_210 + 1,local_210[0] & 0xff);
      appuStack_148[0] = &PTR_FUN_00879c28;
      local_200[0] = &PTR_FUN_00879c00;
      FUN_0082b42c(auStack_1f0);
      FUN_00829bcc(local_200,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_148);
      if (*(long *)(lVar1 + 0x28) == local_70) {
        return;
      }
      goto LAB_0039812c;
    }
    if (iVar2 != 1) {
      local_210[0] = 50000000;
      FUN_008290b0(local_210);
    }
    appuStack_148[0] = &PTR_FUN_00879c28;
    local_200[0] = &PTR_FUN_00879c00;
    FUN_0082b42c(auStack_1f0);
    FUN_00829bcc(local_200,&PTR_DAT_00879c40);
    thunk_FUN_00829674(appuStack_148);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_003733d0(param_1,0,0,0,2);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
LAB_0039812c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002981e4 | FUN_003981e4 */

void FUN_003981e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


/* ELF VA 0x00298290 | FUN_00398290 */

void FUN_00398290(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  ulong uVar7;
  long *plVar8;
  char local_88 [8];
  undefined1 auStack_80 [8];
  byte *local_78;
  long *plStack_70;
  long local_68;
  undefined8 uStack_60;
  byte *local_58;
  long *local_50;
  long local_48;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_003733d0(param_1,0,0,0,2);
  if (*param_2 != 2) goto LAB_00398464;
  uVar5 = FUN_0039b334(param_1);
  bVar1 = *param_2;
  uVar7 = (ulong)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar7 = *(ulong *)(*(long *)(param_2 + 8) + 0x10);
    }
    else if (bVar1 == 2) {
      uVar7 = (*(long **)(param_2 + 8))[1] - **(long **)(param_2 + 8) >> 4;
    }
    else {
      uVar7 = 1;
    }
  }
  FUN_00366ad4(uVar5,uVar7);
  bVar1 = *param_2;
  local_50 = (long *)0x0;
  local_48 = 0;
  local_40 = -0x8000000000000000;
  local_78 = param_2;
  local_58 = param_2;
  if (bVar1 == 0) {
    local_40 = 1;
LAB_0039839c:
    plStack_70 = (long *)0x0;
    local_68 = 0;
    uStack_60 = 1;
  }
  else if (bVar1 == 2) {
    local_48 = **(long **)(param_2 + 8);
    plStack_70 = (long *)0x0;
    local_68 = (*(long **)(param_2 + 8))[1];
    uStack_60 = 0x8000000000000000;
  }
  else {
    if (bVar1 != 1) {
      local_40 = 0;
      goto LAB_0039839c;
    }
    plStack_70 = *(long **)(param_2 + 8) + 1;
    local_50 = (long *)**(long **)(param_2 + 8);
    uStack_60 = 0x8000000000000000;
    local_68 = 0;
  }
  while (uVar7 = FUN_003939d4(&local_58,&local_78), (uVar7 & 1) == 0) {
    FUN_00393d04(&local_58);
    FUN_0039611c(local_88);
    if (local_88[0] == '\0') {
      cVar6 = '\0';
    }
    else {
      FUN_0036417c(param_1,local_88);
      cVar6 = local_88[0];
    }
    FUN_00366678(auStack_80,cVar6);
    if (*local_58 == 2) {
      local_48 = local_48 + 0x10;
    }
    else if (*local_58 == 1) {
      plVar8 = local_50;
      plVar3 = (long *)local_50[1];
      if ((long *)local_50[1] == (long *)0x0) {
        do {
          local_50 = (long *)plVar8[2];
          bVar4 = (long *)*local_50 != plVar8;
          plVar8 = local_50;
        } while (bVar4);
      }
      else {
        do {
          local_50 = plVar3;
          plVar3 = (long *)*local_50;
        } while ((long *)*local_50 != (long *)0x0);
      }
    }
    else {
      local_40 = local_40 + 1;
    }
  }
LAB_00398464:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002984d4 | FUN_003984d4 */

void FUN_003984d4(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xffffffffffffffff;
  if ((DAT_0094d7f0 & 1) == 0) {
    iVar3 = FUN_008508d4(&DAT_0094d7f0);
    if (iVar3 != 0) {
      FUN_0039ad2c(param_1);
      if (DAT_0094d4d7 != '\0') {
        DAT_0094d4d7 = '\0';
        DAT_0094d4d4 = DAT_0094d4d4 ^ 0x67;
        DAT_0094d4d5 = DAT_0094d4d5 ^ 0xb1;
        DAT_0094d4d6 = DAT_0094d4d6 ^ 0x87;
      }
      DAT_0094d7e8 = &DAT_0094d4d4;
      FUN_00850a04(&DAT_0094d7f0);
    }
  }
  uVar2 = FUN_0039585c(param_1,DAT_0094d7e8,&local_30);
  uVar4 = (undefined4)local_30;
  if (((long)local_30 < 0 || ((uVar2 ^ 0xffffffff) & 1) != 0) ||
      (local_30 & 0xffffffff80000000) != 0) {
    uVar4 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x002985e8 | FUN_003985e8 */

undefined1 FUN_003985e8(char *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 uVar8;
  char *local_78;
  long *plStack_70;
  long local_68;
  undefined8 uStack_60;
  char *local_58;
  long *local_50;
  long local_48;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  cVar1 = *param_1;
  local_50 = (long *)0x0;
  local_48 = 0;
  local_40 = -0x8000000000000000;
  local_78 = param_1;
  local_58 = param_1;
  if (cVar1 == '\0') {
    local_40 = 1;
  }
  else {
    if (cVar1 == '\x02') {
      local_48 = **(long **)(param_1 + 8);
      plStack_70 = (long *)0x0;
      local_68 = (*(long **)(param_1 + 8))[1];
      uStack_60 = 0x8000000000000000;
      uVar6 = FUN_003939d4(&local_58,&local_78);
      goto joined_r0x0039868c;
    }
    if (cVar1 == '\x01') {
      plStack_70 = *(long **)(param_1 + 8) + 1;
      local_50 = (long *)**(long **)(param_1 + 8);
      uStack_60 = 0x8000000000000000;
      local_68 = 0;
      uVar6 = FUN_003939d4(&local_58,&local_78);
      goto joined_r0x0039868c;
    }
    local_40 = 0;
  }
  plStack_70 = (long *)0x0;
  local_68 = 0;
  uStack_60 = 1;
  uVar6 = FUN_003939d4(&local_58,&local_78);
joined_r0x0039868c:
  if ((uVar6 & 1) == 0) {
    do {
      FUN_00393d04(&local_58);
      iVar5 = FUN_003984d4();
      if (iVar5 == param_2) {
        uVar8 = 1;
        break;
      }
      if (*local_58 == '\x02') {
        local_48 = local_48 + 0x10;
      }
      else if (*local_58 == '\x01') {
        plVar7 = local_50;
        plVar3 = (long *)local_50[1];
        if ((long *)local_50[1] == (long *)0x0) {
          do {
            local_50 = (long *)plVar7[2];
            bVar4 = (long *)*local_50 != plVar7;
            plVar7 = local_50;
          } while (bVar4);
        }
        else {
          do {
            local_50 = plVar3;
            plVar3 = (long *)*local_50;
          } while ((long *)*local_50 != (long *)0x0);
        }
      }
      else {
        local_40 = local_40 + 1;
      }
      uVar6 = FUN_003939d4(&local_58,&local_78);
      uVar8 = 0;
    } while ((uVar6 & 1) == 0);
  }
  else {
    uVar8 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00298790 | FUN_00398790 */

uint FUN_00398790(char *param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *__s2;
  ulong *puVar11;
  ulong *puVar12;
  char *pcVar13;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulong local_108;
  ulong *puStack_100;
  void *local_f8;
  ulong local_f0;
  ulong *puStack_e8;
  void *local_e0;
  char *local_d8;
  ulong *puStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  ulong *puStack_b0;
  char *local_a8;
  long local_a0;
  ulong local_98;
  char *local_90;
  ulong *puStack_88;
  char *local_80;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (((DAT_0094d808 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d808), iVar7 != 0)) {
    FUN_0039adbc();
    if (DAT_0094d4db != '\0') {
      DAT_0094d4db = '\0';
      DAT_0094d4d8 = DAT_0094d4d8 ^ 0xe1;
      DAT_0094d4d9 = DAT_0094d4d9 ^ 0x39;
      DAT_0094d4da = DAT_0094d4da ^ 0x23;
    }
    DAT_0094d800 = &DAT_0094d4d8;
    FUN_00850a04(&DAT_0094d808);
  }
  local_b8 = (char *)0x0;
  puStack_b0 = (ulong *)0x0;
  local_a8 = (char *)0x0;
  FUN_00395c9c(&local_90,param_2,DAT_0094d800,&local_b8);
  puVar11 = (ulong *)((ulong)local_90 >> 1 & 0x7f);
  puVar12 = puVar11;
  if (((ulong)local_90 & 1) != 0) {
    puVar12 = puStack_88;
  }
  if (puVar12 == (ulong *)0x0) {
    if (((DAT_0094d820 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d820), iVar7 != 0)) {
      FUN_0039ae4c();
      DAT_0094d818 = FUN_0039aed0(&DAT_0094d8a0);
      FUN_00850a04(&DAT_0094d820);
    }
    local_d8 = (char *)0x0;
    puStack_d0 = (ulong *)0x0;
    local_c8 = 0;
    FUN_00395c9c(&local_b8,param_2,DAT_0094d818,&local_d8);
    if (((byte)local_90 & 1) != 0) {
      free(local_80);
    }
    puStack_88 = puStack_b0;
    local_90 = local_b8;
    local_80 = local_a8;
    puVar11 = (ulong *)((ulong)local_b8 >> 1 & 0x7f);
    if (((ulong)local_b8 & 1) != 0) {
      puVar11 = puStack_b0;
    }
  }
  else if (((ulong)local_90 & 1) != 0) {
    puVar11 = puStack_88;
  }
  local_98 = 0xffffffffffffffff;
  if (puVar11 != (ulong *)0x0) {
    local_98 = 0xffffffffffffffff;
    if (((DAT_0094d838 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d838), iVar7 != 0)) {
      FUN_0039af04();
      DAT_0094d830 = FUN_0039af8c(&DAT_0094d528);
      FUN_00850a04(&DAT_0094d838);
    }
    uVar8 = FUN_0039585c(param_2,DAT_0094d830,&local_98);
    if ((uVar8 & 1) != 0) {
      cVar2 = *param_1;
      puStack_b0 = (ulong *)0x0;
      local_a8 = (char *)0x0;
      local_a0 = -0x8000000000000000;
      if (cVar2 == '\0') {
        local_a0 = 1;
LAB_00398994:
        puStack_d0 = (ulong *)0x0;
        local_c8 = 0;
        uStack_c0 = 1;
      }
      else if (cVar2 == '\x02') {
        local_a8 = (char *)**(long **)(param_1 + 8);
        puStack_d0 = (ulong *)0x0;
        uStack_c0 = 0x8000000000000000;
        local_c8 = (*(long **)(param_1 + 8))[1];
      }
      else {
        if (cVar2 != '\x01') {
          local_a0 = 0;
          goto LAB_00398994;
        }
        puStack_d0 = *(ulong **)(param_1 + 8) + 1;
        puStack_b0 = (ulong *)**(ulong **)(param_1 + 8);
        uStack_c0 = 0x8000000000000000;
        local_c8 = 0;
      }
      local_d8 = param_1;
      local_b8 = param_1;
      while (uVar6 = FUN_003939d4(&local_b8,&local_d8), (uVar6 & 1) == 0) {
        uVar9 = FUN_00393d04(&local_b8);
        if (((DAT_0094d850 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d850), iVar7 != 0)) {
          FUN_0039afdc();
          if (DAT_0094d4df != '\0') {
            DAT_0094d4df = '\0';
            DAT_0094d4dc = DAT_0094d4dc ^ 199;
            DAT_0094d4dd = DAT_0094d4dd ^ 0x73;
            DAT_0094d4de = DAT_0094d4de ^ 0xdb;
          }
          DAT_0094d848 = &DAT_0094d4dc;
          FUN_00850a04(&DAT_0094d850);
        }
        local_108 = 0;
        puStack_100 = (ulong *)0x0;
        local_f8 = (void *)0x0;
        FUN_00395c9c(&local_f0,uVar9,DAT_0094d848,&local_108);
        puVar12 = (ulong *)(ulong)((byte)local_f0 >> 1);
        if ((local_f0 & 1) != 0) {
          puVar12 = puStack_e8;
        }
        bVar3 = (byte)local_f0;
        if (puVar12 == (ulong *)0x0) {
          if (((DAT_0094d868 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d868), iVar7 != 0)) {
            FUN_0039b06c();
            DAT_0094d860 = FUN_0035e47c(&DAT_0094d8b0);
            FUN_00850a04(&DAT_0094d868);
          }
          local_120 = 0;
          uStack_118 = 0;
          local_110 = 0;
          FUN_00395c9c(&local_108,uVar9,DAT_0094d860,&local_120);
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
          puStack_e8 = puStack_100;
          local_f0 = local_108;
          uVar8 = local_f0;
          local_f0._0_1_ = (byte)local_108;
          local_e0 = local_f8;
          bVar3 = (byte)local_f0;
          local_f0 = uVar8;
        }
        uVar8 = (ulong)bVar3;
        puVar11 = (ulong *)(ulong)(bVar3 >> 1);
        local_108 = 0xffffffffffffffff;
        puVar12 = puVar11;
        if ((bVar3 & 1) != 0) {
          puVar12 = puStack_e8;
        }
        puVar1 = (ulong *)((ulong)local_90 >> 1 & 0x7f);
        if (((ulong)local_90 & 1) != 0) {
          puVar1 = puStack_88;
        }
        if (puVar12 == puVar1) {
          __s2 = (char *)((ulong)&local_90 | 1);
          if (((ulong)local_90 & 1) != 0) {
            __s2 = local_80;
          }
          if ((bVar3 & 1) == 0) {
            pcVar13 = (char *)((ulong)&local_f0 | 1);
            if (1 < bVar3) {
              do {
                if (*pcVar13 != *__s2) goto joined_r0x00398b3c;
                puVar11 = (ulong *)((long)puVar11 - 1);
                __s2 = __s2 + 1;
                pcVar13 = pcVar13 + 1;
              } while (puVar11 != (ulong *)0x0);
            }
          }
          else {
            iVar7 = memcmp(local_e0,__s2,(size_t)puStack_e8);
            if (iVar7 != 0) goto joined_r0x00398b3c;
          }
          if (((DAT_0094d880 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094d880), iVar7 != 0)) {
            FUN_0039b0f0();
            DAT_0094d878 = FUN_0035e6f4(&DAT_0094d530);
            FUN_00850a04(&DAT_0094d880);
          }
          uVar10 = FUN_0039585c(uVar9,DAT_0094d878,&local_108);
          uVar8 = local_f0;
          if (((uVar10 & 1) != 0) && (uVar8 = local_f0 & 0xff, local_108 == local_98)) {
            if ((local_f0 & 1) != 0) {
              free(local_e0);
            }
            break;
          }
        }
joined_r0x00398b3c:
        if ((uVar8 & 1) != 0) {
          free(local_e0);
        }
        if (*local_b8 == '\x02') {
          local_a8 = local_a8 + 0x10;
        }
        else if (*local_b8 == '\x01') {
          puVar12 = puStack_b0;
          puVar11 = (ulong *)puStack_b0[1];
          if ((ulong *)puStack_b0[1] == (ulong *)0x0) {
            do {
              puStack_b0 = (ulong *)puVar12[2];
              bVar5 = (ulong *)*puStack_b0 != puVar12;
              puVar12 = puStack_b0;
            } while (bVar5);
          }
          else {
            do {
              puStack_b0 = puVar11;
              puVar11 = (ulong *)*puStack_b0;
            } while ((ulong *)*puStack_b0 != (ulong *)0x0);
          }
        }
        else {
          local_a0 = local_a0 + 1;
        }
      }
      uVar6 = uVar6 ^ 1;
      goto joined_r0x00398918;
    }
  }
  uVar6 = 0;
joined_r0x00398918:
  if (((ulong)local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00298e84 | FUN_00398e84 */

int FUN_00398e84(undefined8 param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  
  if ((-1 < param_2) && (uVar1 = FUN_003985e8(param_1), (uVar1 & 1) == 0)) {
    return param_2;
  }
  iVar2 = 0;
  do {
    uVar1 = FUN_003985e8(param_1,iVar2 + 0x3e9);
    if ((uVar1 & 1) == 0) {
      return iVar2 + 0x3e9;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 98999);
  return -1;
}


/* ELF VA 0x00298ef8 | FUN_00398ef8 */

/* WARNING: Removing unreachable block (ram,0x003991e8) */

void FUN_00398ef8(char *param_1)

{
  byte *__s2;
  byte bVar1;
  long lVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long *plVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  byte *pbVar13;
  ulong *puVar14;
  ulong *puVar15;
  uint uVar16;
  long local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong local_120;
  ulong uStack_118;
  byte *local_110;
  char *local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  char *local_e0;
  long *local_d8;
  long local_d0;
  long local_c8;
  ulong *local_c0;
  ulong *puStack_b8;
  ulong *local_b0;
  ulong local_a0;
  ulong uStack_98;
  byte *local_90;
  undefined2 local_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  local_c0 = (ulong *)0x0;
  puStack_b8 = (ulong *)0x0;
  local_b0 = (ulong *)0x0;
  if (*param_1 == '\x02') {
    local_d8 = (long *)0x0;
    local_c8 = -0x8000000000000000;
    local_d0 = **(long **)(param_1 + 8);
    uStack_f8 = 0;
    local_e8 = 0x8000000000000000;
    local_f0 = (*(long **)(param_1 + 8))[1];
    local_100 = param_1;
    local_e0 = param_1;
    while (uVar8 = FUN_003939d4(&local_e0,&local_100), (uVar8 & 1) == 0) {
      pcVar9 = (char *)FUN_00393d04(&local_e0);
      if (*pcVar9 == '\x01') {
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = (byte *)0x0;
        FUN_00395c9c(&local_120,pcVar9,&DAT_0016f56f,&local_a0);
        uVar8 = (ulong)((byte)local_120 >> 1);
        if ((local_120 & 1) != 0) {
          uVar8 = uStack_118;
        }
        bVar1 = (byte)local_120;
        if (uVar8 == 0) {
          local_138 = 0;
          uStack_130 = 0;
          local_128 = 0;
          FUN_00395c9c(&local_a0,pcVar9,"address",&local_138);
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          uStack_118 = uStack_98;
          local_120 = local_a0;
          uVar8 = local_120;
          local_120._0_1_ = (byte)local_a0;
          local_110 = local_90;
          bVar1 = (byte)local_120;
          local_120 = uVar8;
        }
        uVar11 = (ulong)bVar1;
        local_138 = 0;
        uVar8 = (ulong)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar8 = uStack_118;
        }
        if (0xffffffffffffff00 < uVar8 - 0x100) {
          pbVar13 = (byte *)((ulong)&local_120 | 1);
          if ((bVar1 & 1) != 0) {
            pbVar13 = local_110;
          }
          do {
            if ((*pbVar13 < 0x21) || (*pbVar13 == 0x7f)) goto joined_r0x0039921c;
            uVar8 = uVar8 - 1;
            pbVar13 = pbVar13 + 1;
          } while (uVar8 != 0);
          uVar10 = FUN_0039585c(pcVar9,&DAT_00172ce1,&local_138);
          puVar3 = puStack_b8;
          pbVar13 = local_110;
          uVar11 = uStack_118;
          uVar8 = local_120;
          if ((((uVar10 & 1) == 0) || (local_138 < 1)) || (0xffff < local_138)) {
            uVar11 = local_120 & 0xff;
          }
          else {
            local_120 = 0;
            uStack_118 = 0;
            uStack_98 = uVar11;
            local_a0 = uVar8;
            local_90 = local_110;
            local_110 = (byte *)0x0;
            uVar16 = (uint)local_138;
            local_88 = (undefined2)local_138;
            puVar15 = local_c0;
            if (local_c0 != puStack_b8) {
              puVar14 = local_c0;
              uVar10 = uVar8 >> 1 & 0x7f;
              __s2 = (byte *)((ulong)&local_a0 | 1);
              if ((uVar8 & 1) != 0) {
                uVar10 = uVar11;
                __s2 = pbVar13;
              }
              do {
                bVar1 = (byte)*puVar14;
                uVar8 = (ulong)(bVar1 >> 1);
                if ((bVar1 & 1) != 0) {
                  uVar8 = puVar14[1];
                }
                if (uVar8 == uVar10) {
                  if ((bVar1 & 1) == 0) {
                    if (1 < bVar1) {
                      uVar8 = 0;
                      do {
                        if (*(byte *)((long)puVar14 + uVar8 + 1) != __s2[uVar8]) goto LAB_00399188;
                        uVar8 = uVar8 + 1;
                      } while (bVar1 >> 1 != uVar8);
                    }
                  }
                  else {
                    iVar7 = memcmp((void *)puVar14[2],__s2,puVar14[1]);
                    if (iVar7 != 0) goto LAB_00399188;
                  }
                  puVar15 = puVar14;
                  if ((uint)(ushort)puVar14[3] == (uVar16 & 0xffff)) break;
                }
LAB_00399188:
                puVar14 = puVar14 + 4;
                puVar15 = puVar3;
              } while (puVar14 != puVar3);
            }
            if (puVar15 == puVar3) {
              if (puVar3 < local_b0) {
                puStack_b8 = puVar3 + 4;
                puVar3[2] = (ulong)local_90;
                puVar3[1] = uStack_98;
                *puVar3 = local_a0;
                uStack_98 = 0;
                local_90 = (byte *)0x0;
                local_a0 = 0;
                *(undefined2 *)(puVar3 + 3) = local_88;
              }
              else {
                puStack_b8 = (ulong *)FUN_0039b4f0(&local_c0,&local_a0);
              }
            }
            uVar11 = local_120;
            if ((local_a0 & 1) != 0) {
              free(local_90);
              uVar11 = local_120;
            }
          }
        }
joined_r0x0039921c:
        if ((uVar11 & 1) != 0) {
          free(local_110);
        }
      }
      if (*local_e0 == '\x02') {
        local_d0 = local_d0 + 0x10;
      }
      else if (*local_e0 == '\x01') {
        plVar12 = local_d8;
        plVar5 = (long *)local_d8[1];
        if ((long *)local_d8[1] == (long *)0x0) {
          do {
            local_d8 = (long *)plVar12[2];
            bVar6 = (long *)*local_d8 != plVar12;
            plVar12 = local_d8;
          } while (bVar6);
        }
        else {
          do {
            local_d8 = plVar5;
            plVar5 = (long *)*local_d8;
          } while ((long *)*local_d8 != (long *)0x0);
        }
      }
      else {
        local_c8 = local_c8 + 1;
      }
    }
  }
  FUN_00828d90(&DAT_0094d474);
  uVar4 = DAT_0094d4b0;
  puVar15 = DAT_0094d4a8;
  puVar3 = DAT_0094d4a0;
  DAT_0094d4a8 = puStack_b8;
  DAT_0094d4a0 = local_c0;
  puStack_b8 = puVar15;
  local_c0 = puVar3;
  DAT_0094d4b0 = local_b0;
  local_b0 = (ulong *)uVar4;
  FUN_00828dbc(&DAT_0094d474);
  puVar3 = local_c0;
  puVar15 = puStack_b8;
  if (local_c0 != (ulong *)0x0) {
    while (puVar14 = puVar15, puVar14 != puVar3) {
      puVar15 = puVar14 + -4;
      if ((*puVar15 & 1) != 0) {
        free((void *)puVar14[-2]);
      }
    }
    puStack_b8 = puVar3;
    free(local_c0);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002993b4 | FUN_003993b4 */

undefined4 FUN_003993b4(char *param_1,short param_2)

{
  size_t sVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  size_t __n;
  byte *__s1;
  undefined4 uVar5;
  byte *pbVar6;
  
  uVar5 = 0;
  if (param_1 != (char *)0x0) {
    uVar5 = 0;
    if ((param_2 != 0) && (*param_1 != '\0')) {
      FUN_00828d90(&DAT_0094d474);
      pbVar3 = DAT_0094d4a8;
      for (pbVar6 = DAT_0094d4a0; pbVar6 != pbVar3; pbVar6 = pbVar6 + 0x20) {
        if (*(short *)(pbVar6 + 0x18) == param_2) {
          __n = strlen(param_1);
          bVar2 = *pbVar6;
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar6 + 8);
          }
          if (__n == sVar1) {
            if (__n == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(pbVar6);
            }
            __s1 = *(byte **)(pbVar6 + 0x10);
            if ((bVar2 & 1) == 0) {
              __s1 = pbVar6 + 1;
            }
            iVar4 = memcmp(__s1,param_1,__n);
            if (iVar4 == 0) {
              uVar5 = 1;
              goto LAB_0039946c;
            }
          }
        }
      }
      uVar5 = 0;
LAB_0039946c:
      FUN_00828dbc(&DAT_0094d474);
    }
  }
  return uVar5;
}


/* ELF VA 0x0029949c | FUN_0039949c */

bool FUN_0039949c(void)

{
  bool bVar1;
  
  FUN_00828d90(&DAT_0094d474);
  bVar1 = DAT_0094d4a0 != DAT_0094d4a8;
  FUN_00828dbc(&DAT_0094d474);
  return bVar1;
}


/* ELF VA 0x002994ec | FUN_003994ec */

void FUN_003994ec(byte *param_1,ulong *param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 < 6) {
    if (bVar1 == 4) {
      uVar4 = (ulong)param_1[8];
    }
    else {
      if (bVar1 != 5) {
LAB_00399544:
        uVar3 = FUN_0086ac5c(0x20);
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar3,0x12e,auStack_50,param_1);
        if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_0039964c;
      }
LAB_0039952c:
      uVar4 = *(ulong *)(param_1 + 8);
    }
  }
  else {
    if (bVar1 != 7) {
      if (bVar1 != 6) goto LAB_00399544;
      goto LAB_0039952c;
    }
    uVar4 = (ulong)*(double *)(param_1 + 8);
  }
  *param_2 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0039964c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00299650 | FUN_00399650 */

void FUN_00399650(char *param_1,double *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  double dVar4;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  cVar1 = *param_1;
  if (cVar1 == '\x05') {
    dVar4 = (double)*(long *)(param_1 + 8);
  }
  else if (cVar1 == '\a') {
    dVar4 = *(double *)(param_1 + 8);
  }
  else {
    if (cVar1 != '\x06') {
      uVar3 = FUN_0086ac5c(0x20);
      local_58 = FUN_00365b9c(param_1);
      FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
      FUN_00365918(uVar3,0x12e,auStack_50,param_1);
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_003997a4;
    }
    dVar4 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 8));
  }
  *param_2 = dVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_003997a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002997a8 | FUN_003997a8 */

void FUN_003997a8(void)

{
  int iVar1;
  
  if (((DAT_0094d560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d560), iVar1 != 0)) {
    DAT_0094d4f0 = 0x79f60061;
    DAT_0094d4f4 = 0x1a7;
    __cxa_atexit(FUN_00399870,&DAT_0094d4f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d560);
    return;
  }
  return;
}


/* ELF VA 0x00299830 | FUN_00399830 */

void FUN_00399830(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *param_1 = *param_1 ^ 0x73fb0941;
  }
  return;
}


/* ELF VA 0x00299870 | FUN_00399870 */

void FUN_00399870(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299880 | FUN_00399880 */

void FUN_00399880(void)

{
  int iVar1;
  
  if (((DAT_0094d578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d578), iVar1 != 0)) {
    DAT_0094d4f8 = 0x77b6fc31;
    DAT_0094d4fc = 0x101;
    __cxa_atexit(FUN_00399944,&DAT_0094d4f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d578);
    return;
  }
  return;
}


/* ELF VA 0x00299908 | FUN_00399908 */

void FUN_00399908(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 1;
    *param_1 = *param_1 ^ 0x7dbbf511;
  }
  return;
}


/* ELF VA 0x00299944 | FUN_00399944 */

void FUN_00399944(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299954 | FUN_00399954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00399954(void)

{
  int iVar1;
  
  if (((DAT_0094d590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d590), iVar1 != 0)) {
    _DAT_0094d4c0 = 0x14d9f5e;
    __cxa_atexit(FUN_003999d8,&DAT_0094d4c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d590);
    return;
  }
  return;
}


/* ELF VA 0x002999d8 | FUN_003999d8 */

void FUN_003999d8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002999e8 | FUN_003999e8 */

void FUN_003999e8(void)

{
  int iVar1;
  
  if (((DAT_0094d5a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d5a8), iVar1 != 0)) {
    DAT_0094d500 = 0x90d5253;
    DAT_0094d504 = 0x17d;
    __cxa_atexit(FUN_00399ab0,&DAT_0094d500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d5a8);
    return;
  }
  return;
}


/* ELF VA 0x00299a70 | FUN_00399a70 */

void FUN_00399a70(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *param_1 = *param_1 ^ 0x7d7f3d23;
  }
  return;
}


/* ELF VA 0x00299ab0 | FUN_00399ab0 */

void FUN_00399ab0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299ac0 | FUN_00399ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00399ac0(void)

{
  int iVar1;
  
  if (((DAT_0094d5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d5c0), iVar1 != 0)) {
    _DAT_0094d4c4 = 0x1254fe4;
    __cxa_atexit(FUN_00399b44,&DAT_0094d4c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d5c0);
    return;
  }
  return;
}


/* ELF VA 0x00299b44 | FUN_00399b44 */

void FUN_00399b44(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299b54 | FUN_00399b54 */

void FUN_00399b54(void)

{
  int iVar1;
  
  if (((DAT_0094d5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d5d8), iVar1 != 0)) {
    DAT_0094d898 = 1;
    DAT_0094d890 = 0xf1858f26de9f700;
    __cxa_atexit(FUN_00399c00,&DAT_0094d890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d5d8);
    return;
  }
  return;
}


/* ELF VA 0x00299bd8 | FUN_00399bd8 */

void FUN_00399bd8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
  }
  return;
}


/* ELF VA 0x00299c00 | FUN_00399c00 */

void FUN_00399c00(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299c0c | FUN_00399c0c */

void FUN_00399c0c(void)

{
  int iVar1;
  
  if (((DAT_0094d5f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d5f0), iVar1 != 0)) {
    DAT_0094d508 = 0xbcb28eed;
    DAT_0094d50c = 0x1dd;
    __cxa_atexit(FUN_00399cd0,&DAT_0094d508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d5f0);
    return;
  }
  return;
}


/* ELF VA 0x00299c94 | FUN_00399c94 */

void FUN_00399c94(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *param_1 = *param_1 ^ 0xd9dfef83;
  }
  return;
}


/* ELF VA 0x00299cd0 | FUN_00399cd0 */

void FUN_00399cd0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299ce0 | FUN_00399ce0 */

void FUN_00399ce0(void)

{
  int iVar1;
  
  if (((DAT_0094d608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d608), iVar1 != 0)) {
    DAT_0094d53e = 1;
    DAT_0094d538 = 0xd0bbba71;
    DAT_0094d53c = 0xaba5;
    __cxa_atexit(FUN_00399dc0,&DAT_0094d538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d608);
    return;
  }
  return;
}


/* ELF VA 0x00299d70 | FUN_00399d70 */

void FUN_00399d70(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xab;
    *param_1 = *param_1 ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x00299dc0 | FUN_00399dc0 */

void FUN_00399dc0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299dd0 | FUN_00399dd0 */

void FUN_00399dd0(void)

{
  int iVar1;
  
  if (((DAT_0094d620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d620), iVar1 != 0)) {
    DAT_0094d8ca = 1;
    DAT_0094d8c0 = 0xebacc2b1a610508;
    DAT_0094d8c8 = 0x6b09;
    __cxa_atexit(FUN_00310170,&DAT_0094d8c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d620);
    return;
  }
  return;
}


/* ELF VA 0x00299e5c | FUN_00399e5c */

void FUN_00399e5c(void)

{
  int iVar1;
  
  if (((DAT_0094d638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d638), iVar1 != 0)) {
    DAT_0094d8da = 1;
    DAT_0094d8d0 = 0x86f248fbcc27430c;
    DAT_0094d8d8 = 0x2d1b;
    __cxa_atexit(FUN_00399f30,&DAT_0094d8d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d638);
    return;
  }
  return;
}


/* ELF VA 0x00299ee8 | FUN_00399ee8 */

void FUN_00399ee8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2d;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x00299f30 | FUN_00399f30 */

void FUN_00399f30(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00299f40 | FUN_00399f40 */

void FUN_00399f40(void)

{
  int iVar1;
  
  if (((DAT_0094d650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d650), iVar1 != 0)) {
    DAT_0094d546 = 1;
    DAT_0094d540 = 0xdeb3a2e4;
    DAT_0094d544 = 0x7d43;
    __cxa_atexit(FUN_0039a020,&DAT_0094d540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d650);
    return;
  }
  return;
}


/* ELF VA 0x00299fd0 | FUN_00399fd0 */

void FUN_00399fd0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x7d;
    *param_1 = *param_1 ^ 0xb1dfcd87;
  }
  return;
}


/* ELF VA 0x0029a020 | FUN_0039a020 */

void FUN_0039a020(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a030 | FUN_0039a030 */

void FUN_0039a030(void)

{
  int iVar1;
  
  if (((DAT_0094d670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d670), iVar1 != 0)) {
    DAT_0094d668 = 0x19f3b77f7998bc1;
    __cxa_atexit(FUN_0039a10c,&DAT_0094d668,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d670);
    return;
  }
  return;
}


/* ELF VA 0x0029a0b0 | FUN_0039a0b0 */

void FUN_0039a0b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x7d;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x9f;
    *param_1 = *param_1 ^ 0xb1dfcd87;
  }
  return;
}


/* ELF VA 0x0029a10c | FUN_0039a10c */

void FUN_0039a10c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a11c | FUN_0039a11c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039a11c(void)

{
  int iVar1;
  
  if (((DAT_0094d688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d688), iVar1 != 0)) {
    _DAT_0094d4c8 = 0x1fd516c;
    __cxa_atexit(FUN_0039a19c,&DAT_0094d4c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d688);
    return;
  }
  return;
}


/* ELF VA 0x0029a19c | FUN_0039a19c */

void FUN_0039a19c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a1ac | FUN_0039a1ac */

void FUN_0039a1ac(void)

{
  int iVar1;
  
  if (((DAT_0094d6a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d6a0), iVar1 != 0)) {
    DAT_0094d54e = 1;
    DAT_0094d548 = 0xd09778d6;
    DAT_0094d54c = 0xfba3;
    __cxa_atexit(FUN_0039a288,&DAT_0094d548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d6a0);
    return;
  }
  return;
}


/* ELF VA 0x0029a23c | FUN_0039a23c */

void FUN_0039a23c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xfb;
    *param_1 = *param_1 ^ 0xbffb17b5;
  }
  return;
}


/* ELF VA 0x0029a288 | FUN_0039a288 */

void FUN_0039a288(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a298 | FUN_0039a298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039a298(void)

{
  int iVar1;
  
  if (((DAT_0094d6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d6b8), iVar1 != 0)) {
    _DAT_0094d4cc = 0x1e1e98b;
    __cxa_atexit(FUN_0039a318,&DAT_0094d4cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d6b8);
    return;
  }
  return;
}


/* ELF VA 0x0029a318 | FUN_0039a318 */

void FUN_0039a318(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a328 | FUN_0039a328 */

void FUN_0039a328(void)

{
  int iVar1;
  
  if (((DAT_0094d6d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d6d0), iVar1 != 0)) {
    DAT_0094d8ea = 1;
    DAT_0094d8e0 = 0x86802f0df65b06b9;
    DAT_0094d8e8 = 0x6fba;
    __cxa_atexit(FUN_0039a3f8,&DAT_0094d8e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d6d0);
    return;
  }
  return;
}


/* ELF VA 0x0029a3b4 | FUN_0039a3b4 */

void FUN_0039a3b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0xebe1417985296fdf;
  }
  return;
}


/* ELF VA 0x0029a3f8 | FUN_0039a3f8 */

void FUN_0039a3f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a408 | FUN_0039a408 */

void FUN_0039a408(void)

{
  int iVar1;
  
  if (((DAT_0094d6e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d6e8), iVar1 != 0)) {
    DAT_0094d900 = 0xe3365eb7c46625e;
    DAT_0094d908 = 0x1256240;
    __cxa_atexit(FUN_0039a4e4,&DAT_0094d900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d6e8);
    return;
  }
  return;
}


/* ELF VA 0x0029a490 | FUN_0039a490 */

void FUN_0039a490(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x25;
    *param_1 = *param_1 ^ 0x6f5d01851325072d;
  }
  return;
}


/* ELF VA 0x0029a4e4 | FUN_0039a4e4 */

void FUN_0039a4e4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a4f4 | FUN_0039a4f4 */

void FUN_0039a4f4(void)

{
  int iVar1;
  
  if (((DAT_0094d700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d700), iVar1 != 0)) {
    DAT_0094d510 = 0xb05c5405;
    DAT_0094d514 = 0x15d;
    __cxa_atexit(FUN_0035978c,&DAT_0094d510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d700);
    return;
  }
  return;
}


/* ELF VA 0x0029a57c | FUN_0039a57c */

void FUN_0039a57c(void)

{
  int iVar1;
  
  if (((DAT_0094d718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d718), iVar1 != 0)) {
    DAT_0094d518 = 0xda3296f7;
    DAT_0094d51c = 0x117;
    __cxa_atexit(FUN_003598ec,&DAT_0094d518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d718);
    return;
  }
  return;
}


/* ELF VA 0x0029a604 | FUN_0039a604 */

void FUN_0039a604(void)

{
  int iVar1;
  
  if (((DAT_0094d738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d738), iVar1 != 0)) {
    DAT_0094d730 = 0x13d801324fdbdfe;
    __cxa_atexit(FUN_0039a6e4,&DAT_0094d730,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d738);
    return;
  }
  return;
}


/* ELF VA 0x0029a684 | FUN_0039a684 */

void FUN_0039a684(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x3d;
    *param_1 = *param_1 ^ 0x4d91d391;
  }
  return;
}


/* ELF VA 0x0029a6e4 | FUN_0039a6e4 */

void FUN_0039a6e4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a6f4 | FUN_0039a6f4 */

void FUN_0039a6f4(void)

{
  int iVar1;
  
  if (((DAT_0094d750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d750), iVar1 != 0)) {
    DAT_0094d8fa = 1;
    DAT_0094d8f0 = 0x1dac89394a3db69c;
    DAT_0094d8f8 = 0xd794;
    __cxa_atexit(FUN_003105a8,&DAT_0094d8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d750);
    return;
  }
  return;
}


/* ELF VA 0x0029a780 | FUN_0039a780 */

void FUN_0039a780(void)

{
  int iVar1;
  
  if (((DAT_0094d768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d768), iVar1 != 0)) {
    DAT_0094d4e4 = 1;
    DAT_0094d4e0 = 0x5fd89e88;
    __cxa_atexit(FUN_00359b14,&DAT_0094d4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d768);
    return;
  }
  return;
}


/* ELF VA 0x0029a808 | FUN_0039a808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039a808(void)

{
  int iVar1;
  
  if (((DAT_0094d780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d780), iVar1 != 0)) {
    _DAT_0094d4d0 = 0x18bcd62;
    __cxa_atexit(FUN_0039a888,&DAT_0094d4d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d780);
    return;
  }
  return;
}


/* ELF VA 0x0029a888 | FUN_0039a888 */

void FUN_0039a888(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029a898 | FUN_0039a898 */

void FUN_0039a898(void)

{
  int iVar1;
  
  if (((DAT_0094d798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d798), iVar1 != 0)) {
    DAT_0094d520 = 0x49c75007;
    DAT_0094d524 = 0x1cb;
    __cxa_atexit(FUN_00359d84,&DAT_0094d520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d798);
    return;
  }
  return;
}


/* ELF VA 0x0029a920 | FUN_0039a920 */

void FUN_0039a920(void)

{
  int iVar1;
  
  if (((DAT_0094d7b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d7b0), iVar1 != 0)) {
    DAT_0094d4ec = 1;
    DAT_0094d4e8 = 0x47dd7d1e;
    __cxa_atexit(FUN_00359fe8,&DAT_0094d4e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d7b0);
    return;
  }
  return;
}


/* ELF VA 0x0029a9a8 | FUN_0039a9a8 */

void FUN_0039a9a8(void)

{
  int iVar1;
  
  if (((DAT_0094d7c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d7c8), iVar1 != 0)) {
    DAT_0094d910 = 0x26e49dc1e6c903de;
    DAT_0094d918 = 0x1bd03f0;
    __cxa_atexit(FUN_0039aa84,&DAT_0094d910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d7c8);
    return;
  }
  return;
}


/* ELF VA 0x0029aa30 | FUN_0039aa30 */

void FUN_0039aa30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xbd;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0029aa84 | FUN_0039aa84 */

void FUN_0039aa84(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029aa94 | FUN_0039aa94 */

void FUN_0039aa94(void)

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
  uStack_58 = 0xe993dec0786628d7;
  local_60 = 0xead99cce6f282d8c;
  uStack_48 = 0xd1f4f6e1343a2ccf;
  uStack_50 = 0xe2db9cdf743d67d1;
  uStack_38 = 0xe5d2c0c5353a3bc6;
  local_40 = 0xfdcfd6dc341b00f9;
  local_30 = 0xa3;
  if (((DAT_0094d7e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d7e0), iVar2 != 0)) {
    FUN_0039ab7c(&DAT_0094d920,&local_60);
    __cxa_atexit(FUN_0039ad14,&DAT_0094d920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d7e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029ab7c | FUN_0039ab7c */

void FUN_0039ab7c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0029ad14 | FUN_0039ad14 */

void FUN_0039ad14(undefined8 *param_1)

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


/* ELF VA 0x0029ad2c | FUN_0039ad2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039ad2c(void)

{
  int iVar1;
  
  if (((DAT_0094d7f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d7f8), iVar1 != 0)) {
    _DAT_0094d4d4 = 0x187d50e;
    __cxa_atexit(FUN_0039adac,&DAT_0094d4d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d7f8);
    return;
  }
  return;
}


/* ELF VA 0x0029adac | FUN_0039adac */

void FUN_0039adac(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029adbc | FUN_0039adbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039adbc(void)

{
  int iVar1;
  
  if (((DAT_0094d810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d810), iVar1 != 0)) {
    _DAT_0094d4d8 = 0x1234988;
    __cxa_atexit(FUN_0039ae3c,&DAT_0094d4d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d810);
    return;
  }
  return;
}


/* ELF VA 0x0029ae3c | FUN_0039ae3c */

void FUN_0039ae3c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029ae4c | FUN_0039ae4c */

void FUN_0039ae4c(void)

{
  int iVar1;
  
  if (((DAT_0094d828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d828), iVar1 != 0)) {
    DAT_0094d8a8 = 1;
    DAT_0094d8a0 = 0x677aa2c487918de4;
    __cxa_atexit(FUN_0039aef8,&DAT_0094d8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d828);
    return;
  }
  return;
}


/* ELF VA 0x0029aed0 | FUN_0039aed0 */

void FUN_0039aed0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
  }
  return;
}


/* ELF VA 0x0029aef8 | FUN_0039aef8 */

void FUN_0039aef8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029af04 | FUN_0039af04 */

void FUN_0039af04(void)

{
  int iVar1;
  
  if (((DAT_0094d840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d840), iVar1 != 0)) {
    DAT_0094d528 = 0xd56db6ef;
    DAT_0094d52c = 0x197;
    __cxa_atexit(FUN_0039afcc,&DAT_0094d528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d840);
    return;
  }
  return;
}


/* ELF VA 0x0029af8c | FUN_0039af8c */

void FUN_0039af8c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *param_1 = *param_1 ^ 0xa11fd99f;
  }
  return;
}


/* ELF VA 0x0029afcc | FUN_0039afcc */

void FUN_0039afcc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029afdc | FUN_0039afdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039afdc(void)

{
  int iVar1;
  
  if (((DAT_0094d858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d858), iVar1 != 0)) {
    _DAT_0094d4dc = 0x1db03ae;
    __cxa_atexit(FUN_0039b05c,&DAT_0094d4dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d858);
    return;
  }
  return;
}


/* ELF VA 0x0029b05c | FUN_0039b05c */

void FUN_0039b05c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029b06c | FUN_0039b06c */

void FUN_0039b06c(void)

{
  int iVar1;
  
  if (((DAT_0094d870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d870), iVar1 != 0)) {
    DAT_0094d8b8 = 1;
    DAT_0094d8b0 = 0x7b8e765c6bbb8340;
    __cxa_atexit(FUN_0035e4a4,&DAT_0094d8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d870);
    return;
  }
  return;
}


/* ELF VA 0x0029b0f0 | FUN_0039b0f0 */

void FUN_0039b0f0(void)

{
  int iVar1;
  
  if (((DAT_0094d888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d888), iVar1 != 0)) {
    DAT_0094d530 = 0x75afa423;
    DAT_0094d534 = 0x11f;
    __cxa_atexit(FUN_0035e730,&DAT_0094d530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d888);
    return;
  }
  return;
}


/* ELF VA 0x0029b178 | FUN_0039b178 */

void FUN_0039b178(undefined1 *param_1,undefined8 *param_2)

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
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0039b21c;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memmove(__dest,__s,__n);
LAB_0039b21c:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0029b258 | FUN_0039b258 */

void FUN_0039b258(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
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
    if (__n == 0) goto LAB_0039b2f8;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0039b2f8:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0029b334 | FUN_0039b334 */

long FUN_0039b334(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == '\x02') && (*(long *)(param_1 + 8) != 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return *(long *)(param_1 + 8);
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_0039b45c(auStack_50,"incompatible ReferenceType for get_ref, actual type is ",&local_58);
    FUN_0036edf8(uVar2,0x12f,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029b45c | FUN_0039b45c */

void FUN_0039b45c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = __strlen_chk(param_2,0xffffffffffffffff);
  lVar2 = __strlen_chk(*param_3,0xffffffffffffffff);
  FUN_0081bfd4(param_1,lVar2 + lVar1);
  FUN_00826470(param_1,param_2);
  FUN_00826470(param_1,*param_3);
  return;
}


/* ELF VA 0x0029b4f0 | FUN_0039b4f0 */

undefined8 * FUN_0039b4f0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte *__ptr;
  undefined2 uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar13 = param_1[1] - *param_1;
  lVar12 = lVar13 >> 5;
  uVar1 = lVar12 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar8 = param_1[2] - *param_1;
    uVar9 = (long)uVar8 >> 4;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar8) {
      uVar9 = 0x7ffffffffffffff;
    }
    if (uVar9 >> 0x3b == 0) {
      lVar7 = FUN_0086ab34(uVar9 * 0x20);
      uVar15 = param_2[1];
      uVar14 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      uVar10 = param_2[2];
      param_2[2] = 0;
      puVar3 = (undefined8 *)(lVar7 + lVar13);
      pbVar4 = (byte *)*param_1;
      __ptr = (byte *)param_1[1];
      uVar5 = *(undefined2 *)(param_2 + 3);
      puVar3[2] = uVar10;
      lVar13 = lVar7 + uVar9 * 0x20;
      puVar2 = puVar3 + 4;
      puVar3[1] = uVar15;
      *puVar3 = uVar14;
      *(undefined2 *)(lVar7 + lVar12 * 0x20 + 0x18) = uVar5;
      if (__ptr == pbVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar13;
      }
      else {
        lVar12 = 0;
        do {
          lVar7 = lVar12 + -0x20;
          uVar14 = *(undefined8 *)(__ptr + lVar12 + -0x18);
          uVar10 = *(undefined8 *)(__ptr + lVar12 + -0x20);
          *(undefined8 *)((long)puVar3 + lVar12 + -0x10) = *(undefined8 *)(__ptr + lVar12 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar12 + -0x18) = uVar14;
          *(undefined8 *)((long)puVar3 + lVar12 + -0x20) = uVar10;
          uVar5 = *(undefined2 *)(__ptr + lVar12 + -8);
          pbVar11 = __ptr + lVar12 + -0x18;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11[4] = 0;
          pbVar11[5] = 0;
          pbVar11[6] = 0;
          pbVar11[7] = 0;
          pbVar11 = __ptr + lVar12 + -0x10;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11[4] = 0;
          pbVar11[5] = 0;
          pbVar11[6] = 0;
          pbVar11[7] = 0;
          pbVar11 = __ptr + lVar12 + -0x20;
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11[4] = 0;
          pbVar11[5] = 0;
          pbVar11[6] = 0;
          pbVar11[7] = 0;
          *(undefined2 *)((long)puVar3 + lVar12 + -8) = uVar5;
          lVar12 = lVar7;
        } while (__ptr + lVar7 != pbVar4);
        pbVar4 = (byte *)*param_1;
        __ptr = (byte *)param_1[1];
        *param_1 = (long)puVar3 + lVar7;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar13;
        pbVar11 = __ptr;
        while (pbVar6 = pbVar11, pbVar6 != pbVar4) {
          pbVar11 = pbVar6 + -0x20;
          __ptr = pbVar4;
          if ((*pbVar11 & 1) != 0) {
            free(*(void **)(pbVar6 + -0x10));
          }
        }
      }
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_0039b660(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x0029b660 | FUN_0039b660 */

void FUN_0039b660(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0029b678 | _INIT_16 */

void _INIT_16(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0094d474,&PTR_LOOP_008764b0);
  DAT_0094d4a8 = 0;
  DAT_0094d4b0 = 0;
  DAT_0094d4a0 = 0;
  __cxa_atexit(FUN_003957d4,&DAT_0094d4a0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0029b6d4 | FUN_0039b6d4 */

void FUN_0039b6d4(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -0x10));
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x38);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x0029b788 | FUN_0039b788 */

void FUN_0039b788(void)

{
  long lVar1;
  int iVar2;
  void *__dest;
  undefined8 *__ptr;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  void *local_50;
  long local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094d988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d988), iVar2 != 0)) {
    __cxa_atexit(FUN_00828d70,&DAT_0094db48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d988);
  }
  FUN_00828d90(&DAT_0094db48);
  if (DAT_0094d954 == '\0') {
    DAT_0094d954 = '\x01';
    if (((DAT_0094d9a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d9a0), iVar2 != 0)) {
      FUN_0039f164();
      if (DAT_0094dba8 != '\0') {
        DAT_0094dba8 = '\0';
        DAT_0094db70 = DAT_0094db70 ^ 0x297b45a773fb0941;
        DAT_0094db78 = DAT_0094db78 ^ 0x297b45a773fb0941;
        DAT_0094db80 = DAT_0094db80 ^ 0x297b45a773fb0941;
        DAT_0094db88 = DAT_0094db88 ^ 0x297b45a773fb0941;
        DAT_0094db90 = DAT_0094db90 ^ 0x297b45a773fb0941;
        DAT_0094db98 = DAT_0094db98 ^ 0x297b45a773fb0941;
        DAT_0094dba0 = DAT_0094dba0 ^ 0x297b45a773fb0941;
      }
      DAT_0094d998 = &DAT_0094db70;
      FUN_00850a04(&DAT_0094d9a0);
    }
    FUN_0039b9d4(DAT_0094d998);
    if (DAT_0094d958 == '\0') {
      __dest = (void *)FUN_0086ab34(0x202);
      local_50 = __dest;
      local_40 = (long)__dest + 0x202;
      memcpy(__dest,&DAT_0017cc9a,0x202);
      local_48 = (long)__dest + 0x202;
      __ptr = (undefined8 *)FUN_0086ab34(0x40);
      local_60 = __ptr + 8;
      __ptr[1] = 0x4af5b69734955e74;
      *__ptr = 0xfe8b0809e6e7f0f4;
      __ptr[3] = 0x92a08a65a6590f92;
      __ptr[2] = 0x546356a30d1e2c47;
      __ptr[5] = 0x435196067aa8318d;
      __ptr[4] = 0x25bc2cd92d1f2120;
      __ptr[7] = 0x7cbd24a9077493e;
      __ptr[6] = 0x97727ec1c6614811;
      local_68 = __ptr;
      puStack_58 = local_60;
      FUN_0039bdb0(&local_50,&local_68);
      free(__ptr);
      free(__dest);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    FUN_00828dbc(&DAT_0094db48);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029b9d4 | FUN_0039b9d4 */

/* WARNING: Removing unreachable block (ram,0x0039bb18) */

void FUN_0039b9d4(char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  char *__s;
  void *__src;
  long lVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  size_t __n;
  void *pvVar7;
  void *pvStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  size_t local_98;
  void *local_90;
  void *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_50;
  undefined1 local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_78 = 0;
  sVar5 = strlen(__s);
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_a0);
    }
    goto LAB_0039bdac;
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_0039ba70;
  }
  else {
    uVar1 = (sVar5 | 0xf) + 1;
    pvVar7 = (void *)FUN_0086ab34(uVar1);
    local_a0 = uVar1 | 1;
    local_98 = sVar5;
    local_90 = pvVar7;
LAB_0039ba70:
    memcpy(pvVar7,__s,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  local_4c = 0;
  local_50 = 0x6769732e;
  sVar5 = local_a0 >> 1 & 0x7f;
  if ((local_a0 & 1) != 0) {
    sVar5 = local_98;
  }
  if ((sVar5 == 0) ||
     (uVar6 = FUN_0039ce18(&local_a0,&local_70,0x40000), uVar1 = local_a0, (uVar6 & 1) == 0)) {
    if (((DAT_0094d9b8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0094d9b8), iVar4 != 0)) {
      FUN_0039f434();
      FUN_0039f618(&DAT_0094db2a);
      DAT_0094d9b0 = &DAT_0094db2a;
      FUN_00850a04(&DAT_0094d9b8);
    }
    FUN_007b14c0(DAT_0094d9b0);
  }
  else {
    sVar5 = local_a0 >> 1 & 0x7f;
    if ((local_a0 & 1) != 0) {
      sVar5 = local_98;
    }
    __n = strlen((char *)&local_50);
    uVar6 = sVar5 + __n;
    if (0xffffffffffffffef < uVar6) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_b8);
      }
      goto LAB_0039bdac;
    }
    if (uVar6 < 0x17) {
      local_b0 = 0;
      local_a8 = (void *)0x0;
      local_b8 = (ulong)(byte)(((uint)uVar6 & 0xff) << 1);
      pvVar7 = (void *)((ulong)&local_b8 | 1);
    }
    else {
      uVar2 = (uVar6 | 0xf) + 1;
      pvVar7 = (void *)FUN_0086ab34(uVar2);
      local_b8 = uVar2 | 1;
      local_b0 = uVar6;
      local_a8 = pvVar7;
    }
    if (sVar5 != 0) {
      __src = (void *)((ulong)&local_a0 | 1);
      if ((uVar1 & 1) != 0) {
        __src = local_90;
      }
      memmove(pvVar7,__src,sVar5);
    }
    if (__n != 0) {
      memmove((void *)((long)pvVar7 + sVar5),&local_50,__n);
    }
    *(undefined1 *)((long)((long)pvVar7 + sVar5) + __n) = 0;
    FUN_0039ce18(&local_b8,&local_88,0x40);
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    local_c0 = local_60;
    uStack_c8 = uStack_68;
    pvVar7 = local_70;
    local_70 = (void *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    pvStack_d0 = pvVar7;
    FUN_0039bdb0(&pvStack_d0,&local_88);
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  local_50 = 0;
  local_4c = 0;
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if (local_88 != (void *)0x0) {
    free(local_88);
  }
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0039bdac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029bdb0 | FUN_0039bdb0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0039bdb0(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  size_t sVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined6 uVar7;
  undefined1 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  ulong uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined8 uVar19;
  byte *pbVar20;
  time_t tVar21;
  ulong extraout_x1;
  size_t sVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  char *pcVar29;
  char *pcVar30;
  undefined8 *puVar31;
  void *pvVar32;
  undefined8 *puVar33;
  byte bVar34;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  byte local_230 [16];
  void *local_220;
  byte local_218 [16];
  void *local_208;
  byte local_200 [16];
  void *local_1f0;
  byte local_1e8 [16];
  void *local_1d8;
  undefined8 local_1d0;
  ulong local_1c8;
  void *local_1c0;
  undefined8 local_1b8;
  ulong local_1b0;
  char *local_1a8;
  undefined8 local_1a0;
  size_t sStack_198;
  char *local_190;
  ulong local_188;
  ulong uStack_180;
  void *pvStack_178;
  undefined2 local_170;
  undefined4 local_16c;
  char *local_160;
  long *local_158;
  long local_150;
  undefined8 uStack_148;
  char *local_140;
  long *local_138;
  long local_130;
  long local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  void *local_108;
  void *local_100;
  undefined8 uStack_f8;
  char local_f0 [8];
  long *local_e8;
  byte local_e0;
  undefined5 uStack_df;
  undefined2 uStack_da;
  undefined6 uStack_d8;
  undefined2 uStack_d2;
  void *local_d0;
  byte local_c8;
  undefined1 uStack_c7;
  undefined4 uStack_c6;
  undefined2 uStack_c2;
  undefined6 local_c0;
  undefined2 uStack_ba;
  void *local_b8;
  long local_b0 [4];
  long *local_90;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  pvVar15 = (void *)*param_1;
  if ((param_2[1] - *param_2 == 0x40) && (pvVar15 != (void *)param_1[1])) {
    uVar16 = FUN_002fcbac(&DAT_0017cedc,*param_2,pvVar15,param_1[1] - (long)pvVar15);
    pvVar15 = (void *)*param_1;
    if ((uVar16 & 1) != 0) {
      local_90 = (long *)0x0;
      FUN_0039d204(local_f0,pvVar15,param_1[1],local_b0,1,0);
      if (local_90 == local_b0) {
        lVar25 = 4;
        plVar37 = local_b0;
LAB_0039becc:
        (**(code **)(*plVar37 + lVar25 * 8))();
      }
      else if (local_90 != (long *)0x0) {
        lVar25 = 5;
        plVar37 = local_90;
        goto LAB_0039becc;
      }
      sVar22 = param_1[1] - *param_1;
      if (0 < (long)sVar22) {
        memset((void *)*param_1,0,sVar22);
      }
      if ((local_f0[0] == '\x02') && (*local_e8 != local_e8[1])) {
        local_108 = (void *)0x0;
        local_100 = (void *)0x0;
        local_120 = &local_118;
        uStack_f8 = 0;
        local_118 = 0;
        uStack_110 = 0;
        FUN_0039d498(&local_108,local_e8[1] - *local_e8 >> 4);
        local_140 = local_f0;
        local_138 = (long *)0x0;
        local_130 = 0;
        local_128 = -0x8000000000000000;
        if (local_f0[0] == '\0') {
          local_128 = 1;
LAB_0039bfd0:
          local_158 = (long *)0x0;
          local_150 = 0;
          uStack_148 = 1;
        }
        else if (local_f0[0] == '\x02') {
          local_130 = *local_e8;
          local_158 = (long *)0x0;
          uStack_148 = 0x8000000000000000;
          local_150 = local_e8[1];
        }
        else {
          if (local_f0[0] != '\x01') {
            local_128 = 0;
            goto LAB_0039bfd0;
          }
          local_158 = local_e8 + 1;
          local_138 = (long *)*local_e8;
          uStack_148 = 0x8000000000000000;
          local_150 = 0;
        }
        local_160 = local_f0;
        pcVar30 = (char *)((ulong)&local_1b8 | 1);
        puVar33 = (undefined8 *)((ulong)&local_1b8 | 2);
        puVar26 = (undefined8 *)((ulong)&local_1a0 | 2);
        pvVar15 = (void *)((ulong)&local_1d0 | 1);
        puVar31 = (undefined8 *)((ulong)&local_1d0 | 2);
        puVar27 = (undefined8 *)((ulong)&local_c8 | 2);
        while (uVar16 = FUN_003725ac(&local_140,&local_160), (uVar16 & 1) == 0) {
          pcVar17 = (char *)FUN_003633bc(&local_140);
          if (*pcVar17 != '\x01') goto LAB_0039cab0;
          plVar35 = (long *)(*(long *)(pcVar17 + 8) + 8);
          plVar37 = (long *)*plVar35;
          plVar36 = plVar35;
          if (plVar37 != (long *)0x0) {
            do {
              uVar16 = FUN_008260e8(plVar37 + 4,&DAT_00172ce1);
              plVar2 = plVar37;
              if ((uVar16 & 0x80000000) != 0) {
                plVar2 = plVar36;
                plVar37 = plVar37 + 1;
              }
              plVar37 = (long *)*plVar37;
              plVar36 = plVar2;
            } while (plVar37 != (long *)0x0);
            if ((plVar2 != plVar35) && (iVar10 = FUN_008260e8(plVar2 + 4,&DAT_00172ce1), iVar10 < 1)
               ) {
              plVar35 = plVar2;
            }
          }
          if (plVar35 == (long *)(*(long *)(pcVar17 + 8) + 8)) goto LAB_0039cab0;
          local_16c = 0;
          local_170 = 0;
          sStack_198 = 0;
          local_1a0 = 0;
          local_188 = 0;
          local_190 = (char *)0x0;
          pvStack_178 = (void *)0x0;
          uStack_180 = 0;
          if (*pcVar17 == '\x01') {
            plVar35 = (long *)(*(long *)(pcVar17 + 8) + 8);
            plVar37 = (long *)*plVar35;
            plVar36 = plVar35;
            if (plVar37 != (long *)0x0) {
              do {
                uVar16 = FUN_008260e8(plVar37 + 4,&DAT_0016f56f);
                plVar2 = plVar37;
                if ((uVar16 & 0x80000000) != 0) {
                  plVar2 = plVar36;
                  plVar37 = plVar37 + 1;
                }
                plVar37 = (long *)*plVar37;
                plVar36 = plVar2;
              } while (plVar37 != (long *)0x0);
              if ((plVar2 != plVar35) &&
                 (iVar10 = FUN_008260e8(plVar2 + 4,&DAT_0016f56f), iVar10 < 1)) {
                plVar35 = plVar2;
              }
            }
            if ((plVar35 != (long *)(*(long *)(pcVar17 + 8) + 8)) &&
               (pcVar18 = (char *)FUN_0039d60c(pcVar17,&DAT_0016f56f), *pcVar18 == '\x03')) {
              uVar19 = FUN_0039d60c(pcVar17,&DAT_0016f56f);
              local_1b8 = 0;
              local_1b0 = 0;
              local_1a8 = (char *)0x0;
              FUN_003657f0(uVar19,&local_1b8);
              bVar9 = (local_1b8 & 1) == 0;
              uVar16 = (ulong)((byte)local_1b8 >> 1);
              if (!bVar9) {
                uVar16 = local_1b0;
              }
              bVar34 = (byte)local_1b8;
              if (uVar16 != 0) {
                pcVar18 = pcVar30;
                if ((local_1b8 & 1) != 0) {
                  pcVar18 = local_1a8;
                }
                bVar34 = pcVar18[uVar16 - 1];
                while (bVar34 < 0x21) {
                  uVar16 = uVar16 - 1;
                  pcVar18 = local_1a8;
                  uVar23 = uVar16;
                  if (bVar9) {
                    uVar23 = local_1b8 >> 8;
                    local_1b8 = CONCAT71((int7)uVar23,(char)((int)uVar16 << 1));
                    pcVar18 = pcVar30;
                    uVar23 = local_1b0;
                  }
                  local_1b0 = uVar23;
                  pcVar18[uVar16] = '\0';
                  bVar9 = (local_1b8 & 1) == 0;
                  uVar16 = (ulong)((byte)local_1b8 >> 1);
                  if (!bVar9) {
                    uVar16 = local_1b0;
                  }
                  bVar34 = (byte)local_1b8;
                  if (uVar16 == 0) goto LAB_0039c258;
                  pcVar18 = pcVar30;
                  if ((local_1b8 & 1) != 0) {
                    pcVar18 = local_1a8;
                  }
                  bVar34 = pcVar18[uVar16 - 1];
                }
                uVar23 = 0;
                do {
                  uVar24 = uVar23;
                  if (0x20 < (byte)pcVar18[uVar23]) break;
                  uVar23 = uVar23 + 1;
                  uVar24 = uVar16;
                } while (uVar16 != uVar23);
                bVar34 = (byte)local_1b8;
                if (uVar24 != 0) {
                  FUN_00825f70(&local_1b8,0);
                  bVar34 = (byte)local_1b8;
                }
              }
LAB_0039c258:
              pcVar18 = local_1a8;
              uVar8 = local_1b8._1_1_;
              uVar19 = *puVar33;
              uVar28 = *(undefined8 *)((long)puVar33 + 6);
              local_1b8 = 0;
              local_1b0 = 0;
              local_1a8 = (void *)0x0;
              local_c8 = (byte)uVar19;
              uStack_c7 = (undefined1)((ulong)uVar19 >> 8);
              uStack_c6 = (undefined4)((ulong)uVar19 >> 0x10);
              uStack_c2 = (undefined2)uVar28;
              local_c0 = (undefined6)((ulong)uVar28 >> 0x10);
              if ((local_1a0 & 1) == 0) {
                local_1b8._0_1_ = 0;
              }
              else {
                free(local_190);
              }
              local_1a0._0_2_ = CONCAT11(uVar8,bVar34);
              *puVar26 = CONCAT26(uStack_c2,CONCAT42(uStack_c6,CONCAT11(uStack_c7,local_c8)));
              *(ulong *)((long)puVar26 + 6) = CONCAT62(local_c0,uStack_c2);
              local_190 = pcVar18;
              if (((byte)local_1b8 & 1) != 0) {
                free(local_1a8);
              }
            }
          }
          local_c8 = 0;
          uStack_c7 = 0;
          uStack_c6 = 0;
          uStack_c2 = 0;
          local_c0 = 0;
          uStack_ba = 0;
          local_b8 = (void *)0x0;
          if (*pcVar17 == '\x01') {
            plVar35 = (long *)(*(long *)(pcVar17 + 8) + 8);
            plVar37 = (long *)*plVar35;
            plVar36 = plVar35;
            if (plVar37 != (long *)0x0) {
              do {
                uVar16 = FUN_008260e8(plVar37 + 4,"address");
                plVar2 = plVar37;
                if ((uVar16 & 0x80000000) != 0) {
                  plVar2 = plVar36;
                  plVar37 = plVar37 + 1;
                }
                plVar37 = (long *)*plVar37;
                plVar36 = plVar2;
              } while (plVar37 != (long *)0x0);
              if ((plVar2 != plVar35) && (iVar10 = FUN_008260e8(plVar2 + 4,"address"), iVar10 < 1))
              {
                plVar35 = plVar2;
              }
            }
            if ((plVar35 != (long *)(*(long *)(pcVar17 + 8) + 8)) &&
               (pcVar18 = (char *)FUN_0039d60c(pcVar17,"address"), *pcVar18 == '\x03')) {
              uVar19 = FUN_0039d60c(pcVar17,"address");
              local_1d0 = 0;
              local_1c8 = 0;
              local_1c0 = (void *)0x0;
              FUN_003657f0(uVar19,&local_1d0);
              bVar9 = (local_1d0 & 1) == 0;
              uVar16 = (ulong)((byte)local_1d0 >> 1);
              if (!bVar9) {
                uVar16 = local_1c8;
              }
              bVar34 = (byte)local_1d0;
              if (uVar16 != 0) {
                pvVar32 = pvVar15;
                if ((local_1d0 & 1) != 0) {
                  pvVar32 = local_1c0;
                }
                bVar34 = *(byte *)((long)pvVar32 + (uVar16 - 1));
                while (bVar34 < 0x21) {
                  uVar16 = uVar16 - 1;
                  pvVar32 = local_1c0;
                  uVar23 = uVar16;
                  if (bVar9) {
                    uVar23 = local_1d0 >> 8;
                    local_1d0 = CONCAT71((int7)uVar23,(char)((int)uVar16 << 1));
                    pvVar32 = pvVar15;
                    uVar23 = local_1c8;
                  }
                  local_1c8 = uVar23;
                  *(undefined1 *)((long)pvVar32 + uVar16) = 0;
                  bVar9 = (local_1d0 & 1) == 0;
                  uVar16 = (ulong)((byte)local_1d0 >> 1);
                  if (!bVar9) {
                    uVar16 = local_1c8;
                  }
                  bVar34 = (byte)local_1d0;
                  if (uVar16 == 0) goto LAB_0039c440;
                  pvVar32 = pvVar15;
                  if ((local_1d0 & 1) != 0) {
                    pvVar32 = local_1c0;
                  }
                  bVar34 = *(byte *)((long)pvVar32 + (uVar16 - 1));
                }
                uVar23 = 0;
                do {
                  uVar24 = uVar23;
                  if (0x20 < *(byte *)((long)pvVar32 + uVar23)) break;
                  uVar23 = uVar23 + 1;
                  uVar24 = uVar16;
                } while (uVar16 != uVar23);
                bVar34 = (byte)local_1d0;
                if (uVar24 != 0) {
                  FUN_00825f70(&local_1d0,0);
                  bVar34 = (byte)local_1d0;
                }
              }
LAB_0039c440:
              pvVar32 = local_1c0;
              uVar8 = local_1d0._1_1_;
              uVar19 = *puVar31;
              uVar28 = *(undefined8 *)((long)puVar31 + 6);
              local_1d0 = 0;
              local_1c8 = 0;
              local_1c0 = (void *)0x0;
              local_e0 = (byte)uVar19;
              uStack_df = (undefined5)((ulong)uVar19 >> 8);
              uStack_da = (undefined2)uVar28;
              uStack_d8 = (undefined6)((ulong)uVar28 >> 0x10);
              if ((local_c8 & 1) == 0) {
                local_1d0._0_1_ = 0;
              }
              else {
                free(local_b8);
              }
              uStack_c7 = uVar8;
              *puVar27 = CONCAT26(uStack_da,CONCAT51(uStack_df,local_e0));
              *(ulong *)((long)puVar27 + 6) = CONCAT62(uStack_d8,uStack_da);
              local_b8 = pvVar32;
              local_c8 = bVar34;
              if (((byte)local_1d0 & 1) != 0) {
                free(local_1c0);
              }
            }
          }
          sVar22 = (ulong)((byte)local_1a0 >> 1);
          if ((local_1a0 & 1) != 0) {
            sVar22 = sStack_198;
          }
          if (sVar22 == 0) {
            FUN_00826250(&local_1a0,&local_c8);
            sVar22 = (ulong)((byte)local_1a0 >> 1);
            if ((local_1a0 & 1) != 0) {
              sVar22 = sStack_198;
            }
            if (sVar22 != 0) goto LAB_0039c504;
LAB_0039c8d0:
            bVar9 = true;
          }
          else {
            sVar22 = (ulong)((byte)local_1a0 >> 1);
            if ((local_1a0 & 1) != 0) {
              sVar22 = sStack_198;
            }
            if (sVar22 == 0) goto LAB_0039c8d0;
LAB_0039c504:
            uVar16 = (ulong)(local_c8 >> 1);
            sVar3 = uVar16;
            if ((local_c8 & 1) != 0) {
              sVar3 = CONCAT26(uStack_ba,local_c0);
            }
            if (sVar3 != 0) {
              if (sVar3 != sVar22) goto LAB_0039c8d0;
              pcVar18 = (char *)((ulong)&local_1a0 | 1);
              if (((byte)local_1a0 & 1) != 0) {
                pcVar18 = local_190;
              }
              if ((local_c8 & 1) == 0) {
                pcVar29 = (char *)((ulong)&local_c8 | 1);
                if (1 < local_c8) {
                  do {
                    if (*pcVar29 != *pcVar18) goto LAB_0039c8d0;
                    uVar16 = uVar16 - 1;
                    pcVar18 = pcVar18 + 1;
                    pcVar29 = pcVar29 + 1;
                  } while (uVar16 != 0);
                }
              }
              else {
                iVar10 = memcmp(local_b8,pcVar18,CONCAT26(uStack_ba,local_c0));
                if (iVar10 != 0) goto LAB_0039c8d0;
              }
            }
            pcVar18 = (char *)FUN_0039d60c(pcVar17,&DAT_00172ce1);
            if (*pcVar18 == '\x06') {
              uVar19 = FUN_0039d60c(pcVar17,&DAT_00172ce1);
              local_e0 = 0;
              uStack_df = 0;
              uStack_da = 0;
              FUN_0039f960(uVar19,&local_e0);
              lVar25 = CONCAT26(uStack_da,CONCAT51(uStack_df,local_e0));
            }
            else {
              pcVar18 = (char *)FUN_0039d60c(pcVar17,&DAT_00172ce1);
              if (*pcVar18 != '\x03') goto LAB_0039c8d0;
              FUN_0039d60c(pcVar17,&DAT_00172ce1);
              FUN_0039d840(local_1e8);
              FUN_0039d73c(&local_e0,local_1e8);
              if ((local_1e8[0] & 1) != 0) {
                free(local_1d8);
              }
              uVar16 = (ulong)(local_e0 >> 1);
              if ((local_e0 & 1) != 0) {
                uVar16 = CONCAT26(uStack_d2,uStack_d8);
              }
              if (uVar16 == 0) {
LAB_0039c8b4:
                lVar25 = 0;
                bVar9 = false;
              }
              else {
                uVar19 = FUN_0039d93c();
                lVar25 = FUN_0039d890(&local_e0,uVar19,0);
                if (lVar25 != -1) goto LAB_0039c8b4;
                lVar25 = FUN_00826dc8(&local_e0,0,10);
                bVar9 = true;
              }
              if ((local_e0 & 1) != 0) {
                free(local_d0);
              }
              if (!bVar9) goto LAB_0039c8d0;
            }
            if (lVar25 - 0x10000U < 0xffffffffffff0001) goto LAB_0039c8d0;
            local_170 = (undefined2)lVar25;
            uVar19 = FUN_0039da88();
            local_e0 = (byte)uVar19;
            uStack_df = (undefined5)((ulong)uVar19 >> 8);
            uStack_da = (undefined2)((ulong)uVar19 >> 0x30);
            uVar11 = FUN_0039d9d8(pcVar17,&local_e0);
            uVar19 = FUN_0039db24();
            local_e0 = (byte)uVar19;
            uStack_df = (undefined5)((ulong)uVar19 >> 8);
            uStack_da = (undefined2)((ulong)uVar19 >> 0x30);
            uVar12 = FUN_0039d9d8(pcVar17,&local_e0);
            uVar19 = FUN_0039dbc0();
            local_e0 = (byte)uVar19;
            uStack_df = (undefined5)((ulong)uVar19 >> 8);
            uStack_da = (undefined2)((ulong)uVar19 >> 0x30);
            uVar13 = FUN_0039d9d8(pcVar17,&local_e0);
            uVar19 = FUN_0039dc5c();
            local_e0 = (byte)uVar19;
            uStack_df = (undefined5)((ulong)uVar19 >> 8);
            uStack_da = (undefined2)((ulong)uVar19 >> 0x30);
            uVar14 = FUN_0039d9d8(pcVar17,&local_e0);
            uVar1 = uVar12 & uVar13 & uVar14;
            uVar4 = uVar1;
            if ((uVar11 & 1) == 0) {
              uVar4 = ~(uVar12 | uVar13 | uVar14);
            }
            if ((uVar4 & 1) == 0) goto LAB_0039c8d0;
            if ((uVar11 & uVar1 & 1) != 0) {
              pcVar18 = (char *)FUN_0039d60c(pcVar17,"serverId");
              if ((((*pcVar18 == '\x03') &&
                   (pcVar18 = (char *)FUN_0039d60c(pcVar17,"minimumBuildId"), *pcVar18 == '\x06'))
                  && (pbVar20 = (byte *)FUN_0039d60c(pcVar17,"expiresAt"), *pbVar20 - 5 < 2)) &&
                 (pcVar18 = (char *)FUN_0039d60c(pcVar17,"featureMask"), *pcVar18 == '\x06')) {
                FUN_0039d60c(pcVar17,"serverId");
                FUN_0039d840(local_200);
                FUN_0039d73c(&local_e0,local_200);
                if ((local_188 & 1) != 0) {
                  free(pvStack_178);
                }
                uStack_180 = CONCAT26(uStack_d2,uStack_d8);
                local_188 = CONCAT26(uStack_da,CONCAT51(uStack_df,local_e0));
                pvStack_178 = local_d0;
                if ((local_200[0] & 1) != 0) {
                  free(local_1f0);
                }
                uVar19 = FUN_0039d60c(pcVar17,"minimumBuildId");
                local_e0 = 0;
                uStack_df = 0;
                uStack_da = 0;
                FUN_0039f960(uVar19,&local_e0);
                uVar23 = CONCAT26(uStack_da,CONCAT51(uStack_df,local_e0));
                uVar19 = FUN_0039d60c(pcVar17,"expiresAt");
                local_e0 = 0;
                uStack_df = 0;
                uStack_da = 0;
                FUN_0039ff40(uVar19,&local_e0);
                lVar25 = CONCAT26(uStack_da,CONCAT51(uStack_df,local_e0));
                uVar19 = FUN_0039d60c(pcVar17,"featureMask");
                local_e0 = 0;
                uStack_df = 0;
                uStack_da = 0;
                FUN_0039f960(uVar19,&local_e0);
                uVar16 = local_188 >> 1 & 0x7f;
                if ((local_188 & 1) != 0) {
                  uVar16 = uStack_180;
                }
                if (uVar16 != 0) {
                  bVar9 = true;
                  if (((0 < lVar25) && (uVar23 < 0x78c389be)) && (uVar16 < 0x41)) {
                    uVar7 = CONCAT51(uStack_df,local_e0);
                    lVar6 = CONCAT26(uStack_da,uVar7);
                    tVar21 = time((time_t *)0x0);
                    if ((0xffffffff00000000 < lVar6 - 0x100000000U) && (tVar21 < lVar25)) {
                      local_16c = (undefined4)uVar7;
                      goto LAB_0039c7cc;
                    }
                  }
                  goto LAB_0039c8d4;
                }
              }
              goto LAB_0039c8d0;
            }
LAB_0039c7cc:
            uVar19 = FUN_0039dcf8();
            FUN_0039d100(local_218,&local_1a0,uVar19);
            FUN_00826f38(local_230,local_170);
            FUN_002c3234(&local_e0,local_218,local_230);
            if ((local_230[0] & 1) != 0) {
              free(local_220);
            }
            if ((local_218[0] & 1) != 0) {
              free(local_208);
            }
            FUN_003a9e80(&local_120,&local_e0,&local_e0);
            bVar9 = (extraout_x1 & 1) != 0;
            if (bVar9) {
              FUN_0039dd8c(&local_108,&local_1a0);
            }
            bVar9 = !bVar9;
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
          }
LAB_0039c8d4:
          if ((local_c8 & 1) != 0) {
            free(local_b8);
          }
          if ((local_188 & 1) != 0) {
            free(pvStack_178);
          }
          if ((local_1a0 & 1) != 0) {
            free(local_190);
          }
          if (bVar9) goto LAB_0039cab0;
          if (*local_140 == '\x02') {
            local_130 = local_130 + 0x10;
          }
          else if (*local_140 == '\x01') {
            plVar37 = local_138;
            plVar35 = (long *)local_138[1];
            if ((long *)local_138[1] == (long *)0x0) {
              do {
                local_138 = (long *)plVar37[2];
                bVar9 = (long *)*local_138 != plVar37;
                plVar37 = local_138;
              } while (bVar9);
            }
            else {
              do {
                local_138 = plVar35;
                plVar35 = (long *)*local_138;
              } while ((long *)*local_138 != (long *)0x0);
            }
          }
          else {
            local_128 = local_128 + 1;
          }
        }
        lVar25 = 0;
        if (local_100 != local_108) {
          lVar25 = LZCOUNT(((long)local_100 - (long)local_108 >> 3) * 0x6db6db6db6db6db7) * -2 +
                   0x7e;
        }
        FUN_003aa260(local_108,local_100,lVar25,1);
        pvVar32 = DAT_0094d960;
        pvVar15 = DAT_0094d968;
        if (DAT_0094d960 != (void *)0x0) {
          for (; pvVar15 != pvVar32; pvVar15 = (void *)((long)pvVar15 + -0x38)) {
            if ((*(byte *)((long)pvVar15 + -0x20) & 1) == 0) {
              bVar34 = *(byte *)((long)pvVar15 + -0x38);
            }
            else {
              free(*(void **)((long)pvVar15 + -0x10));
              bVar34 = *(byte *)((long)pvVar15 + -0x38);
            }
            if ((bVar34 & 1) != 0) {
              free(*(void **)((long)pvVar15 + -0x28));
            }
          }
          DAT_0094d968 = pvVar32;
          free(DAT_0094d960);
        }
        DAT_0094d970 = uStack_f8;
        DAT_0094d968 = local_100;
        DAT_0094d960 = local_108;
        local_108 = (void *)0x0;
        local_100 = (void *)0x0;
        uStack_f8 = 0;
        DAT_0094d958 = DAT_0094d960 != DAT_0094d968;
LAB_0039cab0:
        FUN_003234a8(&local_120,local_118);
        pvVar32 = local_108;
        pvVar15 = local_100;
        if (local_108 != (void *)0x0) {
          for (; pvVar15 != pvVar32; pvVar15 = (void *)((long)pvVar15 + -0x38)) {
            if ((*(byte *)((long)pvVar15 + -0x20) & 1) == 0) {
              bVar34 = *(byte *)((long)pvVar15 + -0x38);
            }
            else {
              free(*(void **)((long)pvVar15 + -0x10));
              bVar34 = *(byte *)((long)pvVar15 + -0x38);
            }
            if ((bVar34 & 1) != 0) {
              free(*(void **)((long)pvVar15 + -0x28));
            }
          }
          local_100 = pvVar32;
          free(local_108);
        }
        FUN_00366678(&local_e8,local_f0[0]);
      }
      else {
        FUN_00366678(&local_e8);
      }
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_0039cdf0;
    }
  }
  if (0 < param_1[1] - (long)pvVar15) {
    memset(pvVar15,0,param_1[1] - (long)pvVar15);
  }
  if (((DAT_0094d9d0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0094d9d0), iVar10 != 0)) {
    FUN_0039f670();
    if (DAT_0094dbec != '\0') {
      DAT_0094dbec = '\0';
      DAT_0094dbb0 = DAT_0094dbb0 ^ 0x938babc9b5d9db1d;
      DAT_0094dbb8 = DAT_0094dbb8 ^ 0x938babc9b5d9db1d;
      DAT_0094dbe8 = DAT_0094dbe8 ^ 0x1d;
      DAT_0094dbc0 = DAT_0094dbc0 ^ 0x938babc9b5d9db1d;
      DAT_0094dbc8 = DAT_0094dbc8 ^ 0x938babc9b5d9db1d;
      DAT_0094dbe9 = DAT_0094dbe9 ^ 0xdb;
      DAT_0094dbd0 = DAT_0094dbd0 ^ 0x938babc9b5d9db1d;
      DAT_0094dbd8 = DAT_0094dbd8 ^ 0x938babc9b5d9db1d;
      DAT_0094dbe0 = DAT_0094dbe0 ^ 0x938babc9b5d9db1d;
      DAT_0094dbea = DAT_0094dbea ^ 0xd9;
      DAT_0094dbeb = DAT_0094dbeb ^ 0xb5;
    }
    DAT_0094d9c8 = &DAT_0094dbb0;
    FUN_00850a04(&DAT_0094d9d0);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    FUN_007b14c0(DAT_0094d9c8);
    return;
  }
LAB_0039cdf0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029ce18 | FUN_0039ce18 */

bool FUN_0039ce18(undefined8 param_1,long *param_2,ulong param_3)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined1 *puVar5;
  long *plVar6;
  ulong extraout_x1;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 *__s;
  undefined1 *__s_00;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined **local_1c0 [2];
  undefined1 auStack_1b0 [16];
  byte abStack_1a0 [152];
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  FUN_0031e49c(local_1c0,param_1,6);
  if ((abStack_1a0[(long)local_1c0[0][-3]] & 5) != 0) {
    bVar4 = false;
    goto LAB_0039d064;
  }
  FUN_0082a54c(local_1c0);
  bVar4 = false;
  if (((long)extraout_x1 < 1) || (param_3 < extraout_x1)) goto LAB_0039d064;
  FUN_0082a758(local_1c0,0,0);
  puVar1 = (undefined1 *)*param_2;
  __s_00 = (undefined1 *)param_2[1];
  uVar16 = (long)__s_00 - (long)puVar1;
  uVar11 = extraout_x1 - uVar16;
  if (extraout_x1 < uVar16 || uVar11 == 0) {
    if (extraout_x1 < uVar16) {
      param_2[1] = (long)(puVar1 + extraout_x1);
    }
  }
  else if ((ulong)(param_2[2] - (long)__s_00) < uVar11) {
    uVar7 = param_2[2] - (long)puVar1;
    uVar9 = uVar7 * 2;
    if (uVar9 < extraout_x1 || uVar9 - extraout_x1 == 0) {
      uVar9 = extraout_x1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar9 = 0x7fffffffffffffff;
    }
    puVar5 = (undefined1 *)FUN_0086ab34(uVar9);
    __s = puVar5 + uVar16;
    memset(__s,0,uVar11);
    puVar14 = __s_00;
    puVar15 = __s;
    if (__s_00 != puVar1) {
      puVar14 = puVar1;
      puVar15 = puVar5;
      if ((7 < uVar16) && (0x1f < (ulong)((long)puVar1 - (long)puVar5))) {
        if (uVar16 < 0x20) {
          uVar7 = 0;
        }
        else {
          puVar10 = (undefined8 *)(__s_00 + -0x10);
          uVar7 = uVar16 & 0xffffffffffffffe0;
          puVar12 = (undefined8 *)(puVar5 + ((long)puVar10 - (long)puVar1));
          uVar11 = uVar7;
          do {
            puVar3 = puVar10 + -1;
            uVar19 = puVar10[-2];
            uVar18 = puVar10[1];
            uVar17 = *puVar10;
            uVar11 = uVar11 - 0x20;
            puVar10 = puVar10 + -4;
            puVar12[-1] = *puVar3;
            puVar12[-2] = uVar19;
            puVar12[1] = uVar18;
            *puVar12 = uVar17;
            puVar12 = puVar12 + -4;
          } while (uVar11 != 0);
          if (uVar16 == uVar7) goto LAB_0039d028;
          if ((uVar16 & 0x18) == 0) {
            __s = __s + -uVar7;
            __s_00 = __s_00 + -uVar7;
            goto LAB_0039d010;
          }
        }
        uVar11 = uVar16 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(__s_00 + (-8 - uVar7));
        __s_00 = __s_00 + -uVar11;
        __s = __s + -uVar11;
        lVar13 = (long)puVar12 - (long)puVar1;
        lVar8 = uVar7 - uVar11;
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)(puVar5 + lVar13) = *puVar12;
          lVar13 = lVar13 + -8;
          puVar12 = puVar12 + -1;
        } while (lVar8 != 0);
        if (uVar16 == uVar11) goto LAB_0039d028;
      }
LAB_0039d010:
      do {
        __s = __s + -1;
        __s_00 = __s_00 + -1;
        *__s = *__s_00;
      } while (__s_00 != puVar1);
    }
LAB_0039d028:
    *param_2 = (long)puVar15;
    param_2[1] = (long)(puVar5 + extraout_x1);
    param_2[2] = (long)(puVar5 + uVar9);
    if (puVar14 != (undefined1 *)0x0) {
      free(puVar14);
    }
  }
  else {
    memset(__s_00,0,uVar11);
    param_2[1] = (long)(__s_00 + uVar11);
  }
  plVar6 = (long *)FUN_0082a454(local_1c0,*param_2,extraout_x1);
  bVar4 = *(int *)((long)plVar6 + *(long *)(*plVar6 + -0x18) + 0x20) == 0;
LAB_0039d064:
  local_1c0[0] = &PTR_FUN_00879c00;
  appuStack_108[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1b0);
  FUN_00829bcc(local_1c0,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_108);
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
}


/* ELF VA 0x0029d100 | FUN_0039d100 */

void FUN_0039d100(ulong *param_1,byte *param_2,char *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  size_t __n_00;
  void *__dest;
  byte *__src;
  
  bVar3 = *param_2;
  __n = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  __n_00 = strlen(param_3);
  uVar2 = __n + __n_00;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar2 < 0x17) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(char *)param_1 = (char)(((uint)uVar2 & 0xff) << 1);
    __dest = (void *)((long)param_1 + 1);
  }
  else {
    __dest = (void *)FUN_0086ab34((uVar2 | 0xf) + 1);
    uVar1 = (uVar2 | 0xf) + 2;
    param_1[1] = uVar2;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1;
    if ((uVar1 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
  }
  if (__n != 0) {
    __src = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      __src = param_2 + 1;
    }
    memmove(__dest,__src,__n);
  }
  if (__n_00 != 0) {
    memmove((void *)((long)__dest + __n),param_3,__n_00);
  }
  *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
  return;
}


/* ELF VA 0x0029d204 | FUN_0039d204 */

void FUN_0039d204(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 uint param_5,uint param_6)

{
  long lVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0 [4];
  long *local_180 [2];
  long local_170 [4];
  long *local_150;
  void *local_f8;
  void *local_f0;
  byte local_e0;
  void *local_d0;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_4[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_1b0 = param_2;
  uStack_1a8 = param_3;
  if (plVar2 == (long *)0x0) {
    local_180[0] = (long *)0x0;
LAB_0039d280:
    pplVar3 = local_70;
LAB_0039d2c8:
    *pplVar3 = (long *)0x0;
  }
  else {
    if (plVar2 == param_4) {
      local_180[0] = local_1a0;
      (**(code **)(*param_4 + 0x18))(param_4,local_1a0);
    }
    else {
      local_180[0] = (long *)(**(code **)(*plVar2 + 0x10))();
    }
    if (local_180[0] == (long *)0x0) goto LAB_0039d280;
    if (local_180[0] != local_1a0) {
      pplVar3 = local_180;
      local_70[0] = local_180[0];
      goto LAB_0039d2c8;
    }
    local_70[0] = local_90;
    (**(code **)(local_1a0[0] + 0x18))(local_1a0,local_90);
  }
  FUN_003a5930(local_170,&local_1b0,local_90,param_5 & 1,param_6 & 1);
  if (local_70[0] == local_90) {
    lVar4 = 4;
    plVar2 = local_90;
LAB_0039d308:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar4 = 5;
    plVar2 = local_70[0];
    goto LAB_0039d308;
  }
  FUN_003a51c8(local_170,1,param_1);
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_150 == local_170) {
    lVar4 = 4;
    local_150 = local_170;
LAB_0039d368:
    (**(code **)(*local_150 + lVar4 * 8))();
  }
  else if (local_150 != (long *)0x0) {
    lVar4 = 5;
    goto LAB_0039d368;
  }
  if (local_180[0] == local_1a0) {
    lVar4 = 4;
    plVar2 = local_1a0;
  }
  else {
    if (local_180[0] == (long *)0x0) goto LAB_0039d3a4;
    lVar4 = 5;
    plVar2 = local_180[0];
  }
  (**(code **)(*plVar2 + lVar4 * 8))();
LAB_0039d3a4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029d498 | FUN_0039d498 */

void FUN_0039d498(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  byte bVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  ulong uStack_90;
  size_t sStack_88;
  void *pvStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  pvVar8 = (void *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)pvVar8 >> 3) * 0x6db6db6db6db6db7)) {
    return;
  }
  if (param_2 < 0x492492492492493) {
    lVar10 = param_1[1];
    lVar6 = FUN_0086ab34(param_2 * 0x38);
    lVar1 = lVar6 + (lVar10 - (long)pvVar8);
    lVar6 = lVar6 + param_2 * 0x38;
    if (lVar10 - (long)pvVar8 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar6;
    }
    else {
      lVar7 = 0;
      do {
        lVar2 = lVar10 + lVar7;
        lVar3 = lVar1 + lVar7;
        lVar7 = lVar7 + -0x38;
        uVar12 = *(undefined8 *)(lVar2 + -0x30);
        uVar11 = *(undefined8 *)(lVar2 + -0x38);
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        *(undefined8 *)(lVar3 + -0x30) = uVar12;
        *(undefined8 *)(lVar3 + -0x38) = uVar11;
        uVar12 = *(undefined8 *)(lVar2 + -0x18);
        uVar11 = *(undefined8 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar2 + -0x30) = 0;
        *(undefined8 *)(lVar2 + -0x28) = 0;
        *(undefined8 *)(lVar2 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x18) = uVar12;
        *(undefined8 *)(lVar3 + -0x20) = uVar11;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar2 + -8);
      } while ((void *)(lVar10 + lVar7) != pvVar8);
      pvVar4 = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      *param_1 = lVar1 + lVar7;
      param_1[1] = lVar1;
      param_1[2] = lVar6;
      pvVar8 = pvVar9;
      for (; pvVar9 != pvVar4; pvVar9 = (void *)((long)pvVar9 + -0x38)) {
        if ((*(byte *)((long)pvVar9 + -0x20) & 1) == 0) {
          bVar5 = *(byte *)((long)pvVar9 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar9 + -0x10));
          bVar5 = *(byte *)((long)pvVar9 + -0x38);
        }
        if ((bVar5 & 1) != 0) {
          free(*(void **)((long)pvVar9 + -0x28));
        }
        pvVar8 = pvVar4;
      }
    }
    if (pvVar8 == (void *)0x0) {
      return;
    }
    free(pvVar8);
    return;
  }
  auVar13 = FUN_003a9c18(param_1);
  pcStack_68 = FUN_0039d60c;
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  puStack_70 = &stack0xffffffffffffffd0;
  __n = strlen(auVar13._8_8_);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&uStack_90);
    }
    goto LAB_0039d738;
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&uStack_90 | 1);
    uStack_90 = CONCAT71(uStack_90._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0039d68c;
  }
  else {
    pvVar8 = (void *)FUN_0086ab34((__n | 0xf) + 1);
    uStack_90 = (__n | 0xf) + 2;
    sStack_88 = __n;
    pvStack_80 = pvVar8;
LAB_0039d68c:
    memcpy(pvVar8,auVar13._8_8_,__n);
  }
  *(undefined1 *)((long)pvVar8 + __n) = 0;
  __n = FUN_003a9c30(auVar13._0_8_,&uStack_90);
  if ((uStack_90 & 1) != 0) {
    free(pvStack_80);
  }
  if (*(long *)(lVar1 + 0x28) == lStack_78) {
    return;
  }
LAB_0039d738:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0029d60c | FUN_0039d60c */

void FUN_0039d60c(undefined8 param_1,char *param_2)

{
  long lVar1;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_0039d738;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0039d68c;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_60 = (__n | 0xf) + 2;
    local_58 = __n;
    local_50 = __dest;
LAB_0039d68c:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  __n = FUN_003a9c30(param_1,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0039d738:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0029d73c | FUN_0039d73c */

void FUN_0039d73c(undefined8 *param_1,byte *param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  bVar1 = (*param_2 & 1) == 0;
  uVar4 = (ulong)(*param_2 >> 1);
  if (!bVar1) {
    uVar4 = *(ulong *)(param_2 + 8);
  }
  if (uVar4 != 0) {
    do {
      pbVar7 = param_2 + 1;
      if (!bVar1) {
        pbVar7 = *(byte **)(param_2 + 0x10);
      }
      if (0x20 < pbVar7[uVar4 - 1]) {
        pbVar7 = *(byte **)(param_2 + 0x10);
        uVar2 = 0;
        if (bVar1) {
          pbVar7 = param_2 + 1;
        }
        goto LAB_0039d7dc;
      }
      lVar5 = uVar4 - 1;
      if (bVar1) {
        *param_2 = (byte)((int)lVar5 << 1);
        pbVar7 = param_2 + 1;
      }
      else {
        *(long *)(param_2 + 8) = lVar5;
        pbVar7 = *(byte **)(param_2 + 0x10);
      }
      pbVar7[lVar5] = 0;
      bVar1 = (*param_2 & 1) == 0;
      uVar4 = (ulong)(*param_2 >> 1);
      if (!bVar1) {
        uVar4 = *(ulong *)(param_2 + 8);
      }
    } while (uVar4 != 0);
  }
  goto LAB_0039d824;
  while (uVar2 = uVar2 + 1, uVar3 = uVar4, uVar4 != uVar2) {
LAB_0039d7dc:
    uVar3 = uVar2;
    if (0x20 < pbVar7[uVar2]) break;
  }
  if (uVar3 != 0) {
    FUN_00825f70(param_2,0);
  }
LAB_0039d824:
  uVar9 = *(undefined8 *)(param_2 + 8);
  uVar8 = *(undefined8 *)param_2;
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[1] = uVar9;
  *param_1 = uVar8;
  param_1[2] = uVar6;
  return;
}


/* ELF VA 0x0029d840 | FUN_0039d840 */

void FUN_0039d840(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_003657f0(param_2,param_1);
  return;
}


/* ELF VA 0x0029d890 | FUN_0039d890 */

long FUN_0039d890(byte *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  byte *pbVar2;
  size_t __n;
  void *pvVar3;
  byte *pbVar4;
  long lVar5;
  
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  __n = strlen(param_2);
  lVar5 = uVar1 - param_3;
  if (param_3 <= uVar1 && lVar5 != 0) {
    pbVar4 = pbVar2 + param_3;
    if (__n == 0) {
LAB_0039d920:
      return (long)pbVar4 - (long)pbVar2;
    }
    do {
      pvVar3 = memchr(param_2,(uint)*pbVar4,__n);
      if (pvVar3 == (void *)0x0) goto LAB_0039d920;
      lVar5 = lVar5 + -1;
      pbVar4 = pbVar4 + 1;
    } while (lVar5 != 0);
  }
  return -1;
}


/* ELF VA 0x0029d93c | FUN_0039d93c */

undefined8 FUN_0039d93c(void)

{
  int iVar1;
  
  if (((DAT_0094d9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d9e8), iVar1 != 0)) {
    FUN_0039fac0();
    DAT_0094d9e0 = FUN_0039fb48(&DAT_0094dac0);
    FUN_00850a04(&DAT_0094d9e8);
    return DAT_0094d9e0;
  }
  return DAT_0094d9e0;
}


/* ELF VA 0x0029d9d8 | FUN_0039d9d8 */

bool FUN_0039d9d8(char *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (*param_1 == '\x01') {
    plVar4 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar6 = (long *)*plVar4;
    plVar5 = plVar4;
    if (plVar6 != (long *)0x0) {
      do {
        uVar3 = FUN_008260e8(plVar6 + 4,*param_2);
        plVar1 = plVar6;
        if ((uVar3 & 0x80000000) != 0) {
          plVar1 = plVar5;
          plVar6 = plVar6 + 1;
        }
        plVar6 = (long *)*plVar6;
        plVar5 = plVar1;
      } while (plVar6 != (long *)0x0);
      if ((plVar1 != plVar4) && (iVar2 = FUN_008260e8(plVar1 + 4,*param_2), iVar2 < 1)) {
        plVar4 = plVar1;
      }
    }
    return plVar4 != (long *)(*(long *)(param_1 + 8) + 8);
  }
  return false;
}


/* ELF VA 0x0029da88 | FUN_0039da88 */

undefined8 FUN_0039da88(void)

{
  int iVar1;
  
  if (((DAT_0094da00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da00), iVar1 != 0)) {
    FUN_0039fbb0();
    DAT_0094d9f8 = FUN_0039fc34(&DAT_0094daa0);
    FUN_00850a04(&DAT_0094da00);
    return DAT_0094d9f8;
  }
  return DAT_0094d9f8;
}


/* ELF VA 0x0029db24 | FUN_0039db24 */

undefined8 FUN_0039db24(void)

{
  int iVar1;
  
  if (((DAT_0094da18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da18), iVar1 != 0)) {
    FUN_0039fc7c();
    DAT_0094da10 = FUN_0039fcf8(&DAT_0094db00);
    FUN_00850a04(&DAT_0094da18);
    return DAT_0094da10;
  }
  return DAT_0094da10;
}


/* ELF VA 0x0029dbc0 | FUN_0039dbc0 */

undefined8 FUN_0039dbc0(void)

{
  int iVar1;
  
  if (((DAT_0094da30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da30), iVar1 != 0)) {
    FUN_0039fd78();
    DAT_0094da28 = FUN_0039fe04(&DAT_0094dab0);
    FUN_00850a04(&DAT_0094da30);
    return DAT_0094da28;
  }
  return DAT_0094da28;
}


/* ELF VA 0x0029dc5c | FUN_0039dc5c */

undefined8 FUN_0039dc5c(void)

{
  int iVar1;
  
  if (((DAT_0094da48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da48), iVar1 != 0)) {
    FUN_0039fe5c();
    DAT_0094da40 = FUN_0039feec(&DAT_0094dae0);
    FUN_00850a04(&DAT_0094da48);
    return DAT_0094da40;
  }
  return DAT_0094da40;
}


/* ELF VA 0x0029dcf8 | FUN_0039dcf8 */

undefined2 * FUN_0039dcf8(void)

{
  int iVar1;
  
  if (((DAT_0094da60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da60), iVar1 != 0)) {
    FUN_003a00a0();
    if (DAT_0094d982 != '\0') {
      DAT_0094d982 = '\0';
      DAT_0094d980._0_1_ = (byte)DAT_0094d980 ^ 1;
      DAT_0094d980._1_1_ = DAT_0094d980._1_1_ ^ 0xfb;
    }
    DAT_0094da58 = &DAT_0094d980;
    FUN_00850a04(&DAT_0094da60);
    return DAT_0094da58;
  }
  return DAT_0094da58;
}


/* ELF VA 0x0029dd8c | FUN_0039dd8c */

void FUN_0039dd8c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar3 = param_2[1];
    uVar2 = *param_2;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    uVar3 = param_2[4];
    uVar2 = param_2[3];
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    puVar1[5] = param_2[5];
    puVar1[4] = uVar3;
    puVar1[3] = uVar2;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[3] = 0;
    puVar1[6] = param_2[6];
    *(undefined8 **)(param_1 + 8) = puVar1 + 7;
    return;
  }
  uVar2 = FUN_003aa074(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}


/* ELF VA 0x0029de18 | FUN_0039de18 */

void FUN_0039de18(byte *param_1)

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


/* ELF VA 0x0029de68 | FUN_0039de68 */

undefined * FUN_0039de68(void)

{
  int iVar1;
  
  if (((DAT_0094da78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da78), iVar1 != 0)) {
    FUN_003a0130();
    FUN_003a02fc(&DAT_0094db10);
    DAT_0094da70 = &DAT_0094db10;
    FUN_00850a04(&DAT_0094da78);
    return DAT_0094da70;
  }
  return DAT_0094da70;
}


/* ELF VA 0x0029df04 | FUN_0039df04 */

undefined1 FUN_0039df04(void)

{
  FUN_0039b788();
  return DAT_0094d958;
}


/* ELF VA 0x0029df28 | FUN_0039df28 */

undefined8 FUN_0039df28(char *param_1,short param_2)

{
  size_t sVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  size_t __n;
  byte *__s1;
  byte *pbVar5;
  
  if (((param_1 == (char *)0x0) || (param_2 == 0)) || (*param_1 == '\0')) {
    return 0;
  }
  FUN_0039b788(0);
  pbVar3 = DAT_0094d968;
  pbVar5 = DAT_0094d960;
  if ((DAT_0094d958 != '\0') && (DAT_0094d960 != DAT_0094d968)) {
    __n = strlen(param_1);
    if (__n == 0xffffffffffffffff) {
      do {
        if (((*pbVar5 & 1) != 0) && (*(long *)(pbVar5 + 8) == -1)) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(pbVar5);
        }
        pbVar5 = pbVar5 + 0x38;
      } while (pbVar5 != pbVar3);
    }
    else {
      do {
        bVar2 = *pbVar5;
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = *(size_t *)(pbVar5 + 8);
        }
        if (__n == sVar1) {
          __s1 = *(byte **)(pbVar5 + 0x10);
          if ((bVar2 & 1) == 0) {
            __s1 = pbVar5 + 1;
          }
          iVar4 = memcmp(__s1,param_1,__n);
          if ((iVar4 == 0) && (*(short *)(pbVar5 + 0x30) == param_2)) {
            return 1;
          }
        }
        pbVar5 = pbVar5 + 0x38;
      } while (pbVar5 != pbVar3);
    }
  }
  return 0;
}


/* ELF VA 0x0029e04c | FUN_0039e04c */

bool FUN_0039e04c(char *param_1,short param_2)

{
  byte *pbVar1;
  size_t sVar2;
  ulong uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  size_t __n;
  byte *pbVar7;
  
  if (((param_1 == (char *)0x0) || (param_2 == 0)) || (*param_1 == '\0')) {
    return false;
  }
  FUN_0039b788(0);
  pbVar5 = DAT_0094d968;
  pbVar7 = DAT_0094d960;
  if ((DAT_0094d958 != '\0') && (DAT_0094d960 != DAT_0094d968)) {
    __n = strlen(param_1);
    if (__n == 0xffffffffffffffff) {
      do {
        if (((*pbVar7 & 1) != 0) && (*(long *)(pbVar7 + 8) == -1)) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(pbVar7);
        }
        pbVar7 = pbVar7 + 0x38;
      } while (pbVar7 != pbVar5);
    }
    else {
      pbVar7 = pbVar7 + 0x18;
      do {
        bVar4 = pbVar7[-0x18];
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = *(size_t *)(pbVar7 + -0x10);
        }
        if (__n == sVar2) {
          pbVar1 = pbVar7 + -0x17;
          if ((bVar4 & 1) != 0) {
            pbVar1 = *(byte **)(pbVar7 + -8);
          }
          iVar6 = memcmp(pbVar1,param_1,__n);
          if ((iVar6 == 0) && (*(short *)(pbVar7 + 0x18) == param_2)) {
            uVar3 = (ulong)(*pbVar7 >> 1);
            if ((*pbVar7 & 1) != 0) {
              uVar3 = *(ulong *)(pbVar7 + 8);
            }
            return uVar3 != 0;
          }
        }
        pbVar1 = pbVar7 + 0x20;
        pbVar7 = pbVar7 + 0x38;
      } while (pbVar1 != pbVar5);
    }
  }
  return false;
}


/* ELF VA 0x0029e198 | FUN_0039e198 */

void FUN_0039e198(undefined8 *param_1,char *param_2,short param_3)

{
  byte *pbVar1;
  size_t sVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  size_t __n;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if ((((param_2 != (char *)0x0) && (param_3 != 0)) && (*param_2 != '\0')) &&
     ((FUN_0039b788(), pbVar4 = DAT_0094d968, pbVar6 = DAT_0094d960, DAT_0094d958 != '\0' &&
      (DAT_0094d960 != DAT_0094d968)))) {
    __n = strlen(param_2);
    if (__n == 0xffffffffffffffff) {
      do {
        if (((*pbVar6 & 1) != 0) && (*(long *)(pbVar6 + 8) == -1)) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(pbVar6);
        }
        pbVar6 = pbVar6 + 0x38;
      } while (pbVar6 != pbVar4);
    }
    else {
      pbVar6 = pbVar6 + 0x18;
      do {
        bVar3 = pbVar6[-0x18];
        sVar2 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar2 = *(size_t *)(pbVar6 + -0x10);
        }
        if (__n == sVar2) {
          pbVar1 = pbVar6 + -0x17;
          if ((bVar3 & 1) != 0) {
            pbVar1 = *(byte **)(pbVar6 + -8);
          }
          iVar5 = memcmp(pbVar1,param_2,__n);
          if ((iVar5 == 0) && (*(short *)(pbVar6 + 0x18) == param_3)) {
            if ((*pbVar6 & 1) == 0) {
              uVar8 = *(undefined8 *)(pbVar6 + 8);
              uVar7 = *(undefined8 *)pbVar6;
              param_1[2] = *(undefined8 *)(pbVar6 + 0x10);
              param_1[1] = uVar8;
              *param_1 = uVar7;
              return;
            }
            FUN_002f188c(param_1,*(undefined8 *)(pbVar6 + 0x10),*(undefined8 *)(pbVar6 + 8));
            return;
          }
        }
        pbVar1 = pbVar6 + 0x20;
        pbVar6 = pbVar6 + 0x38;
      } while (pbVar1 != pbVar4);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0029e2fc | FUN_0039e2fc */

uint FUN_0039e2fc(char *param_1,ushort param_2)

{
  long *plVar1;
  long lVar2;
  char *__s;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  byte *pbVar8;
  size_t sVar9;
  void *pvVar10;
  ulong uVar11;
  long *plVar12;
  byte *pbVar13;
  long *plVar14;
  long *plVar15;
  size_t sVar16;
  int iVar17;
  ulong local_f8;
  undefined8 uStack_f0;
  void *local_e8;
  byte local_e0 [16];
  void *local_d0;
  ulong local_c8;
  size_t local_c0;
  byte *local_b8;
  undefined1 *local_b0;
  long *plStack_a8;
  long local_a0;
  undefined8 uStack_98;
  char *local_90;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if (((param_1 == (char *)0x0) || (param_2 == 0)) || (*param_1 == '\0')) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0039e8e4;
    goto LAB_0039e798;
  }
  if (((DAT_0094d990 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094d990), iVar5 != 0)) {
    FUN_0039e8e8();
    __cxa_atexit(FUN_0036383c,&DAT_0094daf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d990);
  }
  local_90 = &DAT_0094daf0;
  local_88 = (long *)0x0;
  local_80 = 0;
  local_78 = -0x8000000000000000;
  if (DAT_0094daf0 == '\0') {
    local_78 = 1;
LAB_0039e3f8:
    plStack_a8 = (long *)0x0;
    local_a0 = 0;
    uStack_98 = 1;
  }
  else if (DAT_0094daf0 == '\x02') {
    local_80 = *DAT_0094daf8;
    plStack_a8 = (long *)0x0;
    uStack_98 = 0x8000000000000000;
    local_a0 = DAT_0094daf8[1];
  }
  else {
    if (DAT_0094daf0 != '\x01') {
      local_78 = 0;
      goto LAB_0039e3f8;
    }
    plStack_a8 = DAT_0094daf8 + 1;
    local_88 = (long *)*DAT_0094daf8;
    uStack_98 = 0x8000000000000000;
    local_a0 = 0;
  }
  local_b0 = &DAT_0094daf0;
  while (uVar4 = FUN_003939d4(&local_90,&local_b0), (uVar4 & 1) == 0) {
    pcVar6 = (char *)FUN_00393d04(&local_90);
    if (*pcVar6 == '\x01') {
      plVar14 = (long *)(*(long *)(pcVar6 + 8) + 8);
      plVar15 = (long *)*plVar14;
      plVar12 = plVar14;
      if (plVar15 != (long *)0x0) {
        do {
          uVar7 = FUN_008260e8(plVar15 + 4,&DAT_00172ce1);
          plVar1 = plVar15;
          if ((uVar7 & 0x80000000) != 0) {
            plVar1 = plVar12;
            plVar15 = plVar15 + 1;
          }
          plVar15 = (long *)*plVar15;
          plVar12 = plVar1;
        } while (plVar15 != (long *)0x0);
        if ((plVar1 != plVar14) && (iVar5 = FUN_008260e8(plVar1 + 4,&DAT_00172ce1), iVar5 < 1)) {
          plVar14 = plVar1;
        }
      }
      if (plVar14 != (long *)(*(long *)(pcVar6 + 8) + 8)) {
        pbVar8 = (byte *)FUN_0039ea78(pcVar6,&DAT_00172ce1);
        if (*pbVar8 - 5 < 2) {
          local_c8 = 0;
          FUN_0039ff40(pbVar8,&local_c8);
          uVar11 = local_c8;
LAB_0039e4e4:
          if (uVar11 == param_2) {
            local_f8 = 0;
            uStack_f0 = 0;
            local_e8 = (void *)0x0;
            FUN_0039ef0c(local_e0,pcVar6,"address",&local_f8);
            FUN_0039ecb4(&local_c8,pcVar6,&DAT_0016f56f,local_e0);
            sVar9 = strlen(param_1);
            uVar7 = local_c8;
            sVar16 = local_c8 >> 1 & 0x7f;
            if ((local_c8 & 1) != 0) {
              sVar16 = local_c0;
            }
            if (sVar9 == sVar16) {
              if (sVar9 == 0xffffffffffffffff) {
                if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_c8);
                }
                goto LAB_0039e8e4;
              }
              pbVar8 = (byte *)((ulong)&local_c8 | 1);
              if ((local_c8 & 1) != 0) {
                pbVar8 = local_b8;
              }
              iVar5 = memcmp(pbVar8,param_1,sVar9);
              bVar3 = iVar5 == 0;
            }
            else {
              bVar3 = false;
            }
            if ((uVar7 & 1) != 0) {
              free(local_b8);
            }
            if ((local_e0[0] & 1) != 0) {
              free(local_d0);
            }
            if ((local_f8 & 1) != 0) {
              free(local_e8);
            }
            if (bVar3) break;
          }
        }
        else if (*pbVar8 == 3) {
          local_c8 = 0;
          local_c0 = 0;
          local_b8 = (byte *)0x0;
          FUN_003657f0(pbVar8,&local_c8);
          sVar16 = local_c8 >> 1 & 0x7f;
          if ((local_c8 & 1) != 0) {
            sVar16 = local_c0;
          }
          uVar7 = local_c8;
          if (sVar16 - 6 < 0xfffffffffffffffb) {
joined_r0x0039e710:
            bVar3 = false;
            iVar17 = 3;
            iVar5 = 3;
            uVar11 = 0xffffffffffffffff;
          }
          else {
            if (((DAT_0094da90 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094da90), iVar5 != 0)) {
              FUN_003a50d8();
              DAT_0094da88 = (char *)FUN_003a5160(&DAT_0094dad0);
              FUN_00850a04(&DAT_0094da90);
            }
            uVar7 = local_c8;
            __s = DAT_0094da88;
            sVar16 = local_c8 >> 1 & 0x7f;
            pbVar8 = (byte *)((ulong)&local_c8 | 1);
            if ((local_c8 & 1) != 0) {
              sVar16 = local_c0;
              pbVar8 = local_b8;
            }
            sVar9 = strlen(DAT_0094da88);
            if (sVar16 != 0) {
              pbVar13 = pbVar8;
              if (sVar9 == 0) {
LAB_0039e6f4:
                if ((long)pbVar13 - (long)pbVar8 != -1) goto joined_r0x0039e710;
              }
              else {
                do {
                  pvVar10 = memchr(__s,(uint)*pbVar13,sVar9);
                  if (pvVar10 == (void *)0x0) goto LAB_0039e6f4;
                  sVar16 = sVar16 - 1;
                  pbVar13 = pbVar13 + 1;
                } while (sVar16 != 0);
              }
            }
            uVar11 = FUN_00826be4(&local_c8,0,10);
            iVar17 = 0;
            iVar5 = 0;
            bVar3 = true;
            uVar7 = local_c8;
          }
          if ((uVar7 & 1) != 0) {
            free(local_b8);
            iVar5 = iVar17;
          }
          if (bVar3) goto LAB_0039e4e4;
          if ((iVar5 != 3) && (iVar5 != 0)) break;
        }
      }
    }
    if (*local_90 == '\x02') {
      local_80 = local_80 + 0x10;
    }
    else if (*local_90 == '\x01') {
      plVar15 = local_88;
      plVar12 = (long *)local_88[1];
      if ((long *)local_88[1] == (long *)0x0) {
        do {
          local_88 = (long *)plVar15[2];
          bVar3 = (long *)*local_88 != plVar15;
          plVar15 = local_88;
        } while (bVar3);
      }
      else {
        do {
          local_88 = plVar12;
          plVar12 = (long *)*local_88;
        } while ((long *)*local_88 != (long *)0x0);
      }
    }
    else {
      local_78 = local_78 + 1;
    }
  }
  uVar4 = uVar4 ^ 1;
  if (*(long *)(lVar2 + 0x28) != local_70) {
LAB_0039e8e4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0039e798:
  return uVar4 & 1;
}


/* ELF VA 0x0029e8e8 | FUN_0039e8e8 */

void FUN_0039e8e8(void)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long local_60 [4];
  long *local_40;
  long local_28;
  
  plVar3 = local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_002fcbac(&DAT_0017cedc,&DAT_0017ce9c,&DAT_0017cc9a,0x202);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_003733d0(&DAT_0094daf0,0,0,0,2);
      return;
    }
    goto LAB_0039ea50;
  }
  local_40 = (long *)0x0;
  FUN_003a0348(&DAT_0094daf0,&DAT_0017cc9a,&DAT_0017ce9c,local_60,1,0);
  if (local_40 == local_60) {
    lVar4 = 4;
LAB_0039e9b4:
    (**(code **)(*plVar3 + lVar4 * 8))();
  }
  else if (local_40 != (long *)0x0) {
    lVar4 = 5;
    plVar3 = local_40;
    goto LAB_0039e9b4;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0039ea50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029ea78 | FUN_0039ea78 */

long * FUN_0039ea78(char *param_1,undefined8 param_2)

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


/* ELF VA 0x0029ecb4 | FUN_0039ecb4 */

void FUN_0039ecb4(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
    goto LAB_0039ef08;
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
joined_r0x0039edb8:
    if ((uVar4 & 1) == 0) goto LAB_0039edf0;
LAB_0039edbc:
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
      goto joined_r0x0039edb8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0039edbc;
LAB_0039edf0:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0039ef08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029ef0c | FUN_0039ef0c */

void FUN_0039ef0c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
    goto LAB_0039f160;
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
joined_r0x0039f010:
    if ((uVar4 & 1) == 0) goto LAB_0039f048;
LAB_0039f014:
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
      goto joined_r0x0039f010;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0039f014;
LAB_0039f048:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0039f160:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029f164 | FUN_0039f164 */

void FUN_0039f164(void)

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
  uStack_58 = 0x4b5528c810d46835;
  local_60 = 0x481f6ac6079a6d6e;
  uStack_48 = 0x733200e95c886c2d;
  uStack_50 = 0x401d6ad71c8f2733;
  uStack_38 = 0x4c0d37c200d47022;
  local_40 = 0x40172ad75ca9401b;
  local_30 = 0x29152ad419d57a33;
  if (((DAT_0094d9a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d9a8), iVar2 != 0)) {
    FUN_0039f24c(&DAT_0094db70,&local_60);
    __cxa_atexit(FUN_0039f41c,&DAT_0094db70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d9a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029f24c | FUN_0039f24c */

void FUN_0039f24c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0029f41c | FUN_0039f41c */

void FUN_0039f41c(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029f434 | FUN_0039f434 */

void FUN_0039f434(void)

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
  uStack_48 = 0x14135253;
  local_50 = 0xadfc73180b0d5850;
  uStack_3c = 0x7d18534afefc6810;
  uStack_44 = 0xebaf781e;
  uStack_40 = 0x5d1a514a;
  if (((DAT_0094d9c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d9c0), iVar2 != 0)) {
    FUN_0039f514(&DAT_0094db2a,&local_50);
    __cxa_atexit(FUN_0039f604,&DAT_0094db2a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d9c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029f514 | FUN_0039f514 */

void FUN_0039f514(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0029f604 | FUN_0039f604 */

void FUN_0039f604(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0029f618 | FUN_0039f618 */

void FUN_0039f618(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x8d8f017d7d7f3d23;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
    param_1[2] = param_1[2] ^ 0x8d8f017d7d7f3d23;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7d7f3d23;
  }
  return;
}


/* ELF VA 0x0029f670 | FUN_0039f670 */

void FUN_0039f670(void)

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
  uStack_68 = 0xe0abd2aadcb5b46d;
  local_70 = 0xb3f8d9acc3abbe6e;
  uStack_58 = 0xf7e2c7a8c3b7b23d;
  uStack_60 = 0xf6f9debdd4b7bc74;
  uStack_48 = 0xd4b5fb7a;
  local_50 = 0xfde2dbacd0b2fb26;
  uStack_3c = 0xb5a0b874ffe4dbe9;
  uStack_44 = 0xe5abdfba;
  uStack_40 = 0xd1b0b77c;
  if (((DAT_0094d9d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094d9d8), iVar2 != 0)) {
    FUN_0039f758(&DAT_0094dbb0,&local_70);
    __cxa_atexit(FUN_0039f948,&DAT_0094dbb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d9d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029f758 | FUN_0039f758 */

void FUN_0039f758(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0029f948 | FUN_0039f948 */

void FUN_0039f948(undefined8 *param_1)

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


/* ELF VA 0x0029f960 | FUN_0039f960 */

void FUN_0039f960(char *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  cVar1 = *param_1;
  if (cVar1 == '\x05') {
LAB_0039f9a0:
    *param_2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(lVar3 + 0x28);
  }
  else {
    if (cVar1 != '\a') {
      if (cVar1 != '\x06') {
        uVar2 = FUN_0086ac5c(0x20);
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar2,0x12e,auStack_50,param_1);
        if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_0039fabc;
      }
      goto LAB_0039f9a0;
    }
    *param_2 = (long)*(double *)(param_1 + 8);
    lVar3 = *(long *)(lVar3 + 0x28);
  }
  if (lVar3 == local_38) {
    return;
  }
LAB_0039fabc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029fac0 | FUN_0039fac0 */

void FUN_0039fac0(void)

{
  int iVar1;
  
  if (((DAT_0094d9f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094d9f0), iVar1 != 0)) {
    DAT_0094dac0 = 0xd2498a2b480566a1;
    DAT_0094dac8 = 0x1376ea9;
    __cxa_atexit(FUN_0039fba0,&DAT_0094dac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094d9f0);
    return;
  }
  return;
}


/* ELF VA 0x0029fb48 | FUN_0039fb48 */

void FUN_0039fb48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x37;
    *param_1 = *param_1 ^ 0xe57fbf1f7b375791;
  }
  return;
}


/* ELF VA 0x0029fba0 | FUN_0039fba0 */

void FUN_0039fba0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029fbb0 | FUN_0039fbb0 */

void FUN_0039fbb0(void)

{
  int iVar1;
  
  if (((DAT_0094da08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da08), iVar1 != 0)) {
    DAT_0094daa8 = 0x1ed;
    DAT_0094daa0 = 0x17422da40381749e;
    __cxa_atexit(FUN_0039fc6c,&DAT_0094daa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da08);
    return;
  }
  return;
}


/* ELF VA 0x0029fc34 | FUN_0039fc34 */

void FUN_0039fc34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
  }
  return;
}


/* ELF VA 0x0029fc6c | FUN_0039fc6c */

void FUN_0039fc6c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029fc7c | FUN_0039fc7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039fc7c(void)

{
  int iVar1;
  
  if (((DAT_0094da20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da20), iVar1 != 0)) {
    uRam000000000094db08 = 0x13795c28729a28c;
    _DAT_0094db00 = 0x695a84e68a2ba294;
    __cxa_atexit(FUN_0039fd68,&DAT_0094db00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da20);
    return;
  }
  return;
}


/* ELF VA 0x0029fcf8 | FUN_0039fcf8 */

void FUN_0039fcf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x37;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf1;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe345cbf9;
  }
  return;
}


/* ELF VA 0x0029fd68 | FUN_0039fd68 */

void FUN_0039fd68(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029fd78 | FUN_0039fd78 */

void FUN_0039fd78(void)

{
  int iVar1;
  
  if (((DAT_0094da38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da38), iVar1 != 0)) {
    DAT_0094daba = 1;
    DAT_0094dab0 = 0x3e7a00176019a9a0;
    DAT_0094dab8 = 0xd1b1;
    __cxa_atexit(FUN_0039fe4c,&DAT_0094dab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da38);
    return;
  }
  return;
}


/* ELF VA 0x0029fe04 | FUN_0039fe04 */

void FUN_0039fe04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd1;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
  }
  return;
}


/* ELF VA 0x0029fe4c | FUN_0039fe4c */

void FUN_0039fe4c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029fe5c | FUN_0039fe5c */

void FUN_0039fe5c(void)

{
  int iVar1;
  
  if (((DAT_0094da50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da50), iVar1 != 0)) {
    DAT_0094daec = 1;
    DAT_0094dae0 = 0x5294d37e059ebc3d;
    DAT_0094dae8 = 0x7194aa3a;
    __cxa_atexit(FUN_0039ff30,&DAT_0094dae0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da50);
    return;
  }
  return;
}


/* ELF VA 0x0029feec | FUN_0039feec */

void FUN_0039feec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x71ffd95b;
  }
  return;
}


/* ELF VA 0x0029ff30 | FUN_0039ff30 */

void FUN_0039ff30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029ff40 | FUN_0039ff40 */

void FUN_0039ff40(char *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  cVar1 = *param_1;
  if (cVar1 == '\x05') {
LAB_0039ff80:
    *param_2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(lVar3 + 0x28);
  }
  else {
    if (cVar1 != '\a') {
      if (cVar1 != '\x06') {
        uVar2 = FUN_0086ac5c(0x20);
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar2,0x12e,auStack_50,param_1);
        if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_003a009c;
      }
      goto LAB_0039ff80;
    }
    *param_2 = (long)*(double *)(param_1 + 8);
    lVar3 = *(long *)(lVar3 + 0x28);
  }
  if (lVar3 == local_38) {
    return;
  }
LAB_003a009c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a00a0 | FUN_003a00a0 */

void FUN_003a00a0(void)

{
  int iVar1;
  
  if (((DAT_0094da68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da68), iVar1 != 0)) {
    DAT_0094d982 = 1;
    DAT_0094d980 = 0xfb3b;
    __cxa_atexit(FUN_003a0124,&DAT_0094d980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da68);
    return;
  }
  return;
}


/* ELF VA 0x002a0124 | FUN_003a0124 */

void FUN_003a0124(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002a0130 | FUN_003a0130 */

void FUN_003a0130(void)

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
  uStack_48 = 0xe7;
  local_50 = 0xf34a27bc99cd90fe;
  uStack_3f = 0x8daf5627ab8a9f90;
  uStack_47 = 0xaf5825f981d086;
  uStack_40 = 0xfe;
  if (((DAT_0094da80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094da80), iVar2 != 0)) {
    FUN_003a0210(&DAT_0094db10,&local_50);
    __cxa_atexit(FUN_003a02e8,&DAT_0094db10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a0210 | FUN_003a0210 */

void FUN_003a0210(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002a02e8 | FUN_003a02e8 */

void FUN_003a02e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002a02fc | FUN_003a02fc */

void FUN_003a02fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x8d;
    param_1[1] = param_1[1] ^ 0xdd3955d9efbff58d;
    *param_1 = *param_1 ^ 0xdd3955d9efbff58d;
    param_1[2] = param_1[2] ^ 0xdd3955d9efbff58d;
  }
  return;
}


/* ELF VA 0x002a0348 | FUN_003a0348 */

void FUN_003a0348(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 uint param_5,uint param_6)

{
  long lVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0 [4];
  long *local_180 [2];
  long local_170 [4];
  long *local_150;
  void *local_f8;
  void *local_f0;
  byte local_e0;
  void *local_d0;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_4[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_1b0 = param_2;
  uStack_1a8 = param_3;
  if (plVar2 == (long *)0x0) {
    local_180[0] = (long *)0x0;
LAB_003a03c4:
    pplVar3 = local_70;
LAB_003a040c:
    *pplVar3 = (long *)0x0;
  }
  else {
    if (plVar2 == param_4) {
      local_180[0] = local_1a0;
      (**(code **)(*param_4 + 0x18))(param_4,local_1a0);
    }
    else {
      local_180[0] = (long *)(**(code **)(*plVar2 + 0x10))();
    }
    if (local_180[0] == (long *)0x0) goto LAB_003a03c4;
    if (local_180[0] != local_1a0) {
      pplVar3 = local_180;
      local_70[0] = local_180[0];
      goto LAB_003a040c;
    }
    local_70[0] = local_90;
    (**(code **)(local_1a0[0] + 0x18))(local_1a0,local_90);
  }
  FUN_003a0d44(local_170,&local_1b0,local_90,param_5 & 1,param_6 & 1);
  if (local_70[0] == local_90) {
    lVar4 = 4;
    plVar2 = local_90;
LAB_003a044c:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar4 = 5;
    plVar2 = local_70[0];
    goto LAB_003a044c;
  }
  FUN_003a05dc(local_170,1,param_1);
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_150 == local_170) {
    lVar4 = 4;
    local_150 = local_170;
LAB_003a04ac:
    (**(code **)(*local_150 + lVar4 * 8))();
  }
  else if (local_150 != (long *)0x0) {
    lVar4 = 5;
    goto LAB_003a04ac;
  }
  if (local_180[0] == local_1a0) {
    lVar4 = 4;
    plVar2 = local_1a0;
  }
  else {
    if (local_180[0] == (long *)0x0) goto LAB_003a04e8;
    lVar4 = 5;
    plVar2 = local_180[0];
  }
  (**(code **)(*plVar2 + lVar4 * 8))();
LAB_003a04e8:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a05dc | FUN_003a05dc */

void FUN_003a05dc(long *param_1,ulong param_2,char *param_3)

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
    local_d7 = (char)param_1[0x1a];
    local_d8 = '\0';
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    uStack_e0 = 0;
    local_e8 = 0;
    local_100 = param_3;
    FUN_003a4158(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003a0ecc(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_003a502c(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003a3d30(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003a0cc0;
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
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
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
    FUN_00369980(&local_100,param_3,local_130,(char)param_1[0x1a]);
    if (local_110 == local_130) {
      lVar8 = 4;
      plVar6 = local_130;
LAB_003a0814:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_110 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_110;
      goto LAB_003a0814;
    }
    FUN_003a2d98(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003a0ecc(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_003a502c(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003a3d30(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_a8 = '\x01';
        if (local_70 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003a0cc0;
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
    FUN_0036b28c(&local_100);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_003a0cc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a0cc4 | FUN_003a0cc4 */

void FUN_003a0cc4(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
    free((void *)param_1[0x14]);
  }
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = (long)__ptr;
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
                    /* WARNING: Could not recover jumptable at 0x003a0d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar1 * 8))(param_1);
  return;
}


/* ELF VA 0x002a0d44 | FUN_003a0d44 */

void FUN_003a0d44(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  ulong uVar5;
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
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 **)(param_1 + 0xa8) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (ulong)(byte)*plVar3->decimal_point;
  }
  *(ulong *)(param_1 + 200) = uVar5;
  *(byte *)(param_1 + 0xd0) = param_4 & 1;
  uVar1 = FUN_003a0ecc(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* ELF VA 0x002a0e7c | FUN_003a0e7c */

void FUN_003a0e7c(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  __ptr = *(void **)(param_1 + 0x40);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x48) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002a0ecc | FUN_003a0ecc */

undefined8 FUN_003a0ecc(long param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    lVar2 = FUN_003a2970(param_1);
    if (lVar2 == 0xef) {
      lVar2 = FUN_003a2970(param_1);
      if ((lVar2 != 0xbb) || (lVar2 = FUN_003a2970(param_1), lVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_003a0f20:
        *(char **)(param_1 + 0x70) = pcVar5;
        goto LAB_003a0f9c;
      }
    }
    else {
      plVar6 = (long *)(param_1 + 0x30);
      lVar2 = *plVar6;
      *(undefined1 *)(param_1 + 0x20) = 1;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
      if (lVar2 == 0) {
        plVar6 = (long *)(param_1 + 0x38);
        lVar2 = *plVar6;
        if (lVar2 != 0) goto LAB_003a0f54;
      }
      else {
LAB_003a0f54:
        *plVar6 = lVar2 + -1;
      }
      if (*(long *)(param_1 + 0x18) != -1) {
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
      }
    }
  }
  do {
    FUN_003a11bc(param_1);
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(long *)(param_1 + 0x18) != 0x2f)) {
      uVar4 = 8;
      switch(*(long *)(param_1 + 0x18)) {
      case 0x22:
        uVar4 = FUN_003a1540(param_1);
        return uVar4;
      case 0x2c:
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
        uVar4 = FUN_003a2348(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x003a0fa4;
      case 0x5d:
        return 10;
      case 0x66:
        cVar1 = FUN_003a2970(param_1);
        if (((cVar1 == 'a') && (cVar1 = FUN_003a2970(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_003a2970(param_1), cVar1 == 's' &&
            (cVar1 = FUN_003a2970(param_1), cVar1 == 'e')))) {
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_003a2970(param_1);
        if (((cVar1 == 'u') && (cVar1 = FUN_003a2970(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_003a2970(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_003a2970(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_003a2970(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_003a2970(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
        return 0xf;
      }
      pcVar5 = "invalid literal";
      goto LAB_003a0f20;
    }
    uVar3 = FUN_003a1428(param_1);
  } while ((uVar3 & 1) != 0);
LAB_003a0f9c:
  uVar4 = 0xe;
code_r0x003a0fa4:
  return uVar4;
}


/* ELF VA 0x002a11bc | FUN_003a11bc */

void FUN_003a11bc(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  do {
    while( true ) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          return;
        }
        uVar15 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar15;
      }
      else {
        uVar15 = param_1[3];
        *(undefined1 *)(param_1 + 4) = 0;
      }
      if (uVar15 == 0xffffffffffffffff) {
        return;
      }
      __ptr = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar15;
      if (__ptr < (undefined1 *)param_1[10]) break;
      puVar13 = (undefined1 *)param_1[8];
      puVar14 = __ptr + -(long)puVar13;
      puVar7 = puVar14 + 1;
      if ((long)puVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(param_1 + 8);
      }
      uVar15 = param_1[10] - (long)puVar13;
      puVar9 = (undefined1 *)(uVar15 * 2);
      if (puVar9 < puVar7 || (long)puVar9 - (long)puVar7 == 0) {
        puVar9 = puVar7;
      }
      if (0x3ffffffffffffffe < uVar15) {
        puVar9 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar9 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
        *puVar14 = uVar2;
        puVar7 = puVar14;
      }
      else {
        puVar5 = (undefined1 *)FUN_0086ab34(puVar9);
        puVar7 = puVar5 + (long)puVar14;
        *puVar7 = uVar2;
      }
      puVar4 = puVar7 + 1;
      if (__ptr != puVar13) {
        if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - (long)puVar5) < 0x20)) {
LAB_003a1394:
          do {
            puVar7 = puVar7 + -1;
            __ptr = __ptr + -1;
            *puVar7 = *__ptr;
          } while (__ptr != puVar13);
        }
        else if (puVar14 < (undefined1 *)0x20) {
          puVar8 = (undefined1 *)0x0;
LAB_003a1348:
          puVar12 = (undefined8 *)(__ptr + -(long)puVar8);
          puVar11 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
          __ptr = __ptr + -(long)puVar11;
          puVar7 = puVar7 + -(long)puVar11;
          puVar10 = (undefined8 *)(puVar5 + ((long)puVar12 - (long)puVar13));
          lVar6 = (long)puVar8 - (long)puVar11;
          do {
            puVar12 = puVar12 + -1;
            puVar10 = puVar10 + -1;
            lVar6 = lVar6 + 8;
            *puVar10 = *puVar12;
          } while (lVar6 != 0);
          if (puVar14 != puVar11) goto LAB_003a1394;
        }
        else {
          puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
          puVar12 = (undefined8 *)(__ptr + -0x10);
          puVar10 = (undefined8 *)(puVar5 + (long)puVar14 + -0x10);
          puVar11 = puVar8;
          do {
            puVar3 = puVar12 + -1;
            uVar18 = puVar12[-2];
            uVar17 = puVar12[1];
            uVar16 = *puVar12;
            puVar11 = puVar11 + -0x20;
            puVar12 = puVar12 + -4;
            puVar10[-1] = *puVar3;
            puVar10[-2] = uVar18;
            puVar10[1] = uVar17;
            *puVar10 = uVar16;
            puVar10 = puVar10 + -4;
          } while (puVar11 != (undefined1 *)0x0);
          if (puVar14 != puVar8) {
            if (((ulong)puVar14 & 0x18) == 0) {
              puVar7 = puVar7 + -(long)puVar8;
              __ptr = __ptr + -(long)puVar8;
              goto LAB_003a1394;
            }
            goto LAB_003a1348;
          }
        }
        __ptr = (undefined1 *)param_1[8];
        puVar7 = puVar5;
      }
      param_1[8] = (long)puVar7;
      param_1[9] = (long)puVar4;
      param_1[10] = (long)(puVar5 + (long)puVar9);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      lVar6 = param_1[3];
      param_1[9] = (long)puVar4;
      if (0xc < lVar6) goto LAB_003a13d8;
LAB_003a1264:
      if (lVar6 != 9) {
        if (lVar6 != 10) {
          return;
        }
        param_1[6] = 0;
        param_1[7] = param_1[7] + 1;
      }
    }
    *__ptr = uVar2;
    lVar6 = param_1[3];
    param_1[9] = (long)(__ptr + 1);
    if (lVar6 < 0xd) goto LAB_003a1264;
LAB_003a13d8:
    if ((lVar6 != 0xd) && (lVar6 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x002a1428 | FUN_003a1428 */

undefined8 FUN_003a1428(long param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  
  lVar1 = FUN_003a2970();
  if (lVar1 == 0x2a) {
    do {
      while (lVar1 = FUN_003a2970(param_1), lVar1 == 0x2a) {
        lVar1 = FUN_003a2970(param_1);
        if (lVar1 == 0x2f) {
          return 1;
        }
        lVar1 = *(long *)(param_1 + 0x30);
        *(undefined1 *)(param_1 + 0x20) = 1;
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
        plVar3 = (long *)(param_1 + 0x30);
        if ((lVar1 != 0) ||
           (lVar1 = *(long *)(param_1 + 0x38), plVar3 = (long *)(param_1 + 0x38), lVar1 != 0)) {
          *plVar3 = lVar1 + -1;
        }
        if (*(long *)(param_1 + 0x18) != -1) {
          *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
        }
      }
    } while (1 < lVar1 + 1U);
    pcVar2 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (lVar1 == 0x2f) {
      do {
        do {
          lVar1 = FUN_003a2970(param_1);
        } while (0xe < lVar1 + 1U);
      } while ((0x4803U >> (ulong)((uint)(lVar1 + 1U) & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar2 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x70) = pcVar2;
  return 0;
}


/* ELF VA 0x002a1540 | FUN_003a1540 */

undefined8 FUN_003a1540(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  ulong *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  pbVar16 = (byte *)(param_1 + 0xb);
  if ((*pbVar16 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar17 = (ulong *)(param_1 + 8);
  puVar18 = (undefined1 *)*puVar17;
  lVar11 = param_1[3];
  param_1[9] = (long)puVar18;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar19 = puVar18 + 1;
    *puVar18 = (char)lVar11;
  }
  else {
    uVar7 = param_1[10] - (long)puVar18;
    uVar21 = uVar7 * 2;
    if (uVar21 < 2) {
      uVar21 = 1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar21 = 0x7fffffffffffffff;
    }
    puVar8 = (undefined1 *)FUN_0086ab34(uVar21);
    puVar19 = puVar8 + 1;
    *puVar8 = (char)lVar11;
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar19;
    param_1[10] = (long)(puVar8 + uVar21);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  param_1[9] = (long)puVar19;
LAB_003a1648:
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
code_r0x003a2120:
      pcVar9 = "invalid string: missing closing quote";
code_r0x003a20f0:
      param_1[0xe] = (long)pcVar9;
      return 0xe;
    }
    uVar21 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar21;
  }
  else {
    uVar21 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar21 == 0xffffffffffffffff) goto code_r0x003a2120;
  puVar18 = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar21;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar20 = puVar18 + 1;
    *puVar18 = uVar2;
  }
  else {
    puVar19 = (undefined1 *)*puVar17;
    puVar22 = puVar18 + -(long)puVar19;
    puVar8 = puVar22 + 1;
    if ((long)puVar8 < 0) goto LAB_003a2318;
    uVar21 = param_1[10] - (long)puVar19;
    puVar12 = (undefined1 *)(uVar21 * 2);
    if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
      puVar12 = puVar8;
    }
    if (0x3ffffffffffffffe < uVar21) {
      puVar12 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar12 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0x0;
      *puVar22 = uVar2;
      puVar8 = puVar22;
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
      puVar8 = puVar6 + (long)puVar22;
      *puVar8 = uVar2;
    }
    puVar20 = puVar8 + 1;
    if (puVar18 != puVar19) {
      if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a17c4:
        do {
          puVar8 = puVar8 + -1;
          puVar18 = puVar18 + -1;
          *puVar8 = *puVar18;
        } while (puVar18 != puVar19);
      }
      else if (puVar22 < (undefined1 *)0x20) {
        puVar10 = (undefined1 *)0x0;
LAB_003a1778:
        puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
        puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
        puVar18 = puVar18 + -(long)puVar14;
        puVar8 = puVar8 + -(long)puVar14;
        puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
        lVar11 = (long)puVar10 - (long)puVar14;
        do {
          puVar15 = puVar15 + -1;
          puVar13 = puVar13 + -1;
          lVar11 = lVar11 + 8;
          *puVar13 = *puVar15;
        } while (lVar11 != 0);
        if (puVar22 != puVar14) goto LAB_003a17c4;
      }
      else {
        puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
        puVar15 = (undefined8 *)(puVar18 + -0x10);
        puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
        puVar14 = puVar10;
        do {
          puVar3 = puVar15 + -1;
          uVar25 = puVar15[-2];
          uVar24 = puVar15[1];
          uVar23 = *puVar15;
          puVar14 = puVar14 + -0x20;
          puVar15 = puVar15 + -4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar25;
          puVar13[1] = uVar24;
          *puVar13 = uVar23;
          puVar13 = puVar13 + -4;
        } while (puVar14 != (undefined1 *)0x0);
        if (puVar22 != puVar10) {
          if (((ulong)puVar22 & 0x18) == 0) {
            puVar8 = puVar8 + -(long)puVar10;
            puVar18 = puVar18 + -(long)puVar10;
            goto LAB_003a17c4;
          }
          goto LAB_003a1778;
        }
      }
      puVar18 = (undefined1 *)*puVar17;
      puVar8 = puVar6;
    }
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar20;
    param_1[10] = (long)(puVar6 + (long)puVar12);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  uVar21 = param_1[3];
  param_1[9] = (long)puVar20;
  if (uVar21 == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    pcVar9 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto code_r0x003a20f0;
  }
  pcVar9 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar21) {
  case 0:
    pcVar9 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x003a20f0;
  case 2:
    pcVar9 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x003a20f0;
  case 3:
    pcVar9 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto code_r0x003a20f0;
  case 4:
    pcVar9 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x003a20f0;
  case 5:
    pcVar9 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x003a20f0;
  case 6:
    pcVar9 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x003a20f0;
  case 7:
    pcVar9 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x003a20f0;
  case 8:
    pcVar9 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x003a20f0;
  case 9:
    pcVar9 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x003a20f0;
  case 0xb:
    pcVar9 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x003a20f0;
  case 0xc:
    pcVar9 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x003a20f0;
  case 0xd:
    pcVar9 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x003a20f0;
  case 0xe:
    pcVar9 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x003a20f0;
  case 0xf:
    pcVar9 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x003a20f0;
  case 0x10:
    pcVar9 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x003a20f0;
  case 0x11:
    pcVar9 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x003a20f0;
  case 0x12:
    pcVar9 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x003a20f0;
  case 0x13:
    pcVar9 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x003a20f0;
  case 0x14:
    pcVar9 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x003a20f0;
  case 0x15:
    pcVar9 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x003a20f0;
  case 0x16:
    pcVar9 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x003a20f0;
  case 0x17:
    pcVar9 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto code_r0x003a20f0;
  case 0x18:
    pcVar9 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x003a20f0;
  case 0x19:
    pcVar9 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x003a20f0;
  case 0x1a:
    pcVar9 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x003a20f0;
  case 0x1b:
    pcVar9 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x003a20f0;
  case 0x1c:
    pcVar9 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x003a20f0;
  case 0x1d:
    pcVar9 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x003a20f0;
  case 0x1e:
    pcVar9 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x003a20f0;
  case 0x1f:
    pcVar9 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x003a20f0;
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
    goto code_r0x003a163c;
  case 0x22:
    return 4;
  case 0x5c:
    lVar11 = FUN_003a2970(param_1);
    pcVar9 = "invalid string: forbidden character after backslash";
    if (lVar11 < 0x66) {
      if (lVar11 < 0x5c) {
        if (lVar11 == 0x22) {
          uVar21 = 0x22;
        }
        else {
          if (lVar11 != 0x2f) goto code_r0x003a20f0;
          uVar21 = 0x2f;
        }
      }
      else if (lVar11 == 0x5c) {
        uVar21 = 0x5c;
      }
      else {
        if (lVar11 != 0x62) goto code_r0x003a20f0;
        uVar21 = 8;
      }
    }
    else if (lVar11 < 0x72) {
      if (lVar11 == 0x66) {
        uVar21 = 0xc;
      }
      else {
        if (lVar11 != 0x6e) goto code_r0x003a20f0;
        uVar21 = 10;
      }
    }
    else if (lVar11 == 0x72) {
      uVar21 = 0xd;
    }
    else {
      if (lVar11 == 0x74) {
        uVar21 = 9;
        goto code_r0x003a163c;
      }
      if (lVar11 != 0x75) goto code_r0x003a20f0;
      uVar4 = FUN_003a2ba4(param_1);
      if (uVar4 == 0xffffffff) {
LAB_003a2320:
        pcVar9 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto code_r0x003a20f0;
      }
      uVar21 = (ulong)uVar4;
      if ((uVar4 & 0xfffffc00) == 0xd800) {
        lVar11 = FUN_003a2970(param_1);
        if ((lVar11 == 0x5c) && (lVar11 = FUN_003a2970(param_1), lVar11 == 0x75)) {
          uVar5 = FUN_003a2ba4(param_1);
          if (uVar5 == 0xffffffff) goto LAB_003a2320;
          if (uVar5 >> 10 == 0x37) {
            uVar21 = (ulong)(uVar5 + uVar4 * 0x400 + 0xfca02400);
            goto LAB_003a1c98;
          }
        }
        pcVar9 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto code_r0x003a20f0;
      }
      if ((uVar4 & 0xfffffc00) == 0xdc00) {
        pcVar9 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto code_r0x003a20f0;
      }
      if (0x7f < (int)uVar4) {
        if (uVar4 < 0x800) {
          FUN_0081bba8(pbVar16,uVar4 >> 6 | 0xffffffc0);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
        else {
          if (uVar4 >> 0x10 == 0) {
            FUN_0081bba8(pbVar16,uVar4 >> 0xc | 0xffffffe0);
          }
          else {
LAB_003a1c98:
            FUN_0081bba8(pbVar16,(uint)(uVar21 >> 0x12) | 0xfffffff0);
            uVar4 = (uint)uVar21;
            FUN_0081bba8(pbVar16,uVar4 >> 0xc & 0x3f | 0xffffff80);
          }
          FUN_0081bba8(pbVar16,uVar4 >> 6 & 0x3f | 0xffffff80);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
      }
    }
code_r0x003a163c:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    goto LAB_003a1648;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 == 0xffffffffffffffff) break;
    puVar18 = (undefined1 *)param_1[9];
    uVar2 = (undefined1)uVar21;
    if (puVar18 < (undefined1 *)param_1[10]) {
      puVar8 = puVar18 + 1;
      *puVar18 = uVar2;
    }
    else {
      puVar19 = (undefined1 *)*puVar17;
      puVar22 = puVar18 + -(long)puVar19;
      puVar8 = puVar22 + 1;
      if ((long)puVar8 < 0) goto LAB_003a2318;
      uVar21 = param_1[10] - (long)puVar19;
      puVar12 = (undefined1 *)(uVar21 * 2);
      if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
        puVar12 = puVar8;
      }
      if (0x3ffffffffffffffe < uVar21) {
        puVar12 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar12 == (undefined1 *)0x0) {
        puVar20 = (undefined1 *)0x0;
        *puVar22 = uVar2;
        puVar6 = puVar22;
      }
      else {
        puVar20 = (undefined1 *)FUN_0086ab34(puVar12);
        puVar6 = puVar20 + (long)puVar22;
        *puVar6 = uVar2;
      }
      puVar8 = puVar6 + 1;
      if (puVar18 != puVar19) {
        if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar20) < 0x20)) {
LAB_003a1d58:
          do {
            puVar6 = puVar6 + -1;
            puVar18 = puVar18 + -1;
            *puVar6 = *puVar18;
          } while (puVar18 != puVar19);
        }
        else if (puVar22 < (undefined1 *)0x20) {
          puVar10 = (undefined1 *)0x0;
LAB_003a1a98:
          puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
          puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
          puVar18 = puVar18 + -(long)puVar14;
          puVar6 = puVar6 + -(long)puVar14;
          puVar13 = (undefined8 *)(puVar20 + ((long)puVar15 - (long)puVar19));
          lVar11 = (long)puVar10 - (long)puVar14;
          do {
            puVar15 = puVar15 + -1;
            puVar13 = puVar13 + -1;
            lVar11 = lVar11 + 8;
            *puVar13 = *puVar15;
          } while (lVar11 != 0);
          if (puVar22 != puVar14) goto LAB_003a1d58;
        }
        else {
          puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
          puVar15 = (undefined8 *)(puVar18 + -0x10);
          puVar13 = (undefined8 *)(puVar20 + (long)puVar22 + -0x10);
          puVar14 = puVar10;
          do {
            puVar3 = puVar15 + -1;
            uVar25 = puVar15[-2];
            uVar24 = puVar15[1];
            uVar23 = *puVar15;
            puVar14 = puVar14 + -0x20;
            puVar15 = puVar15 + -4;
            puVar13[-1] = *puVar3;
            puVar13[-2] = uVar25;
            puVar13[1] = uVar24;
            *puVar13 = uVar23;
            puVar13 = puVar13 + -4;
          } while (puVar14 != (undefined1 *)0x0);
          if (puVar22 != puVar10) {
            if (((ulong)puVar22 & 0x18) == 0) {
              puVar6 = puVar6 + -(long)puVar10;
              puVar18 = puVar18 + -(long)puVar10;
              goto LAB_003a1d58;
            }
            goto LAB_003a1a98;
          }
        }
        puVar18 = (undefined1 *)*puVar17;
        puVar6 = puVar20;
      }
      param_1[8] = (long)puVar6;
      param_1[9] = (long)puVar8;
      param_1[10] = (long)(puVar20 + (long)puVar12);
      if (puVar18 != (undefined1 *)0x0) {
        free(puVar18);
      }
    }
    uVar21 = param_1[3];
    param_1[9] = (long)puVar8;
joined_r0x003a1fd8:
    if (uVar21 == 10) {
LAB_003a20d4:
      param_1[6] = 0;
      param_1[7] = param_1[7] + 1;
      break;
    }
    goto joined_r0x003a1be4;
  case 0xe0:
    FUN_0081bba8(pbVar16,0xe0);
    FUN_003a2970(param_1);
    uVar21 = param_1[3] - 0xc0;
    goto joined_r0x003a1cf8;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 != 0xffffffffffffffff) {
      puVar18 = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar21;
      if (puVar18 < (undefined1 *)param_1[10]) {
        puVar20 = puVar18 + 1;
        *puVar18 = uVar2;
      }
      else {
        puVar19 = (undefined1 *)*puVar17;
        puVar22 = puVar18 + -(long)puVar19;
        puVar8 = puVar22 + 1;
        if ((long)puVar8 < 0) goto LAB_003a2318;
        uVar21 = param_1[10] - (long)puVar19;
        puVar12 = (undefined1 *)(uVar21 * 2);
        if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
          puVar12 = puVar8;
        }
        if (0x3ffffffffffffffe < uVar21) {
          puVar12 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar12 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
          *puVar22 = uVar2;
          puVar8 = puVar22;
        }
        else {
          puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
          puVar8 = puVar6 + (long)puVar22;
          *puVar8 = uVar2;
        }
        puVar20 = puVar8 + 1;
        if (puVar18 != puVar19) {
          if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a1dc8:
            do {
              puVar8 = puVar8 + -1;
              puVar18 = puVar18 + -1;
              *puVar8 = *puVar18;
            } while (puVar18 != puVar19);
          }
          else if (puVar22 < (undefined1 *)0x20) {
            puVar10 = (undefined1 *)0x0;
LAB_003a1b14:
            puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
            puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
            puVar18 = puVar18 + -(long)puVar14;
            puVar8 = puVar8 + -(long)puVar14;
            puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
            lVar11 = (long)puVar10 - (long)puVar14;
            do {
              puVar15 = puVar15 + -1;
              puVar13 = puVar13 + -1;
              lVar11 = lVar11 + 8;
              *puVar13 = *puVar15;
            } while (lVar11 != 0);
            if (puVar22 != puVar14) goto LAB_003a1dc8;
          }
          else {
            puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
            puVar15 = (undefined8 *)(puVar18 + -0x10);
            puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
            puVar14 = puVar10;
            do {
              puVar3 = puVar15 + -1;
              uVar25 = puVar15[-2];
              uVar24 = puVar15[1];
              uVar23 = *puVar15;
              puVar14 = puVar14 + -0x20;
              puVar15 = puVar15 + -4;
              puVar13[-1] = *puVar3;
              puVar13[-2] = uVar25;
              puVar13[1] = uVar24;
              *puVar13 = uVar23;
              puVar13 = puVar13 + -4;
            } while (puVar14 != (undefined1 *)0x0);
            if (puVar22 != puVar10) {
              if (((ulong)puVar22 & 0x18) == 0) {
                puVar8 = puVar8 + -(long)puVar10;
                puVar18 = puVar18 + -(long)puVar10;
                goto LAB_003a1dc8;
              }
              goto LAB_003a1b14;
            }
          }
          puVar18 = (undefined1 *)*puVar17;
          puVar8 = puVar6;
        }
        param_1[8] = (long)puVar8;
        param_1[9] = (long)puVar20;
        param_1[10] = (long)(puVar6 + (long)puVar12);
        if (puVar18 != (undefined1 *)0x0) {
          free(puVar18);
        }
      }
      param_1[9] = (long)puVar20;
      if (param_1[3] == 10) goto LAB_003a20d4;
      if (0xffffffffffffffbf < param_1[3] - 0xc0U) {
        FUN_0081bba8(pbVar16);
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] == '\0') {
          pbVar1 = (byte *)*param_1;
          if (pbVar1 == (byte *)param_1[1]) {
            param_1[3] = -1;
            break;
          }
          uVar21 = (ulong)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          param_1[3] = uVar21;
        }
        else {
          uVar21 = param_1[3];
          *(undefined1 *)(param_1 + 4) = 0;
        }
        if (uVar21 != 0xffffffffffffffff) {
          puVar18 = (undefined1 *)param_1[9];
          uVar2 = (undefined1)uVar21;
          if (puVar18 < (undefined1 *)param_1[10]) {
            puVar20 = puVar18 + 1;
            *puVar18 = uVar2;
          }
          else {
            puVar19 = (undefined1 *)*puVar17;
            puVar22 = puVar18 + -(long)puVar19;
            puVar8 = puVar22 + 1;
            if ((long)puVar8 < 0) {
LAB_003a2318:
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar17);
            }
            uVar21 = param_1[10] - (long)puVar19;
            puVar12 = (undefined1 *)(uVar21 * 2);
            if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
              puVar12 = puVar8;
            }
            if (0x3ffffffffffffffe < uVar21) {
              puVar12 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar12 == (undefined1 *)0x0) {
              puVar6 = (undefined1 *)0x0;
              *puVar22 = uVar2;
              puVar8 = puVar22;
            }
            else {
              puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
              puVar8 = puVar6 + (long)puVar22;
              *puVar8 = uVar2;
            }
            puVar20 = puVar8 + 1;
            if (puVar18 != puVar19) {
              if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a1f9c:
                do {
                  puVar8 = puVar8 + -1;
                  puVar18 = puVar18 + -1;
                  *puVar8 = *puVar18;
                } while (puVar18 != puVar19);
              }
              else if (puVar22 < (undefined1 *)0x20) {
                puVar10 = (undefined1 *)0x0;
LAB_003a1f50:
                puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
                puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
                puVar18 = puVar18 + -(long)puVar14;
                puVar8 = puVar8 + -(long)puVar14;
                puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
                lVar11 = (long)puVar10 - (long)puVar14;
                do {
                  puVar15 = puVar15 + -1;
                  puVar13 = puVar13 + -1;
                  lVar11 = lVar11 + 8;
                  *puVar13 = *puVar15;
                } while (lVar11 != 0);
                if (puVar22 != puVar14) goto LAB_003a1f9c;
              }
              else {
                puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
                puVar15 = (undefined8 *)(puVar18 + -0x10);
                puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
                puVar14 = puVar10;
                do {
                  puVar3 = puVar15 + -1;
                  uVar25 = puVar15[-2];
                  uVar24 = puVar15[1];
                  uVar23 = *puVar15;
                  puVar14 = puVar14 + -0x20;
                  puVar15 = puVar15 + -4;
                  puVar13[-1] = *puVar3;
                  puVar13[-2] = uVar25;
                  puVar13[1] = uVar24;
                  *puVar13 = uVar23;
                  puVar13 = puVar13 + -4;
                } while (puVar14 != (undefined1 *)0x0);
                if (puVar22 != puVar10) {
                  if (((ulong)puVar22 & 0x18) == 0) {
                    puVar8 = puVar8 + -(long)puVar10;
                    puVar18 = puVar18 + -(long)puVar10;
                    goto LAB_003a1f9c;
                  }
                  goto LAB_003a1f50;
                }
              }
              puVar18 = (undefined1 *)*puVar17;
              puVar8 = puVar6;
            }
            param_1[8] = (long)puVar8;
            param_1[9] = (long)puVar20;
            param_1[10] = (long)(puVar6 + (long)puVar12);
            if (puVar18 != (undefined1 *)0x0) {
              free(puVar18);
            }
          }
          uVar21 = param_1[3];
          param_1[9] = (long)puVar20;
          goto joined_r0x003a1fd8;
        }
      }
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar16,0xed);
    FUN_003a2970(param_1);
    uVar21 = param_1[3] - 0xa0;
joined_r0x003a1cf8:
    if (0xffffffffffffffdf < uVar21) {
LAB_003a1bc8:
      FUN_0081bba8(pbVar16);
      FUN_003a2970(param_1);
      uVar21 = param_1[3];
joined_r0x003a1be4:
      if (0xffffffffffffffbf < uVar21 - 0xc0) goto code_r0x003a163c;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar16,0xf0);
    FUN_003a2970(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffd0) break;
LAB_003a1ba8:
    FUN_0081bba8(pbVar16);
    FUN_003a2970(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffc0) break;
    goto LAB_003a1bc8;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    FUN_003a2970(param_1);
    if (0xffffffffffffffbf < param_1[3] - 0xc0U) goto LAB_003a1ba8;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar16,0xf4);
    FUN_003a2970(param_1);
    if (0xffffffffffffffef < param_1[3] - 0x90U) goto LAB_003a1ba8;
    break;
  case 0xffffffffffffffff:
    goto code_r0x003a2120;
  }
  pcVar9 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x003a20f0;
}


/* ELF VA 0x002a2348 | FUN_003a2348 */

void FUN_003a2348(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  long *plVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  ulong *puVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar21 = (byte *)(param_1 + 0xb);
  if ((*pbVar21 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar22 = (ulong *)(param_1 + 8);
  puVar24 = (undefined1 *)*puVar22;
  lVar16 = param_1[3];
  param_1[9] = (long)puVar24;
  if (puVar24 < (undefined1 *)param_1[10]) {
    puVar25 = puVar24 + 1;
    *puVar24 = (char)lVar16;
  }
  else {
    uVar11 = param_1[10] - (long)puVar24;
    uVar10 = uVar11 * 2;
    if (uVar10 < 2) {
      uVar10 = 1;
    }
    if (0x3ffffffffffffffe < uVar11) {
      uVar10 = 0x7fffffffffffffff;
    }
    puVar12 = (undefined1 *)FUN_0086ab34(uVar10);
    puVar25 = puVar12 + 1;
    *puVar12 = (char)lVar16;
    param_1[8] = (long)puVar12;
    param_1[9] = (long)puVar25;
    param_1[10] = (long)(puVar12 + uVar10);
    if (puVar24 != (undefined1 *)0x0) {
      free(puVar24);
    }
  }
  uVar10 = param_1[3];
  iVar23 = 5;
  param_1[9] = (long)puVar25;
  if (uVar10 - 0x31 < 9) {
    iVar23 = 5;
LAB_003a2428:
    uVar5 = FUN_0081bba8(pbVar21,uVar10);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') goto LAB_003a2474;
LAB_003a2460:
    uVar10 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
    if (uVar10 != 0xffffffffffffffff) {
      do {
        puVar24 = (undefined1 *)param_1[9];
        uVar2 = (undefined1)uVar10;
        if (puVar24 < (undefined1 *)param_1[10]) {
          puVar26 = puVar24 + 1;
          *puVar24 = uVar2;
        }
        else {
          puVar25 = (undefined1 *)*puVar22;
          puVar27 = puVar24 + -(long)puVar25;
          puVar12 = puVar27 + 1;
          if ((long)puVar12 < 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar22);
            }
            goto LAB_003a2968;
          }
          uVar10 = param_1[10] - (long)puVar25;
          puVar17 = (undefined1 *)(uVar10 * 2);
          if (puVar17 < puVar12 || (long)puVar17 - (long)puVar12 == 0) {
            puVar17 = puVar12;
          }
          if (0x3ffffffffffffffe < uVar10) {
            puVar17 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar17 == (undefined1 *)0x0) {
            puVar6 = (undefined1 *)0x0;
            *puVar27 = uVar2;
            puVar12 = puVar27;
          }
          else {
            puVar6 = (undefined1 *)FUN_0086ab34(puVar17);
            puVar12 = puVar6 + (long)puVar27;
            *puVar12 = uVar2;
          }
          puVar26 = puVar12 + 1;
          if (puVar24 != puVar25) {
            if ((puVar27 < (undefined1 *)0x8) || ((ulong)((long)puVar25 - (long)puVar6) < 0x20)) {
LAB_003a25c0:
              do {
                puVar12 = puVar12 + -1;
                puVar24 = puVar24 + -1;
                *puVar12 = *puVar24;
              } while (puVar24 != puVar25);
            }
            else if (puVar27 < (undefined1 *)0x20) {
              puVar15 = (undefined1 *)0x0;
LAB_003a2574:
              puVar20 = (undefined8 *)(puVar24 + -(long)puVar15);
              puVar19 = (undefined1 *)((ulong)puVar27 & 0xfffffffffffffff8);
              puVar24 = puVar24 + -(long)puVar19;
              puVar12 = puVar12 + -(long)puVar19;
              puVar18 = (undefined8 *)(puVar6 + ((long)puVar20 - (long)puVar25));
              lVar16 = (long)puVar15 - (long)puVar19;
              do {
                puVar20 = puVar20 + -1;
                puVar18 = puVar18 + -1;
                lVar16 = lVar16 + 8;
                *puVar18 = *puVar20;
              } while (lVar16 != 0);
              if (puVar27 != puVar19) goto LAB_003a25c0;
            }
            else {
              puVar15 = (undefined1 *)((ulong)puVar27 & 0xffffffffffffffe0);
              puVar20 = (undefined8 *)(puVar24 + -0x10);
              puVar18 = (undefined8 *)(puVar6 + (long)puVar27 + -0x10);
              puVar19 = puVar15;
              do {
                puVar4 = puVar20 + -1;
                uVar30 = puVar20[-2];
                uVar29 = puVar20[1];
                uVar5 = *puVar20;
                puVar19 = puVar19 + -0x20;
                puVar20 = puVar20 + -4;
                puVar18[-1] = *puVar4;
                puVar18[-2] = uVar30;
                puVar18[1] = uVar29;
                *puVar18 = uVar5;
                puVar18 = puVar18 + -4;
              } while (puVar19 != (undefined1 *)0x0);
              if (puVar27 != puVar15) {
                if (((ulong)puVar27 & 0x18) == 0) {
                  puVar12 = puVar12 + -(long)puVar15;
                  puVar24 = puVar24 + -(long)puVar15;
                  goto LAB_003a25c0;
                }
                goto LAB_003a2574;
              }
            }
            puVar24 = (undefined1 *)*puVar22;
            puVar12 = puVar6;
          }
          param_1[8] = (long)puVar12;
          param_1[9] = (long)puVar26;
          param_1[10] = (long)(puVar6 + (long)puVar17);
          if (puVar24 != (undefined1 *)0x0) {
            free(puVar24);
          }
        }
        lVar16 = param_1[3];
        param_1[9] = (long)puVar26;
        if (9 < lVar16 - 0x30U) {
          if (lVar16 < 0x45) {
            if (lVar16 == 10) {
              param_1[6] = 0;
              param_1[7] = param_1[7] + 1;
              break;
            }
            if (lVar16 == 0x2e) goto LAB_003a2664;
          }
          else if ((lVar16 == 0x45) || (lVar16 == 0x65)) goto LAB_003a2764;
          break;
        }
        uVar5 = FUN_0081bba8(pbVar21);
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] != '\0') goto LAB_003a2460;
LAB_003a2474:
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          break;
        }
        uVar10 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar10;
        if (uVar10 == 0xffffffffffffffff) break;
      } while( true );
    }
  }
  else {
    if (uVar10 != 0x30) {
      if (uVar10 == 0x2d) {
        FUN_0081bba8(pbVar21);
      }
      lVar16 = FUN_003a2970(param_1);
      if (8 < lVar16 - 0x31U) {
        if (lVar16 == 0x30) {
          uVar10 = (ulong)*(byte *)(param_1 + 3);
          iVar23 = 6;
          goto LAB_003a2738;
        }
        pcVar13 = "invalid number; expected digit after \'-\'";
        goto LAB_003a2910;
      }
      uVar10 = param_1[3];
      iVar23 = 6;
      goto LAB_003a2428;
    }
LAB_003a2738:
    FUN_0081bba8(pbVar21,uVar10);
    lVar16 = FUN_003a2970(param_1);
    if (lVar16 == 0x2e) {
LAB_003a2664:
      FUN_0081bba8(pbVar21,(char)param_1[0x12]);
      lVar16 = FUN_003a2970(param_1);
      if (9 < lVar16 - 0x30U) {
        pcVar13 = "invalid number; expected digit after \'.\'";
        goto LAB_003a2910;
      }
      do {
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_003a2970(param_1);
      } while (lVar16 - 0x30U < 10);
      if ((lVar16 == 0x65) || (lVar16 == 0x45)) goto LAB_003a2760;
LAB_003a27c0:
      iVar23 = 7;
    }
    else if ((lVar16 == 0x65) || (lVar16 == 0x45)) {
LAB_003a2760:
      lVar16 = param_1[3];
LAB_003a2764:
      FUN_0081bba8(pbVar21,lVar16);
      lVar16 = FUN_003a2970(param_1);
      if (9 < lVar16 - 0x30U) {
        if ((lVar16 == 0x2d) || (lVar16 == 0x2b)) {
          FUN_0081bba8(pbVar21,(char)param_1[3]);
          lVar16 = FUN_003a2970(param_1);
          if (lVar16 - 0x30U < 10) goto LAB_003a2780;
          pcVar13 = "invalid number; expected digit after exponent sign";
        }
        else {
          pcVar13 = "invalid number; expected \'+\', \'-\', or digit after exponent";
        }
LAB_003a2910:
        param_1[0xe] = (long)pcVar13;
        uVar5 = 0xe;
        goto LAB_003a2918;
      }
LAB_003a2780:
      FUN_0081bba8(pbVar21,(char)param_1[3]);
      lVar16 = FUN_003a2970(param_1);
      while (lVar16 - 0x30U < 10) {
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_003a2970(param_1);
      }
      goto LAB_003a27c0;
    }
  }
  plVar14 = param_1 + 6;
  lVar16 = *plVar14;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = param_1[5] + -1;
  if (lVar16 == 0) {
    plVar14 = param_1 + 7;
    lVar16 = *plVar14;
    if (lVar16 != 0) goto LAB_003a27f0;
  }
  else {
LAB_003a27f0:
    *plVar14 = lVar16 + -1;
  }
  if (param_1[3] != -1) {
    param_1[9] = param_1[9] + -1;
  }
  local_70 = (char *)0x0;
  piVar7 = (int *)__errno();
  *piVar7 = 0;
  if (iVar23 == 6) {
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    lVar9 = strtoll(pcVar13,&local_70,10);
    if (*piVar7 == 0) {
      param_1[0xf] = lVar9;
      uVar5 = 6;
      goto LAB_003a2918;
    }
  }
  else if (iVar23 == 5) {
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    uVar8 = strtoull(pcVar13,&local_70,10);
    if (*piVar7 == 0) {
      param_1[0x10] = uVar8;
      uVar5 = 5;
      goto LAB_003a2918;
    }
  }
  pcVar13 = (char *)((long)param_1 + 0x59);
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    pcVar13 = (char *)param_1[0xd];
  }
  dVar28 = strtod(pcVar13,&local_70);
  uVar5 = 7;
  param_1[0x11] = (long)dVar28;
LAB_003a2918:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_003a2968:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x002a2970 | FUN_003a2970 */

long FUN_003a2970(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
      return -1;
    }
    uVar15 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar15;
  }
  else {
    uVar15 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar15 == 0xffffffffffffffff) {
    return -1;
  }
  __ptr = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar15;
  if (__ptr < (undefined1 *)param_1[10]) {
    puVar12 = __ptr + 1;
    *__ptr = uVar2;
    goto LAB_003a2b50;
  }
  puVar13 = (undefined1 *)param_1[8];
  puVar14 = __ptr + -(long)puVar13;
  puVar12 = puVar14 + 1;
  if ((long)puVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1 + 8);
  }
  uVar15 = param_1[10] - (long)puVar13;
  puVar7 = (undefined1 *)(uVar15 * 2);
  if (puVar7 < puVar12 || (long)puVar7 - (long)puVar12 == 0) {
    puVar7 = puVar12;
  }
  if (0x3ffffffffffffffe < uVar15) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar4 = 0;
    puVar12 = puVar14 + 1;
    *puVar14 = uVar2;
    puVar7 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    puVar6 = puVar14;
    if (__ptr == puVar13) goto LAB_003a2a90;
LAB_003a2a28:
    if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - lVar4) < 0x20)) {
LAB_003a2b28:
      do {
        puVar6 = puVar6 + -1;
        __ptr = __ptr + -1;
        *puVar6 = *__ptr;
      } while (__ptr != puVar13);
    }
    else if (puVar14 < (undefined1 *)0x20) {
      puVar8 = (undefined1 *)0x0;
LAB_003a2ae0:
      puVar7 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
      puVar11 = (undefined8 *)(__ptr + (-8 - (long)puVar8));
      __ptr = __ptr + -(long)puVar7;
      puVar6 = puVar6 + -(long)puVar7;
      lVar9 = (long)puVar8 - (long)puVar7;
      puVar10 = (undefined8 *)((long)puVar11 + (lVar4 - (long)puVar13));
      do {
        lVar9 = lVar9 + 8;
        *puVar10 = *puVar11;
        puVar11 = puVar11 + -1;
        puVar10 = puVar10 + -1;
      } while (lVar9 != 0);
      if (puVar14 != puVar7) goto LAB_003a2b28;
    }
    else {
      puVar10 = (undefined8 *)(__ptr + -0x10);
      puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
      puVar11 = (undefined8 *)((long)puVar10 + (lVar4 - (long)puVar13));
      puVar7 = puVar8;
      do {
        puVar3 = puVar10 + -1;
        uVar18 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        puVar7 = puVar7 + -0x20;
        puVar10 = puVar10 + -4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar18;
        puVar11[1] = uVar17;
        *puVar11 = uVar16;
        puVar11 = puVar11 + -4;
      } while (puVar7 != (undefined1 *)0x0);
      if (puVar14 != puVar8) {
        if (((ulong)puVar14 & 0x18) == 0) {
          puVar6 = puVar6 + -(long)puVar8;
          __ptr = __ptr + -(long)puVar8;
          goto LAB_003a2b28;
        }
        goto LAB_003a2ae0;
      }
    }
    __ptr = (undefined1 *)param_1[8];
    param_1[8] = lVar4;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar5;
  }
  else {
    lVar4 = FUN_0086ab34(puVar7);
    puVar6 = puVar14 + lVar4;
    puVar7 = puVar7 + lVar4;
    puVar12 = puVar6 + 1;
    *puVar6 = uVar2;
    puVar5 = puVar7;
    if (__ptr != puVar13) goto LAB_003a2a28;
LAB_003a2a90:
    param_1[8] = (long)puVar6;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar7;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_003a2b50:
  param_1[9] = (long)puVar12;
  if (param_1[3] == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    return 10;
  }
  return param_1[3];
}


/* ELF VA 0x002a2ba4 | FUN_003a2ba4 */

/* WARNING: Type propagation algorithm not settling */

int FUN_003a2ba4(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  FUN_003a2970();
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 - 0x30U < 10) {
    iVar4 = -0x30;
    FUN_003a2970(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else if (lVar3 - 0x41U < 6) {
    iVar4 = -0x37;
    FUN_003a2970(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar3 - 0x61U) {
      return -1;
    }
    iVar4 = -0x57;
    FUN_003a2970(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  if (lVar5 - 0x30U < 10) {
    iVar6 = -0x30;
    FUN_003a2970(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else if (lVar5 - 0x41U < 6) {
    iVar6 = -0x37;
    FUN_003a2970(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar5 - 0x61U) {
      return -1;
    }
    iVar6 = -0x57;
    FUN_003a2970(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  if (lVar7 - 0x30U < 10) {
    iVar8 = -0x30;
    FUN_003a2970(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else if (lVar7 - 0x41U < 6) {
    iVar8 = -0x37;
    FUN_003a2970(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar7 - 0x61U) {
      return -1;
    }
    iVar8 = -0x57;
    FUN_003a2970(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  if (lVar1 - 0x30U < 10) {
    iVar2 = -0x30;
  }
  else if (lVar1 - 0x41U < 6) {
    iVar2 = -0x37;
  }
  else {
    if (5 < lVar1 - 0x61U) {
      return -1;
    }
    iVar2 = -0x57;
  }
  return iVar2 + (int)lVar1 +
         (iVar4 + (int)lVar3) * 0x1000 + (iVar6 + (int)lVar5) * 0x100 + (iVar8 + (int)lVar7) * 0x10;
}


/* ELF VA 0x002a2d98 | FUN_003a2d98 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003a2d98(long param_1,long param_2)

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
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
LAB_003a2ddc:
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_70 = (undefined **)CONCAT71(local_70._1_7_,1);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003a2f64;
      }
      if (iVar6 == 2) {
        local_70 = (undefined **)((ulong)local_70._1_7_ << 8);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003a2f64;
      }
LAB_003a3414:
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_003a502c(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_003a3d30(local_d8,param_1,0x10,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_003a39dc:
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
        goto LAB_003a3c4c;
      }
LAB_003a3490:
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
LAB_003a34d0:
      uVar8 = 0;
      goto LAB_003a3158;
    }
    if (iVar6 == 3) {
      local_70 = (undefined **)0x0;
      FUN_0036fc9c(param_2,&local_70,0);
    }
    else if (iVar6 == 4) {
      FUN_00370138(param_2,param_1 + 0x90,0);
    }
    else {
      if (iVar6 != 5) goto LAB_003a3414;
      local_70 = *(undefined ***)(param_1 + 0xb8);
      FUN_003703f0(param_2,&local_70,0);
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_003a34d0;
        iVar6 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_003a2f00;
        }
        if (local_80 == local_78 * 0x40) {
          if (-1 < (long)(local_80 + 1)) {
            if (local_80 < 0x3fffffffffffffff) {
              uVar9 = local_78 * 0x80;
              uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
              if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
                uVar9 = uVar1;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            FUN_0036c290(&local_88,uVar9);
            goto LAB_003a30e8;
          }
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003a3c4c;
          FUN_0036c3a0(&local_88);
LAB_003a39c4:
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003a3c4c;
          FUN_0036c3a0(&local_88);
          goto LAB_003a39dc;
        }
LAB_003a30e8:
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) | 1L << (local_80 & 0x3f);
        local_80 = local_80 + 1;
        goto LAB_003a2ddc;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_003a34d0;
        iVar6 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_003a2f00:
          if ((uVar9 & 1) != 0) goto LAB_003a2f64;
          goto LAB_003a34d0;
        }
        if (iVar6 != 4) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object key");
          FUN_003a3d30(local_d8,param_1,4,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
LAB_003a3730:
          local_70 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_60);
          FUN_00850e00(&local_70);
          bVar5 = local_d8[0] & 1;
          local_d8[0] = local_f0;
          if (bVar5 != 0) {
            free(local_c8);
            local_d8[0] = local_f0;
          }
joined_r0x003a3820:
          if ((local_d8[0] & 1) != 0) {
            free(local_e0);
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
LAB_003a3158:
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (*(long *)(lVar4 + 0x28) == local_48) {
            return uVar8 & 1;
          }
LAB_003a3c4c:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
        if ((uVar9 & 1) == 0) goto LAB_003a34d0;
        iVar6 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object separator");
          FUN_003a3d30(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a3730;
        }
        if (local_80 == local_78 * 0x40) {
          if ((long)(local_80 + 1) < 0) goto LAB_003a39c4;
          if (local_80 < 0x3fffffffffffffff) {
            uVar9 = local_78 * 0x80;
            uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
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
        uVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_003a2ddc;
      }
      if (iVar6 != 0xe) {
        if (iVar6 != 0xf) goto LAB_003a3414;
        puVar11 = (ulong *)(param_1 + 0x60);
        if (*puVar11 != 1) {
          pbVar2 = *(byte **)(param_1 + 0x78);
          pbVar3 = *(byte **)(param_1 + 0x80);
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 < 0x20) {
              local_68 = local_68 & 0xffffff00;
              local_70 = (undefined **)0x0;
              FUN_003a502c(&local_70,*pbVar2,9);
              FUN_00826470(&local_a0,&local_70);
            }
            else {
              FUN_0081bba8(&local_a0);
            }
          }
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *puVar11;
          local_b0 = *(void **)(param_1 + 0x70);
          local_f0 = 10;
          local_ef = 0x756c6176;
          local_eb = 0x65;
          FUN_003a3d30(local_d8,param_1,0x10,&local_f0);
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
            goto LAB_003a3c4c;
          }
          goto LAB_003a3490;
        }
        FUN_003a3c50(&local_a0,param_1 + 0x38);
        uStack_b8 = *(undefined8 *)(param_1 + 0x68);
        local_c0 = *puVar11;
        local_b0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_d8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
        uVar8 = FUN_0036aa44(param_2,1,&local_a0,&local_70);
        local_70 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_60);
        FUN_00850e00(&local_70);
        local_e0 = local_c8;
        goto joined_r0x003a3820;
      }
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_003a502c(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_003a3d30(local_d8,param_1,0,&local_f0);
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
        goto LAB_003a3c4c;
      }
      goto LAB_003a3490;
    }
    if (iVar6 != 6) {
      if (iVar6 != 7) goto LAB_003a3414;
      dVar13 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar13 < INFINITY) || (dVar13 != INFINITY)) {
        local_70 = *(undefined ***)(param_1 + 0xc0);
        FUN_0036f7f0(param_2,&local_70,0);
        goto LAB_003a2f64;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x60);
      FUN_003a3c50(&local_a0,param_1 + 0x38);
      FUN_003a3c50(local_d8,param_1 + 0x38);
      local_f0 = 0x27;
      FUN_0036d4b8(&local_c0,"number overflow parsing \'",local_d8,&local_f0);
      FUN_0036d2c4(&local_70,0x196,&local_c0,0);
      uVar8 = FUN_0036d268(param_2,uVar12,&local_a0,&local_70);
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      local_e0 = local_c8;
      if ((local_c0 & 1) != 0) {
        free(local_b0);
        local_e0 = local_c8;
      }
      goto joined_r0x003a3820;
    }
    local_70 = *(undefined ***)(param_1 + 0xb0);
    FUN_0036fee8(param_2,&local_70,0);
  }
LAB_003a2f64:
  if (local_80 != 0) {
    do {
      if ((*(ulong *)((long)local_88 + (local_80 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_80 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_003a0ecc(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x60);
            FUN_003a3c50(&local_a0,param_1 + 0x38);
            uStack_b8 = *(undefined8 *)(param_1 + 0x68);
            local_c0 = *(ulong *)(param_1 + 0x60);
            local_b0 = *(void **)(param_1 + 0x70);
            FUN_002c318c(&local_f0,"object key");
            FUN_003a3d30(local_d8,param_1,4,&local_f0);
            FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
            goto LAB_003a3730;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
          if ((uVar9 & 1) == 0) goto LAB_003a34d0;
          iVar6 = FUN_003a0ecc(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 == 0xc) {
            uVar7 = FUN_003a0ecc(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            goto LAB_003a2ddc;
          }
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object separator");
          FUN_003a3d30(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a3730;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object");
          FUN_003a3d30(local_d8,param_1,0xb,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a3730;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_003a2fec;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"array");
          FUN_003a3d30(local_d8,param_1,10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a3730;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
      if ((uVar9 & 1) == 0) goto LAB_003a34d0;
      local_80 = local_80 - 1;
      if (local_80 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_003a3158;
LAB_003a2fec:
  uVar7 = FUN_003a0ecc(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_003a2ddc;
}


/* ELF VA 0x002a3c50 | FUN_003a3c50 */

void FUN_003a3c50(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_2 + 0x40);
  pbVar2 = *(byte **)(param_2 + 0x48);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    bVar3 = *pbVar1;
    if (bVar3 < 0x20) {
      local_40 = 0;
      local_48 = 0;
      FUN_003a502c(&local_48,bVar3,9,param_5,bVar3);
      FUN_00826470(param_1,&local_48);
    }
    else {
      FUN_0081bba8(param_1);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002a3d30 | FUN_003a3d30 */

void FUN_003a3d30(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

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
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0x1a;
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
  if (uVar1 != 0) {
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("while parsing ",0xf);
    uVar1 = (ulong)(*param_4 >> 1);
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
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
  if (uVar4 == 0xe) {
    uStack_78 = *(undefined8 *)(param_2 + 0xa8);
    pbVar2 = *(byte **)(param_2 + 0x78);
    pbVar3 = *(byte **)(param_2 + 0x80);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
        FUN_003a502c(&local_58,*pbVar2,9);
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
    local_58 = CONCAT71((int7)uVar1,0x27);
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
      pcVar11 = *(char **)(&DAT_00876730 + (ulong)uVar4 * 8);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("unexpected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
    FUN_00826470(&local_70,pcVar11);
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
      pcVar11 = (&PTR_s___________or_a_literal_008767b0)[(int)param_3];
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("; expected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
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
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002a4158 | FUN_003a4158 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003a4158(long param_1,long param_2)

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
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  ppuVar1 = (undefined **)(param_1 + 0x90);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_003a41ac:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_003717c8(param_2,&local_80);
        goto LAB_003a4388;
      }
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_003a4388;
      }
LAB_003a47f0:
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_003a502c(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003a3d30(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_003a4db8:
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
        goto LAB_003a5028;
      }
LAB_003a486c:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_003a48ac:
      uVar9 = 0;
      goto LAB_003a4530;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
    }
    else if (iVar7 == 4) {
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
      if (iVar7 != 5) goto LAB_003a47f0;
      local_80 = *(undefined ***)(param_1 + 0xb8);
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar13 = FUN_00370ed4(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_003a48ac;
        iVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_003a432c;
        if (local_90 == local_88 * 0x40) {
          if (-1 < (long)(local_90 + 1)) {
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
            goto LAB_003a44c0;
          }
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003a5028;
          FUN_0036c3a0(&local_98);
LAB_003a4da0:
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003a5028;
          FUN_0036c3a0(&local_98);
          goto LAB_003a4db8;
        }
LAB_003a44c0:
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_003a41ac;
      }
      if (iVar7 == 9) {
        uVar13 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_003a48ac;
        iVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_003a432c:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_003a4388;
        }
        if (iVar7 != 4) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object key");
          FUN_003a3d30(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
LAB_003a4b0c:
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x003a4bfc:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_003a4530:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
          if (*(long *)(lVar5 + 0x28) == local_58) {
            return uVar9 & 1;
          }
LAB_003a5028:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_003a3d30(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a4b0c;
        }
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_003a4da0;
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
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar8 = FUN_003a0ecc(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        goto LAB_003a41ac;
      }
      if (iVar7 != 0xe) {
        if (iVar7 != 0xf) goto LAB_003a47f0;
        puVar12 = (ulong *)(param_1 + 0x60);
        if (*puVar12 != 1) {
          pbVar3 = *(byte **)(param_1 + 0x78);
          pbVar4 = *(byte **)(param_1 + 0x80);
          local_b0 = 0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
            if (*pbVar3 < 0x20) {
              local_78 = local_78 & 0xffffff00;
              local_80 = (undefined **)0x0;
              FUN_003a502c(&local_80,*pbVar3,9);
              FUN_00826470(&local_b0,&local_80);
            }
            else {
              FUN_0081bba8(&local_b0);
            }
          }
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *puVar12;
          local_c0 = *(void **)(param_1 + 0x70);
          local_100 = 10;
          local_ff = 0x756c6176;
          local_fb = 0x65;
          FUN_003a3d30(local_e8,param_1,0x10,&local_100);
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
            goto LAB_003a5028;
          }
          goto LAB_003a486c;
        }
        FUN_003a3c50(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x68);
        local_d0 = *puVar12;
        local_c0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x003a4bfc;
      }
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_003a502c(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003a3d30(local_e8,param_1,0,&local_100);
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
        goto LAB_003a5028;
      }
      goto LAB_003a486c;
    }
    if (iVar7 != 6) {
      if (iVar7 != 7) goto LAB_003a47f0;
      dVar15 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar15 < INFINITY) || (dVar15 != INFINITY)) {
        local_80 = *(undefined ***)(param_1 + 0xc0);
        FUN_00371564(param_2,&local_80);
        goto LAB_003a4388;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x60);
      FUN_003a3c50(&local_b0,param_1 + 0x38);
      FUN_003a3c50(local_e8,param_1 + 0x38);
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar14,&local_b0,&local_80);
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x003a4bfc;
    }
    local_80 = *(undefined ***)(param_1 + 0xb0);
    FUN_00371c58(param_2,&local_80);
  }
LAB_003a4388:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_003a0ecc(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar13 = *(ulong *)(param_1 + 0x60);
            FUN_003a3c50(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x68);
            local_d0 = *(ulong *)(param_1 + 0x60);
            local_c0 = *(void **)(param_1 + 0x70);
            FUN_002c318c(&local_100,"object key");
            FUN_003a3d30(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
            goto LAB_003a4b0c;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_003a0ecc(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 == 0xc) {
            uVar8 = FUN_003a0ecc(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar8;
            goto LAB_003a41ac;
          }
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_003a3d30(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a4b0c;
        }
        if (iVar7 != 0xb) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object");
          FUN_003a3d30(local_e8,param_1,0xb,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a4b0c;
        }
      }
      else {
        iVar7 = FUN_003a0ecc(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_003a4408;
        if (iVar7 != 10) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a3c50(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"array");
          FUN_003a3d30(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a4b0c;
        }
      }
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar9 = 1;
  goto LAB_003a4530;
LAB_003a4408:
  uVar8 = FUN_003a0ecc(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_003a41ac;
}


/* ELF VA 0x002a502c | FUN_003a502c */

void FUN_003a502c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  __vsnprintf_chk(param_2,param_4,0,9,"<U+%.4X>",&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a50d8 | FUN_003a50d8 */

void FUN_003a50d8(void)

{
  int iVar1;
  
  if (((DAT_0094da98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094da98), iVar1 != 0)) {
    DAT_0094dad0 = 0xf21926d9861be6bd;
    DAT_0094dad8 = 0x129eeb5;
    __cxa_atexit(FUN_003a51b8,&DAT_0094dad0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094da98);
    return;
  }
  return;
}


/* ELF VA 0x002a5160 | FUN_003a5160 */

void FUN_003a5160(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x29;
    *param_1 = *param_1 ^ 0xc52f13edb529d78d;
  }
  return;
}


/* ELF VA 0x002a51b8 | FUN_003a51b8 */

void FUN_003a51b8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002a51c8 | FUN_003a51c8 */

void FUN_003a51c8(long *param_1,ulong param_2,char *param_3)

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
    local_d7 = (char)param_1[0x1a];
    local_d8 = '\0';
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    uStack_e0 = 0;
    local_e8 = 0;
    local_100 = param_3;
    FUN_003a8d44(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003a5ab8(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_003a502c(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003a891c(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003a58ac;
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
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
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
    FUN_00369980(&local_100,param_3,local_130,(char)param_1[0x1a]);
    if (local_110 == local_130) {
      lVar8 = 4;
      plVar6 = local_130;
LAB_003a5400:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_110 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_110;
      goto LAB_003a5400;
    }
    FUN_003a7984(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_003a5ab8(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_003a502c(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_003a891c(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_a8 = '\x01';
        if (local_70 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_003a58ac;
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
    FUN_0036b28c(&local_100);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_003a58ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a58b0 | FUN_003a58b0 */

void FUN_003a58b0(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
    free((void *)param_1[0x14]);
  }
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = (long)__ptr;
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
                    /* WARNING: Could not recover jumptable at 0x003a591c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar1 * 8))(param_1);
  return;
}


/* ELF VA 0x002a5930 | FUN_003a5930 */

void FUN_003a5930(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  ulong uVar5;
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
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 **)(param_1 + 0xa8) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (ulong)(byte)*plVar3->decimal_point;
  }
  *(ulong *)(param_1 + 200) = uVar5;
  *(byte *)(param_1 + 0xd0) = param_4 & 1;
  uVar1 = FUN_003a5ab8(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* ELF VA 0x002a5a68 | FUN_003a5a68 */

void FUN_003a5a68(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  __ptr = *(void **)(param_1 + 0x40);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x48) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002a5ab8 | FUN_003a5ab8 */

undefined8 FUN_003a5ab8(long param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    lVar2 = FUN_003a755c(param_1);
    if (lVar2 == 0xef) {
      lVar2 = FUN_003a755c(param_1);
      if ((lVar2 != 0xbb) || (lVar2 = FUN_003a755c(param_1), lVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_003a5b0c:
        *(char **)(param_1 + 0x70) = pcVar5;
        goto LAB_003a5b88;
      }
    }
    else {
      plVar6 = (long *)(param_1 + 0x30);
      lVar2 = *plVar6;
      *(undefined1 *)(param_1 + 0x20) = 1;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
      if (lVar2 == 0) {
        plVar6 = (long *)(param_1 + 0x38);
        lVar2 = *plVar6;
        if (lVar2 != 0) goto LAB_003a5b40;
      }
      else {
LAB_003a5b40:
        *plVar6 = lVar2 + -1;
      }
      if (*(long *)(param_1 + 0x18) != -1) {
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
      }
    }
  }
  do {
    FUN_003a5da8(param_1);
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(long *)(param_1 + 0x18) != 0x2f)) {
      uVar4 = 8;
      switch(*(long *)(param_1 + 0x18)) {
      case 0x22:
        uVar4 = FUN_003a612c(param_1);
        return uVar4;
      case 0x2c:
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
        uVar4 = FUN_003a6f34(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x003a5b90;
      case 0x5d:
        return 10;
      case 0x66:
        cVar1 = FUN_003a755c(param_1);
        if (((cVar1 == 'a') && (cVar1 = FUN_003a755c(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_003a755c(param_1), cVar1 == 's' &&
            (cVar1 = FUN_003a755c(param_1), cVar1 == 'e')))) {
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_003a755c(param_1);
        if (((cVar1 == 'u') && (cVar1 = FUN_003a755c(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_003a755c(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_003a755c(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_003a755c(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_003a755c(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
        return 0xf;
      }
      pcVar5 = "invalid literal";
      goto LAB_003a5b0c;
    }
    uVar3 = FUN_003a6014(param_1);
  } while ((uVar3 & 1) != 0);
LAB_003a5b88:
  uVar4 = 0xe;
code_r0x003a5b90:
  return uVar4;
}


/* ELF VA 0x002a5da8 | FUN_003a5da8 */

void FUN_003a5da8(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  do {
    while( true ) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          return;
        }
        uVar15 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar15;
      }
      else {
        uVar15 = param_1[3];
        *(undefined1 *)(param_1 + 4) = 0;
      }
      if (uVar15 == 0xffffffffffffffff) {
        return;
      }
      __ptr = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar15;
      if (__ptr < (undefined1 *)param_1[10]) break;
      puVar13 = (undefined1 *)param_1[8];
      puVar14 = __ptr + -(long)puVar13;
      puVar7 = puVar14 + 1;
      if ((long)puVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(param_1 + 8);
      }
      uVar15 = param_1[10] - (long)puVar13;
      puVar9 = (undefined1 *)(uVar15 * 2);
      if (puVar9 < puVar7 || (long)puVar9 - (long)puVar7 == 0) {
        puVar9 = puVar7;
      }
      if (0x3ffffffffffffffe < uVar15) {
        puVar9 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar9 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
        *puVar14 = uVar2;
        puVar7 = puVar14;
      }
      else {
        puVar5 = (undefined1 *)FUN_0086ab34(puVar9);
        puVar7 = puVar5 + (long)puVar14;
        *puVar7 = uVar2;
      }
      puVar4 = puVar7 + 1;
      if (__ptr != puVar13) {
        if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - (long)puVar5) < 0x20)) {
LAB_003a5f80:
          do {
            puVar7 = puVar7 + -1;
            __ptr = __ptr + -1;
            *puVar7 = *__ptr;
          } while (__ptr != puVar13);
        }
        else if (puVar14 < (undefined1 *)0x20) {
          puVar8 = (undefined1 *)0x0;
LAB_003a5f34:
          puVar12 = (undefined8 *)(__ptr + -(long)puVar8);
          puVar11 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
          __ptr = __ptr + -(long)puVar11;
          puVar7 = puVar7 + -(long)puVar11;
          puVar10 = (undefined8 *)(puVar5 + ((long)puVar12 - (long)puVar13));
          lVar6 = (long)puVar8 - (long)puVar11;
          do {
            puVar12 = puVar12 + -1;
            puVar10 = puVar10 + -1;
            lVar6 = lVar6 + 8;
            *puVar10 = *puVar12;
          } while (lVar6 != 0);
          if (puVar14 != puVar11) goto LAB_003a5f80;
        }
        else {
          puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
          puVar12 = (undefined8 *)(__ptr + -0x10);
          puVar10 = (undefined8 *)(puVar5 + (long)puVar14 + -0x10);
          puVar11 = puVar8;
          do {
            puVar3 = puVar12 + -1;
            uVar18 = puVar12[-2];
            uVar17 = puVar12[1];
            uVar16 = *puVar12;
            puVar11 = puVar11 + -0x20;
            puVar12 = puVar12 + -4;
            puVar10[-1] = *puVar3;
            puVar10[-2] = uVar18;
            puVar10[1] = uVar17;
            *puVar10 = uVar16;
            puVar10 = puVar10 + -4;
          } while (puVar11 != (undefined1 *)0x0);
          if (puVar14 != puVar8) {
            if (((ulong)puVar14 & 0x18) == 0) {
              puVar7 = puVar7 + -(long)puVar8;
              __ptr = __ptr + -(long)puVar8;
              goto LAB_003a5f80;
            }
            goto LAB_003a5f34;
          }
        }
        __ptr = (undefined1 *)param_1[8];
        puVar7 = puVar5;
      }
      param_1[8] = (long)puVar7;
      param_1[9] = (long)puVar4;
      param_1[10] = (long)(puVar5 + (long)puVar9);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      lVar6 = param_1[3];
      param_1[9] = (long)puVar4;
      if (0xc < lVar6) goto LAB_003a5fc4;
LAB_003a5e50:
      if (lVar6 != 9) {
        if (lVar6 != 10) {
          return;
        }
        param_1[6] = 0;
        param_1[7] = param_1[7] + 1;
      }
    }
    *__ptr = uVar2;
    lVar6 = param_1[3];
    param_1[9] = (long)(__ptr + 1);
    if (lVar6 < 0xd) goto LAB_003a5e50;
LAB_003a5fc4:
    if ((lVar6 != 0xd) && (lVar6 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x002a6014 | FUN_003a6014 */

undefined8 FUN_003a6014(long param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  
  lVar1 = FUN_003a755c();
  if (lVar1 == 0x2a) {
    do {
      while (lVar1 = FUN_003a755c(param_1), lVar1 == 0x2a) {
        lVar1 = FUN_003a755c(param_1);
        if (lVar1 == 0x2f) {
          return 1;
        }
        lVar1 = *(long *)(param_1 + 0x30);
        *(undefined1 *)(param_1 + 0x20) = 1;
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
        plVar3 = (long *)(param_1 + 0x30);
        if ((lVar1 != 0) ||
           (lVar1 = *(long *)(param_1 + 0x38), plVar3 = (long *)(param_1 + 0x38), lVar1 != 0)) {
          *plVar3 = lVar1 + -1;
        }
        if (*(long *)(param_1 + 0x18) != -1) {
          *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
        }
      }
    } while (1 < lVar1 + 1U);
    pcVar2 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (lVar1 == 0x2f) {
      do {
        do {
          lVar1 = FUN_003a755c(param_1);
        } while (0xe < lVar1 + 1U);
      } while ((0x4803U >> (ulong)((uint)(lVar1 + 1U) & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar2 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x70) = pcVar2;
  return 0;
}


/* ELF VA 0x002a612c | FUN_003a612c */

undefined8 FUN_003a612c(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  ulong *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  pbVar16 = (byte *)(param_1 + 0xb);
  if ((*pbVar16 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar17 = (ulong *)(param_1 + 8);
  puVar18 = (undefined1 *)*puVar17;
  lVar11 = param_1[3];
  param_1[9] = (long)puVar18;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar19 = puVar18 + 1;
    *puVar18 = (char)lVar11;
  }
  else {
    uVar7 = param_1[10] - (long)puVar18;
    uVar21 = uVar7 * 2;
    if (uVar21 < 2) {
      uVar21 = 1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar21 = 0x7fffffffffffffff;
    }
    puVar8 = (undefined1 *)FUN_0086ab34(uVar21);
    puVar19 = puVar8 + 1;
    *puVar8 = (char)lVar11;
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar19;
    param_1[10] = (long)(puVar8 + uVar21);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  param_1[9] = (long)puVar19;
LAB_003a6234:
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
code_r0x003a6d0c:
      pcVar9 = "invalid string: missing closing quote";
code_r0x003a6cdc:
      param_1[0xe] = (long)pcVar9;
      return 0xe;
    }
    uVar21 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar21;
  }
  else {
    uVar21 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar21 == 0xffffffffffffffff) goto code_r0x003a6d0c;
  puVar18 = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar21;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar20 = puVar18 + 1;
    *puVar18 = uVar2;
  }
  else {
    puVar19 = (undefined1 *)*puVar17;
    puVar22 = puVar18 + -(long)puVar19;
    puVar8 = puVar22 + 1;
    if ((long)puVar8 < 0) goto LAB_003a6f04;
    uVar21 = param_1[10] - (long)puVar19;
    puVar12 = (undefined1 *)(uVar21 * 2);
    if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
      puVar12 = puVar8;
    }
    if (0x3ffffffffffffffe < uVar21) {
      puVar12 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar12 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0x0;
      *puVar22 = uVar2;
      puVar8 = puVar22;
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
      puVar8 = puVar6 + (long)puVar22;
      *puVar8 = uVar2;
    }
    puVar20 = puVar8 + 1;
    if (puVar18 != puVar19) {
      if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a63b0:
        do {
          puVar8 = puVar8 + -1;
          puVar18 = puVar18 + -1;
          *puVar8 = *puVar18;
        } while (puVar18 != puVar19);
      }
      else if (puVar22 < (undefined1 *)0x20) {
        puVar10 = (undefined1 *)0x0;
LAB_003a6364:
        puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
        puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
        puVar18 = puVar18 + -(long)puVar14;
        puVar8 = puVar8 + -(long)puVar14;
        puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
        lVar11 = (long)puVar10 - (long)puVar14;
        do {
          puVar15 = puVar15 + -1;
          puVar13 = puVar13 + -1;
          lVar11 = lVar11 + 8;
          *puVar13 = *puVar15;
        } while (lVar11 != 0);
        if (puVar22 != puVar14) goto LAB_003a63b0;
      }
      else {
        puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
        puVar15 = (undefined8 *)(puVar18 + -0x10);
        puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
        puVar14 = puVar10;
        do {
          puVar3 = puVar15 + -1;
          uVar25 = puVar15[-2];
          uVar24 = puVar15[1];
          uVar23 = *puVar15;
          puVar14 = puVar14 + -0x20;
          puVar15 = puVar15 + -4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar25;
          puVar13[1] = uVar24;
          *puVar13 = uVar23;
          puVar13 = puVar13 + -4;
        } while (puVar14 != (undefined1 *)0x0);
        if (puVar22 != puVar10) {
          if (((ulong)puVar22 & 0x18) == 0) {
            puVar8 = puVar8 + -(long)puVar10;
            puVar18 = puVar18 + -(long)puVar10;
            goto LAB_003a63b0;
          }
          goto LAB_003a6364;
        }
      }
      puVar18 = (undefined1 *)*puVar17;
      puVar8 = puVar6;
    }
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar20;
    param_1[10] = (long)(puVar6 + (long)puVar12);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  uVar21 = param_1[3];
  param_1[9] = (long)puVar20;
  if (uVar21 == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    pcVar9 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto code_r0x003a6cdc;
  }
  pcVar9 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar21) {
  case 0:
    pcVar9 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x003a6cdc;
  case 2:
    pcVar9 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x003a6cdc;
  case 3:
    pcVar9 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto code_r0x003a6cdc;
  case 4:
    pcVar9 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x003a6cdc;
  case 5:
    pcVar9 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x003a6cdc;
  case 6:
    pcVar9 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x003a6cdc;
  case 7:
    pcVar9 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x003a6cdc;
  case 8:
    pcVar9 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x003a6cdc;
  case 9:
    pcVar9 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x003a6cdc;
  case 0xb:
    pcVar9 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x003a6cdc;
  case 0xc:
    pcVar9 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x003a6cdc;
  case 0xd:
    pcVar9 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x003a6cdc;
  case 0xe:
    pcVar9 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x003a6cdc;
  case 0xf:
    pcVar9 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x003a6cdc;
  case 0x10:
    pcVar9 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x003a6cdc;
  case 0x11:
    pcVar9 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x003a6cdc;
  case 0x12:
    pcVar9 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x003a6cdc;
  case 0x13:
    pcVar9 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x003a6cdc;
  case 0x14:
    pcVar9 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x003a6cdc;
  case 0x15:
    pcVar9 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x003a6cdc;
  case 0x16:
    pcVar9 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x003a6cdc;
  case 0x17:
    pcVar9 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto code_r0x003a6cdc;
  case 0x18:
    pcVar9 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x003a6cdc;
  case 0x19:
    pcVar9 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x003a6cdc;
  case 0x1a:
    pcVar9 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x003a6cdc;
  case 0x1b:
    pcVar9 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x003a6cdc;
  case 0x1c:
    pcVar9 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x003a6cdc;
  case 0x1d:
    pcVar9 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x003a6cdc;
  case 0x1e:
    pcVar9 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x003a6cdc;
  case 0x1f:
    pcVar9 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x003a6cdc;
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
    goto code_r0x003a6228;
  case 0x22:
    return 4;
  case 0x5c:
    lVar11 = FUN_003a755c(param_1);
    pcVar9 = "invalid string: forbidden character after backslash";
    if (lVar11 < 0x66) {
      if (lVar11 < 0x5c) {
        if (lVar11 == 0x22) {
          uVar21 = 0x22;
        }
        else {
          if (lVar11 != 0x2f) goto code_r0x003a6cdc;
          uVar21 = 0x2f;
        }
      }
      else if (lVar11 == 0x5c) {
        uVar21 = 0x5c;
      }
      else {
        if (lVar11 != 0x62) goto code_r0x003a6cdc;
        uVar21 = 8;
      }
    }
    else if (lVar11 < 0x72) {
      if (lVar11 == 0x66) {
        uVar21 = 0xc;
      }
      else {
        if (lVar11 != 0x6e) goto code_r0x003a6cdc;
        uVar21 = 10;
      }
    }
    else if (lVar11 == 0x72) {
      uVar21 = 0xd;
    }
    else {
      if (lVar11 == 0x74) {
        uVar21 = 9;
        goto code_r0x003a6228;
      }
      if (lVar11 != 0x75) goto code_r0x003a6cdc;
      uVar4 = FUN_003a7790(param_1);
      if (uVar4 == 0xffffffff) {
LAB_003a6f0c:
        pcVar9 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto code_r0x003a6cdc;
      }
      uVar21 = (ulong)uVar4;
      if ((uVar4 & 0xfffffc00) == 0xd800) {
        lVar11 = FUN_003a755c(param_1);
        if ((lVar11 == 0x5c) && (lVar11 = FUN_003a755c(param_1), lVar11 == 0x75)) {
          uVar5 = FUN_003a7790(param_1);
          if (uVar5 == 0xffffffff) goto LAB_003a6f0c;
          if (uVar5 >> 10 == 0x37) {
            uVar21 = (ulong)(uVar5 + uVar4 * 0x400 + 0xfca02400);
            goto LAB_003a6884;
          }
        }
        pcVar9 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto code_r0x003a6cdc;
      }
      if ((uVar4 & 0xfffffc00) == 0xdc00) {
        pcVar9 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto code_r0x003a6cdc;
      }
      if (0x7f < (int)uVar4) {
        if (uVar4 < 0x800) {
          FUN_0081bba8(pbVar16,uVar4 >> 6 | 0xffffffc0);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
        else {
          if (uVar4 >> 0x10 == 0) {
            FUN_0081bba8(pbVar16,uVar4 >> 0xc | 0xffffffe0);
          }
          else {
LAB_003a6884:
            FUN_0081bba8(pbVar16,(uint)(uVar21 >> 0x12) | 0xfffffff0);
            uVar4 = (uint)uVar21;
            FUN_0081bba8(pbVar16,uVar4 >> 0xc & 0x3f | 0xffffff80);
          }
          FUN_0081bba8(pbVar16,uVar4 >> 6 & 0x3f | 0xffffff80);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
      }
    }
code_r0x003a6228:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    goto LAB_003a6234;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 == 0xffffffffffffffff) break;
    puVar18 = (undefined1 *)param_1[9];
    uVar2 = (undefined1)uVar21;
    if (puVar18 < (undefined1 *)param_1[10]) {
      puVar8 = puVar18 + 1;
      *puVar18 = uVar2;
    }
    else {
      puVar19 = (undefined1 *)*puVar17;
      puVar22 = puVar18 + -(long)puVar19;
      puVar8 = puVar22 + 1;
      if ((long)puVar8 < 0) goto LAB_003a6f04;
      uVar21 = param_1[10] - (long)puVar19;
      puVar12 = (undefined1 *)(uVar21 * 2);
      if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
        puVar12 = puVar8;
      }
      if (0x3ffffffffffffffe < uVar21) {
        puVar12 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar12 == (undefined1 *)0x0) {
        puVar20 = (undefined1 *)0x0;
        *puVar22 = uVar2;
        puVar6 = puVar22;
      }
      else {
        puVar20 = (undefined1 *)FUN_0086ab34(puVar12);
        puVar6 = puVar20 + (long)puVar22;
        *puVar6 = uVar2;
      }
      puVar8 = puVar6 + 1;
      if (puVar18 != puVar19) {
        if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar20) < 0x20)) {
LAB_003a6944:
          do {
            puVar6 = puVar6 + -1;
            puVar18 = puVar18 + -1;
            *puVar6 = *puVar18;
          } while (puVar18 != puVar19);
        }
        else if (puVar22 < (undefined1 *)0x20) {
          puVar10 = (undefined1 *)0x0;
LAB_003a6684:
          puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
          puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
          puVar18 = puVar18 + -(long)puVar14;
          puVar6 = puVar6 + -(long)puVar14;
          puVar13 = (undefined8 *)(puVar20 + ((long)puVar15 - (long)puVar19));
          lVar11 = (long)puVar10 - (long)puVar14;
          do {
            puVar15 = puVar15 + -1;
            puVar13 = puVar13 + -1;
            lVar11 = lVar11 + 8;
            *puVar13 = *puVar15;
          } while (lVar11 != 0);
          if (puVar22 != puVar14) goto LAB_003a6944;
        }
        else {
          puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
          puVar15 = (undefined8 *)(puVar18 + -0x10);
          puVar13 = (undefined8 *)(puVar20 + (long)puVar22 + -0x10);
          puVar14 = puVar10;
          do {
            puVar3 = puVar15 + -1;
            uVar25 = puVar15[-2];
            uVar24 = puVar15[1];
            uVar23 = *puVar15;
            puVar14 = puVar14 + -0x20;
            puVar15 = puVar15 + -4;
            puVar13[-1] = *puVar3;
            puVar13[-2] = uVar25;
            puVar13[1] = uVar24;
            *puVar13 = uVar23;
            puVar13 = puVar13 + -4;
          } while (puVar14 != (undefined1 *)0x0);
          if (puVar22 != puVar10) {
            if (((ulong)puVar22 & 0x18) == 0) {
              puVar6 = puVar6 + -(long)puVar10;
              puVar18 = puVar18 + -(long)puVar10;
              goto LAB_003a6944;
            }
            goto LAB_003a6684;
          }
        }
        puVar18 = (undefined1 *)*puVar17;
        puVar6 = puVar20;
      }
      param_1[8] = (long)puVar6;
      param_1[9] = (long)puVar8;
      param_1[10] = (long)(puVar20 + (long)puVar12);
      if (puVar18 != (undefined1 *)0x0) {
        free(puVar18);
      }
    }
    uVar21 = param_1[3];
    param_1[9] = (long)puVar8;
joined_r0x003a6bc4:
    if (uVar21 == 10) {
LAB_003a6cc0:
      param_1[6] = 0;
      param_1[7] = param_1[7] + 1;
      break;
    }
    goto joined_r0x003a67d0;
  case 0xe0:
    FUN_0081bba8(pbVar16,0xe0);
    FUN_003a755c(param_1);
    uVar21 = param_1[3] - 0xc0;
    goto joined_r0x003a68e4;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 != 0xffffffffffffffff) {
      puVar18 = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar21;
      if (puVar18 < (undefined1 *)param_1[10]) {
        puVar20 = puVar18 + 1;
        *puVar18 = uVar2;
      }
      else {
        puVar19 = (undefined1 *)*puVar17;
        puVar22 = puVar18 + -(long)puVar19;
        puVar8 = puVar22 + 1;
        if ((long)puVar8 < 0) goto LAB_003a6f04;
        uVar21 = param_1[10] - (long)puVar19;
        puVar12 = (undefined1 *)(uVar21 * 2);
        if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
          puVar12 = puVar8;
        }
        if (0x3ffffffffffffffe < uVar21) {
          puVar12 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar12 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
          *puVar22 = uVar2;
          puVar8 = puVar22;
        }
        else {
          puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
          puVar8 = puVar6 + (long)puVar22;
          *puVar8 = uVar2;
        }
        puVar20 = puVar8 + 1;
        if (puVar18 != puVar19) {
          if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a69b4:
            do {
              puVar8 = puVar8 + -1;
              puVar18 = puVar18 + -1;
              *puVar8 = *puVar18;
            } while (puVar18 != puVar19);
          }
          else if (puVar22 < (undefined1 *)0x20) {
            puVar10 = (undefined1 *)0x0;
LAB_003a6700:
            puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
            puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
            puVar18 = puVar18 + -(long)puVar14;
            puVar8 = puVar8 + -(long)puVar14;
            puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
            lVar11 = (long)puVar10 - (long)puVar14;
            do {
              puVar15 = puVar15 + -1;
              puVar13 = puVar13 + -1;
              lVar11 = lVar11 + 8;
              *puVar13 = *puVar15;
            } while (lVar11 != 0);
            if (puVar22 != puVar14) goto LAB_003a69b4;
          }
          else {
            puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
            puVar15 = (undefined8 *)(puVar18 + -0x10);
            puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
            puVar14 = puVar10;
            do {
              puVar3 = puVar15 + -1;
              uVar25 = puVar15[-2];
              uVar24 = puVar15[1];
              uVar23 = *puVar15;
              puVar14 = puVar14 + -0x20;
              puVar15 = puVar15 + -4;
              puVar13[-1] = *puVar3;
              puVar13[-2] = uVar25;
              puVar13[1] = uVar24;
              *puVar13 = uVar23;
              puVar13 = puVar13 + -4;
            } while (puVar14 != (undefined1 *)0x0);
            if (puVar22 != puVar10) {
              if (((ulong)puVar22 & 0x18) == 0) {
                puVar8 = puVar8 + -(long)puVar10;
                puVar18 = puVar18 + -(long)puVar10;
                goto LAB_003a69b4;
              }
              goto LAB_003a6700;
            }
          }
          puVar18 = (undefined1 *)*puVar17;
          puVar8 = puVar6;
        }
        param_1[8] = (long)puVar8;
        param_1[9] = (long)puVar20;
        param_1[10] = (long)(puVar6 + (long)puVar12);
        if (puVar18 != (undefined1 *)0x0) {
          free(puVar18);
        }
      }
      param_1[9] = (long)puVar20;
      if (param_1[3] == 10) goto LAB_003a6cc0;
      if (0xffffffffffffffbf < param_1[3] - 0xc0U) {
        FUN_0081bba8(pbVar16);
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] == '\0') {
          pbVar1 = (byte *)*param_1;
          if (pbVar1 == (byte *)param_1[1]) {
            param_1[3] = -1;
            break;
          }
          uVar21 = (ulong)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          param_1[3] = uVar21;
        }
        else {
          uVar21 = param_1[3];
          *(undefined1 *)(param_1 + 4) = 0;
        }
        if (uVar21 != 0xffffffffffffffff) {
          puVar18 = (undefined1 *)param_1[9];
          uVar2 = (undefined1)uVar21;
          if (puVar18 < (undefined1 *)param_1[10]) {
            puVar20 = puVar18 + 1;
            *puVar18 = uVar2;
          }
          else {
            puVar19 = (undefined1 *)*puVar17;
            puVar22 = puVar18 + -(long)puVar19;
            puVar8 = puVar22 + 1;
            if ((long)puVar8 < 0) {
LAB_003a6f04:
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar17);
            }
            uVar21 = param_1[10] - (long)puVar19;
            puVar12 = (undefined1 *)(uVar21 * 2);
            if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
              puVar12 = puVar8;
            }
            if (0x3ffffffffffffffe < uVar21) {
              puVar12 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar12 == (undefined1 *)0x0) {
              puVar6 = (undefined1 *)0x0;
              *puVar22 = uVar2;
              puVar8 = puVar22;
            }
            else {
              puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
              puVar8 = puVar6 + (long)puVar22;
              *puVar8 = uVar2;
            }
            puVar20 = puVar8 + 1;
            if (puVar18 != puVar19) {
              if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_003a6b88:
                do {
                  puVar8 = puVar8 + -1;
                  puVar18 = puVar18 + -1;
                  *puVar8 = *puVar18;
                } while (puVar18 != puVar19);
              }
              else if (puVar22 < (undefined1 *)0x20) {
                puVar10 = (undefined1 *)0x0;
LAB_003a6b3c:
                puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
                puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
                puVar18 = puVar18 + -(long)puVar14;
                puVar8 = puVar8 + -(long)puVar14;
                puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
                lVar11 = (long)puVar10 - (long)puVar14;
                do {
                  puVar15 = puVar15 + -1;
                  puVar13 = puVar13 + -1;
                  lVar11 = lVar11 + 8;
                  *puVar13 = *puVar15;
                } while (lVar11 != 0);
                if (puVar22 != puVar14) goto LAB_003a6b88;
              }
              else {
                puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
                puVar15 = (undefined8 *)(puVar18 + -0x10);
                puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
                puVar14 = puVar10;
                do {
                  puVar3 = puVar15 + -1;
                  uVar25 = puVar15[-2];
                  uVar24 = puVar15[1];
                  uVar23 = *puVar15;
                  puVar14 = puVar14 + -0x20;
                  puVar15 = puVar15 + -4;
                  puVar13[-1] = *puVar3;
                  puVar13[-2] = uVar25;
                  puVar13[1] = uVar24;
                  *puVar13 = uVar23;
                  puVar13 = puVar13 + -4;
                } while (puVar14 != (undefined1 *)0x0);
                if (puVar22 != puVar10) {
                  if (((ulong)puVar22 & 0x18) == 0) {
                    puVar8 = puVar8 + -(long)puVar10;
                    puVar18 = puVar18 + -(long)puVar10;
                    goto LAB_003a6b88;
                  }
                  goto LAB_003a6b3c;
                }
              }
              puVar18 = (undefined1 *)*puVar17;
              puVar8 = puVar6;
            }
            param_1[8] = (long)puVar8;
            param_1[9] = (long)puVar20;
            param_1[10] = (long)(puVar6 + (long)puVar12);
            if (puVar18 != (undefined1 *)0x0) {
              free(puVar18);
            }
          }
          uVar21 = param_1[3];
          param_1[9] = (long)puVar20;
          goto joined_r0x003a6bc4;
        }
      }
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar16,0xed);
    FUN_003a755c(param_1);
    uVar21 = param_1[3] - 0xa0;
joined_r0x003a68e4:
    if (0xffffffffffffffdf < uVar21) {
LAB_003a67b4:
      FUN_0081bba8(pbVar16);
      FUN_003a755c(param_1);
      uVar21 = param_1[3];
joined_r0x003a67d0:
      if (0xffffffffffffffbf < uVar21 - 0xc0) goto code_r0x003a6228;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar16,0xf0);
    FUN_003a755c(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffd0) break;
LAB_003a6794:
    FUN_0081bba8(pbVar16);
    FUN_003a755c(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffc0) break;
    goto LAB_003a67b4;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    FUN_003a755c(param_1);
    if (0xffffffffffffffbf < param_1[3] - 0xc0U) goto LAB_003a6794;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar16,0xf4);
    FUN_003a755c(param_1);
    if (0xffffffffffffffef < param_1[3] - 0x90U) goto LAB_003a6794;
    break;
  case 0xffffffffffffffff:
    goto code_r0x003a6d0c;
  }
  pcVar9 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x003a6cdc;
}


/* ELF VA 0x002a6f34 | FUN_003a6f34 */

void FUN_003a6f34(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  long *plVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  ulong *puVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar21 = (byte *)(param_1 + 0xb);
  if ((*pbVar21 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar22 = (ulong *)(param_1 + 8);
  puVar24 = (undefined1 *)*puVar22;
  lVar16 = param_1[3];
  param_1[9] = (long)puVar24;
  if (puVar24 < (undefined1 *)param_1[10]) {
    puVar25 = puVar24 + 1;
    *puVar24 = (char)lVar16;
  }
  else {
    uVar11 = param_1[10] - (long)puVar24;
    uVar10 = uVar11 * 2;
    if (uVar10 < 2) {
      uVar10 = 1;
    }
    if (0x3ffffffffffffffe < uVar11) {
      uVar10 = 0x7fffffffffffffff;
    }
    puVar12 = (undefined1 *)FUN_0086ab34(uVar10);
    puVar25 = puVar12 + 1;
    *puVar12 = (char)lVar16;
    param_1[8] = (long)puVar12;
    param_1[9] = (long)puVar25;
    param_1[10] = (long)(puVar12 + uVar10);
    if (puVar24 != (undefined1 *)0x0) {
      free(puVar24);
    }
  }
  uVar10 = param_1[3];
  iVar23 = 5;
  param_1[9] = (long)puVar25;
  if (uVar10 - 0x31 < 9) {
    iVar23 = 5;
LAB_003a7014:
    uVar5 = FUN_0081bba8(pbVar21,uVar10);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') goto LAB_003a7060;
LAB_003a704c:
    uVar10 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
    if (uVar10 != 0xffffffffffffffff) {
      do {
        puVar24 = (undefined1 *)param_1[9];
        uVar2 = (undefined1)uVar10;
        if (puVar24 < (undefined1 *)param_1[10]) {
          puVar26 = puVar24 + 1;
          *puVar24 = uVar2;
        }
        else {
          puVar25 = (undefined1 *)*puVar22;
          puVar27 = puVar24 + -(long)puVar25;
          puVar12 = puVar27 + 1;
          if ((long)puVar12 < 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar22);
            }
            goto LAB_003a7554;
          }
          uVar10 = param_1[10] - (long)puVar25;
          puVar17 = (undefined1 *)(uVar10 * 2);
          if (puVar17 < puVar12 || (long)puVar17 - (long)puVar12 == 0) {
            puVar17 = puVar12;
          }
          if (0x3ffffffffffffffe < uVar10) {
            puVar17 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar17 == (undefined1 *)0x0) {
            puVar6 = (undefined1 *)0x0;
            *puVar27 = uVar2;
            puVar12 = puVar27;
          }
          else {
            puVar6 = (undefined1 *)FUN_0086ab34(puVar17);
            puVar12 = puVar6 + (long)puVar27;
            *puVar12 = uVar2;
          }
          puVar26 = puVar12 + 1;
          if (puVar24 != puVar25) {
            if ((puVar27 < (undefined1 *)0x8) || ((ulong)((long)puVar25 - (long)puVar6) < 0x20)) {
LAB_003a71ac:
              do {
                puVar12 = puVar12 + -1;
                puVar24 = puVar24 + -1;
                *puVar12 = *puVar24;
              } while (puVar24 != puVar25);
            }
            else if (puVar27 < (undefined1 *)0x20) {
              puVar15 = (undefined1 *)0x0;
LAB_003a7160:
              puVar20 = (undefined8 *)(puVar24 + -(long)puVar15);
              puVar19 = (undefined1 *)((ulong)puVar27 & 0xfffffffffffffff8);
              puVar24 = puVar24 + -(long)puVar19;
              puVar12 = puVar12 + -(long)puVar19;
              puVar18 = (undefined8 *)(puVar6 + ((long)puVar20 - (long)puVar25));
              lVar16 = (long)puVar15 - (long)puVar19;
              do {
                puVar20 = puVar20 + -1;
                puVar18 = puVar18 + -1;
                lVar16 = lVar16 + 8;
                *puVar18 = *puVar20;
              } while (lVar16 != 0);
              if (puVar27 != puVar19) goto LAB_003a71ac;
            }
            else {
              puVar15 = (undefined1 *)((ulong)puVar27 & 0xffffffffffffffe0);
              puVar20 = (undefined8 *)(puVar24 + -0x10);
              puVar18 = (undefined8 *)(puVar6 + (long)puVar27 + -0x10);
              puVar19 = puVar15;
              do {
                puVar4 = puVar20 + -1;
                uVar30 = puVar20[-2];
                uVar29 = puVar20[1];
                uVar5 = *puVar20;
                puVar19 = puVar19 + -0x20;
                puVar20 = puVar20 + -4;
                puVar18[-1] = *puVar4;
                puVar18[-2] = uVar30;
                puVar18[1] = uVar29;
                *puVar18 = uVar5;
                puVar18 = puVar18 + -4;
              } while (puVar19 != (undefined1 *)0x0);
              if (puVar27 != puVar15) {
                if (((ulong)puVar27 & 0x18) == 0) {
                  puVar12 = puVar12 + -(long)puVar15;
                  puVar24 = puVar24 + -(long)puVar15;
                  goto LAB_003a71ac;
                }
                goto LAB_003a7160;
              }
            }
            puVar24 = (undefined1 *)*puVar22;
            puVar12 = puVar6;
          }
          param_1[8] = (long)puVar12;
          param_1[9] = (long)puVar26;
          param_1[10] = (long)(puVar6 + (long)puVar17);
          if (puVar24 != (undefined1 *)0x0) {
            free(puVar24);
          }
        }
        lVar16 = param_1[3];
        param_1[9] = (long)puVar26;
        if (9 < lVar16 - 0x30U) {
          if (lVar16 < 0x45) {
            if (lVar16 == 10) {
              param_1[6] = 0;
              param_1[7] = param_1[7] + 1;
              break;
            }
            if (lVar16 == 0x2e) goto LAB_003a7250;
          }
          else if ((lVar16 == 0x45) || (lVar16 == 0x65)) goto LAB_003a7350;
          break;
        }
        uVar5 = FUN_0081bba8(pbVar21);
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] != '\0') goto LAB_003a704c;
LAB_003a7060:
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          break;
        }
        uVar10 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar10;
        if (uVar10 == 0xffffffffffffffff) break;
      } while( true );
    }
  }
  else {
    if (uVar10 != 0x30) {
      if (uVar10 == 0x2d) {
        FUN_0081bba8(pbVar21);
      }
      lVar16 = FUN_003a755c(param_1);
      if (8 < lVar16 - 0x31U) {
        if (lVar16 == 0x30) {
          uVar10 = (ulong)*(byte *)(param_1 + 3);
          iVar23 = 6;
          goto LAB_003a7324;
        }
        pcVar13 = "invalid number; expected digit after \'-\'";
        goto LAB_003a74fc;
      }
      uVar10 = param_1[3];
      iVar23 = 6;
      goto LAB_003a7014;
    }
LAB_003a7324:
    FUN_0081bba8(pbVar21,uVar10);
    lVar16 = FUN_003a755c(param_1);
    if (lVar16 == 0x2e) {
LAB_003a7250:
      FUN_0081bba8(pbVar21,(char)param_1[0x12]);
      lVar16 = FUN_003a755c(param_1);
      if (9 < lVar16 - 0x30U) {
        pcVar13 = "invalid number; expected digit after \'.\'";
        goto LAB_003a74fc;
      }
      do {
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_003a755c(param_1);
      } while (lVar16 - 0x30U < 10);
      if ((lVar16 == 0x65) || (lVar16 == 0x45)) goto LAB_003a734c;
LAB_003a73ac:
      iVar23 = 7;
    }
    else if ((lVar16 == 0x65) || (lVar16 == 0x45)) {
LAB_003a734c:
      lVar16 = param_1[3];
LAB_003a7350:
      FUN_0081bba8(pbVar21,lVar16);
      lVar16 = FUN_003a755c(param_1);
      if (9 < lVar16 - 0x30U) {
        if ((lVar16 == 0x2d) || (lVar16 == 0x2b)) {
          FUN_0081bba8(pbVar21,(char)param_1[3]);
          lVar16 = FUN_003a755c(param_1);
          if (lVar16 - 0x30U < 10) goto LAB_003a736c;
          pcVar13 = "invalid number; expected digit after exponent sign";
        }
        else {
          pcVar13 = "invalid number; expected \'+\', \'-\', or digit after exponent";
        }
LAB_003a74fc:
        param_1[0xe] = (long)pcVar13;
        uVar5 = 0xe;
        goto LAB_003a7504;
      }
LAB_003a736c:
      FUN_0081bba8(pbVar21,(char)param_1[3]);
      lVar16 = FUN_003a755c(param_1);
      while (lVar16 - 0x30U < 10) {
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_003a755c(param_1);
      }
      goto LAB_003a73ac;
    }
  }
  plVar14 = param_1 + 6;
  lVar16 = *plVar14;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = param_1[5] + -1;
  if (lVar16 == 0) {
    plVar14 = param_1 + 7;
    lVar16 = *plVar14;
    if (lVar16 != 0) goto LAB_003a73dc;
  }
  else {
LAB_003a73dc:
    *plVar14 = lVar16 + -1;
  }
  if (param_1[3] != -1) {
    param_1[9] = param_1[9] + -1;
  }
  local_70 = (char *)0x0;
  piVar7 = (int *)__errno();
  *piVar7 = 0;
  if (iVar23 == 6) {
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    lVar9 = strtoll(pcVar13,&local_70,10);
    if (*piVar7 == 0) {
      param_1[0xf] = lVar9;
      uVar5 = 6;
      goto LAB_003a7504;
    }
  }
  else if (iVar23 == 5) {
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    uVar8 = strtoull(pcVar13,&local_70,10);
    if (*piVar7 == 0) {
      param_1[0x10] = uVar8;
      uVar5 = 5;
      goto LAB_003a7504;
    }
  }
  pcVar13 = (char *)((long)param_1 + 0x59);
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    pcVar13 = (char *)param_1[0xd];
  }
  dVar28 = strtod(pcVar13,&local_70);
  uVar5 = 7;
  param_1[0x11] = (long)dVar28;
LAB_003a7504:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_003a7554:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x002a755c | FUN_003a755c */

long FUN_003a755c(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
      return -1;
    }
    uVar15 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar15;
  }
  else {
    uVar15 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar15 == 0xffffffffffffffff) {
    return -1;
  }
  __ptr = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar15;
  if (__ptr < (undefined1 *)param_1[10]) {
    puVar12 = __ptr + 1;
    *__ptr = uVar2;
    goto LAB_003a773c;
  }
  puVar13 = (undefined1 *)param_1[8];
  puVar14 = __ptr + -(long)puVar13;
  puVar12 = puVar14 + 1;
  if ((long)puVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1 + 8);
  }
  uVar15 = param_1[10] - (long)puVar13;
  puVar7 = (undefined1 *)(uVar15 * 2);
  if (puVar7 < puVar12 || (long)puVar7 - (long)puVar12 == 0) {
    puVar7 = puVar12;
  }
  if (0x3ffffffffffffffe < uVar15) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar4 = 0;
    puVar12 = puVar14 + 1;
    *puVar14 = uVar2;
    puVar7 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    puVar6 = puVar14;
    if (__ptr == puVar13) goto LAB_003a767c;
LAB_003a7614:
    if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - lVar4) < 0x20)) {
LAB_003a7714:
      do {
        puVar6 = puVar6 + -1;
        __ptr = __ptr + -1;
        *puVar6 = *__ptr;
      } while (__ptr != puVar13);
    }
    else if (puVar14 < (undefined1 *)0x20) {
      puVar8 = (undefined1 *)0x0;
LAB_003a76cc:
      puVar7 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
      puVar11 = (undefined8 *)(__ptr + (-8 - (long)puVar8));
      __ptr = __ptr + -(long)puVar7;
      puVar6 = puVar6 + -(long)puVar7;
      lVar9 = (long)puVar8 - (long)puVar7;
      puVar10 = (undefined8 *)((long)puVar11 + (lVar4 - (long)puVar13));
      do {
        lVar9 = lVar9 + 8;
        *puVar10 = *puVar11;
        puVar11 = puVar11 + -1;
        puVar10 = puVar10 + -1;
      } while (lVar9 != 0);
      if (puVar14 != puVar7) goto LAB_003a7714;
    }
    else {
      puVar10 = (undefined8 *)(__ptr + -0x10);
      puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
      puVar11 = (undefined8 *)((long)puVar10 + (lVar4 - (long)puVar13));
      puVar7 = puVar8;
      do {
        puVar3 = puVar10 + -1;
        uVar18 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        puVar7 = puVar7 + -0x20;
        puVar10 = puVar10 + -4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar18;
        puVar11[1] = uVar17;
        *puVar11 = uVar16;
        puVar11 = puVar11 + -4;
      } while (puVar7 != (undefined1 *)0x0);
      if (puVar14 != puVar8) {
        if (((ulong)puVar14 & 0x18) == 0) {
          puVar6 = puVar6 + -(long)puVar8;
          __ptr = __ptr + -(long)puVar8;
          goto LAB_003a7714;
        }
        goto LAB_003a76cc;
      }
    }
    __ptr = (undefined1 *)param_1[8];
    param_1[8] = lVar4;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar5;
  }
  else {
    lVar4 = FUN_0086ab34(puVar7);
    puVar6 = puVar14 + lVar4;
    puVar7 = puVar7 + lVar4;
    puVar12 = puVar6 + 1;
    *puVar6 = uVar2;
    puVar5 = puVar7;
    if (__ptr != puVar13) goto LAB_003a7614;
LAB_003a767c:
    param_1[8] = (long)puVar6;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar7;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_003a773c:
  param_1[9] = (long)puVar12;
  if (param_1[3] == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    return 10;
  }
  return param_1[3];
}


/* ELF VA 0x002a7790 | FUN_003a7790 */

/* WARNING: Type propagation algorithm not settling */

int FUN_003a7790(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  FUN_003a755c();
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 - 0x30U < 10) {
    iVar4 = -0x30;
    FUN_003a755c(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else if (lVar3 - 0x41U < 6) {
    iVar4 = -0x37;
    FUN_003a755c(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar3 - 0x61U) {
      return -1;
    }
    iVar4 = -0x57;
    FUN_003a755c(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  if (lVar5 - 0x30U < 10) {
    iVar6 = -0x30;
    FUN_003a755c(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else if (lVar5 - 0x41U < 6) {
    iVar6 = -0x37;
    FUN_003a755c(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar5 - 0x61U) {
      return -1;
    }
    iVar6 = -0x57;
    FUN_003a755c(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  if (lVar7 - 0x30U < 10) {
    iVar8 = -0x30;
    FUN_003a755c(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else if (lVar7 - 0x41U < 6) {
    iVar8 = -0x37;
    FUN_003a755c(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar7 - 0x61U) {
      return -1;
    }
    iVar8 = -0x57;
    FUN_003a755c(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  if (lVar1 - 0x30U < 10) {
    iVar2 = -0x30;
  }
  else if (lVar1 - 0x41U < 6) {
    iVar2 = -0x37;
  }
  else {
    if (5 < lVar1 - 0x61U) {
      return -1;
    }
    iVar2 = -0x57;
  }
  return iVar2 + (int)lVar1 +
         (iVar4 + (int)lVar3) * 0x1000 + (iVar6 + (int)lVar5) * 0x100 + (iVar8 + (int)lVar7) * 0x10;
}


/* ELF VA 0x002a7984 | FUN_003a7984 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003a7984(long param_1,long param_2)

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
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
LAB_003a79c8:
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_70 = (undefined **)CONCAT71(local_70._1_7_,1);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003a7b50;
      }
      if (iVar6 == 2) {
        local_70 = (undefined **)((ulong)local_70._1_7_ << 8);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_003a7b50;
      }
LAB_003a8000:
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_003a502c(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_003a891c(local_d8,param_1,0x10,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_003a85c8:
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
        goto LAB_003a8838;
      }
LAB_003a807c:
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
LAB_003a80bc:
      uVar8 = 0;
      goto LAB_003a7d44;
    }
    if (iVar6 == 3) {
      local_70 = (undefined **)0x0;
      FUN_0036fc9c(param_2,&local_70,0);
    }
    else if (iVar6 == 4) {
      FUN_00370138(param_2,param_1 + 0x90,0);
    }
    else {
      if (iVar6 != 5) goto LAB_003a8000;
      local_70 = *(undefined ***)(param_1 + 0xb8);
      FUN_003703f0(param_2,&local_70,0);
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_003a80bc;
        iVar6 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_003a7aec;
        }
        if (local_80 == local_78 * 0x40) {
          if (-1 < (long)(local_80 + 1)) {
            if (local_80 < 0x3fffffffffffffff) {
              uVar9 = local_78 * 0x80;
              uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
              if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
                uVar9 = uVar1;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            FUN_0036c290(&local_88,uVar9);
            goto LAB_003a7cd4;
          }
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003a8838;
          FUN_0036c3a0(&local_88);
LAB_003a85b0:
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_003a8838;
          FUN_0036c3a0(&local_88);
          goto LAB_003a85c8;
        }
LAB_003a7cd4:
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) | 1L << (local_80 & 0x3f);
        local_80 = local_80 + 1;
        goto LAB_003a79c8;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_003a80bc;
        iVar6 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_003a7aec:
          if ((uVar9 & 1) != 0) goto LAB_003a7b50;
          goto LAB_003a80bc;
        }
        if (iVar6 != 4) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object key");
          FUN_003a891c(local_d8,param_1,4,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
LAB_003a831c:
          local_70 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_60);
          FUN_00850e00(&local_70);
          bVar5 = local_d8[0] & 1;
          local_d8[0] = local_f0;
          if (bVar5 != 0) {
            free(local_c8);
            local_d8[0] = local_f0;
          }
joined_r0x003a840c:
          if ((local_d8[0] & 1) != 0) {
            free(local_e0);
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
LAB_003a7d44:
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (*(long *)(lVar4 + 0x28) == local_48) {
            return uVar8 & 1;
          }
LAB_003a8838:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
        if ((uVar9 & 1) == 0) goto LAB_003a80bc;
        iVar6 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object separator");
          FUN_003a891c(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a831c;
        }
        if (local_80 == local_78 * 0x40) {
          if ((long)(local_80 + 1) < 0) goto LAB_003a85b0;
          if (local_80 < 0x3fffffffffffffff) {
            uVar9 = local_78 * 0x80;
            uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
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
        uVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_003a79c8;
      }
      if (iVar6 != 0xe) {
        if (iVar6 != 0xf) goto LAB_003a8000;
        puVar11 = (ulong *)(param_1 + 0x60);
        if (*puVar11 != 1) {
          pbVar2 = *(byte **)(param_1 + 0x78);
          pbVar3 = *(byte **)(param_1 + 0x80);
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 < 0x20) {
              local_68 = local_68 & 0xffffff00;
              local_70 = (undefined **)0x0;
              FUN_003a502c(&local_70,*pbVar2,9);
              FUN_00826470(&local_a0,&local_70);
            }
            else {
              FUN_0081bba8(&local_a0);
            }
          }
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *puVar11;
          local_b0 = *(void **)(param_1 + 0x70);
          local_f0 = 10;
          local_ef = 0x756c6176;
          local_eb = 0x65;
          FUN_003a891c(local_d8,param_1,0x10,&local_f0);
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
            goto LAB_003a8838;
          }
          goto LAB_003a807c;
        }
        FUN_003a883c(&local_a0,param_1 + 0x38);
        uStack_b8 = *(undefined8 *)(param_1 + 0x68);
        local_c0 = *puVar11;
        local_b0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_d8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
        uVar8 = FUN_0036aa44(param_2,1,&local_a0,&local_70);
        local_70 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_60);
        FUN_00850e00(&local_70);
        local_e0 = local_c8;
        goto joined_r0x003a840c;
      }
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_003a502c(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_003a891c(local_d8,param_1,0,&local_f0);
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
        goto LAB_003a8838;
      }
      goto LAB_003a807c;
    }
    if (iVar6 != 6) {
      if (iVar6 != 7) goto LAB_003a8000;
      dVar13 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar13 < INFINITY) || (dVar13 != INFINITY)) {
        local_70 = *(undefined ***)(param_1 + 0xc0);
        FUN_0036f7f0(param_2,&local_70,0);
        goto LAB_003a7b50;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x60);
      FUN_003a883c(&local_a0,param_1 + 0x38);
      FUN_003a883c(local_d8,param_1 + 0x38);
      local_f0 = 0x27;
      FUN_0036d4b8(&local_c0,"number overflow parsing \'",local_d8,&local_f0);
      FUN_0036d2c4(&local_70,0x196,&local_c0,0);
      uVar8 = FUN_0036d268(param_2,uVar12,&local_a0,&local_70);
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      local_e0 = local_c8;
      if ((local_c0 & 1) != 0) {
        free(local_b0);
        local_e0 = local_c8;
      }
      goto joined_r0x003a840c;
    }
    local_70 = *(undefined ***)(param_1 + 0xb0);
    FUN_0036fee8(param_2,&local_70,0);
  }
LAB_003a7b50:
  if (local_80 != 0) {
    do {
      if ((*(ulong *)((long)local_88 + (local_80 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_80 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_003a5ab8(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x60);
            FUN_003a883c(&local_a0,param_1 + 0x38);
            uStack_b8 = *(undefined8 *)(param_1 + 0x68);
            local_c0 = *(ulong *)(param_1 + 0x60);
            local_b0 = *(void **)(param_1 + 0x70);
            FUN_002c318c(&local_f0,"object key");
            FUN_003a891c(local_d8,param_1,4,&local_f0);
            FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
            goto LAB_003a831c;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
          if ((uVar9 & 1) == 0) goto LAB_003a80bc;
          iVar6 = FUN_003a5ab8(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 == 0xc) {
            uVar7 = FUN_003a5ab8(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            goto LAB_003a79c8;
          }
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object separator");
          FUN_003a891c(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a831c;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object");
          FUN_003a891c(local_d8,param_1,0xb,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a831c;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_003a7bd8;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"array");
          FUN_003a891c(local_d8,param_1,10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_003a831c;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
      if ((uVar9 & 1) == 0) goto LAB_003a80bc;
      local_80 = local_80 - 1;
      if (local_80 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_003a7d44;
LAB_003a7bd8:
  uVar7 = FUN_003a5ab8(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_003a79c8;
}


/* ELF VA 0x002a883c | FUN_003a883c */

void FUN_003a883c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_2 + 0x40);
  pbVar2 = *(byte **)(param_2 + 0x48);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    bVar3 = *pbVar1;
    if (bVar3 < 0x20) {
      local_40 = 0;
      local_48 = 0;
      FUN_003a502c(&local_48,bVar3,9,param_5,bVar3);
      FUN_00826470(param_1,&local_48);
    }
    else {
      FUN_0081bba8(param_1);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002a891c | FUN_003a891c */

void FUN_003a891c(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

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
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0x1a;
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
  if (uVar1 != 0) {
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("while parsing ",0xf);
    uVar1 = (ulong)(*param_4 >> 1);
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
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
  if (uVar4 == 0xe) {
    uStack_78 = *(undefined8 *)(param_2 + 0xa8);
    pbVar2 = *(byte **)(param_2 + 0x78);
    pbVar3 = *(byte **)(param_2 + 0x80);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
        FUN_003a502c(&local_58,*pbVar2,9);
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
    local_58 = CONCAT71((int7)uVar1,0x27);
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
      pcVar11 = *(char **)(&DAT_00876730 + (ulong)uVar4 * 8);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("unexpected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
    FUN_00826470(&local_70,pcVar11);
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
      pcVar11 = (&PTR_s___________or_a_literal_008767b0)[(int)param_3];
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("; expected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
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
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002a8d44 | FUN_003a8d44 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003a8d44(long param_1,long param_2)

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
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  ppuVar1 = (undefined **)(param_1 + 0x90);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_003a8d98:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_003717c8(param_2,&local_80);
        goto LAB_003a8f74;
      }
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_003a8f74;
      }
LAB_003a93dc:
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_003a502c(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003a891c(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_003a99a4:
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
        goto LAB_003a9c14;
      }
LAB_003a9458:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_003a9498:
      uVar9 = 0;
      goto LAB_003a911c;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
    }
    else if (iVar7 == 4) {
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
      if (iVar7 != 5) goto LAB_003a93dc;
      local_80 = *(undefined ***)(param_1 + 0xb8);
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar13 = FUN_00370ed4(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_003a9498;
        iVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_003a8f18;
        if (local_90 == local_88 * 0x40) {
          if (-1 < (long)(local_90 + 1)) {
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
            goto LAB_003a90ac;
          }
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003a9c14;
          FUN_0036c3a0(&local_98);
LAB_003a998c:
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_003a9c14;
          FUN_0036c3a0(&local_98);
          goto LAB_003a99a4;
        }
LAB_003a90ac:
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_003a8d98;
      }
      if (iVar7 == 9) {
        uVar13 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_003a9498;
        iVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_003a8f18:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_003a8f74;
        }
        if (iVar7 != 4) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object key");
          FUN_003a891c(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
LAB_003a96f8:
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x003a97e8:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_003a911c:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
          if (*(long *)(lVar5 + 0x28) == local_58) {
            return uVar9 & 1;
          }
LAB_003a9c14:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_003a891c(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a96f8;
        }
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_003a998c;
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
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar8 = FUN_003a5ab8(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        goto LAB_003a8d98;
      }
      if (iVar7 != 0xe) {
        if (iVar7 != 0xf) goto LAB_003a93dc;
        puVar12 = (ulong *)(param_1 + 0x60);
        if (*puVar12 != 1) {
          pbVar3 = *(byte **)(param_1 + 0x78);
          pbVar4 = *(byte **)(param_1 + 0x80);
          local_b0 = 0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
            if (*pbVar3 < 0x20) {
              local_78 = local_78 & 0xffffff00;
              local_80 = (undefined **)0x0;
              FUN_003a502c(&local_80,*pbVar3,9);
              FUN_00826470(&local_b0,&local_80);
            }
            else {
              FUN_0081bba8(&local_b0);
            }
          }
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *puVar12;
          local_c0 = *(void **)(param_1 + 0x70);
          local_100 = 10;
          local_ff = 0x756c6176;
          local_fb = 0x65;
          FUN_003a891c(local_e8,param_1,0x10,&local_100);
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
            goto LAB_003a9c14;
          }
          goto LAB_003a9458;
        }
        FUN_003a883c(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x68);
        local_d0 = *puVar12;
        local_c0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x003a97e8;
      }
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_003a502c(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_003a891c(local_e8,param_1,0,&local_100);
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
        goto LAB_003a9c14;
      }
      goto LAB_003a9458;
    }
    if (iVar7 != 6) {
      if (iVar7 != 7) goto LAB_003a93dc;
      dVar15 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar15 < INFINITY) || (dVar15 != INFINITY)) {
        local_80 = *(undefined ***)(param_1 + 0xc0);
        FUN_00371564(param_2,&local_80);
        goto LAB_003a8f74;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x60);
      FUN_003a883c(&local_b0,param_1 + 0x38);
      FUN_003a883c(local_e8,param_1 + 0x38);
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar14,&local_b0,&local_80);
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x003a97e8;
    }
    local_80 = *(undefined ***)(param_1 + 0xb0);
    FUN_00371c58(param_2,&local_80);
  }
LAB_003a8f74:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_003a5ab8(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar13 = *(ulong *)(param_1 + 0x60);
            FUN_003a883c(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x68);
            local_d0 = *(ulong *)(param_1 + 0x60);
            local_c0 = *(void **)(param_1 + 0x70);
            FUN_002c318c(&local_100,"object key");
            FUN_003a891c(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
            goto LAB_003a96f8;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_003a5ab8(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 == 0xc) {
            uVar8 = FUN_003a5ab8(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar8;
            goto LAB_003a8d98;
          }
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_003a891c(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a96f8;
        }
        if (iVar7 != 0xb) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object");
          FUN_003a891c(local_e8,param_1,0xb,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a96f8;
        }
      }
      else {
        iVar7 = FUN_003a5ab8(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_003a8ff4;
        if (iVar7 != 10) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_003a883c(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"array");
          FUN_003a891c(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_003a96f8;
        }
      }
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar9 = 1;
  goto LAB_003a911c;
LAB_003a8ff4:
  uVar8 = FUN_003a5ab8(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_003a8d98;
}


/* ELF VA 0x002a9c18 | FUN_003a9c18 */

void FUN_003a9c18(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002a9c30 | FUN_003a9c30 */

long FUN_003a9c30(char *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x01') {
    lVar2 = FUN_003a9d58(*(undefined8 *)(param_1 + 8));
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return lVar2 + 0x38;
    }
  }
  else {
    uVar3 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00373e98(auStack_50,"cannot use operator[] with a string argument with ",&local_58);
    FUN_00365918(uVar3,0x131,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002a9d58 | FUN_003a9d58 */

long * FUN_003a9d58(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_003a9de4;
LAB_003a9db8:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_003a9dd0;
LAB_003a9dfc:
        if (uVar10 < uVar2) goto LAB_003a9d9c;
LAB_003a9e08:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_003a9e14;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_003a9db8;
LAB_003a9de4:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_003a9dfc;
LAB_003a9dd0:
      if (-1 < iVar5) goto LAB_003a9e08;
LAB_003a9d9c:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_003a9e14:
    if (plVar7 != plVar6) {
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
  return plVar6;
}


/* ELF VA 0x002a9e80 | FUN_003a9e80 */

long * FUN_003a9e80(long *param_1,byte *param_2,byte *param_3)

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
          goto joined_r0x003aa020;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_003a9f80;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_003a9f80:
  plVar9 = (long *)FUN_0086ab34(0x38);
  if ((*param_3 & 1) == 0) {
    lVar14 = *(long *)param_3;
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
joined_r0x003aa020:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x002aa074 | FUN_003aa074 */

undefined8 * FUN_003aa074(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *__ptr;
  byte bVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar11 = param_1[1] - *param_1;
  lVar6 = lVar11 >> 3;
  uVar1 = lVar6 * 0x6db6db6db6db6db7 + 1;
  if (uVar1 < 0x492492492492493) {
    lVar8 = param_1[2] - *param_1 >> 3;
    uVar9 = lVar8 * -0x2492492492492492;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar8 * 0x6db6db6db6db6db7)) {
      uVar9 = 0x492492492492492;
    }
    if (uVar9 < 0x492492492492493) {
      lVar8 = FUN_0086ab34(uVar9 * 0x38);
      uVar14 = param_2[1];
      uVar12 = *param_2;
      puVar3 = (undefined8 *)(lVar8 + lVar11);
      *param_2 = 0;
      param_2[1] = 0;
      uVar7 = param_2[2];
      lVar6 = lVar8 + lVar6 * 8;
      puVar3[1] = uVar14;
      *puVar3 = uVar12;
      uVar15 = param_2[4];
      uVar13 = param_2[3];
      param_2[2] = 0;
      param_2[3] = 0;
      uVar12 = param_2[5];
      uVar14 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      puVar2 = puVar3 + 7;
      pvVar4 = (void *)*param_1;
      __ptr = (void *)param_1[1];
      puVar3[2] = uVar7;
      lVar8 = lVar8 + uVar9 * 0x38;
      *(undefined8 *)(lVar6 + 0x28) = uVar12;
      *(undefined8 *)(lVar6 + 0x30) = uVar14;
      *(undefined8 *)(lVar6 + 0x20) = uVar15;
      *(undefined8 *)(lVar6 + 0x18) = uVar13;
      if (__ptr == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
      }
      else {
        lVar6 = 0;
        do {
          lVar11 = lVar6 + -0x38;
          uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x30);
          uVar12 = *(undefined8 *)((long)__ptr + lVar6 + -0x38);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x28) =
               *(undefined8 *)((long)__ptr + lVar6 + -0x28);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x30) = uVar14;
          *(undefined8 *)((long)puVar3 + lVar6 + -0x38) = uVar12;
          uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x18);
          uVar12 = *(undefined8 *)((long)__ptr + lVar6 + -0x20);
          *(undefined8 *)((long)__ptr + lVar6 + -0x30) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x28) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x38) = 0;
          *(undefined8 *)((long)puVar3 + lVar6 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar6 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x18) = uVar14;
          *(undefined8 *)((long)puVar3 + lVar6 + -0x20) = uVar12;
          *(undefined8 *)((long)__ptr + lVar6 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x10) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x20) = 0;
          *(undefined8 *)((long)puVar3 + lVar6 + -8) = *(undefined8 *)((long)__ptr + lVar6 + -8);
          lVar6 = lVar11;
        } while ((void *)((long)__ptr + lVar11) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar10 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar11;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
        __ptr = pvVar10;
        for (; pvVar10 != pvVar4; pvVar10 = (void *)((long)pvVar10 + -0x38)) {
          if ((*(byte *)((long)pvVar10 + -0x20) & 1) == 0) {
            bVar5 = *(byte *)((long)pvVar10 + -0x38);
          }
          else {
            free(*(void **)((long)pvVar10 + -0x10));
            bVar5 = *(byte *)((long)pvVar10 + -0x38);
          }
          if ((bVar5 & 1) != 0) {
            free(*(void **)((long)pvVar10 + -0x28));
          }
          __ptr = pvVar4;
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_003a9c18(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x002aa260 | FUN_003aa260 */

/* WARNING: Removing unreachable block (ram,0x003ab03c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_003aa260(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  size_t *psVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  byte *pbVar22;
  ulong uVar23;
  byte *pbVar24;
  ulong uVar25;
  byte *pbVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  ulong *puVar31;
  ulong uVar32;
  ulong *puVar33;
  ulong uVar34;
  ulong *puVar35;
  ulong *puVar36;
  ulong uVar37;
  ulong *puVar38;
  size_t sVar39;
  byte *local_118;
  long local_110;
  ulong *local_108;
  uint local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong uStack_c8;
  byte *local_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong local_a0;
  undefined6 local_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined6 local_80;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  pbVar15 = (byte *)((ulong)&local_d0 | 1);
  puVar28 = param_2;
  local_d8 = param_1;
  do {
    while( true ) {
      local_e0 = puVar28;
      puVar35 = local_d8;
      puVar28 = local_e0;
      uVar27 = (long)local_e0 - (long)local_d8;
      uVar34 = ((long)uVar27 >> 3) * 0x6db6db6db6db6db7;
      if (uVar34 - 2 == 0 || (long)uVar34 < 2) {
        if (uVar34 < 2) goto LAB_003ac2a4;
        if (uVar34 == 2) {
          puVar30 = local_e0 + -7;
          pbVar15 = (byte *)local_d8[2];
          bVar7 = (byte)local_e0[-7];
          bVar14 = (byte)*local_d8;
          psVar1 = local_e0 + -6;
          uVar34 = (ulong)(bVar7 >> 1);
          uVar27 = uVar34;
          if ((bVar7 & 1) != 0) {
            uVar27 = *psVar1;
          }
          uVar25 = (ulong)(bVar14 >> 1);
          if ((bVar14 & 1) != 0) {
            uVar25 = local_d8[1];
          }
          if (uVar27 != uVar25) goto LAB_003ac25c;
          pbVar22 = pbVar15;
          if ((bVar14 & 1) == 0) {
            pbVar22 = (byte *)((long)local_d8 + 1);
          }
          if ((bVar7 & 1) != 0) {
            puVar29 = local_e0 + -5;
            local_e0 = puVar30;
            iVar11 = memcmp((void *)*puVar29,pbVar22,*psVar1);
            puVar30 = local_e0;
            if (iVar11 != 0) goto LAB_003ac25c;
            goto LAB_003ac2dc;
          }
          if (bVar7 < 2) goto LAB_003ac2dc;
          pbVar26 = (byte *)((long)local_e0 + -0x37);
          goto LAB_003ab0d0;
        }
      }
      else {
        if (uVar34 == 3) {
          local_e0 = local_e0 + -7;
          FUN_003ac82c(local_d8,local_d8 + 7);
          goto LAB_003ac2a4;
        }
        if (uVar34 == 4) {
          local_e0 = local_e0 + -7;
          FUN_003ad32c(local_d8,local_d8 + 7,local_d8 + 0xe);
          goto LAB_003ac2a4;
        }
        if (uVar34 == 5) {
          local_e0 = local_e0 + -7;
          FUN_003ac448(local_d8,local_d8 + 7,local_d8 + 0xe,local_d8 + 0x15);
          goto LAB_003ac2a4;
        }
      }
      if ((long)uVar27 < 0x540) {
        if ((param_4 & 1) == 0) {
          if ((local_d8 != local_e0) && (puVar35 = local_d8 + 7, puVar35 != local_e0)) {
            puVar30 = local_d8;
            goto LAB_003abfd8;
          }
        }
        else if ((local_d8 != local_e0) && (puVar30 = local_d8 + 7, puVar30 != local_e0)) {
          puVar29 = local_d8;
          goto LAB_003ab188;
        }
        goto LAB_003ac2a4;
      }
      if (param_3 == 0) {
        if (local_d8 != local_e0) {
          uVar17 = uVar34 - 2 >> 1;
          uVar25 = uVar17;
          goto LAB_003ab468;
        }
        goto LAB_003ac2a4;
      }
      uVar34 = uVar34 >> 1;
      if (0x1c00 < uVar27) break;
      FUN_003ac82c(local_d8 + uVar34 * 7,local_d8,local_e0 + -7);
      local_108 = local_d8;
      if ((param_4 & 1) != 0) goto LAB_003aa478;
LAB_003aa3c4:
      local_108 = local_d8;
      bVar7 = (byte)local_d8[-7];
      bVar14 = (byte)*local_d8;
      pbVar22 = (byte *)local_d8[2];
      uVar34 = (ulong)(bVar7 >> 1);
      uVar27 = uVar34;
      if ((bVar7 & 1) != 0) {
        uVar27 = local_d8[-6];
      }
      uVar25 = (ulong)(bVar14 >> 1);
      if ((bVar14 & 1) != 0) {
        uVar25 = local_d8[1];
      }
      if (uVar27 == uVar25) {
        pbVar26 = pbVar22;
        if ((bVar14 & 1) == 0) {
          pbVar26 = (byte *)((long)local_d8 + 1);
        }
        if ((bVar7 & 1) == 0) {
          if (1 < bVar7) {
            pbVar24 = (byte *)((long)local_d8 + -0x37);
            do {
              if (*pbVar24 != *pbVar26) goto LAB_003aa43c;
              uVar34 = uVar34 - 1;
              pbVar24 = pbVar24 + 1;
              pbVar26 = pbVar26 + 1;
            } while (uVar34 != 0);
          }
        }
        else {
          iVar11 = memcmp((void *)local_d8[-5],pbVar26,local_d8[-6]);
          if (iVar11 != 0) goto LAB_003aa43c;
        }
        if ((ushort)local_108[-1] < (ushort)local_108[6]) goto LAB_003aa478;
      }
      else {
LAB_003aa43c:
        if ((bVar14 & 1) == 0) {
          pbVar22 = (byte *)((long)local_108 + 1);
        }
        pbVar26 = (byte *)((long)local_108 + -0x37);
        if ((bVar7 & 1) != 0) {
          pbVar26 = (byte *)local_108[-5];
        }
        sVar39 = uVar25;
        if (uVar27 <= uVar25) {
          sVar39 = uVar27;
        }
        iVar11 = memcmp(pbVar26,pbVar22,sVar39);
        bVar10 = uVar27 < uVar25;
        if (iVar11 != 0) {
          bVar10 = iVar11 < 0;
        }
        if (bVar10) goto LAB_003aa478;
      }
      puVar28 = local_e0;
      sVar39 = local_108[1];
      puVar35 = (ulong *)*local_108;
      uStack_b0 = local_108[4];
      local_b8 = local_108[3];
      local_c0 = (byte *)local_108[2];
      local_90 = SUB86(local_e0,0);
      uStack_8a = (undefined2)((ulong)local_e0 >> 0x30);
      local_108[2] = 0;
      local_108[3] = 0;
      *local_108 = 0;
      local_108[1] = 0;
      local_d0._0_1_ = (byte)puVar35;
      bVar14 = (byte)local_d0;
      local_a8 = local_108[5];
      local_a0 = local_108[6];
      uVar34 = (ulong)((byte)local_d0 >> 1);
      uVar27 = uVar34;
      if (((ulong)puVar35 & 1) != 0) {
        uVar27 = sVar39;
      }
      local_108[4] = 0;
      local_108[5] = 0;
      bVar7 = (byte)local_e0[-7];
      uVar17 = local_e0[-6];
      pbVar22 = (byte *)local_e0[-5];
      uVar25 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        uVar25 = uVar17;
      }
      local_e8 = (uint)local_a0 & 0xffff;
      puVar29 = puVar35;
      uStack_c8 = sVar39;
      pbVar26 = pbVar15;
      puVar30 = local_108;
      if (uVar27 == uVar25) {
        pbVar24 = (byte *)((long)local_e0 + -0x37);
        if ((bVar7 & 1) != 0) {
          pbVar24 = pbVar22;
        }
        local_d0 = puVar35;
        if (((ulong)puVar35 & 1) == 0) {
          bVar10 = 1 < (byte)local_d0;
          pbVar13 = pbVar15;
          uVar23 = uVar34;
          if (bVar10) {
            do {
              if (*pbVar13 != *pbVar24) goto LAB_003aaabc;
              uVar23 = uVar23 - 1;
              pbVar24 = pbVar24 + 1;
              pbVar13 = pbVar13 + 1;
            } while (uVar23 != 0);
          }
        }
        else {
          iVar11 = memcmp(local_c0,pbVar24,sVar39);
          puVar29 = local_d0;
          if (iVar11 != 0) goto LAB_003aaabc;
        }
        if (local_e8 < (ushort)puVar28[-1]) {
          if (((ulong)puVar35 & 1) != 0) {
            pbVar26 = local_c0;
          }
          local_118 = local_c0;
          goto LAB_003aab7c;
        }
LAB_003aabf4:
        pbVar26 = local_c0;
        puVar29 = local_108 + 7;
        local_80 = SUB86(puVar29,0);
        uStack_7a = (undefined2)((ulong)puVar29 >> 0x30);
        if (puVar29 < puVar28) {
          pbVar24 = pbVar15;
          if (((ulong)puVar35 & 1) != 0) {
            pbVar24 = local_c0;
          }
          do {
            bVar6 = (byte)puVar30[7];
            pbVar13 = (byte *)puVar30[9];
            uVar25 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar25 = puVar30[8];
            }
            if (uVar27 == uVar25) {
              pbVar12 = (byte *)((long)puVar30 + 0x39);
              if ((bVar6 & 1) != 0) {
                pbVar12 = pbVar13;
              }
              if (((ulong)puVar35 & 1) == 0) {
                pbVar16 = pbVar15;
                uVar23 = uVar34;
                if (1 < bVar14) {
                  do {
                    if (*pbVar16 != *pbVar12) goto LAB_003aac30;
                    uVar23 = uVar23 - 1;
                    pbVar12 = pbVar12 + 1;
                    pbVar16 = pbVar16 + 1;
                  } while (uVar23 != 0);
                }
              }
              else {
                iVar11 = memcmp(pbVar26,pbVar12,sVar39);
                if (iVar11 != 0) goto LAB_003aac30;
              }
              if (local_e8 < (ushort)puVar30[0xd]) break;
            }
            else {
LAB_003aac30:
              pbVar12 = (byte *)((long)puVar30 + 0x39);
              if ((bVar6 & 1) != 0) {
                pbVar12 = pbVar13;
              }
              sVar3 = uVar25;
              if (uVar27 <= uVar25) {
                sVar3 = uVar27;
              }
              iVar11 = memcmp(pbVar24,pbVar12,sVar3);
              bVar10 = uVar27 < uVar25;
              if (iVar11 != 0) {
                bVar10 = iVar11 < 0;
              }
              if (bVar10) break;
            }
            puVar31 = puVar29 + 7;
            local_80 = SUB86(puVar31,0);
            uStack_7a = (undefined2)((ulong)puVar31 >> 0x30);
            puVar30 = puVar29;
            puVar29 = puVar31;
          } while (puVar31 < puVar28);
        }
      }
      else {
LAB_003aaabc:
        local_d0 = puVar29;
        pbVar24 = (byte *)((long)puVar28 + -0x37);
        if ((bVar7 & 1) != 0) {
          pbVar24 = pbVar22;
        }
        local_118 = local_c0;
        if (((ulong)puVar35 & 1) != 0) {
          pbVar26 = local_c0;
        }
        sVar3 = uVar25;
        if (uVar27 <= uVar25) {
          sVar3 = uVar27;
        }
        iVar11 = memcmp(pbVar26,pbVar24,sVar3);
        bVar10 = uVar27 < uVar25;
        if (iVar11 != 0) {
          bVar10 = iVar11 < 0;
        }
        if (!bVar10) goto LAB_003aabf4;
LAB_003aab7c:
        do {
          while( true ) {
            puVar29 = puVar30 + 7;
            bVar6 = (byte)*puVar29;
            local_80 = SUB86(puVar29,0);
            uStack_7a = (undefined2)((ulong)puVar29 >> 0x30);
            pbVar24 = (byte *)puVar30[9];
            uVar25 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar25 = puVar30[8];
            }
            if (uVar27 != uVar25) break;
            pbVar13 = (byte *)((long)puVar30 + 0x39);
            if ((bVar6 & 1) != 0) {
              pbVar13 = pbVar24;
            }
            if (((ulong)puVar35 & 1) == 0) {
              pbVar12 = pbVar15;
              uVar23 = uVar34;
              if (1 < bVar14) {
                do {
                  if (*pbVar12 != *pbVar13) goto LAB_003aab44;
                  uVar23 = uVar23 - 1;
                  pbVar13 = pbVar13 + 1;
                  pbVar12 = pbVar12 + 1;
                } while (uVar23 != 0);
              }
            }
            else {
              iVar11 = memcmp(local_118,pbVar13,sVar39);
              if (iVar11 != 0) break;
            }
            puVar31 = puVar30 + 0xd;
            puVar30 = puVar29;
            if (local_e8 < (ushort)*puVar31) goto LAB_003aace0;
          }
LAB_003aab44:
          pbVar13 = (byte *)((long)puVar30 + 0x39);
          if ((bVar6 & 1) != 0) {
            pbVar13 = pbVar24;
          }
          sVar3 = uVar25;
          if (uVar27 <= uVar25) {
            sVar3 = uVar27;
          }
          iVar11 = memcmp(pbVar26,pbVar13,sVar3);
          bVar10 = uVar27 < uVar25;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          puVar30 = puVar29;
        } while (!bVar10);
      }
LAB_003aace0:
      pbVar26 = local_c0;
      if (puVar29 < puVar28) {
        puVar30 = puVar28;
        pbVar24 = pbVar15;
        if (((ulong)puVar35 & 1) != 0) {
          pbVar24 = local_c0;
        }
        do {
          puVar28 = puVar30 + -7;
          local_90 = SUB86(puVar28,0);
          uStack_8a = (undefined2)((ulong)puVar28 >> 0x30);
          uVar25 = (ulong)(bVar7 >> 1);
          if ((bVar7 & 1) != 0) {
            uVar25 = uVar17;
          }
          if (uVar27 == uVar25) {
            pbVar13 = (byte *)((long)puVar30 + -0x37);
            if ((bVar7 & 1) != 0) {
              pbVar13 = pbVar22;
            }
            if (((ulong)puVar35 & 1) == 0) {
              pbVar12 = pbVar15;
              uVar17 = uVar34;
              if (1 < bVar14) {
                do {
                  if (*pbVar12 != *pbVar13) goto LAB_003aad10;
                  uVar17 = uVar17 - 1;
                  pbVar13 = pbVar13 + 1;
                  pbVar12 = pbVar12 + 1;
                } while (uVar17 != 0);
              }
            }
            else {
              iVar11 = memcmp(pbVar26,pbVar13,sVar39);
              if (iVar11 != 0) goto LAB_003aad10;
            }
            if ((ushort)puVar30[-1] <= local_e8) break;
          }
          else {
LAB_003aad10:
            pbVar13 = (byte *)((long)puVar30 + -0x37);
            if ((bVar7 & 1) != 0) {
              pbVar13 = pbVar22;
            }
            sVar3 = uVar25;
            if (uVar27 <= uVar25) {
              sVar3 = uVar27;
            }
            iVar11 = memcmp(pbVar24,pbVar13,sVar3);
            bVar10 = uVar27 < uVar25;
            if (iVar11 != 0) {
              bVar10 = iVar11 < 0;
            }
            if (!bVar10) break;
          }
          uVar17 = puVar30[-0xd];
          pbVar22 = (byte *)puVar30[-0xc];
          bVar7 = (byte)puVar30[-0xe];
          puVar30 = puVar28;
        } while( true );
      }
      pbVar22 = local_c0;
      if (puVar29 < puVar28) {
        pbVar26 = pbVar15;
        if (((ulong)puVar35 & 1) != 0) {
          pbVar26 = local_c0;
        }
        do {
          FUN_003ac2f4(&local_80,&local_90);
          puVar28 = (ulong *)CONCAT26(uStack_7a,local_80);
          do {
            while( true ) {
              puVar29 = puVar28 + 7;
              bVar7 = (byte)*puVar29;
              local_80 = SUB86(puVar29,0);
              uStack_7a = (undefined2)((ulong)puVar29 >> 0x30);
              pbVar24 = (byte *)puVar28[9];
              uVar25 = (ulong)(bVar7 >> 1);
              if ((bVar7 & 1) != 0) {
                uVar25 = puVar28[8];
              }
              if (uVar27 != uVar25) break;
              pbVar13 = (byte *)((long)puVar28 + 0x39);
              if ((bVar7 & 1) != 0) {
                pbVar13 = pbVar24;
              }
              if (((ulong)puVar35 & 1) == 0) {
                pbVar12 = pbVar15;
                uVar17 = uVar34;
                if (1 < bVar14) {
                  do {
                    if (*pbVar12 != *pbVar13) goto LAB_003aae04;
                    uVar17 = uVar17 - 1;
                    pbVar13 = pbVar13 + 1;
                    pbVar12 = pbVar12 + 1;
                  } while (uVar17 != 0);
                }
              }
              else {
                iVar11 = memcmp(pbVar22,pbVar13,sVar39);
                if (iVar11 != 0) break;
              }
              puVar30 = puVar28 + 0xd;
              puVar28 = puVar29;
              if (local_e8 < (ushort)*puVar30) goto LAB_003aaeb0;
            }
LAB_003aae04:
            pbVar13 = (byte *)((long)puVar28 + 0x39);
            if ((bVar7 & 1) != 0) {
              pbVar13 = pbVar24;
            }
            sVar3 = uVar25;
            if (uVar27 <= uVar25) {
              sVar3 = uVar27;
            }
            iVar11 = memcmp(pbVar26,pbVar13,sVar3);
            bVar10 = uVar27 < uVar25;
            if (iVar11 != 0) {
              bVar10 = iVar11 < 0;
            }
            puVar28 = puVar29;
          } while (!bVar10);
LAB_003aaeb0:
          puVar28 = (ulong *)CONCAT26(uStack_8a,local_90);
          do {
            while( true ) {
              puVar30 = puVar28 + -7;
              local_90 = SUB86(puVar30,0);
              uStack_8a = (undefined2)((ulong)puVar30 >> 0x30);
              bVar7 = (byte)puVar28[-7];
              pbVar24 = (byte *)puVar28[-5];
              uVar25 = (ulong)(bVar7 >> 1);
              if ((bVar7 & 1) != 0) {
                uVar25 = puVar28[-6];
              }
              if (uVar27 != uVar25) break;
              pbVar13 = (byte *)((long)puVar28 + -0x37);
              if ((bVar7 & 1) != 0) {
                pbVar13 = pbVar24;
              }
              if (((ulong)puVar35 & 1) == 0) {
                pbVar12 = pbVar15;
                uVar17 = uVar34;
                if (1 < bVar14) {
                  do {
                    if (*pbVar12 != *pbVar13) goto LAB_003aaec8;
                    uVar17 = uVar17 - 1;
                    pbVar13 = pbVar13 + 1;
                    pbVar12 = pbVar12 + 1;
                  } while (uVar17 != 0);
                }
              }
              else {
                iVar11 = memcmp(pbVar22,pbVar13,sVar39);
                if (iVar11 != 0) break;
              }
              puVar31 = puVar28 + -1;
              puVar28 = puVar30;
              if ((ushort)*puVar31 <= local_e8) goto LAB_003aadd8;
            }
LAB_003aaec8:
            pbVar13 = (byte *)((long)puVar28 + -0x37);
            if ((bVar7 & 1) != 0) {
              pbVar13 = pbVar24;
            }
            sVar3 = uVar25;
            if (uVar27 <= uVar25) {
              sVar3 = uVar27;
            }
            iVar11 = memcmp(pbVar26,pbVar13,sVar3);
            bVar10 = uVar27 < uVar25;
            if (iVar11 != 0) {
              bVar10 = iVar11 < 0;
            }
            puVar28 = puVar30;
          } while (bVar10);
LAB_003aadd8:
        } while (puVar29 < puVar30);
      }
      puVar28 = puVar29 + -7;
      if (puVar28 != local_108) {
        if ((*local_108 & 1) != 0) {
          free((void *)local_108[2]);
        }
        uVar34 = puVar29[-6];
        uVar27 = *puVar28;
        local_108[2] = puVar29[-5];
        local_108[1] = uVar34;
        *local_108 = uVar27;
        *(undefined2 *)(puVar29 + -7) = 0;
        if ((local_108[3] & 1) != 0) {
          free((void *)local_108[5]);
        }
        uVar34 = puVar29[-3];
        uVar27 = puVar29[-4];
        local_108[5] = puVar29[-2];
        local_108[4] = uVar34;
        local_108[3] = uVar27;
        *(undefined2 *)(puVar29 + -4) = 0;
        local_108[6] = puVar29[-1];
      }
      if ((*puVar28 & 1) != 0) {
        free((void *)puVar29[-5]);
      }
      puVar29[-5] = (ulong)local_c0;
      puVar29[-6] = uStack_c8;
      *puVar28 = (ulong)local_d0;
      local_d0 = (ulong *)((ulong)local_d0 & 0xffffffffffff0000);
      if ((puVar29[-4] & 1) != 0) {
        free((void *)puVar29[-2]);
      }
      puVar29[-2] = local_a8;
      puVar29[-3] = uStack_b0;
      puVar29[-4] = local_b8;
      local_b8 = local_b8 & 0xffffffffffffff00;
      puVar29[-1] = local_a0;
      puVar29 = (ulong *)CONCAT26(uStack_7a,local_80);
      if (((ulong)local_d0 & 1) != 0) {
        free(local_c0);
      }
LAB_003ab054:
      param_4 = 0;
LAB_003ab058:
      param_3 = param_3 + -1;
      puVar28 = local_e0;
      local_d8 = puVar29;
    }
    FUN_003ac82c(local_d8,local_d8 + uVar34 * 7,local_e0 + -7);
    puVar28 = local_e0;
    FUN_003ac82c(local_d8 + 7,local_d8 + uVar34 * 7 + -7,local_e0 + -0xe);
    FUN_003ac82c(local_d8 + 0xe,local_d8 + uVar34 * 7 + 7,puVar28 + -0x15);
    FUN_003ac82c(local_d8 + uVar34 * 7 + -7,local_d8 + uVar34 * 7,local_d8 + uVar34 * 7 + 7);
    local_d0 = local_d8 + uVar34 * 7;
    FUN_003acc9c(&local_d8,&local_d0);
    local_108 = local_d8;
    if ((param_4 & 1) == 0) goto LAB_003aa3c4;
LAB_003aa478:
    puVar35 = local_e0;
    local_110 = param_3 + -1;
    uStack_c8 = local_108[1];
    local_d0 = (ulong *)*local_108;
    uStack_b0 = local_108[4];
    local_b8 = local_108[3];
    local_c0 = (byte *)local_108[2];
    local_90 = SUB86(local_e0,0);
    uStack_8a = (undefined2)((ulong)local_e0 >> 0x30);
    *local_108 = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    local_a8 = local_108[5];
    local_a0 = local_108[6];
    uVar2 = (uint)local_a0 & 0xffff;
    local_108[4] = 0;
    local_108[5] = 0;
    puVar30 = local_108;
    pbVar22 = pbVar15;
    uVar27 = (ulong)local_d0 >> 1 & 0x7f;
    if (((ulong)local_d0 & 1) != 0) {
      pbVar22 = local_c0;
      uVar27 = uStack_c8;
    }
    do {
      while( true ) {
        puVar28 = puVar30;
        puVar30 = puVar28 + 7;
        bVar14 = (byte)*puVar30;
        local_80 = SUB86(puVar30,0);
        uStack_7a = (undefined2)((ulong)puVar30 >> 0x30);
        uVar34 = (ulong)(bVar14 >> 1);
        if ((bVar14 & 1) != 0) {
          uVar34 = puVar28[8];
        }
        if (uVar34 != uVar27) break;
        if ((bVar14 & 1) == 0) {
          if (1 < bVar14) {
            uVar25 = 0;
            do {
              if (*(byte *)((long)puVar28 + uVar25 + 0x39) != pbVar22[uVar25]) goto LAB_003aa4ec;
              uVar25 = uVar25 + 1;
            } while (bVar14 >> 1 != uVar25);
          }
        }
        else {
          iVar11 = memcmp((void *)puVar28[9],pbVar22,puVar28[8]);
          if (iVar11 != 0) break;
        }
        if (uVar2 <= (ushort)puVar28[0xd]) goto LAB_003aa584;
      }
LAB_003aa4ec:
      pbVar26 = (byte *)((long)puVar28 + 0x39);
      if ((bVar14 & 1) != 0) {
        pbVar26 = (byte *)puVar28[9];
      }
      sVar39 = uVar27;
      if (uVar34 <= uVar27) {
        sVar39 = uVar34;
      }
      iVar11 = memcmp(pbVar26,pbVar22,sVar39);
      bVar10 = uVar34 < uVar27;
      if (iVar11 != 0) {
        bVar10 = iVar11 < 0;
      }
    } while (bVar10);
LAB_003aa584:
    puVar29 = puVar35;
    if (puVar28 == local_108) {
      puVar28 = puVar35;
      if (puVar30 < puVar35) {
        do {
          while( true ) {
            puVar35 = puVar28 + -7;
            local_90 = SUB86(puVar35,0);
            uStack_8a = (undefined2)((ulong)puVar35 >> 0x30);
            bVar14 = (byte)puVar28[-7];
            uVar34 = (ulong)(bVar14 >> 1);
            if ((bVar14 & 1) != 0) {
              uVar34 = puVar28[-6];
            }
            if (uVar34 != uVar27) break;
            if ((bVar14 & 1) == 0) {
              if (1 < bVar14) {
                uVar25 = 0;
                do {
                  if (*(byte *)((long)puVar28 + (uVar25 - 0x37)) != pbVar22[uVar25])
                  goto LAB_003aa5fc;
                  uVar25 = uVar25 + 1;
                } while (bVar14 >> 1 != uVar25);
              }
            }
            else {
              iVar11 = memcmp((void *)puVar28[-5],pbVar22,puVar28[-6]);
              if (iVar11 != 0) break;
            }
            if ((puVar35 <= puVar30) ||
               (puVar29 = puVar28 + -1, puVar28 = puVar35, (ushort)*puVar29 < uVar2))
            goto joined_r0x003aa718;
          }
LAB_003aa5fc:
          pbVar26 = (byte *)((long)puVar28 + -0x37);
          if ((bVar14 & 1) != 0) {
            pbVar26 = (byte *)puVar28[-5];
          }
          sVar39 = uVar27;
          if (uVar34 <= uVar27) {
            sVar39 = uVar34;
          }
          iVar11 = memcmp(pbVar26,pbVar22,sVar39);
          bVar10 = uVar27 <= uVar34;
          if (iVar11 != 0) {
            bVar10 = -1 < iVar11;
          }
        } while ((puVar30 < puVar35) && (puVar28 = puVar35, bVar10));
      }
    }
    else {
      do {
        while( true ) {
          puVar35 = puVar29 + -7;
          local_90 = SUB86(puVar35,0);
          uStack_8a = (undefined2)((ulong)puVar35 >> 0x30);
          bVar14 = (byte)puVar29[-7];
          uVar34 = (ulong)(bVar14 >> 1);
          if ((bVar14 & 1) != 0) {
            uVar34 = puVar29[-6];
          }
          if (uVar34 != uVar27) break;
          if ((bVar14 & 1) == 0) {
            if (1 < bVar14) {
              uVar25 = 0;
              do {
                if (*(byte *)((long)puVar29 + (uVar25 - 0x37)) != pbVar22[uVar25])
                goto LAB_003aa670;
                uVar25 = uVar25 + 1;
              } while (bVar14 >> 1 != uVar25);
            }
          }
          else {
            iVar11 = memcmp((void *)puVar29[-5],pbVar22,puVar29[-6]);
            if (iVar11 != 0) break;
          }
          puVar28 = puVar29 + -1;
          puVar29 = puVar35;
          if ((ushort)*puVar28 < uVar2) goto joined_r0x003aa718;
        }
LAB_003aa670:
        pbVar26 = (byte *)((long)puVar29 + -0x37);
        if ((bVar14 & 1) != 0) {
          pbVar26 = (byte *)puVar29[-5];
        }
        sVar39 = uVar27;
        if (uVar34 <= uVar27) {
          sVar39 = uVar34;
        }
        iVar11 = memcmp(pbVar26,pbVar22,sVar39);
        bVar10 = uVar34 < uVar27;
        if (iVar11 != 0) {
          bVar10 = iVar11 < 0;
        }
        puVar29 = puVar35;
      } while (!bVar10);
    }
joined_r0x003aa718:
    puVar29 = puVar30;
    if (puVar30 < puVar35) {
      do {
        FUN_003ac2f4(&local_80,&local_90);
        puVar28 = (ulong *)CONCAT26(uStack_7a,local_80);
        do {
          while( true ) {
            puVar29 = puVar28 + 7;
            bVar14 = (byte)*puVar29;
            local_80 = SUB86(puVar29,0);
            uStack_7a = (undefined2)((ulong)puVar29 >> 0x30);
            uVar34 = (ulong)(bVar14 >> 1);
            if ((bVar14 & 1) != 0) {
              uVar34 = puVar28[8];
            }
            if (uVar34 != uVar27) break;
            if ((bVar14 & 1) == 0) {
              if (1 < bVar14) {
                uVar25 = 0;
                do {
                  if (*(byte *)((long)puVar28 + uVar25 + 0x39) != pbVar22[uVar25])
                  goto LAB_003aa884;
                  uVar25 = uVar25 + 1;
                } while (bVar14 >> 1 != uVar25);
              }
            }
            else {
              iVar11 = memcmp((void *)puVar28[9],pbVar22,puVar28[8]);
              if (iVar11 != 0) break;
            }
            puVar31 = puVar28 + 0xd;
            puVar28 = puVar29;
            if (uVar2 <= (ushort)*puVar31) goto LAB_003aa924;
          }
LAB_003aa884:
          pbVar26 = (byte *)((long)puVar28 + 0x39);
          if ((bVar14 & 1) != 0) {
            pbVar26 = (byte *)puVar28[9];
          }
          sVar39 = uVar27;
          if (uVar34 <= uVar27) {
            sVar39 = uVar34;
          }
          iVar11 = memcmp(pbVar26,pbVar22,sVar39);
          bVar10 = uVar34 < uVar27;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          puVar28 = puVar29;
        } while (bVar10);
LAB_003aa924:
        puVar28 = (ulong *)CONCAT26(uStack_8a,local_90);
        do {
          while( true ) {
            puVar31 = puVar28 + -7;
            local_90 = SUB86(puVar31,0);
            uStack_8a = (undefined2)((ulong)puVar31 >> 0x30);
            bVar14 = (byte)puVar28[-7];
            uVar34 = (ulong)(bVar14 >> 1);
            if ((bVar14 & 1) != 0) {
              uVar34 = puVar28[-6];
            }
            if (uVar34 != uVar27) break;
            if ((bVar14 & 1) == 0) {
              if (1 < bVar14) {
                uVar25 = 0;
                do {
                  if (*(byte *)((long)puVar28 + (uVar25 - 0x37)) != pbVar22[uVar25])
                  goto LAB_003aa93c;
                  uVar25 = uVar25 + 1;
                } while (bVar14 >> 1 != uVar25);
              }
            }
            else {
              iVar11 = memcmp((void *)puVar28[-5],pbVar22,puVar28[-6]);
              if (iVar11 != 0) break;
            }
            puVar38 = puVar28 + -1;
            puVar28 = puVar31;
            if ((ushort)*puVar38 < uVar2) goto LAB_003aa858;
          }
LAB_003aa93c:
          pbVar26 = (byte *)((long)puVar28 + -0x37);
          if ((bVar14 & 1) != 0) {
            pbVar26 = (byte *)puVar28[-5];
          }
          sVar39 = uVar27;
          if (uVar34 <= uVar27) {
            sVar39 = uVar34;
          }
          iVar11 = memcmp(pbVar26,pbVar22,sVar39);
          bVar10 = uVar34 < uVar27;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          puVar28 = puVar31;
        } while (!bVar10);
LAB_003aa858:
      } while (puVar29 < puVar31);
    }
    puVar28 = puVar29 + -7;
    if (puVar28 != local_108) {
      if ((*local_108 & 1) != 0) {
        free((void *)local_108[2]);
      }
      uVar34 = puVar29[-6];
      uVar27 = *puVar28;
      local_108[2] = puVar29[-5];
      local_108[1] = uVar34;
      *local_108 = uVar27;
      *(undefined2 *)(puVar29 + -7) = 0;
      if ((local_108[3] & 1) != 0) {
        free((void *)local_108[5]);
      }
      uVar34 = puVar29[-3];
      uVar27 = puVar29[-4];
      local_108[5] = puVar29[-2];
      local_108[4] = uVar34;
      local_108[3] = uVar27;
      *(undefined2 *)(puVar29 + -4) = 0;
      local_108[6] = puVar29[-1];
    }
    if ((*puVar28 & 1) != 0) {
      free((void *)puVar29[-5]);
    }
    puVar29[-5] = (ulong)local_c0;
    puVar29[-6] = uStack_c8;
    *puVar28 = (ulong)local_d0;
    local_d0 = (ulong *)((ulong)local_d0 & 0xffffffffffff0000);
    if ((puVar29[-4] & 1) != 0) {
      free((void *)puVar29[-2]);
    }
    puVar29[-2] = local_a8;
    puVar29[-3] = uStack_b0;
    puVar29[-4] = local_b8;
    puVar29[-1] = local_a0;
    if (((ulong)local_d0 & 1) != 0) {
      free(local_c0);
    }
    if (puVar30 < puVar35) {
LAB_003aa7f0:
      FUN_003aa260(local_d8,puVar28,local_110,param_4 & 1);
      goto LAB_003ab054;
    }
    uVar27 = FUN_003acdf0(local_d8,puVar28);
    uVar34 = FUN_003acdf0(puVar29,local_e0);
    if ((uVar34 & 1) == 0) {
      if ((uVar27 & 1) == 0) goto LAB_003aa7f0;
      goto LAB_003ab058;
    }
    param_3 = local_110;
  } while ((uVar27 & 1) == 0);
  goto LAB_003ac2a4;
  while( true ) {
    uVar34 = uVar34 - 1;
    pbVar26 = pbVar26 + 1;
    pbVar22 = pbVar22 + 1;
    if (uVar34 == 0) break;
LAB_003ab0d0:
    if (*pbVar26 != *pbVar22) goto LAB_003ac25c;
  }
LAB_003ac2dc:
  local_e0 = puVar30;
  if ((ushort)puVar35[6] <= (ushort)puVar28[-1]) goto LAB_003ac2a4;
LAB_003ac298:
  FUN_003ac2f4(&local_d8,&local_e0);
  goto LAB_003ac2a4;
LAB_003ac25c:
  local_e0 = puVar30;
  if ((bVar14 & 1) == 0) {
    pbVar15 = (byte *)((long)puVar35 + 1);
  }
  pbVar22 = (byte *)((long)puVar28 + -0x37);
  if ((bVar7 & 1) != 0) {
    pbVar22 = (byte *)puVar28[-5];
  }
  sVar39 = uVar25;
  if (uVar27 <= uVar25) {
    sVar39 = uVar27;
  }
  iVar11 = memcmp(pbVar22,pbVar15,sVar39);
  bVar10 = uVar27 < uVar25;
  if (iVar11 != 0) {
    bVar10 = iVar11 < 0;
  }
  if (!bVar10) goto LAB_003ac2a4;
  goto LAB_003ac298;
LAB_003abfd8:
  do {
    bVar14 = (byte)*puVar35;
    bVar7 = (byte)*puVar30;
    pbVar15 = (byte *)puVar30[2];
    uVar27 = (ulong)(bVar14 >> 1);
    if ((bVar14 & 1) != 0) {
      uVar27 = puVar30[8];
    }
    uVar34 = (ulong)(bVar7 >> 1);
    if ((bVar7 & 1) != 0) {
      uVar34 = puVar30[1];
    }
    if (uVar27 == uVar34) {
      pbVar22 = pbVar15;
      if ((bVar7 & 1) == 0) {
        pbVar22 = (byte *)((long)puVar30 + 1);
      }
      if ((bVar14 & 1) == 0) {
        if (1 < bVar14) {
          uVar25 = 0;
          do {
            if (*(byte *)((long)puVar30 + uVar25 + 0x39) != pbVar22[uVar25]) goto LAB_003ac050;
            uVar25 = uVar25 + 1;
          } while (bVar14 >> 1 != uVar25);
        }
      }
      else {
        iVar11 = memcmp((void *)puVar30[9],pbVar22,puVar30[8]);
        if (iVar11 != 0) goto LAB_003ac050;
      }
      if ((ushort)puVar30[0xd] < (ushort)puVar30[6]) {
LAB_003ac0a0:
        pbVar22 = (byte *)puVar35[2];
        sVar39 = puVar35[1];
        puVar38 = (ulong *)*puVar35;
        puVar35[1] = 0;
        puVar35[2] = 0;
        *puVar35 = 0;
        local_a8 = puVar30[0xc];
        local_a0 = puVar30[0xd];
        uStack_b0 = puVar30[0xb];
        local_b8 = puVar30[10];
        local_d0._0_1_ = (byte)puVar38;
        bVar7 = (byte)local_d0;
        puVar30[0xb] = 0;
        puVar30[0xc] = 0;
        bVar14 = (byte)local_d0 >> 1;
        puVar30[10] = 0;
        puVar29 = puVar35;
        puVar31 = puVar30;
        local_d0 = puVar38;
        uStack_c8 = sVar39;
        local_c0 = pbVar22;
        uVar27 = (ulong)bVar14;
        pbVar15 = (byte *)((ulong)&local_d0 | 1);
        if (((ulong)puVar38 & 1) != 0) {
          uVar27 = sVar39;
          pbVar15 = pbVar22;
        }
        do {
          while( true ) {
            puVar36 = puVar31;
            if ((*puVar29 & 1) != 0) {
              free((void *)puVar29[2]);
            }
            uVar25 = *puVar36;
            uVar34 = puVar36[2];
            puVar29[1] = puVar36[1];
            *puVar29 = uVar25;
            puVar29[2] = uVar34;
            *(undefined2 *)puVar36 = 0;
            if ((puVar29[3] & 1) != 0) {
              free((void *)puVar29[5]);
            }
            uVar25 = puVar36[3];
            uVar34 = puVar36[5];
            puVar29[4] = puVar36[4];
            puVar29[3] = uVar25;
            puVar29[5] = uVar34;
            *(undefined2 *)(puVar36 + 3) = 0;
            puVar29[6] = puVar36[6];
            puVar31 = puVar36 + -7;
            bVar6 = (byte)*puVar31;
            pbVar26 = (byte *)puVar36[-5];
            uVar34 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar34 = puVar36[-6];
            }
            puVar29 = puVar36;
            if (uVar27 != uVar34) break;
            pbVar24 = (byte *)((long)puVar36 + -0x37);
            if ((bVar6 & 1) != 0) {
              pbVar24 = pbVar26;
            }
            if (((ulong)puVar38 & 1) == 0) {
              pbVar13 = (byte *)((ulong)&local_d0 | 1);
              uVar25 = (ulong)bVar14;
              if (1 < bVar7) {
                do {
                  if (*pbVar13 != *pbVar24) goto LAB_003ac114;
                  uVar25 = uVar25 - 1;
                  pbVar24 = pbVar24 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (uVar25 != 0);
              }
            }
            else {
              iVar11 = memcmp(pbVar22,pbVar24,sVar39);
              if (iVar11 != 0) break;
            }
            if ((ushort)puVar36[-1] <= (ushort)local_a0) goto LAB_003ac214;
          }
LAB_003ac114:
          pbVar24 = (byte *)((long)puVar36 + -0x37);
          if ((bVar6 & 1) != 0) {
            pbVar24 = pbVar26;
          }
          sVar3 = uVar34;
          if (uVar27 <= uVar34) {
            sVar3 = uVar27;
          }
          iVar11 = memcmp(pbVar15,pbVar24,sVar3);
          bVar10 = uVar27 < uVar34;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
        } while (bVar10);
LAB_003ac214:
        if ((*puVar36 & 1) != 0) {
          free((void *)puVar36[2]);
        }
        puVar36[2] = (ulong)local_c0;
        puVar36[1] = uStack_c8;
        *puVar36 = (ulong)local_d0;
        local_d0 = (ulong *)((ulong)local_d0 & 0xffffffffffff0000);
        if ((puVar36[3] & 1) != 0) {
          free((void *)puVar36[5]);
        }
        puVar36[5] = local_a8;
        puVar36[4] = uStack_b0;
        puVar36[3] = local_b8;
        puVar36[6] = local_a0;
      }
    }
    else {
LAB_003ac050:
      if ((bVar7 & 1) == 0) {
        pbVar15 = (byte *)((long)puVar30 + 1);
      }
      pbVar22 = (byte *)((long)puVar30 + 0x39);
      if ((bVar14 & 1) != 0) {
        pbVar22 = (byte *)puVar30[9];
      }
      sVar39 = uVar34;
      if (uVar27 <= uVar34) {
        sVar39 = uVar27;
      }
      iVar11 = memcmp(pbVar22,pbVar15,sVar39);
      bVar10 = uVar27 < uVar34;
      if (iVar11 != 0) {
        bVar10 = iVar11 < 0;
      }
      if (bVar10) goto LAB_003ac0a0;
    }
    puVar35 = puVar35 + 7;
    puVar30 = puVar30 + 7;
  } while (puVar35 != puVar28);
  goto LAB_003ac2a4;
LAB_003ab188:
  do {
    bVar14 = (byte)*puVar30;
    bVar7 = (byte)*puVar29;
    pbVar15 = (byte *)puVar29[2];
    uVar27 = (ulong)(bVar14 >> 1);
    if ((bVar14 & 1) != 0) {
      uVar27 = puVar29[8];
    }
    uVar34 = (ulong)(bVar7 >> 1);
    if ((bVar7 & 1) != 0) {
      uVar34 = puVar29[1];
    }
    if (uVar27 == uVar34) {
      pbVar22 = pbVar15;
      if ((bVar7 & 1) == 0) {
        pbVar22 = (byte *)((long)puVar29 + 1);
      }
      if ((bVar14 & 1) == 0) {
        if (1 < bVar14) {
          uVar25 = 0;
          do {
            if (*(byte *)((long)puVar29 + uVar25 + 0x39) != pbVar22[uVar25]) goto LAB_003ab200;
            uVar25 = uVar25 + 1;
          } while (bVar14 >> 1 != uVar25);
        }
      }
      else {
        iVar11 = memcmp((void *)puVar29[9],pbVar22,puVar29[8]);
        if (iVar11 != 0) goto LAB_003ab200;
      }
      if ((ushort)puVar29[0xd] < (ushort)puVar29[6]) {
LAB_003ab250:
        pbVar22 = (byte *)puVar30[2];
        sVar39 = puVar30[1];
        puVar36 = (ulong *)*puVar30;
        puVar30[1] = 0;
        puVar30[2] = 0;
        *puVar30 = 0;
        local_a8 = puVar29[0xc];
        local_a0 = puVar29[0xd];
        uStack_b0 = puVar29[0xb];
        local_b8 = puVar29[10];
        local_d0._0_1_ = (byte)puVar36;
        bVar7 = (byte)local_d0;
        puVar29[0xb] = 0;
        puVar29[0xc] = 0;
        bVar14 = (byte)local_d0 >> 1;
        puVar29[10] = 0;
        puVar31 = puVar30;
        puVar38 = puVar29;
        local_d0 = puVar36;
        uStack_c8 = sVar39;
        local_c0 = pbVar22;
        uVar27 = (ulong)bVar14;
        pbVar15 = (byte *)((ulong)&local_d0 | 1);
        if (((ulong)puVar36 & 1) != 0) {
          uVar27 = sVar39;
          pbVar15 = pbVar22;
        }
        do {
          while( true ) {
            puVar33 = puVar38;
            if ((*puVar31 & 1) != 0) {
              free((void *)puVar31[2]);
            }
            uVar25 = *puVar33;
            uVar34 = puVar33[2];
            puVar31[1] = puVar33[1];
            *puVar31 = uVar25;
            puVar31[2] = uVar34;
            *(undefined2 *)puVar33 = 0;
            if ((puVar31[3] & 1) != 0) {
              free((void *)puVar31[5]);
            }
            uVar25 = puVar33[3];
            uVar34 = puVar33[5];
            puVar31[4] = puVar33[4];
            puVar31[3] = uVar25;
            puVar31[5] = uVar34;
            *(undefined2 *)(puVar33 + 3) = 0;
            puVar31[6] = puVar33[6];
            if (puVar33 == puVar35) {
              bVar14 = (byte)*puVar35;
              puVar31 = puVar35;
              goto joined_r0x003ab3ec;
            }
            puVar38 = puVar33 + -7;
            bVar6 = (byte)*puVar38;
            pbVar26 = (byte *)puVar33[-5];
            uVar34 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar34 = puVar33[-6];
            }
            puVar31 = puVar33;
            if (uVar27 != uVar34) break;
            pbVar24 = (byte *)((long)puVar33 + -0x37);
            if ((bVar6 & 1) != 0) {
              pbVar24 = pbVar26;
            }
            if (((ulong)puVar36 & 1) == 0) {
              pbVar13 = (byte *)((ulong)&local_d0 | 1);
              uVar25 = (ulong)bVar14;
              if (1 < bVar7) {
                do {
                  if (*pbVar13 != *pbVar24) goto LAB_003ab2c4;
                  uVar25 = uVar25 - 1;
                  pbVar24 = pbVar24 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (uVar25 != 0);
              }
            }
            else {
              iVar11 = memcmp(pbVar22,pbVar24,sVar39);
              if (iVar11 != 0) break;
            }
            if ((ushort)puVar33[-1] <= (ushort)local_a0) goto LAB_003ab3cc;
          }
LAB_003ab2c4:
          pbVar24 = (byte *)((long)puVar33 + -0x37);
          if ((bVar6 & 1) != 0) {
            pbVar24 = pbVar26;
          }
          sVar3 = uVar34;
          if (uVar27 <= uVar34) {
            sVar3 = uVar27;
          }
          iVar11 = memcmp(pbVar15,pbVar24,sVar3);
          bVar10 = uVar27 < uVar34;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
        } while (bVar10);
LAB_003ab3cc:
        bVar14 = (byte)*puVar33;
joined_r0x003ab3ec:
        if ((bVar14 & 1) != 0) {
          free((void *)puVar31[2]);
        }
        puVar31[2] = (ulong)local_c0;
        puVar31[1] = uStack_c8;
        *puVar31 = (ulong)local_d0;
        local_d0 = (ulong *)((ulong)local_d0 & 0xffffffffffff0000);
        if ((puVar33[3] & 1) != 0) {
          free((void *)puVar31[5]);
        }
        puVar33[5] = local_a8;
        puVar33[4] = uStack_b0;
        puVar33[3] = local_b8;
        puVar31[6] = local_a0;
      }
    }
    else {
LAB_003ab200:
      if ((bVar7 & 1) == 0) {
        pbVar15 = (byte *)((long)puVar29 + 1);
      }
      pbVar22 = (byte *)((long)puVar29 + 0x39);
      if ((bVar14 & 1) != 0) {
        pbVar22 = (byte *)puVar29[9];
      }
      sVar39 = uVar34;
      if (uVar27 <= uVar34) {
        sVar39 = uVar27;
      }
      iVar11 = memcmp(pbVar22,pbVar15,sVar39);
      bVar10 = uVar27 < uVar34;
      if (iVar11 != 0) {
        bVar10 = iVar11 < 0;
      }
      if (bVar10) goto LAB_003ab250;
    }
    puVar30 = puVar30 + 7;
    puVar29 = puVar29 + 7;
  } while (puVar30 != puVar28);
  goto LAB_003ac2a4;
LAB_003ab468:
  do {
    if ((long)uVar25 <= (long)uVar17) {
      uVar37 = uVar25 << 1 | 1;
      uVar23 = uVar25 * 2 + 2;
      puVar30 = puVar35 + uVar37 * 7;
      if ((long)uVar23 < (long)uVar34) {
        bVar7 = (byte)*puVar30;
        bVar14 = (byte)puVar30[7];
        uVar18 = (ulong)(bVar7 >> 1);
        pbVar15 = (byte *)puVar30[9];
        uVar19 = uVar18;
        if ((bVar7 & 1) != 0) {
          uVar19 = puVar30[1];
        }
        uVar32 = (ulong)(bVar14 >> 1);
        if ((bVar14 & 1) != 0) {
          uVar32 = puVar30[8];
        }
        if (uVar19 == uVar32) {
          pbVar22 = (byte *)((long)puVar30 + 0x39);
          if ((bVar14 & 1) != 0) {
            pbVar22 = pbVar15;
          }
          if ((bVar7 & 1) == 0) {
            puVar29 = puVar30;
            if (1 < bVar7) {
              do {
                if (*(byte *)((long)puVar29 + 1) != *pbVar22) goto LAB_003ab520;
                uVar18 = uVar18 - 1;
                pbVar22 = pbVar22 + 1;
                puVar29 = (ulong *)((long)puVar29 + 1);
              } while (uVar18 != 0);
            }
          }
          else {
            iVar11 = memcmp((void *)puVar30[2],pbVar22,puVar30[1]);
            if (iVar11 != 0) goto LAB_003ab520;
          }
          if ((ushort)puVar35[uVar37 * 7 + 6] < (ushort)puVar30[0xd]) {
LAB_003ab55c:
            uVar37 = uVar23;
            puVar30 = puVar30 + 7;
          }
        }
        else {
LAB_003ab520:
          pbVar26 = (byte *)puVar30[2];
          pbVar22 = (byte *)((long)puVar30 + 0x39);
          if ((bVar14 & 1) != 0) {
            pbVar22 = pbVar15;
          }
          if ((bVar7 & 1) == 0) {
            pbVar26 = (byte *)((long)puVar30 + 1);
          }
          sVar39 = uVar32;
          if (uVar19 <= uVar32) {
            sVar39 = uVar19;
          }
          iVar11 = memcmp(pbVar26,pbVar22,sVar39);
          bVar10 = uVar19 < uVar32;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          if (bVar10) goto LAB_003ab55c;
        }
      }
      bVar14 = (byte)*puVar30;
      puVar29 = puVar35 + uVar25 * 7;
      uVar19 = (ulong)(bVar14 >> 1);
      uVar23 = uVar19;
      if ((bVar14 & 1) != 0) {
        uVar23 = puVar30[1];
      }
      bVar7 = (byte)*puVar29;
      pbVar15 = (byte *)puVar29[2];
      uVar18 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        uVar18 = puVar29[1];
      }
      if (uVar23 == uVar18) {
        pbVar22 = pbVar15;
        if ((bVar7 & 1) == 0) {
          pbVar22 = (byte *)((long)puVar29 + 1);
        }
        if ((bVar14 & 1) == 0) {
          puVar31 = puVar30;
          if (1 < bVar14) {
            do {
              if (*(byte *)((long)puVar31 + 1) != *pbVar22) goto LAB_003ab5ec;
              uVar19 = uVar19 - 1;
              pbVar22 = pbVar22 + 1;
              puVar31 = (ulong *)((long)puVar31 + 1);
            } while (uVar19 != 0);
          }
        }
        else {
          iVar11 = memcmp((void *)puVar30[2],pbVar22,puVar30[1]);
          if (iVar11 != 0) goto LAB_003ab5ec;
        }
        if ((ushort)puVar35[uVar25 * 7 + 6] <= (ushort)puVar30[6]) {
LAB_003ab64c:
          local_c0 = (byte *)puVar29[2];
          uStack_c8 = puVar29[1];
          local_d0 = (ulong *)*puVar29;
          bVar14 = 0;
          puVar29[1] = 0;
          puVar29[2] = 0;
          *puVar29 = 0;
          local_a8 = puVar35[uVar25 * 7 + 5];
          uStack_b0 = puVar35[uVar25 * 7 + 4];
          local_b8 = puVar35[uVar25 * 7 + 3];
          local_a0 = puVar35[uVar25 * 7 + 6];
          puVar35[uVar25 * 7 + 4] = 0;
          puVar35[uVar25 * 7 + 5] = 0;
          puVar35[uVar25 * 7 + 3] = 0;
          while( true ) {
            puVar31 = puVar30;
            if ((bVar14 & 1) != 0) {
              free((void *)puVar29[2]);
            }
            uVar19 = puVar31[1];
            uVar23 = *puVar31;
            puVar29[2] = puVar31[2];
            puVar29[1] = uVar19;
            *puVar29 = uVar23;
            *(undefined2 *)puVar31 = 0;
            if ((puVar29[3] & 1) != 0) {
              free((void *)puVar29[5]);
            }
            uVar19 = puVar31[4];
            uVar23 = puVar31[3];
            puVar29[5] = puVar31[5];
            puVar29[4] = uVar19;
            puVar29[3] = uVar23;
            *(undefined2 *)(puVar31 + 3) = 0;
            puVar29[6] = puVar31[6];
            if ((long)uVar17 < (long)uVar37) break;
            lVar20 = uVar37 * 2;
            uVar37 = uVar37 << 1 | 1;
            uVar23 = lVar20 + 2;
            puVar30 = puVar35 + uVar37 * 7;
            if ((long)uVar23 < (long)uVar34) {
              bVar7 = (byte)*puVar30;
              bVar14 = (byte)puVar30[7];
              uVar18 = (ulong)(bVar7 >> 1);
              pbVar15 = (byte *)puVar30[9];
              uVar19 = uVar18;
              if ((bVar7 & 1) != 0) {
                uVar19 = puVar30[1];
              }
              uVar32 = (ulong)(bVar14 >> 1);
              if ((bVar14 & 1) != 0) {
                uVar32 = puVar30[8];
              }
              if (uVar19 == uVar32) {
                pbVar22 = (byte *)((long)puVar30 + 0x39);
                if ((bVar14 & 1) != 0) {
                  pbVar22 = pbVar15;
                }
                if ((bVar7 & 1) == 0) {
                  puVar29 = puVar30;
                  if (1 < bVar7) {
                    do {
                      if (*(byte *)((long)puVar29 + 1) != *pbVar22) goto LAB_003ab7f4;
                      uVar18 = uVar18 - 1;
                      pbVar22 = pbVar22 + 1;
                      puVar29 = (ulong *)((long)puVar29 + 1);
                    } while (uVar18 != 0);
                  }
                }
                else {
                  iVar11 = memcmp((void *)puVar30[2],pbVar22,puVar30[1]);
                  if (iVar11 != 0) goto LAB_003ab7f4;
                }
                if ((ushort)puVar35[uVar37 * 7 + 6] < (ushort)puVar30[0xd]) {
LAB_003ab834:
                  uVar37 = uVar23;
                  puVar30 = puVar30 + 7;
                }
              }
              else {
LAB_003ab7f4:
                pbVar26 = (byte *)puVar30[2];
                pbVar22 = (byte *)((long)puVar30 + 0x39);
                if ((bVar14 & 1) != 0) {
                  pbVar22 = pbVar15;
                }
                if ((bVar7 & 1) == 0) {
                  pbVar26 = (byte *)((long)puVar30 + 1);
                }
                sVar39 = uVar32;
                if (uVar19 <= uVar32) {
                  sVar39 = uVar19;
                }
                iVar11 = memcmp(pbVar26,pbVar22,sVar39);
                bVar10 = uVar19 < uVar32;
                if (iVar11 != 0) {
                  bVar10 = iVar11 < 0;
                }
                if (bVar10) goto LAB_003ab834;
              }
            }
            bVar14 = (byte)*puVar30;
            uVar19 = (ulong)(bVar14 >> 1);
            uVar23 = uVar19;
            if ((bVar14 & 1) != 0) {
              uVar23 = puVar30[1];
            }
            pbVar15 = (byte *)((ulong)&local_d0 | 1);
            uVar18 = (ulong)local_d0 >> 1 & 0x7f;
            if (((ulong)local_d0 & 1) != 0) {
              pbVar15 = local_c0;
              uVar18 = uStack_c8;
            }
            if (uVar23 == uVar18) {
              if ((bVar14 & 1) == 0) {
                pbVar22 = pbVar15;
                puVar29 = puVar30;
                if (1 < bVar14) {
                  do {
                    if (*(byte *)((long)puVar29 + 1) != *pbVar22) goto LAB_003ab6b0;
                    uVar19 = uVar19 - 1;
                    pbVar22 = pbVar22 + 1;
                    puVar29 = (ulong *)((long)puVar29 + 1);
                  } while (uVar19 != 0);
                }
              }
              else {
                iVar11 = memcmp((void *)puVar30[2],pbVar15,puVar30[1]);
                if (iVar11 != 0) goto LAB_003ab6b0;
              }
              if ((ushort)puVar30[6] < (ushort)local_a0) break;
            }
            else {
LAB_003ab6b0:
              pbVar22 = (byte *)puVar30[2];
              if ((bVar14 & 1) == 0) {
                pbVar22 = (byte *)((long)puVar30 + 1);
              }
              sVar39 = uVar18;
              if (uVar23 <= uVar18) {
                sVar39 = uVar23;
              }
              iVar11 = memcmp(pbVar22,pbVar15,sVar39);
              bVar10 = uVar23 < uVar18;
              if (iVar11 != 0) {
                bVar10 = iVar11 < 0;
              }
              if (bVar10) break;
            }
            bVar14 = (byte)*puVar31;
            puVar29 = puVar31;
          }
          if ((*puVar31 & 1) != 0) {
            free((void *)puVar31[2]);
          }
          puVar31[2] = (ulong)local_c0;
          puVar31[1] = uStack_c8;
          *puVar31 = (ulong)local_d0;
          if ((puVar31[3] & 1) != 0) {
            free((void *)puVar31[5]);
          }
          puVar31[5] = local_a8;
          puVar31[4] = uStack_b0;
          puVar31[3] = local_b8;
          puVar31[6] = local_a0;
        }
      }
      else {
LAB_003ab5ec:
        pbVar22 = (byte *)puVar30[2];
        if ((bVar7 & 1) == 0) {
          pbVar15 = (byte *)((long)puVar29 + 1);
        }
        if ((bVar14 & 1) == 0) {
          pbVar22 = (byte *)((long)puVar30 + 1);
        }
        sVar39 = uVar18;
        if (uVar23 <= uVar18) {
          sVar39 = uVar23;
        }
        iVar11 = memcmp(pbVar22,pbVar15,sVar39);
        bVar10 = uVar23 < uVar18;
        if (iVar11 != 0) {
          bVar10 = iVar11 < 0;
        }
        if (!bVar10) goto LAB_003ab64c;
      }
    }
    bVar10 = uVar25 != 0;
    uVar25 = uVar25 - 1;
  } while (bVar10);
  uVar27 = uVar27 / 0x38;
  do {
    uVar17 = *puVar35;
    bVar14 = *(byte *)((long)puVar35 + 1);
    uStack_78 = (undefined6)(puVar35[1] >> 0x10);
    local_80 = (undefined6)*(undefined8 *)((long)puVar35 + 2);
    uStack_7a = (undefined2)((ulong)*(undefined8 *)((long)puVar35 + 2) >> 0x30);
    uVar19 = puVar35[2];
    *puVar35 = 0;
    puVar35[1] = 0;
    uStack_88 = (undefined6)(puVar35[4] >> 0x10);
    uVar23 = puVar35[3];
    bVar7 = *(byte *)((long)puVar35 + 0x19);
    local_90 = (undefined6)*(undefined8 *)((long)puVar35 + 0x1a);
    uStack_8a = (undefined2)((ulong)*(undefined8 *)((long)puVar35 + 0x1a) >> 0x30);
    uVar34 = puVar35[5];
    uVar25 = puVar35[6];
    puVar35[2] = 0;
    puVar35[3] = 0;
    puVar35[4] = 0;
    puVar35[5] = 0;
    uVar37 = 0;
    puVar30 = puVar35;
    do {
      uVar32 = uVar37 << 1 | 1;
      uVar18 = uVar37 * 2 + 2;
      puVar29 = puVar30 + uVar37 * 7 + 7;
      if ((long)uVar18 < (long)uVar27) {
        bVar6 = (byte)puVar30[uVar37 * 7 + 0xe];
        bVar8 = (byte)puVar30[uVar37 * 7 + 7];
        pbVar15 = (byte *)puVar30[uVar37 * 7 + 0x10];
        uVar21 = (ulong)(bVar8 >> 1);
        uVar4 = uVar21;
        if ((bVar8 & 1) != 0) {
          uVar4 = puVar30[uVar37 * 7 + 8];
        }
        uVar5 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          uVar5 = puVar30[uVar37 * 7 + 0xf];
        }
        if (uVar4 == uVar5) {
          pbVar22 = (byte *)((long)puVar30 + uVar37 * 0x38 + 0x71);
          if ((bVar6 & 1) != 0) {
            pbVar22 = pbVar15;
          }
          if ((bVar8 & 1) == 0) {
            if (1 < bVar8) {
              pbVar26 = (byte *)((long)puVar30 + uVar37 * 0x38 + 0x39);
              do {
                if (*pbVar26 != *pbVar22) goto LAB_003abae8;
                uVar21 = uVar21 - 1;
                pbVar26 = pbVar26 + 1;
                pbVar22 = pbVar22 + 1;
              } while (uVar21 != 0);
            }
          }
          else {
            iVar11 = memcmp((void *)puVar30[uVar37 * 7 + 9],pbVar22,puVar30[uVar37 * 7 + 8]);
            if (iVar11 != 0) goto LAB_003abae8;
          }
          if ((ushort)puVar30[uVar37 * 7 + 0xd] < (ushort)puVar30[uVar37 * 7 + 0x14]) {
LAB_003abb2c:
            uVar32 = uVar18;
            puVar29 = puVar30 + uVar37 * 7 + 0xe;
          }
        }
        else {
LAB_003abae8:
          pbVar22 = (byte *)((long)puVar30 + uVar37 * 0x38 + 0x71);
          if ((bVar6 & 1) != 0) {
            pbVar22 = pbVar15;
          }
          pbVar15 = (byte *)((long)puVar30 + uVar37 * 0x38 + 0x39);
          if ((bVar8 & 1) != 0) {
            pbVar15 = (byte *)puVar30[uVar37 * 7 + 9];
          }
          sVar39 = uVar5;
          if (uVar4 <= uVar5) {
            sVar39 = uVar4;
          }
          iVar11 = memcmp(pbVar15,pbVar22,sVar39);
          bVar10 = uVar4 < uVar5;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          if (bVar10) goto LAB_003abb2c;
        }
      }
      if ((*puVar30 & 1) != 0) {
        free((void *)puVar30[2]);
      }
      uVar18 = puVar29[1];
      uVar37 = *puVar29;
      puVar30[2] = puVar29[2];
      puVar30[1] = uVar18;
      *puVar30 = uVar37;
      *(undefined2 *)puVar29 = 0;
      if ((puVar30[3] & 1) != 0) {
        free((void *)puVar30[5]);
      }
      uVar18 = puVar29[4];
      uVar37 = puVar29[3];
      puVar30[5] = puVar29[5];
      puVar30[4] = uVar18;
      puVar30[3] = uVar37;
      *(undefined2 *)(puVar29 + 3) = 0;
      puVar30[6] = puVar29[6];
      uVar37 = uVar32;
      puVar30 = puVar29;
    } while ((long)uVar32 <= (long)(uVar27 - 2 >> 1));
    puVar30 = puVar28 + -7;
    if (puVar29 == puVar30) {
      if ((*puVar29 & 1) != 0) {
        free((void *)puVar29[2]);
      }
      *(byte *)puVar29 = (byte)uVar17;
      *(byte *)((long)puVar29 + 1) = bVar14;
      puVar29[1] = CONCAT62(uStack_78,uStack_7a);
      *(ulong *)((long)puVar29 + 2) = CONCAT26(uStack_7a,local_80);
      puVar29[2] = uVar19;
      if ((puVar29[3] & 1) != 0) {
        free((void *)puVar29[5]);
      }
      *(byte *)(puVar29 + 3) = (byte)uVar23;
      *(byte *)((long)puVar29 + 0x19) = bVar7;
      *(ulong *)((long)puVar29 + 0x1a) = CONCAT26(uStack_8a,local_90);
      puVar29[4] = CONCAT62(uStack_88,uStack_8a);
      puVar29[5] = uVar34;
      puVar29[6] = uVar25;
    }
    else {
      if ((*puVar29 & 1) != 0) {
        free((void *)puVar29[2]);
      }
      uVar18 = puVar28[-6];
      uVar37 = *puVar30;
      puVar29[2] = puVar28[-5];
      puVar29[1] = uVar18;
      *puVar29 = uVar37;
      *(undefined2 *)(puVar28 + -7) = 0;
      if ((puVar29[3] & 1) != 0) {
        free((void *)puVar29[5]);
      }
      uVar18 = puVar28[-3];
      uVar37 = puVar28[-4];
      puVar29[5] = puVar28[-2];
      puVar29[4] = uVar18;
      puVar29[3] = uVar37;
      *(undefined2 *)(puVar28 + -4) = 0;
      puVar29[6] = puVar28[-1];
      if ((puVar28[-7] & 1) != 0) {
        free((void *)puVar28[-5]);
      }
      *(byte *)(puVar28 + -7) = (byte)uVar17;
      *(byte *)((long)puVar28 + -0x37) = bVar14;
      *(ulong *)((long)puVar28 + -0x36) = CONCAT26(uStack_7a,local_80);
      puVar28[-6] = CONCAT62(uStack_78,uStack_7a);
      puVar28[-5] = uVar19;
      if ((puVar28[-4] & 1) != 0) {
        free((void *)puVar28[-2]);
      }
      *(byte *)(puVar28 + -4) = (byte)uVar23;
      *(byte *)((long)puVar28 + -0x1f) = bVar7;
      *(ulong *)((long)puVar28 + -0x1e) = CONCAT26(uStack_8a,local_90);
      pbVar15 = (byte *)((long)puVar29 + (0x38 - (long)puVar35));
      puVar28[-1] = uVar25;
      puVar28[-3] = CONCAT62(uStack_88,uStack_8a);
      puVar28[-2] = uVar34;
      if (0x38 < (long)pbVar15) {
        uVar17 = (ulong)pbVar15 / 0x38 - 2 >> 1;
        puVar28 = puVar35 + uVar17 * 7;
        bVar14 = (byte)*puVar28;
        uVar25 = (ulong)(bVar14 >> 1);
        uVar34 = uVar25;
        if ((bVar14 & 1) != 0) {
          uVar34 = puVar28[1];
        }
        pbVar15 = (byte *)((long)puVar29 + 1);
        uVar23 = (ulong)(byte)((byte)*puVar29 >> 1);
        if (((byte)*puVar29 & 1) != 0) {
          pbVar15 = (byte *)puVar29[2];
          uVar23 = puVar29[1];
        }
        if (uVar34 == uVar23) {
          if ((bVar14 & 1) == 0) {
            pbVar22 = pbVar15;
            puVar31 = puVar28;
            if (1 < bVar14) {
              do {
                if (*(byte *)((long)puVar31 + 1) != *pbVar22) goto LAB_003abd5c;
                uVar25 = uVar25 - 1;
                pbVar22 = pbVar22 + 1;
                puVar31 = (ulong *)((long)puVar31 + 1);
              } while (uVar25 != 0);
            }
          }
          else {
            iVar11 = memcmp((void *)puVar28[2],pbVar15,puVar28[1]);
            if (iVar11 != 0) goto LAB_003abd5c;
          }
          if ((ushort)puVar35[uVar17 * 7 + 6] < (ushort)puVar29[6]) {
LAB_003abdb0:
            local_c0 = (byte *)puVar29[2];
            uStack_c8 = puVar29[1];
            local_d0 = (ulong *)*puVar29;
            bVar14 = 0;
            local_a8 = puVar29[5];
            uStack_b0 = puVar29[4];
            local_b8 = puVar29[3];
            puVar29[1] = 0;
            puVar29[2] = 0;
            *puVar29 = 0;
            puVar29[4] = 0;
            puVar29[5] = 0;
            local_a0 = puVar29[6];
            puVar29[3] = 0;
            uVar34 = (ulong)local_d0 >> 1 & 0x7f;
            pbVar15 = (byte *)((ulong)&local_d0 | 1);
            if (((ulong)local_d0 & 1) != 0) {
              uVar34 = uStack_c8;
              pbVar15 = local_c0;
            }
            while( true ) {
              if ((bVar14 & 1) != 0) {
                free((void *)puVar29[2]);
              }
              uVar23 = puVar28[1];
              uVar25 = *puVar28;
              puVar29[2] = puVar28[2];
              puVar29[1] = uVar23;
              *puVar29 = uVar25;
              *(undefined2 *)puVar28 = 0;
              if ((puVar29[3] & 1) != 0) {
                free((void *)puVar29[5]);
              }
              uVar23 = puVar28[4];
              uVar25 = puVar28[3];
              puVar29[5] = puVar28[5];
              puVar29[4] = uVar23;
              puVar29[3] = uVar25;
              *(undefined2 *)(puVar28 + 3) = 0;
              puVar29[6] = puVar28[6];
              if (uVar17 == 0) break;
              uVar17 = uVar17 - 1 >> 1;
              puVar31 = puVar35 + uVar17 * 7;
              bVar14 = (byte)*puVar31;
              uVar23 = (ulong)(bVar14 >> 1);
              uVar25 = uVar23;
              if ((bVar14 & 1) != 0) {
                uVar25 = puVar31[1];
              }
              if (uVar25 == uVar34) {
                if ((bVar14 & 1) == 0) {
                  pbVar22 = pbVar15;
                  puVar29 = puVar31;
                  if (1 < bVar14) {
                    do {
                      if (*(byte *)((long)puVar29 + 1) != *pbVar22) goto LAB_003abe24;
                      uVar23 = uVar23 - 1;
                      pbVar22 = pbVar22 + 1;
                      puVar29 = (ulong *)((long)puVar29 + 1);
                    } while (uVar23 != 0);
                  }
                }
                else {
                  iVar11 = memcmp((void *)puVar31[2],pbVar15,puVar31[1]);
                  if (iVar11 != 0) goto LAB_003abe24;
                }
                if ((ushort)local_a0 <= (ushort)puVar35[uVar17 * 7 + 6]) break;
              }
              else {
LAB_003abe24:
                pbVar22 = (byte *)puVar31[2];
                if ((bVar14 & 1) == 0) {
                  pbVar22 = (byte *)((long)puVar31 + 1);
                }
                sVar39 = uVar34;
                if (uVar25 <= uVar34) {
                  sVar39 = uVar25;
                }
                iVar11 = memcmp(pbVar22,pbVar15,sVar39);
                bVar10 = uVar25 < uVar34;
                if (iVar11 != 0) {
                  bVar10 = iVar11 < 0;
                }
                if (!bVar10) break;
              }
              bVar14 = (byte)*puVar28;
              puVar29 = puVar28;
              puVar28 = puVar31;
            }
            if ((*puVar28 & 1) != 0) {
              free((void *)puVar28[2]);
            }
            puVar28[2] = (ulong)local_c0;
            puVar28[1] = uStack_c8;
            *puVar28 = (ulong)local_d0;
            if ((puVar28[3] & 1) != 0) {
              free((void *)puVar28[5]);
            }
            puVar28[5] = local_a8;
            puVar28[4] = uStack_b0;
            puVar28[3] = local_b8;
            puVar28[6] = local_a0;
          }
        }
        else {
LAB_003abd5c:
          pbVar22 = (byte *)puVar28[2];
          if ((bVar14 & 1) == 0) {
            pbVar22 = (byte *)((long)puVar28 + 1);
          }
          sVar39 = uVar23;
          if (uVar34 <= uVar23) {
            sVar39 = uVar34;
          }
          iVar11 = memcmp(pbVar22,pbVar15,sVar39);
          bVar10 = uVar34 < uVar23;
          if (iVar11 != 0) {
            bVar10 = iVar11 < 0;
          }
          if (bVar10) goto LAB_003abdb0;
        }
      }
    }
    bVar10 = 2 < (long)uVar27;
    uVar27 = uVar27 - 1;
    puVar28 = puVar30;
  } while (bVar10);
LAB_003ac2a4:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ac2f4 | FUN_003ac2f4 */

void FUN_003ac2f4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar9 = tpidr_el0;
  lVar10 = *(long *)(lVar9 + 0x28);
  pbVar16 = (byte *)*param_1;
  pbVar13 = (byte *)*param_2;
  bVar6 = pbVar16[0x19];
  bVar7 = *pbVar16;
  bVar8 = pbVar16[1];
  uVar11 = *(undefined8 *)(pbVar16 + 2);
  uVar15 = *(undefined8 *)(pbVar16 + 0x30);
  uVar1 = *(undefined8 *)(pbVar16 + 8);
  uVar3 = *(undefined8 *)(pbVar16 + 0x10);
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x10] = 0;
  pbVar16[0x11] = 0;
  pbVar16[0x12] = 0;
  pbVar16[0x13] = 0;
  pbVar16[0x14] = 0;
  pbVar16[0x15] = 0;
  pbVar16[0x16] = 0;
  pbVar16[0x17] = 0;
  pbVar14 = pbVar16 + 0x18;
  bVar5 = *pbVar14;
  uVar12 = *(undefined8 *)(pbVar16 + 0x1a);
  uVar2 = *(undefined8 *)(pbVar16 + 0x20);
  uVar4 = *(undefined8 *)(pbVar16 + 0x28);
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  pbVar14[4] = 0;
  pbVar14[5] = 0;
  pbVar14[6] = 0;
  pbVar14[7] = 0;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0x28] = 0;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x2c] = 0;
  pbVar16[0x2d] = 0;
  pbVar16[0x2e] = 0;
  pbVar16[0x2f] = 0;
  uVar18 = *(undefined8 *)(pbVar13 + 8);
  uVar17 = *(undefined8 *)pbVar13;
  local_78 = (undefined6)uVar11;
  uStack_72 = (undefined2)uVar1;
  *(undefined8 *)(pbVar16 + 0x10) = *(undefined8 *)(pbVar13 + 0x10);
  *(undefined8 *)(pbVar16 + 8) = uVar18;
  *(undefined8 *)pbVar16 = uVar17;
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  local_88 = (undefined6)uVar12;
  uStack_82 = (undefined2)uVar2;
  if ((*pbVar14 & 1) != 0) {
    free(*(void **)(pbVar16 + 0x28));
  }
  uVar12 = *(undefined8 *)(pbVar13 + 0x20);
  uVar11 = *(undefined8 *)(pbVar13 + 0x18);
  *(undefined8 *)(pbVar16 + 0x28) = *(undefined8 *)(pbVar13 + 0x28);
  *(undefined8 *)(pbVar16 + 0x20) = uVar12;
  *(undefined8 *)pbVar14 = uVar11;
  pbVar13[0x18] = 0;
  pbVar13[0x19] = 0;
  *(undefined8 *)(pbVar16 + 0x30) = *(undefined8 *)(pbVar13 + 0x30);
  if ((*pbVar13 & 1) != 0) {
    free(*(void **)(pbVar13 + 0x10));
  }
  *pbVar13 = bVar7;
  pbVar13[1] = bVar8;
  *(ulong *)(pbVar13 + 2) = CONCAT26(uStack_72,local_78);
  *(undefined8 *)(pbVar13 + 8) = uVar1;
  *(undefined8 *)(pbVar13 + 0x10) = uVar3;
  if ((pbVar13[0x18] & 1) != 0) {
    free(*(void **)(pbVar13 + 0x28));
  }
  pbVar13[0x18] = bVar5;
  *(undefined8 *)(pbVar13 + 0x30) = uVar15;
  pbVar13[0x19] = bVar6;
  *(ulong *)(pbVar13 + 0x1a) = CONCAT26(uStack_82,local_88);
  *(undefined8 *)(pbVar13 + 0x20) = uVar2;
  *(undefined8 *)(pbVar13 + 0x28) = uVar4;
  if (*(long *)(lVar9 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ac448 | FUN_003ac448 */

void FUN_003ac448(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbStack_90;
  byte *local_88;
  byte *local_80;
  byte *local_78;
  byte *pbStack_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pbStack_90 = param_5;
  local_88 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  pbStack_70 = param_1;
  FUN_003ad32c();
  bVar5 = *param_5;
  bVar6 = *param_4;
  pbVar4 = *(byte **)(param_4 + 0x10);
  uVar11 = (ulong)(bVar5 >> 1);
  uVar1 = uVar11;
  if ((bVar5 & 1) != 0) {
    uVar1 = *(size_t *)(param_5 + 8);
  }
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_4 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar12 = pbVar4;
    if ((bVar6 & 1) == 0) {
      pbVar12 = param_4 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_5;
      if (1 < bVar5) {
        do {
          if (pbVar13[1] != *pbVar12) goto LAB_003ac514;
          uVar11 = uVar11 - 1;
          pbVar12 = pbVar12 + 1;
          pbVar13 = pbVar13 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(param_5 + 0x10),pbVar12,*(size_t *)(param_5 + 8));
      if (iVar10 != 0) goto LAB_003ac514;
    }
    if (*(ushort *)(param_4 + 0x30) <= *(ushort *)(param_5 + 0x30)) goto LAB_003ac7e0;
  }
  else {
LAB_003ac514:
    pbVar12 = *(byte **)(param_5 + 0x10);
    if ((bVar6 & 1) == 0) {
      pbVar4 = param_4 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar12 = param_5 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar12,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ac7e0;
  }
  FUN_003ac2f4(&local_88,&pbStack_90);
  pbVar12 = local_88;
  bVar5 = *param_3;
  pbVar4 = *(byte **)(param_3 + 0x10);
  bVar6 = *local_88;
  uVar11 = (ulong)(bVar6 >> 1);
  uVar1 = uVar11;
  if ((bVar6 & 1) != 0) {
    uVar1 = *(size_t *)(local_88 + 8);
  }
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(param_3 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar13 = pbVar4;
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_3 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar9 = local_88;
      if (1 < bVar6) {
        do {
          if (pbVar9[1] != *pbVar13) goto LAB_003ac5f0;
          uVar11 = uVar11 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(local_88 + 0x10),pbVar13,*(size_t *)(local_88 + 8));
      if (iVar10 != 0) goto LAB_003ac5f0;
    }
    if (*(ushort *)(param_3 + 0x30) <= *(ushort *)(pbVar12 + 0x30)) goto LAB_003ac7e0;
  }
  else {
LAB_003ac5f0:
    pbVar13 = *(byte **)(pbVar12 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar13 = pbVar12 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar13,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ac7e0;
  }
  FUN_003ac2f4(&local_80,&local_88);
  pbVar12 = local_80;
  bVar5 = *param_2;
  pbVar4 = *(byte **)(param_2 + 0x10);
  bVar6 = *local_80;
  uVar11 = (ulong)(bVar6 >> 1);
  uVar1 = uVar11;
  if ((bVar6 & 1) != 0) {
    uVar1 = *(size_t *)(local_80 + 8);
  }
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar13 = pbVar4;
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_2 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar9 = local_80;
      if (1 < bVar6) {
        do {
          if (pbVar9[1] != *pbVar13) goto LAB_003ac6c4;
          uVar11 = uVar11 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(local_80 + 0x10),pbVar13,*(size_t *)(local_80 + 8));
      if (iVar10 != 0) goto LAB_003ac6c4;
    }
    if (*(ushort *)(param_2 + 0x30) <= *(ushort *)(pbVar12 + 0x30)) goto LAB_003ac7e0;
  }
  else {
LAB_003ac6c4:
    pbVar13 = *(byte **)(pbVar12 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar13 = pbVar12 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar13,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ac7e0;
  }
  FUN_003ac2f4(&local_78,&local_80);
  pbVar12 = local_78;
  bVar5 = *local_78;
  bVar6 = *param_1;
  pbVar4 = *(byte **)(param_1 + 0x10);
  uVar11 = (ulong)(bVar5 >> 1);
  uVar1 = uVar11;
  if ((bVar5 & 1) != 0) {
    uVar1 = *(size_t *)(local_78 + 8);
  }
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar13 = pbVar4;
    if ((bVar6 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar9 = local_78;
      if (1 < bVar5) {
        do {
          if (pbVar9[1] != *pbVar13) goto LAB_003ac79c;
          uVar11 = uVar11 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(local_78 + 0x10),pbVar13,*(size_t *)(local_78 + 8));
      if (iVar10 != 0) goto LAB_003ac79c;
    }
    if (*(ushort *)(param_1 + 0x30) <= *(ushort *)(pbVar12 + 0x30)) goto LAB_003ac7e0;
  }
  else {
LAB_003ac79c:
    pbVar13 = *(byte **)(pbVar12 + 0x10);
    if ((bVar6 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar13 = pbVar12 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar13,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ac7e0;
  }
  FUN_003ac2f4(&pbStack_70,&local_78);
LAB_003ac7e0:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002ac82c | FUN_003ac82c */

void FUN_003ac82c(byte *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  byte *pbVar8;
  int iVar9;
  byte **ppbVar10;
  byte **ppbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *local_80;
  byte *local_78;
  byte *pbStack_70;
  long local_68;
  
  ppbVar11 = &local_80;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  bVar4 = *param_2;
  bVar5 = *param_1;
  pbVar14 = *(byte **)(param_1 + 0x10);
  uVar12 = (ulong)(bVar4 >> 1);
  uVar1 = uVar12;
  if ((bVar4 & 1) != 0) {
    uVar1 = *(size_t *)(param_2 + 8);
  }
  uVar13 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar13 = *(ulong *)(param_1 + 8);
  }
  local_80 = param_3;
  local_78 = param_2;
  pbStack_70 = param_1;
  if (uVar1 == uVar13) {
    pbVar16 = pbVar14;
    if ((bVar5 & 1) == 0) {
      pbVar16 = param_1 + 1;
    }
    if ((bVar4 & 1) == 0) {
      pbVar3 = param_2;
      if (1 < bVar4) {
        do {
          if (pbVar3[1] != *pbVar16) goto LAB_003ac8f4;
          uVar12 = uVar12 - 1;
          pbVar16 = pbVar16 + 1;
          pbVar3 = pbVar3 + 1;
        } while (uVar12 != 0);
      }
    }
    else {
      iVar9 = memcmp(*(void **)(param_2 + 0x10),pbVar16,*(size_t *)(param_2 + 8));
      if (iVar9 != 0) goto LAB_003ac8f4;
    }
    pbVar16 = *(byte **)(param_2 + 0x10);
    if (*(ushort *)(param_2 + 0x30) < *(ushort *)(param_1 + 0x30)) goto LAB_003ac92c;
LAB_003ac998:
    bVar5 = *param_3;
    uVar13 = (ulong)(bVar5 >> 1);
    uVar12 = uVar13;
    if ((bVar5 & 1) != 0) {
      uVar12 = *(size_t *)(param_3 + 8);
    }
    if (uVar12 == uVar1) {
      pbVar14 = pbVar16;
      if ((bVar4 & 1) == 0) {
        pbVar14 = param_2 + 1;
      }
      if ((bVar5 & 1) == 0) {
        pbVar3 = param_3;
        if (1 < bVar5) {
          do {
            if (pbVar3[1] != *pbVar14) goto LAB_003acad4;
            uVar13 = uVar13 - 1;
            pbVar14 = pbVar14 + 1;
            pbVar3 = pbVar3 + 1;
          } while (uVar13 != 0);
        }
      }
      else {
        iVar9 = memcmp(*(void **)(param_3 + 0x10),pbVar14,*(size_t *)(param_3 + 8));
        if (iVar9 != 0) goto LAB_003acad4;
      }
      if (*(ushort *)(param_2 + 0x30) <= *(ushort *)(param_3 + 0x30)) goto LAB_003acc64;
    }
    else {
LAB_003acad4:
      pbVar14 = *(byte **)(param_3 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar16 = param_2 + 1;
      }
      if ((bVar5 & 1) == 0) {
        pbVar14 = param_3 + 1;
      }
      sVar2 = uVar1;
      if (uVar12 <= uVar1) {
        sVar2 = uVar12;
      }
      iVar9 = memcmp(pbVar14,pbVar16,sVar2);
      bVar7 = uVar12 < uVar1;
      if (iVar9 != 0) {
        bVar7 = iVar9 < 0;
      }
      if (!bVar7) goto LAB_003acc64;
    }
    FUN_003ac2f4(&local_78,&local_80);
    pbVar3 = pbStack_70;
    pbVar16 = local_78;
    bVar4 = *local_78;
    bVar5 = *pbStack_70;
    pbVar14 = *(byte **)(pbStack_70 + 0x10);
    uVar12 = (ulong)(bVar4 >> 1);
    uVar1 = uVar12;
    if ((bVar4 & 1) != 0) {
      uVar1 = *(size_t *)(local_78 + 8);
    }
    uVar13 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar13 = *(ulong *)(pbStack_70 + 8);
    }
    if (uVar1 == uVar13) {
      pbVar15 = pbVar14;
      if ((bVar5 & 1) == 0) {
        pbVar15 = pbStack_70 + 1;
      }
      if ((bVar4 & 1) == 0) {
        pbVar8 = local_78;
        if (1 < bVar4) {
          do {
            if (pbVar8[1] != *pbVar15) goto LAB_003acc0c;
            uVar12 = uVar12 - 1;
            pbVar15 = pbVar15 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar12 != 0);
        }
      }
      else {
        iVar9 = memcmp(*(void **)(local_78 + 0x10),pbVar15,*(size_t *)(local_78 + 8));
        if (iVar9 != 0) goto LAB_003acc0c;
      }
      if (*(ushort *)(pbVar3 + 0x30) <= *(ushort *)(pbVar16 + 0x30)) goto LAB_003acc64;
    }
    else {
LAB_003acc0c:
      pbVar15 = *(byte **)(pbVar16 + 0x10);
      if ((bVar5 & 1) == 0) {
        pbVar14 = pbVar3 + 1;
      }
      if ((bVar4 & 1) == 0) {
        pbVar15 = pbVar16 + 1;
      }
      sVar2 = uVar13;
      if (uVar1 <= uVar13) {
        sVar2 = uVar1;
      }
      iVar9 = memcmp(pbVar15,pbVar14,sVar2);
      bVar7 = uVar1 < uVar13;
      if (iVar9 != 0) {
        bVar7 = iVar9 < 0;
      }
      if (!bVar7) goto LAB_003acc64;
    }
    ppbVar10 = &pbStack_70;
    ppbVar11 = &local_78;
  }
  else {
LAB_003ac8f4:
    pbVar16 = *(byte **)(param_2 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar14 = param_1 + 1;
    }
    pbVar3 = pbVar16;
    if ((bVar4 & 1) == 0) {
      pbVar3 = param_2 + 1;
    }
    sVar2 = uVar13;
    if (uVar1 <= uVar13) {
      sVar2 = uVar1;
    }
    iVar9 = memcmp(pbVar3,pbVar14,sVar2);
    bVar7 = uVar1 < uVar13;
    if (iVar9 != 0) {
      bVar7 = iVar9 < 0;
    }
    if (!bVar7) goto LAB_003ac998;
LAB_003ac92c:
    bVar5 = *param_3;
    uVar13 = (ulong)(bVar5 >> 1);
    uVar12 = uVar13;
    if ((bVar5 & 1) != 0) {
      uVar12 = *(size_t *)(param_3 + 8);
    }
    if (uVar12 == uVar1) {
      pbVar14 = pbVar16;
      if ((bVar4 & 1) == 0) {
        pbVar14 = param_2 + 1;
      }
      if ((bVar5 & 1) == 0) {
        pbVar3 = param_3;
        if (1 < bVar5) {
          do {
            if (pbVar3[1] != *pbVar14) goto LAB_003ac9fc;
            uVar13 = uVar13 - 1;
            pbVar14 = pbVar14 + 1;
            pbVar3 = pbVar3 + 1;
          } while (uVar13 != 0);
        }
      }
      else {
        iVar9 = memcmp(*(void **)(param_3 + 0x10),pbVar14,*(size_t *)(param_3 + 8));
        if (iVar9 != 0) goto LAB_003ac9fc;
      }
      if (*(ushort *)(param_2 + 0x30) <= *(ushort *)(param_3 + 0x30)) {
LAB_003aca4c:
        FUN_003ac2f4(&pbStack_70,&local_78);
        pbVar3 = local_78;
        pbVar16 = local_80;
        bVar4 = *local_80;
        bVar5 = *local_78;
        pbVar14 = *(byte **)(local_78 + 0x10);
        uVar12 = (ulong)(bVar4 >> 1);
        uVar1 = uVar12;
        if ((bVar4 & 1) != 0) {
          uVar1 = *(size_t *)(local_80 + 8);
        }
        uVar13 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar13 = *(ulong *)(local_78 + 8);
        }
        if (uVar1 == uVar13) {
          pbVar15 = pbVar14;
          if ((bVar5 & 1) == 0) {
            pbVar15 = local_78 + 1;
          }
          if ((bVar4 & 1) == 0) {
            pbVar8 = local_80;
            if (1 < bVar4) {
              do {
                if (pbVar8[1] != *pbVar15) goto LAB_003acba8;
                uVar12 = uVar12 - 1;
                pbVar15 = pbVar15 + 1;
                pbVar8 = pbVar8 + 1;
              } while (uVar12 != 0);
            }
          }
          else {
            iVar9 = memcmp(*(void **)(local_80 + 0x10),pbVar15,*(size_t *)(local_80 + 8));
            if (iVar9 != 0) goto LAB_003acba8;
          }
          if (*(ushort *)(pbVar3 + 0x30) <= *(ushort *)(pbVar16 + 0x30)) goto LAB_003acc64;
        }
        else {
LAB_003acba8:
          pbVar15 = *(byte **)(pbVar16 + 0x10);
          if ((bVar5 & 1) == 0) {
            pbVar14 = pbVar3 + 1;
          }
          if ((bVar4 & 1) == 0) {
            pbVar15 = pbVar16 + 1;
          }
          sVar2 = uVar13;
          if (uVar1 <= uVar13) {
            sVar2 = uVar1;
          }
          iVar9 = memcmp(pbVar15,pbVar14,sVar2);
          bVar7 = uVar1 < uVar13;
          if (iVar9 != 0) {
            bVar7 = iVar9 < 0;
          }
          if (!bVar7) goto LAB_003acc64;
        }
        ppbVar10 = &local_78;
        ppbVar11 = &local_80;
        goto LAB_003acc60;
      }
    }
    else {
LAB_003ac9fc:
      pbVar14 = *(byte **)(param_3 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar16 = param_2 + 1;
      }
      if ((bVar5 & 1) == 0) {
        pbVar14 = param_3 + 1;
      }
      sVar2 = uVar1;
      if (uVar12 <= uVar1) {
        sVar2 = uVar12;
      }
      iVar9 = memcmp(pbVar14,pbVar16,sVar2);
      bVar7 = uVar12 < uVar1;
      if (iVar9 != 0) {
        bVar7 = iVar9 < 0;
      }
      if (!bVar7) goto LAB_003aca4c;
    }
    ppbVar10 = &pbStack_70;
  }
LAB_003acc60:
  FUN_003ac2f4(ppbVar10,ppbVar11);
LAB_003acc64:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002acc9c | FUN_003acc9c */

void FUN_003acc9c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar9 = tpidr_el0;
  lVar10 = *(long *)(lVar9 + 0x28);
  pbVar16 = (byte *)*param_1;
  pbVar13 = (byte *)*param_2;
  bVar6 = pbVar16[0x19];
  bVar7 = *pbVar16;
  bVar8 = pbVar16[1];
  uVar11 = *(undefined8 *)(pbVar16 + 2);
  uVar15 = *(undefined8 *)(pbVar16 + 0x30);
  uVar1 = *(undefined8 *)(pbVar16 + 8);
  uVar3 = *(undefined8 *)(pbVar16 + 0x10);
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x10] = 0;
  pbVar16[0x11] = 0;
  pbVar16[0x12] = 0;
  pbVar16[0x13] = 0;
  pbVar16[0x14] = 0;
  pbVar16[0x15] = 0;
  pbVar16[0x16] = 0;
  pbVar16[0x17] = 0;
  pbVar14 = pbVar16 + 0x18;
  bVar5 = *pbVar14;
  uVar12 = *(undefined8 *)(pbVar16 + 0x1a);
  uVar2 = *(undefined8 *)(pbVar16 + 0x20);
  uVar4 = *(undefined8 *)(pbVar16 + 0x28);
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  pbVar14[4] = 0;
  pbVar14[5] = 0;
  pbVar14[6] = 0;
  pbVar14[7] = 0;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0x28] = 0;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x2c] = 0;
  pbVar16[0x2d] = 0;
  pbVar16[0x2e] = 0;
  pbVar16[0x2f] = 0;
  uVar18 = *(undefined8 *)(pbVar13 + 8);
  uVar17 = *(undefined8 *)pbVar13;
  local_78 = (undefined6)uVar11;
  uStack_72 = (undefined2)uVar1;
  *(undefined8 *)(pbVar16 + 0x10) = *(undefined8 *)(pbVar13 + 0x10);
  *(undefined8 *)(pbVar16 + 8) = uVar18;
  *(undefined8 *)pbVar16 = uVar17;
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  local_88 = (undefined6)uVar12;
  uStack_82 = (undefined2)uVar2;
  if ((*pbVar14 & 1) != 0) {
    free(*(void **)(pbVar16 + 0x28));
  }
  uVar12 = *(undefined8 *)(pbVar13 + 0x20);
  uVar11 = *(undefined8 *)(pbVar13 + 0x18);
  *(undefined8 *)(pbVar16 + 0x28) = *(undefined8 *)(pbVar13 + 0x28);
  *(undefined8 *)(pbVar16 + 0x20) = uVar12;
  *(undefined8 *)pbVar14 = uVar11;
  pbVar13[0x18] = 0;
  pbVar13[0x19] = 0;
  *(undefined8 *)(pbVar16 + 0x30) = *(undefined8 *)(pbVar13 + 0x30);
  if ((*pbVar13 & 1) != 0) {
    free(*(void **)(pbVar13 + 0x10));
  }
  *pbVar13 = bVar7;
  pbVar13[1] = bVar8;
  *(ulong *)(pbVar13 + 2) = CONCAT26(uStack_72,local_78);
  *(undefined8 *)(pbVar13 + 8) = uVar1;
  *(undefined8 *)(pbVar13 + 0x10) = uVar3;
  if ((pbVar13[0x18] & 1) != 0) {
    free(*(void **)(pbVar13 + 0x28));
  }
  pbVar13[0x18] = bVar5;
  *(undefined8 *)(pbVar13 + 0x30) = uVar15;
  pbVar13[0x19] = bVar6;
  *(ulong *)(pbVar13 + 0x1a) = CONCAT26(uStack_82,local_88);
  *(undefined8 *)(pbVar13 + 0x20) = uVar2;
  *(undefined8 *)(pbVar13 + 0x28) = uVar4;
  if (*(long *)(lVar9 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002acdf0 | FUN_003acdf0 */

void FUN_003acdf0(ulong *param_1,ulong *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong local_b0;
  ulong uStack_a8;
  byte *local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong *local_78;
  ulong *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  uVar10 = ((long)param_2 - (long)param_1 >> 3) * 0x6db6db6db6db6db7;
  local_68 = *(long *)(lVar5 + 0x28);
  local_78 = param_2;
  local_70 = param_1;
  if ((long)uVar10 < 3) {
    if (uVar10 < 2) goto LAB_003ad2bc;
    if (uVar10 != 2) goto LAB_003acf34;
    bVar4 = (byte)*param_1;
    local_78 = param_2 + -7;
    bVar9 = (byte)*local_78;
    pbVar3 = (byte *)param_1[2];
    uVar11 = (ulong)(bVar9 >> 1);
    uVar10 = uVar11;
    if ((bVar9 & 1) != 0) {
      uVar10 = param_2[-6];
    }
    uVar13 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar13 = param_1[1];
    }
    if (uVar10 == uVar13) {
      pbVar12 = pbVar3;
      if ((bVar4 & 1) == 0) {
        pbVar12 = (byte *)((long)param_1 + 1);
      }
      if ((bVar9 & 1) == 0) {
        if (1 < bVar9) {
          pbVar14 = (byte *)((long)param_2 + -0x37);
          do {
            if (*pbVar14 != *pbVar12) goto LAB_003ad274;
            uVar11 = uVar11 - 1;
            pbVar14 = pbVar14 + 1;
            pbVar12 = pbVar12 + 1;
          } while (uVar11 != 0);
        }
      }
      else {
        iVar8 = memcmp((void *)param_2[-5],pbVar12,param_2[-6]);
        if (iVar8 != 0) goto LAB_003ad274;
      }
      if ((ushort)param_2[-1] < (ushort)param_1[6]) {
LAB_003ad2b0:
        FUN_003ac2f4(&local_70,&local_78);
      }
    }
    else {
LAB_003ad274:
      if ((bVar4 & 1) == 0) {
        pbVar3 = (byte *)((long)param_1 + 1);
      }
      pbVar12 = (byte *)((long)param_2 + -0x37);
      if ((bVar9 & 1) != 0) {
        pbVar12 = (byte *)param_2[-5];
      }
      sVar1 = uVar13;
      if (uVar10 <= uVar13) {
        sVar1 = uVar10;
      }
      iVar8 = memcmp(pbVar12,pbVar3,sVar1);
      bVar6 = uVar10 < uVar13;
      if (iVar8 != 0) {
        bVar6 = iVar8 < 0;
      }
      if (bVar6) goto LAB_003ad2b0;
    }
  }
  else {
    if (uVar10 == 3) {
      FUN_003ac82c(param_1,param_1 + 7,param_2 + -7);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_003ad328;
    }
    if (uVar10 == 4) {
      FUN_003ad32c(param_1,param_1 + 7,param_1 + 0xe,param_2 + -7);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_003ad328;
    }
    if (uVar10 == 5) {
      FUN_003ac448(param_1,param_1 + 7,param_1 + 0xe,param_1 + 0x15,param_2 + -7);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_003ad328;
    }
LAB_003acf34:
    FUN_003ac82c(param_1,param_1 + 7,param_1 + 0xe);
    if (param_1 + 0x15 != param_2) {
      iVar8 = 0;
      puVar16 = param_1 + 0xe;
      puVar17 = param_1 + 0x15;
      do {
        bVar9 = (byte)*puVar17;
        bVar4 = (byte)*puVar16;
        pbVar3 = (byte *)puVar16[2];
        uVar11 = (ulong)(bVar9 >> 1);
        uVar10 = uVar11;
        if ((bVar9 & 1) != 0) {
          uVar10 = puVar17[1];
        }
        uVar13 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar13 = puVar16[1];
        }
        if (uVar10 == uVar13) {
          pbVar12 = pbVar3;
          if ((bVar4 & 1) == 0) {
            pbVar12 = (byte *)((long)puVar16 + 1);
          }
          if ((bVar9 & 1) == 0) {
            puVar15 = puVar17;
            if (1 < bVar9) {
              do {
                if (*(byte *)((long)puVar15 + 1) != *pbVar12) goto LAB_003ad020;
                uVar11 = uVar11 - 1;
                pbVar12 = pbVar12 + 1;
                puVar15 = (ulong *)((long)puVar15 + 1);
              } while (uVar11 != 0);
            }
          }
          else {
            iVar7 = memcmp((void *)puVar17[2],pbVar12,puVar17[1]);
            if (iVar7 != 0) goto LAB_003ad020;
          }
          if ((ushort)puVar17[6] < (ushort)puVar16[6]) {
LAB_003ad06c:
            local_88 = puVar17[5];
            local_80 = puVar17[6];
            uStack_a8 = puVar17[1];
            local_b0 = *puVar17;
            bVar9 = 0;
            *puVar17 = 0;
            puVar17[1] = 0;
            uStack_90 = puVar17[4];
            local_98 = puVar17[3];
            local_a0 = (byte *)puVar17[2];
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[4] = 0;
            puVar17[5] = 0;
            puVar15 = puVar17;
            while( true ) {
              if ((bVar9 & 1) != 0) {
                free((void *)puVar15[2]);
              }
              uVar11 = *puVar16;
              uVar10 = puVar16[2];
              puVar15[1] = puVar16[1];
              *puVar15 = uVar11;
              puVar15[2] = uVar10;
              *(undefined2 *)puVar16 = 0;
              if ((puVar15[3] & 1) != 0) {
                free((void *)puVar15[5]);
              }
              uVar10 = local_b0;
              uVar13 = puVar16[3];
              uVar11 = puVar16[5];
              puVar15[4] = puVar16[4];
              puVar15[3] = uVar13;
              puVar15[5] = uVar11;
              *(undefined2 *)(puVar16 + 3) = 0;
              puVar15[6] = puVar16[6];
              if (puVar16 == local_70) break;
              bVar9 = (byte)puVar16[-7];
              uVar13 = (ulong)((byte)local_b0 >> 1);
              pbVar3 = (byte *)puVar16[-5];
              uVar11 = uVar13;
              if ((local_b0 & 1) != 0) {
                uVar11 = uStack_a8;
              }
              uVar2 = (ulong)(bVar9 >> 1);
              if ((bVar9 & 1) != 0) {
                uVar2 = puVar16[-6];
              }
              if (uVar11 == uVar2) {
                pbVar12 = (byte *)((long)puVar16 + -0x37);
                if ((bVar9 & 1) != 0) {
                  pbVar12 = pbVar3;
                }
                if ((local_b0 & 1) == 0) {
                  pbVar14 = (byte *)((ulong)&local_b0 | 1);
                  if (1 < (byte)local_b0) {
                    do {
                      if (*pbVar14 != *pbVar12) goto LAB_003ad0b8;
                      uVar13 = uVar13 - 1;
                      pbVar12 = pbVar12 + 1;
                      pbVar14 = pbVar14 + 1;
                    } while (uVar13 != 0);
                  }
                }
                else {
                  iVar7 = memcmp(local_a0,pbVar12,uStack_a8);
                  if (iVar7 != 0) goto LAB_003ad0b8;
                }
                if ((ushort)puVar16[-1] <= (ushort)local_80) break;
              }
              else {
LAB_003ad0b8:
                pbVar12 = (byte *)((long)puVar16 + -0x37);
                if ((bVar9 & 1) != 0) {
                  pbVar12 = pbVar3;
                }
                pbVar3 = (byte *)((ulong)&local_b0 | 1);
                if ((uVar10 & 1) != 0) {
                  pbVar3 = local_a0;
                }
                sVar1 = uVar2;
                if (uVar11 <= uVar2) {
                  sVar1 = uVar11;
                }
                iVar7 = memcmp(pbVar3,pbVar12,sVar1);
                bVar6 = uVar11 < uVar2;
                if (iVar7 != 0) {
                  bVar6 = iVar7 < 0;
                }
                if (!bVar6) break;
              }
              bVar9 = (byte)*puVar16;
              puVar15 = puVar16;
              puVar16 = puVar16 + -7;
            }
            if ((*puVar16 & 1) != 0) {
              free((void *)puVar16[2]);
            }
            puVar16[2] = (ulong)local_a0;
            puVar16[1] = uStack_a8;
            *puVar16 = local_b0;
            local_b0 = local_b0 & 0xffffffffffff0000;
            if ((puVar16[3] & 1) != 0) {
              free((void *)puVar16[5]);
            }
            iVar8 = iVar8 + 1;
            puVar16[5] = local_88;
            puVar16[4] = uStack_90;
            puVar16[3] = local_98;
            puVar16[6] = local_80;
            param_2 = local_78;
            if (iVar8 == 8) {
              bVar6 = puVar17 + 7 == local_78;
              if (*(long *)(lVar5 + 0x28) == local_68) {
                return;
              }
              goto LAB_003ad328;
            }
          }
        }
        else {
LAB_003ad020:
          pbVar12 = (byte *)puVar17[2];
          if ((bVar4 & 1) == 0) {
            pbVar3 = (byte *)((long)puVar16 + 1);
          }
          if ((bVar9 & 1) == 0) {
            pbVar12 = (byte *)((long)puVar17 + 1);
          }
          sVar1 = uVar13;
          if (uVar10 <= uVar13) {
            sVar1 = uVar10;
          }
          iVar7 = memcmp(pbVar12,pbVar3,sVar1);
          bVar6 = uVar10 < uVar13;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (bVar6) goto LAB_003ad06c;
        }
        puVar15 = puVar17 + 7;
        puVar16 = puVar17;
        puVar17 = puVar15;
      } while (puVar15 != param_2);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_003ad328;
    }
  }
LAB_003ad2bc:
  bVar6 = true;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_003ad328:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar6);
}


/* ELF VA 0x002ad32c | FUN_003ad32c */

void FUN_003ad32c(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_88 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  local_70 = param_1;
  FUN_003ac82c();
  bVar5 = *param_4;
  bVar6 = *param_3;
  pbVar4 = *(byte **)(param_3 + 0x10);
  uVar11 = (ulong)(bVar5 >> 1);
  uVar1 = uVar11;
  if ((bVar5 & 1) != 0) {
    uVar1 = *(size_t *)(param_4 + 8);
  }
  uVar2 = (ulong)(bVar6 >> 1);
  if ((bVar6 & 1) != 0) {
    uVar2 = *(ulong *)(param_3 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar12 = pbVar4;
    if ((bVar6 & 1) == 0) {
      pbVar12 = param_3 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_4;
      if (1 < bVar5) {
        do {
          if (pbVar13[1] != *pbVar12) goto LAB_003ad3f4;
          uVar11 = uVar11 - 1;
          pbVar12 = pbVar12 + 1;
          pbVar13 = pbVar13 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(param_4 + 0x10),pbVar12,*(size_t *)(param_4 + 8));
      if (iVar10 != 0) goto LAB_003ad3f4;
    }
    if (*(ushort *)(param_3 + 0x30) <= *(ushort *)(param_4 + 0x30)) goto LAB_003ad5e0;
  }
  else {
LAB_003ad3f4:
    pbVar12 = *(byte **)(param_4 + 0x10);
    if ((bVar6 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar12 = param_4 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar12,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ad5e0;
  }
  FUN_003ac2f4(&local_80,&local_88);
  pbVar12 = local_80;
  bVar5 = *param_2;
  pbVar4 = *(byte **)(param_2 + 0x10);
  bVar6 = *local_80;
  uVar11 = (ulong)(bVar6 >> 1);
  uVar1 = uVar11;
  if ((bVar6 & 1) != 0) {
    uVar1 = *(size_t *)(local_80 + 8);
  }
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar13 = pbVar4;
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_2 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar9 = local_80;
      if (1 < bVar6) {
        do {
          if (pbVar9[1] != *pbVar13) goto LAB_003ad4c8;
          uVar11 = uVar11 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(local_80 + 0x10),pbVar13,*(size_t *)(local_80 + 8));
      if (iVar10 != 0) goto LAB_003ad4c8;
    }
    if (*(ushort *)(param_2 + 0x30) <= *(ushort *)(pbVar12 + 0x30)) goto LAB_003ad5e0;
  }
  else {
LAB_003ad4c8:
    pbVar13 = *(byte **)(pbVar12 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar13 = pbVar12 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar13,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ad5e0;
  }
  FUN_003ac2f4(&local_78,&local_80);
  pbVar12 = local_78;
  bVar5 = *param_1;
  pbVar4 = *(byte **)(param_1 + 0x10);
  bVar6 = *local_78;
  uVar11 = (ulong)(bVar6 >> 1);
  uVar1 = uVar11;
  if ((bVar6 & 1) != 0) {
    uVar1 = *(size_t *)(local_78 + 8);
  }
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == uVar2) {
    pbVar13 = pbVar4;
    if ((bVar5 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar9 = local_78;
      if (1 < bVar6) {
        do {
          if (pbVar9[1] != *pbVar13) goto LAB_003ad59c;
          uVar11 = uVar11 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar10 = memcmp(*(void **)(local_78 + 0x10),pbVar13,*(size_t *)(local_78 + 8));
      if (iVar10 != 0) goto LAB_003ad59c;
    }
    if (*(ushort *)(param_1 + 0x30) <= *(ushort *)(pbVar12 + 0x30)) goto LAB_003ad5e0;
  }
  else {
LAB_003ad59c:
    pbVar13 = *(byte **)(pbVar12 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    if ((bVar6 & 1) == 0) {
      pbVar13 = pbVar12 + 1;
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    iVar10 = memcmp(pbVar13,pbVar4,sVar3);
    bVar8 = uVar1 < uVar2;
    if (iVar10 != 0) {
      bVar8 = iVar10 < 0;
    }
    if (!bVar8) goto LAB_003ad5e0;
  }
  FUN_003ac2f4(&local_70,&local_78);
LAB_003ad5e0:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002ad62c | _INIT_17 */

void _INIT_17(void)

{
  DAT_0094d960 = 0;
  DAT_0094d968 = 0;
  DAT_0094d970 = 0;
  __cxa_atexit(FUN_0039b6d4,&DAT_0094d960,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002ad654 | FUN_003ad654 */

void FUN_003ad654(long param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((DAT_0094eab8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eab8), iVar2 != 0)) {
    FUN_003bdc2c();
    DAT_0094eab0 = FUN_0038a2b0(&DAT_0094f4e0);
    FUN_00850a04(&DAT_0094eab8);
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  if (2 < (int)uVar1) {
    uVar1 = 3;
  }
  *(uint *)(param_1 + 0x58) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (((DAT_0094ead0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ead0), iVar2 != 0)) {
    FUN_003bdca8();
    DAT_0094eac8 = FUN_003b86e0(&DAT_0094fa37);
    FUN_00850a04(&DAT_0094ead0);
  }
  *(uint *)(param_1 + 0x5c) = (uint)(0 < *(int *)(param_1 + 0x5c));
  if (((DAT_0094eae8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eae8), iVar2 != 0)) {
    FUN_003bdd84();
    DAT_0094eae0 = FUN_003b8820(&DAT_0094f3e0);
    FUN_00850a04(&DAT_0094eae8);
  }
  *(uint *)(param_1 + 0x60) = (uint)(0 < *(int *)(param_1 + 0x60));
  if (((DAT_0094eb00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb00), iVar2 != 0)) {
    FUN_003bde00();
    DAT_0094eaf8 = FUN_003b88d4(&DAT_0094f6a0);
    FUN_00850a04(&DAT_0094eb00);
  }
  *(uint *)(param_1 + 100) = (uint)(0 < *(int *)(param_1 + 100));
  if (((DAT_0094eb18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb18), iVar2 != 0)) {
    FUN_003bde80();
    DAT_0094eb10 = FUN_003b8a18(&DAT_0094fa48);
    FUN_00850a04(&DAT_0094eb18);
  }
  uVar1 = *(uint *)(param_1 + 0x68);
  if (2 < (int)uVar1) {
    uVar1 = 3;
  }
  *(uint *)(param_1 + 0x68) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (((DAT_0094eb30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb30), iVar2 != 0)) {
    FUN_003bdf5c();
    DAT_0094eb28 = FUN_003b8c28(&DAT_0094f960);
    FUN_00850a04(&DAT_0094eb30);
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar7 = 40.0;
  if (fVar3 <= 40.0) {
    fVar7 = fVar3;
  }
  fVar8 = 1.0;
  if (1.0 <= fVar3) {
    fVar8 = fVar7;
  }
  fVar7 = 8.0;
  if (ABS(fVar3) != INFINITY) {
    fVar7 = fVar8;
  }
  fVar8 = 8.0;
  if (!NAN(ABS(fVar3))) {
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 0x6c) = fVar8;
  if (((DAT_0094eb48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb48), iVar2 != 0)) {
    FUN_003bdfd0();
    DAT_0094eb40 = FUN_0038b1c0(&DAT_0094f8d0);
    FUN_00850a04(&DAT_0094eb48);
  }
  fVar3 = *(float *)(param_1 + 0x70);
  fVar7 = 30.0;
  if (fVar3 <= 30.0) {
    fVar7 = fVar3;
  }
  fVar8 = 0.0;
  if (0.0 <= fVar3) {
    fVar8 = fVar7;
  }
  fVar7 = 4.0;
  if (ABS(fVar3) != INFINITY) {
    fVar7 = fVar8;
  }
  fVar8 = 4.0;
  if (!NAN(ABS(fVar3))) {
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 0x70) = fVar8;
  if (((DAT_0094eb60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb60), iVar2 != 0)) {
    FUN_003be060();
    FUN_0038b6dc(&DAT_0094fcb6);
    DAT_0094eb58 = &DAT_0094fcb6;
    FUN_00850a04(&DAT_0094eb60);
  }
  fVar8 = *(float *)(param_1 + 0x74);
  fVar7 = 1.0;
  fVar3 = 10.0;
  if (fVar8 <= 10.0) {
    fVar3 = fVar8;
  }
  fVar6 = fVar7;
  if (1.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = 2.0;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  fVar6 = 2.0;
  if (!NAN(ABS(fVar8))) {
    fVar6 = fVar3;
  }
  *(float *)(param_1 + 0x74) = fVar6;
  if (((DAT_0094eb78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb78), iVar2 != 0)) {
    FUN_003be148();
    FUN_0038b980(&DAT_0094fbcd);
    DAT_0094eb70 = &DAT_0094fbcd;
    FUN_00850a04(&DAT_0094eb78);
  }
  fVar8 = *(float *)(param_1 + 0x78);
  fVar3 = 5.0;
  if (fVar8 <= 5.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  if (0.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  if (!NAN(ABS(fVar8))) {
    fVar7 = fVar3;
  }
  *(float *)(param_1 + 0x78) = fVar7;
  if (((DAT_0094eb90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb90), iVar2 != 0)) {
    FUN_003be22c();
    DAT_0094eb88 = FUN_003b8f90(&DAT_0094f8e0);
    FUN_00850a04(&DAT_0094eb90);
  }
  fVar8 = *(float *)(param_1 + 0x7c);
  fVar7 = ABS(fVar8);
  fVar3 = 10.0;
  if (fVar8 <= 10.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  if ((fVar7 != INFINITY &&
      ((uint)fVar7 < 0x7f800000 && (-1 < (int)fVar8 || 0x7ffffe < (int)fVar7 - 1U))) &&
      (-1 < (int)fVar8 || 0x7e < (int)fVar7 - 0x800000U >> 0x18)) {
    fVar6 = fVar3;
  }
  *(float *)(param_1 + 0x7c) = fVar6;
  if (((DAT_0094eba8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eba8), iVar2 != 0)) {
    FUN_003be2bc();
    FUN_003b91a0(&DAT_0094fc79);
    DAT_0094eba0 = &DAT_0094fc79;
    FUN_00850a04(&DAT_0094eba8);
  }
  fVar3 = *(float *)(param_1 + 0xa0);
  fVar7 = 180.0;
  if (fVar3 <= 180.0) {
    fVar7 = fVar3;
  }
  fVar8 = -180.0;
  if (-180.0 <= fVar3) {
    fVar8 = fVar7;
  }
  fVar7 = 0.0;
  fVar6 = fVar7;
  if (ABS(fVar3) != INFINITY) {
    fVar6 = fVar8;
  }
  fVar8 = fVar7;
  if (!NAN(ABS(fVar3))) {
    fVar8 = fVar6;
  }
  *(float *)(param_1 + 0xa0) = fVar8;
  if (((DAT_0094ebc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebc0), iVar2 != 0)) {
    FUN_003be3a4();
    FUN_003b9388(&DAT_0094fbe0);
    DAT_0094ebb8 = &DAT_0094fbe0;
    FUN_00850a04(&DAT_0094ebc0);
  }
  fVar8 = *(float *)(param_1 + 0xa4);
  fVar3 = 200.0;
  if (fVar8 <= 200.0) {
    fVar3 = fVar8;
  }
  fVar6 = -200.0;
  if (-200.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  if (!NAN(ABS(fVar8))) {
    fVar7 = fVar3;
  }
  *(float *)(param_1 + 0xa4) = fVar7;
  if (((DAT_0094ebd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebd8), iVar2 != 0)) {
    FUN_003be488();
    FUN_003b9564(&DAT_0094fbf3);
    DAT_0094ebd0 = &DAT_0094fbf3;
    FUN_00850a04(&DAT_0094ebd8);
  }
  fVar3 = *(float *)(param_1 + 0xa8);
  fVar7 = 200.0;
  if (fVar3 <= 200.0) {
    fVar7 = fVar3;
  }
  fVar8 = -200.0;
  if (-200.0 <= fVar3) {
    fVar8 = fVar7;
  }
  fVar7 = 0.0;
  if (ABS(fVar3) != INFINITY) {
    fVar7 = fVar8;
  }
  fVar8 = 0.0;
  if (!NAN(ABS(fVar3))) {
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 0xa8) = fVar8;
  if (((DAT_0094ebf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebf8), iVar2 != 0)) {
    FUN_003be56c();
    DAT_0094ebf0 = FUN_003b9624(&DAT_0094f4f0);
    FUN_00850a04(&DAT_0094ebf8);
  }
  iVar2 = *(int *)(param_1 + 0xac);
  if (4 < iVar2) {
    iVar2 = 5;
  }
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  *(int *)(param_1 + 0xac) = iVar2;
  if (((DAT_0094ec10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec10), iVar2 != 0)) {
    FUN_003be5f0();
    DAT_0094ec08 = FUN_003b96fc(&DAT_0094f8f0);
    FUN_00850a04(&DAT_0094ec10);
  }
  iVar2 = *(int *)(param_1 + 0xb0);
  if (9 < iVar2) {
    iVar2 = 10;
  }
  if (iVar2 < 4) {
    iVar2 = 3;
  }
  *(int *)(param_1 + 0xb0) = iVar2;
  if (((DAT_0094ec28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec28), iVar2 != 0)) {
    FUN_003be688();
    DAT_0094ec20 = FUN_003b97f4(&DAT_0094f5f0);
    FUN_00850a04(&DAT_0094ec28);
  }
  uVar1 = *(uint *)(param_1 + 0xb4);
  if (2 < (int)uVar1) {
    uVar1 = 3;
  }
  *(uint *)(param_1 + 0xb4) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (((DAT_0094ec40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec40), iVar2 != 0)) {
    FUN_003be714();
    DAT_0094ec38 = FUN_003b98c8(&DAT_0094ec48);
    FUN_00850a04(&DAT_0094ec40);
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  if (299 < iVar2) {
    iVar2 = 300;
  }
  if (iVar2 < 0xb) {
    iVar2 = 10;
  }
  *(int *)(param_1 + 0xb8) = iVar2;
  if (((DAT_0094ec60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec60), iVar2 != 0)) {
    FUN_003be794();
    DAT_0094ec58 = FUN_0035783c(&DAT_0094ec68);
    FUN_00850a04(&DAT_0094ec60);
  }
  iVar2 = *(int *)(param_1 + 0xbc);
  if (299 < iVar2) {
    iVar2 = 300;
  }
  if (iVar2 < 0xb) {
    iVar2 = 10;
  }
  *(int *)(param_1 + 0xbc) = iVar2;
  if (((DAT_0094ec80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec80), iVar2 != 0)) {
    FUN_003be814();
    DAT_0094ec78 = FUN_003b9a38(&DAT_0094f770);
    FUN_00850a04(&DAT_0094ec80);
  }
  uVar1 = *(uint *)(param_1 + 0xc0);
  if (99 < (int)uVar1) {
    uVar1 = 100;
  }
  *(uint *)(param_1 + 0xc0) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (((DAT_0094ec98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ec98), iVar2 != 0)) {
    FUN_003be8a4();
    DAT_0094ec90 = FUN_003b9b0c(&DAT_0094f6b0);
    FUN_00850a04(&DAT_0094ec98);
  }
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (299 < (int)uVar1) {
    uVar1 = 300;
  }
  *(uint *)(param_1 + 0xc4) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (((DAT_0094ecb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ecb0), iVar2 != 0)) {
    FUN_003be92c();
    DAT_0094eca8 = FUN_003b9bec(&DAT_0094f500);
    FUN_00850a04(&DAT_0094ecb0);
  }
  iVar2 = *(int *)(param_1 + 200);
  if (299 < iVar2) {
    iVar2 = 300;
  }
  if (iVar2 < 0xb) {
    iVar2 = 10;
  }
  *(int *)(param_1 + 200) = iVar2;
  if (((DAT_0094ecc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ecc8), iVar2 != 0)) {
    FUN_003be9b0();
    DAT_0094ecc0 = FUN_003b9d10(&DAT_0094fa59);
    FUN_00850a04(&DAT_0094ecc8);
  }
  fVar7 = 1.0;
  fVar8 = *(float *)(param_1 + 0x80);
  fVar3 = fVar7;
  if (fVar8 <= 1.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  if (0.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  fVar6 = fVar7;
  if (!NAN(ABS(fVar8))) {
    fVar6 = fVar3;
  }
  *(float *)(param_1 + 0x80) = fVar6;
  if (((DAT_0094ece0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ece0), iVar2 != 0)) {
    FUN_003bea88();
    DAT_0094ecd8 = FUN_003b9eb0(&DAT_0094fa6a);
    FUN_00850a04(&DAT_0094ece0);
  }
  fVar8 = *(float *)(param_1 + 0x84);
  fVar3 = fVar7;
  if (fVar8 <= 1.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  if (0.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  fVar6 = fVar7;
  if (!NAN(ABS(fVar8))) {
    fVar6 = fVar3;
  }
  *(float *)(param_1 + 0x84) = fVar6;
  if (((DAT_0094ecf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ecf8), iVar2 != 0)) {
    FUN_003beb60();
    DAT_0094ecf0 = FUN_0038e374(&DAT_0094fa7b);
    FUN_00850a04(&DAT_0094ecf8);
  }
  fVar8 = *(float *)(param_1 + 0x88);
  fVar3 = fVar7;
  if (fVar8 <= 1.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  fVar4 = fVar6;
  if (0.0 <= fVar8) {
    fVar4 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar4;
  }
  fVar4 = fVar7;
  if (!NAN(ABS(fVar8))) {
    fVar4 = fVar3;
  }
  *(float *)(param_1 + 0x88) = fVar4;
  if (((DAT_0094ed10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed10), iVar2 != 0)) {
    FUN_003bec38();
    DAT_0094ed08 = FUN_003ba12c(&DAT_0094fa8c);
    FUN_00850a04(&DAT_0094ed10);
  }
  fVar8 = *(float *)(param_1 + 0x8c);
  fVar3 = fVar7;
  if (fVar8 <= 1.0) {
    fVar3 = fVar8;
  }
  fVar4 = fVar6;
  if (0.0 <= fVar8) {
    fVar4 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar4;
  }
  fVar4 = fVar7;
  if (!NAN(ABS(fVar8))) {
    fVar4 = fVar3;
  }
  *(float *)(param_1 + 0x8c) = fVar4;
  if (((DAT_0094ed28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed28), iVar2 != 0)) {
    FUN_003bed10();
    FUN_003ba3ac(&DAT_0094fd58);
    DAT_0094ed20 = &DAT_0094fd58;
    FUN_00850a04(&DAT_0094ed28);
  }
  fVar4 = *(float *)(param_1 + 0x90);
  fVar3 = ABS(fVar4);
  fVar8 = fVar7;
  if (fVar4 <= 1.0) {
    fVar8 = fVar4;
  }
  fVar5 = fVar6;
  if ((fVar3 != INFINITY &&
      ((uint)fVar3 < 0x7f800000 && (-1 < (int)fVar4 || 0x7ffffe < (int)fVar3 - 1U))) &&
      (-1 < (int)fVar4 || 0x7e < (int)fVar3 - 0x800000U >> 0x18)) {
    fVar5 = fVar8;
  }
  *(float *)(param_1 + 0x90) = fVar5;
  if (((DAT_0094ed40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed40), iVar2 != 0)) {
    FUN_003bedf4();
    FUN_003ba5d8(&DAT_0094fd70);
    DAT_0094ed38 = &DAT_0094fd70;
    FUN_00850a04(&DAT_0094ed40);
  }
  fVar4 = *(float *)(param_1 + 0x94);
  fVar3 = ABS(fVar4);
  fVar8 = fVar7;
  if (fVar4 <= 1.0) {
    fVar8 = fVar4;
  }
  if ((fVar3 != INFINITY &&
      ((uint)fVar3 < 0x7f800000 && (-1 < (int)fVar4 || 0x7ffffe < (int)fVar3 - 1U))) &&
      (-1 < (int)fVar4 || 0x7e < (int)fVar3 - 0x800000U >> 0x18)) {
    fVar6 = fVar8;
  }
  *(float *)(param_1 + 0x94) = fVar6;
  if (((DAT_0094ed58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed58), iVar2 != 0)) {
    FUN_003beed8();
    FUN_003ba800(&DAT_0094fd88);
    DAT_0094ed50 = &DAT_0094fd88;
    FUN_00850a04(&DAT_0094ed58);
  }
  fVar6 = *(float *)(param_1 + 0x98);
  fVar3 = ABS(fVar6);
  fVar8 = fVar7;
  if (fVar6 <= 1.0) {
    fVar8 = fVar6;
  }
  fVar4 = 0.0;
  if ((fVar3 != INFINITY &&
      ((uint)fVar3 < 0x7f800000 && (-1 < (int)fVar6 || 0x7ffffe < (int)fVar3 - 1U))) &&
      (-1 < (int)fVar6 || 0x7e < (int)fVar3 - 0x800000U >> 0x18)) {
    fVar4 = fVar8;
  }
  *(float *)(param_1 + 0x98) = fVar4;
  if (((DAT_0094ed70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed70), iVar2 != 0)) {
    FUN_003befbc();
    FUN_003baa2c(&DAT_0094fda0);
    DAT_0094ed68 = &DAT_0094fda0;
    FUN_00850a04(&DAT_0094ed70);
  }
  fVar8 = *(float *)(param_1 + 0x9c);
  fVar3 = fVar7;
  if (fVar8 <= 1.0) {
    fVar3 = fVar8;
  }
  fVar6 = 0.0;
  if (0.0 <= fVar8) {
    fVar6 = fVar3;
  }
  fVar3 = fVar7;
  if (ABS(fVar8) != INFINITY) {
    fVar3 = fVar6;
  }
  if (!NAN(ABS(fVar8))) {
    fVar7 = fVar3;
  }
  *(float *)(param_1 + 0x9c) = fVar7;
  return;
}


/* ELF VA 0x002ae6c8 | FUN_003ae6c8 */

uint FUN_003ae6c8(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  FUN_00828d90(&DAT_0094fe48);
  FUN_003ad654(param_2);
  if (((DAT_0094ed88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ed88), iVar1 != 0)) {
    FUN_003bf0a0();
    DAT_0094ed80 = FUN_003b658c(&DAT_0094f840);
    FUN_00850a04(&DAT_0094ed88);
  }
  *(uint *)(param_2 + 0x14) = (uint)(0 < *(int *)(param_2 + 0x14));
  if (((DAT_0094eda0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eda0), iVar1 != 0)) {
    FUN_003bf130();
    FUN_003b67ac(&DAT_0094fdb8);
    DAT_0094ed98 = &DAT_0094fdb8;
    FUN_00850a04(&DAT_0094eda0);
  }
  iVar1 = *(int *)(param_2 + 0x18);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  *(int *)(param_2 + 0x18) = iVar1;
  if (((DAT_0094edb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094edb8), iVar1 != 0)) {
    FUN_003bf214();
    FUN_003b69b4(&DAT_0094fc06);
    DAT_0094edb0 = &DAT_0094fc06;
    FUN_00850a04(&DAT_0094edb8);
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  *(int *)(param_2 + 0x1c) = iVar1;
  if (((DAT_0094edd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094edd0), iVar1 != 0)) {
    FUN_003bf2f8();
    DAT_0094edc8 = FUN_003b6ad8(&DAT_0094fa9d);
    FUN_00850a04(&DAT_0094edd0);
  }
  *(uint *)(param_2 + 0x20) = (uint)(0 < *(int *)(param_2 + 0x20));
  if (((DAT_0094ede8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ede8), iVar1 != 0)) {
    FUN_003bf3d0();
    DAT_0094ede0 = FUN_00390128(&DAT_0094f6c0);
    FUN_00850a04(&DAT_0094ede8);
  }
  iVar1 = *(int *)(param_2 + 0xe4);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  if (iVar1 < 0x33) {
    iVar1 = 0x32;
  }
  *(int *)(param_2 + 0xe4) = iVar1;
  if (((DAT_0094ee00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee00), iVar1 != 0)) {
    FUN_003bf458();
    DAT_0094edf8 = FUN_003bb440(&DAT_0094f970);
    FUN_00850a04(&DAT_0094ee00);
  }
  fVar6 = *(float *)(param_2 + 0xe8);
  fVar4 = 1.0;
  if (fVar6 <= 1.0) {
    fVar4 = fVar6;
  }
  fVar5 = 0.0;
  if (0.0 <= fVar6) {
    fVar5 = fVar4;
  }
  fVar4 = 0.5;
  if (ABS(fVar6) != INFINITY) {
    fVar4 = fVar5;
  }
  fVar5 = 0.5;
  if (!NAN(ABS(fVar6))) {
    fVar5 = fVar4;
  }
  *(float *)(param_2 + 0xe8) = fVar5;
  if (((DAT_0094ee18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee18), iVar1 != 0)) {
    FUN_003bf4d4();
    DAT_0094ee10 = FUN_003bb534(&DAT_0094f980);
    FUN_00850a04(&DAT_0094ee18);
  }
  fVar6 = *(float *)(param_2 + 0xec);
  fVar4 = 1.0;
  if (fVar6 <= 1.0) {
    fVar4 = fVar6;
  }
  fVar5 = 0.0;
  if (0.0 <= fVar6) {
    fVar5 = fVar4;
  }
  fVar4 = 0.5;
  if (ABS(fVar6) != INFINITY) {
    fVar4 = fVar5;
  }
  fVar5 = 0.5;
  if (!NAN(ABS(fVar6))) {
    fVar5 = fVar4;
  }
  *(float *)(param_2 + 0xec) = fVar5;
  if (((DAT_0094ee30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee30), iVar1 != 0)) {
    FUN_003bf550();
    DAT_0094ee28 = FUN_003babf8(&DAT_0094f600);
    FUN_00850a04(&DAT_0094ee30);
  }
  *(uint *)(param_2 + 0x44) = (uint)(0 < *(int *)(param_2 + 0x44));
  if (((DAT_0094ee48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee48), iVar1 != 0)) {
    FUN_003bf5dc();
    DAT_0094ee40 = FUN_003bad34(&DAT_0094fb37);
    FUN_00850a04(&DAT_0094ee48);
  }
  *(uint *)(param_2 + 0x48) = (uint)(0 < *(int *)(param_2 + 0x48));
  if (((DAT_0094ee60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee60), iVar1 != 0)) {
    FUN_003bf6bc();
    DAT_0094ee58 = FUN_003bae9c(&DAT_0094f850);
    FUN_00850a04(&DAT_0094ee60);
  }
  *(uint *)(param_2 + 0x4c) = (uint)(0 < *(int *)(param_2 + 0x4c));
  if (((DAT_0094ee78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee78), iVar1 != 0)) {
    FUN_003bf74c();
    DAT_0094ee70 = FUN_003bb05c(&DAT_0094f610);
    FUN_00850a04(&DAT_0094ee78);
  }
  fVar6 = *(float *)(param_2 + 0x50);
  fVar4 = 1.0;
  if (fVar6 <= 1.0) {
    fVar4 = fVar6;
  }
  fVar5 = 0.1;
  if (0.1 <= fVar6) {
    fVar5 = fVar4;
  }
  fVar4 = 0.3;
  if (ABS(fVar6) != INFINITY) {
    fVar4 = fVar5;
  }
  fVar5 = 0.3;
  if (!NAN(ABS(fVar6))) {
    fVar5 = fVar4;
  }
  *(float *)(param_2 + 0x50) = fVar5;
  if (((DAT_0094ee90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee90), iVar1 != 0)) {
    FUN_003bf7d8();
    DAT_0094ee88 = FUN_003bb138(&DAT_0094f860);
    FUN_00850a04(&DAT_0094ee90);
  }
  fVar6 = *(float *)(param_2 + 0x54);
  fVar4 = 3.0;
  if (fVar6 <= 3.0) {
    fVar4 = fVar6;
  }
  fVar5 = 0.1;
  if (0.1 <= fVar6) {
    fVar5 = fVar4;
  }
  fVar4 = 1.0;
  if (ABS(fVar6) != INFINITY) {
    fVar4 = fVar5;
  }
  fVar5 = 1.0;
  if (!NAN(ABS(fVar6))) {
    fVar5 = fVar4;
  }
  *(float *)(param_2 + 0x54) = fVar5;
  uVar3 = FUN_0080d078();
  iVar1 = FUN_003aee88(uVar3,param_1);
  if (iVar1 == 2) {
    FUN_0080d0bc(uVar3);
    uVar2 = 0;
  }
  else {
    FUN_003af5a8(uVar3,param_2,param_3);
    uVar2 = FUN_003b25f4(uVar3,param_1);
    FUN_0080d0bc(uVar3);
  }
  FUN_00828dbc(&DAT_0094fe48);
  return uVar2 & 1;
}


/* ELF VA 0x002aee88 | FUN_003aee88 */

int FUN_003aee88(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  ulong uVar10;
  char *pcVar11;
  void *__dest;
  char *pcVar12;
  undefined *puVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  ulong local_248;
  ulong local_240;
  void *local_238;
  ulong local_230;
  ulong local_228;
  char *local_220;
  byte local_218;
  undefined1 uStack_217;
  undefined6 uStack_216;
  ulong uStack_210;
  char *local_208;
  ulong local_200;
  ulong uStack_1f8;
  char *local_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  char *local_1d0;
  undefined **local_1c0 [2];
  undefined1 auStack_1b0 [16];
  byte abStack_1a0 [152];
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  piVar8 = (int *)__errno();
  *piVar8 = 0;
  FUN_00362f74(local_1c0,param_2,4);
  puVar13 = local_1c0[0][-3];
  if ((abStack_1a0[(long)puVar13] & 5) == 0) {
    local_1e0 = 0;
    uStack_1d8 = 0;
    pcVar15 = (char *)((ulong)&local_200 | 1);
    pcVar14 = (char *)((ulong)&local_230 | 1);
    local_1d0 = (char *)0x0;
    local_200 = 0;
    uStack_1f8 = 0;
    bVar5 = true;
    local_1f0 = (char *)0x0;
    while( true ) {
      FUN_00829664(&local_218,(undefined *)((long)local_1c0 + (long)puVar13));
      plVar9 = (long *)FUN_0084610c(&local_218,&DAT_00995108);
      uVar6 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
      FUN_00845f84(&local_218);
      plVar9 = (long *)FUN_003b5840(local_1c0,&local_200,uVar6);
      if ((*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) != 0) break;
      if (bVar5) {
        if (((DAT_0094ddb0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094ddb0), iVar7 != 0)) {
          FUN_003b59fc();
          DAT_0094dda8 = FUN_003b5a84(&DAT_0094dbf8);
          FUN_00850a04(&DAT_0094ddb0);
        }
        iVar7 = FUN_00826168(&local_200,0,3,DAT_0094dda8);
        if (iVar7 == 0) {
          FUN_00825f70(&local_200,0,3);
        }
      }
      FUN_003b55d8(&local_218,&local_200);
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      uStack_1f8 = uStack_210;
      local_200 = CONCAT62(uStack_216,CONCAT11(uStack_217,local_218));
      local_1f0 = local_208;
      uVar10 = (ulong)(local_218 >> 1);
      if ((local_218 & 1) != 0) {
        uVar10 = uStack_210;
      }
      if (uVar10 != 0) {
        pcVar12 = pcVar15;
        if ((local_218 & 1) != 0) {
          pcVar12 = local_208;
        }
        cVar3 = *pcVar12;
        if (cVar3 != '#') {
          if (cVar3 == '[') {
            if (pcVar12[uVar10 - 1] != ']') goto LAB_003af0f8;
            pcVar12 = (char *)((ulong)&local_200 | 2);
            if ((local_218 & 1) != 0) {
              pcVar12 = local_208 + 1;
            }
            uVar1 = uVar10 - 1;
            if (uVar10 - 2 <= uVar10 - 1) {
              uVar1 = uVar10 - 2;
            }
            if (0xffffffffffffffef < uVar1) {
              if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_230);
              }
              goto LAB_003af5a4;
            }
            if (uVar1 < 0x17) {
              local_230 = CONCAT71(local_230._1_7_,(char)((int)uVar1 << 1));
              pcVar11 = pcVar14;
              if (uVar1 != 0) goto LAB_003af2fc;
            }
            else {
              uVar10 = (uVar1 | 0xf) + 1;
              pcVar11 = (char *)FUN_0086ab34(uVar10);
              local_230 = uVar10 | 1;
              local_228 = uVar1;
              local_220 = pcVar11;
LAB_003af2fc:
              memmove(pcVar11,pcVar12,uVar1);
            }
            pcVar11[uVar1] = '\0';
            FUN_003b55d8(&local_218,&local_230);
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
            uStack_1d8 = uStack_210;
            local_1e0 = CONCAT62(uStack_216,CONCAT11(uStack_217,local_218));
            local_1d0 = local_208;
            local_218 = 0;
            uStack_217 = 0;
            pcVar12 = local_220;
            if ((local_230 & 1) != 0) {
LAB_003af34c:
              free(pcVar12);
            }
          }
          else if (cVar3 == ';') {
            pcVar11 = (char *)((ulong)&local_1e0 | 1);
            if ((local_1e0 & 1) != 0) {
              pcVar11 = local_1d0;
            }
            FUN_0080d850(param_1,pcVar11,pcVar12,&DAT_0016f83a);
          }
          else {
LAB_003af0f8:
            uVar10 = FUN_00825c04(&local_200,0x3d,0);
            if (uVar10 != 0xffffffffffffffff) {
              pcVar12 = pcVar15;
              uVar1 = local_200 >> 1 & 0x7f;
              if ((local_200 & 1) != 0) {
                pcVar12 = local_1f0;
                uVar1 = uStack_1f8;
              }
              if (uVar10 <= uVar1) {
                uVar1 = uVar10;
              }
              if (0xffffffffffffffef < uVar1) {
                if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_230);
                }
                goto LAB_003af5a4;
              }
              if (uVar1 < 0x17) {
                local_230 = CONCAT71(local_230._1_7_,(char)((int)uVar1 << 1));
                pcVar11 = pcVar14;
                if (uVar1 != 0) goto LAB_003af178;
              }
              else {
                uVar16 = (uVar1 | 0xf) + 1;
                pcVar11 = (char *)FUN_0086ab34(uVar16);
                local_230 = uVar16 | 1;
                local_228 = uVar1;
                local_220 = pcVar11;
LAB_003af178:
                memmove(pcVar11,pcVar12,uVar1);
              }
              pcVar11[uVar1] = '\0';
              FUN_003b55d8(&local_218,&local_230);
              if ((local_230 & 1) != 0) {
                free(local_220);
              }
              uVar1 = local_200 >> 1 & 0x7f;
              if ((local_200 & 1) != 0) {
                uVar1 = uStack_1f8;
              }
              if (uVar1 <= uVar10) {
                if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_248);
                }
                goto LAB_003af5a4;
              }
              uVar10 = uVar10 + 1;
              uVar16 = uVar1 - uVar10;
              pcVar12 = pcVar15;
              if ((local_200 & 1) != 0) {
                pcVar12 = local_1f0;
              }
              if (0xffffffffffffffef < uVar16) {
                if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_248);
                }
                goto LAB_003af5a4;
              }
              if (uVar16 < 0x17) {
                local_248 = CONCAT71(local_248._1_7_,(char)((int)uVar16 << 1));
                __dest = (void *)((ulong)&local_248 | 1);
                if (uVar1 != uVar10) goto LAB_003af220;
              }
              else {
                uVar1 = (uVar16 | 0xf) + 1;
                __dest = (void *)FUN_0086ab34(uVar1);
                local_248 = uVar1 | 1;
                local_240 = uVar16;
                local_238 = __dest;
LAB_003af220:
                memmove(__dest,pcVar12 + uVar10,uVar16);
              }
              *(undefined1 *)((long)__dest + uVar16) = 0;
              FUN_003b55d8(&local_230,&local_248);
              if ((local_248 & 1) != 0) {
                free(local_238);
              }
              uVar10 = (ulong)(local_218 >> 1);
              if ((local_218 & 1) != 0) {
                uVar10 = uStack_210;
              }
              if (uVar10 != 0) {
                pcVar12 = (char *)((ulong)&local_1e0 | 1);
                if ((local_1e0 & 1) != 0) {
                  pcVar12 = local_1d0;
                }
                pcVar11 = (char *)((ulong)&local_218 | 1);
                if ((local_218 & 1) != 0) {
                  pcVar11 = local_208;
                }
                pcVar2 = pcVar14;
                if ((local_230 & 1) != 0) {
                  pcVar2 = local_220;
                }
                FUN_0080d850(param_1,pcVar12,pcVar11,pcVar2);
              }
              if ((local_230 & 1) != 0) {
                free(local_220);
              }
              pcVar12 = local_208;
              if ((local_218 & 1) != 0) goto LAB_003af34c;
            }
          }
        }
      }
      bVar5 = false;
      puVar13 = local_1c0[0][-3];
    }
    iVar7 = 1;
    if ((abStack_1a0[(long)local_1c0[0][-3]] & 1) != 0) {
      iVar7 = 2;
    }
    if ((local_200 & 1) != 0) {
      free(local_1f0);
    }
    if ((local_1e0 & 1) != 0) {
      free(local_1d0);
    }
  }
  else {
    iVar7 = (uint)(*piVar8 != 2) << 1;
  }
  local_1c0[0] = &PTR_FUN_00879c00;
  appuStack_108[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1b0);
  FUN_00829bcc(local_1c0,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_108);
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return iVar7;
  }
LAB_003af5a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002af5a8 | FUN_003af5a8 */

void FUN_003af5a8(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if (((DAT_0094ddf8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094ddf8), iVar3 != 0)) {
    FUN_003b5c48();
    DAT_0094ddf0 = FUN_003b5cd0(&DAT_0094dc18);
    FUN_00850a04(&DAT_0094ddf8);
  }
  uVar1 = DAT_0094ddf0;
  if (((DAT_0094de10 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094de10), (int)uVar4 != 0)) {
    FUN_003b5d20(uVar4,uVar1);
    DAT_0094de08 = FUN_003b5d9c(&DAT_0094f400);
    FUN_00850a04(&DAT_0094de10);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094de08,*param_2);
  if (((DAT_0094de28 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094de28), iVar3 != 0)) {
    FUN_003b5de4();
    DAT_0094de20 = FUN_003b5e6c(&DAT_0094dc20);
    FUN_00850a04(&DAT_0094de28);
  }
  uVar1 = DAT_0094de20;
  if (((DAT_0094de40 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094de40), (int)uVar4 != 0)) {
    FUN_003b5eb8(uVar4,uVar1);
    DAT_0094de38 = FUN_003b5f40(&DAT_0094f700);
    FUN_00850a04(&DAT_0094de40);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094de38,param_2[1]);
  if (((DAT_0094de58 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094de58), iVar3 != 0)) {
    FUN_003b5f94();
    DAT_0094de50 = FUN_003b601c(&DAT_0094dc28);
    FUN_00850a04(&DAT_0094de58);
  }
  uVar1 = DAT_0094de50;
  if (((DAT_0094de70 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094de70), (int)uVar4 != 0)) {
    FUN_003b606c(uVar4,uVar1);
    DAT_0094de68 = FUN_003b60f4(&DAT_0094f710);
    FUN_00850a04(&DAT_0094de70);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094de68,param_2[2]);
  if (((DAT_0094de88 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094de88), iVar3 != 0)) {
    FUN_003b6148();
    DAT_0094de80 = FUN_003b61d0(&DAT_0094dc30);
    FUN_00850a04(&DAT_0094de88);
  }
  uVar1 = DAT_0094de80;
  if (((DAT_0094dea0 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094dea0), (int)uVar4 != 0)) {
    FUN_003b6220(uVar4,uVar1);
    DAT_0094de98 = FUN_0039fe04(&DAT_0094f540);
    FUN_00850a04(&DAT_0094dea0);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094de98,param_2[3]);
  if (((DAT_0094deb8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094deb8), iVar3 != 0)) {
    FUN_003b62a4();
    DAT_0094deb0 = FUN_003b632c(&DAT_0094dc38);
    FUN_00850a04(&DAT_0094deb8);
  }
  uVar1 = DAT_0094deb0;
  if (((DAT_0094ded0 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094ded0), (int)uVar4 != 0)) {
    FUN_003b637c(uVar4,uVar1);
    DAT_0094dec8 = FUN_003b63f8(&DAT_0094f330);
    FUN_00850a04(&DAT_0094ded0);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094dec8,param_2[4]);
  if (((DAT_0094df00 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df00), iVar3 != 0)) {
    FUN_003b6504();
    DAT_0094def8 = FUN_003b658c(&DAT_0094f790);
    FUN_00850a04(&DAT_0094df00);
  }
  uVar1 = DAT_0094def8;
  if (((DAT_0094dee8 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094dee8), auVar5._0_4_ != 0)) {
    FUN_003b642c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094dee0 = FUN_003b64b4(&DAT_0094dc40);
    FUN_00850a04(&DAT_0094dee8);
  }
  FUN_0080d940(param_1,DAT_0094dee0,uVar1,param_2[5]);
  if (((DAT_0094df18 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df18), iVar3 != 0)) {
    FUN_003b65f0();
    FUN_003b67ac(&DAT_0094fce0);
    DAT_0094df10 = &DAT_0094fce0;
    FUN_00850a04(&DAT_0094df18);
  }
  puVar2 = DAT_0094df10;
  if (((DAT_0094dee8 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094dee8), auVar5._0_4_ != 0)) {
    FUN_003b642c(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094dee0 = FUN_003b64b4(&DAT_0094dc40);
    FUN_00850a04(&DAT_0094dee8);
  }
  FUN_0080d940(param_1,DAT_0094dee0,puVar2,param_2[6]);
  if (((DAT_0094df30 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df30), iVar3 != 0)) {
    FUN_003b6820();
    FUN_003b69b4(&DAT_0094fb5b);
    DAT_0094df28 = &DAT_0094fb5b;
    FUN_00850a04(&DAT_0094df30);
  }
  puVar2 = DAT_0094df28;
  if (((DAT_0094dee8 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094dee8), auVar5._0_4_ != 0)) {
    FUN_003b642c(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094dee0 = FUN_003b64b4(&DAT_0094dc40);
    FUN_00850a04(&DAT_0094dee8);
  }
  FUN_0080d940(param_1,DAT_0094dee0,puVar2,param_2[7]);
  if (((DAT_0094df48 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df48), iVar3 != 0)) {
    FUN_003b69fc();
    DAT_0094df40 = FUN_003b6ad8(&DAT_0094f9c0);
    FUN_00850a04(&DAT_0094df48);
  }
  uVar1 = DAT_0094df40;
  if (((DAT_0094dee8 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094dee8), auVar5._0_4_ != 0)) {
    FUN_003b642c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094dee0 = FUN_003b64b4(&DAT_0094dc40);
    FUN_00850a04(&DAT_0094dee8);
  }
  FUN_0080d940(param_1,DAT_0094dee0,uVar1,param_2[8]);
  if (((DAT_0094df60 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df60), iVar3 != 0)) {
    FUN_003b6b9c();
    DAT_0094df58 = FUN_003b6c24(&DAT_0094dc48);
    FUN_00850a04(&DAT_0094df60);
  }
  uVar1 = DAT_0094df58;
  if (((DAT_0094df78 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094df78), (int)uVar4 != 0)) {
    FUN_003b6c74(uVar4,uVar1);
    DAT_0094df70 = FUN_003b6cf0(&DAT_0094f410);
    FUN_00850a04(&DAT_0094df78);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094df70,param_2[9]);
  if (((DAT_0094df90 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094df90), iVar3 != 0)) {
    FUN_003b6d38();
    DAT_0094df88 = FUN_003b6dc0(&DAT_0094dc50);
    FUN_00850a04(&DAT_0094df90);
  }
  uVar1 = DAT_0094df88;
  if (((DAT_0094dfa8 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094dfa8), (int)uVar4 != 0)) {
    FUN_003b6e10(uVar4,uVar1);
    DAT_0094dfa0 = FUN_003b6e94(&DAT_0094f550);
    FUN_00850a04(&DAT_0094dfa8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094dfa0,param_2[10]);
  if (((DAT_0094dfc0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094dfc0), iVar3 != 0)) {
    FUN_003b6ee8();
    DAT_0094dfb8 = FUN_003b6f70(&DAT_0094dc58);
    FUN_00850a04(&DAT_0094dfc0);
  }
  uVar1 = DAT_0094dfb8;
  if (((DAT_0094dfd8 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094dfd8), (int)uVar4 != 0)) {
    FUN_003b6fc0(uVar4,uVar1);
    DAT_0094dfd0 = FUN_003b7040(&DAT_0094f650);
    FUN_00850a04(&DAT_0094dfd8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094dfd0,param_2[0xb]);
  if (((DAT_0094dff0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094dff0), iVar3 != 0)) {
    FUN_003b70a8();
    DAT_0094dfe8 = FUN_003b7130(&DAT_0094dc60);
    FUN_00850a04(&DAT_0094dff0);
  }
  uVar1 = DAT_0094dfe8;
  if (((DAT_0094e008 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e008), (int)uVar4 != 0)) {
    FUN_003b717c(uVar4,uVar1);
    DAT_0094e000 = FUN_003b71f8(&DAT_0094f340);
    FUN_00850a04(&DAT_0094e008);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e000,param_2[0xc]);
  if (((DAT_0094e020 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e020), iVar3 != 0)) {
    FUN_003b722c();
    DAT_0094e018 = FUN_003b72b4(&DAT_0094dc68);
    FUN_00850a04(&DAT_0094e020);
  }
  uVar1 = DAT_0094e018;
  if (((DAT_0094e038 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e038), (int)uVar4 != 0)) {
    FUN_003b7304(uVar4,uVar1);
    DAT_0094e030 = FUN_0035c2b0(&DAT_0094f420);
    FUN_00850a04(&DAT_0094e038);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e030,param_2[0xd]);
  if (((DAT_0094e050 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e050), iVar3 != 0)) {
    FUN_003b7380();
    DAT_0094e048 = FUN_003b7408(&DAT_0094dc70);
    FUN_00850a04(&DAT_0094e050);
  }
  uVar1 = DAT_0094e048;
  if (((DAT_0094e068 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e068), (int)uVar4 != 0)) {
    FUN_003b7454(uVar4,uVar1);
    DAT_0094e060 = FUN_003b74dc(&DAT_0094f720);
    FUN_00850a04(&DAT_0094e068);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e060,param_2[0xe]);
  if (((DAT_0094e080 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e080), iVar3 != 0)) {
    FUN_003b7530();
    DAT_0094e078 = FUN_003b75b8(&DAT_0094dc78);
    FUN_00850a04(&DAT_0094e080);
  }
  uVar1 = DAT_0094e078;
  if (((DAT_0094e098 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e098), (int)uVar4 != 0)) {
    FUN_003b7608(uVar4,uVar1);
    DAT_0094e090 = FUN_003b7684(&DAT_0094f430);
    FUN_00850a04(&DAT_0094e098);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e090,param_2[0xf]);
  if (((DAT_0094e0b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e0b0), iVar3 != 0)) {
    FUN_003b76cc();
    DAT_0094e0a8 = FUN_003b7754(&DAT_0094dc80);
    FUN_00850a04(&DAT_0094e0b0);
  }
  uVar1 = DAT_0094e0a8;
  if (((DAT_0094e0c8 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e0c8), (int)uVar4 != 0)) {
    FUN_003b77a4(uVar4,uVar1);
    DAT_0094e0c0 = FUN_003b7828(&DAT_0094f560);
    FUN_00850a04(&DAT_0094e0c8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e0c0,param_2[0x10]);
  if (((DAT_0094e0e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e0e0), iVar3 != 0)) {
    FUN_003b787c();
    DAT_0094e0d8 = FUN_003b7904(&DAT_0094dc88);
    FUN_00850a04(&DAT_0094e0e0);
  }
  uVar1 = DAT_0094e0d8;
  if (((DAT_0094e0f8 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e0f8), (int)uVar4 != 0)) {
    FUN_003b7954(uVar4,uVar1);
    DAT_0094e0f0 = FUN_003b79d0(&DAT_0094f440);
    FUN_00850a04(&DAT_0094e0f8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e0f0,param_2[0x36]);
  if (((DAT_0094e110 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e110), iVar3 != 0)) {
    FUN_003b7a14();
    DAT_0094e108 = FUN_003b7a9c(&DAT_0094dc90);
    FUN_00850a04(&DAT_0094e110);
  }
  uVar1 = DAT_0094e108;
  if (((DAT_0094e128 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e128), (int)uVar4 != 0)) {
    FUN_003b7aec(uVar4,uVar1);
    DAT_0094e120 = FUN_003b7b74(&DAT_0094f7a0);
    FUN_00850a04(&DAT_0094e128);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e120,*(undefined1 *)(param_2 + 0x37));
  if (((DAT_0094e140 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e140), iVar3 != 0)) {
    FUN_003b7bd8();
    DAT_0094e138 = FUN_0039198c(&DAT_0094dc98);
    FUN_00850a04(&DAT_0094e140);
  }
  uVar1 = DAT_0094e138;
  if (((DAT_0094e158 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e158), (int)uVar4 != 0)) {
    FUN_003b7c60(uVar4,uVar1);
    DAT_0094e150 = FUN_003b7ce8(&DAT_0094f7b0);
    FUN_00850a04(&DAT_0094e158);
  }
  FUN_0080da64(param_2[0x38],param_1,uVar1,DAT_0094e150);
  if (((DAT_0094e170 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e170), iVar3 != 0)) {
    FUN_003b7d4c();
    DAT_0094e168 = FUN_003b7dc8(&DAT_0094f350);
    FUN_00850a04(&DAT_0094e170);
  }
  uVar1 = DAT_0094e168;
  if (((DAT_0094e188 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e188), (int)uVar4 != 0)) {
    FUN_003b7dfc(uVar4,uVar1);
    DAT_0094e180 = FUN_003b7e84(&DAT_0094f7c0);
    FUN_00850a04(&DAT_0094e188);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e180,param_2[0x33]);
  if (((DAT_0094e1a0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e1a0), iVar3 != 0)) {
    FUN_003b7ee4();
    DAT_0094e198 = FUN_003b7f60(&DAT_0094f360);
    FUN_00850a04(&DAT_0094e1a0);
  }
  uVar1 = DAT_0094e198;
  if (((DAT_0094e1b8 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e1b8), (int)uVar4 != 0)) {
    FUN_003b7f94(uVar4,uVar1);
    DAT_0094e1b0 = FUN_003b801c(&DAT_0094f7d0);
    FUN_00850a04(&DAT_0094e1b8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e1b0,param_2[0x34]);
  if (((DAT_0094e1d0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e1d0), iVar3 != 0)) {
    FUN_003b8080();
    DAT_0094e1c8 = FUN_003b80fc(&DAT_0094f370);
    FUN_00850a04(&DAT_0094e1d0);
  }
  uVar1 = DAT_0094e1c8;
  if (((DAT_0094e1e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e1e8), iVar3 != 0)) {
    FUN_003b8130();
    FUN_003b82c4(&DAT_0094fb6e);
    DAT_0094e1e0 = &DAT_0094fb6e;
    FUN_00850a04(&DAT_0094e1e8);
  }
  FUN_0080d940(param_1,uVar1,DAT_0094e1e0,param_2[0x35]);
  if (((DAT_0094e200 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e200), iVar3 != 0)) {
    FUN_003b8308();
    DAT_0094e1f8 = FUN_003b8390(&DAT_0094dca0);
    FUN_00850a04(&DAT_0094e200);
  }
  uVar1 = DAT_0094e1f8;
  if (((DAT_0094e218 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_0094e218), (int)uVar4 != 0)) {
    FUN_003b83dc(uVar4,uVar1);
    DAT_0094e210 = FUN_003b8460(&DAT_0094f570);
    FUN_00850a04(&DAT_0094e218);
  }
  FUN_0080d850(param_1,uVar1,DAT_0094e210,param_3);
  if (((DAT_0094e248 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e248), iVar3 != 0)) {
    FUN_003b8588();
    DAT_0094e240 = FUN_0038a2b0(&DAT_0094f450);
    FUN_00850a04(&DAT_0094e248);
  }
  uVar1 = DAT_0094e240;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x16]);
  if (((DAT_0094e260 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e260), iVar3 != 0)) {
    FUN_003b8604();
    DAT_0094e258 = FUN_003b86e0(&DAT_0094f9d1);
    FUN_00850a04(&DAT_0094e260);
  }
  uVar1 = DAT_0094e258;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x17]);
  if (((DAT_0094e278 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e278), iVar3 != 0)) {
    FUN_003b87a4();
    DAT_0094e270 = FUN_003b8820(&DAT_0094f380);
    FUN_00850a04(&DAT_0094e278);
  }
  uVar1 = DAT_0094e270;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x18]);
  if (((DAT_0094e290 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e290), iVar3 != 0)) {
    FUN_003b8854();
    DAT_0094e288 = FUN_003b88d4(&DAT_0094f660);
    FUN_00850a04(&DAT_0094e290);
  }
  uVar1 = DAT_0094e288;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x19]);
  if (((DAT_0094e2a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e2a8), iVar3 != 0)) {
    FUN_003b893c();
    DAT_0094e2a0 = FUN_003b8a18(&DAT_0094f9e2);
    FUN_00850a04(&DAT_0094e2a8);
  }
  uVar1 = DAT_0094e2a0;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x1a]);
  if (((DAT_0094e2d8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e2d8), iVar3 != 0)) {
    FUN_003b8bb4();
    DAT_0094e2d0 = FUN_003b8c28(&DAT_0094f930);
    FUN_00850a04(&DAT_0094e2d8);
  }
  uVar1 = DAT_0094e2d0;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x1b],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e2f0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e2f0), iVar3 != 0)) {
    FUN_003b8ca4();
    DAT_0094e2e8 = FUN_0038b1c0(&DAT_0094f8a0);
    FUN_00850a04(&DAT_0094e2f0);
  }
  uVar1 = DAT_0094e2e8;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x1c],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e308 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e308), iVar3 != 0)) {
    FUN_003b8d34();
    FUN_0038b6dc(&DAT_0094fca1);
    DAT_0094e300 = &DAT_0094fca1;
    FUN_00850a04(&DAT_0094e308);
  }
  puVar2 = DAT_0094e300;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x1d],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e320 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e320), iVar3 != 0)) {
    FUN_003b8e1c();
    FUN_0038b980(&DAT_0094fb81);
    DAT_0094e318 = &DAT_0094fb81;
    FUN_00850a04(&DAT_0094e320);
  }
  puVar2 = DAT_0094e318;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x1e],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e338 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e338), iVar3 != 0)) {
    FUN_003b8f00();
    DAT_0094e330 = FUN_003b8f90(&DAT_0094f8b0);
    FUN_00850a04(&DAT_0094e338);
  }
  uVar1 = DAT_0094e330;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x1f],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e350 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e350), iVar3 != 0)) {
    FUN_003b9000();
    FUN_003b91a0(&DAT_0094fc65);
    DAT_0094e348 = &DAT_0094fc65;
    FUN_00850a04(&DAT_0094e350);
  }
  puVar2 = DAT_0094e348;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x28],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e368 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e368), iVar3 != 0)) {
    FUN_003b91f4();
    FUN_003b9388(&DAT_0094fb94);
    DAT_0094e360 = &DAT_0094fb94;
    FUN_00850a04(&DAT_0094e368);
  }
  puVar2 = DAT_0094e360;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x29],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e380 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e380), iVar3 != 0)) {
    FUN_003b93d0();
    FUN_003b9564(&DAT_0094fba7);
    DAT_0094e378 = &DAT_0094fba7;
    FUN_00850a04(&DAT_0094e380);
  }
  puVar2 = DAT_0094e378;
  if ((DAT_0094e2c0 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e2c0);
    if (auVar5._0_4_ != 0) {
      FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
      DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
      FUN_00850a04(&DAT_0094e2c0);
    }
  }
  FUN_0080da64(param_2[0x2a],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e398 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e398), iVar3 != 0)) {
    FUN_003b95a8();
    DAT_0094e390 = FUN_003b9624(&DAT_0094f460);
    FUN_00850a04(&DAT_0094e398);
  }
  uVar1 = DAT_0094e390;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x2b]);
  if (((DAT_0094e3b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e3b0), iVar3 != 0)) {
    FUN_003b966c();
    DAT_0094e3a8 = FUN_003b96fc(&DAT_0094f8c0);
    FUN_00850a04(&DAT_0094e3b0);
  }
  uVar1 = DAT_0094e3a8;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x2c]);
  if (((DAT_0094e3c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e3c8), iVar3 != 0)) {
    FUN_003b9770();
    DAT_0094e3c0 = FUN_003b97f4(&DAT_0094f580);
    FUN_00850a04(&DAT_0094e3c8);
  }
  uVar1 = DAT_0094e3c0;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x2d]);
  if (((DAT_0094e3e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e3e0), iVar3 != 0)) {
    FUN_003b9848();
    DAT_0094e3d8 = FUN_003b98c8(&DAT_0094e3e8);
    FUN_00850a04(&DAT_0094e3e0);
  }
  uVar1 = DAT_0094e3d8;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x2e]);
  if (((DAT_0094e400 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e400), iVar3 != 0)) {
    FUN_003b9930();
    DAT_0094e3f8 = FUN_0035783c(&DAT_0094e408);
    FUN_00850a04(&DAT_0094e400);
  }
  uVar1 = DAT_0094e3f8;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x2f]);
  if (((DAT_0094e420 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e420), iVar3 != 0)) {
    FUN_003b99b0();
    DAT_0094e418 = FUN_003b9a38(&DAT_0094f730);
    FUN_00850a04(&DAT_0094e420);
  }
  uVar1 = DAT_0094e418;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x30]);
  if (((DAT_0094e438 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e438), iVar3 != 0)) {
    FUN_003b9a8c();
    DAT_0094e430 = FUN_003b9b0c(&DAT_0094f670);
    FUN_00850a04(&DAT_0094e438);
  }
  uVar1 = DAT_0094e430;
  if ((DAT_0094e230 & 1) == 0) {
    auVar5 = FUN_008508d4(&DAT_0094e230);
    if (auVar5._0_4_ != 0) {
      FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
      DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
      FUN_00850a04(&DAT_0094e230);
    }
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x31]);
  if (((DAT_0094e450 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e450), iVar3 != 0)) {
    FUN_003b9b70();
    DAT_0094e448 = FUN_003b9bec(&DAT_0094f470);
    FUN_00850a04(&DAT_0094e450);
  }
  uVar1 = DAT_0094e448;
  if (((DAT_0094e230 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e230), auVar5._0_4_ != 0)) {
    FUN_003b84b4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e228 = FUN_003b853c(&DAT_0094dca8);
    FUN_00850a04(&DAT_0094e230);
  }
  FUN_0080d940(param_1,DAT_0094e228,uVar1,param_2[0x32]);
  if (((DAT_0094e468 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e468), iVar3 != 0)) {
    FUN_003b9c34();
    DAT_0094e460 = FUN_003b9d10(&DAT_0094f9f3);
    FUN_00850a04(&DAT_0094e468);
  }
  uVar1 = DAT_0094e460;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x20],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e480 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e480), iVar3 != 0)) {
    FUN_003b9dd4();
    DAT_0094e478 = FUN_003b9eb0(&DAT_0094fa04);
    FUN_00850a04(&DAT_0094e480);
  }
  uVar1 = DAT_0094e478;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x21],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e498 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e498), iVar3 != 0)) {
    FUN_003b9f74();
    DAT_0094e490 = FUN_0038e374(&DAT_0094fa15);
    FUN_00850a04(&DAT_0094e498);
  }
  uVar1 = DAT_0094e490;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x22],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e4b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e4b0), iVar3 != 0)) {
    FUN_003ba050();
    DAT_0094e4a8 = FUN_003ba12c(&DAT_0094fa26);
    FUN_00850a04(&DAT_0094e4b0);
  }
  uVar1 = DAT_0094e4a8;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x23],param_1,DAT_0094e2b8,uVar1);
  if (((DAT_0094e4c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e4c8), iVar3 != 0)) {
    FUN_003ba1f0();
    FUN_003ba3ac(&DAT_0094fcf8);
    DAT_0094e4c0 = &DAT_0094fcf8;
    FUN_00850a04(&DAT_0094e4c8);
  }
  puVar2 = DAT_0094e4c0;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x24],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e4e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e4e0), iVar3 != 0)) {
    FUN_003ba41c();
    FUN_003ba5d8(&DAT_0094fd10);
    DAT_0094e4d8 = &DAT_0094fd10;
    FUN_00850a04(&DAT_0094e4e0);
  }
  puVar2 = DAT_0094e4d8;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x25],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e4f8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e4f8), iVar3 != 0)) {
    FUN_003ba644();
    FUN_003ba800(&DAT_0094fd28);
    DAT_0094e4f0 = &DAT_0094fd28;
    FUN_00850a04(&DAT_0094e4f8);
  }
  puVar2 = DAT_0094e4f0;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x26],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e510 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e510), iVar3 != 0)) {
    FUN_003ba870();
    FUN_003baa2c(&DAT_0094fd40);
    DAT_0094e508 = &DAT_0094fd40;
    FUN_00850a04(&DAT_0094e510);
  }
  puVar2 = DAT_0094e508;
  if (((DAT_0094e2c0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e2c0), auVar5._0_4_ != 0)) {
    FUN_003b8adc(auVar5._0_8_,auVar5._8_8_,puVar2);
    DAT_0094e2b8 = FUN_003b8b64(&DAT_0094dcb0);
    FUN_00850a04(&DAT_0094e2c0);
  }
  FUN_0080da64(param_2[0x27],param_1,DAT_0094e2b8,puVar2);
  if (((DAT_0094e540 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e540), iVar3 != 0)) {
    FUN_003bab74();
    DAT_0094e538 = FUN_003babf8(&DAT_0094f590);
    FUN_00850a04(&DAT_0094e540);
  }
  uVar1 = DAT_0094e538;
  if (((DAT_0094e528 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e528), auVar5._0_4_ != 0)) {
    FUN_003baa9c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e520 = FUN_003bab24(&DAT_0094dcb8);
    FUN_00850a04(&DAT_0094e528);
  }
  FUN_0080d940(param_1,DAT_0094e520,uVar1,param_2[0x11]);
  if (((DAT_0094e558 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e558), iVar3 != 0)) {
    FUN_003bac50();
    DAT_0094e550 = FUN_003bad34(&DAT_0094fb25);
    FUN_00850a04(&DAT_0094e558);
  }
  uVar1 = DAT_0094e550;
  if (((DAT_0094e528 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e528), auVar5._0_4_ != 0)) {
    FUN_003baa9c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e520 = FUN_003bab24(&DAT_0094dcb8);
    FUN_00850a04(&DAT_0094e528);
  }
  FUN_0080d940(param_1,DAT_0094e520,uVar1,param_2[0x12]);
  if (((DAT_0094e570 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e570), iVar3 != 0)) {
    FUN_003bae14();
    DAT_0094e568 = FUN_003bae9c(&DAT_0094f7e0);
    FUN_00850a04(&DAT_0094e570);
  }
  uVar1 = DAT_0094e568;
  if (((DAT_0094e528 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e528), auVar5._0_4_ != 0)) {
    FUN_003baa9c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e520 = FUN_003bab24(&DAT_0094dcb8);
    FUN_00850a04(&DAT_0094e528);
  }
  FUN_0080d940(param_1,DAT_0094e520,uVar1,param_2[0x13]);
  if (((DAT_0094e5a0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e5a0), iVar3 != 0)) {
    FUN_003bafd8();
    DAT_0094e598 = FUN_003bb05c(&DAT_0094f5a0);
    FUN_00850a04(&DAT_0094e5a0);
  }
  uVar1 = DAT_0094e598;
  if (((DAT_0094e588 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e588), auVar5._0_4_ != 0)) {
    FUN_003baf00(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e580 = FUN_003baf88(&DAT_0094dcc0);
    FUN_00850a04(&DAT_0094e588);
  }
  FUN_0080da64(param_2[0x14],param_1,DAT_0094e580,uVar1);
  if (((DAT_0094e5b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e5b8), iVar3 != 0)) {
    FUN_003bb0b0();
    DAT_0094e5b0 = FUN_003bb138(&DAT_0094f7f0);
    FUN_00850a04(&DAT_0094e5b8);
  }
  uVar1 = DAT_0094e5b0;
  if (((DAT_0094e588 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e588), auVar5._0_4_ != 0)) {
    FUN_003baf00(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e580 = FUN_003baf88(&DAT_0094dcc0);
    FUN_00850a04(&DAT_0094e588);
  }
  FUN_0080da64(param_2[0x15],param_1,DAT_0094e580,uVar1);
  if (((DAT_0094e5e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e5e8), iVar3 != 0)) {
    FUN_003bb274();
    DAT_0094e5e0 = FUN_00390128(&DAT_0094f680);
    FUN_00850a04(&DAT_0094e5e8);
  }
  uVar1 = DAT_0094e5e0;
  if (((DAT_0094e5d0 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e5d0), auVar5._0_4_ != 0)) {
    FUN_003bb19c(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e5c8 = FUN_003bb224(&DAT_0094dcc8);
    FUN_00850a04(&DAT_0094e5d0);
  }
  FUN_0080d940(param_1,DAT_0094e5c8,uVar1,param_2[0x39]);
  if (((DAT_0094e618 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e618), iVar3 != 0)) {
    FUN_003bb3cc();
    DAT_0094e610 = FUN_003bb440(&DAT_0094f940);
    FUN_00850a04(&DAT_0094e618);
  }
  uVar1 = DAT_0094e610;
  if (((DAT_0094e600 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e600), auVar5._0_4_ != 0)) {
    FUN_003bb2f4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e5f8 = FUN_003bb37c(&DAT_0094dcd0);
    FUN_00850a04(&DAT_0094e600);
  }
  FUN_0080da64(param_2[0x3a],param_1,DAT_0094e5f8,uVar1);
  if (((DAT_0094e630 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094e630), iVar3 != 0)) {
    FUN_003bb4c0();
    DAT_0094e628 = FUN_003bb534(&DAT_0094f950);
    FUN_00850a04(&DAT_0094e630);
  }
  uVar1 = DAT_0094e628;
  if (((DAT_0094e600 & 1) == 0) && (auVar5 = FUN_008508d4(&DAT_0094e600), auVar5._0_4_ != 0)) {
    FUN_003bb2f4(auVar5._0_8_,auVar5._8_8_,uVar1);
    DAT_0094e5f8 = FUN_003bb37c(&DAT_0094dcd0);
    FUN_00850a04(&DAT_0094e600);
  }
  FUN_0080da64(param_2[0x3b],param_1,DAT_0094e5f8,uVar1);
  return;
}


/* ELF VA 0x002b25f4 | FUN_003b25f4 */

undefined4 FUN_003b25f4(long *param_1,char *param_2)

{
  char *pcVar1;
  char *__old;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  ulong *puVar7;
  FILE *__stream;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  void *__dest;
  char *__filename;
  long lVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  ulong local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_98);
    }
    goto LAB_003b2b2c;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_003b267c;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_98 = (__n | 0xf) + 2;
    local_90 = __n;
    local_88 = __dest;
LAB_003b267c:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  if (((DAT_0094e648 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e648), iVar5 != 0)) {
    FUN_003bb5b4();
    DAT_0094e640 = FUN_003bb63c(&DAT_0094dcd8);
    FUN_00850a04(&DAT_0094e648);
  }
  puVar7 = (ulong *)FUN_00826470(&local_98,DAT_0094e640);
  local_70 = (char *)puVar7[2];
  uStack_78 = puVar7[1];
  local_80 = *puVar7;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  __filename = (char *)((ulong)&local_80 | 1);
  pcVar1 = __filename;
  if ((local_80 & 1) != 0) {
    pcVar1 = local_70;
  }
  if (((DAT_0094e660 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e660), iVar5 != 0)) {
    FUN_003bb68c();
    if (DAT_0094dbf3 != '\0') {
      DAT_0094dbf3 = '\0';
      DAT_0094dbf0 = DAT_0094dbf0 ^ 0xb3;
      DAT_0094dbf1 = DAT_0094dbf1 ^ 0x9f;
      DAT_0094dbf2 = DAT_0094dbf2 ^ 0x5b;
    }
    DAT_0094e658 = (char *)&DAT_0094dbf0;
    FUN_00850a04(&DAT_0094e660);
  }
  __stream = fopen(pcVar1,DAT_0094e658);
  uVar4 = local_80;
  if (__stream == (FILE *)0x0) {
joined_r0x003b299c:
    uVar9 = 0;
  }
  else {
    if (0 < (int)param_1[1]) {
      lVar14 = 0;
      do {
        lVar12 = *param_1;
        if (lVar14 == 0) {
          puVar10 = &DAT_0094e690;
          if (((DAT_0094e698 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
            FUN_003bb80c();
            uVar8 = FUN_003bb89c(&DAT_0094dda0);
            puVar10 = &DAT_0094e690;
            goto LAB_003b28e4;
          }
        }
        else {
          puVar10 = &DAT_0094e670;
          if (((DAT_0094e678 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
            FUN_003bb71c();
            uVar8 = FUN_003bb79c(&DAT_0094e680);
LAB_003b28e4:
            *puVar10 = uVar8;
            FUN_00850a04(puVar10 + 1);
          }
        }
        fprintf(__stream,(char *)*puVar10,*(undefined8 *)(lVar12 + lVar14 * 0x18));
        piVar15 = (int *)(lVar12 + lVar14 * 0x18 + 0x10);
        if (0 < *piVar15) {
          lVar11 = 0;
          lVar16 = 0;
          do {
            while (lVar13 = *(long *)(lVar12 + lVar14 * 0x18 + 8),
                  **(char **)(lVar13 + lVar11) == ';') {
              if (((DAT_0094e6b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e6b0), iVar5 != 0)) {
                FUN_003bb8fc();
                DAT_0094e6a8 = (char *)FUN_003bb984(&DAT_0094dc10);
                FUN_00850a04(&DAT_0094e6b0);
              }
              fprintf(__stream,DAT_0094e6a8,*(undefined8 *)(lVar13 + lVar11));
              lVar16 = lVar16 + 1;
              lVar11 = lVar11 + 0x10;
              if (*piVar15 <= lVar16) goto LAB_003b2744;
            }
            if (((DAT_0094e6c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e6c8), iVar5 != 0)) {
              FUN_003bb9c0();
              DAT_0094e6c0 = (char *)FUN_003bba3c(&DAT_0094f480);
              FUN_00850a04(&DAT_0094e6c8);
            }
            fprintf(__stream,DAT_0094e6c0,*(undefined8 *)(lVar13 + lVar11),
                    ((undefined8 *)(lVar13 + lVar11))[1]);
            lVar16 = lVar16 + 1;
            lVar11 = lVar11 + 0x10;
          } while (lVar16 < *piVar15);
        }
LAB_003b2744:
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)param_1[1]);
    }
    iVar5 = ferror(__stream);
    iVar6 = fclose(__stream);
    pcVar1 = local_70;
    uVar4 = local_80;
    uVar3 = local_80 & 1;
    if (iVar6 != 0 || iVar5 != 0) {
LAB_003b2938:
      if (uVar3 != 0) {
        __filename = pcVar1;
      }
      remove(__filename);
      goto joined_r0x003b299c;
    }
    __old = __filename;
    if ((local_80 & 1) != 0) {
      __old = local_70;
    }
    iVar5 = rename(__old,param_2);
    if (iVar5 != 0) goto LAB_003b2938;
    uVar9 = 1;
  }
  if ((uVar4 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar9;
  }
LAB_003b2b2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b2b30 | FUN_003b2b30 */

uint FUN_003b2b30(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  byte *__nptr;
  int *piVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  byte *pbVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  char local_18c [4];
  undefined8 local_188;
  char *local_180;
  byte *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  uint local_9c;
  undefined4 uStack_98;
  uint local_94;
  undefined4 local_90;
  int iStack_8c;
  undefined8 uStack_88;
  long local_80;
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  FUN_00828d90(&DAT_0094fe48);
  local_170 = 0;
  uStack_168 = 0;
  local_160 = 0;
  local_118 = 0;
  local_110 = 0;
  local_158 = 0x100000002;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  local_120 = 0x3f8000003e99999a;
  uStack_fc = 0x40000000;
  uStack_f8 = 0x3f800000;
  uStack_104 = 0x41000000;
  uStack_100 = 0x40800000;
  uStack_ec = 0x3f800000;
  uStack_e8 = 0x3f800000;
  local_f4 = 0;
  uStack_f0 = 0x3f800000;
  uStack_108 = 0;
  uStack_ac = 100;
  uStack_a8 = 100;
  local_b4 = 100;
  uStack_b0 = 100;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_e4 = 0x3f800000;
  uStack_e0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  local_d4 = 0x3f800000;
  uStack_d0 = 0;
  uStack_bc = 0;
  uStack_b8 = 100;
  local_c4 = 0xffffffff;
  uStack_c0 = 10;
  local_9c = 0;
  uStack_98 = 0;
  local_a4 = 0;
  uStack_a0 = 0;
  local_94 = local_94 & 0xffffff00;
  local_90 = 0;
  iStack_8c = 0x55;
  uStack_88 = 0x3f0000003f000000;
  uVar9 = FUN_0080d078();
  iVar5 = FUN_003aee88(uVar9,param_1);
  if (iVar5 == 2) {
    FUN_0080d0bc(uVar9);
    uVar8 = 0;
    param_2[0x1c] = 0x5500000000;
    param_2[3] = 0x100000002;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    param_2[9] = 0;
    param_2[8] = 0;
    param_2[2] = 0;
    param_2[10] = 0x3f8000003e99999a;
    *(undefined8 *)((long)param_2 + 0x84) = 0x3f8000003f800000;
    *(undefined8 *)((long)param_2 + 0x7c) = 0x3f80000000000000;
    *(undefined8 *)((long)param_2 + 0x74) = 0x3f80000040000000;
    *(undefined8 *)((long)param_2 + 0x6c) = 0x4080000041000000;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    *(undefined4 *)(param_2 + 0xd) = 0;
    *(undefined8 *)((long)param_2 + 0xc4) = 0x6400000064;
    *(undefined8 *)((long)param_2 + 0xbc) = 0x6400000064;
    *(undefined8 *)((long)param_2 + 0x94) = 0;
    *(undefined8 *)((long)param_2 + 0x8c) = 0x3f800000;
    *(undefined8 *)((long)param_2 + 0xa4) = 0;
    *(undefined8 *)((long)param_2 + 0x9c) = 0x3f800000;
    *(undefined8 *)((long)param_2 + 0xb4) = 0x6400000000;
    *(undefined8 *)((long)param_2 + 0xac) = 0xaffffffff;
    *(undefined8 *)((long)param_2 + 0xd4) = 0;
    *(undefined8 *)((long)param_2 + 0xcc) = 0;
    *(undefined1 *)((long)param_2 + 0xdc) = 0;
    param_2[0x1d] = 0x3f0000003f000000;
    goto LAB_003b3ad4;
  }
  local_18c[0] = iVar5 == 0;
  if (((DAT_0094e6e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e6e0), iVar5 != 0)) {
    FUN_003bba84();
    DAT_0094e6d8 = FUN_003bbb0c(&DAT_0094dce0);
    FUN_00850a04(&DAT_0094e6e0);
  }
  uVar3 = DAT_0094e6d8;
  if (((DAT_0094e6f8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e6f8), (int)uVar12 != 0)) {
    FUN_003bbb58(uVar12,uVar3);
    DAT_0094e6f0 = FUN_003617a8(&DAT_0094f490);
    FUN_00850a04(&DAT_0094e6f8);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e6f0,0);
  local_170 = CONCAT44(local_170._4_4_,uVar6);
  if (((DAT_0094e710 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e710), iVar5 != 0)) {
    FUN_003bbbd4();
    DAT_0094e708 = FUN_003bbc5c(&DAT_0094dce8);
    FUN_00850a04(&DAT_0094e710);
  }
  uVar3 = DAT_0094e708;
  if (((DAT_0094e728 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e728), (int)uVar12 != 0)) {
    FUN_003bbcac(uVar12,uVar3);
    DAT_0094e720 = FUN_003bbd34(&DAT_0094f740);
    FUN_00850a04(&DAT_0094e728);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e720,0);
  local_170 = CONCAT44(uVar6,(undefined4)local_170);
  if (((DAT_0094e740 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e740), iVar5 != 0)) {
    FUN_003bbd88();
    DAT_0094e738 = FUN_003bbe10(&DAT_0094dcf0);
    FUN_00850a04(&DAT_0094e740);
  }
  uVar3 = DAT_0094e738;
  if (((DAT_0094e758 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e758), (int)uVar12 != 0)) {
    FUN_003bbe60(uVar12,uVar3);
    DAT_0094e750 = FUN_003bbee8(&DAT_0094f750);
    FUN_00850a04(&DAT_0094e758);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e750,0);
  uStack_168 = CONCAT44(uStack_168._4_4_,uVar6);
  if (((DAT_0094e770 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e770), iVar5 != 0)) {
    FUN_003bbf3c();
    DAT_0094e768 = FUN_003bbfc4(&DAT_0094dcf8);
    FUN_00850a04(&DAT_0094e770);
  }
  uVar3 = DAT_0094e768;
  if (((DAT_0094e788 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e788), (int)uVar12 != 0)) {
    FUN_003bc014(uVar12,uVar3);
    DAT_0094e780 = FUN_003bc098(&DAT_0094f5b0);
    FUN_00850a04(&DAT_0094e788);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e780,0);
  uStack_168 = CONCAT44(uVar6,(undefined4)uStack_168);
  if (((DAT_0094e7a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e7a0), iVar5 != 0)) {
    FUN_003bc0f0();
    DAT_0094e798 = FUN_003bc178(&DAT_0094dd00);
    FUN_00850a04(&DAT_0094e7a0);
  }
  uVar3 = DAT_0094e798;
  if (((DAT_0094e7b8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e7b8), (int)uVar12 != 0)) {
    FUN_003bc1c4(uVar12,uVar3);
    DAT_0094e7b0 = FUN_003bc240(&DAT_0094f390);
    FUN_00850a04(&DAT_0094e7b8);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e7b0,0);
  local_180 = local_18c;
  local_160 = CONCAT44(local_160._4_4_,uVar6);
  local_188 = uVar9;
  if (((DAT_0094eec0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094eec0), iVar5 != 0)) {
    FUN_003bfb34();
    DAT_0094eeb8 = FUN_003b658c(&DAT_0094f870);
    FUN_00850a04(&DAT_0094eec0);
  }
  FUN_003bf868(&local_188,DAT_0094eeb8,(long)&local_160 + 4,0,0,1);
  if (((DAT_0094eed8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094eed8), iVar5 != 0)) {
    FUN_003bfbc4();
    FUN_003b67ac(&DAT_0094fdd0);
    DAT_0094eed0 = &DAT_0094fdd0;
    FUN_00850a04(&DAT_0094eed8);
  }
  FUN_003bf868(&local_188,DAT_0094eed0,&local_158,2,1,100);
  if (((DAT_0094eef0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094eef0), iVar5 != 0)) {
    FUN_003bfca8();
    FUN_003b69b4(&DAT_0094fc19);
    DAT_0094eee8 = &DAT_0094fc19;
    FUN_00850a04(&DAT_0094eef0);
  }
  FUN_003bf868(&local_188,DAT_0094eee8,(long)&local_158 + 4,1,1,100);
  if (((DAT_0094ef08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef08), iVar5 != 0)) {
    FUN_003bfd8c();
    DAT_0094ef00 = FUN_003b6ad8(&DAT_0094faae);
    FUN_00850a04(&DAT_0094ef08);
  }
  FUN_003bf868(&local_188,DAT_0094ef00,&local_150,0,0,1);
  if (((DAT_0094e7d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e7d0), iVar5 != 0)) {
    FUN_003bc274();
    DAT_0094e7c8 = FUN_00307b6c(&DAT_0094dd08);
    FUN_00850a04(&DAT_0094e7d0);
  }
  uVar3 = DAT_0094e7c8;
  if (((DAT_0094e7e8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e7e8), (int)uVar12 != 0)) {
    FUN_003bc2fc(uVar12,uVar3);
    DAT_0094e7e0 = FUN_003bc378(&DAT_0094f4a0);
    FUN_00850a04(&DAT_0094e7e8);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e7e0,0);
  local_150 = CONCAT44(uVar6,(undefined4)local_150);
  if (((DAT_0094e800 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e800), iVar5 != 0)) {
    FUN_003bc3bc();
    DAT_0094e7f8 = FUN_003bc444(&DAT_0094dd10);
    FUN_00850a04(&DAT_0094e800);
  }
  uVar3 = DAT_0094e7f8;
  if (((DAT_0094e818 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e818), (int)uVar12 != 0)) {
    FUN_003bc490(uVar12,uVar3);
    DAT_0094e810 = FUN_003bc514(&DAT_0094f5c0);
    FUN_00850a04(&DAT_0094e818);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e810,0);
  uStack_148 = CONCAT44(uStack_148._4_4_,uVar6);
  if (((DAT_0094e830 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e830), iVar5 != 0)) {
    FUN_003bc564();
    DAT_0094e828 = FUN_003bc5ec(&DAT_0094dd18);
    FUN_00850a04(&DAT_0094e830);
  }
  uVar3 = DAT_0094e828;
  if (((DAT_0094e848 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e848), (int)uVar12 != 0)) {
    FUN_003bc638(uVar12,uVar3);
    DAT_0094e840 = FUN_003bc6b8(&DAT_0094f690);
    FUN_00850a04(&DAT_0094e848);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e840,0);
  uStack_148 = CONCAT44(uVar6,(undefined4)uStack_148);
  if (((DAT_0094e860 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e860), iVar5 != 0)) {
    FUN_003bc71c();
    DAT_0094e858 = FUN_003bc7a4(&DAT_0094dd20);
    FUN_00850a04(&DAT_0094e860);
  }
  uVar3 = DAT_0094e858;
  if (((DAT_0094e878 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e878), (int)uVar12 != 0)) {
    FUN_003bc7f4(uVar12,uVar3);
    DAT_0094e870 = FUN_00307e18(&DAT_0094f3a0);
    FUN_00850a04(&DAT_0094e878);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e870,0);
  local_140 = CONCAT44(local_140._4_4_,uVar6);
  if (((DAT_0094e890 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e890), iVar5 != 0)) {
    FUN_003bc870();
    DAT_0094e888 = FUN_003bc8f8(&DAT_0094dd28);
    FUN_00850a04(&DAT_0094e890);
  }
  uVar3 = DAT_0094e888;
  if (((DAT_0094e8a8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e8a8), (int)uVar12 != 0)) {
    FUN_003bc948(uVar12,uVar3);
    DAT_0094e8a0 = FUN_003bc9c4(&DAT_0094f4b0);
    FUN_00850a04(&DAT_0094e8a8);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e8a0,0);
  local_140 = CONCAT44(uVar6,(undefined4)local_140);
  if (((DAT_0094e8c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e8c0), iVar5 != 0)) {
    FUN_003bca0c();
    DAT_0094e8b8 = FUN_003bca94(&DAT_0094dd30);
    FUN_00850a04(&DAT_0094e8c0);
  }
  uVar3 = DAT_0094e8b8;
  if (((DAT_0094e8d8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e8d8), (int)uVar12 != 0)) {
    FUN_003bcae0(uVar12,uVar3);
    DAT_0094e8d0 = FUN_003bcb68(&DAT_0094f760);
    FUN_00850a04(&DAT_0094e8d8);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e8d0,0);
  local_138 = CONCAT44(local_138._4_4_,uVar6);
  if (((DAT_0094e8f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e8f0), iVar5 != 0)) {
    FUN_003bcbbc();
    DAT_0094e8e8 = FUN_003bcc44(&DAT_0094dd38);
    FUN_00850a04(&DAT_0094e8f0);
  }
  uVar3 = DAT_0094e8e8;
  if (((DAT_0094e908 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e908), (int)uVar12 != 0)) {
    FUN_003bcc94(uVar12,uVar3);
    DAT_0094e900 = FUN_003bcd10(&DAT_0094f4c0);
    FUN_00850a04(&DAT_0094e908);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e900,0);
  local_138 = CONCAT44(uVar6,(undefined4)local_138);
  if (((DAT_0094e920 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e920), iVar5 != 0)) {
    FUN_003bcd58();
    DAT_0094e918 = FUN_003bcde0(&DAT_0094dd40);
    FUN_00850a04(&DAT_0094e920);
  }
  uVar3 = DAT_0094e918;
  if (((DAT_0094e938 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e938), (int)uVar12 != 0)) {
    FUN_003bce30(uVar12,uVar3);
    DAT_0094e930 = FUN_003bceb4(&DAT_0094f5d0);
    FUN_00850a04(&DAT_0094e938);
  }
  uVar6 = FUN_0080db98(uVar9,uVar3,DAT_0094e930,0);
  local_130 = CONCAT44(local_130._4_4_,uVar6);
  if (((DAT_0094e950 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e950), iVar5 != 0)) {
    FUN_003bcf08();
    DAT_0094e948 = FUN_003bcf90(&DAT_0094dd48);
    FUN_00850a04(&DAT_0094e950);
  }
  uVar3 = DAT_0094e948;
  if (((DAT_0094e968 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e968), (int)uVar12 != 0)) {
    FUN_003bcfe0(uVar12,uVar3);
    DAT_0094e960 = FUN_003bd05c(&DAT_0094f4d0);
    FUN_00850a04(&DAT_0094e968);
  }
  uStack_98 = FUN_0080db98(uVar9,uVar3,DAT_0094e960,0);
  if (((DAT_0094e980 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e980), iVar5 != 0)) {
    FUN_003bd0a4();
    DAT_0094e978 = FUN_003bd12c(&DAT_0094dd50);
    FUN_00850a04(&DAT_0094e980);
  }
  uVar3 = DAT_0094e978;
  if (((DAT_0094e998 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e998), (int)uVar12 != 0)) {
    FUN_003bd17c(uVar12,uVar3);
    DAT_0094e990 = FUN_003bd204(&DAT_0094f800);
    FUN_00850a04(&DAT_0094e998);
  }
  iVar5 = FUN_0080db98(uVar9,uVar3,DAT_0094e990,0);
  local_94 = CONCAT31(local_94._1_3_,iVar5 != 0);
  if (((LAB_0094e9b0 & 1) == 0) && (iVar5 = FUN_008508d4(&LAB_0094e9b0), iVar5 != 0)) {
    FUN_003bd268();
    DAT_0094e9a8 = FUN_003bd2f0(&DAT_0094dd58);
    FUN_00850a04(&LAB_0094e9b0);
  }
  uVar3 = DAT_0094e9a8;
  if (((DAT_0094e9c8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e9c8), (int)uVar12 != 0)) {
    FUN_003bd340(uVar12,uVar3);
    DAT_0094e9c0 = FUN_003bd3c8(&DAT_0094f810);
    FUN_00850a04(&DAT_0094e9c8);
  }
  local_90 = FUN_0080dc60(0,uVar9,uVar3,DAT_0094e9c0);
  if (((DAT_0094e9e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094e9e0), iVar5 != 0)) {
    FUN_003bd42c();
    DAT_0094e9d8 = FUN_003bd4a8(&DAT_0094f3b0);
    FUN_00850a04(&DAT_0094e9e0);
  }
  uVar3 = DAT_0094e9d8;
  if (((DAT_0094e9f8 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094e9f8), (int)uVar12 != 0)) {
    FUN_003bd4dc(uVar12,uVar3);
    DAT_0094e9f0 = FUN_003bd564(&DAT_0094f820);
    FUN_00850a04(&DAT_0094e9f8);
  }
  local_a4 = FUN_0080db98(uVar9,uVar3,DAT_0094e9f0,0);
  if (((DAT_0094ea10 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ea10), iVar5 != 0)) {
    FUN_003bd5c8();
    DAT_0094ea08 = FUN_003bd644(&DAT_0094f3c0);
    FUN_00850a04(&DAT_0094ea10);
  }
  uVar3 = DAT_0094ea08;
  if (((DAT_0094ea28 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094ea28), (int)uVar12 != 0)) {
    FUN_003bd678(uVar12,uVar3);
    DAT_0094ea20 = FUN_003bd700(&DAT_0094f830);
    FUN_00850a04(&DAT_0094ea28);
  }
  uStack_a0 = FUN_0080db98(uVar9,uVar3,DAT_0094ea20,0);
  if (((DAT_0094ea40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ea40), iVar5 != 0)) {
    FUN_003bd760();
    DAT_0094ea38 = FUN_003bd7dc(&DAT_0094f3d0);
    FUN_00850a04(&DAT_0094ea40);
  }
  uVar3 = DAT_0094ea38;
  if (((DAT_0094ea58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ea58), iVar5 != 0)) {
    FUN_003bd810();
    FUN_003bd9a4(&DAT_0094fbba);
    DAT_0094ea50 = &DAT_0094fbba;
    FUN_00850a04(&DAT_0094ea58);
  }
  uVar7 = FUN_0080db98(uVar9,uVar3,DAT_0094ea50,0);
  uVar8 = uVar7;
  if (9999 < uVar7) {
    uVar8 = 10000;
  }
  local_9c = 0;
  if (-1 < (int)uVar7) {
    local_9c = uVar8;
  }
  local_180 = local_18c;
  local_188 = uVar9;
  if (((DAT_0094ef38 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef38), iVar5 != 0)) {
    FUN_003c033c();
    DAT_0094ef30 = FUN_0038a2b0(&DAT_0094f510);
    FUN_00850a04(&DAT_0094ef38);
  }
  FUN_003bfe64(&local_188,DAT_0094ef30,&local_118,0,0,3);
  if (((DAT_0094ef50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef50), iVar5 != 0)) {
    FUN_003c03c0();
    DAT_0094ef48 = FUN_003b86e0(&DAT_0094fabf);
    FUN_00850a04(&DAT_0094ef50);
  }
  FUN_003bfe64(&local_188,DAT_0094ef48,(long)&local_118 + 4,0,0,1);
  if (((DAT_0094ef68 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef68), iVar5 != 0)) {
    FUN_003c0498();
    DAT_0094ef60 = FUN_003b8820(&DAT_0094f3f0);
    FUN_00850a04(&DAT_0094ef68);
  }
  FUN_003bfe64(&local_188,DAT_0094ef60,&local_110,0,0,1);
  if (((DAT_0094ef80 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef80), iVar5 != 0)) {
    FUN_003c051c();
    DAT_0094ef78 = FUN_003b88d4(&DAT_0094f6d0);
    FUN_00850a04(&DAT_0094ef80);
  }
  FUN_003bfe64(&local_188,DAT_0094ef78,(long)&local_110 + 4,0,0,1);
  if (((DAT_0094ef98 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ef98), iVar5 != 0)) {
    FUN_003c05a4();
    DAT_0094ef90 = FUN_003b8a18(&DAT_0094fad0);
    FUN_00850a04(&DAT_0094ef98);
  }
  FUN_003bfe64(&local_188,DAT_0094ef90,&uStack_108,0,0,3);
  if (((DAT_0094efc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094efc8), iVar5 != 0)) {
    FUN_003c06f8();
    DAT_0094efc0 = FUN_003b8c28(&DAT_0094f990);
    FUN_00850a04(&DAT_0094efc8);
  }
  FUN_003c0064(0x41000000,0x3f800000,0x42200000,&local_188,DAT_0094efc0,&uStack_104);
  if (((DAT_0094efe0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094efe0), iVar5 != 0)) {
    FUN_003c0774();
    DAT_0094efd8 = FUN_0038b1c0(&DAT_0094f900);
    FUN_00850a04(&DAT_0094efe0);
  }
  FUN_003c0064(0x40800000,0,0x41f00000,&local_188,DAT_0094efd8,&uStack_100);
  if (((DAT_0094eff8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094eff8), iVar5 != 0)) {
    FUN_003c080c();
    FUN_0038b6dc(&DAT_0094fccb);
    DAT_0094eff0 = &DAT_0094fccb;
    FUN_00850a04(&DAT_0094eff8);
  }
  FUN_003c0064(0x40000000,0x3f800000,0x41200000,&local_188,DAT_0094eff0,&uStack_fc);
  if (((DAT_0094f010 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f010), iVar5 != 0)) {
    FUN_003c08f4();
    FUN_0038b980(&DAT_0094fc2c);
    DAT_0094f008 = &DAT_0094fc2c;
    FUN_00850a04(&DAT_0094f010);
  }
  FUN_003c0064(0x3f800000,0,0x40a00000,&local_188,DAT_0094f008,&uStack_f8);
  if (((DAT_0094f028 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f028), iVar5 != 0)) {
    FUN_003c09d8();
    DAT_0094f020 = FUN_003b8f90(&DAT_0094f910);
    FUN_00850a04(&DAT_0094f028);
  }
  FUN_003c0064(0,0,0x41200000,&local_188,DAT_0094f020,&local_f4);
  if (((DAT_0094f040 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f040), iVar5 != 0)) {
    FUN_003c0a70();
    FUN_003b91a0(&DAT_0094fc8d);
    DAT_0094f038 = &DAT_0094fc8d;
    FUN_00850a04(&DAT_0094f040);
  }
  FUN_003c0064(0,0xc3340000,0x43340000,&local_188,DAT_0094f038,&uStack_d0);
  if (((DAT_0094f058 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f058), iVar5 != 0)) {
    FUN_003c0b58();
    FUN_003b9388(&DAT_0094fc3f);
    DAT_0094f050 = &DAT_0094fc3f;
    FUN_00850a04(&DAT_0094f058);
  }
  FUN_003c0064(0,0xc3480000,0x43480000,&local_188,DAT_0094f050,&uStack_cc);
  if (((DAT_0094f070 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f070), iVar5 != 0)) {
    FUN_003c0c3c();
    FUN_003b9564(&DAT_0094fc52);
    DAT_0094f068 = &DAT_0094fc52;
    FUN_00850a04(&DAT_0094f070);
  }
  FUN_003c0064(0,0xc3480000,0x43480000,&local_188,DAT_0094f068,&uStack_c8);
  if (((DAT_0094f088 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f088), iVar5 != 0)) {
    FUN_003c0d20();
    DAT_0094f080 = FUN_003b9624(&DAT_0094f520);
    FUN_00850a04(&DAT_0094f088);
  }
  FUN_003bfe64(&local_188,DAT_0094f080,&local_c4,0xffffffff,0xffffffff,5);
  if (((DAT_0094f0a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f0a0), iVar5 != 0)) {
    FUN_003c0da4();
    DAT_0094f098 = FUN_003b96fc(&DAT_0094f920);
    FUN_00850a04(&DAT_0094f0a0);
  }
  FUN_003bfe64(&local_188,DAT_0094f098,&uStack_c0,10,3,10);
  if (((DAT_0094f0b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f0b8), iVar5 != 0)) {
    FUN_003c0e3c();
    DAT_0094f0b0 = FUN_003b97f4(&DAT_0094f620);
    FUN_00850a04(&DAT_0094f0b8);
  }
  FUN_003bfe64(&local_188,DAT_0094f0b0,&uStack_bc,0,0,3);
  if (((DAT_0094f0d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f0d0), iVar5 != 0)) {
    FUN_003c0ec8();
    DAT_0094f0c8 = FUN_003b98c8(&DAT_0094f0d8);
    FUN_00850a04(&DAT_0094f0d0);
  }
  FUN_003bfe64(&local_188,DAT_0094f0c8,&uStack_b8,100,10,300);
  if (((DAT_0094f0f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f0f0), iVar5 != 0)) {
    FUN_003c0f48();
    DAT_0094f0e8 = FUN_0035783c(&DAT_0094f0f8);
    FUN_00850a04(&DAT_0094f0f0);
  }
  FUN_003bfe64(&local_188,DAT_0094f0e8,&local_b4,100,10,300);
  if (((DAT_0094f110 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f110), iVar5 != 0)) {
    FUN_003c0fc8();
    DAT_0094f108 = FUN_003b9a38(&DAT_0094f780);
    FUN_00850a04(&DAT_0094f110);
  }
  FUN_003bfe64(&local_188,DAT_0094f108,&uStack_b0,100,0,100);
  if (((DAT_0094f128 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f128), iVar5 != 0)) {
    FUN_003c1058();
    DAT_0094f120 = FUN_003b9b0c(&DAT_0094f6e0);
    FUN_00850a04(&DAT_0094f128);
  }
  FUN_003bfe64(&local_188,DAT_0094f120,&uStack_ac,100,0,300);
  if (((DAT_0094f140 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f140), iVar5 != 0)) {
    FUN_003c10e0();
    DAT_0094f138 = FUN_003b9bec(&DAT_0094f530);
    FUN_00850a04(&DAT_0094f140);
  }
  FUN_003bfe64(&local_188,DAT_0094f138,&uStack_a8,100,10,300);
  if (((DAT_0094f158 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f158), iVar5 != 0)) {
    FUN_003c1164();
    DAT_0094f150 = FUN_003b9d10(&DAT_0094fae1);
    FUN_00850a04(&DAT_0094f158);
  }
  FUN_003c0064(0x3f800000,0,0x3f800000,&local_188,DAT_0094f150,&uStack_f0);
  if (((DAT_0094f170 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f170), iVar5 != 0)) {
    FUN_003c123c();
    DAT_0094f168 = FUN_003b9eb0(&DAT_0094faf2);
    FUN_00850a04(&DAT_0094f170);
  }
  FUN_003c0064(0x3f800000,0,0x3f800000,&local_188,DAT_0094f168,&uStack_ec);
  if (((DAT_0094f188 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f188), iVar5 != 0)) {
    FUN_003c1314();
    DAT_0094f180 = FUN_0038e374(&DAT_0094fb03);
    FUN_00850a04(&DAT_0094f188);
  }
  FUN_003c0064(0x3f800000,0,0x3f800000,&local_188,DAT_0094f180,&uStack_e8);
  if (((DAT_0094f1a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f1a0), iVar5 != 0)) {
    FUN_003c13ec();
    DAT_0094f198 = FUN_003ba12c(&DAT_0094fb14);
    FUN_00850a04(&DAT_0094f1a0);
  }
  FUN_003c0064(0x3f800000,0,0x3f800000,&local_188,DAT_0094f198,&local_e4);
  if (((DAT_0094f1b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f1b8), iVar5 != 0)) {
    FUN_003c14c4();
    FUN_003ba3ac(&DAT_0094fde8);
    DAT_0094f1b0 = &DAT_0094fde8;
    FUN_00850a04(&DAT_0094f1b8);
  }
  FUN_003c0064(0,0,0x3f800000,&local_188,DAT_0094f1b0,&uStack_e0);
  if (((DAT_0094f1d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f1d0), iVar5 != 0)) {
    FUN_003c15a8();
    FUN_003ba5d8(&DAT_0094fe00);
    DAT_0094f1c8 = &DAT_0094fe00;
    FUN_00850a04(&DAT_0094f1d0);
  }
  FUN_003c0064(0,0,0x3f800000,&local_188,DAT_0094f1c8,&uStack_dc);
  if (((DAT_0094f1e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f1e8), iVar5 != 0)) {
    FUN_003c168c();
    FUN_003ba800(&DAT_0094fe18);
    DAT_0094f1e0 = &DAT_0094fe18;
    FUN_00850a04(&DAT_0094f1e8);
  }
  FUN_003c0064(0,0,0x3f800000,&local_188,DAT_0094f1e0,&uStack_d8);
  if (((DAT_0094f200 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f200), iVar5 != 0)) {
    FUN_003c1770();
    FUN_003baa2c(&DAT_0094fe30);
    DAT_0094f1f8 = &DAT_0094fe30;
    FUN_00850a04(&DAT_0094f200);
  }
  FUN_003c0064(0x3f800000,0,0x3f800000,&local_188,DAT_0094f1f8,&local_d4);
  local_180 = local_18c;
  local_188 = uVar9;
  if (((DAT_0094f230 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f230), iVar5 != 0)) {
    FUN_003c1d10();
    DAT_0094f228 = FUN_003babf8(&DAT_0094f630);
    FUN_00850a04(&DAT_0094f230);
  }
  FUN_003c1854(&local_188,DAT_0094f228,(long)&local_130 + 4);
  if (((DAT_0094f248 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f248), iVar5 != 0)) {
    FUN_003c1d9c();
    DAT_0094f240 = FUN_003bad34(&DAT_0094fb49);
    FUN_00850a04(&DAT_0094f248);
  }
  FUN_003c1854(&local_188,DAT_0094f240,&uStack_128);
  if (((DAT_0094f260 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f260), iVar5 != 0)) {
    FUN_003c1e7c();
    DAT_0094f258 = FUN_003bae9c(&DAT_0094f880);
    FUN_00850a04(&DAT_0094f260);
  }
  FUN_003c1854(&local_188,DAT_0094f258,(long)&uStack_128 + 4);
  if (((DAT_0094f290 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f290), iVar5 != 0)) {
    FUN_003c1f88();
    DAT_0094f288 = FUN_003bb05c(&DAT_0094f640);
    FUN_00850a04(&DAT_0094f290);
  }
  FUN_003c1a44(0x3e99999a,0x3f800000,&local_188,DAT_0094f288,&local_120);
  if (((DAT_0094f2a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f2a8), iVar5 != 0)) {
    FUN_003c2014();
    DAT_0094f2a0 = FUN_003bb138(&DAT_0094f890);
    FUN_00850a04(&DAT_0094f2a8);
  }
  FUN_003c1a44(0x3f800000,0x40400000,&local_188,DAT_0094f2a0,(long)&local_120 + 4);
  local_180 = local_18c;
  local_188 = uVar9;
  if (((DAT_0094f2d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f2d8), iVar5 != 0)) {
    FUN_003c2360();
    DAT_0094f2d0 = FUN_00390128(&DAT_0094f6f0);
    FUN_00850a04(&DAT_0094f2d8);
  }
  uVar12 = local_188;
  uVar3 = DAT_0094f2d0;
  if (((DAT_0094f2c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f2c0), iVar5 != 0)) {
    FUN_003c2298(uVar12,extraout_x1,uVar3);
    DAT_0094f2b8 = FUN_003c2314(&DAT_0094dd90);
    FUN_00850a04(&DAT_0094f2c0);
  }
  pcVar4 = local_180;
  __nptr = (byte *)FUN_0080dae8(uVar12,DAT_0094f2b8,uVar3);
  if (__nptr == (byte *)0x0) {
LAB_003b3998:
    *pcVar4 = '\x01';
    iStack_8c = 0x55;
  }
  else {
    local_178 = (byte *)0x0;
    piVar10 = (int *)__errno();
    *piVar10 = 0;
    dVar14 = strtod((char *)__nptr,(char **)&local_178);
    if (local_178 == (byte *)0x0) goto LAB_003b3998;
    bVar1 = *local_178;
    pbVar13 = local_178;
    if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
      do {
        pbVar13 = pbVar13 + 1;
        bVar1 = *pbVar13;
      } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
    }
    if (((((pbVar13 == __nptr) || (bVar1 != 0)) || (*piVar10 == 0x22)) ||
        ((ABS(dVar14) == INFINITY || (NAN(ABS(dVar14)))))) || ((double)(long)dVar14 != dVar14))
    goto LAB_003b3998;
    dVar15 = 100.0;
    if (dVar14 <= 100.0) {
      dVar15 = dVar14;
    }
    dVar16 = 50.0;
    if (50.0 <= dVar14) {
      dVar16 = dVar15;
    }
    if (dVar16 != dVar14) {
      *pcVar4 = '\x01';
    }
    iStack_8c = (int)dVar16;
  }
  if (((DAT_0094f308 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f308), iVar5 != 0)) {
    FUN_003c2464();
    DAT_0094f300 = FUN_003bb440(&DAT_0094f9a0);
    FUN_00850a04(&DAT_0094f308);
  }
  FUN_003c20a4(&local_188,DAT_0094f300,&uStack_88);
  if (((DAT_0094f320 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094f320), iVar5 != 0)) {
    FUN_003c24e0();
    DAT_0094f318 = FUN_003bb534(&DAT_0094f9b0);
    FUN_00850a04(&DAT_0094f320);
  }
  FUN_003c20a4(&local_188,DAT_0094f318,(long)&uStack_88 + 4);
  if (((DAT_0094ea70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ea70), iVar5 != 0)) {
    FUN_003bd9ec();
    DAT_0094ea68 = FUN_003bda74(&DAT_0094dd60);
    FUN_00850a04(&DAT_0094ea70);
  }
  uVar3 = DAT_0094ea68;
  if (((DAT_0094ea88 & 1) == 0) && (uVar12 = FUN_008508d4(&DAT_0094ea88), (int)uVar12 != 0)) {
    FUN_003bdac4(uVar12,uVar3);
    DAT_0094ea80 = FUN_003bdb48(&DAT_0094f5e0);
    FUN_00850a04(&DAT_0094ea88);
  }
  lVar11 = FUN_0080dae8(uVar9,uVar3,DAT_0094ea80);
  if ((param_4 != 0) && (lVar11 != 0)) {
    if (((DAT_0094eaa0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094eaa0), iVar5 != 0)) {
      FUN_003bdb9c();
      if (DAT_0094dbf7 != '\0') {
        DAT_0094dbf7 = '\0';
        DAT_0094dbf4 = DAT_0094dbf4 ^ 0x39;
        DAT_0094dbf5 = DAT_0094dbf5 ^ 0x33;
        DAT_0094dbf6 = DAT_0094dbf6 ^ 0x95;
      }
      DAT_0094ea98 = &DAT_0094dbf4;
      FUN_00850a04(&DAT_0094eaa0);
    }
    FUN_003b552c(param_3,0xffffffffffffffff,param_4,DAT_0094ea98,lVar11);
  }
  if (local_18c[0] == '\0') {
    uVar8 = 1;
  }
  else {
    FUN_003af5a8(uVar9,&local_170,param_3);
    uVar8 = FUN_003b25f4(uVar9,param_1);
  }
  FUN_0080d0bc(uVar9);
  param_2[0x1d] = uStack_88;
  param_2[0x1c] = CONCAT44(iStack_8c,local_90);
  param_2[0x19] = CONCAT44(local_a4,uStack_a8);
  param_2[0x18] = CONCAT44(uStack_ac,uStack_b0);
  param_2[0x1b] = CONCAT44(local_94,uStack_98);
  param_2[0x1a] = CONCAT44(local_9c,uStack_a0);
  param_2[0x15] = CONCAT44(local_c4,uStack_c8);
  param_2[0x14] = CONCAT44(uStack_cc,uStack_d0);
  param_2[0x17] = CONCAT44(local_b4,uStack_b8);
  param_2[0x16] = CONCAT44(uStack_bc,uStack_c0);
  param_2[0x11] = CONCAT44(local_e4,uStack_e8);
  param_2[0x10] = CONCAT44(uStack_ec,uStack_f0);
  param_2[0x13] = CONCAT44(local_d4,uStack_d8);
  param_2[0x12] = CONCAT44(uStack_dc,uStack_e0);
  param_2[9] = uStack_128;
  param_2[8] = local_130;
  param_2[0xb] = local_118;
  param_2[10] = local_120;
  param_2[0xd] = CONCAT44(uStack_104,uStack_108);
  param_2[0xc] = local_110;
  param_2[0xf] = CONCAT44(local_f4,uStack_f8);
  param_2[0xe] = CONCAT44(uStack_fc,uStack_100);
  param_2[1] = uStack_168;
  *param_2 = local_170;
  param_2[3] = local_158;
  param_2[2] = local_160;
  param_2[5] = uStack_148;
  param_2[4] = local_150;
  param_2[7] = local_138;
  param_2[6] = local_140;
LAB_003b3ad4:
  FUN_00828dbc(&DAT_0094fe48);
  if (*(long *)(lVar2 + 0x28) == local_80) {
    return uVar8 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b552c | FUN_003b552c */

void FUN_003b552c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


/* ELF VA 0x002b55d8 | FUN_003b55d8 */

void FUN_003b55d8(long *param_1,byte *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  
  if (((DAT_0094ddc8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094ddc8), iVar3 != 0)) {
    FUN_003b5ac0();
    DAT_0094ddc0 = (char *)FUN_003b5b48(&DAT_0094dc00);
    FUN_00850a04(&DAT_0094ddc8);
  }
  pcVar2 = DAT_0094ddc0;
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  sVar4 = strlen(DAT_0094ddc0);
  if (uVar8 == 0) {
LAB_003b56e4:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  pbVar9 = pbVar1;
  if (sVar4 != 0) {
    do {
      pvVar5 = memchr(pcVar2,(uint)*pbVar9,sVar4);
      if (pvVar5 == (void *)0x0) goto LAB_003b5668;
      uVar8 = uVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar8 != 0);
    goto LAB_003b56e4;
  }
LAB_003b5668:
  uVar8 = (long)pbVar9 - (long)pbVar1;
  if (uVar8 == 0xffffffffffffffff) goto LAB_003b56e4;
  if (((DAT_0094dde0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094dde0), iVar3 != 0)) {
    FUN_003b5b84();
    DAT_0094ddd8 = (char *)FUN_003b5c0c(&DAT_0094dc08);
    FUN_00850a04(&DAT_0094dde0);
  }
  pcVar2 = DAT_0094ddd8;
  uVar7 = (ulong)(*param_2 >> 1);
  pbVar1 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    uVar7 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
  }
  sVar4 = strlen(DAT_0094ddd8);
  uVar10 = uVar7;
  if (sVar4 == 0) {
    if (uVar7 != 0) {
      uVar10 = uVar7 - 1;
      goto LAB_003b56fc;
    }
LAB_003b5784:
    lVar6 = -1;
  }
  else {
    do {
      if (uVar10 == 0) goto LAB_003b5784;
      pvVar5 = memchr(pcVar2,(uint)pbVar1[uVar10 - 1],sVar4);
      uVar10 = uVar10 - 1;
    } while (pvVar5 != (void *)0x0);
LAB_003b56fc:
    lVar6 = (long)(pbVar1 + uVar10) - (long)pbVar1;
  }
  if (uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  uVar7 = uVar7 + -uVar8;
  lVar6 = lVar6 + -uVar8;
  if (lVar6 + 1U <= uVar7) {
    uVar7 = lVar6 + 1;
  }
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar7 < 0x17) {
    pvVar5 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar7 << 1);
    if (uVar7 == 0) goto LAB_003b5764;
  }
  else {
    pvVar5 = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
    param_1[1] = uVar7;
    param_1[2] = (long)pvVar5;
    *param_1 = (uVar7 | 0xf) + 2;
  }
  memmove(pvVar5,pbVar1 + uVar8,uVar7);
LAB_003b5764:
  *(undefined1 *)((long)pvVar5 + uVar7) = 0;
  return;
}


/* ELF VA 0x002b5840 | FUN_003b5840 */

long * FUN_003b5840(long *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  char local_4c [4];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00829c60(local_4c,param_1,1);
  if (local_4c[0] != '\0') {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    lVar5 = 0;
    do {
      plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) {
          uVar3 = 6;
          if (lVar5 != 0) {
            uVar3 = 2;
          }
          goto LAB_003b593c;
        }
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if ((uVar3 & 0xff) == (param_3 & 0xff)) {
        uVar3 = 0;
        goto LAB_003b593c;
      }
      FUN_0081bba8(param_2);
      lVar5 = lVar5 + -1;
    } while (((*param_2 & 1) == 0) || (*(long *)(param_2 + 8) != -0x11));
    uVar3 = 4;
LAB_003b593c:
    lVar5 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar5,*(uint *)(lVar5 + 0x20) | uVar3);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


/* ELF VA 0x002b59fc | FUN_003b59fc */

void FUN_003b59fc(void)

{
  int iVar1;
  
  if (((DAT_0094ddb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ddb8), iVar1 != 0)) {
    DAT_0094dbfc = 1;
    DAT_0094dbf8 = 0xa3c2a43c;
    __cxa_atexit(FUN_003b5ab4,&DAT_0094dbf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ddb8);
    return;
  }
  return;
}


/* ELF VA 0x002b5a84 | FUN_003b5a84 */

void FUN_003b5a84(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xa37d1fd3;
  }
  return;
}


/* ELF VA 0x002b5ab4 | FUN_003b5ab4 */

void FUN_003b5ab4(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}

