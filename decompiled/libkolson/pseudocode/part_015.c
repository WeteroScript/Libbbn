/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0026d4b8 | FUN_0036d4b8 */

void FUN_0036d4b8(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined1 *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = __strlen_chk(param_2,0xffffffffffffffff);
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  FUN_0081bfd4(param_1,lVar3 + uVar1 + 1);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_0081bba8(param_1,*param_4);
  return;
}


/* ELF VA 0x0026d578 | FUN_0036d578 */

undefined1  [16] FUN_0036d578(long *param_1,undefined1 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar12 = 0;
    lVar13 = 0;
  }
  else {
    local_50 = *param_2;
    FUN_00366e44(&uStack_48);
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_0036d7cc;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      if ((uVar6 & 1) != 0) goto LAB_0036d614;
LAB_0036d718:
      uVar12 = 0;
      lVar13 = 0;
    }
    else {
LAB_0036d614:
      uVar12 = uStack_48;
      uVar4 = local_50;
      if (param_1[1] == param_1[2]) {
        puVar9 = (undefined1 *)*param_1;
        local_50 = 0;
        uStack_48 = 0;
        uVar2 = *puVar9;
        uStack_58 = *(undefined8 *)(puVar9 + 8);
        *puVar9 = uVar4;
        _local_60 = CONCAT71(uStack_4f,uVar2);
        *(undefined8 *)(puVar9 + 8) = uVar12;
        FUN_00366678((ulong)&local_60 | 8);
        lVar13 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_0036d718;
        if (*pcVar8 == '\x02') {
          lVar13 = *(long *)(pcVar8 + 8);
          puVar1 = *(undefined8 **)(lVar13 + 8);
          if (puVar1 < *(undefined8 **)(lVar13 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = CONCAT71(uStack_4f,local_50);
            local_50 = 0;
            uStack_48 = 0;
          }
          else {
            puVar7 = (undefined8 *)FUN_0036dad4(lVar13,&local_50);
          }
          lVar10 = param_1[2];
          *(undefined8 **)(lVar13 + 8) = puVar7;
          lVar13 = *(long *)(*(long *)(*(long *)(lVar10 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar6 = param_1[8] - 1;
          uVar11 = *(ulong *)(param_1[7] + (uVar6 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar6;
          if ((uVar11 >> (uVar6 & 0x3f) & 1) == 0) goto LAB_0036d718;
          puVar9 = (undefined1 *)param_1[10];
          local_50 = 0;
          uStack_48 = 0;
          uVar2 = *puVar9;
          uStack_68 = *(undefined8 *)(puVar9 + 8);
          *puVar9 = uVar4;
          _local_70 = CONCAT71(uStack_4f,uVar2);
          *(undefined8 *)(puVar9 + 8) = uVar12;
          FUN_00366678((ulong)&local_70 | 8);
          lVar13 = param_1[10];
        }
      }
      uVar12 = 1;
    }
    FUN_00366678(&uStack_48,local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar14._8_8_ = lVar13;
    auVar14._0_8_ = uVar12;
    return auVar14;
  }
LAB_0036d7cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026d7d0 | FUN_0036d7d0 */

void FUN_0036d7d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined4 local_97;
  undefined1 local_93;
  void *local_90;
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
  local_a0 = 0x18;
  local_93 = 0;
  local_97 = 0x65676e61;
  builtin_strncpy(local_9f,"out_of_r",8);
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
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_008765f0;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026d9c4 | FUN_0036d9c4 */

void FUN_0036d9c4(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = __strlen_chk(param_2,0xffffffffffffffff);
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  FUN_0081bfd4(param_1,uVar1 + lVar3);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x0026da70 | FUN_0036da70 */

void FUN_0036da70(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ac5c(8);
  *puVar1 = &PTR_FUN_008765c8;
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(puVar1,&PTR_PTR_008765a0,FUN_00850e00);
}


/* ELF VA 0x0026daa8 | FUN_0036daa8 */

void FUN_0036daa8(void *param_1)

{
  FUN_00850e00();
  free(param_1);
  return;
}


/* ELF VA 0x0026dad4 | FUN_0036dad4 */

undefined8 * FUN_0036dad4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_0036dbf4:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar5 = param_1[2] - *param_1;
  uVar7 = (long)uVar5 >> 3;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x7fffffffffffffef < uVar5) {
    uVar7 = 0xfffffffffffffff;
  }
  if (uVar7 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar7 >> 0x3c != 0) goto LAB_0036dbf4;
    lVar4 = FUN_0086ab34(uVar7 << 4);
  }
  uVar11 = param_2[1];
  uVar10 = *param_2;
  param_2[1] = 0;
  puVar6 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  *(undefined1 *)param_2 = 0;
  puVar2 = puVar6 + 2;
  puVar6[1] = uVar11;
  *puVar6 = uVar10;
  puVar8 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar10 = *(undefined8 *)(__ptr + -0x10);
      puVar8 = __ptr + -0x10;
      puVar6[-1] = *(undefined8 *)(__ptr + -8);
      puVar6[-2] = uVar10;
      puVar6 = puVar6 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar8;
    } while (puVar8 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar8 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar7 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x0026dbfc | FUN_0036dbfc */

void FUN_0036dbfc(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0026dc14 | FUN_0036dc14 */

void FUN_0036dc14(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x0026dc54 | FUN_0036dc54 */

void FUN_0036dc54(byte *param_1,byte *param_2)

{
  void *__src;
  byte bVar1;
  size_t __n;
  long *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  void *__dest;
  undefined8 uVar5;
  byte *pbVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  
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
  bVar1 = *param_2;
  *param_1 = bVar1;
  if (bVar1 < 5) {
    if (bVar1 < 3) {
      if (bVar1 == 1) {
        plVar7 = *(long **)(param_2 + 8);
        puVar4 = (undefined8 *)FUN_0086ab34(0x18);
        puVar4[2] = 0;
        puVar8 = puVar4 + 1;
        *puVar8 = 0;
        *puVar4 = puVar8;
        plVar9 = (long *)*plVar7;
        while (plVar9 != plVar7 + 1) {
          FUN_0036e408(puVar4,puVar8,plVar9 + 4,plVar9 + 4);
          plVar2 = (long *)plVar9[1];
          plVar10 = plVar9;
          if ((long *)plVar9[1] == (long *)0x0) {
            do {
              plVar9 = (long *)plVar10[2];
              bVar3 = (long *)*plVar9 != plVar10;
              plVar10 = plVar9;
            } while (bVar3);
          }
          else {
            do {
              plVar9 = plVar2;
              plVar2 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
        }
      }
      else {
        if (bVar1 != 2) {
          return;
        }
        puVar4 = (undefined8 *)FUN_0086ab34(0x18);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0036e9c8();
      }
    }
    else if (bVar1 == 3) {
      pbVar6 = *(byte **)(param_2 + 8);
      puVar4 = (undefined8 *)FUN_0086ab34(0x18);
      if ((*pbVar6 & 1) == 0) {
        uVar11 = *(undefined8 *)(pbVar6 + 8);
        uVar5 = *(undefined8 *)pbVar6;
        puVar4[2] = *(undefined8 *)(pbVar6 + 0x10);
        puVar4[1] = uVar11;
        *puVar4 = uVar5;
      }
      else {
        FUN_002f188c(puVar4,*(undefined8 *)(pbVar6 + 0x10),*(undefined8 *)(pbVar6 + 8));
      }
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar4 = (undefined8 *)(ulong)param_2[8];
    }
  }
  else {
    if (bVar1 < 7) {
      if ((bVar1 != 5) && (bVar1 != 6)) {
        return;
      }
    }
    else if (bVar1 != 7) {
      if (bVar1 != 8) {
        return;
      }
      puVar8 = *(undefined8 **)(param_2 + 8);
      puVar4 = (undefined8 *)FUN_0086ab34(0x28);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      __src = (void *)*puVar8;
      __n = puVar8[1] - (long)__src;
      if (__n != 0) {
        if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(puVar4);
        }
        __dest = (void *)FUN_0086ab34(__n);
        *puVar4 = __dest;
        puVar4[2] = (long)__dest + __n;
        memcpy(__dest,__src,__n);
        puVar4[1] = (long)__dest + __n;
      }
      uVar5 = puVar8[3];
      *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar8 + 4);
      puVar4[3] = uVar5;
      goto LAB_0036dd88;
    }
    puVar4 = *(undefined8 **)(param_2 + 8);
  }
LAB_0036dd88:
  *(undefined8 **)(param_1 + 8) = puVar4;
  return;
}


/* ELF VA 0x0026df30 | FUN_0036df30 */

void FUN_0036df30(long *param_1)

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
    pcVar2 = (char *)FUN_0036ebd0(uVar3,0xd6,auStack_50,*param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_0036e060;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0036e060:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar2);
}


/* ELF VA 0x0026e064 | FUN_0036e064 */

void FUN_0036e064(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  byte *__ptr;
  void *__ptr_00;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 auStack_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((byte *)*param_3 != param_2) {
    uVar6 = FUN_0086ac5c(0x20);
    FUN_002c318c(&local_70,"iterator does not fit current value");
    FUN_0036ebd0(uVar6,0xca,&local_70,param_2);
    if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_0036e404;
  }
  *param_1 = param_2;
  bVar2 = *param_2;
  plVar8 = param_1 + 1;
  *plVar8 = 0;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  if (bVar2 == 2) {
    lVar5 = *(long *)(param_2 + 8);
    puVar9 = (undefined1 *)param_3[2];
    puVar10 = *(undefined1 **)(lVar5 + 8);
    param_1[2] = puVar10;
    puVar11 = puVar9;
    if (puVar9 + 0x10 != puVar10) {
      do {
        uVar12 = *(undefined8 *)(puVar11 + 0x18);
        uVar6 = *(undefined8 *)(puVar11 + 0x10);
        puVar11[0x10] = 0;
        uVar3 = *puVar11;
        *(undefined8 *)(puVar11 + 0x18) = 0;
        local_70 = (undefined1)uVar6;
        *puVar11 = local_70;
        _local_70 = CONCAT71((int7)((ulong)uVar6 >> 8),uVar3);
        auStack_68[0] = *(undefined8 *)(puVar11 + 8);
        *(undefined8 *)(puVar11 + 8) = uVar12;
        FUN_00366678(auStack_68);
        puVar1 = puVar11 + 0x20;
        puVar11 = puVar11 + 0x10;
      } while (puVar1 != puVar10);
      puVar10 = *(undefined1 **)(lVar5 + 8);
    }
    while (puVar10 != puVar11) {
      FUN_00366678(puVar10 + -8,puVar10[-0x10]);
      puVar10 = puVar10 + -0x10;
    }
    *(undefined1 **)(lVar5 + 8) = puVar11;
    param_1[2] = puVar9;
  }
  else if (bVar2 == 1) {
    lVar5 = *(long *)(param_2 + 8);
    uVar6 = param_3[1];
    *plVar8 = lVar5 + 8;
    lVar5 = FUN_0036f07c(lVar5,uVar6);
    *plVar8 = lVar5;
  }
  else {
    uVar7 = (uint)bVar2;
    param_1[3] = 1;
    if (5 < uVar7 - 3) {
      uVar6 = FUN_0086ac5c(0x20);
      local_78 = FUN_00365b9c(param_2);
      FUN_0036efe8(&local_70,"cannot use erase() with ",&local_78);
      FUN_0036edf8(uVar6,0x133,&local_70,param_2);
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_0036e404;
    }
    if (param_3[3] != 0) {
      uVar6 = FUN_0086ac5c(0x20);
      FUN_002c318c(&local_70,"iterator out of range");
      FUN_0036ebd0(uVar6,0xcd,&local_70,param_2);
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876608,FUN_0036b254);
      }
      goto LAB_0036e404;
    }
    if (uVar7 == 8) {
      __ptr = *(byte **)(param_2 + 8);
      __ptr_00 = *(void **)__ptr;
      if (__ptr_00 != (void *)0x0) {
        *(void **)(__ptr + 8) = __ptr_00;
LAB_0036e1e8:
        free(__ptr_00);
        __ptr = *(byte **)(param_2 + 8);
      }
LAB_0036e1f0:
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
    else if (uVar7 == 3) {
      __ptr = *(byte **)(param_2 + 8);
      if ((*__ptr & 1) != 0) {
        __ptr_00 = *(void **)(__ptr + 0x10);
        goto LAB_0036e1e8;
      }
      goto LAB_0036e1f0;
    }
    *param_2 = 0;
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0036e404:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026e408 | FUN_0036e408 */

undefined8 * FUN_0036e408(long *param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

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
  plVar2 = (long *)FUN_0036e568(param_1,param_2,&local_68,auStack_70,param_3);
  if ((undefined8 *)*plVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0086ab34(0x48);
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
    FUN_0036dc54(puVar3 + 7,param_4 + 0x18);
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


/* ELF VA 0x0026e568 | FUN_0036e568 */

long * FUN_0036e568(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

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
              if (!bVar6) goto LAB_0036e930;
              plVar9 = plVar11 + 1;
              plVar8 = (long *)*plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_0036e930;
            }
            plVar8 = (long *)*plVar11;
          }
LAB_0036e930:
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
          if (!bVar6) goto LAB_0036e7c4;
          plVar9 = plVar11 + 1;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_0036e7c4;
        }
        plVar8 = (long *)*plVar11;
      }
LAB_0036e7c4:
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


/* ELF VA 0x0026e960 | FUN_0036e960 */

void FUN_0036e960(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') &&
       (FUN_00366678((long)__ptr + 0x40,*(undefined1 *)((long)__ptr + 0x38)),
       (*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0026e9c8 | FUN_0036e9c8 */

void FUN_0036e9c8(long *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long local_88;
  long local_80;
  long *local_78;
  undefined1 local_70;
  long *local_68;
  long *plStack_60;
  long *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (param_4 >> 0x3c != 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar2 = FUN_00366c2c(param_1);
        FUN_0036eb00(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_0036eafc;
    }
    local_80 = FUN_0086ab34(param_4 << 4);
    *param_1 = local_80;
    param_1[1] = local_80;
    local_68 = param_1 + 2;
    *local_68 = local_80 + param_4 * 0x10;
    plStack_60 = &local_88;
    local_58 = &local_80;
    local_50 = 0;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 0x10) {
      FUN_0036dc54(local_80,param_2);
      local_80 = local_80 + 0x10;
    }
    param_1[1] = local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0036eafc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026eb00 | FUN_0036eb00 */

void FUN_0036eb00(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar1 = (undefined8 *)*param_1;
    puVar2 = (undefined1 *)*puVar1;
    if (puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)puVar1[1];
      while (puVar3 != puVar2) {
        FUN_00366678(puVar3 + -8,puVar3[-0x10]);
        puVar3 = puVar3 + -0x10;
      }
      param_1 = (undefined8 *)*param_1;
      puVar1[1] = puVar2;
      free((void *)*param_1);
      return;
    }
  }
  return;
}


/* ELF VA 0x0026eb80 | FUN_0036eb80 */

void FUN_0036eb80(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    puVar2 = (undefined1 *)**(undefined8 **)(param_1 + 8);
    puVar1 = (undefined1 *)**(undefined8 **)(param_1 + 0x10);
    while (puVar1 != puVar2) {
      FUN_00366678(puVar1 + -8,puVar1[-0x10]);
      puVar1 = puVar1 + -0x10;
    }
  }
  return;
}


/* ELF VA 0x0026ebd0 | FUN_0036ebd0 */

void FUN_0036ebd0(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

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


/* ELF VA 0x0026edb8 | FUN_0036edb8 */

void FUN_0036edb8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x0026edf8 | FUN_0036edf8 */

void FUN_0036edf8(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined2 local_97;
  undefined1 local_95;
  void *local_90;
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
  local_a0 = 0x14;
  local_97 = 0x726f;
  local_95 = 0;
  builtin_strncpy(local_9f,"type_err",8);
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
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_00876548;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026efe8 | FUN_0036efe8 */

void FUN_0036efe8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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


/* ELF VA 0x0026f07c | FUN_0036f07c */

undefined8 * FUN_0036f07c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar3 = param_2;
  puVar1 = (undefined8 *)param_2[1];
  if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
    do {
      puVar4 = (undefined8 *)puVar3[2];
      bVar2 = (undefined8 *)*puVar4 != puVar3;
      puVar3 = puVar4;
    } while (bVar2);
  }
  else {
    do {
      puVar4 = puVar1;
      puVar1 = (undefined8 *)*puVar4;
    } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
  }
  if ((void *)*param_1 == param_2) {
    *param_1 = puVar4;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],param_2);
  FUN_00366678(param_2 + 8,*(undefined1 *)(param_2 + 7));
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return puVar4;
}


/* ELF VA 0x0026f124 | FUN_0036f124 */

void FUN_0036f124(long *param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  plVar4 = (long *)*param_2;
  plVar6 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_0036f148:
    plVar4 = (long *)plVar6[1];
    bVar1 = plVar4 == (long *)0x0;
    if (bVar1) {
      puVar8 = (undefined8 *)plVar6[2];
      plVar3 = (long *)*puVar8;
    }
    else {
      puVar8 = (undefined8 *)plVar6[2];
      plVar4[2] = (long)puVar8;
      plVar3 = (long *)*puVar8;
    }
    if (plVar3 == plVar6) {
LAB_0036f194:
      *puVar8 = plVar4;
      if (plVar6 == param_1) {
        plVar3 = (long *)0x0;
        cVar2 = (char)plVar6[3];
        param_1 = plVar4;
      }
      else {
        plVar3 = (long *)puVar8[1];
        cVar2 = (char)plVar6[3];
      }
      goto joined_r0x0036f1e4;
    }
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
      goto LAB_0036f148;
    }
    puVar8 = (undefined8 *)param_2[2];
    bVar1 = false;
    plVar4[2] = (long)puVar8;
    plVar3 = (long *)*puVar8;
    if (plVar3 == param_2) goto LAB_0036f194;
  }
  puVar8[1] = plVar4;
  cVar2 = (char)plVar6[3];
joined_r0x0036f1e4:
  if (plVar6 != param_2) {
    puVar8 = (undefined8 *)param_2[2];
    plVar9 = (long *)*puVar8;
    plVar6[2] = (long)puVar8;
    puVar8[plVar9 != param_2] = plVar6;
    lVar5 = *param_2;
    lVar7 = param_2[1];
    *(long **)(lVar5 + 0x10) = plVar6;
    *plVar6 = lVar5;
    plVar6[1] = lVar7;
    if (lVar7 != 0) {
      *(long **)(lVar7 + 0x10) = plVar6;
    }
    plVar9 = plVar6;
    if (param_1 != param_2) {
      plVar9 = param_1;
    }
    *(char *)(plVar6 + 3) = (char)param_2[3];
    param_1 = plVar9;
  }
  if ((cVar2 == '\0') || (param_1 == (long *)0x0)) {
    return;
  }
  if (!bVar1) {
    *(undefined1 *)(plVar4 + 3) = 1;
    return;
  }
  while( true ) {
    plVar4 = (long *)plVar3[2];
    if ((long *)*plVar4 != plVar3) break;
    if ((char)plVar3[3] == '\0') {
      lVar5 = plVar3[1];
      *(undefined1 *)(plVar3 + 3) = 1;
      *(undefined1 *)(plVar4 + 3) = 0;
      *plVar4 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar4;
      }
      puVar8 = (undefined8 *)plVar4[2];
      plVar6 = (long *)*puVar8;
      plVar3[2] = (long)puVar8;
      puVar8[plVar6 != plVar4] = plVar3;
      plVar6 = plVar3;
      if (param_1 != plVar4) {
        plVar6 = param_1;
      }
      plVar3[1] = (long)plVar4;
      plVar4[2] = (long)plVar3;
      plVar3 = (long *)*plVar4;
      plVar4 = (long *)*plVar3;
      param_1 = plVar6;
    }
    else {
      plVar4 = (long *)*plVar3;
    }
    if ((plVar4 != (long *)0x0) && (plVar6 = plVar3, (char)plVar4[3] == '\0')) {
LAB_0036f4a4:
      plVar3 = (long *)plVar6[2];
      lVar5 = *plVar3;
      *(char *)(plVar6 + 3) = (char)plVar3[3];
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined1 *)(plVar3 + 3) = 1;
      *(undefined1 *)(plVar4 + 3) = 1;
      *plVar3 = lVar7;
      if (lVar7 != 0) {
        *(long **)(lVar7 + 0x10) = plVar3;
      }
      puVar8 = (undefined8 *)plVar3[2];
      plVar4 = (long *)*puVar8;
      *(undefined8 **)(lVar5 + 0x10) = puVar8;
      puVar8[plVar4 != plVar3] = lVar5;
      *(long **)(lVar5 + 8) = plVar3;
      plVar3[2] = lVar5;
      return;
    }
    plVar6 = (long *)plVar3[1];
    if ((plVar6 != (long *)0x0) && ((char)plVar6[3] == '\0')) {
      if (plVar4 != (long *)0x0) {
        plVar6 = plVar3;
        if ((char)plVar4[3] == '\0') goto LAB_0036f4a4;
        plVar6 = (long *)plVar3[1];
      }
      lVar5 = *plVar6;
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar3 + 3) = 0;
      plVar3[1] = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar3;
      }
      puVar8 = (undefined8 *)plVar3[2];
      plVar4 = (long *)*puVar8;
      plVar6[2] = (long)puVar8;
      puVar8[plVar4 != plVar3] = plVar6;
      *plVar6 = (long)plVar3;
      plVar3[2] = (long)plVar6;
      plVar4 = plVar3;
      goto LAB_0036f4a4;
    }
    plVar4 = (long *)plVar3[2];
    *(undefined1 *)(plVar3 + 3) = 0;
    if (((char)plVar4[3] == '\0') || (plVar4 == param_1)) {
LAB_0036f398:
      *(undefined1 *)(plVar4 + 3) = 1;
      return;
    }
LAB_0036f238:
    plVar3 = (long *)((undefined8 *)plVar4[2])[*(long **)plVar4[2] == plVar4];
  }
  if ((char)plVar3[3] == '\0') {
    plVar6 = (long *)plVar4[1];
    *(undefined1 *)(plVar3 + 3) = 1;
    *(undefined1 *)(plVar4 + 3) = 0;
    lVar5 = *plVar6;
    plVar4[1] = lVar5;
    if (lVar5 != 0) {
      *(long **)(lVar5 + 0x10) = plVar4;
    }
    puVar8 = (undefined8 *)plVar4[2];
    plVar9 = (long *)*puVar8;
    plVar6[2] = (long)puVar8;
    puVar8[plVar9 != plVar4] = plVar6;
    *plVar6 = (long)plVar4;
    plVar9 = (long *)*plVar3;
    plVar4[2] = (long)plVar6;
    plVar4 = plVar3;
    if (param_1 != plVar9) {
      plVar4 = param_1;
    }
    plVar3 = (long *)plVar9[1];
    plVar6 = (long *)*plVar3;
    param_1 = plVar4;
    if (plVar6 == (long *)0x0) goto LAB_0036f2dc;
LAB_0036f2d4:
    param_1 = plVar4;
    if ((char)plVar6[3] != '\0') goto LAB_0036f2dc;
    plVar4 = (long *)plVar3[1];
    if (plVar4 != (long *)0x0) goto LAB_0036f3ac;
  }
  else {
    plVar6 = (long *)*plVar3;
    plVar4 = param_1;
    if (plVar6 != (long *)0x0) goto LAB_0036f2d4;
LAB_0036f2dc:
    plVar4 = (long *)plVar3[1];
    if ((plVar4 == (long *)0x0) || ((char)plVar4[3] != '\0')) {
      plVar6 = (long *)plVar3[2];
      *(undefined1 *)(plVar3 + 3) = 0;
      plVar4 = param_1;
      if ((plVar6 != param_1) && (plVar4 = plVar6, (char)plVar6[3] != '\0')) goto LAB_0036f238;
      goto LAB_0036f398;
    }
LAB_0036f3ac:
    plVar9 = plVar3;
    if ((char)plVar4[3] == '\0') goto LAB_0036f3fc;
  }
  lVar5 = plVar6[1];
  *(undefined1 *)(plVar6 + 3) = 1;
  *(undefined1 *)(plVar3 + 3) = 0;
  *plVar3 = lVar5;
  if (lVar5 != 0) {
    *(long **)(lVar5 + 0x10) = plVar3;
  }
  puVar8 = (undefined8 *)plVar3[2];
  plVar4 = (long *)*puVar8;
  plVar6[2] = (long)puVar8;
  puVar8[plVar4 != plVar3] = plVar6;
  plVar6[1] = (long)plVar3;
  plVar3[2] = (long)plVar6;
  plVar9 = plVar6;
  plVar4 = plVar3;
LAB_0036f3fc:
  lVar5 = plVar9[2];
  plVar6 = *(long **)(lVar5 + 8);
  *(undefined1 *)(plVar9 + 3) = *(undefined1 *)(lVar5 + 0x18);
  lVar7 = *plVar6;
  *(undefined1 *)(lVar5 + 0x18) = 1;
  *(undefined1 *)(plVar4 + 3) = 1;
  *(long *)(lVar5 + 8) = lVar7;
  if (lVar7 != 0) {
    *(long *)(lVar7 + 0x10) = lVar5;
  }
  plVar4 = *(long **)(lVar5 + 0x10);
  lVar7 = *plVar4;
  plVar6[2] = (long)plVar4;
  plVar4[lVar7 != lVar5] = (long)plVar6;
  *plVar6 = lVar5;
  *(long **)(lVar5 + 0x10) = plVar6;
  return;
}


/* ELF VA 0x0026f4f4 | FUN_0036f4f4 */

long * FUN_0036f4f4(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  
  lVar12 = tpidr_el0;
  lVar8 = *(long *)(lVar12 + 0x28);
  plVar13 = param_1 + 1;
  plVar9 = (long *)*plVar13;
  plVar14 = plVar13;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar13 = plVar9;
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
          lVar12 = *(long *)(lVar12 + 0x28);
          plVar9 = plVar13;
          goto joined_r0x0036f6a0;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_0036f5f4;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_0036f5f4:
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar16 = *(long *)(pbVar10 + 8);
    lVar15 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar16;
    plVar9[4] = lVar15;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[8] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar13;
  *plVar14 = (long)plVar9;
  plVar11 = (long *)*param_1;
  *(undefined1 *)(plVar9 + 7) = 0;
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x0036f6a0:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x0026f6f4 | FUN_0036f6f4 */

void FUN_0036f6f4(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = __strlen_chk(param_2,0xffffffffffffffff);
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  FUN_0081bfd4(param_1,uVar1 + lVar3);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x0026f7a0 | FUN_0036f7a0 */

void FUN_0036f7a0(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  *param_1 = &PTR_FUN_00876570;
  *(undefined4 *)(param_1 + 1) = uVar1;
  FUN_00825834(param_1 + 2,param_2 + 0x10);
  *param_1 = &PTR_FUN_008765f0;
  return;
}


/* ELF VA 0x0026f7f0 | FUN_0036f7f0 */

undefined1  [16] FUN_0036f7f0(long *param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint7 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 local_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  uint7 uStack_5f;
  undefined8 uStack_58;
  ulong local_50;
  ulong uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar13 = 0;
    lVar14 = 0;
  }
  else {
    uStack_48 = *param_2;
    local_50 = 7;
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_0036fa44;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      uVar13 = _local_60;
      if ((uVar6 & 1) != 0) goto LAB_0036f888;
LAB_0036f98c:
      _local_60 = uVar13;
      uVar13 = 0;
      lVar14 = 0;
    }
    else {
LAB_0036f888:
      uVar6 = uStack_48;
      uVar13 = _local_60;
      uVar4 = local_50._1_7_;
      local_60 = (undefined1)local_50;
      if (param_1[1] == param_1[2]) {
        puVar10 = (undefined1 *)*param_1;
        local_50 = (ulong)local_50._1_7_ << 8;
        uStack_48 = 0;
        uVar2 = *puVar10;
        uStack_58 = *(undefined8 *)(puVar10 + 8);
        *puVar10 = local_60;
        _local_60 = CONCAT71(uVar4,uVar2);
        *(ulong *)(puVar10 + 8) = uVar6;
        FUN_00366678((ulong)&local_60 | 8);
        lVar14 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_0036f98c;
        _local_60 = uVar13;
        if (*pcVar8 == '\x02') {
          lVar14 = *(long *)(pcVar8 + 8);
          puVar1 = *(ulong **)(lVar14 + 8);
          if (puVar1 < *(ulong **)(lVar14 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = local_50;
            local_50 = local_50 & 0xffffffffffffff00;
            uStack_48 = 0;
          }
          else {
            puVar7 = (ulong *)FUN_0036dad4(lVar14,&local_50);
          }
          lVar11 = param_1[2];
          *(ulong **)(lVar14 + 8) = puVar7;
          lVar14 = *(long *)(*(long *)(*(long *)(lVar11 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar9 = param_1[8] - 1;
          uVar12 = *(ulong *)(param_1[7] + (uVar9 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar9;
          if ((uVar12 >> (uVar9 & 0x3f) & 1) == 0) goto LAB_0036f98c;
          puVar10 = (undefined1 *)param_1[10];
          local_50 = (ulong)local_50._1_7_ << 8;
          uStack_48 = 0;
          uVar2 = *puVar10;
          uStack_68 = *(undefined8 *)(puVar10 + 8);
          *puVar10 = local_60;
          _local_70 = CONCAT71(uVar4,uVar2);
          *(ulong *)(puVar10 + 8) = uVar6;
          FUN_00366678((ulong)&local_70 | 8);
          lVar14 = param_1[10];
        }
      }
      uVar13 = 1;
    }
    FUN_00366678(&uStack_48,local_50 & 0xff);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar15._8_8_ = lVar14;
    auVar15._0_8_ = uVar13;
    return auVar15;
  }
LAB_0036fa44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026fa48 | FUN_0036fa48 */

undefined1  [16] FUN_0036fa48(long *param_1,byte *param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint7 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 local_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  uint7 uStack_5f;
  undefined8 uStack_58;
  ulong local_50;
  ulong uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar13 = 0;
    lVar14 = 0;
  }
  else {
    uStack_48 = (ulong)*param_2;
    local_50 = 4;
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_0036fc98;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      uVar13 = _local_60;
      if ((uVar6 & 1) != 0) goto LAB_0036fadc;
LAB_0036fbe0:
      _local_60 = uVar13;
      uVar13 = 0;
      lVar14 = 0;
    }
    else {
LAB_0036fadc:
      uVar6 = uStack_48;
      uVar13 = _local_60;
      uVar4 = local_50._1_7_;
      local_60 = (undefined1)local_50;
      if (param_1[1] == param_1[2]) {
        puVar10 = (undefined1 *)*param_1;
        local_50 = (ulong)local_50._1_7_ << 8;
        uStack_48 = 0;
        uVar2 = *puVar10;
        uStack_58 = *(undefined8 *)(puVar10 + 8);
        *puVar10 = local_60;
        _local_60 = CONCAT71(uVar4,uVar2);
        *(ulong *)(puVar10 + 8) = uVar6;
        FUN_00366678((ulong)&local_60 | 8);
        lVar14 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_0036fbe0;
        _local_60 = uVar13;
        if (*pcVar8 == '\x02') {
          lVar14 = *(long *)(pcVar8 + 8);
          puVar1 = *(ulong **)(lVar14 + 8);
          if (puVar1 < *(ulong **)(lVar14 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = local_50;
            local_50 = local_50 & 0xffffffffffffff00;
            uStack_48 = 0;
          }
          else {
            puVar7 = (ulong *)FUN_0036dad4(lVar14,&local_50);
          }
          lVar11 = param_1[2];
          *(ulong **)(lVar14 + 8) = puVar7;
          lVar14 = *(long *)(*(long *)(*(long *)(lVar11 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar9 = param_1[8] - 1;
          uVar12 = *(ulong *)(param_1[7] + (uVar9 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar9;
          if ((uVar12 >> (uVar9 & 0x3f) & 1) == 0) goto LAB_0036fbe0;
          puVar10 = (undefined1 *)param_1[10];
          local_50 = (ulong)local_50._1_7_ << 8;
          uStack_48 = 0;
          uVar2 = *puVar10;
          uStack_68 = *(undefined8 *)(puVar10 + 8);
          *puVar10 = local_60;
          _local_70 = CONCAT71(uVar4,uVar2);
          *(ulong *)(puVar10 + 8) = uVar6;
          FUN_00366678((ulong)&local_70 | 8);
          lVar14 = param_1[10];
        }
      }
      uVar13 = 1;
    }
    FUN_00366678(&uStack_48,local_50 & 0xff);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar15._8_8_ = lVar14;
    auVar15._0_8_ = uVar13;
    return auVar15;
  }
LAB_0036fc98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026fc9c | FUN_0036fc9c */

undefined1  [16] FUN_0036fc9c(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar12 = 0;
    lVar13 = 0;
  }
  else {
    local_50 = 0;
    uStack_48 = 0;
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_0036fee4;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      if ((uVar6 & 1) != 0) goto LAB_0036fd28;
LAB_0036fe2c:
      uVar12 = 0;
      lVar13 = 0;
    }
    else {
LAB_0036fd28:
      uVar12 = uStack_48;
      uVar4 = local_50;
      if (param_1[1] == param_1[2]) {
        puVar9 = (undefined1 *)*param_1;
        local_50 = 0;
        uStack_48 = 0;
        uVar2 = *puVar9;
        uStack_58 = *(undefined8 *)(puVar9 + 8);
        *puVar9 = uVar4;
        _local_60 = CONCAT71(uStack_4f,uVar2);
        *(undefined8 *)(puVar9 + 8) = uVar12;
        FUN_00366678((ulong)&local_60 | 8);
        lVar13 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_0036fe2c;
        if (*pcVar8 == '\x02') {
          lVar13 = *(long *)(pcVar8 + 8);
          puVar1 = *(undefined8 **)(lVar13 + 8);
          if (puVar1 < *(undefined8 **)(lVar13 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = CONCAT71(uStack_4f,local_50);
            local_50 = 0;
            uStack_48 = 0;
          }
          else {
            puVar7 = (undefined8 *)FUN_0036dad4(lVar13,&local_50);
          }
          lVar10 = param_1[2];
          *(undefined8 **)(lVar13 + 8) = puVar7;
          lVar13 = *(long *)(*(long *)(*(long *)(lVar10 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar6 = param_1[8] - 1;
          uVar11 = *(ulong *)(param_1[7] + (uVar6 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar6;
          if ((uVar11 >> (uVar6 & 0x3f) & 1) == 0) goto LAB_0036fe2c;
          puVar9 = (undefined1 *)param_1[10];
          local_50 = 0;
          uStack_48 = 0;
          uVar2 = *puVar9;
          uStack_68 = *(undefined8 *)(puVar9 + 8);
          *puVar9 = uVar4;
          _local_70 = CONCAT71(uStack_4f,uVar2);
          *(undefined8 *)(puVar9 + 8) = uVar12;
          FUN_00366678((ulong)&local_70 | 8);
          lVar13 = param_1[10];
        }
      }
      uVar12 = 1;
    }
    FUN_00366678(&uStack_48,local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar14._8_8_ = lVar13;
    auVar14._0_8_ = uVar12;
    return auVar14;
  }
LAB_0036fee4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026fee8 | FUN_0036fee8 */

undefined1  [16] FUN_0036fee8(long *param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint7 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 local_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  uint7 uStack_5f;
  undefined8 uStack_58;
  ulong local_50;
  ulong uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar13 = 0;
    lVar14 = 0;
  }
  else {
    uStack_48 = *param_2;
    local_50 = 5;
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_00370134;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      uVar13 = _local_60;
      if ((uVar6 & 1) != 0) goto LAB_0036ff78;
LAB_0037007c:
      _local_60 = uVar13;
      uVar13 = 0;
      lVar14 = 0;
    }
    else {
LAB_0036ff78:
      uVar6 = uStack_48;
      uVar13 = _local_60;
      uVar4 = local_50._1_7_;
      local_60 = (undefined1)local_50;
      if (param_1[1] == param_1[2]) {
        puVar10 = (undefined1 *)*param_1;
        local_50 = (ulong)local_50._1_7_ << 8;
        uStack_48 = 0;
        uVar2 = *puVar10;
        uStack_58 = *(undefined8 *)(puVar10 + 8);
        *puVar10 = local_60;
        _local_60 = CONCAT71(uVar4,uVar2);
        *(ulong *)(puVar10 + 8) = uVar6;
        FUN_00366678((ulong)&local_60 | 8);
        lVar14 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_0037007c;
        _local_60 = uVar13;
        if (*pcVar8 == '\x02') {
          lVar14 = *(long *)(pcVar8 + 8);
          puVar1 = *(ulong **)(lVar14 + 8);
          if (puVar1 < *(ulong **)(lVar14 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = local_50;
            local_50 = local_50 & 0xffffffffffffff00;
            uStack_48 = 0;
          }
          else {
            puVar7 = (ulong *)FUN_0036dad4(lVar14,&local_50);
          }
          lVar11 = param_1[2];
          *(ulong **)(lVar14 + 8) = puVar7;
          lVar14 = *(long *)(*(long *)(*(long *)(lVar11 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar9 = param_1[8] - 1;
          uVar12 = *(ulong *)(param_1[7] + (uVar9 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar9;
          if ((uVar12 >> (uVar9 & 0x3f) & 1) == 0) goto LAB_0037007c;
          puVar10 = (undefined1 *)param_1[10];
          local_50 = (ulong)local_50._1_7_ << 8;
          uStack_48 = 0;
          uVar2 = *puVar10;
          uStack_68 = *(undefined8 *)(puVar10 + 8);
          *puVar10 = local_60;
          _local_70 = CONCAT71(uVar4,uVar2);
          *(ulong *)(puVar10 + 8) = uVar6;
          FUN_00366678((ulong)&local_70 | 8);
          lVar14 = param_1[10];
        }
      }
      uVar13 = 1;
    }
    FUN_00366678(&uStack_48,local_50 & 0xff);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar15._8_8_ = lVar14;
    auVar15._0_8_ = uVar13;
    return auVar15;
  }
LAB_00370134:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00270138 | FUN_00370138 */

undefined1  [16] FUN_00370138(long *param_1,byte *param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint7 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 local_80;
  uint7 uStack_7f;
  undefined8 uStack_78;
  undefined1 local_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 *puStack_58;
  undefined1 local_50 [4];
  undefined4 local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar9 = 0;
    lVar14 = 0;
  }
  else {
    puStack_58 = (undefined8 *)0x0;
    local_60 = 3;
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    if ((*param_2 & 1) == 0) {
      uVar15 = *(undefined8 *)param_2;
      uVar9 = *(undefined8 *)(param_2 + 0x10);
      puVar5[1] = *(undefined8 *)(param_2 + 8);
      *puVar5 = uVar15;
      puVar5[2] = uVar9;
    }
    else {
      FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    puStack_58 = puVar5;
    if ((param_3 & 1) == 0) {
      plVar6 = (long *)param_1[0x10];
      local_50[0] = 5;
      local_4c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar6 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_48) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_003703ec;
      }
      uVar7 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_4c,local_50,&local_60);
      uVar9 = _local_70;
      if ((uVar7 & 1) != 0) goto LAB_00370218;
LAB_00370310:
      _local_70 = uVar9;
      uVar9 = 0;
      lVar14 = 0;
    }
    else {
LAB_00370218:
      puVar5 = puStack_58;
      uVar9 = _local_70;
      uVar4 = local_60._1_7_;
      local_70 = (undefined1)local_60;
      if (param_1[1] == param_1[2]) {
        puVar11 = (undefined1 *)*param_1;
        local_60 = (ulong)local_60._1_7_ << 8;
        puStack_58 = (undefined8 *)0x0;
        uVar2 = *puVar11;
        uStack_68 = *(undefined8 *)(puVar11 + 8);
        *puVar11 = local_70;
        _local_70 = CONCAT71(uVar4,uVar2);
        *(undefined8 **)(puVar11 + 8) = puVar5;
        FUN_00366678((ulong)&local_70 | 8);
        lVar14 = *param_1;
      }
      else {
        pcVar10 = *(char **)(param_1[2] + -8);
        if (pcVar10 == (char *)0x0) goto LAB_00370310;
        _local_70 = uVar9;
        if (*pcVar10 == '\x02') {
          lVar14 = *(long *)(pcVar10 + 8);
          puVar1 = *(ulong **)(lVar14 + 8);
          if (puVar1 < *(ulong **)(lVar14 + 0x10)) {
            puVar8 = puVar1 + 2;
            puVar1[1] = (ulong)puStack_58;
            *puVar1 = local_60;
            local_60 = local_60 & 0xffffffffffffff00;
            puStack_58 = (undefined8 *)0x0;
          }
          else {
            puVar8 = (ulong *)FUN_0036dad4(lVar14,&local_60);
          }
          lVar12 = param_1[2];
          *(ulong **)(lVar14 + 8) = puVar8;
          lVar14 = *(long *)(*(long *)(*(long *)(lVar12 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar7 = param_1[8] - 1;
          uVar13 = *(ulong *)(param_1[7] + (uVar7 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar7;
          if ((uVar13 >> (uVar7 & 0x3f) & 1) == 0) goto LAB_00370310;
          puVar11 = (undefined1 *)param_1[10];
          local_60 = (ulong)local_60._1_7_ << 8;
          puStack_58 = (undefined8 *)0x0;
          uVar2 = *puVar11;
          uStack_78 = *(undefined8 *)(puVar11 + 8);
          *puVar11 = local_70;
          _local_80 = CONCAT71(uVar4,uVar2);
          *(undefined8 **)(puVar11 + 8) = puVar5;
          FUN_00366678((ulong)&local_80 | 8);
          lVar14 = param_1[10];
        }
      }
      uVar9 = 1;
    }
    FUN_00366678(&puStack_58,local_60 & 0xff);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    auVar16._8_8_ = lVar14;
    auVar16._0_8_ = uVar9;
    return auVar16;
  }
LAB_003703ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002703f0 | FUN_003703f0 */

undefined1  [16] FUN_003703f0(long *param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint7 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 local_70;
  uint7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_60;
  uint7 uStack_5f;
  undefined8 uStack_58;
  ulong local_50;
  ulong uStack_48;
  undefined1 local_40 [4];
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar13 = 0;
    lVar14 = 0;
  }
  else {
    uStack_48 = *param_2;
    local_50 = 6;
    if ((param_3 & 1) == 0) {
      plVar5 = (long *)param_1[0x10];
      local_40[0] = 5;
      local_3c = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
      if (plVar5 == (long *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
          FUN_0036da70();
                    /* WARNING: Subroutine does not return */
          FUN_0031d628();
        }
        goto LAB_00370640;
      }
      uVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40,&local_50);
      uVar13 = _local_60;
      if ((uVar6 & 1) != 0) goto LAB_00370484;
LAB_00370588:
      _local_60 = uVar13;
      uVar13 = 0;
      lVar14 = 0;
    }
    else {
LAB_00370484:
      uVar6 = uStack_48;
      uVar13 = _local_60;
      uVar4 = local_50._1_7_;
      local_60 = (undefined1)local_50;
      if (param_1[1] == param_1[2]) {
        puVar10 = (undefined1 *)*param_1;
        local_50 = (ulong)local_50._1_7_ << 8;
        uStack_48 = 0;
        uVar2 = *puVar10;
        uStack_58 = *(undefined8 *)(puVar10 + 8);
        *puVar10 = local_60;
        _local_60 = CONCAT71(uVar4,uVar2);
        *(ulong *)(puVar10 + 8) = uVar6;
        FUN_00366678((ulong)&local_60 | 8);
        lVar14 = *param_1;
      }
      else {
        pcVar8 = *(char **)(param_1[2] + -8);
        if (pcVar8 == (char *)0x0) goto LAB_00370588;
        _local_60 = uVar13;
        if (*pcVar8 == '\x02') {
          lVar14 = *(long *)(pcVar8 + 8);
          puVar1 = *(ulong **)(lVar14 + 8);
          if (puVar1 < *(ulong **)(lVar14 + 0x10)) {
            puVar7 = puVar1 + 2;
            puVar1[1] = uStack_48;
            *puVar1 = local_50;
            local_50 = local_50 & 0xffffffffffffff00;
            uStack_48 = 0;
          }
          else {
            puVar7 = (ulong *)FUN_0036dad4(lVar14,&local_50);
          }
          lVar11 = param_1[2];
          *(ulong **)(lVar14 + 8) = puVar7;
          lVar14 = *(long *)(*(long *)(*(long *)(lVar11 + -8) + 8) + 8) + -0x10;
        }
        else {
          uVar9 = param_1[8] - 1;
          uVar12 = *(ulong *)(param_1[7] + (uVar9 >> 3 & 0x1ffffffffffffff8));
          param_1[8] = uVar9;
          if ((uVar12 >> (uVar9 & 0x3f) & 1) == 0) goto LAB_00370588;
          puVar10 = (undefined1 *)param_1[10];
          local_50 = (ulong)local_50._1_7_ << 8;
          uStack_48 = 0;
          uVar2 = *puVar10;
          uStack_68 = *(undefined8 *)(puVar10 + 8);
          *puVar10 = local_60;
          _local_70 = CONCAT71(uVar4,uVar2);
          *(ulong *)(puVar10 + 8) = uVar6;
          FUN_00366678((ulong)&local_70 | 8);
          lVar14 = param_1[10];
        }
      }
      uVar13 = 1;
    }
    FUN_00366678(&uStack_48,local_50 & 0xff);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar15._8_8_ = lVar14;
    auVar15._0_8_ = uVar13;
    return auVar15;
  }
LAB_00370640:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00270644 | FUN_00370644 */

void FUN_00370644(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  *param_1 = &PTR_FUN_00876570;
  *(undefined4 *)(param_1 + 1) = uVar1;
  FUN_00825834(param_1 + 2,param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *param_1 = &PTR_FUN_00876670;
  param_1[4] = uVar2;
  return;
}


/* ELF VA 0x002706a0 | FUN_003706a0 */

void FUN_003706a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x002706e0 | FUN_003706e0 */

void FUN_003706e0(undefined8 *param_1,byte *param_2,undefined8 param_3,byte *param_4,
                 undefined8 param_5,byte *param_6,byte *param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar3 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = __strlen_chk(param_3,0xffffffffffffffff);
  bVar5 = *param_4;
  uVar8 = *(ulong *)(param_4 + 8);
  lVar7 = __strlen_chk(param_5,0xffffffffffffffff);
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = uVar8;
  }
  uVar8 = (ulong)(*param_6 >> 1);
  if ((*param_6 & 1) != 0) {
    uVar8 = *(ulong *)(param_6 + 8);
  }
  uVar2 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar2 = *(ulong *)(param_7 + 8);
  }
  FUN_0081bfd4(param_1,uVar3 + lVar6 + lVar7 + uVar1 + uVar8 + uVar2);
  uVar3 = *(ulong *)(param_2 + 8);
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar3 = (ulong)(*param_2 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  FUN_00826470(param_1,param_3);
  uVar3 = *(ulong *)(param_4 + 8);
  pbVar4 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  FUN_00826470(param_1,param_5);
  uVar3 = *(ulong *)(param_6 + 8);
  pbVar4 = *(byte **)(param_6 + 0x10);
  if ((*param_6 & 1) == 0) {
    pbVar4 = param_6 + 1;
    uVar3 = (ulong)(*param_6 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  uVar3 = *(ulong *)(param_7 + 8);
  pbVar4 = *(byte **)(param_7 + 0x10);
  if ((*param_7 & 1) == 0) {
    pbVar4 = param_7 + 1;
    uVar3 = (ulong)(*param_7 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  return;
}


/* ELF VA 0x00270888 | FUN_00370888 */

void FUN_00370888(undefined8 param_1,long param_2)

{
  long lVar1;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0082756c(local_50,*(long *)(param_2 + 0x10) + 1);
  FUN_0082756c(local_68,*(undefined8 *)(param_2 + 8));
  FUN_003709bc(param_1," at line ",local_50,", column ",local_68);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_40);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002709bc | FUN_003709bc */

void FUN_003709bc(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = __strlen_chk(param_2,0xffffffffffffffff);
  bVar3 = *param_3;
  uVar6 = *(ulong *)(param_3 + 8);
  lVar5 = __strlen_chk(param_4,0xffffffffffffffff);
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = uVar6;
  }
  uVar6 = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    uVar6 = *(ulong *)(param_5 + 8);
  }
  FUN_0081bfd4(param_1,lVar5 + lVar4 + uVar1 + uVar6);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_00826470(param_1,param_4);
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar2 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar2 = param_5 + 1;
    uVar1 = (ulong)(*param_5 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x00270ad8 | FUN_00370ad8 */

void FUN_00370ad8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,byte *param_4,
                 undefined1 *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = __strlen_chk(uVar3,0xffffffffffffffff);
  lVar5 = __strlen_chk(param_3,0xffffffffffffffff);
  uVar1 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 8);
  }
  FUN_0081bfd4(param_1,lVar4 + lVar5 + uVar1 + 1);
  FUN_00826470(param_1,*param_2);
  FUN_00826470(param_1,param_3);
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_0081bba8(param_1,*param_5);
  return;
}


/* ELF VA 0x00270bc8 | FUN_00370bc8 */

undefined8 FUN_00370bc8(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_98 [24];
  undefined1 local_80 [24];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80[0] = 1;
  uVar3 = FUN_0037123c(param_1,local_80);
  __ptr = *(undefined8 **)(param_1 + 0x10);
  if (__ptr < *(undefined8 **)(param_1 + 0x18)) {
    puVar13 = __ptr + 1;
    *__ptr = uVar3;
  }
  else {
    puVar11 = *(undefined8 **)(param_1 + 8);
    lVar12 = (long)__ptr - (long)puVar11 >> 3;
    uVar7 = lVar12 + 1;
    if (uVar7 >> 0x3d != 0) {
      if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_00370ed0;
      FUN_0036dbfc(param_1 + 8);
LAB_00370e4c:
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_00370ed0;
    }
    uVar5 = (long)*(undefined8 **)(param_1 + 0x18) - (long)puVar11;
    uVar8 = (long)uVar5 >> 2;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 == 0) {
      lVar4 = 0;
      puVar9 = (undefined8 *)(lVar12 * 8);
      lVar12 = 0;
      *puVar9 = uVar3;
    }
    else {
      if (uVar8 >> 0x3d != 0) goto LAB_00370e4c;
      lVar4 = FUN_0086ab34(uVar8 << 3);
      puVar9 = (undefined8 *)(lVar4 + lVar12 * 8);
      lVar12 = lVar4 + uVar8 * 8;
      *puVar9 = uVar3;
    }
    puVar13 = puVar9 + 1;
    if ((long)__ptr - (long)puVar11 != 0) {
      uVar7 = ((long)__ptr - (long)puVar11) - 8;
      puVar6 = puVar9;
      if ((uVar7 < 0x38) || ((ulong)((long)__ptr + (-((long)__ptr - (long)puVar11) - lVar4)) < 0x20)
         ) {
LAB_00370d24:
        do {
          __ptr = __ptr + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *__ptr;
        } while (__ptr != puVar11);
      }
      else {
        puVar10 = __ptr + -2;
        uVar7 = (uVar7 >> 3) + 1;
        uVar5 = uVar7 & 0x3ffffffffffffffc;
        __ptr = __ptr + -uVar5;
        puVar6 = puVar9 + -uVar5;
        puVar9 = puVar9 + -2;
        uVar8 = uVar5;
        do {
          puVar2 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar14 = puVar10[1];
          uVar3 = *puVar10;
          uVar8 = uVar8 - 4;
          puVar10 = puVar10 + -4;
          puVar9[-1] = *puVar2;
          puVar9[-2] = uVar15;
          puVar9[1] = uVar14;
          *puVar9 = uVar3;
          puVar9 = puVar9 + -4;
        } while (uVar8 != 0);
        if (uVar7 != uVar5) goto LAB_00370d24;
      }
      __ptr = *(undefined8 **)(param_1 + 8);
      puVar9 = puVar6;
    }
    *(undefined8 **)(param_1 + 8) = puVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar13;
    *(long *)(param_1 + 0x18) = lVar12;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  *(undefined8 **)(param_1 + 0x10) = puVar13;
  if (param_2 != 0xffffffffffffffff) {
    if ((ulong)*(byte *)puVar13[-1] < 3) {
      uVar7 = *(ulong *)(&DAT_0017bb28 + (ulong)*(byte *)puVar13[-1] * 8);
    }
    else {
      uVar7 = 1;
    }
    if (uVar7 < param_2) {
      uVar3 = FUN_0086ac5c(0x20);
      FUN_0082756c(auStack_98,param_2);
      FUN_0036d9c4(local_80,"excessive object size: ",auStack_98);
      FUN_0036d7d0(uVar3,0x198,local_80,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8));
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar3,&PTR_PTR_00876588,FUN_0036b254);
      }
      goto LAB_00370ed0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 1;
  }
LAB_00370ed0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00270ed4 | FUN_00370ed4 */

undefined8 FUN_00370ed4(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_98 [24];
  undefined1 local_80 [24];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80[0] = 2;
  uVar3 = FUN_0037123c(param_1,local_80);
  __ptr = *(undefined8 **)(param_1 + 0x10);
  if (__ptr < *(undefined8 **)(param_1 + 0x18)) {
    puVar13 = __ptr + 1;
    *__ptr = uVar3;
  }
  else {
    puVar11 = *(undefined8 **)(param_1 + 8);
    lVar12 = (long)__ptr - (long)puVar11 >> 3;
    uVar7 = lVar12 + 1;
    if (uVar7 >> 0x3d != 0) {
      if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_003711dc;
      FUN_0036dbfc(param_1 + 8);
LAB_00371158:
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_003711dc;
    }
    uVar5 = (long)*(undefined8 **)(param_1 + 0x18) - (long)puVar11;
    uVar8 = (long)uVar5 >> 2;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 == 0) {
      lVar4 = 0;
      puVar9 = (undefined8 *)(lVar12 * 8);
      lVar12 = 0;
      *puVar9 = uVar3;
    }
    else {
      if (uVar8 >> 0x3d != 0) goto LAB_00371158;
      lVar4 = FUN_0086ab34(uVar8 << 3);
      puVar9 = (undefined8 *)(lVar4 + lVar12 * 8);
      lVar12 = lVar4 + uVar8 * 8;
      *puVar9 = uVar3;
    }
    puVar13 = puVar9 + 1;
    if ((long)__ptr - (long)puVar11 != 0) {
      uVar7 = ((long)__ptr - (long)puVar11) - 8;
      puVar6 = puVar9;
      if ((uVar7 < 0x38) || ((ulong)((long)__ptr + (-((long)__ptr - (long)puVar11) - lVar4)) < 0x20)
         ) {
LAB_00371030:
        do {
          __ptr = __ptr + -1;
          puVar6 = puVar6 + -1;
          *puVar6 = *__ptr;
        } while (__ptr != puVar11);
      }
      else {
        puVar10 = __ptr + -2;
        uVar7 = (uVar7 >> 3) + 1;
        uVar5 = uVar7 & 0x3ffffffffffffffc;
        __ptr = __ptr + -uVar5;
        puVar6 = puVar9 + -uVar5;
        puVar9 = puVar9 + -2;
        uVar8 = uVar5;
        do {
          puVar2 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar14 = puVar10[1];
          uVar3 = *puVar10;
          uVar8 = uVar8 - 4;
          puVar10 = puVar10 + -4;
          puVar9[-1] = *puVar2;
          puVar9[-2] = uVar15;
          puVar9[1] = uVar14;
          *puVar9 = uVar3;
          puVar9 = puVar9 + -4;
        } while (uVar8 != 0);
        if (uVar7 != uVar5) goto LAB_00371030;
      }
      __ptr = *(undefined8 **)(param_1 + 8);
      puVar9 = puVar6;
    }
    *(undefined8 **)(param_1 + 8) = puVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar13;
    *(long *)(param_1 + 0x18) = lVar12;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  *(undefined8 **)(param_1 + 0x10) = puVar13;
  if (param_2 != 0xffffffffffffffff) {
    if ((ulong)*(byte *)puVar13[-1] < 3) {
      uVar7 = *(ulong *)(&DAT_0017bb28 + (ulong)*(byte *)puVar13[-1] * 8);
    }
    else {
      uVar7 = 1;
    }
    if (uVar7 < param_2) {
      uVar3 = FUN_0086ac5c(0x20);
      FUN_0082756c(auStack_98,param_2);
      FUN_0036f6f4(local_80,"excessive array size: ",auStack_98);
      FUN_0036d7d0(uVar3,0x198,local_80,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8));
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar3,&PTR_PTR_00876588,FUN_0036b254);
      }
      goto LAB_003711dc;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 1;
  }
LAB_003711dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002711e0 | FUN_003711e0 */

undefined8 FUN_003711e0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x28) = 1;
  if (*(char *)(param_1 + 0x29) == '\0') {
    return 0;
  }
  uVar1 = FUN_0086ac5c(0x20);
  FUN_0036f7a0(uVar1,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00876588,FUN_0036b254);
}


/* ELF VA 0x0027123c | FUN_0037123c */

void FUN_0037123c(long *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1[1] == param_1[2]) {
    local_48 = *param_2;
    FUN_00366e44(&local_40);
    puVar3 = (undefined1 *)*param_1;
    uVar1 = *puVar3;
    *puVar3 = local_48;
    uVar6 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = local_40;
    local_48 = uVar1;
    local_40 = uVar6;
    FUN_00366678(&local_40);
    lVar7 = *param_1;
  }
  else {
    pcVar4 = *(char **)(param_1[2] + -8);
    if (*pcVar4 == '\x02') {
      lVar7 = *(long *)(pcVar4 + 8);
      puVar3 = *(undefined1 **)(lVar7 + 8);
      if (puVar3 < *(undefined1 **)(lVar7 + 0x10)) {
        *puVar3 = *param_2;
        FUN_00366e44(puVar3 + 8);
        puVar3 = puVar3 + 0x10;
        *(undefined1 **)(lVar7 + 8) = puVar3;
      }
      else {
        puVar3 = (undefined1 *)FUN_003713a8(lVar7);
      }
      lVar5 = param_1[2];
      *(undefined1 **)(lVar7 + 8) = puVar3;
      lVar7 = *(long *)(*(long *)(*(long *)(lVar5 + -8) + 8) + 8) + -0x10;
    }
    else {
      uVar1 = *param_2;
      FUN_00366e44(&local_50);
      puVar3 = (undefined1 *)param_1[4];
      *puVar3 = uVar1;
      uVar6 = *(undefined8 *)(puVar3 + 8);
      *(undefined8 *)(puVar3 + 8) = local_50;
      local_50 = uVar6;
      FUN_00366678(&local_50);
      lVar7 = param_1[4];
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7);
}


/* ELF VA 0x002713a8 | FUN_003713a8 */

undefined1 * FUN_003713a8(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  lVar11 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar8 = param_1[2] - *param_1;
    uVar10 = (long)uVar8 >> 3;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7fffffffffffffef < uVar8) {
      uVar10 = 0xfffffffffffffff;
    }
    if (uVar10 == 0) {
      lVar5 = 0;
    }
    else {
      if (uVar10 >> 0x3c != 0) goto LAB_00371524;
      lVar5 = FUN_0086ab34(uVar10 << 4);
    }
    puVar7 = (undefined1 *)(lVar5 + lVar11 * 0x10);
    *puVar7 = *param_2;
    FUN_00366e44(puVar7 + 8);
    puVar3 = (undefined1 *)*param_1;
    puVar12 = (undefined1 *)param_1[1];
    puVar2 = puVar7 + 0x10;
    puVar9 = puVar12;
    if (puVar12 != puVar3) {
      do {
        uVar13 = *(undefined8 *)(puVar12 + -0x10);
        puVar9 = puVar12 + -0x10;
        *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar12 + -8);
        *(undefined8 *)(puVar7 + -0x10) = uVar13;
        puVar7 = puVar7 + -0x10;
        puVar12[-0x10] = 0;
        *(undefined8 *)(puVar12 + -8) = 0;
        puVar12 = puVar9;
      } while (puVar9 != puVar3);
      puVar12 = (undefined1 *)param_1[1];
      puVar9 = (undefined1 *)*param_1;
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar5 + uVar10 * 0x10;
    while (puVar12 != puVar9) {
      FUN_00366678(puVar12 + -8,puVar12[-0x10]);
      puVar12 = puVar12 + -0x10;
    }
    if (puVar9 != (undefined1 *)0x0) {
      free(puVar9);
    }
    if (*(long *)(lVar4 + 0x28) == lVar6) {
      return puVar2;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != lVar6) goto LAB_0037155c;
    FUN_00366c2c(param_1);
LAB_00371524:
    if (*(long *)(lVar4 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_0037155c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00271564 | FUN_00371564 */

void FUN_00371564(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1[1] == param_1[2]) {
    pbVar6 = (byte *)*param_1;
    uVar10 = *param_2;
    bVar2 = *pbVar6;
    *pbVar6 = 7;
    local_40 = *(undefined8 *)(pbVar6 + 8);
    *(undefined8 *)(pbVar6 + 8) = uVar10;
    local_48 = (ulong)bVar2;
    FUN_00366678(&local_40);
    lVar9 = *param_1;
  }
  else {
    pcVar5 = *(char **)(param_1[2] + -8);
    if (*pcVar5 == '\x02') {
      lVar9 = *(long *)(pcVar5 + 8);
      puVar1 = *(undefined8 **)(lVar9 + 8);
      if (puVar1 < *(undefined8 **)(lVar9 + 0x10)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar4 = puVar1 + 2;
        uVar10 = *param_2;
        *(undefined1 *)puVar1 = 7;
        puVar1[1] = uVar10;
      }
      else {
        puVar4 = (undefined8 *)FUN_003716a0(lVar9);
      }
      lVar8 = param_1[2];
      *(undefined8 **)(lVar9 + 8) = puVar4;
      lVar9 = *(long *)(*(long *)(*(long *)(lVar8 + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar7 = (undefined1 *)param_1[4];
      uVar10 = *param_2;
      *puVar7 = 7;
      local_50 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar10;
      FUN_00366678(&local_50);
      lVar9 = param_1[4];
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar9);
}


/* ELF VA 0x002716a0 | FUN_003716a0 */

undefined8 * FUN_003716a0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *__ptr;
  long lVar8;
  undefined8 uVar9;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar8 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_003717c0:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar6 = param_1[2] - (long)puVar3 >> 3;
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)puVar3)) {
    uVar6 = 0xfffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar6 >> 0x3c != 0) goto LAB_003717c0;
    lVar4 = FUN_0086ab34(uVar6 << 4);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 0x10);
  uVar9 = *param_2;
  puVar2 = puVar5 + 2;
  *puVar5 = 0;
  *(undefined1 *)puVar5 = 7;
  puVar5[1] = uVar9;
  puVar7 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar9 = *(undefined8 *)(__ptr + -0x10);
      puVar7 = __ptr + -0x10;
      puVar5[-1] = *(undefined8 *)(__ptr + -8);
      puVar5[-2] = uVar9;
      puVar5 = puVar5 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar7;
    } while (puVar7 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar7 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar6 * 0x10;
  while (puVar7 != __ptr) {
    FUN_00366678(puVar7 + -8,puVar7[-0x10]);
    puVar7 = puVar7 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x002717c8 | FUN_003717c8 */

void FUN_003717c8(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1[1] == param_1[2]) {
    pbVar7 = (byte *)*param_1;
    bVar2 = *param_2;
    bVar3 = *pbVar7;
    *pbVar7 = 4;
    local_40 = *(undefined8 *)(pbVar7 + 8);
    *(ulong *)(pbVar7 + 8) = (ulong)bVar2;
    local_48 = (ulong)bVar3;
    FUN_00366678(&local_40);
    lVar10 = *param_1;
  }
  else {
    pcVar6 = *(char **)(param_1[2] + -8);
    if (*pcVar6 == '\x02') {
      lVar10 = *(long *)(pcVar6 + 8);
      puVar1 = *(undefined8 **)(lVar10 + 8);
      if (puVar1 < *(undefined8 **)(lVar10 + 0x10)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar5 = puVar1 + 2;
        bVar2 = *param_2;
        *(undefined1 *)puVar1 = 4;
        puVar1[1] = (ulong)bVar2;
      }
      else {
        puVar5 = (undefined8 *)FUN_00371904(lVar10);
      }
      lVar9 = param_1[2];
      *(undefined8 **)(lVar10 + 8) = puVar5;
      lVar10 = *(long *)(*(long *)(*(long *)(lVar9 + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar8 = (undefined1 *)param_1[4];
      bVar2 = *param_2;
      *puVar8 = 4;
      local_50 = *(undefined8 *)(puVar8 + 8);
      *(ulong *)(puVar8 + 8) = (ulong)bVar2;
      FUN_00366678(&local_50);
      lVar10 = param_1[4];
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar10);
}


/* ELF VA 0x00271904 | FUN_00371904 */

undefined8 * FUN_00371904(long *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *__ptr;
  long lVar9;
  undefined8 uVar10;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_00371a20:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar7 = param_1[2] - (long)puVar3 >> 3;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)puVar3)) {
    uVar7 = 0xfffffffffffffff;
  }
  if (uVar7 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar7 >> 0x3c != 0) goto LAB_00371a20;
    lVar5 = FUN_0086ab34(uVar7 << 4);
  }
  puVar6 = (undefined8 *)(lVar5 + lVar9 * 0x10);
  bVar4 = *param_2;
  puVar2 = puVar6 + 2;
  *puVar6 = 0;
  puVar6[1] = (ulong)bVar4;
  *(undefined1 *)puVar6 = 4;
  puVar8 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar10 = *(undefined8 *)(__ptr + -0x10);
      puVar8 = __ptr + -0x10;
      puVar6[-1] = *(undefined8 *)(__ptr + -8);
      puVar6[-2] = uVar10;
      puVar6 = puVar6 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar8;
    } while (puVar8 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar8 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar5 + uVar7 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x00271a28 | FUN_00371a28 */

void FUN_00371a28(long *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[1] == param_1[2]) {
    puVar4 = (undefined1 *)*param_1;
    local_48 = *puVar4;
    local_40 = *(undefined8 *)(puVar4 + 8);
    *puVar4 = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    FUN_00366678(&local_40);
    lVar6 = *param_1;
  }
  else {
    pcVar3 = *(char **)(param_1[2] + -8);
    if (*pcVar3 == '\x02') {
      lVar6 = *(long *)(pcVar3 + 8);
      puVar4 = *(undefined1 **)(lVar6 + 8);
      if (puVar4 < *(undefined1 **)(lVar6 + 0x10)) {
        *puVar4 = 0;
        puVar2 = puVar4 + 0x10;
        *(undefined8 *)(puVar4 + 8) = 0;
      }
      else {
        puVar2 = (undefined1 *)FUN_00371b40(lVar6);
      }
      lVar5 = param_1[2];
      *(undefined1 **)(lVar6 + 8) = puVar2;
      lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar4 = (undefined1 *)param_1[4];
      local_50 = *(undefined8 *)(puVar4 + 8);
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      FUN_00366678(&local_50);
      lVar6 = param_1[4];
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6);
}


/* ELF VA 0x00271b40 | FUN_00371b40 */

undefined1 * FUN_00371b40(long *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 *__ptr;
  undefined8 uVar9;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar8 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_00371c50:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar6 = param_1[2] - (long)puVar3 >> 3;
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)puVar3)) {
    uVar6 = 0xfffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar6 >> 0x3c != 0) goto LAB_00371c50;
    lVar4 = FUN_0086ab34(uVar6 << 4);
  }
  puVar5 = (undefined1 *)(lVar4 + lVar8 * 0x10);
  puVar2 = puVar5 + 0x10;
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 8) = 0;
  puVar7 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar9 = *(undefined8 *)(__ptr + -0x10);
      puVar7 = __ptr + -0x10;
      *(undefined8 *)(puVar5 + -8) = *(undefined8 *)(__ptr + -8);
      *(undefined8 *)(puVar5 + -0x10) = uVar9;
      puVar5 = puVar5 + -0x10;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar7;
    } while (puVar7 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar7 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar6 * 0x10;
  while (puVar7 != __ptr) {
    FUN_00366678(puVar7 + -8,puVar7[-0x10]);
    puVar7 = puVar7 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x00271c58 | FUN_00371c58 */

void FUN_00371c58(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1[1] == param_1[2]) {
    pbVar6 = (byte *)*param_1;
    uVar9 = *param_2;
    bVar2 = *pbVar6;
    *pbVar6 = 5;
    local_40 = *(undefined8 *)(pbVar6 + 8);
    *(undefined8 *)(pbVar6 + 8) = uVar9;
    local_48 = (ulong)bVar2;
    FUN_00366678(&local_40);
    lVar10 = *param_1;
  }
  else {
    pcVar5 = *(char **)(param_1[2] + -8);
    if (*pcVar5 == '\x02') {
      lVar10 = *(long *)(pcVar5 + 8);
      puVar1 = *(undefined8 **)(lVar10 + 8);
      if (puVar1 < *(undefined8 **)(lVar10 + 0x10)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar4 = puVar1 + 2;
        uVar9 = *param_2;
        *(undefined1 *)puVar1 = 5;
        puVar1[1] = uVar9;
      }
      else {
        puVar4 = (undefined8 *)FUN_00371d94(lVar10);
      }
      lVar8 = param_1[2];
      *(undefined8 **)(lVar10 + 8) = puVar4;
      lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar7 = (undefined1 *)param_1[4];
      uVar9 = *param_2;
      *puVar7 = 5;
      local_50 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar9;
      FUN_00366678(&local_50);
      lVar10 = param_1[4];
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar10);
}


/* ELF VA 0x00271d94 | FUN_00371d94 */

undefined8 * FUN_00371d94(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *__ptr;
  long lVar9;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_00371eb0:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar6 = param_1[2] - (long)puVar3 >> 3;
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)puVar3)) {
    uVar6 = 0xfffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar6 >> 0x3c != 0) goto LAB_00371eb0;
    lVar4 = FUN_0086ab34(uVar6 << 4);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  uVar7 = *param_2;
  puVar2 = puVar5 + 2;
  *puVar5 = 0;
  puVar5[1] = uVar7;
  *(undefined1 *)puVar5 = 5;
  puVar8 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar7 = *(undefined8 *)(__ptr + -0x10);
      puVar8 = __ptr + -0x10;
      puVar5[-1] = *(undefined8 *)(__ptr + -8);
      puVar5[-2] = uVar7;
      puVar5 = puVar5 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar8;
    } while (puVar8 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar8 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar6 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x00271eb8 | FUN_00371eb8 */

void FUN_00371eb8(long *param_1,byte *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1[1] == param_1[2]) {
    local_50 = 0;
    local_58 = 3;
    puVar4 = (undefined8 *)FUN_0086ab34(0x18);
    if ((*param_2 & 1) == 0) {
      uVar12 = *(undefined8 *)param_2;
      uVar8 = *(undefined8 *)(param_2 + 0x10);
      puVar4[1] = *(undefined8 *)(param_2 + 8);
      *puVar4 = uVar12;
      puVar4[2] = uVar8;
      uVar6 = 3;
    }
    else {
      FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      uVar6 = (undefined1)local_58;
    }
    puVar10 = (undefined1 *)*param_1;
    uVar1 = *puVar10;
    *puVar10 = uVar6;
    local_50 = *(undefined8 *)(puVar10 + 8);
    local_58 = CONCAT71(local_58._1_7_,uVar1);
    *(undefined8 **)(puVar10 + 8) = puVar4;
    FUN_00366678(&local_50);
    lVar11 = *param_1;
  }
  else {
    pcVar7 = *(char **)(param_1[2] + -8);
    if (*pcVar7 == '\x02') {
      lVar11 = *(long *)(pcVar7 + 8);
      puVar4 = *(undefined8 **)(lVar11 + 8);
      if (puVar4 < *(undefined8 **)(lVar11 + 0x10)) {
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined1 *)puVar4 = 3;
        puVar3 = (undefined8 *)FUN_0086ab34(0x18);
        if ((*param_2 & 1) == 0) {
          uVar12 = *(undefined8 *)param_2;
          uVar8 = *(undefined8 *)(param_2 + 0x10);
          puVar3[1] = *(undefined8 *)(param_2 + 8);
          *puVar3 = uVar12;
          puVar3[2] = uVar8;
        }
        else {
          FUN_002f188c(puVar3,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
        }
        puVar5 = puVar4 + 2;
        puVar4[1] = puVar3;
        *(undefined8 **)(lVar11 + 8) = puVar5;
      }
      else {
        puVar5 = (undefined8 *)FUN_00372134(lVar11,param_2);
      }
      lVar9 = param_1[2];
      *(undefined8 **)(lVar11 + 8) = puVar5;
      lVar11 = *(long *)(*(long *)(*(long *)(lVar9 + -8) + 8) + 8) + -0x10;
    }
    else {
      local_60 = 0;
      puVar4 = (undefined8 *)FUN_0086ab34(0x18);
      if ((*param_2 & 1) == 0) {
        uVar12 = *(undefined8 *)param_2;
        uVar8 = *(undefined8 *)(param_2 + 0x10);
        puVar4[1] = *(undefined8 *)(param_2 + 8);
        *puVar4 = uVar12;
        puVar4[2] = uVar8;
      }
      else {
        FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      }
      puVar10 = (undefined1 *)param_1[4];
      *puVar10 = 3;
      local_60 = *(undefined8 *)(puVar10 + 8);
      *(undefined8 **)(puVar10 + 8) = puVar4;
      FUN_00366678(&local_60);
      lVar11 = param_1[4];
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar11);
}


/* ELF VA 0x00272134 | FUN_00372134 */

undefined8 * FUN_00372134(long *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *__ptr;
  undefined1 *puVar12;
  undefined8 uVar13;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  __ptr = (undefined1 *)*param_1;
  puVar12 = (undefined1 *)param_1[1];
  lVar10 = (long)puVar12 - (long)__ptr >> 4;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3c != 0) {
    if (*(long *)(lVar3 + 0x28) != lVar6) goto LAB_00372344;
    FUN_00366c2c(param_1);
LAB_003722f4:
    if (*(long *)(lVar3 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_00372344;
  }
  uVar9 = param_1[2] - (long)__ptr >> 3;
  if (uVar9 <= uVar1) {
    uVar9 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)__ptr)) {
    uVar9 = 0xfffffffffffffff;
  }
  if (uVar9 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar9 >> 0x3c != 0) goto LAB_003722f4;
    lVar4 = FUN_0086ab34(uVar9 << 4);
  }
  puVar2 = (undefined8 *)(lVar4 + lVar10 * 0x10);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined1 *)puVar2 = 3;
  puVar5 = (undefined8 *)FUN_0086ab34(0x18);
  puVar11 = puVar2;
  if ((*param_2 & 1) == 0) {
    uVar13 = *(undefined8 *)param_2;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    puVar5[1] = *(undefined8 *)(param_2 + 8);
    *puVar5 = uVar13;
    puVar5[2] = uVar7;
    puVar2[1] = puVar5;
    puVar8 = __ptr;
    if (puVar12 != __ptr) {
LAB_0037223c:
      do {
        uVar7 = *(undefined8 *)(puVar12 + -0x10);
        puVar8 = puVar12 + -0x10;
        puVar11[-1] = *(undefined8 *)(puVar12 + -8);
        puVar11[-2] = uVar7;
        puVar11 = puVar11 + -2;
        puVar12[-0x10] = 0;
        *(undefined8 *)(puVar12 + -8) = 0;
        puVar12 = puVar8;
      } while (puVar8 != __ptr);
      __ptr = (undefined1 *)*param_1;
      puVar8 = (undefined1 *)param_1[1];
    }
  }
  else {
    FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    __ptr = (undefined1 *)*param_1;
    puVar12 = (undefined1 *)param_1[1];
    puVar2[1] = puVar5;
    puVar8 = __ptr;
    if (puVar12 != __ptr) goto LAB_0037223c;
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)(puVar2 + 2);
  param_1[2] = lVar4 + uVar9 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return puVar2 + 2;
  }
LAB_00372344:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027234c | FUN_0037234c */

void FUN_0037234c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1[1] == param_1[2]) {
    pbVar6 = (byte *)*param_1;
    uVar9 = *param_2;
    bVar2 = *pbVar6;
    *pbVar6 = 6;
    local_40 = *(undefined8 *)(pbVar6 + 8);
    *(undefined8 *)(pbVar6 + 8) = uVar9;
    local_48 = (ulong)bVar2;
    FUN_00366678(&local_40);
    lVar10 = *param_1;
  }
  else {
    pcVar5 = *(char **)(param_1[2] + -8);
    if (*pcVar5 == '\x02') {
      lVar10 = *(long *)(pcVar5 + 8);
      puVar1 = *(undefined8 **)(lVar10 + 8);
      if (puVar1 < *(undefined8 **)(lVar10 + 0x10)) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar4 = puVar1 + 2;
        uVar9 = *param_2;
        *(undefined1 *)puVar1 = 6;
        puVar1[1] = uVar9;
      }
      else {
        puVar4 = (undefined8 *)FUN_00372488(lVar10);
      }
      lVar8 = param_1[2];
      *(undefined8 **)(lVar10 + 8) = puVar4;
      lVar10 = *(long *)(*(long *)(*(long *)(lVar8 + -8) + 8) + 8) + -0x10;
    }
    else {
      puVar7 = (undefined1 *)param_1[4];
      uVar9 = *param_2;
      *puVar7 = 6;
      local_50 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar9;
      FUN_00366678(&local_50);
      lVar10 = param_1[4];
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar10);
}


/* ELF VA 0x00272488 | FUN_00372488 */

undefined8 * FUN_00372488(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *__ptr;
  long lVar9;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_003725a4:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar6 = param_1[2] - (long)puVar3 >> 3;
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)puVar3)) {
    uVar6 = 0xfffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar6 >> 0x3c != 0) goto LAB_003725a4;
    lVar4 = FUN_0086ab34(uVar6 << 4);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  uVar7 = *param_2;
  puVar2 = puVar5 + 2;
  *puVar5 = 0;
  puVar5[1] = uVar7;
  *(undefined1 *)puVar5 = 6;
  puVar8 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar7 = *(undefined8 *)(__ptr + -0x10);
      puVar8 = __ptr + -0x10;
      puVar5[-1] = *(undefined8 *)(__ptr + -8);
      puVar5[-2] = uVar7;
      puVar5 = puVar5 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar8;
    } while (puVar8 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar8 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar6 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x002725ac | FUN_003725ac */

void FUN_003725ac(undefined8 *param_1,undefined8 *param_2)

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
    uVar3 = FUN_0036ebd0(uVar4,0xd4,auStack_50,*param_1);
    if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x002726f4 | FUN_003726f4 */

void FUN_003726f4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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


/* ELF VA 0x00272788 | FUN_00372788 */

void FUN_00372788(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined4 local_97;
  undefined1 local_93;
  void *local_90;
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
  local_a0 = 0x18;
  local_93 = 0;
  local_97 = 0x65676e61;
  builtin_strncpy(local_9f,"out_of_r",8);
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
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_008765f0;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027297c | FUN_0037297c */

void FUN_0037297c(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = __strlen_chk(param_2,0xffffffffffffffff);
  bVar3 = *param_3;
  uVar6 = *(ulong *)(param_3 + 8);
  lVar5 = __strlen_chk(param_4,0xffffffffffffffff);
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = uVar6;
  }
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


/* ELF VA 0x00272a5c | FUN_00372a5c */

void FUN_00372a5c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  float fVar18;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar11 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar11 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
  uVar6 = FUN_0034cb08(&local_80,pbVar11,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x25 = uVar15 - 1 & uVar6;
    }
    else {
      unaff_x25 = uVar6;
      if (uVar15 <= uVar6) {
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = uVar6 / uVar15;
        }
        unaff_x25 = uVar6 - uVar9 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar13, plVar7 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar11 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar11 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar7[1] == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_00372c74;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_00372c74;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_00372c74;
              }
            }
          }
          else if ((plVar7[1] & uVar15 - 1) != unaff_x25) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar7[1];
          if (uVar14 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_00372c74;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_00372c74;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_00372c74;
              }
            }
          }
          else {
            if (uVar15 <= uVar14) {
              uVar9 = 0;
              if (uVar15 != 0) {
                uVar9 = uVar14 / uVar15;
              }
              uVar14 = uVar14 - uVar9 * uVar15;
            }
            if (uVar14 != unaff_x25) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = param_1 + 2;
  plVar8 = (long *)FUN_0086ab34(0x40);
  pbVar11 = (byte *)*param_4;
  local_70 = 0;
  *plVar8 = 0;
  plVar8[1] = uVar6;
  local_80 = plVar8;
  plStack_78 = plVar7;
  if ((*pbVar11 & 1) == 0) {
    lVar17 = *(long *)(pbVar11 + 8);
    lVar12 = *(long *)pbVar11;
    plVar8[4] = *(long *)(pbVar11 + 0x10);
    plVar8[3] = lVar17;
    plVar8[2] = lVar12;
  }
  else {
    FUN_002f188c(plVar8 + 2,*(undefined8 *)(pbVar11 + 0x10),*(undefined8 *)(pbVar11 + 8));
  }
  lVar12 = param_1[3];
  fVar18 = *(float *)(param_1 + 4);
  plVar8[5] = 0;
  plVar8[6] = 0;
  plVar8[7] = 0;
  local_70 = 1;
  if ((uVar15 == 0) || (fVar18 * (float)uVar15 < (float)(lVar12 + 1))) {
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(lVar12 + 1) / fVar18);
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
      uVar14 = FUN_00824cb0(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_00372d80:
      FUN_00372f90(param_1,uVar14);
    }
    else if (uVar14 < uVar15) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar15 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),
         uVar16 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff))) {
        uVar9 = FUN_00824cb0();
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar14 <= uVar9) {
        uVar14 = uVar9;
      }
      if (uVar14 < uVar15) goto LAB_00372d80;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar6;
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      goto joined_r0x00372e74;
    }
    if (uVar6 < uVar15) {
      plVar8 = *(long **)(*param_1 + uVar6 * 8);
      unaff_x25 = uVar6;
      goto joined_r0x00372e74;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar6 / uVar15;
    }
    unaff_x25 = uVar6 - uVar14 * uVar15;
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00372e20;
LAB_00372d08:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
  }
  else {
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x00372e74:
    if (plVar8 != (long *)0x0) goto LAB_00372d08;
LAB_00372e20:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar7;
    if (*local_80 != 0) {
      uVar6 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar6 = uVar6 & uVar15 - 1;
      }
      else if (uVar15 <= uVar6) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar6 / uVar15;
        }
        uVar6 = uVar6 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80;
    }
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar7 = local_80;
LAB_00372ec4:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar7,uVar10);
LAB_00372c74:
  uVar10 = 0;
  goto LAB_00372ec4;
}


/* ELF VA 0x00272f28 | FUN_00372f28 */

void FUN_00372f28(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x38));
      }
      if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x20));
      }
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00272f90 | FUN_00372f90 */

void FUN_00372f90(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_00373120:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_00373120;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
      }
      else {
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x00273174 | FUN_00373174 */

long * FUN_00373174(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar8);
  uVar13 = param_1[1];
  if (uVar13 == 0) {
LAB_00373390:
    plVar10 = (long *)0x0;
  }
  else {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = uVar13 - 1 & uVar8;
    }
    else {
      uVar12 = uVar8;
      if (uVar13 <= uVar8) {
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = uVar8 / uVar13;
        }
        uVar12 = uVar8 - uVar12 * uVar13;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar12 * 8);
    plVar10 = (long *)0x0;
    if ((plVar9 != (long *)0x0) && (plVar10 = (long *)*plVar9, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar11 < 2) {
        do {
          if (plVar10[1] == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00373394;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar13 - 1) != uVar12) goto LAB_00373390;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar11 == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00373394;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
            if (uVar13 <= uVar11) {
              uVar5 = 0;
              if (uVar13 != 0) {
                uVar5 = uVar11 / uVar13;
              }
              uVar11 = uVar11 - uVar5 * uVar13;
            }
            if (uVar11 != uVar12) goto LAB_00373390;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
LAB_00373394:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002733d0 | FUN_003733d0 */

void FUN_003733d0(undefined8 *param_1,ulong *param_2,long param_3,ulong param_4,char param_5)

{
  ulong *puVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  long lVar8;
  ulong *puVar9;
  ulong local_70;
  long *aplStack_68 [2];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  if (param_3 != 0) {
    lVar8 = param_3 * 0x18;
    puVar9 = param_2;
    do {
      puVar1 = puVar9;
      if ((ulong *)puVar9[2] != (ulong *)0x0) {
        puVar1 = (ulong *)puVar9[2];
      }
      if ((((char)*puVar1 != '\x02') || (((long *)puVar1[1])[1] - *(long *)puVar1[1] != 0x20)) ||
         (pcVar4 = (char *)FUN_00373884(puVar1,0), *pcVar4 != '\x03')) {
        bVar7 = false;
        bVar3 = false;
        goto joined_r0x00373510;
      }
      lVar8 = lVar8 + -0x18;
      puVar9 = puVar9 + 3;
    } while (lVar8 != 0);
  }
  bVar7 = true;
  bVar3 = true;
joined_r0x00373510:
  if ((param_4 & 1) == 0) {
    bVar3 = false;
    if (param_5 != '\x02') {
      bVar3 = bVar7;
    }
    if (param_5 != '\x01') {
      bVar7 = true;
    }
    if (!bVar7) {
      uVar6 = FUN_0086ac5c(0x20);
      FUN_002c318c(&local_70,"cannot create object from initializer list");
      FUN_00373694(uVar6,0x12d,&local_70,0);
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_00373690;
    }
    if (!bVar3) goto LAB_00373534;
LAB_0037347c:
    *(undefined1 *)param_1 = 1;
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    puVar5[2] = 0;
    puVar5[1] = 0;
    *puVar5 = puVar5 + 1;
    param_1[1] = puVar5;
    if (param_3 != 0) {
      param_3 = param_3 * 0x18;
      do {
        if (param_2[2] == 0) {
          aplStack_68[0] = (long *)param_2[1];
          local_70 = *param_2;
          *(char *)param_2 = '\0';
          param_2[1] = 0;
        }
        else {
          FUN_0036dc54(&local_70);
        }
        uVar6 = *(undefined8 *)(*aplStack_68[0] + 8);
        FUN_00373a40(param_1[1],uVar6,uVar6,*aplStack_68[0] + 0x10);
        FUN_00366678(aplStack_68,local_70 & 0xff);
        param_3 = param_3 + -0x18;
        param_2 = param_2 + 3;
      } while (param_3 != 0);
    }
  }
  else {
    if (bVar3) goto LAB_0037347c;
LAB_00373534:
    *(undefined1 *)param_1 = 2;
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    FUN_00373bd4(puVar5,param_2,param_2 + param_3 * 3,
                 ((long)(param_2 + param_3 * 3) - (long)param_2 >> 3) * -0x5555555555555555);
    param_1[1] = puVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00373690:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00273694 | FUN_00373694 */

void FUN_00373694(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined2 local_97;
  undefined1 local_95;
  void *local_90;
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
  local_a0 = 0x14;
  local_97 = 0x726f;
  local_95 = 0;
  builtin_strncpy(local_9f,"type_err",8);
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
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_00876548;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00273884 | FUN_00373884 */

long FUN_00373884(char *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x02') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return **(long **)(param_1 + 8) + param_2 * 0x10;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_003739ac(auStack_50,"cannot use operator[] with a numeric argument with ",&local_58);
    FUN_00365918(uVar2,0x131,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002739ac | FUN_003739ac */

void FUN_003739ac(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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


/* ELF VA 0x00273a40 | FUN_00373a40 */

undefined1  [16] FUN_00373a40(long *param_1,byte *param_2,long *param_3,long *param_4)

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
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar3 = plVar9[5];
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
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_00373bb0;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_00373b34;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_00373b34:
  plVar5 = (long *)FUN_0086ab34(0x48);
  lVar12 = param_3[1];
  lVar11 = *param_3;
  lVar8 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  plVar5[5] = lVar12;
  plVar5[4] = lVar11;
  lVar12 = param_4[1];
  lVar11 = *param_4;
  plVar5[6] = lVar8;
  plVar5[8] = lVar12;
  plVar5[7] = lVar11;
  param_4[1] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
  plVar9 = (long *)*param_1;
  *(undefined1 *)param_4 = 0;
  plVar7 = plVar5;
  if (*plVar9 != 0) {
    *param_1 = *plVar9;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_00373bb0:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = plVar9;
  return auVar13;
}


/* ELF VA 0x00273bd4 | FUN_00373bd4 */

void FUN_00373bd4(long *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long *local_78;
  undefined1 local_70;
  long *local_68;
  undefined1 *puStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (param_4 >> 0x3c != 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar3 = FUN_00366c2c(param_1);
        FUN_0036eb00(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar3);
        }
      }
      goto LAB_00373d30;
    }
    puVar2 = (undefined8 *)FUN_0086ab34(param_4 << 4);
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    local_68 = param_1 + 2;
    *local_68 = (long)(puVar2 + param_4 * 2);
    local_58 = &local_98;
    local_50 = 0;
    local_a0 = puVar2;
    puStack_60 = (undefined1 *)&local_a0;
    for (; local_98 = puVar2, param_2 != param_3; param_2 = param_2 + 3) {
      if (param_2[2] == 0) {
        uStack_88 = param_2[1];
        local_90 = *param_2;
        *(undefined1 *)param_2 = 0;
        param_2[1] = 0;
      }
      else {
        FUN_0036dc54(&local_90);
      }
      puVar2[1] = uStack_88;
      *puVar2 = local_90;
      puVar2 = local_98 + 2;
    }
    param_1[1] = (long)puVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00373d30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00273d34 | FUN_00373d34 */

long FUN_00373d34(char *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_58;
  undefined8 local_50 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    puVar2 = (undefined8 *)FUN_0086ab34(0x18);
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = puVar2 + 1;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  else if (*param_1 != '\x01') {
    uVar4 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00373e98(local_50,"cannot use operator[] with a string argument with ",&local_58);
    FUN_0036edf8(uVar4,0x131,local_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00373e94;
  }
  local_50[0] = 0;
  lVar3 = FUN_00373f2c(*(undefined8 *)(param_1 + 8),param_2,param_2,local_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3 + 0x38;
  }
LAB_00373e94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00273e98 | FUN_00373e98 */

void FUN_00373e98(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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


/* ELF VA 0x00273f2c | FUN_00373f2c */

undefined1  [16] FUN_00373f2c(long *param_1,byte *param_2,long *param_3)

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
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar3 = plVar9[5];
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
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_0037408c;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_00374018;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_00374018:
  plVar5 = (long *)FUN_0086ab34(0x48);
  lVar12 = param_3[1];
  lVar11 = *param_3;
  lVar8 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  plVar5[5] = lVar12;
  plVar5[4] = lVar11;
  plVar5[6] = lVar8;
  param_3[2] = 0;
  plVar5[8] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
  plVar9 = (long *)*param_1;
  *(undefined1 *)(plVar5 + 7) = 0;
  plVar7 = plVar5;
  if (*plVar9 != 0) {
    *param_1 = *plVar9;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_0037408c:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = plVar9;
  return auVar13;
}


/* ELF VA 0x002740ac | FUN_003740ac */

void FUN_003740ac(undefined8 param_1)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  undefined8 uVar3;
  void *local_40 [2];
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = FUN_00373174();
  uVar3 = 0;
  if (lVar2 != 0) {
    FUN_00374150(local_40,param_1,lVar2);
    __ptr = local_40[0];
    local_40[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_30 != '\0') {
        if ((*(byte *)((long)__ptr + 0x28) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x38));
        }
        if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
          free(*(void **)((long)__ptr + 0x20));
        }
      }
      free(__ptr);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x00274150 | FUN_00374150 */

void FUN_00374150(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar5 = param_2[1];
  uVar3 = param_3[1];
  uVar11 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar7 < 2) {
    uVar3 = uVar5 - 1 & uVar3;
  }
  else if (uVar5 <= uVar3) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar3 / uVar5;
    }
    uVar3 = uVar3 - uVar9 * uVar5;
  }
  plVar2 = *(long **)(*param_2 + uVar3 * 8);
  do {
    plVar6 = plVar2;
    plVar2 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_3);
  if (plVar6 != param_2 + 2) {
    uVar9 = plVar6[1];
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_00374220;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_00374220;
  }
  *(undefined8 *)(*param_2 + uVar3 * 8) = 0;
LAB_00374220:
  lVar8 = *param_3;
  if (lVar8 != 0) {
    uVar9 = *(ulong *)(lVar8 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar7 * uVar5;
    }
    if (uVar9 != uVar3) {
      *(long **)(*param_2 + uVar9 * 8) = plVar6;
      lVar8 = *param_3;
    }
  }
  lVar4 = param_2[3];
  *plVar6 = lVar8;
  *param_3 = 0;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  param_2[3] = lVar4 + -1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


/* ELF VA 0x00274288 | FUN_00374288 */

void FUN_00374288(long param_1)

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


/* ELF VA 0x002742e4 | FUN_003742e4 */

void FUN_003742e4(long param_1)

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


/* ELF VA 0x00274340 | FUN_00374340 */

void FUN_00374340(undefined8 *param_1,byte *param_2,ulong param_3,uint param_4,int param_5,
                 ulong param_6)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  byte bVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  undefined2 *puVar17;
  ulong uVar18;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar19;
  ulong uVar20;
  byte *pbVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  double dVar25;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar12 = tpidr_el0;
  uVar20 = param_6 & 0xffffffff;
  local_68 = *(long *)(lVar12 + 0x28);
  bVar10 = *param_2;
  iVar19 = (int)param_6;
  if (bVar10 < 5) {
    if (1 < bVar10) {
      if (bVar10 == 2) {
        plVar6 = (long *)*param_1;
        puVar13 = (undefined8 *)*plVar6;
        if (**(long **)(param_2 + 8) == (*(long **)(param_2 + 8))[1]) {
          UNRECOVERED_JUMPTABLE_00 = (code *)puVar13[1];
          if (*(long *)(lVar12 + 0x28) != local_68) goto LAB_0037552c;
          pcVar8 = "[]";
          uVar20 = 2;
          goto LAB_00375180;
        }
        if ((param_3 & 1) == 0) {
          (*(code *)*puVar13)(plVar6,0x5b);
          lVar15 = **(long **)(param_2 + 8);
          if (lVar15 != (*(long **)(param_2 + 8))[1] + -0x10) {
            do {
              FUN_00374340(param_1,lVar15,0,param_4 & 1,param_5,uVar20);
              (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
              lVar15 = lVar15 + 0x10;
            } while (lVar15 != *(long *)(*(long *)(param_2 + 8) + 8) + -0x10);
          }
          FUN_00374340(param_1,lVar15,0,param_4 & 1,param_5,uVar20);
        }
        else {
          (*(code *)puVar13[1])(plVar6,&DAT_00170d5f,2);
          uVar23 = (ulong)(uint)(iVar19 + param_5);
          uVar22 = (ulong)(*(byte *)(param_1 + 0x4c) >> 1);
          if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
            uVar22 = param_1[0x4d];
          }
          if (uVar22 < uVar23) {
            FUN_00826660(param_1 + 0x4c,uVar22 << 1,0x20);
            lVar15 = **(long **)(param_2 + 8);
            if (lVar15 != (*(long **)(param_2 + 8))[1] + -0x10) goto LAB_00374648;
          }
          else {
            lVar15 = **(long **)(param_2 + 8);
            if (lVar15 != (*(long **)(param_2 + 8))[1] + -0x10) {
LAB_00374648:
              do {
                lVar1 = (long)param_1 + 0x261;
                if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
                  lVar1 = param_1[0x4e];
                }
                (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar1,uVar23);
                FUN_00374340(param_1,lVar15,1,param_4 & 1,param_5,uVar23);
                (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_00170d5c,2);
                lVar15 = lVar15 + 0x10;
              } while (lVar15 != *(long *)(*(long *)(param_2 + 8) + 8) + -0x10);
            }
          }
          lVar15 = (long)param_1 + 0x261;
          if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
            lVar15 = param_1[0x4e];
          }
          (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar15,uVar23);
          FUN_00374340(param_1,*(long *)(*(long *)(param_2 + 8) + 8) + -0x10,1,param_4 & 1,param_5,
                       uVar23);
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
          lVar15 = (long)param_1 + 0x261;
          if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
            lVar15 = param_1[0x4e];
          }
          (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar15,uVar20);
        }
        param_1 = (undefined8 *)*param_1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)*param_1;
        if (*(long *)(lVar12 + 0x28) == local_68) {
          uVar7 = 0x5d;
          goto LAB_003753a8;
        }
        goto LAB_0037552c;
      }
      if (bVar10 == 3) {
        (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
        FUN_0037562c(param_1,*(undefined8 *)(param_2 + 8),param_4 & 1);
        param_1 = (undefined8 *)*param_1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)*param_1;
        if (*(long *)(lVar12 + 0x28) != local_68) goto LAB_0037552c;
        uVar7 = 0x22;
        goto LAB_003753a8;
      }
      if (bVar10 != 4) goto LAB_00374d34;
      plVar6 = (long *)*param_1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
      if (param_2[8] != 0) {
        if (*(long *)(lVar12 + 0x28) == local_68) {
          pcVar8 = "true";
          uVar20 = 4;
          goto LAB_00375180;
        }
        goto LAB_0037552c;
      }
      if (*(long *)(lVar12 + 0x28) != local_68) goto LAB_0037552c;
      pcVar8 = "false";
LAB_0037517c:
      uVar20 = 5;
      goto LAB_00375180;
    }
    if (bVar10 == 0) {
LAB_00374768:
      plVar6 = (long *)*param_1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
      if (*(long *)(lVar12 + 0x28) == local_68) {
        pcVar8 = "null";
        uVar20 = 4;
        goto LAB_00375180;
      }
      goto LAB_0037552c;
    }
    if (bVar10 != 1) goto LAB_00374d34;
    plVar6 = (long *)*param_1;
    puVar13 = (undefined8 *)*plVar6;
    if (*(long *)(*(long *)(param_2 + 8) + 0x10) == 0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)puVar13[1];
      if (*(long *)(lVar12 + 0x28) == local_68) {
        pcVar8 = "{}";
        uVar20 = 2;
        goto LAB_00375180;
      }
      goto LAB_0037552c;
    }
    if ((param_3 & 1) == 0) {
      (*(code *)*puVar13)(plVar6,0x7b);
      plVar6 = (long *)**(undefined8 **)(param_2 + 8);
      if ((*(undefined8 **)(param_2 + 8))[2] != 1) {
        uVar22 = 0;
        do {
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
          FUN_0037562c(param_1,plVar6 + 4,param_4 & 1);
          (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_0016fe2f,2);
          FUN_00374340(param_1,plVar6 + 7,0,param_4 & 1,param_5,uVar20);
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
          plVar4 = (long *)plVar6[1];
          plVar24 = plVar6;
          if ((long *)plVar6[1] == (long *)0x0) {
            do {
              plVar6 = (long *)plVar24[2];
              bVar5 = (long *)*plVar6 != plVar24;
              plVar24 = plVar6;
            } while (bVar5);
          }
          else {
            do {
              plVar6 = plVar4;
              plVar4 = (long *)*plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < *(long *)(*(long *)(param_2 + 8) + 0x10) - 1U);
      }
      (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
      FUN_0037562c(param_1,plVar6 + 4,param_4 & 1);
      (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_0016fe2f,2);
      FUN_00374340(param_1,plVar6 + 7,0,param_4 & 1,param_5,uVar20);
      goto LAB_00375388;
    }
    (*(code *)puVar13[1])(plVar6,&DAT_00176937,2);
    uVar22 = (ulong)(uint)(iVar19 + param_5);
    uVar20 = (ulong)(*(byte *)(param_1 + 0x4c) >> 1);
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      uVar20 = param_1[0x4d];
    }
    if (uVar20 < uVar22) {
      FUN_00826660(param_1 + 0x4c,uVar20 << 1,0x20);
      lVar15 = (*(undefined8 **)(param_2 + 8))[2];
      plVar6 = (long *)**(undefined8 **)(param_2 + 8);
    }
    else {
      lVar15 = (*(undefined8 **)(param_2 + 8))[2];
      plVar6 = (long *)**(undefined8 **)(param_2 + 8);
    }
    if (lVar15 != 1) {
      uVar20 = 0;
      do {
        lVar15 = (long)param_1 + 0x261;
        if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
          lVar15 = param_1[0x4e];
        }
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar15,uVar22);
        (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
        FUN_0037562c(param_1,plVar6 + 4,param_4 & 1);
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_00176e0f,3);
        FUN_00374340(param_1,plVar6 + 7,1,param_4 & 1,param_5,uVar22);
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_00170d5c,2);
        plVar4 = (long *)plVar6[1];
        plVar24 = plVar6;
        if ((long *)plVar6[1] == (long *)0x0) {
          do {
            plVar6 = (long *)plVar24[2];
            bVar5 = (long *)*plVar6 != plVar24;
            plVar24 = plVar6;
          } while (bVar5);
        }
        else {
          do {
            plVar6 = plVar4;
            plVar4 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(long *)(*(long *)(param_2 + 8) + 0x10) - 1U);
    }
    lVar15 = (long)param_1 + 0x261;
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      lVar15 = param_1[0x4e];
    }
    (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar15,uVar22);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x22);
    FUN_0037562c(param_1,plVar6 + 4,param_4 & 1);
    (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_00176e0f,3);
    FUN_00374340(param_1,plVar6 + 7,1,param_4 & 1,param_5,uVar22);
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
    lVar15 = (long)param_1 + 0x261;
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      lVar15 = param_1[0x4e];
    }
    (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar15,param_6 & 0xffffffff);
    param_1 = (undefined8 *)*param_1;
    UNRECOVERED_JUMPTABLE_00 = *(code **)*param_1;
    lVar12 = *(long *)(lVar12 + 0x28);
LAB_00375398:
    if (lVar12 == local_68) {
      uVar7 = 0x7d;
LAB_003753a8:
                    /* WARNING: Could not recover jumptable at 0x003753c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,uVar7);
      return;
    }
    goto LAB_0037552c;
  }
  if (bVar10 < 7) {
    if (bVar10 == 5) {
      if (*(long *)(lVar12 + 0x28) == local_68) {
        FUN_00375c78(param_1,*(undefined8 *)(param_2 + 8));
        return;
      }
      goto LAB_0037552c;
    }
    if (bVar10 != 6) goto LAB_00374d34;
    uVar22 = *(ulong *)(param_2 + 8);
    if (uVar22 == 0) {
      param_1 = (undefined8 *)*param_1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)*param_1;
      if (*(long *)(lVar12 + 0x28) == local_68) {
        uVar7 = 0x30;
        goto LAB_003753a8;
      }
      goto LAB_0037552c;
    }
    pcVar8 = (char *)(param_1 + 2);
    if (uVar22 < 10) {
      pcVar16 = (char *)((long)param_1 + 0x11);
      uVar20 = 1;
LAB_00374f38:
      pcVar16[-1] = (byte)uVar22 | 0x30;
    }
    else {
      uVar20 = uVar22;
      uVar3 = 4;
      do {
        uVar11 = uVar3;
        if (uVar20 < 100) {
          uVar11 = uVar11 - 2;
          goto LAB_00374ebc;
        }
        if (uVar20 < 1000) {
          uVar11 = uVar11 - 1;
          goto LAB_00374ebc;
        }
        if (uVar20 >> 4 < 0x271) goto LAB_00374ebc;
        bVar5 = 99999 < uVar20;
        uVar20 = uVar20 / 10000;
        uVar3 = uVar11 + 4;
      } while (bVar5);
      uVar11 = uVar11 + 1;
LAB_00374ebc:
      uVar20 = (ulong)uVar11;
      pcVar16 = pcVar8 + uVar20;
      if (99 < uVar22) {
        do {
          uVar14 = uVar22 / 100;
          uVar23 = uVar22 >> 4;
          pcVar16 = pcVar16 + -2;
          *(undefined2 *)pcVar16 = *(undefined2 *)(&DAT_0017b3f8 + (uVar22 % 100) * 2);
          uVar22 = uVar14;
        } while (0x270 < uVar23);
      }
      if (uVar22 < 10) goto LAB_00374f38;
      *(undefined2 *)(pcVar16 + -2) = *(undefined2 *)(&DAT_0017b3f8 + uVar22 * 2);
    }
    plVar6 = (long *)*param_1;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
    if (*(long *)(lVar12 + 0x28) == local_68) {
LAB_00375180:
                    /* WARNING: Could not recover jumptable at 0x003751a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(plVar6,pcVar8,uVar20);
      return;
    }
    goto LAB_0037552c;
  }
  if (bVar10 == 7) {
    dVar25 = *(double *)(param_2 + 8);
    if ((INFINITY <= ABS(dVar25)) && (ABS(dVar25) == INFINITY)) goto LAB_00374768;
    puVar13 = param_1 + 2;
    if ((long)dVar25 < 0) {
      puVar9 = (undefined8 *)((long)param_1 + 0x11);
      *(undefined1 *)(param_1 + 2) = 0x2d;
      if (-dVar25 == 0.0) goto LAB_00374974;
LAB_00374ce8:
      local_6c = 0;
      local_70 = 0;
      FUN_00376080(puVar9,&local_6c,&local_70);
      lVar15 = FUN_0037627c(puVar9,local_6c,local_70,0xfffffffc,0xf);
    }
    else {
      puVar9 = puVar13;
      if (dVar25 != 0.0) goto LAB_00374ce8;
LAB_00374974:
      lVar15 = (long)puVar9 + 3;
      *(undefined2 *)puVar9 = 0x2e30;
      *(undefined1 *)((long)puVar9 + 2) = 0x30;
    }
    (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,puVar13,lVar15 - (long)puVar13);
  }
  else {
    if (bVar10 == 8) {
      plVar6 = (long *)*param_1;
      if ((param_3 & 1) == 0) {
        (**(code **)(*plVar6 + 8))(plVar6,"{\"bytes\":[",10);
        pbVar21 = (byte *)**(long **)(param_2 + 8);
        pbVar2 = (byte *)(*(long **)(param_2 + 8))[1];
        if (pbVar21 != pbVar2) {
          if (pbVar21 != pbVar2 + -1) {
            do {
              bVar10 = *pbVar21;
              if ((ulong)bVar10 == 0) {
                (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
              }
              else {
                if (bVar10 < 10) {
                  uVar7 = 1;
LAB_00374a68:
                  bVar10 = bVar10 | 0x30;
                }
                else {
                  if (99 < bVar10) {
                    uVar11 = (uint)bVar10;
                    uVar7 = 3;
                    uVar3 = (uint)bVar10 * 0x29 >> 0xc;
                    bVar10 = (byte)uVar3;
                    *(undefined2 *)((long)param_1 + 0x11) =
                         *(undefined2 *)
                          (&DAT_0017b330 + ((ulong)(uVar11 + uVar3 * -100) & 0xff) * 2);
                    goto LAB_00374a68;
                  }
                  lVar15 = (ulong)bVar10 * 2;
                  uVar7 = 2;
                  bVar10 = (&DAT_0017b330)[lVar15];
                  *(undefined *)((long)param_1 + 0x11) = (&DAT_0017b331)[lVar15];
                }
                *(byte *)(param_1 + 2) = bVar10;
                (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,param_1 + 2,uVar7);
              }
              (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x2c);
              pbVar21 = pbVar21 + 1;
            } while (pbVar21 != (byte *)(*(long *)(*(long *)(param_2 + 8) + 8) + -1));
          }
          bVar10 = *pbVar21;
          if ((ulong)bVar10 == 0) {
            (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
          }
          else {
            if (bVar10 < 10) {
              uVar7 = 1;
LAB_003750f4:
              bVar10 = bVar10 | 0x30;
            }
            else {
              if (99 < bVar10) {
                uVar7 = 3;
                uVar3 = (uint)bVar10 * 0x29 >> 0xc;
                *(undefined2 *)((long)param_1 + 0x11) =
                     *(undefined2 *)
                      (&DAT_0017b330 + ((ulong)((uint)bVar10 + uVar3 * -100) & 0xff) * 2);
                bVar10 = (byte)uVar3;
                goto LAB_003750f4;
              }
              uVar7 = 2;
              lVar15 = (ulong)bVar10 * 2;
              bVar10 = (&DAT_0017b330)[lVar15];
              *(undefined *)((long)param_1 + 0x11) = (&DAT_0017b331)[lVar15];
            }
            *(byte *)(param_1 + 2) = bVar10;
            (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,param_1 + 2,uVar7);
          }
        }
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,"],\"subtype\":",0xc);
        if (*(char *)(*(long *)(param_2 + 8) + 0x20) == '\0') {
          plVar6 = (long *)*param_1;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
          if (*(long *)(lVar12 + 0x28) != local_68) goto LAB_0037552c;
          pcVar8 = "null}";
          goto LAB_0037517c;
        }
        uVar22 = *(ulong *)(*(long *)(param_2 + 8) + 0x18);
        if (uVar22 == 0) {
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
          goto LAB_00375388;
        }
        puVar13 = param_1 + 2;
        if (uVar22 < 10) {
          puVar17 = (undefined2 *)((long)param_1 + 0x11);
          uVar20 = 1;
LAB_00375370:
          *(byte *)((long)puVar17 + -1) = (byte)uVar22 | 0x30;
        }
        else {
          uVar20 = uVar22;
          uVar3 = 4;
          do {
            uVar11 = uVar3;
            if (uVar20 < 100) {
              uVar11 = uVar11 - 2;
              goto LAB_003752fc;
            }
            if (uVar20 < 1000) {
              uVar11 = uVar11 - 1;
              goto LAB_003752fc;
            }
            if (uVar20 >> 4 < 0x271) goto LAB_003752fc;
            bVar5 = 99999 < uVar20;
            uVar20 = uVar20 / 10000;
            uVar3 = uVar11 + 4;
          } while (bVar5);
          uVar11 = uVar11 + 1;
LAB_003752fc:
          uVar20 = (ulong)uVar11;
          puVar17 = (undefined2 *)((long)puVar13 + uVar20);
          if (99 < uVar22) {
            do {
              uVar14 = uVar22 / 100;
              uVar23 = uVar22 >> 4;
              puVar17 = puVar17 + -1;
              *puVar17 = *(undefined2 *)(&DAT_0017b3f8 + (uVar22 % 100) * 2);
              uVar22 = uVar14;
            } while (0x270 < uVar23);
          }
          if (uVar22 < 10) goto LAB_00375370;
          puVar17[-1] = *(undefined2 *)(&DAT_0017b3f8 + uVar22 * 2);
        }
        plVar6 = (long *)*param_1;
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
      }
      else {
        (**(code **)(*plVar6 + 8))(plVar6,&DAT_00176937,2);
        bVar10 = *(byte *)(param_1 + 0x4c);
        uVar23 = (ulong)(uint)(iVar19 + param_5);
        uVar22 = (ulong)(bVar10 >> 1);
        if ((bVar10 & 1) != 0) {
          uVar22 = param_1[0x4d];
        }
        if (uVar22 < uVar23) {
          FUN_00826660(param_1 + 0x4c,uVar22 << 1,0x20);
          bVar10 = *(byte *)(param_1 + 0x4c);
        }
        puVar13 = (undefined8 *)((long)param_1 + 0x261);
        puVar9 = puVar13;
        if ((bVar10 & 1) != 0) {
          puVar9 = (undefined8 *)param_1[0x4e];
        }
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,puVar9,uVar23);
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,"\"bytes\": [",10);
        pbVar21 = (byte *)**(long **)(param_2 + 8);
        pbVar2 = (byte *)(*(long **)(param_2 + 8))[1];
        if (pbVar21 != pbVar2) {
          if (pbVar21 != pbVar2 + -1) {
            do {
              bVar10 = *pbVar21;
              if ((ulong)bVar10 == 0) {
                (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
              }
              else {
                if (bVar10 < 10) {
                  uVar7 = 1;
LAB_0037493c:
                  bVar10 = bVar10 | 0x30;
                }
                else {
                  if (99 < bVar10) {
                    uVar11 = (uint)bVar10;
                    uVar7 = 3;
                    uVar3 = (uint)bVar10 * 0x29 >> 0xc;
                    bVar10 = (byte)uVar3;
                    *(undefined2 *)((long)param_1 + 0x11) =
                         *(undefined2 *)
                          (&DAT_0017b330 + ((ulong)(uVar11 + uVar3 * -100) & 0xff) * 2);
                    goto LAB_0037493c;
                  }
                  lVar15 = (ulong)bVar10 * 2;
                  uVar7 = 2;
                  bVar10 = (&DAT_0017b330)[lVar15];
                  *(undefined *)((long)param_1 + 0x11) = (&DAT_0017b331)[lVar15];
                }
                *(byte *)(param_1 + 2) = bVar10;
                (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,param_1 + 2,uVar7);
              }
              (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_0016eeee,2);
              pbVar21 = pbVar21 + 1;
            } while (pbVar21 != (byte *)(*(long *)(*(long *)(param_2 + 8) + 8) + -1));
          }
          bVar10 = *pbVar21;
          if ((ulong)bVar10 == 0) {
            (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
          }
          else {
            if (bVar10 < 10) {
              uVar7 = 1;
LAB_00374f94:
              bVar10 = bVar10 | 0x30;
            }
            else {
              if (99 < bVar10) {
                uVar7 = 3;
                uVar3 = (uint)bVar10 * 0x29 >> 0xc;
                *(undefined2 *)((long)param_1 + 0x11) =
                     *(undefined2 *)
                      (&DAT_0017b330 + ((ulong)((uint)bVar10 + uVar3 * -100) & 0xff) * 2);
                bVar10 = (byte)uVar3;
                goto LAB_00374f94;
              }
              uVar7 = 2;
              lVar15 = (ulong)bVar10 * 2;
              bVar10 = (&DAT_0017b330)[lVar15];
              *(undefined *)((long)param_1 + 0x11) = (&DAT_0017b331)[lVar15];
            }
            *(byte *)(param_1 + 2) = bVar10;
            (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,param_1 + 2,uVar7);
          }
        }
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,&DAT_0017030c,3);
        puVar9 = puVar13;
        if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
          puVar9 = (undefined8 *)param_1[0x4e];
        }
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,puVar9,uVar23);
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,"\"subtype\": ",0xb);
        if (*(char *)(*(long *)(param_2 + 8) + 0x20) == '\0') {
          plVar6 = (long *)*param_1;
          puVar9 = (undefined8 *)&DAT_0016fd59;
          uVar22 = 4;
LAB_003752b4:
          (**(code **)(*plVar6 + 8))(plVar6,puVar9,uVar22);
        }
        else {
          uVar23 = *(ulong *)(*(long *)(param_2 + 8) + 0x18);
          if (uVar23 != 0) {
            puVar9 = param_1 + 2;
            if (uVar23 < 10) {
              puVar17 = (undefined2 *)((long)param_1 + 0x11);
              uVar22 = 1;
LAB_003752a8:
              *(byte *)((long)puVar17 + -1) = (byte)uVar23 | 0x30;
            }
            else {
              uVar22 = uVar23;
              uVar3 = 4;
              do {
                uVar11 = uVar3;
                if (uVar22 < 100) {
                  uVar11 = uVar11 - 2;
                  goto LAB_0037522c;
                }
                if (uVar22 < 1000) {
                  uVar11 = uVar11 - 1;
                  goto LAB_0037522c;
                }
                if (uVar22 >> 4 < 0x271) goto LAB_0037522c;
                bVar5 = 99999 < uVar22;
                uVar22 = uVar22 / 10000;
                uVar3 = uVar11 + 4;
              } while (bVar5);
              uVar11 = uVar11 + 1;
LAB_0037522c:
              uVar22 = (ulong)uVar11;
              puVar17 = (undefined2 *)((long)puVar9 + uVar22);
              if (99 < uVar23) {
                do {
                  uVar18 = uVar23 / 100;
                  uVar14 = uVar23 >> 4;
                  puVar17 = puVar17 + -1;
                  *puVar17 = *(undefined2 *)(&DAT_0017b3f8 + (uVar23 % 100) * 2);
                  uVar23 = uVar18;
                } while (0x270 < uVar14);
              }
              if (uVar23 < 10) goto LAB_003752a8;
              puVar17[-1] = *(undefined2 *)(&DAT_0017b3f8 + uVar23 * 2);
            }
            plVar6 = (long *)*param_1;
            goto LAB_003752b4;
          }
          (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
        }
        (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,10);
        plVar6 = (long *)*param_1;
        if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
          puVar13 = (undefined8 *)param_1[0x4e];
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
      }
      (*UNRECOVERED_JUMPTABLE_00)(plVar6,puVar13,uVar20);
LAB_00375388:
      param_1 = (undefined8 *)*param_1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)*param_1;
      lVar12 = *(long *)(lVar12 + 0x28);
      goto LAB_00375398;
    }
    if (bVar10 == 9) {
      plVar6 = (long *)*param_1;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar6 + 8);
      if (*(long *)(lVar12 + 0x28) == local_68) {
        pcVar8 = "<discarded>";
        uVar20 = 0xb;
        goto LAB_00375180;
      }
      goto LAB_0037552c;
    }
  }
LAB_00374d34:
  if (*(long *)(lVar12 + 0x28) == local_68) {
    return;
  }
LAB_0037552c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00275530 | FUN_00375530 */

void FUN_00375530(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x260) & 1) != 0) {
    free(*(void **)(param_1 + 0x270));
  }
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x002755a0 | FUN_003755a0 */

void FUN_003755a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876698;
  FUN_0082545c();
  return;
}


/* ELF VA 0x002755b4 | FUN_003755b4 */

void FUN_003755b4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876698;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x002755ec | FUN_003755ec */

void FUN_003755ec(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x003755f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x18) + 0x10))();
  return;
}


/* ELF VA 0x002755fc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00275604 | FUN_00375604 */

void FUN_00375604(long param_1)

{
  FUN_0081bba8(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x00275610 | FUN_00375610 */

void FUN_00375610(long param_1)

{
  FUN_0081b7f0(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0027561c | FUN_0037561c */

void FUN_0037561c(void)

{
  return;
}


/* ELF VA 0x00275624 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0027562c | FUN_0037562c */

void FUN_0037562c(undefined8 *param_1,byte *param_2,byte param_3)

{
  long lVar1;
  undefined4 *puVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined *puVar11;
  long lVar12;
  undefined2 uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  undefined1 local_b0;
  char local_af;
  char local_ae;
  undefined1 local_ad;
  undefined1 local_98;
  char local_97;
  char local_96;
  undefined1 local_95;
  undefined1 auStack_80 [24];
  long local_68;
  
  lVar15 = tpidr_el0;
  local_68 = *(long *)(lVar15 + 0x28);
  bVar8 = (*param_2 & 1) == 0;
  uVar18 = (ulong)(*param_2 >> 1);
  if (!bVar8) {
    uVar18 = *(ulong *)(param_2 + 8);
  }
  if (uVar18 != 0) {
    lVar20 = 0;
    uVar18 = 0;
    lVar14 = 0;
    lVar12 = 0;
    uVar17 = 0;
    uVar19 = 0;
    lVar1 = (long)param_1 + 0x5a;
    do {
      pbVar4 = param_2 + 1;
      if (!bVar8) {
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
      iVar16 = (int)uVar17;
      bVar6 = pbVar4[uVar18];
      uVar7 = uVar19 << 6;
      bVar5 = (&DAT_0017b2a0)[uVar17 * 0x10 + (ulong)(byte)(&DAT_0017b1a0)[bVar6]];
      uVar17 = (ulong)bVar5;
      uVar19 = 0xffU >> (ulong)((byte)(&DAT_0017b1a0)[bVar6] & 0x1f) & (uint)bVar6;
      if (iVar16 != 0) {
        uVar19 = bVar6 & 0x3f | uVar7;
      }
      if (bVar5 == 1) {
        iVar16 = *(int *)(param_1 + 0x4f);
        if (iVar16 - 1U < 2) {
          uVar18 = uVar18 - (lVar14 != 0);
          if (iVar16 == 1) {
            puVar2 = (undefined4 *)(lVar1 + lVar12);
            if ((param_3 & 1) == 0) {
              lVar12 = lVar12 + 3;
              *(undefined2 *)puVar2 = 0xbfef;
              *(undefined1 *)((long)puVar2 + 2) = 0xbd;
            }
            else {
              lVar12 = lVar12 + 6;
              *(undefined2 *)(puVar2 + 1) = 0x6466;
              *puVar2 = 0x6666755c;
            }
            goto LAB_00375870;
          }
LAB_003756c8:
          uVar17 = 0;
          lVar14 = 0;
          lVar20 = lVar12;
        }
        else {
          if (iVar16 == 0) {
            uVar10 = FUN_0086ac5c(0x20);
            FUN_0082756c(&local_98,uVar18);
            local_ae = "0123456789ABCDEF"[(ulong)(uint)bVar6 & 0xf];
            local_ad = 0;
            local_af = "0123456789ABCDEF"[bVar6 >> 4];
            local_b0 = 4;
            FUN_00375eb8(auStack_80,"invalid UTF-8 byte at index ",&local_98,&DAT_0016f56a,&local_b0
                        );
            FUN_00373694(uVar10,0x13c,auStack_80,0);
            if (*(long *)(lVar15 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar10,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_00375c74;
          }
          uVar17 = 1;
        }
      }
      else if (bVar5 == 0) {
        if ((int)uVar19 < 0xc) {
          if (uVar19 == 8) {
            uVar13 = 0x625c;
          }
          else if (uVar19 == 9) {
            uVar13 = 0x745c;
          }
          else {
            if (uVar19 != 10) goto LAB_0037582c;
            uVar13 = 0x6e5c;
          }
        }
        else if ((int)uVar19 < 0x22) {
          if (uVar19 == 0xc) {
            uVar13 = 0x665c;
          }
          else {
            if (uVar19 != 0xd) {
LAB_0037582c:
              if ((uVar19 < 0x20) || ((0x7e < uVar19 & param_3) != 0)) {
                if (uVar19 >> 0x10 == 0) {
                  FUN_00362ec8(lVar1 + lVar20,0xffffffffffffffff,7,"\\u%04x",uVar19);
                  lVar12 = lVar20 + 6;
                }
                else {
                  FUN_00362ec8(lVar1 + lVar20,0xffffffffffffffff,0xd,"\\u%04x\\u%04x",
                               (uVar19 >> 10) + 0xd7c0 & 0xffff,uVar19 & 0x3ff | 0xdc00);
                  lVar12 = lVar20 + 0xc;
                }
              }
              else {
                lVar12 = lVar20 + 1;
                *(byte *)(lVar1 + lVar20) = pbVar4[uVar18];
              }
              goto LAB_00375870;
            }
            uVar13 = 0x725c;
          }
        }
        else if (uVar19 == 0x22) {
          uVar13 = 0x225c;
        }
        else {
          if (uVar19 != 0x5c) goto LAB_0037582c;
          uVar13 = 0x5c5c;
        }
        *(undefined2 *)(lVar1 + lVar20) = uVar13;
        lVar12 = lVar20 + 2;
LAB_00375870:
        if (0xc < lVar12 - 500U) goto LAB_003756c8;
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,lVar1);
        uVar17 = 0;
        lVar12 = 0;
        lVar14 = 0;
        lVar20 = 0;
      }
      else {
        lVar21 = lVar20;
        if ((param_3 & 1) == 0) {
          lVar21 = lVar20 + 1;
          *(byte *)(lVar1 + lVar20) = pbVar4[uVar18];
        }
        lVar14 = lVar14 + 1;
        lVar20 = lVar21;
      }
      uVar18 = uVar18 + 1;
      bVar8 = (*param_2 & 1) == 0;
      uVar3 = (ulong)(*param_2 >> 1);
      if (!bVar8) {
        uVar3 = *(ulong *)(param_2 + 8);
      }
    } while (uVar18 < uVar3);
    if ((int)uVar17 == 0) {
      if (lVar20 != 0) {
        plVar9 = (long *)*param_1;
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 8);
        lVar15 = *(long *)(lVar15 + 0x28);
joined_r0x003759d0:
        puVar11 = (undefined *)((long)param_1 + 0x5a);
        if (lVar15 == local_68) {
LAB_00375940:
                    /* WARNING: Could not recover jumptable at 0x00375960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar9,puVar11,lVar20);
          return;
        }
        goto LAB_00375c74;
      }
    }
    else {
      iVar16 = *(int *)(param_1 + 0x4f);
      if (iVar16 == 1) {
        (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,(long)param_1 + 0x5a);
        plVar9 = (long *)*param_1;
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 8);
        if ((param_3 & 1) != 0) {
          if (*(long *)(lVar15 + 0x28) != local_68) goto LAB_00375c74;
          puVar11 = &UNK_0016ea0b;
          lVar20 = 6;
          goto LAB_00375940;
        }
        if (*(long *)(lVar15 + 0x28) == local_68) {
          puVar11 = &UNK_001723f1;
          lVar20 = 3;
          goto LAB_00375940;
        }
        goto LAB_00375c74;
      }
      if (iVar16 == 2) {
        plVar9 = (long *)*param_1;
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 8);
        lVar15 = *(long *)(lVar15 + 0x28);
        lVar20 = lVar12;
        goto joined_r0x003759d0;
      }
      if (iVar16 == 0) {
        uVar10 = FUN_0086ac5c(0x20);
        uVar18 = *(ulong *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar4 = param_2 + 1;
          uVar18 = (ulong)(*param_2 >> 1);
        }
        local_98 = 4;
        local_95 = 0;
        local_96 = "0123456789ABCDEF"[(ulong)pbVar4[uVar18 - 1] & 0xf];
        local_97 = "0123456789ABCDEF"[pbVar4[uVar18 - 1] >> 4];
        FUN_00375fd4(auStack_80,"incomplete UTF-8 string; last byte: 0x",&local_98);
        FUN_00373694(uVar10,0x13c,auStack_80,0);
        if (*(long *)(lVar15 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar10,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_00375c74;
      }
    }
  }
  if (*(long *)(lVar15 + 0x28) == local_68) {
    return;
  }
LAB_00375c74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00275c78 | FUN_00375c78 */

void FUN_00375c78(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00375cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
    return;
  }
  puVar1 = param_1 + 2;
  if ((long)param_2 < 0) {
    param_2 = -param_2;
    *(undefined1 *)puVar1 = 0x2d;
    if (param_2 < 10) {
      iVar6 = 1;
    }
    else {
      uVar9 = param_2;
      iVar3 = 4;
      do {
        iVar6 = iVar3;
        if (uVar9 < 100) {
          uVar5 = iVar6 - 1;
          goto joined_r0x00375dcc;
        }
        if (uVar9 < 1000) {
          iVar6 = iVar6 + -1;
          goto LAB_00375e74;
        }
        if (uVar9 >> 4 < 0x271) goto LAB_00375e74;
        bVar4 = 99999 < uVar9;
        uVar9 = uVar9 / 10000;
        iVar3 = iVar6 + 4;
      } while (bVar4);
      iVar6 = iVar6 + 1;
    }
LAB_00375e74:
    uVar5 = iVar6 + 1;
  }
  else {
    if (param_2 < 10) {
      *(byte *)(param_1 + 2) = (byte)param_2 | 0x30;
                    /* WARNING: Could not recover jumptable at 0x00375cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,puVar1,1);
      return;
    }
    uVar9 = param_2;
    uVar2 = 4;
    do {
      uVar5 = uVar2;
      if (uVar9 < 100) {
        uVar5 = uVar5 - 2;
        goto joined_r0x00375dcc;
      }
      if (uVar9 < 1000) {
        uVar5 = uVar5 - 1;
        goto joined_r0x00375dcc;
      }
      if (uVar9 >> 4 < 0x271) goto joined_r0x00375dcc;
      bVar4 = 99999 < uVar9;
      uVar9 = uVar9 / 10000;
      uVar2 = uVar5 + 4;
    } while (bVar4);
    uVar5 = uVar5 + 1;
  }
joined_r0x00375dcc:
  puVar7 = (undefined2 *)((long)puVar1 + (ulong)uVar5);
  if (99 < param_2) {
    do {
      uVar8 = param_2 / 100;
      uVar9 = param_2 >> 4;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_0017b4c0 + (param_2 % 100) * 2);
      param_2 = uVar8;
    } while (0x270 < uVar9);
  }
  if (param_2 < 10) {
    *(byte *)((long)puVar7 + -1) = (byte)param_2 | 0x30;
                    /* WARNING: Could not recover jumptable at 0x00375eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)*param_1 + 8))();
    return;
  }
  puVar7[-1] = *(undefined2 *)(&DAT_0017b4c0 + param_2 * 2);
                    /* WARNING: Could not recover jumptable at 0x00375e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 8))();
  return;
}


/* ELF VA 0x00275eb8 | FUN_00375eb8 */

void FUN_00375eb8(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = __strlen_chk(param_2,0xffffffffffffffff);
  bVar3 = *param_3;
  uVar6 = *(ulong *)(param_3 + 8);
  lVar5 = __strlen_chk(param_4,0xffffffffffffffff);
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = uVar6;
  }
  uVar6 = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    uVar6 = *(ulong *)(param_5 + 8);
  }
  FUN_0081bfd4(param_1,lVar5 + lVar4 + uVar1 + uVar6);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_00826470(param_1,param_4);
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar2 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar2 = param_5 + 1;
    uVar1 = (ulong)(*param_5 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x00275fd4 | FUN_00375fd4 */

void FUN_00375fd4(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = __strlen_chk(param_2,0xffffffffffffffff);
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  FUN_0081bfd4(param_1,uVar1 + lVar3);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  return;
}


/* ELF VA 0x00276080 | FUN_00376080 */

void FUN_00376080(ulong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  
  uVar3 = param_1 & 0xfffffffffffff;
  if (param_1 >> 0x34 == 0) {
    uVar2 = param_1 << 1 | 1;
    iVar4 = -0x433;
    uVar6 = uVar3;
  }
  else {
    uVar6 = uVar3 | 0x10000000000000;
    uVar2 = uVar6 << 1 | 1;
    iVar4 = (uint)(param_1 >> 0x34) - 0x434;
    if ((param_1 >> 0x35 != 0) && (uVar3 == 0)) {
      uVar6 = 0x10000000000000;
    }
  }
  iVar1 = iVar4 * -0x13441 + -0x49737d;
  iVar4 = -iVar4;
  do {
    iVar5 = iVar4;
    iVar7 = iVar1;
    iVar1 = iVar7 + 0x13441;
    uVar3 = uVar2 & 0x7fffffffffffffff;
    uVar2 = uVar2 << 1;
    iVar4 = iVar5 + 1;
  } while (uVar3 >> 0x3e == 0);
  do {
    uVar3 = uVar6 & 0x7fffffffffffffff;
    uVar6 = uVar6 << 1;
  } while (uVar3 >> 0x3e == 0);
  iVar4 = iVar7 + 0x53440;
  if (-1 < iVar1) {
    iVar4 = iVar1;
  }
  iVar4 = iVar4 >> 0x12;
  if (iVar5 != 0x3c && -1 < iVar5 + -0x3c) {
    iVar4 = iVar4 + 1;
  }
  *param_4 = -*(int *)(&DAT_0017b594 +
                      (long)((int)((iVar4 + 0x133U + (iVar4 + 0x133U >> 0x1c & 7)) * 0x10000) >>
                            0x13) * 0x10);
  FUN_00376490();
  return;
}


/* ELF VA 0x0027627c | FUN_0037627c */

undefined2 * FUN_0037627c(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ulong uVar1;
  undefined1 *__src;
  void *__dest;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  byte *pbVar6;
  byte bVar7;
  long lVar8;
  size_t __n;
  int iVar9;
  
  __n = (size_t)param_2;
  uVar1 = __n + (long)param_3;
  iVar9 = (int)uVar1;
  if ((-1 < param_3) && (iVar9 <= param_5)) {
    memset((void *)((long)param_1 + __n),0x30,uVar1 - __n);
    *(undefined2 *)((long)param_1 + uVar1) = 0x302e;
    return (undefined2 *)((long)param_1 + uVar1) + 1;
  }
  if ((0 < iVar9) && (iVar9 <= param_5)) {
    __src = (undefined1 *)((long)param_1 + (uVar1 & 0xffffffff));
    memmove(__src + 1,__src,__n - (uVar1 & 0xffffffff));
    *__src = 0x2e;
    return (undefined2 *)((long)param_1 + __n + 1);
  }
  if ((param_4 < iVar9) && (iVar9 < 1)) {
    __dest = (void *)((long)(param_1 + 1) + (ulong)(uint)-iVar9);
    memmove(__dest,param_1,__n);
    *param_1 = 0x2e30;
    memset(param_1 + 1,0x30,(ulong)(uint)-iVar9);
    return (undefined2 *)((long)__dest + __n);
  }
  if (param_2 != 1) {
    memmove(param_1 + 1,(void *)((long)param_1 + 1),__n - 1);
    *(undefined1 *)((long)param_1 + 1) = 0x2e;
    param_1 = (undefined2 *)((long)param_1 + __n);
  }
  uVar5 = 0x2d;
  if (0 < iVar9) {
    uVar5 = 0x2b;
  }
  uVar3 = iVar9 - 1U;
  if ((int)(iVar9 - 1U) < 0) {
    uVar3 = 1 - iVar9;
  }
  *(undefined1 *)(param_1 + 1) = uVar5;
  *(undefined1 *)((long)param_1 + 1) = 0x65;
  if (uVar3 < 10) {
    bVar7 = 0x30;
  }
  else {
    if (99 < uVar3) {
      *(char *)((long)param_1 + 3) = (char)(uVar3 / 100) + '0';
      pbVar6 = (byte *)((long)param_1 + 5);
      bVar4 = (byte)((uVar3 % 100) % 10);
      *(byte *)(param_1 + 2) = (byte)((uVar3 % 100) / 10) | 0x30;
      lVar8 = 4;
      goto LAB_0037646c;
    }
    uVar2 = (uVar3 & 0xff) / 10;
    uVar3 = uVar3 + uVar2 * -10;
    bVar7 = (byte)uVar2 | 0x30;
  }
  bVar4 = (byte)uVar3;
  pbVar6 = (byte *)(param_1 + 2);
  *(byte *)((long)param_1 + 3) = bVar7;
  lVar8 = 3;
LAB_0037646c:
  *pbVar6 = bVar4 | 0x30;
  return (undefined2 *)((long)(param_1 + 1) + lVar8);
}


/* ELF VA 0x00276490 | FUN_00376490 */

void FUN_00376490(long param_1,int *param_2,int *param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,ulong param_9,int param_10)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar7 = (ulong)(uint)-param_10;
  uVar9 = param_9 - param_4;
  uVar5 = 1L << (uVar7 & 0x3f);
  uVar12 = param_9 >> (uVar7 & 0x3f);
  uVar6 = param_9 - param_6;
  uVar11 = (uint)uVar12;
  uVar8 = uVar5 - 1 & param_9;
  if (uVar11 < 1000000000) {
    if (uVar11 < 100000000) {
      if (uVar11 < 10000000) {
        if (uVar11 < 1000000) {
          if (uVar11 >> 5 < 0xc35) {
            if (uVar11 >> 4 < 0x271) {
              if (uVar11 < 1000) {
                if (uVar11 < 100) {
                  uVar3 = 10;
                  if (uVar11 < 10) {
                    uVar3 = 1;
                  }
                  uVar4 = (ulong)uVar3;
                  iVar14 = 1;
                  if (9 < uVar11) {
                    iVar14 = 2;
                  }
                }
                else {
                  iVar14 = 3;
                  uVar4 = 100;
                }
              }
              else {
                iVar14 = 4;
                uVar4 = 1000;
              }
            }
            else {
              iVar14 = 5;
              uVar4 = 10000;
            }
          }
          else {
            iVar14 = 6;
            uVar4 = 100000;
          }
        }
        else {
          uVar4 = 1000000;
          iVar14 = 7;
        }
      }
      else {
        uVar4 = 10000000;
        iVar14 = 8;
      }
    }
    else {
      uVar4 = 100000000;
      iVar14 = 9;
    }
  }
  else {
    uVar4 = 1000000000;
    iVar14 = 10;
  }
  lVar13 = param_1 + -1;
  do {
    if (iVar14 < 1) {
      iVar14 = 0;
      do {
        uVar10 = uVar9;
        uVar12 = uVar6;
        iVar2 = *param_2;
        iVar14 = iVar14 + -1;
        uVar4 = uVar8 * 10;
        uVar9 = uVar10 * 10;
        uVar8 = uVar4 & uVar5 - 1;
        *param_2 = iVar2 + 1;
        uVar6 = uVar12 * 10;
        *(char *)(param_1 + iVar2) = (char)(uVar4 >> (uVar7 & 0x3f)) + '0';
      } while (uVar9 < uVar8);
      *param_3 = *param_3 + iVar14;
      if ((uVar8 < uVar6) && (uVar5 <= uVar9 - uVar8)) {
        iVar14 = *param_2;
        lVar16 = -uVar8;
        while ((uVar8 = uVar5 + uVar8, uVar8 < uVar6 || (uVar12 * -10 + uVar8 < uVar6 + lVar16))) {
          *(char *)(lVar13 + iVar14) = *(char *)(lVar13 + iVar14) + -1;
          if (uVar6 <= uVar8) {
            return;
          }
          uVar9 = (uVar10 * 10 - uVar5) + lVar16;
          lVar16 = lVar16 - uVar5;
          if (uVar9 < uVar5) {
            return;
          }
        }
      }
      return;
    }
    uVar11 = 0;
    uVar3 = (uint)uVar4;
    if (uVar3 != 0) {
      uVar11 = (uint)uVar12 / uVar3;
    }
    iVar2 = *param_2;
    iVar14 = iVar14 + -1;
    *param_2 = iVar2 + 1;
    uVar12 = (ulong)((uint)uVar12 - uVar11 * uVar3);
    *(char *)(param_1 + iVar2) = (char)uVar11 + '0';
    lVar16 = uVar12 << (uVar7 & 0x3f);
    uVar10 = lVar16 + uVar8;
    if (uVar9 < uVar10) {
      uVar4 = uVar4 / 10;
    }
    else {
      uVar15 = uVar4 << (uVar7 & 0x3f);
      *param_3 = *param_3 + iVar14;
      if (uVar6 <= uVar10 || uVar9 - uVar10 < uVar15) {
        return;
      }
      iVar2 = *param_2;
      uVar17 = uVar8 + lVar16 + uVar15;
      lVar16 = -uVar17;
      uVar18 = param_9;
      do {
        if (((uVar6 <= uVar17) && ((-uVar10 - param_6) + uVar18 <= (param_6 - param_9) + uVar17)) ||
           (*(char *)(lVar13 + iVar2) = *(char *)(lVar13 + iVar2) + -1, uVar6 <= uVar17)) break;
        uVar1 = (lVar16 - param_4) + uVar18;
        uVar18 = uVar18 - uVar15;
        uVar17 = uVar17 + uVar15;
      } while (uVar15 <= uVar1);
    }
    if (uVar10 <= uVar9) {
      return;
    }
  } while( true );
}


/* ELF VA 0x00276778 | _INIT_13 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_13(void)

{
  DAT_0094ae70 = 0x3f800000;
  uRam000000000094ae58 = 0;
  _DAT_0094ae50 = 0;
  DAT_0094ae68 = 0;
  DAT_0094ae60 = 0;
  __cxa_atexit(FUN_00361f34,&DAT_0094ae50,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002767a8 | FUN_003767a8 */

void FUN_003767a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0x100000002;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0x3f8000003e99999a;
  *(undefined8 *)((long)param_1 + 0x84) = 0x3f8000003f800000;
  *(undefined8 *)((long)param_1 + 0x7c) = 0x3f80000000000000;
  *(undefined8 *)((long)param_1 + 0x74) = 0x3f80000040000000;
  *(undefined8 *)((long)param_1 + 0x6c) = 0x4080000041000000;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0x6400000000;
  *(undefined8 *)((long)param_1 + 0xac) = 0xaffffffff;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0x6400000064;
  *(undefined8 *)((long)param_1 + 0xbc) = 0x6400000064;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x55;
  param_1[0x1d] = 0x3f0000003f000000;
  FUN_0037683c();
  return;
}


/* ELF VA 0x0027683c | FUN_0037683c */

void FUN_0037683c(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  if (((DAT_0094b198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b198), iVar1 != 0)) {
    FUN_003771d8();
    FUN_00377424(&DAT_0094b218);
    DAT_0094b190 = &DAT_0094b218;
    FUN_00850a04(&DAT_0094b198);
  }
  uVar2 = FUN_003b2b30(DAT_0094b190,param_1,s__neiz_0093c648,0x18);
  if ((uVar2 & 1) == 0) {
    if (((DAT_0094b1b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b1b0), iVar1 != 0)) {
      FUN_00377474();
      if (DAT_0094b273 != '\0') {
        DAT_0094b270 = DAT_0094b270 ^ 0x6d;
        DAT_0094b248 = DAT_0094b248 ^ 0x1b07cd8f7599e56d;
        DAT_0094b250 = DAT_0094b250 ^ 0x1b07cd8f7599e56d;
        DAT_0094b258 = DAT_0094b258 ^ 0x1b07cd8f7599e56d;
        DAT_0094b260 = DAT_0094b260 ^ 0x1b07cd8f7599e56d;
        DAT_0094b268 = DAT_0094b268 ^ 0x1b07cd8f7599e56d;
        DAT_0094b271 = DAT_0094b271 ^ 0xe5;
        DAT_0094b273 = '\0';
        DAT_0094b272 = DAT_0094b272 ^ 0x99;
      }
      DAT_0094b1a8 = &DAT_0094b248;
      FUN_00850a04(&DAT_0094b1b0);
    }
    FUN_007b14c0(DAT_0094b1a8);
  }
  FUN_00627f1c(*(int *)(param_1 + 0x60) != 0);
  FUN_0063ac50(*(int *)(param_1 + 0x5c) != 0);
  if ((DAT_009768ac & 1) != 0) {
    FUN_005b86e4(*(undefined4 *)(param_1 + 0x58));
  }
  FUN_006426d4();
  FUN_0047a114(param_1);
  DAT_00883450 = *(undefined4 *)(param_1 + 0x50);
  DAT_00883418 = *(undefined4 *)(param_1 + 0x54);
  DAT_00943f04 = (uint)(*(int *)(param_1 + 0x44) != 0);
  DAT_00943efc = (uint)(*(int *)(param_1 + 0x48) != 0);
  DAT_00943f00 = (uint)(*(int *)(param_1 + 0x4c) != 0);
  if (((DAT_0094b1c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b1c8), iVar1 != 0)) {
    FUN_003776d0();
    FUN_00377878(&DAT_0094b1d8);
    DAT_0094b1c0 = &DAT_0094b1d8;
    FUN_00850a04(&DAT_0094b1c8);
  }
  FUN_007b14c0(DAT_0094b1c0);
  return;
}


/* ELF VA 0x00276acc | FUN_00376acc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00376acc(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = DAT_00883450;
  bVar3 = DAT_00943efc != 0;
  bVar4 = DAT_00943f00 != 0;
  *(uint *)(param_1 + 0x44) = (uint)(DAT_00943f04 != 0);
  *(uint *)(param_1 + 0x48) = (uint)bVar3;
  uVar1 = DAT_00883418;
  *(uint *)(param_1 + 0x4c) = (uint)bVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  if (((DAT_0094b168 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094b168), iVar6 != 0)) {
    FUN_00376ca8();
    FUN_00376ef4(&DAT_0094b1ee);
    DAT_0094b160 = &DAT_0094b1ee;
    FUN_00850a04(&DAT_0094b168);
  }
  uVar5 = FUN_003ae6c8(DAT_0094b160,param_1,s__neiz_0093c648);
  if ((uVar5 & 1) != 0) {
    FUN_0047a114(param_1);
    return uVar5 & 1;
  }
  if (((DAT_0094b180 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094b180), iVar6 != 0)) {
    FUN_00376f40();
    if (DAT_0094b2b1 != '\0') {
      DAT_0094b2b1 = '\0';
      _DAT_0094b280 = _DAT_0094b280 ^ 0x194db9cd9b4dbd9f;
      uRam000000000094b288 = uRam000000000094b288 ^ 0x194db9cd9b4dbd9f;
      _DAT_0094b290 = _DAT_0094b290 ^ 0x194db9cd9b4dbd9f;
      uRam000000000094b298 = uRam000000000094b298 ^ 0x194db9cd9b4dbd9f;
      _DAT_0094b2a0 = _DAT_0094b2a0 ^ 0x194db9cd9b4dbd9f;
      uRam000000000094b2a8 = uRam000000000094b2a8 ^ 0x194db9cd9b4dbd9f;
      DAT_0094b2b0 = DAT_0094b2b0 ^ 0x9f;
    }
    DAT_0094b178 = &DAT_0094b280;
    FUN_00850a04(&DAT_0094b180);
  }
  FUN_007b14c0(DAT_0094b178);
  return uVar5 & 1;
}


/* ELF VA 0x00276c98 | FUN_00376c98 */

void FUN_00376c98(void)

{
  return;
}


/* ELF VA 0x00276ca0 | FUN_00376ca0 */

void FUN_00376ca0(void)

{
  return;
}


/* ELF VA 0x00276ca8 | FUN_00376ca8 */

void FUN_00376ca8(void)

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
  uStack_58 = 0xe529b04cd2e6d49b;
  local_60 = 0xe663f242c5a8d1c0;
  uStack_48 = 0x83;
  uStack_50 = 0xee61f253debd9b9d;
  uStack_3f = 0xefee69b40dc2aedb;
  local_47 = 0xf373b8509ebad0;
  uStack_40 = 0x86;
  if (((DAT_0094b170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b170), iVar2 != 0)) {
    FUN_00376d88(&DAT_0094b1ee,&local_60);
    __cxa_atexit(FUN_00376ee0,&DAT_0094b1ee,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b170);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00276d88 | FUN_00376d88 */

void FUN_00376d88(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x00276ee0 | FUN_00376ee0 */

void FUN_00376ee0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00276ef4 | FUN_00376ef4 */

void FUN_00376ef4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xef;
    param_1[1] = param_1[1] ^ 0x8707dd23b1c9b5ef;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    param_1[3] = param_1[3] ^ 0x8707dd23b1c9b5ef;
    param_1[2] = param_1[2] ^ 0x8707dd23b1c9b5ef;
    param_1[4] = param_1[4] ^ 0x8707dd23b1c9b5ef;
  }
  return;
}


/* ELF VA 0x00276f40 | FUN_00376f40 */

void FUN_00376f40(void)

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
  uStack_58 = 0x6d39dcbebb28cbfe;
  local_60 = 0x6a6dcda2f523dcdc;
  uStack_48 = 0x7039caa4e3289da4;
  uStack_50 = 0x7023d0e3e82ad3f6;
  uStack_38 = 0x7d28d7a4fa39d8ed;
  local_40 = 0x3928d5a4fd6ddaf1;
  local_30 = 0x9f;
  if (((DAT_0094b188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b188), iVar2 != 0)) {
    FUN_00377028(&DAT_0094b280,&local_60);
    __cxa_atexit(FUN_003771c0,&DAT_0094b280,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b188);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00277028 | FUN_00377028 */

void FUN_00377028(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002771c0 | FUN_003771c0 */

void FUN_003771c0(undefined8 *param_1)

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


/* ELF VA 0x002771d8 | FUN_003771d8 */

void FUN_003771d8(void)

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
  uStack_58 = 0x37fba0fecc90229d;
  local_60 = 0x34b1e2f0dbde27c6;
  uStack_48 = 0x85;
  uStack_50 = 0x3cb3e2e1c0cb6d9b;
  uStack_3f = 0xe93cbba4bfdcd82d;
  local_47 = 0x21a1a8e280cc26;
  uStack_40 = 0x80;
  if (((DAT_0094b1a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b1a0), iVar2 != 0)) {
    FUN_003772b8(&DAT_0094b218,&local_60);
    __cxa_atexit(FUN_00377410,&DAT_0094b218,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b1a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002772b8 | FUN_003772b8 */

void FUN_003772b8(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x00277410 | FUN_00377410 */

void FUN_00377410(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00277424 | FUN_00377424 */

void FUN_00377424(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x55d5cd91afbf43e9;
    *param_1 = *param_1 ^ 0x55d5cd91afbf43e9;
    param_1[3] = param_1[3] ^ 0x55d5cd91afbf43e9;
    param_1[2] = param_1[2] ^ 0x55d5cd91afbf43e9;
    param_1[4] = param_1[4] ^ 0x55d5cd91afbf43e9;
  }
  return;
}


/* ELF VA 0x00277474 | FUN_00377474 */

void FUN_00377474(void)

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
  uStack_58 = 0x6827b9fc1cea9708;
  local_60 = 0x6b27b9e01bf7842e;
  uStack_48 = 0xff8009;
  uStack_50 = 0x3b74aae11ced9108;
  uStack_3d = 0x998b027273acfd12;
  local_45 = 0x6873a1fa14;
  uStack_40 = 0xf08842;
  if (((DAT_0094b1b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b1b8), iVar2 != 0)) {
    FUN_00377554(&DAT_0094b248,&local_60);
    __cxa_atexit(FUN_003776bc,&DAT_0094b248,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b1b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00277554 | FUN_00377554 */

void FUN_00377554(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002776bc | FUN_003776bc */

void FUN_003776bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002776d0 | FUN_003776d0 */

void FUN_003776d0(void)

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
  uStack_38 = 0x1b64d7d42;
  local_40 = 0xce1f8d00ac55666c;
  uStack_33 = 0xbd4c84;
  uStack_30 = 0x6f9b78466b;
  if (((DAT_0094b1d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b1d0), iVar2 != 0)) {
    FUN_003777b0(&DAT_0094b1d8,&local_40);
    __cxa_atexit(FUN_00377868,&DAT_0094b1d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b1d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002777b0 | FUN_003777b0 */

void FUN_003777b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00277868 | FUN_00377868 */

void FUN_00377868(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00277878 | FUN_00377878 */

void FUN_00377878(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x6f;
    param_1[1] = param_1[1] ^ 0x9d3fe36fdf390927;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xdf390927;
  }
  return;
}


/* ELF VA 0x002778cc | FUN_003778cc */

bool FUN_003778cc(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  
  bVar1 = false;
  if (param_1 != (char *)0x0) {
    if ((DAT_0094b2e8 & 1) == 0) {
      iVar2 = FUN_008508d4(&DAT_0094b2e8);
      if (iVar2 != 0) {
        FUN_003784c4();
        DAT_0094b2e0 = (char *)FUN_00378554(&DAT_0094b2c0);
        FUN_00850a04(&DAT_0094b2e8);
      }
    }
    pcVar3 = strstr(param_1,DAT_0094b2e0);
    if (pcVar3 == (char *)0x0) {
      if (((DAT_0094b300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b300), iVar2 != 0)) {
        FUN_003785b4();
        DAT_0094b2f8 = (char *)FUN_00378644(&DAT_0094b2c8);
        FUN_00850a04(&DAT_0094b300);
      }
      pcVar3 = strstr(param_1,DAT_0094b2f8);
      return pcVar3 != (char *)0x0;
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ELF VA 0x00277a04 | FUN_00377a04 */

bool FUN_00377a04(char *param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (((DAT_0094b318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b318), iVar1 != 0)) {
    FUN_003786a4();
    DAT_0094b310 = (char *)FUN_00378734(&DAT_0094b2d0);
    FUN_00850a04(&DAT_0094b318);
  }
  pcVar2 = strstr(param_1,DAT_0094b310);
  if (pcVar2 == (char *)0x0) {
    if (((DAT_0094b330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b330), iVar1 != 0)) {
      FUN_00378790();
      DAT_0094b328 = (char *)FUN_00378820(&DAT_0094b2d8);
      FUN_00850a04(&DAT_0094b330);
    }
    pcVar2 = strstr(param_1,DAT_0094b328);
    if (pcVar2 == (char *)0x0) {
      return false;
    }
  }
  if (pcVar2 + (-0x1fc - (long)param_1) < (char *)0xfffffffffffffe01) {
    return false;
  }
  memcpy(param_2,param_1,(size_t)(pcVar2 + (4 - (long)param_1)));
  *(char *)((long)param_2 + (long)(pcVar2 + (4 - (long)param_1))) = '\0';
  *(char **)((long)param_2 + 0x200) = pcVar2 + 5;
  return pcVar2[5] != '\0';
}


/* ELF VA 0x00277b74 | FUN_00377b74 */

bool FUN_00377b74(char *param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  FILE *__stream;
  size_t sVar5;
  ulong uVar6;
  undefined1 auStack_10b8 [4096];
  undefined1 auStack_b8 [112];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b348 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094b348), iVar3 != 0)) {
    FUN_00378880();
    if (DAT_0094b2bb != '\0') {
      DAT_0094b2bb = '\0';
      DAT_0094b2b8 = DAT_0094b2b8 ^ 0x4f;
      DAT_0094b2b9 = DAT_0094b2b9 ^ 0x91;
      DAT_0094b2ba = DAT_0094b2ba ^ 0x7d;
    }
    DAT_0094b340 = (char *)&DAT_0094b2b8;
    FUN_00850a04(&DAT_0094b348);
  }
  __stream = fopen(param_1,DAT_0094b340);
  if (__stream == (FILE *)0x0) {
    bVar2 = false;
    uVar6 = 0;
  }
  else {
    FUN_007b1588(auStack_b8);
    sVar5 = fread(auStack_10b8,1,0x1000,__stream);
    while (sVar5 != 0) {
      FUN_007b15a8(auStack_b8,auStack_10b8,sVar5);
      sVar5 = fread(auStack_10b8,1,0x1000,__stream);
    }
    iVar3 = ferror(__stream);
    bVar2 = iVar3 == 0;
    uVar4 = fclose(__stream);
    uVar6 = (ulong)uVar4;
    if (iVar3 == 0) {
      uVar6 = FUN_007b2168(param_2,auStack_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00277d00 | FUN_00377d00 */

uint FUN_00377d00(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined1 auStack_10b8 [4096];
  undefined1 auStack_b8 [112];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_0081e14c();
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    iVar2 = FUN_0081ef94(lVar4,param_2,0);
    uVar5 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_0081f998(lVar4);
      if (iVar2 == 0) {
        FUN_007b1588(auStack_b8);
        uVar3 = FUN_0081f9ac(lVar4,auStack_10b8,0x1000);
        while (0 < (int)uVar3) {
          FUN_007b15a8(auStack_b8,auStack_10b8);
          uVar3 = FUN_0081f9ac(lVar4,auStack_10b8,0x1000);
        }
        uVar5 = ~uVar3 >> 0x1f;
        if (-1 < (int)uVar3) {
          FUN_007b2168(param_3,auStack_b8);
        }
        FUN_0081e1d4(lVar4);
      }
      else {
        uVar5 = 0;
      }
    }
    FUN_0081e158(lVar4);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


/* ELF VA 0x00277e1c | FUN_00377e1c */

void FUN_00377e1c(undefined1 *param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  char *__s1;
  undefined4 *puVar6;
  size_t __n;
  int *piVar7;
  ulong uVar8;
  undefined1 uVar9;
  void *__dest;
  ulong local_528;
  size_t sStack_520;
  void *local_518;
  undefined1 local_510 [136];
  long lStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_290;
  undefined8 local_280;
  undefined8 local_278;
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
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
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
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    *param_1 = 2;
    if (*(long *)(lVar1 + 0x28) == local_68) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      return;
    }
    goto LAB_003783d8;
  }
  local_510._120_8_ = 0;
  local_510._112_8_ = 0;
  local_510._24_4_ = 0;
  local_510._28_4_ = 0;
  local_510._16_8_ = 0;
  local_510._40_8_ = 0;
  local_510._32_4_ = 0;
  local_510._36_4_ = 0;
  local_510._56_8_ = 0;
  local_510._48_8_ = 0;
  local_510._72_8_ = 0;
  local_510._64_8_ = 0;
  local_510._88_8_ = 0;
  local_510._80_8_ = 0;
  local_510._104_8_ = 0;
  local_510._96_8_ = 0;
  local_510._8_8_ = 0;
  local_510._0_8_ = 0;
  iVar5 = stat(param_2,(stat *)local_510);
  if ((iVar5 != 0) || ((local_510._16_4_ & 0xf000) != 0x4000)) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *param_1 = 2;
    *(undefined8 *)(param_1 + 8) = 0;
    puVar6 = (undefined4 *)__errno();
    *(undefined4 *)(param_1 + 0x20) = *puVar6;
    goto LAB_00377f8c;
  }
  uStack_78 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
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
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_268 = 0;
  local_270 = 0;
  __s1 = (char *)FUN_003783dc(&DAT_0094d108);
  if (__s1 == (char *)0x0) {
LAB_00377f30:
    uVar9 = 3;
LAB_00377f34:
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *param_1 = uVar9;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    if (((DAT_0094b360 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094b360), iVar5 != 0)) {
      FUN_00378914();
      if (DAT_0094b2bf != '\0') {
        DAT_0094b2bf = '\0';
        DAT_0094b2bc = DAT_0094b2bc ^ 0x93;
        DAT_0094b2bd = DAT_0094b2bd ^ 0xe9;
        DAT_0094b2be = DAT_0094b2be ^ 0x41;
      }
      DAT_0094b358 = (char *)&DAT_0094b2bc;
      FUN_00850a04(&DAT_0094b360);
    }
    iVar5 = strncmp(__s1,DAT_0094b358,2);
    if (iVar5 != 0) goto LAB_00377f30;
    __n = strlen(__s1 + 2);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_528);
      }
      goto LAB_003783d8;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_528 | 1);
      local_528 = CONCAT71(local_528._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00378010;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_528 = (__n | 0xf) + 2;
      sStack_520 = __n;
      local_518 = __dest;
LAB_00378010:
      memmove(__dest,__s1 + 2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    iVar5 = FUN_00378424(&local_270);
    if (iVar5 - 0x200U < 0xfffffe01) {
      *param_1 = 3;
      if ((local_528 & 1) == 0) {
LAB_00378050:
        *(size_t *)(param_1 + 0x10) = sStack_520;
        *(ulong *)(param_1 + 8) = local_528;
        *(void **)(param_1 + 0x18) = local_518;
      }
      else {
        FUN_002f188c(param_1 + 8,local_518,sStack_520);
      }
LAB_003780b8:
      bVar4 = false;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      if (DAT_0094d150 == '\x01') {
        lStack_488 = 0;
        local_510._128_8_ = 0;
        uStack_478 = 0;
        uStack_480 = 0;
        uStack_468 = 0;
        local_470 = 0;
        uStack_458 = 0;
        uStack_460 = 0;
        uStack_448 = 0;
        local_450 = 0;
        uStack_438 = 0;
        uStack_440 = 0;
        uStack_428 = 0;
        local_430 = 0;
        uStack_418 = 0;
        uStack_420 = 0;
        iVar5 = stat((char *)&local_270,(stat *)(local_510 + 0x80));
        if (iVar5 != 0) {
          piVar7 = (int *)__errno();
          if (*piVar7 == 2) {
LAB_003780a4:
            bVar4 = true;
            goto LAB_003782f4;
          }
          *param_1 = 5;
          if ((local_528 & 1) == 0) {
            *(size_t *)(param_1 + 0x10) = sStack_520;
            *(ulong *)(param_1 + 8) = local_528;
            *(void **)(param_1 + 0x18) = local_518;
          }
          else {
            FUN_002f188c(param_1 + 8,local_518,sStack_520);
          }
          goto LAB_003782e8;
        }
        *param_1 = 4;
        if ((local_528 & 1) == 0) {
          iVar5 = 0;
          *(size_t *)(param_1 + 0x10) = sStack_520;
          *(ulong *)(param_1 + 8) = local_528;
          *(void **)(param_1 + 0x18) = local_518;
        }
        else {
          FUN_002f188c(param_1 + 8,local_518,sStack_520);
          iVar5 = 0;
        }
      }
      else {
        local_278 = 0;
        local_280 = 0;
        uVar8 = FUN_003778cc(&local_270);
        if ((uVar8 & 1) == 0) {
          uVar8 = FUN_00377b74(&local_270,&local_280);
          uVar2 = local_280;
          uVar3 = local_278;
joined_r0x0037813c:
          local_280 = uVar2;
          local_278 = uVar3;
          if ((uVar8 & 1) != 0) {
            local_280._0_1_ = (char)uVar2;
            if ((((((char)DAT_0094d140 == (char)local_280) &&
                  (local_280._1_1_ = (char)((ulong)uVar2 >> 8),
                  DAT_0094d140._1_1_ == local_280._1_1_)) &&
                 (local_280._2_1_ = (char)((ulong)uVar2 >> 0x10),
                 DAT_0094d140._2_1_ == local_280._2_1_)) &&
                (((local_280._3_1_ = (char)((ulong)uVar2 >> 0x18),
                  DAT_0094d140._3_1_ == local_280._3_1_ &&
                  (local_280._4_1_ = (char)((ulong)uVar2 >> 0x20),
                  DAT_0094d140._4_1_ == local_280._4_1_)) &&
                 ((local_280._5_1_ = (char)((ulong)uVar2 >> 0x28),
                  DAT_0094d140._5_1_ == local_280._5_1_ &&
                  ((local_280._6_1_ = (char)((ulong)uVar2 >> 0x30),
                   DAT_0094d140._6_1_ == local_280._6_1_ &&
                   (local_280._7_1_ = (char)((ulong)uVar2 >> 0x38),
                   DAT_0094d140._7_1_ == local_280._7_1_)))))))) &&
               ((local_278._0_1_ = (char)uVar3, (char)DAT_0094d148 == (char)local_278 &&
                (((((local_278._1_1_ = (char)((ulong)uVar3 >> 8),
                    DAT_0094d148._1_1_ == local_278._1_1_ &&
                    (local_278._2_1_ = (char)((ulong)uVar3 >> 0x10),
                    DAT_0094d148._2_1_ == local_278._2_1_)) &&
                   (local_278._3_1_ = (char)((ulong)uVar3 >> 0x18),
                   DAT_0094d148._3_1_ == local_278._3_1_)) &&
                  ((local_278._4_1_ = (char)((ulong)uVar3 >> 0x20),
                   DAT_0094d148._4_1_ == local_278._4_1_ &&
                   (local_278._5_1_ = (char)((ulong)uVar3 >> 0x28),
                   DAT_0094d148._5_1_ == local_278._5_1_)))) &&
                 ((local_278._6_1_ = (char)((ulong)uVar3 >> 0x30),
                  DAT_0094d148._6_1_ == local_278._6_1_ &&
                  (local_278._7_1_ = (char)((ulong)uVar3 >> 0x38),
                  bVar4 = DAT_0094d148._7_1_ == local_278._7_1_, bVar4)))))))) goto LAB_003780a4;
            *param_1 = 6;
            if ((local_528 & 1) == 0) goto LAB_00378050;
            FUN_002f188c(param_1 + 8,local_518,sStack_520);
            goto LAB_003780b8;
          }
        }
        else {
          memset(local_510 + 0x80,0,0x208);
          uVar8 = FUN_00377a04(&local_270,local_510 + 0x80);
          if ((uVar8 & 1) != 0) {
            uVar8 = FUN_00377d00(local_510 + 0x80,local_290,&local_280);
            uVar2 = local_280;
            uVar3 = local_278;
            goto joined_r0x0037813c;
          }
        }
        *param_1 = 5;
        if ((local_528 & 1) == 0) {
          *(size_t *)(param_1 + 0x10) = sStack_520;
          *(ulong *)(param_1 + 8) = local_528;
          *(void **)(param_1 + 0x18) = local_518;
        }
        else {
          FUN_002f188c(param_1 + 8,local_518,sStack_520);
        }
        piVar7 = (int *)__errno();
LAB_003782e8:
        iVar5 = *piVar7;
      }
      bVar4 = false;
      *(int *)(param_1 + 0x20) = iVar5;
    }
LAB_003782f4:
    if ((local_528 & 1) != 0) {
      free(local_518);
      if (!bVar4) goto LAB_00377f8c;
LAB_00378310:
      uVar9 = 1;
      goto LAB_00377f34;
    }
    if (bVar4) goto LAB_00378310;
  }
LAB_00377f8c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_003783d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002783dc | FUN_003783dc */

void FUN_003783dc(long param_1)

{
  ulong uVar1;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    return;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar1 = 0;
    do {
      *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) ^ *(byte *)(param_1 + 0x2a);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x30));
  }
  *(undefined1 *)(param_1 + 0x29) = 1;
  return;
}


/* ELF VA 0x00278424 | FUN_00378424 */

void FUN_00378424(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x200,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x002784c4 | FUN_003784c4 */

void FUN_003784c4(void)

{
  int iVar1;
  
  if (((DAT_0094b2f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b2f0), iVar1 != 0)) {
    DAT_0094b2c6 = 1;
    DAT_0094b2c0 = 0xeb24c7b1;
    DAT_0094b2c4 = 0xb9e2;
    __cxa_atexit(FUN_003785a4,&DAT_0094b2c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b2f0);
    return;
  }
  return;
}


/* ELF VA 0x00278554 | FUN_00378554 */

void FUN_00378554(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb9;
    *param_1 = *param_1 ^ 0x9b4dbd9f;
  }
  return;
}


/* ELF VA 0x002785a4 | FUN_003785a4 */

void FUN_003785a4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002785b4 | FUN_003785b4 */

void FUN_003785b4(void)

{
  int iVar1;
  
  if (((DAT_0094b308 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b308), iVar1 != 0)) {
    DAT_0094b2ce = 1;
    DAT_0094b2c8 = 0x5972191f;
    DAT_0094b2cc = 0xd38e;
    __cxa_atexit(FUN_00378694,&DAT_0094b2c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b308);
    return;
  }
  return;
}


/* ELF VA 0x00278644 | FUN_00378644 */

void FUN_00378644(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *param_1 = *param_1 ^ 0x93b4331;
  }
  return;
}


/* ELF VA 0x00278694 | FUN_00378694 */

void FUN_00378694(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002786a4 | FUN_003786a4 */

void FUN_003786a4(void)

{
  int iVar1;
  
  if (((DAT_0094b320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b320), iVar1 != 0)) {
    DAT_0094b2d6 = 1;
    DAT_0094b2d0 = 0xd31465fd;
    DAT_0094b2d4 = 0xf192;
    __cxa_atexit(FUN_00378780,&DAT_0094b2d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b320);
    return;
  }
  return;
}


/* ELF VA 0x00278734 | FUN_00378734 */

void FUN_00378734(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf1;
    *param_1 = *param_1 ^ 0xa37d1fd3;
  }
  return;
}


/* ELF VA 0x00278780 | FUN_00378780 */

void FUN_00378780(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00278790 | FUN_00378790 */

void FUN_00378790(void)

{
  int iVar1;
  
  if (((DAT_0094b338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b338), iVar1 != 0)) {
    DAT_0094b2de = 1;
    DAT_0094b2d8 = 0xdf0a03e3;
    DAT_0094b2dc = 0x794e;
    __cxa_atexit(FUN_00378870,&DAT_0094b2d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b338);
    return;
  }
  return;
}


/* ELF VA 0x00278820 | FUN_00378820 */

void FUN_00378820(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x79;
    *param_1 = *param_1 ^ 0x8f4359cd;
  }
  return;
}


/* ELF VA 0x00278870 | FUN_00378870 */

void FUN_00378870(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00278880 | FUN_00378880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00378880(void)

{
  int iVar1;
  
  if (((DAT_0094b350 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b350), iVar1 != 0)) {
    _DAT_0094b2b8 = 0x17df33d;
    __cxa_atexit(FUN_00378904,&DAT_0094b2b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b350);
    return;
  }
  return;
}


/* ELF VA 0x00278904 | FUN_00378904 */

void FUN_00378904(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00278914 | FUN_00378914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00378914(void)

{
  int iVar1;
  
  if (((DAT_0094b368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b368), iVar1 != 0)) {
    _DAT_0094b2bc = 0x1419ab6;
    __cxa_atexit(FUN_00378998,&DAT_0094b2bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b368);
    return;
  }
  return;
}


/* ELF VA 0x00278998 | FUN_00378998 */

void FUN_00378998(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002789a8 | FUN_003789a8 */

void FUN_003789a8(long param_1)

{
  FUN_00392eb8(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  FUN_00392eb8(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002789e0 | FUN_003789e0 */

void FUN_003789e0(void)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  char cVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char *local_268;
  long *plStack_260;
  long local_258;
  undefined8 local_250;
  char *local_248;
  long *local_240;
  long local_238;
  long lStack_230;
  char local_228 [8];
  long *local_220;
  undefined8 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined1 uStack_1f9;
  undefined8 local_1f8;
  long local_1f0 [4];
  long *local_1d0;
  undefined **local_1b8 [2];
  undefined1 auStack_1a8 [16];
  byte abStack_198 [152];
  undefined **appuStack_100 [19];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_210 = 0;
  local_208 = 0;
  local_218 = &local_210;
  if (((DAT_0094ccf8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094ccf8), iVar5 != 0)) {
    FUN_0037c404();
    if (DAT_0094cf21 != '\0') {
      DAT_0094cee8 = DAT_0094cee8 ^ 0x971941d90d7fe737;
      DAT_0094cef0 = DAT_0094cef0 ^ 0x971941d90d7fe737;
      DAT_0094cf20 = DAT_0094cf20 ^ 0x37;
      DAT_0094cef8 = DAT_0094cef8 ^ 0x971941d90d7fe737;
      DAT_0094cf00 = DAT_0094cf00 ^ 0x971941d90d7fe737;
      DAT_0094cf21 = '\0';
      DAT_0094cf08 = DAT_0094cf08 ^ 0x971941d90d7fe737;
      DAT_0094cf10 = DAT_0094cf10 ^ 0x971941d90d7fe737;
      DAT_0094cf18 = DAT_0094cf18 ^ 0x971941d90d7fe737;
    }
    DAT_0094ccf0 = &DAT_0094cee8;
    FUN_00850a04(&DAT_0094ccf8);
  }
  FUN_00362f74(local_1b8,DAT_0094ccf0,4);
  if ((abStack_198[(long)local_1b8[0][-3]] & 5) != 0) goto LAB_00378c48;
  local_1d0 = (long *)0x0;
  FUN_00378f5c(local_228,local_1b8,local_1f0,0,0);
  if (local_1d0 == local_1f0) {
    lVar11 = 4;
    plVar6 = local_1f0;
LAB_00378aa4:
    (**(code **)(*plVar6 + lVar11 * 8))();
  }
  else if (local_1d0 != (long *)0x0) {
    lVar11 = 5;
    plVar6 = local_1d0;
    goto LAB_00378aa4;
  }
  if (local_228[0] == '\x01') {
    lStack_230 = -0x8000000000000000;
    local_238 = 0;
    local_240 = (long *)*local_220;
    local_248 = local_228;
    cVar10 = '\x01';
    while( true ) {
      plStack_260 = (long *)0x0;
      local_258 = 0;
      local_250 = 0x8000000000000000;
      if (cVar10 == '\x02') {
        local_258 = local_220[1];
      }
      else if (cVar10 == '\x01') {
        plStack_260 = local_220 + 1;
      }
      else {
        local_250 = 1;
      }
      local_268 = local_228;
      uVar7 = FUN_003939d4(&local_248,&local_268);
      if ((uVar7 & 1) != 0) break;
      pcVar8 = (char *)FUN_00393d04(&local_248);
      if (*pcVar8 == '\x03') {
        uVar9 = FUN_00393d04(&local_248);
        local_268 = (char *)0x0;
        plStack_260 = (long *)0x0;
        local_258 = 0;
        FUN_003657f0(uVar9,&local_268);
        local_1f8 = FUN_0037923c(&local_248);
        lVar11 = FUN_003937d4(&local_218,local_1f8,&DAT_0017b004,&local_1f8,&uStack_1f9);
        if ((*(byte *)(lVar11 + 0x38) & 1) != 0) {
          free(*(void **)(lVar11 + 0x48));
        }
        *(long **)(lVar11 + 0x40) = plStack_260;
        *(char **)(lVar11 + 0x38) = local_268;
        *(long *)(lVar11 + 0x48) = local_258;
      }
      cVar10 = local_228[0];
      if (*local_248 == '\x02') {
        local_238 = local_238 + 0x10;
      }
      else if (*local_248 == '\x01') {
        plVar6 = local_240;
        plVar3 = (long *)local_240[1];
        if ((long *)local_240[1] == (long *)0x0) {
          do {
            local_240 = (long *)plVar6[2];
            bVar4 = (long *)*local_240 != plVar6;
            plVar6 = local_240;
          } while (bVar4);
        }
        else {
          do {
            local_240 = plVar3;
            plVar3 = (long *)*local_240;
          } while ((long *)*local_240 != (long *)0x0);
        }
      }
      else {
        lStack_230 = lStack_230 + 1;
      }
    }
  }
  FUN_00366678(&local_220,local_228[0]);
LAB_00378c48:
  local_1b8[0] = &PTR_FUN_00879c00;
  appuStack_100[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1a8);
  FUN_00829bcc(local_1b8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_100);
  FUN_00828d90(&DAT_0094ce50);
  FUN_00392eb8(&DAT_0094ce78,DAT_0094ce80);
  DAT_0094ce78 = &DAT_0094ce80;
  DAT_0094ce88 = 0;
  DAT_0094ce80 = 0;
  FUN_00392eb8(&DAT_0094ce90,DAT_0094ce98);
  DAT_0094ce90 = &DAT_0094ce98;
  DAT_0094cea0 = 0;
  DAT_0094ce98 = 0;
  uVar7 = DAT_0094ce88;
  puVar12 = local_218;
  while (DAT_0094ce88 = uVar7, puVar12 != &local_210) {
    FUN_0037b798(&DAT_0094ce78,puVar12 + 4,puVar12 + 7);
    puVar2 = (undefined8 *)puVar12[1];
    puVar13 = puVar12;
    uVar7 = DAT_0094ce88;
    if ((undefined8 *)puVar12[1] == (undefined8 *)0x0) {
      do {
        puVar12 = (undefined8 *)puVar13[2];
        bVar4 = (undefined8 *)*puVar12 != puVar13;
        puVar13 = puVar12;
      } while (bVar4);
    }
    else {
      do {
        puVar12 = puVar2;
        puVar2 = (undefined8 *)*puVar12;
      } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
    }
  }
  FUN_00828dbc(&DAT_0094ce50);
  FUN_0086d2f0(1,&DAT_0094cce0);
  if (((DAT_0094cd10 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0094cd10), iVar5 != 0)) {
    FUN_0037c6dc();
    FUN_0037c8b8(&DAT_0094ce10);
    DAT_0094cd08 = &DAT_0094ce10;
    FUN_00850a04(&DAT_0094cd10);
  }
  FUN_007b14c0(DAT_0094cd08,uVar7 & 0xffffffff);
  FUN_00392eb8(&local_218,local_210);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00278f5c | FUN_00378f5c */

void FUN_00378f5c(undefined1 *param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long **pplVar4;
  long *local_190;
  undefined8 uStack_188;
  long local_180 [4];
  long *local_160 [2];
  long local_150 [4];
  long *local_130;
  long *local_118;
  void *local_e0;
  void *local_d8;
  byte local_c8;
  void *local_b8;
  long local_80 [4];
  long *local_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_2;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  plVar2 = (long *)param_3[4];
  uStack_188 = *(undefined8 *)((long)param_2 + *(long *)(lVar3 + -0x18) + 0x28);
  local_190 = param_2;
  if (plVar2 == (long *)0x0) {
    local_160[0] = (long *)0x0;
LAB_00378fdc:
    pplVar4 = local_60;
LAB_00379020:
    *pplVar4 = (long *)0x0;
  }
  else {
    if (plVar2 == param_3) {
      local_160[0] = local_180;
      (**(code **)(*param_3 + 0x18))(param_3,local_180);
    }
    else {
      local_160[0] = (long *)(**(code **)(*plVar2 + 0x10))();
    }
    if (local_160[0] == (long *)0x0) goto LAB_00378fdc;
    if (local_160[0] != local_180) {
      pplVar4 = local_160;
      local_60[0] = local_160[0];
      goto LAB_00379020;
    }
    local_60[0] = local_80;
    (**(code **)(local_180[0] + 0x18))(local_180,local_80);
  }
  FUN_0036776c(local_150,&local_190,local_80,param_4 & 1,param_5 & 1);
  if (local_60[0] == local_80) {
    lVar3 = 4;
    plVar2 = local_80;
LAB_00379060:
    (**(code **)(*plVar2 + lVar3 * 8))();
  }
  else if (local_60[0] != (long *)0x0) {
    lVar3 = 5;
    plVar2 = local_60[0];
    goto LAB_00379060;
  }
  FUN_00366f74(local_150,1,param_1);
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_118 != (long *)0x0) {
    lVar3 = (long)local_118 + *(long *)(*local_118 + -0x18);
    FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) & 2);
  }
  if (local_130 == local_150) {
    lVar3 = 4;
    local_130 = local_150;
LAB_003790e0:
    (**(code **)(*local_130 + lVar3 * 8))();
  }
  else if (local_130 != (long *)0x0) {
    lVar3 = 5;
    goto LAB_003790e0;
  }
  if (local_160[0] == local_180) {
    lVar3 = 4;
    plVar2 = local_180;
  }
  else {
    if (local_160[0] == (long *)0x0) goto LAB_0037911c;
    lVar3 = 5;
    plVar2 = local_160[0];
  }
  (**(code **)(*plVar2 + lVar3 * 8))();
LAB_0037911c:
  if (local_190 != (long *)0x0) {
    lVar3 = (long)local_190 + *(long *)(*local_190 + -0x18);
    FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) & 2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027923c | FUN_0037923c */

long FUN_0037923c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)*param_1 == '\x01') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return param_1[1] + 0x20;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    FUN_002c318c(auStack_50,"cannot use key() for non-object iterators");
    FUN_00393b1c(uVar2,0xcf,auStack_50,*param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876608,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00279350 | FUN_00379350 */

undefined4 FUN_00379350(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  FUN_00828d90(&DAT_0094ce50);
  uVar1 = FUN_003793cc(&DAT_0094ce78,param_1,param_2);
  FUN_00828dbc(&DAT_0094ce50);
  return uVar1;
}


/* ELF VA 0x002793cc | FUN_003793cc */

/* WARNING: Removing unreachable block (ram,0x00379860) */
/* WARNING: Type propagation algorithm not settling */

void FUN_003793cc(long *param_1,char *param_2,ulong *param_3)

{
  size_t __n;
  void *__src;
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  size_t __n_00;
  ulong uVar7;
  char *pcVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  long *plVar15;
  byte *pbVar16;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined8 uVar17;
  byte bVar24;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined8 uVar25;
  byte bVar32;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  ulong local_80;
  ulong local_78;
  byte *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  sVar5 = 0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((param_2 != (char *)0x0) && (param_1[2] != 0)) {
    if (((DAT_0094b378 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0094b378), iVar4 != 0)) {
      DAT_0094b370 = (byte *)FUN_0037c9ec(&local_80);
      if (DAT_0094b370[3] != 0) {
        DAT_0094b370[3] = 0;
        *DAT_0094b370 = *DAT_0094b370 ^ 0x97;
        DAT_0094b370[1] = DAT_0094b370[1] ^ 0x43;
        DAT_0094b370[2] = DAT_0094b370[2] ^ 0xbd;
      }
      FUN_00850a04(&DAT_0094b378);
    }
    sVar5 = strcspn(param_2,(char *)DAT_0094b370);
    if (0xffffffffffffffef < sVar5) {
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_00379b9c;
    }
    if (sVar5 < 0x17) {
      pbVar16 = (byte *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00379480;
    }
    else {
      pbVar16 = (byte *)FUN_0086ab34((sVar5 | 0xf) + 1);
      local_80 = (sVar5 | 0xf) + 2;
      local_78 = sVar5;
      local_70 = pbVar16;
LAB_00379480:
      memcpy(pbVar16,param_2,sVar5);
    }
    pbVar16[sVar5] = 0;
    pbVar16 = (byte *)((ulong)&local_80 | 1);
    uVar7 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      pbVar16 = local_70;
      uVar7 = local_78;
    }
    if (uVar7 != 0) {
      pbVar12 = pbVar16;
      if (7 < uVar7) {
        if (uVar7 < 0x10) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar7 & 0xfffffffffffffff0;
          pbVar12 = pbVar16 + 7;
          uVar13 = uVar10;
          do {
            uVar25 = *(undefined8 *)(pbVar12 + 1);
            uVar17 = *(undefined8 *)(pbVar12 + -7);
            bVar18 = (byte)((ulong)uVar17 >> 8);
            bVar19 = (byte)((ulong)uVar17 >> 0x10);
            bVar20 = (byte)((ulong)uVar17 >> 0x18);
            bVar21 = (byte)((ulong)uVar17 >> 0x20);
            bVar22 = (byte)((ulong)uVar17 >> 0x28);
            bVar23 = (byte)((ulong)uVar17 >> 0x30);
            bVar24 = (byte)((ulong)uVar17 >> 0x38);
            bVar26 = (byte)((ulong)uVar25 >> 8);
            bVar27 = (byte)((ulong)uVar25 >> 0x10);
            bVar28 = (byte)((ulong)uVar25 >> 0x18);
            bVar29 = (byte)((ulong)uVar25 >> 0x20);
            bVar30 = (byte)((ulong)uVar25 >> 0x28);
            bVar31 = (byte)((ulong)uVar25 >> 0x30);
            bVar32 = (byte)((ulong)uVar25 >> 0x38);
            if ((byte)((byte)uVar17 + 0xbf) < 0x1a) {
              pbVar12[-7] = (byte)uVar17 | 0x20;
            }
            if ((byte)(bVar18 + 0xbf) < 0x1a) {
              pbVar12[-6] = bVar18 | 0x20;
            }
            if ((byte)(bVar19 + 0xbf) < 0x1a) {
              pbVar12[-5] = bVar19 | 0x20;
            }
            if ((byte)(bVar20 + 0xbf) < 0x1a) {
              pbVar12[-4] = bVar20 | 0x20;
            }
            if ((byte)(bVar21 + 0xbf) < 0x1a) {
              pbVar12[-3] = bVar21 | 0x20;
            }
            if ((byte)(bVar22 + 0xbf) < 0x1a) {
              pbVar12[-2] = bVar22 | 0x20;
            }
            if ((byte)(bVar23 + 0xbf) < 0x1a) {
              pbVar12[-1] = bVar23 | 0x20;
            }
            if ((byte)(bVar24 + 0xbf) < 0x1a) {
              *pbVar12 = bVar24 | 0x20;
            }
            if ((byte)((byte)uVar25 + 0xbf) < 0x1a) {
              pbVar12[1] = (byte)uVar25 | 0x20;
            }
            if ((byte)(bVar26 + 0xbf) < 0x1a) {
              pbVar12[2] = bVar26 | 0x20;
            }
            if ((byte)(bVar27 + 0xbf) < 0x1a) {
              pbVar12[3] = bVar27 | 0x20;
            }
            if ((byte)(bVar28 + 0xbf) < 0x1a) {
              pbVar12[4] = bVar28 | 0x20;
            }
            if ((byte)(bVar29 + 0xbf) < 0x1a) {
              pbVar12[5] = bVar29 | 0x20;
            }
            if ((byte)(bVar30 + 0xbf) < 0x1a) {
              pbVar12[6] = bVar30 | 0x20;
            }
            if ((byte)(bVar31 + 0xbf) < 0x1a) {
              pbVar12[7] = bVar31 | 0x20;
            }
            if ((byte)(bVar32 + 0xbf) < 0x1a) {
              pbVar12[8] = bVar32 | 0x20;
            }
            uVar13 = uVar13 - 0x10;
            pbVar12 = pbVar12 + 0x10;
          } while (uVar13 != 0);
          if (uVar7 == uVar10) goto LAB_003797ec;
          if (((uint)uVar7 >> 3 & 1) == 0) {
            pbVar12 = pbVar16 + uVar10;
            goto LAB_00379a80;
          }
        }
        uVar13 = uVar7 & 0xfffffffffffffff8;
        pbVar12 = pbVar16 + uVar13;
        lVar11 = uVar10 - uVar13;
        pbVar14 = pbVar16 + uVar10 + 3;
        do {
          uVar17 = *(undefined8 *)(pbVar14 + -3);
          bVar18 = (byte)((ulong)uVar17 >> 8);
          bVar19 = (byte)((ulong)uVar17 >> 0x10);
          bVar20 = (byte)((ulong)uVar17 >> 0x18);
          bVar21 = (byte)((ulong)uVar17 >> 0x20);
          bVar22 = (byte)((ulong)uVar17 >> 0x28);
          bVar23 = (byte)((ulong)uVar17 >> 0x30);
          bVar24 = (byte)((ulong)uVar17 >> 0x38);
          if ((byte)((byte)uVar17 + 0xbf) < 0x1a) {
            pbVar14[-3] = (byte)uVar17 | 0x20;
          }
          if ((byte)(bVar18 + 0xbf) < 0x1a) {
            pbVar14[-2] = bVar18 | 0x20;
          }
          if ((byte)(bVar19 + 0xbf) < 0x1a) {
            pbVar14[-1] = bVar19 | 0x20;
          }
          if ((byte)(bVar20 + 0xbf) < 0x1a) {
            *pbVar14 = bVar20 | 0x20;
          }
          if ((byte)(bVar21 + 0xbf) < 0x1a) {
            pbVar14[1] = bVar21 | 0x20;
          }
          if ((byte)(bVar22 + 0xbf) < 0x1a) {
            pbVar14[2] = bVar22 | 0x20;
          }
          if ((byte)(bVar23 + 0xbf) < 0x1a) {
            pbVar14[3] = bVar23 | 0x20;
          }
          if ((byte)(bVar24 + 0xbf) < 0x1a) {
            pbVar14[4] = bVar24 | 0x20;
          }
          lVar11 = lVar11 + 8;
          pbVar14 = pbVar14 + 8;
        } while (lVar11 != 0);
        if (uVar7 == uVar13) goto LAB_003797ec;
      }
LAB_00379a80:
      do {
        if (*pbVar12 - 0x41 < 0x1a) {
          *pbVar12 = *pbVar12 | 0x20;
        }
        pbVar12 = pbVar12 + 1;
      } while (pbVar12 != pbVar16 + uVar7);
    }
LAB_003797ec:
    plVar6 = (long *)FUN_0037ca84(param_1 + 3,&local_80);
    if (param_1 + 4 == plVar6) {
      uVar7 = FUN_0037c924(&local_80);
      if ((uVar7 & 1) == 0) {
LAB_00379984:
        plVar6 = (long *)*param_1;
        while (plVar6 != param_1 + 1) {
          pcVar8 = (char *)((long)plVar6 + 0x21);
          if ((*(byte *)(plVar6 + 4) & 1) != 0) {
            pcVar8 = (char *)plVar6[6];
          }
          pcVar8 = strstr(param_2,pcVar8);
          if (pcVar8 != (char *)0x0) {
            sVar5 = 2;
            goto joined_r0x00379ab8;
          }
          plVar2 = (long *)plVar6[1];
          plVar15 = plVar6;
          if ((long *)plVar6[1] == (long *)0x0) {
            do {
              plVar6 = (long *)plVar15[2];
              bVar3 = (long *)*plVar6 != plVar15;
              plVar15 = plVar6;
            } while (bVar3);
          }
          else {
            do {
              plVar6 = plVar2;
              plVar2 = (long *)*plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
        }
      }
      else {
        plVar6 = (long *)param_1[1];
        if (plVar6 != (long *)0x0) {
          pbVar16 = (byte *)((ulong)&local_80 | 1);
          uVar7 = local_80 >> 1 & 0x7f;
          if ((local_80 & 1) != 0) {
            pbVar16 = local_70;
            uVar7 = local_78;
          }
          do {
            uVar13 = (ulong)(*(byte *)(plVar6 + 4) >> 1);
            pvVar9 = (void *)((long)plVar6 + 0x21);
            if ((*(byte *)(plVar6 + 4) & 1) != 0) {
              uVar13 = plVar6[5];
              pvVar9 = (void *)plVar6[6];
            }
            sVar5 = uVar13;
            if (uVar7 <= uVar13) {
              sVar5 = uVar7;
            }
            iVar4 = memcmp(pbVar16,pvVar9,sVar5);
            bVar3 = uVar7 < uVar13;
            if (iVar4 != 0) {
              bVar3 = iVar4 < 0;
            }
            if (!bVar3) {
              iVar4 = memcmp(pvVar9,pbVar16,sVar5);
              bVar3 = uVar13 < uVar7;
              if (iVar4 != 0) {
                bVar3 = iVar4 < 0;
              }
              if (!bVar3) goto LAB_00379984;
              plVar6 = plVar6 + 1;
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
        }
      }
      sVar5 = 0;
    }
    else {
      bVar18 = *(byte *)(plVar6 + 7);
      __n = (ulong)(bVar18 >> 1);
      if ((bVar18 & 1) != 0) {
        __n = plVar6[8];
      }
      __n_00 = strlen(param_2 + sVar5);
      uVar7 = __n + __n_00;
      if (0xffffffffffffffef < uVar7) {
        sVar5 = __n_00;
        if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_98);
        }
        goto LAB_00379b9c;
      }
      if (uVar7 < 0x17) {
        uStack_90 = 0;
        local_88 = (void *)0x0;
        local_98 = (ulong)(byte)(((uint)uVar7 & 0xff) << 1);
        pvVar9 = (void *)((ulong)&local_98 | 1);
      }
      else {
        uVar13 = (uVar7 | 0xf) + 1;
        pvVar9 = (void *)FUN_0086ab34(uVar13);
        local_98 = uVar13 | 1;
        uStack_90 = uVar7;
        local_88 = pvVar9;
      }
      if (__n != 0) {
        __src = (void *)((long)plVar6 + 0x39);
        if ((bVar18 & 1) != 0) {
          __src = (void *)plVar6[9];
        }
        memmove(pvVar9,__src,__n);
      }
      if (__n_00 != 0) {
        memcpy((void *)((long)pvVar9 + __n),param_2 + sVar5,__n_00);
      }
      uVar7 = *param_3;
      *(undefined1 *)((long)((long)pvVar9 + __n) + __n_00) = 0;
      if ((uVar7 & 1) != 0) {
        free((void *)param_3[2]);
      }
      sVar5 = 1;
      param_3[1] = uStack_90;
      *param_3 = local_98;
      param_3[2] = (ulong)local_88;
    }
joined_r0x00379ab8:
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00379b9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar5);
}


/* ELF VA 0x00279ba0 | FUN_00379ba0 */

void FUN_00379ba0(undefined8 *param_1,byte *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_00828d90(&DAT_0094ce50);
  puVar1 = (undefined8 *)FUN_0037ca84(&DAT_0094ce78,param_2);
  if (puVar1 != &DAT_0094ce80) {
    param_2 = (byte *)(puVar1 + 7);
  }
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  FUN_00828dbc(&DAT_0094ce50);
  return;
}


/* ELF VA 0x00279c48 | FUN_00379c48 */

void FUN_00379c48(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  byte bVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *__s2;
  byte local_60;
  undefined7 uStack_5f;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00828d90(&DAT_0094ce50);
  FUN_00379df0(&local_60,&DAT_0094ce78,param_2);
  pvVar6 = local_50;
  bVar5 = local_60;
  bVar3 = *param_2;
  uVar8 = (ulong)(local_60 >> 1);
  uVar1 = uVar8;
  if ((local_60 & 1) != 0) {
    uVar1 = sStack_58;
  }
  uVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == uVar2) {
    __s2 = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      __s2 = param_2 + 1;
    }
    if ((local_60 & 1) == 0) {
      if (1 < local_60) {
        pbVar9 = (byte *)((ulong)&local_60 | 1);
        do {
          if (*pbVar9 != *__s2) goto LAB_00379d0c;
          uVar8 = uVar8 - 1;
          pbVar9 = pbVar9 + 1;
          __s2 = __s2 + 1;
        } while (uVar8 != 0);
      }
    }
    else {
      iVar7 = memcmp(local_50,__s2,sStack_58);
      if (iVar7 != 0) goto LAB_00379d40;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
LAB_00379d0c:
    if ((local_60 & 1) == 0) {
      param_1[1] = sStack_58;
      *param_1 = CONCAT71(uStack_5f,local_60);
      param_1[2] = local_50;
      goto LAB_00379d64;
    }
LAB_00379d40:
    FUN_002f188c(param_1,pvVar6,sStack_58);
    bVar5 = local_60;
  }
  if ((bVar5 & 1) != 0) {
    free(local_50);
  }
LAB_00379d64:
  FUN_00828dbc(&DAT_0094ce50);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00279df0 | FUN_00379df0 */

void FUN_00379df0(undefined8 *param_1,long param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  byte *__s1;
  byte bVar2;
  bool bVar3;
  void *__s2;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  
  lVar5 = FUN_0037ca84(param_2 + 0x18);
  if (param_2 + 0x20 == lVar5) {
    uVar6 = FUN_0037c924(param_3);
    if ((uVar6 & 1) == 0) {
LAB_00379f30:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      plVar8 = *(long **)(param_2 + 8);
      bVar2 = *param_3;
      if (plVar8 != (long *)0x0) {
        uVar6 = *(ulong *)(param_3 + 8);
        __s1 = *(byte **)(param_3 + 0x10);
        if ((bVar2 & 1) == 0) {
          __s1 = param_3 + 1;
          uVar6 = (ulong)(bVar2 >> 1);
        }
        do {
          uVar1 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
          __s2 = (void *)((long)plVar8 + 0x21);
          if ((*(byte *)(plVar8 + 4) & 1) != 0) {
            uVar1 = plVar8[5];
            __s2 = (void *)plVar8[6];
          }
          __n = uVar1;
          if (uVar6 <= uVar1) {
            __n = uVar6;
          }
          iVar4 = memcmp(__s1,__s2,__n);
          bVar3 = uVar6 < uVar1;
          if (iVar4 != 0) {
            bVar3 = iVar4 < 0;
          }
          if (!bVar3) {
            iVar4 = memcmp(__s2,__s1,__n);
            bVar3 = uVar1 < uVar6;
            if (iVar4 != 0) {
              bVar3 = iVar4 < 0;
            }
            if (!bVar3) goto LAB_00379f30;
            plVar8 = plVar8 + 1;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      if ((bVar2 & 1) != 0) {
        uVar7 = *(undefined8 *)(param_3 + 8);
        uVar9 = *(undefined8 *)(param_3 + 0x10);
        goto LAB_00379f0c;
      }
      uVar9 = *(undefined8 *)param_3;
      uVar7 = *(undefined8 *)(param_3 + 0x10);
      param_1[1] = *(undefined8 *)(param_3 + 8);
      *param_1 = uVar9;
      param_1[2] = uVar7;
    }
  }
  else {
    if ((*(byte *)(lVar5 + 0x38) & 1) != 0) {
      uVar7 = *(undefined8 *)(lVar5 + 0x40);
      uVar9 = *(undefined8 *)(lVar5 + 0x48);
LAB_00379f0c:
      FUN_002f188c(param_1,uVar9,uVar7);
      return;
    }
    uVar9 = *(undefined8 *)(lVar5 + 0x40);
    uVar7 = *(undefined8 *)(lVar5 + 0x38);
    param_1[2] = *(undefined8 *)(lVar5 + 0x48);
    param_1[1] = uVar9;
    *param_1 = uVar7;
  }
  return;
}


/* ELF VA 0x00279f78 | FUN_00379f78 */

void FUN_00379f78(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_00828d90(&DAT_0094ce50);
  uVar1 = DAT_0094ce78;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  FUN_00393eac(param_1,uVar1,&DAT_0094ce80);
  FUN_00828dbc(&DAT_0094ce50);
  return;
}


/* ELF VA 0x00279ff8 | FUN_00379ff8 */

undefined4 FUN_00379ff8(void)

{
  return DAT_0094cce0;
}


/* ELF VA 0x0027a00c | FUN_0037a00c */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0037a00c(ulong *param_1,byte *param_2,ulong *param_3)

{
  char *pcVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  ulong uVar14;
  size_t sVar15;
  byte *pbVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  byte *pbVar20;
  undefined1 *__dest;
  char *pcVar21;
  long *plVar22;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar23;
  byte bVar30;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined8 uVar31;
  byte bVar38;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  byte local_158 [8];
  size_t local_150;
  void *local_148;
  undefined8 local_140;
  ulong uStack_138;
  byte *local_130;
  byte *local_128;
  undefined8 local_120;
  ulong local_118;
  void *local_108;
  byte local_100;
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  byte local_98;
  void *local_88;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 & 1) == 0) {
    uStack_168 = param_3[1];
    local_170 = *param_3;
    local_160 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_170,param_3[2],param_3[1]);
  }
  FUN_0037b3cc(local_158,&local_170);
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  uVar10 = (ulong)(local_158[0] >> 1);
  uVar9 = uVar10;
  if ((local_158[0] & 1) != 0) {
    uVar9 = local_150;
  }
  if (uVar9 == 0) {
LAB_0037a9d4:
    FUN_00828d90(&DAT_0094ce50);
    uStack_138 = 0;
    local_130 = (byte *)0x0;
    local_140 = &uStack_138;
    FUN_00393eac(&local_140,DAT_0094ce78,&DAT_0094ce80);
    local_120 = 0;
    local_118 = 0;
    local_128 = (byte *)&local_120;
    FUN_00393eac(&local_128,DAT_0094ce90,&DAT_0094ce98);
    iVar6 = FUN_0037b798(&DAT_0094ce78,param_2,param_3);
    if (iVar6 == 0) {
      uVar9 = FUN_0037baf4(&DAT_0094ce78);
      if ((uVar9 & 1) == 0) {
        FUN_00392a98(&DAT_0094ce78,local_140,&uStack_138);
        FUN_00392a98(&DAT_0094ce90,local_128,&local_120);
        if (((DAT_0094cde8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cde8), iVar6 != 0)) {
          FUN_003931e4();
          if (DAT_0094cfa5 != '\0') {
            DAT_0094cfa5 = '\0';
            DAT_0094cf68 = DAT_0094cf68 ^ 0x8719637309815153;
            DAT_0094cf70 = DAT_0094cf70 ^ 0x8719637309815153;
            DAT_0094cfa0 = DAT_0094cfa0 ^ 0x53;
            DAT_0094cf78 = DAT_0094cf78 ^ 0x8719637309815153;
            DAT_0094cf80 = DAT_0094cf80 ^ 0x8719637309815153;
            DAT_0094cfa1 = DAT_0094cfa1 ^ 0x51;
            DAT_0094cfa2 = DAT_0094cfa2 ^ 0x81;
            DAT_0094cf88 = DAT_0094cf88 ^ 0x8719637309815153;
            DAT_0094cf90 = DAT_0094cf90 ^ 0x8719637309815153;
            DAT_0094cf98 = DAT_0094cf98 ^ 0x8719637309815153;
            DAT_0094cfa3 = DAT_0094cfa3 ^ 9;
            DAT_0094cfa4 = DAT_0094cfa4 ^ 0x73;
          }
          DAT_0094cde0 = (char *)&DAT_0094cf68;
          FUN_00850a04(&DAT_0094cde8);
        }
        pcVar21 = DAT_0094cde0;
        sVar7 = strlen(DAT_0094cde0);
        if (0xffffffffffffffef < sVar7) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(param_1);
          }
          goto LAB_0037b3c8;
        }
        if (sVar7 < 0x17) goto LAB_0037abec;
        uVar9 = (sVar7 | 0xf) + 1;
        pvVar8 = (void *)FUN_0086ab34(uVar9);
        goto LAB_0037ac1c;
      }
      FUN_0086d2f0(1,&DAT_0094cce0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      if (iVar6 == 2) {
        if (((DAT_0094cd88 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cd88), iVar6 != 0)) {
          FUN_00391bd0();
          if (DAT_0094d107 != '\0') {
            _DAT_0094d0b0 = _DAT_0094d0b0 ^ 0x558bf9a58fbd6dbf;
            uRam000000000094d0b8 = uRam000000000094d0b8 ^ 0x558bf9a58fbd6dbf;
            _DAT_0094d0c0 = _DAT_0094d0c0 ^ 0x558bf9a58fbd6dbf;
            uRam000000000094d0c8 = uRam000000000094d0c8 ^ 0x558bf9a58fbd6dbf;
            _DAT_0094d0d0 = _DAT_0094d0d0 ^ 0x558bf9a58fbd6dbf;
            uRam000000000094d0d8 = uRam000000000094d0d8 ^ 0x558bf9a58fbd6dbf;
            _DAT_0094d0e0 = _DAT_0094d0e0 ^ 0x558bf9a58fbd6dbf;
            uRam000000000094d0e8 = uRam000000000094d0e8 ^ 0x558bf9a58fbd6dbf;
            _DAT_0094d0f0 = _DAT_0094d0f0 ^ 0x558bf9a58fbd6dbf;
            uRam000000000094d0f8 = uRam000000000094d0f8 ^ 0x558bf9a58fbd6dbf;
            DAT_0094d104 = DAT_0094d104 ^ 0xa5;
            DAT_0094d105 = DAT_0094d105 ^ 0xf9;
            DAT_0094d100 = DAT_0094d100 ^ 0x8fbd6dbf;
            DAT_0094d106 = DAT_0094d106 ^ 0x8b;
            DAT_0094d107 = '\0';
          }
          DAT_0094cd80 = &DAT_0094d0b0;
          FUN_00850a04(&DAT_0094cd88);
        }
        pcVar21 = DAT_0094cd80;
        sVar7 = strlen(DAT_0094cd80);
        if (0xffffffffffffffef < sVar7) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(param_1);
          }
          goto LAB_0037b3c8;
        }
        if (sVar7 < 0x17) goto LAB_0037abec;
        uVar9 = (sVar7 | 0xf) + 1;
        pvVar8 = (void *)FUN_0086ab34(uVar9);
LAB_0037ac1c:
        param_1[1] = sVar7;
        param_1[2] = (ulong)pvVar8;
        *param_1 = uVar9 | 1;
LAB_0037ac2c:
        memmove(pvVar8,pcVar21,sVar7);
      }
      else {
        if (iVar6 != 3) {
          if (((DAT_0094cdb8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cdb8), iVar6 != 0)) {
            FUN_00392350();
            FUN_00392564(&DAT_0094ce2c);
            DAT_0094cdb0 = &DAT_0094ce2c;
            FUN_00850a04(&DAT_0094cdb8);
          }
          pcVar21 = DAT_0094cdb0;
          sVar7 = strlen(DAT_0094cdb0);
          if (0xffffffffffffffef < sVar7) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(param_1);
            }
            goto LAB_0037b3c8;
          }
          if (sVar7 < 0x17) goto LAB_0037abec;
          uVar9 = (sVar7 | 0xf) + 1;
          pvVar8 = (void *)FUN_0086ab34(uVar9);
          goto LAB_0037ac1c;
        }
        if (((DAT_0094cda0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cda0), iVar6 != 0)) {
          FUN_00391fa4();
          if (DAT_0094d0a2 != '\0') {
            DAT_0094d0a2 = '\0';
            _DAT_0094d050 = _DAT_0094d050 ^ 0x5d5373a54167492b;
            uRam000000000094d058 = uRam000000000094d058 ^ 0x5d5373a54167492b;
            _DAT_0094d060 = _DAT_0094d060 ^ 0x5d5373a54167492b;
            uRam000000000094d068 = uRam000000000094d068 ^ 0x5d5373a54167492b;
            DAT_0094d0a0 = DAT_0094d0a0 ^ 0x2b;
            DAT_0094d0a1 = DAT_0094d0a1 ^ 0x49;
            _DAT_0094d070 = _DAT_0094d070 ^ 0x5d5373a54167492b;
            uRam000000000094d078 = uRam000000000094d078 ^ 0x5d5373a54167492b;
            _DAT_0094d080 = _DAT_0094d080 ^ 0x5d5373a54167492b;
            uRam000000000094d088 = uRam000000000094d088 ^ 0x5d5373a54167492b;
            _DAT_0094d090 = _DAT_0094d090 ^ 0x5d5373a54167492b;
            uRam000000000094d098 = uRam000000000094d098 ^ 0x5d5373a54167492b;
          }
          DAT_0094cd98 = &DAT_0094d050;
          FUN_00850a04(&DAT_0094cda0);
        }
        pcVar21 = DAT_0094cd98;
        sVar7 = strlen(DAT_0094cd98);
        if (0xffffffffffffffef < sVar7) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(param_1);
          }
          goto LAB_0037b3c8;
        }
        if (0x16 < sVar7) {
          uVar9 = (sVar7 | 0xf) + 1;
          pvVar8 = (void *)FUN_0086ab34(uVar9);
          goto LAB_0037ac1c;
        }
LAB_0037abec:
        pvVar8 = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar7 << 1);
        if (sVar7 != 0) goto LAB_0037ac2c;
      }
      *(undefined1 *)((long)pvVar8 + sVar7) = 0;
    }
    FUN_00392eb8(&local_128,local_120);
    FUN_00392eb8(&local_140,uStack_138);
    FUN_00828dbc(&DAT_0094ce50);
  }
  else {
    bVar24 = *param_2;
    uVar17 = (ulong)(bVar24 >> 1);
    if ((bVar24 & 1) != 0) {
      uVar17 = *(ulong *)(param_2 + 8);
    }
    if (uVar9 == uVar17) {
      pbVar16 = *(byte **)(param_2 + 0x10);
      if ((bVar24 & 1) == 0) {
        pbVar16 = param_2 + 1;
      }
      if ((local_158[0] & 1) == 0) {
        if (1 < local_158[0]) {
          pbVar11 = (byte *)((ulong)local_158 | 1);
          do {
            if (*pbVar11 != *pbVar16) goto LAB_0037a118;
            uVar10 = uVar10 - 1;
            pbVar11 = pbVar11 + 1;
            pbVar16 = pbVar16 + 1;
          } while (uVar10 != 0);
        }
      }
      else {
        iVar6 = memcmp(local_148,pbVar16,local_150);
        if (iVar6 != 0) goto LAB_0037a118;
      }
      goto LAB_0037a9d4;
    }
LAB_0037a118:
    sVar7 = strlen(s__neiz_0093c648);
    if (0xffffffffffffffef < sVar7) {
      param_1 = &local_80;
LAB_0037ace4:
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_0037b3c8;
    }
    if (sVar7 < 0x17) {
      pcVar21 = (char *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_0037a170;
    }
    else {
      uVar9 = (sVar7 | 0xf) + 1;
      pcVar21 = (char *)FUN_0086ab34(uVar9);
      local_80 = uVar9 | 1;
      local_78 = sVar7;
      local_70 = pcVar21;
LAB_0037a170:
      memcpy(pcVar21,s__neiz_0093c648,sVar7);
    }
    pcVar21[sVar7] = '\0';
    if (((DAT_0094cd28 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cd28), iVar6 != 0)) {
      FUN_00390cb4();
      if (DAT_0094cce4._3_1_ != '\0') {
        DAT_0094cce4._3_1_ = '\0';
        DAT_0094cce4._0_1_ = (byte)DAT_0094cce4 ^ 0xd3;
        DAT_0094cce4._1_1_ = DAT_0094cce4._1_1_ ^ 0x1f;
        DAT_0094cce4._2_1_ = DAT_0094cce4._2_1_ ^ 0x7d;
      }
      DAT_0094cd20 = (char *)&DAT_0094cce4;
      FUN_00850a04(&DAT_0094cd28);
    }
    pcVar4 = DAT_0094cd20;
    uVar9 = local_80 >> 1 & 0x7f;
    pcVar21 = (char *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      uVar9 = local_78;
      pcVar21 = local_70;
    }
    sVar7 = strlen(DAT_0094cd20);
    uVar10 = 0xffffffffffffffff;
    if ((uVar9 != 0) && (sVar7 != 0)) {
      pcVar1 = pcVar21 + uVar9;
      pcVar12 = pcVar21;
      do {
        sVar15 = sVar7;
        pcVar19 = pcVar4;
        do {
          pcVar13 = pcVar12;
          if (*pcVar12 == *pcVar19) goto LAB_0037a210;
          sVar15 = sVar15 - 1;
          pcVar19 = pcVar19 + 1;
        } while (sVar15 != 0);
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar1;
      } while (pcVar12 != pcVar1);
LAB_0037a210:
      uVar10 = (long)pcVar13 - (long)pcVar21;
      if (pcVar13 == pcVar1) {
        uVar10 = 0xffffffffffffffff;
      }
    }
    if (uVar10 <= uVar9) {
      uVar9 = uVar10;
    }
    if (0xffffffffffffffef < uVar9) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_140);
      }
      goto LAB_0037b3c8;
    }
    if (uVar9 < 0x17) {
      pbVar16 = (byte *)((ulong)&local_140 | 1);
      local_140 = (ulong *)CONCAT71(local_140._1_7_,(char)((int)uVar9 << 1));
      if (uVar9 != 0) goto LAB_0037a26c;
    }
    else {
      uVar10 = (uVar9 | 0xf) + 1;
      pbVar16 = (byte *)FUN_0086ab34(uVar10);
      local_140 = (ulong *)(uVar10 | 1);
      uStack_138 = uVar9;
      local_130 = pbVar16;
LAB_0037a26c:
      memmove(pbVar16,pcVar21,uVar9);
    }
    pbVar16[uVar9] = 0;
    uVar9 = (ulong)((byte)local_140 >> 1);
    pbVar16 = (byte *)((ulong)&local_140 | 1);
    uVar10 = uVar9;
    if (((ulong)local_140 & 1) != 0) {
      pbVar16 = local_130;
      uVar10 = uStack_138;
    }
    if (uVar10 != 0) {
      pbVar11 = pbVar16;
      if (uVar10 < 8) {
LAB_0037acb0:
        do {
          if (*pbVar11 - 0x41 < 0x1a) {
            *pbVar11 = *pbVar11 | 0x20;
          }
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 != pbVar16 + uVar10);
      }
      else if (uVar10 < 0x10) {
        uVar17 = 0;
LAB_0037a2bc:
        uVar9 = uVar10 & 0xfffffffffffffff8;
        pbVar11 = pbVar16 + uVar9;
        lVar18 = uVar17 - uVar9;
        pbVar20 = pbVar16 + uVar17 + 3;
        do {
          uVar23 = *(undefined8 *)(pbVar20 + -3);
          bVar24 = (byte)((ulong)uVar23 >> 8);
          bVar25 = (byte)((ulong)uVar23 >> 0x10);
          bVar26 = (byte)((ulong)uVar23 >> 0x18);
          bVar27 = (byte)((ulong)uVar23 >> 0x20);
          bVar28 = (byte)((ulong)uVar23 >> 0x28);
          bVar29 = (byte)((ulong)uVar23 >> 0x30);
          bVar30 = (byte)((ulong)uVar23 >> 0x38);
          if ((byte)((byte)uVar23 + 0xbf) < 0x1a) {
            pbVar20[-3] = (byte)uVar23 | 0x20;
          }
          if ((byte)(bVar24 + 0xbf) < 0x1a) {
            pbVar20[-2] = bVar24 | 0x20;
          }
          if ((byte)(bVar25 + 0xbf) < 0x1a) {
            pbVar20[-1] = bVar25 | 0x20;
          }
          if ((byte)(bVar26 + 0xbf) < 0x1a) {
            *pbVar20 = bVar26 | 0x20;
          }
          if ((byte)(bVar27 + 0xbf) < 0x1a) {
            pbVar20[1] = bVar27 | 0x20;
          }
          if ((byte)(bVar28 + 0xbf) < 0x1a) {
            pbVar20[2] = bVar28 | 0x20;
          }
          if ((byte)(bVar29 + 0xbf) < 0x1a) {
            pbVar20[3] = bVar29 | 0x20;
          }
          if ((byte)(bVar30 + 0xbf) < 0x1a) {
            pbVar20[4] = bVar30 | 0x20;
          }
          lVar18 = lVar18 + 8;
          pbVar20 = pbVar20 + 8;
        } while (lVar18 != 0);
        if (uVar10 != uVar9) goto LAB_0037acb0;
      }
      else {
        uVar17 = uVar10 & 0xfffffffffffffff0;
        pbVar11 = pbVar16 + 7;
        uVar9 = uVar17;
        do {
          uVar31 = *(undefined8 *)(pbVar11 + 1);
          uVar23 = *(undefined8 *)(pbVar11 + -7);
          bVar24 = (byte)((ulong)uVar23 >> 8);
          bVar25 = (byte)((ulong)uVar23 >> 0x10);
          bVar26 = (byte)((ulong)uVar23 >> 0x18);
          bVar27 = (byte)((ulong)uVar23 >> 0x20);
          bVar28 = (byte)((ulong)uVar23 >> 0x28);
          bVar29 = (byte)((ulong)uVar23 >> 0x30);
          bVar30 = (byte)((ulong)uVar23 >> 0x38);
          bVar32 = (byte)((ulong)uVar31 >> 8);
          bVar33 = (byte)((ulong)uVar31 >> 0x10);
          bVar34 = (byte)((ulong)uVar31 >> 0x18);
          bVar35 = (byte)((ulong)uVar31 >> 0x20);
          bVar36 = (byte)((ulong)uVar31 >> 0x28);
          bVar37 = (byte)((ulong)uVar31 >> 0x30);
          bVar38 = (byte)((ulong)uVar31 >> 0x38);
          if ((byte)((byte)uVar23 + 0xbf) < 0x1a) {
            pbVar11[-7] = (byte)uVar23 | 0x20;
          }
          if ((byte)(bVar24 + 0xbf) < 0x1a) {
            pbVar11[-6] = bVar24 | 0x20;
          }
          if ((byte)(bVar25 + 0xbf) < 0x1a) {
            pbVar11[-5] = bVar25 | 0x20;
          }
          if ((byte)(bVar26 + 0xbf) < 0x1a) {
            pbVar11[-4] = bVar26 | 0x20;
          }
          if ((byte)(bVar27 + 0xbf) < 0x1a) {
            pbVar11[-3] = bVar27 | 0x20;
          }
          if ((byte)(bVar28 + 0xbf) < 0x1a) {
            pbVar11[-2] = bVar28 | 0x20;
          }
          if ((byte)(bVar29 + 0xbf) < 0x1a) {
            pbVar11[-1] = bVar29 | 0x20;
          }
          if ((byte)(bVar30 + 0xbf) < 0x1a) {
            *pbVar11 = bVar30 | 0x20;
          }
          if ((byte)((byte)uVar31 + 0xbf) < 0x1a) {
            pbVar11[1] = (byte)uVar31 | 0x20;
          }
          if ((byte)(bVar32 + 0xbf) < 0x1a) {
            pbVar11[2] = bVar32 | 0x20;
          }
          if ((byte)(bVar33 + 0xbf) < 0x1a) {
            pbVar11[3] = bVar33 | 0x20;
          }
          if ((byte)(bVar34 + 0xbf) < 0x1a) {
            pbVar11[4] = bVar34 | 0x20;
          }
          if ((byte)(bVar35 + 0xbf) < 0x1a) {
            pbVar11[5] = bVar35 | 0x20;
          }
          if ((byte)(bVar36 + 0xbf) < 0x1a) {
            pbVar11[6] = bVar36 | 0x20;
          }
          if ((byte)(bVar37 + 0xbf) < 0x1a) {
            pbVar11[7] = bVar37 | 0x20;
          }
          if ((byte)(bVar38 + 0xbf) < 0x1a) {
            pbVar11[8] = bVar38 | 0x20;
          }
          uVar9 = uVar9 - 0x10;
          pbVar11 = pbVar11 + 0x10;
        } while (uVar9 != 0);
        if (uVar10 != uVar17) {
          if (((uint)uVar10 >> 3 & 1) == 0) {
            pbVar11 = pbVar16 + uVar17;
            goto LAB_0037acb0;
          }
          goto LAB_0037a2bc;
        }
      }
      uVar9 = (ulong)((byte)local_140 >> 1);
    }
    uVar17 = (ulong)local_140 & 1;
    uVar14 = (ulong)(local_158[0] >> 1);
    uVar10 = uVar14;
    if ((local_158[0] & 1) != 0) {
      uVar10 = local_150;
    }
    if (((ulong)local_140 & 1) != 0) {
      uVar9 = uStack_138;
    }
    if (uVar10 == uVar9) {
      pbVar16 = (byte *)((ulong)&local_140 | 1);
      if (((ulong)local_140 & 1) != 0) {
        pbVar16 = local_130;
      }
      if ((local_158[0] & 1) == 0) {
        if (local_158[0] < 2) {
          bVar5 = true;
        }
        else {
          pbVar11 = (byte *)((ulong)local_158 | 1);
          do {
            uVar14 = uVar14 - 1;
            bVar5 = *pbVar11 == *pbVar16;
            if (!bVar5) break;
            pbVar16 = pbVar16 + 1;
            pbVar11 = pbVar11 + 1;
          } while (uVar14 != 0);
        }
      }
      else {
        iVar6 = memcmp(local_148,pbVar16,local_150);
        bVar5 = iVar6 == 0;
      }
    }
    else {
      bVar5 = false;
    }
    if (uVar17 != 0) {
      free(local_130);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if (bVar5) {
      pcVar21 = DAT_0094cd38;
      if (((DAT_0094cd40 & 1) == 0) &&
         (iVar6 = FUN_008508d4(&DAT_0094cd40), pcVar21 = DAT_0094cd38, iVar6 != 0)) {
        FUN_00390d48();
        if (DAT_0094cee3 != '\0') {
          DAT_0094cee3 = '\0';
          DAT_0094cee2 = DAT_0094cee2 ^ 0x7b;
          _DAT_0094ceb0 = _DAT_0094ceb0 ^ 0xcf8ffb89377b9db1;
          uRam000000000094ceb8 = uRam000000000094ceb8 ^ 0xcf8ffb89377b9db1;
          _DAT_0094cec0 = _DAT_0094cec0 ^ 0xcf8ffb89377b9db1;
          uRam000000000094cec8 = uRam000000000094cec8 ^ 0xcf8ffb89377b9db1;
          DAT_0094cee0 = DAT_0094cee0 ^ 0xb1;
          DAT_0094cee1 = DAT_0094cee1 ^ 0x9d;
          _DAT_0094ced0 = _DAT_0094ced0 ^ 0xcf8ffb89377b9db1;
          _DAT_0094ced8 = _DAT_0094ced8 ^ 0xcf8ffb89377b9db1;
        }
        DAT_0094cd38 = &DAT_0094ceb0;
        FUN_00850a04(&DAT_0094cd40);
        pcVar21 = DAT_0094cd38;
      }
    }
    else {
      if (DAT_0094ae60 != (long *)0x0) {
        plVar22 = DAT_0094ae60;
        do {
          if ((*(byte *)(plVar22 + 2) & 1) == 0) {
            local_140 = (ulong *)plVar22[2];
            uStack_138 = plVar22[3];
            local_130 = (byte *)plVar22[4];
          }
          else {
            FUN_002f188c(&local_140,plVar22[4],plVar22[3]);
          }
          uVar10 = (ulong)local_140 & 0xff;
          sVar7 = (ulong)local_140 >> 1 & 0x7f;
          bVar5 = ((ulong)local_140 & 1) != 0;
          uVar9 = sVar7;
          if (bVar5) {
            uVar9 = uStack_138;
          }
          if (uVar9 != 0) {
            pbVar16 = (byte *)((ulong)&local_140 | 1);
            if (bVar5) {
              pbVar16 = local_130;
            }
            if (*pbVar16 != 0x2f) {
              FUN_008264ac(&local_140,pbVar16,0x2f);
              uVar10 = (ulong)local_140 & 0xff;
              sVar7 = (ulong)local_140 >> 1 & 0x7f;
            }
          }
          pbVar16 = local_130;
          sVar15 = sVar7;
          if ((uVar10 & 1) != 0) {
            sVar15 = uStack_138;
          }
          sVar2 = (ulong)(local_158[0] >> 1);
          if ((local_158[0] & 1) != 0) {
            sVar2 = local_150;
          }
          if (sVar15 == sVar2) {
            pvVar8 = (void *)((ulong)local_158 | 1);
            if ((local_158[0] & 1) != 0) {
              pvVar8 = local_148;
            }
            if ((uVar10 & 1) == 0) {
              if ((uint)uVar10 < 2) {
LAB_0037a7ac:
                if (((DAT_0094cd58 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cd58), iVar6 != 0))
                {
                  FUN_00390ff4();
                  if (DAT_0094cf64 != '\0') {
                    DAT_0094cf38 = DAT_0094cf38 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf40 = DAT_0094cf40 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf60 = DAT_0094cf60 ^ 0x8f;
                    DAT_0094cf28 = DAT_0094cf28 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf30 = DAT_0094cf30 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf61 = DAT_0094cf61 ^ 199;
                    DAT_0094cf48 = DAT_0094cf48 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf50 = DAT_0094cf50 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf58 = DAT_0094cf58 ^ 0xc7d3dbfd570fc78f;
                    DAT_0094cf62 = DAT_0094cf62 ^ 0xf;
                    DAT_0094cf63 = DAT_0094cf63 ^ 0x57;
                    DAT_0094cf64 = '\0';
                  }
                  DAT_0094cd50 = (char *)&DAT_0094cf28;
                  FUN_00850a04(&DAT_0094cd58);
                }
                pcVar21 = DAT_0094cd50;
                if (((ulong)local_140 & 1) != 0) goto LAB_0037a994;
                goto LAB_0037a998;
              }
              sVar15 = 0;
              while (*(char *)((long)&local_140 + sVar15 + 1) == *(char *)((long)pvVar8 + sVar15)) {
                sVar15 = sVar15 + 1;
                if (sVar7 == sVar15) goto LAB_0037a7ac;
              }
            }
            else {
              iVar6 = memcmp(local_130,pvVar8,uStack_138);
              if (iVar6 == 0) goto LAB_0037a7ac;
              free(pbVar16);
            }
          }
          else if ((uVar10 & 1) != 0) {
            free(local_130);
          }
          plVar22 = (long *)*plVar22;
        } while (plVar22 != (long *)0x0);
      }
      FUN_0052a358(&local_140);
      pbVar16 = local_128;
      if (local_130 != local_128) {
        pbVar11 = local_130;
        pvVar8 = (void *)((ulong)local_158 | 1);
        sVar7 = (ulong)(local_158[0] >> 1);
        if ((local_158[0] & 1) != 0) {
          pvVar8 = local_148;
          sVar7 = local_150;
        }
        do {
          bVar24 = pbVar11[0x30];
          sVar15 = (ulong)(bVar24 >> 1);
          if ((bVar24 & 1) != 0) {
            sVar15 = *(size_t *)(pbVar11 + 0x38);
          }
          if (sVar15 == sVar7) {
            if ((bVar24 & 1) == 0) {
              if (bVar24 < 2) {
LAB_0037a86c:
                pcVar21 = DAT_0094cd68;
                if (((DAT_0094cd70 & 1) == 0) &&
                   (iVar6 = FUN_008508d4(&DAT_0094cd70), pcVar21 = DAT_0094cd68, iVar6 != 0)) {
                  FUN_003912e4();
                  if (DAT_0094d042 != '\0') {
                    DAT_0094d042 = '\0';
                    _DAT_0094cff0 = _DAT_0094cff0 ^ 0xd517ab779d7d13e5;
                    uRam000000000094cff8 = uRam000000000094cff8 ^ 0xd517ab779d7d13e5;
                    _DAT_0094d000 = _DAT_0094d000 ^ 0xd517ab779d7d13e5;
                    uRam000000000094d008 = uRam000000000094d008 ^ 0xd517ab779d7d13e5;
                    DAT_0094d040 = DAT_0094d040 ^ 0xe5;
                    DAT_0094d041 = DAT_0094d041 ^ 0x13;
                    _DAT_0094d010 = _DAT_0094d010 ^ 0xd517ab779d7d13e5;
                    uRam000000000094d018 = uRam000000000094d018 ^ 0xd517ab779d7d13e5;
                    _DAT_0094d020 = _DAT_0094d020 ^ 0xd517ab779d7d13e5;
                    uRam000000000094d028 = uRam000000000094d028 ^ 0xd517ab779d7d13e5;
                    _DAT_0094d030 = _DAT_0094d030 ^ 0xd517ab779d7d13e5;
                    uRam000000000094d038 = uRam000000000094d038 ^ 0xd517ab779d7d13e5;
                  }
                  DAT_0094cd68 = &DAT_0094cff0;
                  FUN_00850a04(&DAT_0094cd70);
                  pcVar21 = DAT_0094cd68;
                }
                goto joined_r0x0037a888;
              }
              uVar9 = 0;
              while (pbVar11[uVar9 + 0x31] == *(byte *)((long)pvVar8 + uVar9)) {
                uVar9 = uVar9 + 1;
                if (bVar24 >> 1 == uVar9) goto LAB_0037a86c;
              }
            }
            else {
              iVar6 = memcmp(*(void **)(pbVar11 + 0x40),pvVar8,*(size_t *)(pbVar11 + 0x38));
              if (iVar6 == 0) goto LAB_0037a86c;
            }
          }
          pbVar11 = pbVar11 + 0x80;
        } while (pbVar11 != pbVar16);
      }
      pcVar21 = (char *)0x0;
joined_r0x0037a888:
      if ((local_98 & 1) != 0) {
        free(local_88);
      }
      pvVar8 = local_b0;
      if (local_b0 != (void *)0x0) {
        while (local_a8 != pvVar8) {
          FUN_0039175c((void *)((long)local_a8 + -0xa0));
          local_a8 = (void *)((long)local_a8 + -0xa0);
        }
        local_a8 = pvVar8;
        free(local_b0);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_e8 & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      pbVar16 = local_130;
      if ((local_118 & 1) != 0) {
        free(local_108);
        pbVar16 = local_130;
      }
      local_130 = pbVar16;
      pbVar11 = local_128;
      if (pbVar16 != (byte *)0x0) {
        while (local_128 = pbVar16, pbVar11 != pbVar16) {
          FUN_00391690(pbVar11 + -0x80);
          pbVar11 = pbVar11 + -0x80;
        }
LAB_0037a994:
        free(local_130);
      }
    }
LAB_0037a998:
    if (pcVar21 == (char *)0x0) goto LAB_0037a9d4;
    sVar7 = strlen(pcVar21);
    if (0xffffffffffffffef < sVar7) goto LAB_0037ace4;
    if (sVar7 < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar7 << 1);
      if (sVar7 != 0) goto LAB_0037ab70;
      *__dest = 0;
    }
    else {
      uVar9 = (sVar7 | 0xf) + 1;
      __dest = (undefined1 *)FUN_0086ab34(uVar9);
      param_1[1] = sVar7;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar9 | 1;
LAB_0037ab70:
      memmove(__dest,pcVar21,sVar7);
      __dest[sVar7] = 0;
    }
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0037b3c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027b3cc | FUN_0037b3cc */

void FUN_0037b3cc(long *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 *__dest;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  long lVar15;
  long local_80;
  ulong uStack_78;
  undefined1 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (((DAT_0094cc88 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cc88), iVar6 != 0)) {
    FUN_00390b08(&local_80);
    DAT_0094cc80 = (char *)FUN_003595ec();
    FUN_00850a04(&DAT_0094cc88);
  }
  pcVar4 = DAT_0094cc80;
  uVar12 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar12 = (ulong)(*param_2 >> 1);
  }
  sVar7 = strlen(DAT_0094cc80);
  if (uVar12 != 0) {
    pbVar13 = pbVar1;
    if (sVar7 == 0) {
LAB_0037b470:
      uVar12 = (long)pbVar13 - (long)pbVar1;
      if (uVar12 != 0xffffffffffffffff) {
        if (((DAT_0094cca8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094cca8), iVar6 != 0)) {
          FUN_00390b98(&local_80);
          DAT_0094cca0 = (char *)FUN_003598ac();
          FUN_00850a04(&DAT_0094cca8);
        }
        pcVar4 = DAT_0094cca0;
        pbVar1 = param_2 + 1;
        uVar11 = (ulong)(*param_2 >> 1);
        pbVar13 = pbVar1;
        if ((*param_2 & 1) != 0) {
          uVar11 = *(ulong *)(param_2 + 8);
          pbVar13 = *(byte **)(param_2 + 0x10);
        }
        sVar7 = strlen(DAT_0094cca0);
        uVar14 = uVar11;
        if (sVar7 == 0) {
          if (uVar11 != 0) {
            uVar14 = uVar11 - 1;
            goto LAB_0037b4f8;
          }
LAB_0037b698:
          lVar9 = -1;
        }
        else {
          do {
            if (uVar14 == 0) goto LAB_0037b698;
            pvVar8 = memchr(pcVar4,(uint)pbVar13[uVar14 - 1],sVar7);
            uVar14 = uVar14 - 1;
          } while (pvVar8 != (void *)0x0);
LAB_0037b4f8:
          lVar9 = (long)(pbVar13 + uVar14) - (long)pbVar13;
        }
        if (uVar11 < uVar12) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_80);
          }
          goto LAB_0037b6e4;
        }
        uVar11 = uVar11 + -uVar12;
        lVar9 = lVar9 + -uVar12;
        if (lVar9 + 1U <= uVar11) {
          uVar11 = lVar9 + 1;
        }
        if (0xffffffffffffffef < uVar11) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_80);
          }
          goto LAB_0037b6e4;
        }
        if (uVar11 < 0x17) {
          __dest = (undefined1 *)((ulong)&local_80 | 1);
          uVar14 = (ulong)local_80 >> 8;
          local_80 = CONCAT71((int7)uVar14,(char)((int)uVar11 << 1));
          if (uVar11 != 0) goto LAB_0037b678;
          *__dest = 0;
          bVar2 = *param_2;
        }
        else {
          __dest = (undefined1 *)FUN_0086ab34((uVar11 | 0xf) + 1);
          local_80 = (uVar11 | 0xf) + 2;
          uStack_78 = uVar11;
          local_70 = __dest;
LAB_0037b678:
          memmove(__dest,pbVar13 + uVar12,uVar11);
          __dest[uVar11] = 0;
          bVar2 = *param_2;
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)(param_2 + 0x10));
        }
        *(ulong *)(param_2 + 8) = uStack_78;
        *(long *)param_2 = local_80;
        *(undefined1 **)(param_2 + 0x10) = local_70;
        bVar2 = *param_2;
        pbVar13 = pbVar1;
        if ((bVar2 & 1) != 0) {
          pbVar13 = *(byte **)(param_2 + 0x10);
        }
        if (*pbVar13 != 0x2f) {
          FUN_008264ac(param_2,pbVar13,0x2f);
          bVar2 = *param_2;
        }
        bVar5 = (bVar2 & 1) == 0;
        uVar12 = (ulong)(bVar2 >> 1);
        if (!bVar5) {
          uVar12 = *(ulong *)(param_2 + 8);
        }
        if (0xffffffffffffffe8 < uVar12 - 0x19) {
          uVar12 = 1;
          do {
            pbVar13 = pbVar1;
            if (!bVar5) {
              pbVar13 = *(byte **)(param_2 + 0x10);
            }
            bVar2 = pbVar13[uVar12];
            uVar10 = (uint)bVar2;
            if (bVar2 - 0x41 < 0x1a) {
              uVar10 = bVar2 | 0x20;
              pbVar13[uVar12] = (byte)uVar10;
            }
            if (((0x19 < uVar10 - 0x61) && (uVar10 != 0x5f)) && (9 < uVar10 - 0x30))
            goto LAB_0037b61c;
            uVar12 = uVar12 + 1;
            bVar5 = (*param_2 & 1) == 0;
            uVar11 = (ulong)(*param_2 >> 1);
            if (!bVar5) {
              uVar11 = *(ulong *)(param_2 + 8);
            }
          } while (uVar12 < uVar11);
          lVar15 = *(long *)param_2;
          lVar9 = *(long *)(param_2 + 0x10);
          param_1[1] = *(long *)(param_2 + 8);
          *param_1 = lVar15;
          param_1[2] = lVar9;
          param_2[0] = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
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
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
          goto LAB_0037b6e4;
        }
      }
    }
    else {
      do {
        pvVar8 = memchr(pcVar4,(uint)*pbVar13,sVar7);
        if (pvVar8 == (void *)0x0) goto LAB_0037b470;
        uVar12 = uVar12 - 1;
        pbVar13 = pbVar13 + 1;
      } while (uVar12 != 0);
    }
  }
LAB_0037b61c:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0037b6e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027b798 | FUN_0037b798 */

void FUN_0037b798(long param_1,byte *param_2,ulong *param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  char *__s;
  int iVar4;
  ulong uVar5;
  size_t __n;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  byte local_90 [8];
  size_t local_88;
  void *local_80;
  undefined1 uStack_71;
  byte *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar5 = FUN_0037c924(param_2);
  if ((uVar5 & 1) == 0) {
    uVar7 = 1;
    goto LAB_0037b898;
  }
  if (((DAT_0094ccc8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0094ccc8), iVar4 != 0)) {
    FUN_003918fc(local_90);
    DAT_0094ccc0 = (char *)FUN_0039198c();
    FUN_00850a04(&DAT_0094ccc8);
  }
  __s = DAT_0094ccc0;
  bVar2 = (byte)*param_3;
  uVar9 = param_3[1];
  pbVar11 = (byte *)param_3[2];
  uVar5 = uVar9;
  pbVar10 = pbVar11;
  if ((bVar2 & 1) == 0) {
    uVar5 = (ulong)(bVar2 >> 1);
    pbVar10 = (byte *)((long)param_3 + 1);
  }
  __n = strlen(DAT_0094ccc0);
  if (uVar5 != 0) {
    pbVar12 = pbVar10;
    if (__n == 0) {
LAB_0037b858:
      if ((long)pbVar12 - (long)pbVar10 != -1) {
        if ((bVar2 & 1) == 0) {
          uStack_a8 = param_3[1];
          local_b0 = *param_3;
          local_a0 = (void *)param_3[2];
        }
        else {
          FUN_002f188c(&local_b0,&local_b0,pbVar11,uVar9);
        }
        FUN_0037b3cc(local_90,&local_b0);
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        uVar9 = (ulong)(local_90[0] >> 1);
        uVar5 = uVar9;
        if ((local_90[0] & 1) != 0) {
          uVar5 = local_88;
        }
        if (uVar5 == 0) {
          uVar7 = 2;
        }
        else {
          bVar2 = *param_2;
          uVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar1 = *(ulong *)(param_2 + 8);
          }
          if (uVar5 == uVar1) {
            pbVar11 = *(byte **)(param_2 + 0x10);
            if ((bVar2 & 1) == 0) {
              pbVar11 = param_2 + 1;
            }
            if ((local_90[0] & 1) == 0) {
              if (1 < local_90[0]) {
                pbVar10 = (byte *)((ulong)local_90 | 1);
                do {
                  if (*pbVar10 != *pbVar11) goto LAB_0037b988;
                  uVar9 = uVar9 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                } while (uVar9 != 0);
              }
            }
            else {
              iVar4 = memcmp(local_80,pbVar11,local_88);
              if (iVar4 != 0) goto LAB_0037b988;
            }
            FUN_00391814(param_1,param_2);
          }
          else {
LAB_0037b988:
            uVar5 = FUN_0037c924(local_90);
            if (((uVar5 & 1) != 0) ||
               ((lVar8 = FUN_00391aa8(param_1 + 0x18,local_90), param_1 + 0x20 != lVar8 &&
                (uVar5 = FUN_002cd65c(lVar8 + 0x38,param_2), (uVar5 & 1) != 0)))) {
              uVar7 = 3;
              goto LAB_0037ba40;
            }
            FUN_00391814(param_1,param_2);
            local_70 = param_2;
            lVar8 = FUN_003937d4(param_1,param_2,&DAT_0017b004,&local_70,&uStack_71);
            FUN_00826250(lVar8 + 0x38,local_90);
            local_70 = local_90;
            lVar8 = FUN_003937d4(param_1 + 0x18,local_90,&DAT_0017b004,&local_70,&uStack_71);
            FUN_00826250(lVar8 + 0x38,param_2);
          }
          uVar7 = 0;
        }
LAB_0037ba40:
        if ((local_90[0] & 1) != 0) {
          free(local_80);
        }
        goto LAB_0037b898;
      }
    }
    else {
      do {
        pvVar6 = memchr(__s,(uint)*pbVar12,__n);
        if (pvVar6 == (void *)0x0) goto LAB_0037b858;
        uVar5 = uVar5 - 1;
        pbVar12 = pbVar12 + 1;
      } while (uVar5 != 0);
    }
  }
  FUN_00391814(param_1,param_2);
  uVar7 = 0;
LAB_0037b898:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x0027baf4 | FUN_0037baf4 */

/* WARNING: Removing unreachable block (ram,0x0037bc14) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0037baf4(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  char *__src;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  size_t sVar11;
  size_t __n;
  long lVar12;
  undefined4 uVar13;
  char *pcVar14;
  ulong local_208;
  undefined8 uStack_200;
  byte local_1f8 [8];
  ulong local_1f0;
  void *local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  char *local_1d0;
  ulong local_1c8;
  size_t local_1c0;
  char *local_1b8;
  undefined **local_1b0;
  undefined1 auStack_1a8 [24];
  uint auStack_190 [36];
  undefined **appuStack_100 [19];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (((DAT_0094ccf8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0094ccf8), iVar10 != 0)) {
    FUN_0037c404();
    if (DAT_0094cf21 != '\0') {
      DAT_0094cee8 = DAT_0094cee8 ^ 0x971941d90d7fe737;
      DAT_0094cef0 = DAT_0094cef0 ^ 0x971941d90d7fe737;
      DAT_0094cf20 = DAT_0094cf20 ^ 0x37;
      DAT_0094cef8 = DAT_0094cef8 ^ 0x971941d90d7fe737;
      DAT_0094cf00 = DAT_0094cf00 ^ 0x971941d90d7fe737;
      DAT_0094cf21 = '\0';
      DAT_0094cf08 = DAT_0094cf08 ^ 0x971941d90d7fe737;
      DAT_0094cf10 = DAT_0094cf10 ^ 0x971941d90d7fe737;
      DAT_0094cf18 = DAT_0094cf18 ^ 0x971941d90d7fe737;
    }
    DAT_0094ccf0 = (char *)&DAT_0094cee8;
    FUN_00850a04(&DAT_0094ccf8);
  }
  pcVar4 = DAT_0094ccf0;
  sVar11 = strlen(DAT_0094ccf0);
  if (0xffffffffffffffef < sVar11) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1c8);
    }
    goto LAB_0037c0c8;
  }
  if (sVar11 < 0x17) {
    pcVar14 = (char *)((ulong)&local_1c8 | 1);
    local_1c8 = CONCAT71(local_1c8._1_7_,(char)((int)sVar11 << 1));
    if (sVar11 != 0) goto LAB_0037bb90;
  }
  else {
    pcVar14 = (char *)FUN_0086ab34((sVar11 | 0xf) + 1);
    local_1c8 = (sVar11 | 0xf) + 2;
    local_1c0 = sVar11;
    local_1b8 = pcVar14;
LAB_0037bb90:
    memmove(pcVar14,pcVar4,sVar11);
  }
  pcVar14[sVar11] = '\0';
  if (((DAT_0094cdd0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0094cdd0), iVar10 != 0)) {
    FUN_003926d0();
    DAT_0094cdc8 = (char *)FUN_00392758(&DAT_0094cce8);
    FUN_00850a04(&DAT_0094cdd0);
  }
  pcVar4 = DAT_0094cdc8;
  uVar3 = local_1c8 & 1;
  uVar8 = local_1c8 & 1;
  uVar9 = local_1c8 & 1;
  sVar11 = local_1c8 >> 1 & 0x7f;
  if ((local_1c8 & 1) != 0) {
    sVar11 = local_1c0;
  }
  __n = strlen(DAT_0094cdc8);
  uVar2 = sVar11 + __n;
  if (0xffffffffffffffef < uVar2) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1e0);
    }
    goto LAB_0037c0c8;
  }
  if (uVar2 < 0x17) {
    local_1d8 = 0;
    local_1d0 = (char *)0x0;
    local_1e0 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
    pcVar14 = (char *)((ulong)&local_1e0 | 1);
    pcVar5 = pcVar14;
  }
  else {
    uVar1 = (uVar2 | 0xf) + 1;
    local_1d0 = (char *)FUN_0086ab34(uVar1);
    local_1e0 = uVar1 | 1;
    pcVar14 = (char *)((ulong)&local_1e0 | 1);
    local_1d8 = uVar2;
    pcVar5 = local_1d0;
  }
  if (sVar11 != 0) {
    __src = (char *)((ulong)&local_1c8 | 1);
    if (uVar3 != 0) {
      __src = local_1b8;
    }
    memmove(pcVar5,__src,sVar11);
  }
  if (__n != 0) {
    memmove(pcVar5 + sVar11,pcVar4,__n);
  }
  (pcVar5 + sVar11)[__n] = '\0';
  FUN_003925ac(&local_1b0,&local_1e0,0x24);
  if ((*(byte *)((long)auStack_190 + (long)local_1b0[-3]) & 5) == 0) {
    local_208 = 0;
    uStack_200 = 0;
    FUN_003927a8(&local_208,param_1);
    FUN_00364420(local_1f8,&local_208,4,0x20,0,0);
    uVar3 = (ulong)(local_1f8[0] >> 1);
    pvVar7 = (void *)((ulong)local_1f8 | 1);
    if ((local_1f8[0] & 1) != 0) {
      uVar3 = local_1f0;
      pvVar7 = local_1e8;
    }
    FUN_0032c178(&local_1b0,pvVar7,uVar3);
    if ((local_1f8[0] & 1) != 0) {
      free(local_1e8);
    }
    FUN_00366678(&uStack_200,local_208 & 0xff);
    FUN_00829e38(&local_1b0);
    if ((*(byte *)((long)auStack_190 + (long)local_1b0[-3]) & 5) != 0) {
      lVar12 = FUN_0082b500(auStack_1a8);
      if (lVar12 == 0) {
        FUN_0082972c(auStack_1a8 + (long)(local_1b0[-3] + -8),
                     *(uint *)((long)auStack_190 + (long)local_1b0[-3]) | 4);
      }
      if ((local_1e0 & 1) != 0) {
        pcVar14 = local_1d0;
      }
      remove(pcVar14);
      goto LAB_0037bd64;
    }
    local_1b0 = &PTR_FUN_00879cd8;
    appuStack_100[0] = &PTR_FUN_00879d00;
    FUN_0082b42c(auStack_1a8);
    FUN_0082a868(&local_1b0,&PTR_PTR_00879d18);
    thunk_FUN_00829674(appuStack_100);
    pcVar4 = pcVar14;
    if ((local_1e0 & 1) != 0) {
      pcVar4 = local_1d0;
    }
    pcVar5 = (char *)((ulong)&local_1c8 | 1);
    if (uVar9 != 0) {
      pcVar5 = local_1b8;
    }
    iVar10 = rename(pcVar4,pcVar5);
    if (iVar10 != 0) {
      if ((local_1e0 & 1) != 0) {
        pcVar14 = local_1d0;
      }
      remove(pcVar14);
      goto joined_r0x0037bda8;
    }
    uVar13 = 1;
  }
  else {
LAB_0037bd64:
    local_1b0 = &PTR_FUN_00879cd8;
    appuStack_100[0] = &PTR_FUN_00879d00;
    FUN_0082b42c(auStack_1a8);
    FUN_0082a868(&local_1b0,&PTR_PTR_00879d18);
    thunk_FUN_00829674(appuStack_100);
joined_r0x0037bda8:
    uVar13 = 0;
  }
  if ((local_1e0 & 1) != 0) {
    free(local_1d0);
  }
  if (uVar8 == 0) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return uVar13;
    }
  }
  else {
    free(local_1b8);
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return uVar13;
    }
  }
LAB_0037c0c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027c0cc | FUN_0037c0cc */

void FUN_0037c0cc(ulong *param_1)

{
  long lVar1;
  char *__src;
  int iVar2;
  ulong uVar3;
  size_t __n;
  void *__dest;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00828d90(&DAT_0094ce50);
  local_80 = 0;
  uStack_78 = 0;
  local_88 = &local_80;
  FUN_00393eac(&local_88,DAT_0094ce78,&DAT_0094ce80);
  local_68 = 0;
  uStack_60 = 0;
  local_70 = &local_68;
  FUN_00393eac(&local_70,DAT_0094ce90,&DAT_0094ce98);
  FUN_00392eb8(&DAT_0094ce78,DAT_0094ce80);
  DAT_0094ce78 = &DAT_0094ce80;
  DAT_0094ce88 = 0;
  DAT_0094ce80 = 0;
  FUN_00392eb8(&DAT_0094ce90,DAT_0094ce98);
  DAT_0094ce90 = &DAT_0094ce98;
  DAT_0094cea0 = 0;
  DAT_0094ce98 = 0;
  uVar3 = FUN_0037baf4(&DAT_0094ce78);
  if ((uVar3 & 1) == 0) {
    FUN_00392a98(&DAT_0094ce78,local_88,&local_80);
    FUN_00392a98(&DAT_0094ce90,local_70,&local_68);
    if (((DAT_0094ce00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ce00), iVar2 != 0)) {
      FUN_003934dc();
      if (DAT_0094cfe5 != '\0') {
        DAT_0094cfa8 = DAT_0094cfa8 ^ 0x1bb371b907c34bcd;
        DAT_0094cfb0 = DAT_0094cfb0 ^ 0x1bb371b907c34bcd;
        DAT_0094cfe0 = DAT_0094cfe0 ^ 0xcd;
        DAT_0094cfe1 = DAT_0094cfe1 ^ 0x4b;
        DAT_0094cfc8 = DAT_0094cfc8 ^ 0x1bb371b907c34bcd;
        DAT_0094cfd0 = DAT_0094cfd0 ^ 0x1bb371b907c34bcd;
        DAT_0094cfe2 = DAT_0094cfe2 ^ 0xc3;
        DAT_0094cfb8 = DAT_0094cfb8 ^ 0x1bb371b907c34bcd;
        DAT_0094cfc0 = DAT_0094cfc0 ^ 0x1bb371b907c34bcd;
        DAT_0094cfe3 = DAT_0094cfe3 ^ 7;
        DAT_0094cfd8 = DAT_0094cfd8 ^ 0x1bb371b907c34bcd;
        DAT_0094cfe4 = DAT_0094cfe4 ^ 0xb9;
        DAT_0094cfe5 = '\0';
      }
      DAT_0094cdf8 = (char *)&DAT_0094cfa8;
      FUN_00850a04(&DAT_0094ce00);
    }
    __src = DAT_0094cdf8;
    __n = strlen(DAT_0094cdf8);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_0037c400;
    }
    if (__n < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_0037c240;
    }
    else {
      uVar3 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar3);
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar3 | 1;
LAB_0037c240:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    FUN_0086d2f0(1,&DAT_0094cce0);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  FUN_00392eb8(&local_70,local_68);
  FUN_00392eb8(&local_88,local_80);
  FUN_00828dbc(&DAT_0094ce50);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0037c400:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027c404 | FUN_0037c404 */

void FUN_0037c404(void)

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
  uStack_68 = 0xf5372cb66e508643;
  local_70 = 0xf67d6eb8791e8318;
  uStack_58 = 0xcd500497220c825b;
  uStack_60 = 0xfe7f6ea9620bc945;
  uStack_48 = 0x56;
  local_50 = 0xfa742eba222dae6d;
  uStack_3f = 0x37f97632b3230c82;
  uStack_47 = 0xf6702db8521b89;
  uStack_40 = 0x44;
  if (((DAT_0094cd00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd00), iVar2 != 0)) {
    FUN_0037c4ec(&DAT_0094cee8,&local_70);
    __cxa_atexit(FUN_0037c6c4,&DAT_0094cee8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027c4ec | FUN_0037c4ec */

void FUN_0037c4ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0027c6c4 | FUN_0037c6c4 */

void FUN_0037c6c4(undefined8 *param_1)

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


/* ELF VA 0x0027c6dc | FUN_0037c6dc */

void FUN_0037c6dc(void)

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
  uStack_48 = 0xa06710;
  local_50 = 0xa317c32cd0a46432;
  uStack_3d = 0xc96f54a349c928d9;
  uStack_45 = 0xa300c83edc;
  uStack_40 = 0xa8641d;
  if (((DAT_0094cd18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd18), iVar2 != 0)) {
    FUN_0037c7bc(&DAT_0094ce10,&local_50);
    __cxa_atexit(FUN_0037c8a4,&DAT_0094ce10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027c7bc | FUN_0037c7bc */

void FUN_0037c7bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0027c8a4 | FUN_0037c8a4 */

void FUN_0037c8a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0027c8b8 | FUN_0037c8b8 */

void FUN_0037c8b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x71;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xb;
    param_1[1] = param_1[1] ^ 0x8373ad4dbdc90b71;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
    param_1[2] = param_1[2] ^ 0x8373ad4dbdc90b71;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xc9;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0027c924 | FUN_0037c924 */

undefined8 FUN_0037c924(byte *param_1)

{
  size_t __n;
  undefined8 *puVar1;
  byte *__s1;
  int iVar2;
  long *plVar3;
  size_t sVar4;
  char *__s;
  undefined8 *puVar5;
  
  plVar3 = (long *)FUN_0037cbac();
  puVar5 = (undefined8 *)*plVar3;
  puVar1 = (undefined8 *)plVar3[1];
  if (puVar5 != puVar1) {
    __n = *(size_t *)(param_1 + 8);
    __s1 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      __s1 = param_1 + 1;
      __n = (ulong)(*param_1 >> 1);
    }
    do {
      __s = (char *)*puVar5;
      sVar4 = strlen(__s);
      if (sVar4 == __n) {
        if (__n == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(param_1);
        }
        iVar2 = memcmp(__s1,__s,__n);
        if (iVar2 == 0) {
          return 1;
        }
      }
      puVar5 = puVar5 + 3;
    } while (puVar5 != puVar1);
  }
  return 0;
}


/* ELF VA 0x0027c9ec | FUN_0037c9ec */

undefined4 * FUN_0037c9ec(void)

{
  int iVar1;
  
  if (((DAT_0094b388 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b388), iVar1 != 0)) {
    DAT_0094b380 = 0x1bd4ab7;
    __cxa_atexit(FUN_0037ca74,&DAT_0094b380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b388);
    return &DAT_0094b380;
  }
  return &DAT_0094b380;
}


/* ELF VA 0x0027ca74 | FUN_0037ca74 */

void FUN_0037ca74(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0027ca84 | FUN_0037ca84 */

long * FUN_0037ca84(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_0037cb10;
LAB_0037cae4:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_0037cafc;
LAB_0037cb28:
        if (uVar10 < uVar2) goto LAB_0037cac8;
LAB_0037cb34:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0037cb40;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0037cae4;
LAB_0037cb10:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_0037cb28;
LAB_0037cafc:
      if (-1 < iVar5) goto LAB_0037cb34;
LAB_0037cac8:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_0037cb40:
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


/* ELF VA 0x0027cbac | FUN_0037cbac */

undefined * FUN_0037cbac(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_6b8;
  undefined1 uStack_6b7;
  undefined1 uStack_6b6;
  undefined1 uStack_6b5;
  undefined1 uStack_6b4;
  undefined1 uStack_6b3;
  undefined1 uStack_6b2;
  undefined1 uStack_6b1;
  undefined1 uStack_6b0;
  undefined1 uStack_6af;
  undefined1 uStack_6ae;
  undefined1 uStack_6ad;
  undefined1 uStack_6ac;
  undefined1 uStack_6ab;
  undefined1 uStack_6aa;
  undefined1 uStack_6a9;
  undefined1 uStack_6a8;
  undefined1 uStack_6a7;
  undefined1 uStack_6a6;
  undefined1 uStack_6a5;
  undefined1 uStack_6a4;
  undefined1 uStack_6a3;
  undefined1 uStack_6a2;
  undefined1 uStack_6a1;
  undefined1 uStack_6a0;
  undefined1 uStack_69f;
  undefined1 uStack_69e;
  undefined1 uStack_69d;
  undefined1 uStack_69c;
  undefined1 uStack_69b;
  undefined1 uStack_69a;
  undefined1 uStack_699;
  undefined1 uStack_698;
  undefined1 uStack_697;
  undefined1 uStack_696;
  undefined1 uStack_695;
  undefined1 uStack_694;
  undefined1 uStack_693;
  undefined1 uStack_692;
  undefined1 uStack_691;
  undefined1 uStack_690;
  undefined1 uStack_68f;
  undefined1 uStack_68e;
  undefined1 uStack_68d;
  undefined1 uStack_68c;
  undefined1 uStack_68b;
  undefined1 uStack_68a;
  undefined1 uStack_689;
  undefined1 uStack_688;
  undefined1 uStack_687;
  undefined1 uStack_686;
  undefined1 uStack_685;
  undefined1 uStack_684;
  undefined1 uStack_683;
  undefined1 uStack_682;
  undefined1 uStack_681;
  undefined1 uStack_680;
  undefined1 uStack_67f;
  undefined1 uStack_67e;
  undefined1 uStack_67d;
  undefined1 uStack_67c;
  undefined1 uStack_67b;
  undefined1 uStack_67a;
  undefined1 uStack_679;
  undefined1 uStack_678;
  undefined1 uStack_677;
  undefined1 uStack_676;
  undefined1 uStack_675;
  undefined1 uStack_674;
  undefined1 uStack_673;
  undefined1 uStack_672;
  undefined1 uStack_671;
  undefined1 uStack_670;
  undefined1 uStack_66f;
  undefined1 uStack_66e;
  undefined1 uStack_66d;
  undefined1 uStack_66c;
  undefined1 uStack_66b;
  undefined1 uStack_66a;
  undefined1 uStack_669;
  undefined1 uStack_668;
  undefined1 uStack_667;
  undefined1 uStack_666;
  undefined1 uStack_665;
  undefined1 uStack_664;
  undefined1 uStack_663;
  undefined1 uStack_662;
  undefined1 uStack_661;
  undefined1 uStack_660;
  undefined1 uStack_65f;
  undefined1 uStack_65e;
  undefined1 uStack_65d;
  undefined1 uStack_65c;
  undefined1 uStack_65b;
  undefined1 uStack_65a;
  undefined1 uStack_659;
  undefined1 uStack_658;
  undefined1 uStack_657;
  undefined1 uStack_656;
  undefined1 uStack_655;
  undefined1 uStack_654;
  undefined1 uStack_653;
  undefined1 uStack_652;
  undefined1 uStack_651;
  undefined1 uStack_650;
  undefined1 uStack_64f;
  undefined1 uStack_64e;
  undefined1 uStack_64d;
  undefined1 uStack_64c;
  undefined1 uStack_64b;
  undefined1 uStack_64a;
  undefined1 uStack_649;
  undefined1 uStack_648;
  undefined1 uStack_647;
  undefined1 uStack_646;
  undefined1 uStack_645;
  undefined1 uStack_644;
  undefined1 uStack_643;
  undefined1 uStack_642;
  undefined1 uStack_641;
  undefined1 uStack_640;
  undefined1 uStack_63f;
  undefined1 uStack_63e;
  undefined1 uStack_63d;
  undefined1 uStack_63c;
  undefined1 uStack_63b;
  undefined1 uStack_63a;
  undefined1 uStack_639;
  undefined8 local_638;
  undefined8 local_630;
  undefined4 local_628;
  undefined8 local_620;
  undefined8 local_618;
  undefined4 local_610;
  undefined8 local_608;
  undefined8 local_600;
  undefined4 local_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  undefined4 local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined4 local_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined8 local_590;
  undefined8 local_588;
  undefined4 local_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined4 local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined4 local_538;
  undefined8 local_530;
  undefined8 local_528;
  undefined4 local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined4 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined4 local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined4 local_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined4 local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined4 local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined4 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined4 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined4 local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined4 local_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined4 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined4 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined4 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined4 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined4 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined4 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined4 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined4 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined4 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined4 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b3a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b3a8), iVar2 != 0)) {
    local_638 = FUN_0037d664(&uStack_639);
    local_630 = FUN_0037d72c(&uStack_63a);
    local_628 = 0;
    local_620 = FUN_0037d7f0(&uStack_63b);
    local_618 = FUN_0037d8b8(&uStack_63c);
    local_610 = 0;
    local_608 = FUN_0037d97c(&uStack_63d);
    local_600 = FUN_0037da44(&uStack_63e);
    local_5f8 = 0;
    local_5f0 = FUN_0037db08(&uStack_63f);
    local_5e8 = FUN_0037dbd0(&uStack_640);
    local_5e0 = 0;
    local_5d8 = FUN_0037dcfc(&uStack_641);
    local_5d0 = FUN_0037ddc4(&uStack_642);
    local_5c8 = 0;
    local_5c0 = FUN_0037de88(&uStack_643);
    local_5b8 = FUN_0037df50(&uStack_644);
    local_5b0 = 0;
    local_5a8 = FUN_0037e014(&uStack_645);
    local_5a0 = FUN_0037e0dc(&uStack_646);
    local_598 = 0;
    local_590 = FUN_0037e1a0(&uStack_647);
    local_588 = FUN_0037e268(&uStack_648);
    local_580 = 0;
    local_578 = FUN_0037e330(&uStack_649);
    local_570 = FUN_0037e3f8(&uStack_64a);
    local_568 = 0;
    local_560 = FUN_0037e4fc(&uStack_64b);
    local_558 = FUN_0037e5c4(&uStack_64c);
    local_550 = 1;
    local_548 = FUN_0037e688(&uStack_64d);
    local_540 = FUN_0037e750(&uStack_64e);
    local_538 = 1;
    local_530 = FUN_0037e814(&uStack_64f);
    local_528 = FUN_0037e8dc(&uStack_650);
    local_520 = 1;
    local_518 = FUN_0037e9a0(&uStack_651);
    local_510 = FUN_0037ea68(&uStack_652);
    local_508 = 1;
    local_500 = FUN_0037eb2c(&uStack_653);
    local_4f8 = FUN_0037ebf4(&uStack_654);
    local_4f0 = 1;
    local_4e8 = FUN_0037ecb8(&uStack_655);
    local_4e0 = FUN_0037ed80(&uStack_656);
    local_4d8 = 1;
    local_4d0 = FUN_0037ee44(&uStack_657);
    local_4c8 = FUN_0037ef0c(&uStack_658);
    local_4c0 = 1;
    local_4b8 = FUN_0037efd0(&uStack_659);
    local_4b0 = FUN_0037f098(&uStack_65a);
    local_4a8 = 1;
    local_4a0 = FUN_0037f15c(&uStack_65b);
    local_498 = FUN_0037f224(&uStack_65c);
    local_490 = 1;
    local_488 = FUN_0037f2e8(&uStack_65d);
    local_480 = FUN_0037f3b0(&uStack_65e);
    local_478 = 1;
    local_470 = FUN_0037f474(&uStack_65f);
    local_468 = FUN_0037f53c(&uStack_660);
    local_460 = 1;
    local_458 = FUN_0037f600(&uStack_661);
    local_450 = FUN_0037f6c8(&uStack_662);
    local_448 = 2;
    local_440 = FUN_0037f78c(&uStack_663);
    local_438 = FUN_0037f854(&uStack_664);
    local_430 = 2;
    local_428 = FUN_0037f918(&uStack_665);
    local_420 = FUN_0037f9e0(&uStack_666);
    local_418 = 2;
    local_410 = FUN_0037faa4(&uStack_667);
    local_408 = FUN_0037fb6c(&uStack_668);
    local_400 = 2;
    local_3f8 = FUN_0037fc30(&uStack_669);
    local_3f0 = FUN_0037fcf8(&uStack_66a);
    local_3e8 = 2;
    local_3e0 = FUN_0037fdbc(&uStack_66b);
    local_3d8 = FUN_0037fe84(&uStack_66c);
    local_3d0 = 2;
    local_3c8 = FUN_0037ff48(&uStack_66d);
    local_3c0 = FUN_00380010(&uStack_66e);
    local_3b8 = 3;
    local_3b0 = FUN_00380144(&uStack_66f);
    local_3a8 = FUN_0038020c(&uStack_670);
    local_3a0 = 3;
    local_398 = FUN_003802d0(&uStack_671);
    local_390 = FUN_00380398(&uStack_672);
    local_388 = 3;
    local_380 = FUN_00380500(&uStack_673);
    local_378 = FUN_003805c8(&uStack_674);
    local_370 = 3;
    local_368 = FUN_0038068c(&uStack_675);
    local_360 = FUN_00380754(&uStack_676);
    local_358 = 3;
    local_350 = FUN_00380818(&uStack_677);
    local_348 = FUN_003808e0(&uStack_678);
    local_340 = 3;
    local_338 = FUN_003809a4(&uStack_679);
    local_330 = FUN_00380a6c(&uStack_67a);
    local_328 = 3;
    local_320 = FUN_00380b30(&uStack_67b);
    local_318 = FUN_00380bf8(&uStack_67c);
    local_310 = 3;
    local_308 = FUN_00380cbc(&uStack_67d);
    local_300 = FUN_00380d84(&uStack_67e);
    local_2f8 = 3;
    local_2f0 = FUN_00380e4c(&uStack_67f);
    local_2e8 = FUN_00380f14(&uStack_680);
    local_2e0 = 3;
    local_2d8 = FUN_00380fdc(&uStack_681);
    local_2d0 = FUN_003810a4(&uStack_682);
    local_2c8 = 3;
    local_2c0 = FUN_0038116c(&uStack_683);
    local_2b8 = FUN_00381234(&uStack_684);
    local_2b0 = 3;
    local_2a8 = FUN_003812f8(&uStack_685);
    local_2a0 = FUN_003813c0(&uStack_686);
    local_298 = 3;
    local_290 = FUN_00381484(&uStack_687);
    local_288 = FUN_0038154c(&uStack_688);
    local_280 = 3;
    local_278 = FUN_00381610(&uStack_689);
    local_270 = FUN_003816d8(&uStack_68a);
    local_268 = 4;
    local_260 = FUN_00381818(&uStack_68b);
    local_258 = FUN_003818e0(&uStack_68c);
    local_250 = 4;
    local_248 = FUN_003819a4(&uStack_68d);
    local_240 = FUN_00381a6c(&uStack_68e);
    local_238 = 4;
    local_230 = FUN_00381b30(&uStack_68f);
    local_228 = FUN_00381bf8(&uStack_690);
    local_220 = 4;
    local_218 = FUN_00381d60(&uStack_691);
    local_210 = FUN_00381e28(&uStack_692);
    local_208 = 4;
    local_200 = FUN_00381eec(&uStack_693);
    local_1f8 = FUN_00381fb4(&uStack_694);
    local_1f0 = 4;
    local_1e8 = FUN_00382078(&uStack_695);
    local_1e0 = FUN_00382140(&uStack_696);
    local_1d8 = 4;
    local_1d0 = FUN_00382204(&uStack_697);
    local_1c8 = FUN_003822cc(&uStack_698);
    local_1c0 = 5;
    local_1b8 = FUN_00382390(&uStack_699);
    local_1b0 = FUN_00382458(&uStack_69a);
    local_1a8 = 5;
    local_1a0 = FUN_003825c8(&uStack_69b);
    local_198 = FUN_00382690(&uStack_69c);
    local_190 = 5;
    local_188 = FUN_003827b0(&uStack_69d);
    local_180 = FUN_00382878(&uStack_69e);
    local_178 = 5;
    local_170 = FUN_0038293c(&uStack_69f);
    local_168 = FUN_00382a04(&uStack_6a0);
    local_160 = 5;
    local_158 = FUN_00382ac8(&uStack_6a1);
    local_150 = FUN_00382b90(&uStack_6a2);
    local_148 = 5;
    local_140 = FUN_00382c54(&uStack_6a3);
    local_138 = FUN_00382d1c(&uStack_6a4);
    local_130 = 5;
    local_128 = FUN_00382de0(&uStack_6a5);
    local_120 = FUN_00382ea8(&uStack_6a6);
    local_118 = 5;
    local_110 = FUN_00382f6c(&uStack_6a7);
    local_108 = FUN_00383034(&uStack_6a8);
    local_100 = 5;
    local_f8 = FUN_003830f8(&uStack_6a9);
    local_f0 = FUN_003831c0(&uStack_6aa);
    local_e8 = 6;
    local_e0 = FUN_00383284(&uStack_6ab);
    local_d8 = FUN_0038334c(&uStack_6ac);
    local_d0 = 6;
    local_c8 = FUN_00383478(&uStack_6ad);
    local_c0 = FUN_00383540(&uStack_6ae);
    local_b8 = 6;
    local_b0 = FUN_00383634(&uStack_6af);
    local_a8 = FUN_003836fc(&uStack_6b0);
    local_a0 = 6;
    local_98 = FUN_003837c0(&uStack_6b1);
    local_90 = FUN_00383888(&uStack_6b2);
    local_88 = 6;
    local_80 = FUN_0038394c(&uStack_6b3);
    local_78 = FUN_00383a14(&uStack_6b4);
    local_70 = 6;
    local_68 = FUN_00383ad8(&uStack_6b5);
    local_60 = FUN_00383ba0(&uStack_6b6);
    local_58 = 6;
    local_50 = FUN_00383c64(&uStack_6b7);
    local_48 = FUN_00383d2c(&uStack_6b8);
    local_40 = 7;
    FUN_00383df0(&DAT_0094b390,&local_638,0x40);
    __cxa_atexit(FUN_00383e94,&DAT_0094b390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b3a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return &DAT_0094b390;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0027d664 | FUN_0037d664 */

void FUN_0037d664(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b3b8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b3b8);
    if (iVar2 != 0) {
      FUN_00383eb0(&uStack_29);
      DAT_0094b3b0 = FUN_00383f40();
      FUN_00850a04(&DAT_0094b3b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b3b0);
}


/* ELF VA 0x0027d72c | FUN_0037d72c */

void FUN_0037d72c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b3e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b3e0), iVar2 != 0)) {
    uVar3 = FUN_00383f88(&uStack_39);
    FUN_0038414c();
    DAT_0094b3d8 = uVar3;
    FUN_00850a04(&DAT_0094b3e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b3d8);
}


/* ELF VA 0x0027d7f0 | FUN_0037d7f0 */

void FUN_0037d7f0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b410 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b410);
    if (iVar2 != 0) {
      FUN_003841c0(&uStack_29);
      DAT_0094b408 = FUN_00384250();
      FUN_00850a04(&DAT_0094b410);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b408);
}


/* ELF VA 0x0027d8b8 | FUN_0037d8b8 */

void FUN_0037d8b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b438), iVar2 != 0)) {
    uVar3 = FUN_00384284(&uStack_39);
    FUN_00384440();
    DAT_0094b430 = uVar3;
    FUN_00850a04(&DAT_0094b438);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b430);
}


/* ELF VA 0x0027d97c | FUN_0037d97c */

void FUN_0037d97c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b468 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b468);
    if (iVar2 != 0) {
      FUN_003844a0(&uStack_29);
      DAT_0094b460 = FUN_0030f0f8();
      FUN_00850a04(&DAT_0094b468);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b460);
}


/* ELF VA 0x0027da44 | FUN_0037da44 */

void FUN_0037da44(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b490), iVar2 != 0)) {
    uVar3 = FUN_00384530(&uStack_39);
    FUN_00384780();
    DAT_0094b488 = uVar3;
    FUN_00850a04(&DAT_0094b490);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b488);
}


/* ELF VA 0x0027db08 | FUN_0037db08 */

void FUN_0037db08(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b4d8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b4d8);
    if (iVar2 != 0) {
      FUN_003847c0(&uStack_29);
      DAT_0094b4d0 = FUN_00384858();
      FUN_00850a04(&DAT_0094b4d8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b4d0);
}


/* ELF VA 0x0027dbd0 | FUN_0037dbd0 */

void FUN_0037dbd0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b500 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b500);
    if (iVar2 != 0) {
      DAT_0094b4f8 = (ulong *)FUN_003848ac(&uStack_29);
      if (*(char *)((long)DAT_0094b4f8 + 0x33) != '\0') {
        *(undefined1 *)((long)DAT_0094b4f8 + 0x33) = 0;
        *(byte *)((long)DAT_0094b4f8 + 0x32) = *(byte *)((long)DAT_0094b4f8 + 0x32) ^ 9;
        DAT_0094b4f8[1] = DAT_0094b4f8[1] ^ 0xe3912dfd25097b7b;
        *DAT_0094b4f8 = *DAT_0094b4f8 ^ 0xe3912dfd25097b7b;
        DAT_0094b4f8[3] = DAT_0094b4f8[3] ^ 0xe3912dfd25097b7b;
        DAT_0094b4f8[2] = DAT_0094b4f8[2] ^ 0xe3912dfd25097b7b;
        DAT_0094b4f8[5] = DAT_0094b4f8[5] ^ 0xe3912dfd25097b7b;
        DAT_0094b4f8[4] = DAT_0094b4f8[4] ^ 0xe3912dfd25097b7b;
        *(byte *)(DAT_0094b4f8 + 6) = (byte)DAT_0094b4f8[6] ^ 0x7b;
        *(byte *)((long)DAT_0094b4f8 + 0x31) = *(byte *)((long)DAT_0094b4f8 + 0x31) ^ 0x7b;
      }
      FUN_00850a04(&DAT_0094b500);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b4f8);
}


/* ELF VA 0x0027dcfc | FUN_0037dcfc */

void FUN_0037dcfc(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b550 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b550);
    if (iVar2 != 0) {
      FUN_00384b64(&uStack_29);
      DAT_0094b548 = FUN_00384bf4();
      FUN_00850a04(&DAT_0094b550);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b548);
}


/* ELF VA 0x0027ddc4 | FUN_0037ddc4 */

void FUN_0037ddc4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b570), iVar2 != 0)) {
    uVar3 = FUN_00384c44(&uStack_39);
    FUN_00384e08();
    DAT_0094b568 = uVar3;
    FUN_00850a04(&DAT_0094b570);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b568);
}


/* ELF VA 0x0027de88 | FUN_0037de88 */

void FUN_0037de88(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b5a0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b5a0);
    if (iVar2 != 0) {
      FUN_00384e78(&uStack_29);
      DAT_0094b598 = FUN_0030f1c0();
      FUN_00850a04(&DAT_0094b5a0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b598);
}


/* ELF VA 0x0027df50 | FUN_0037df50 */

void FUN_0037df50(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b5c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b5c8), iVar2 != 0)) {
    uVar3 = FUN_00384f08(&uStack_39);
    FUN_003850e8();
    DAT_0094b5c0 = uVar3;
    FUN_00850a04(&DAT_0094b5c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b5c0);
}


/* ELF VA 0x0027e014 | FUN_0037e014 */

void FUN_0037e014(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b600 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b600);
    if (iVar2 != 0) {
      FUN_00385144(&uStack_29);
      DAT_0094b5f8 = FUN_003851d8();
      FUN_00850a04(&DAT_0094b600);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b5f8);
}


/* ELF VA 0x0027e0dc | FUN_0037e0dc */

void FUN_0037e0dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b628), iVar2 != 0)) {
    uVar3 = FUN_0038523c(&uStack_39);
    FUN_0038541c();
    DAT_0094b620 = uVar3;
    FUN_00850a04(&DAT_0094b628);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b620);
}


/* ELF VA 0x0027e1a0 | FUN_0037e1a0 */

void FUN_0037e1a0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b660 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b660);
    if (iVar2 != 0) {
      FUN_00385478(&uStack_29);
      DAT_0094b658 = FUN_00385500();
      FUN_00850a04(&DAT_0094b660);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b658);
}


/* ELF VA 0x0027e268 | FUN_0037e268 */

void FUN_0037e268(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b680 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b680);
    if (iVar2 != 0) {
      FUN_00385570(&uStack_29);
      DAT_0094b678 = FUN_003855f8();
      FUN_00850a04(&DAT_0094b680);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b678);
}


/* ELF VA 0x0027e330 | FUN_0037e330 */

void FUN_0037e330(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b6a8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b6a8);
    if (iVar2 != 0) {
      FUN_0038567c(&uStack_29);
      DAT_0094b6a0 = FUN_00385714();
      FUN_00850a04(&DAT_0094b6a8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b6a0);
}


/* ELF VA 0x0027e3f8 | FUN_0037e3f8 */

void FUN_0037e3f8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b6c8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b6c8);
    if (iVar2 != 0) {
      DAT_0094b6c0 = (ulong *)FUN_00385770(&uStack_29);
      if (*(char *)((long)DAT_0094b6c0 + 0x31) != '\0') {
        *(undefined1 *)((long)DAT_0094b6c0 + 0x31) = 0;
        *(byte *)(DAT_0094b6c0 + 6) = (byte)DAT_0094b6c0[6] ^ 0x6d;
        DAT_0094b6c0[1] = DAT_0094b6c0[1] ^ 0x1b07cd8f7599e56d;
        *DAT_0094b6c0 = *DAT_0094b6c0 ^ 0x1b07cd8f7599e56d;
        DAT_0094b6c0[3] = DAT_0094b6c0[3] ^ 0x1b07cd8f7599e56d;
        DAT_0094b6c0[2] = DAT_0094b6c0[2] ^ 0x1b07cd8f7599e56d;
        DAT_0094b6c0[5] = DAT_0094b6c0[5] ^ 0x1b07cd8f7599e56d;
        DAT_0094b6c0[4] = DAT_0094b6c0[4] ^ 0x1b07cd8f7599e56d;
      }
      FUN_00850a04(&DAT_0094b6c8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b6c0);
}


/* ELF VA 0x0027e4fc | FUN_0037e4fc */

void FUN_0037e4fc(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b718 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b718);
    if (iVar2 != 0) {
      FUN_00385a14(&uStack_29);
      DAT_0094b710 = FUN_00385aa4();
      FUN_00850a04(&DAT_0094b718);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b710);
}


/* ELF VA 0x0027e5c4 | FUN_0037e5c4 */

void FUN_0037e5c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b740), iVar2 != 0)) {
    uVar3 = FUN_00385aec(&uStack_39);
    FUN_00385cec();
    DAT_0094b738 = uVar3;
    FUN_00850a04(&DAT_0094b740);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b738);
}


/* ELF VA 0x0027e688 | FUN_0037e688 */

void FUN_0037e688(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b778 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b778);
    if (iVar2 != 0) {
      FUN_00385d60(&uStack_29);
      DAT_0094b770 = FUN_00385df0();
      FUN_00850a04(&DAT_0094b778);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b770);
}


/* ELF VA 0x0027e750 | FUN_0037e750 */

void FUN_0037e750(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b7a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b7a0), iVar2 != 0)) {
    uVar3 = FUN_00385e24(&uStack_39);
    FUN_0038605c();
    DAT_0094b798 = uVar3;
    FUN_00850a04(&DAT_0094b7a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b798);
}


/* ELF VA 0x0027e814 | FUN_0037e814 */

void FUN_0037e814(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b7e0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b7e0);
    if (iVar2 != 0) {
      FUN_003860b4(&uStack_29);
      DAT_0094b7d8 = FUN_00386144();
      FUN_00850a04(&DAT_0094b7e0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b7d8);
}


/* ELF VA 0x0027e8dc | FUN_0037e8dc */

void FUN_0037e8dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b808 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b808), iVar2 != 0)) {
    uVar3 = FUN_00386178(&uStack_39);
    FUN_00386380();
    DAT_0094b800 = uVar3;
    FUN_00850a04(&DAT_0094b808);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b800);
}


/* ELF VA 0x0027e9a0 | FUN_0037e9a0 */

void FUN_0037e9a0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b840 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b840);
    if (iVar2 != 0) {
      FUN_00386404(&uStack_29);
      DAT_0094b838 = FUN_0038648c();
      FUN_00850a04(&DAT_0094b840);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b838);
}


/* ELF VA 0x0027ea68 | FUN_0037ea68 */

void FUN_0037ea68(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b860), iVar2 != 0)) {
    uVar3 = FUN_003864f8(&uStack_39);
    FUN_003866f8();
    DAT_0094b858 = uVar3;
    FUN_00850a04(&DAT_0094b860);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b858);
}


/* ELF VA 0x0027eb2c | FUN_0037eb2c */

void FUN_0037eb2c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b898 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b898);
    if (iVar2 != 0) {
      FUN_0038676c(&uStack_29);
      DAT_0094b890 = FUN_00386804();
      FUN_00850a04(&DAT_0094b898);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b890);
}


/* ELF VA 0x0027ebf4 | FUN_0037ebf4 */

void FUN_0037ebf4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b8c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b8c0), iVar2 != 0)) {
    uVar3 = FUN_0038685c(&uStack_39);
    FUN_00386a90();
    DAT_0094b8b8 = uVar3;
    FUN_00850a04(&DAT_0094b8c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b8b8);
}


/* ELF VA 0x0027ecb8 | FUN_0037ecb8 */

void FUN_0037ecb8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b900 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b900);
    if (iVar2 != 0) {
      FUN_00386ad8(&uStack_29);
      DAT_0094b8f8 = FUN_00386b70();
      FUN_00850a04(&DAT_0094b900);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b8f8);
}


/* ELF VA 0x0027ed80 | FUN_0037ed80 */

void FUN_0037ed80(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b928), iVar2 != 0)) {
    uVar3 = FUN_00386bc8(&uStack_39);
    FUN_00386d94();
    DAT_0094b920 = uVar3;
    FUN_00850a04(&DAT_0094b928);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b920);
}


/* ELF VA 0x0027ee44 | FUN_0037ee44 */

void FUN_0037ee44(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b960 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b960);
    if (iVar2 != 0) {
      FUN_00386dd0(&uStack_29);
      DAT_0094b958 = FUN_00386e68();
      FUN_00850a04(&DAT_0094b960);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b958);
}


/* ELF VA 0x0027ef0c | FUN_0037ef0c */

void FUN_0037ef0c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b988), iVar2 != 0)) {
    uVar3 = FUN_00386ebc(&uStack_39);
    FUN_0038709c();
    DAT_0094b980 = uVar3;
    FUN_00850a04(&DAT_0094b988);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b980);
}


/* ELF VA 0x0027efd0 | FUN_0037efd0 */

void FUN_0037efd0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094b9c0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094b9c0);
    if (iVar2 != 0) {
      FUN_003870f4(&uStack_29);
      DAT_0094b9b8 = FUN_0038718c();
      FUN_00850a04(&DAT_0094b9c0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b9b8);
}


/* ELF VA 0x0027f098 | FUN_0037f098 */

void FUN_0037f098(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094b9e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b9e8), iVar2 != 0)) {
    uVar3 = FUN_003871e0(&uStack_39);
    FUN_00387428();
    DAT_0094b9e0 = uVar3;
    FUN_00850a04(&DAT_0094b9e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094b9e0);
}


/* ELF VA 0x0027f15c | FUN_0037f15c */

void FUN_0037f15c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094ba28 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094ba28);
    if (iVar2 != 0) {
      FUN_003874a0(&uStack_29);
      DAT_0094ba20 = FUN_00387530();
      FUN_00850a04(&DAT_0094ba28);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ba20);
}


/* ELF VA 0x0027f224 | FUN_0037f224 */

void FUN_0037f224(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094ba50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ba50), iVar2 != 0)) {
    uVar3 = FUN_00387578(&uStack_39);
    FUN_0038777c();
    DAT_0094ba48 = uVar3;
    FUN_00850a04(&DAT_0094ba50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ba48);
}


/* ELF VA 0x0027f2e8 | FUN_0037f2e8 */

void FUN_0037f2e8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094ba90 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094ba90);
    if (iVar2 != 0) {
      FUN_003877a8(&uStack_29);
      DAT_0094ba88 = FUN_00387844();
      FUN_00850a04(&DAT_0094ba90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ba88);
}


/* ELF VA 0x0027f3b0 | FUN_0037f3b0 */

void FUN_0037f3b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bab8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bab8), iVar2 != 0)) {
    uVar3 = FUN_003878a8(&uStack_39);
    FUN_00387ae8();
    DAT_0094bab0 = uVar3;
    FUN_00850a04(&DAT_0094bab8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bab0);
}


/* ELF VA 0x0027f474 | FUN_0037f474 */

void FUN_0037f474(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094baf8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094baf8);
    if (iVar2 != 0) {
      FUN_00387b50(&uStack_29);
      DAT_0094baf0 = FUN_00387bec();
      FUN_00850a04(&DAT_0094baf8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094baf0);
}


/* ELF VA 0x0027f53c | FUN_0037f53c */

void FUN_0037f53c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bb20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bb20), iVar2 != 0)) {
    uVar3 = FUN_00387c40(&uStack_39);
    FUN_00387e40();
    DAT_0094bb18 = uVar3;
    FUN_00850a04(&DAT_0094bb20);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bb18);
}


/* ELF VA 0x0027f600 | FUN_0037f600 */

void FUN_0037f600(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bb58 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bb58);
    if (iVar2 != 0) {
      FUN_00387eb4(&uStack_29);
      DAT_0094bb50 = FUN_00387f44();
      FUN_00850a04(&DAT_0094bb58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bb50);
}


/* ELF VA 0x0027f6c8 | FUN_0037f6c8 */

void FUN_0037f6c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bb80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bb80), iVar2 != 0)) {
    uVar3 = FUN_00387f78(&uStack_39);
    FUN_0038813c();
    DAT_0094bb78 = uVar3;
    FUN_00850a04(&DAT_0094bb80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bb78);
}


/* ELF VA 0x0027f78c | FUN_0037f78c */

void FUN_0037f78c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bbb0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bbb0);
    if (iVar2 != 0) {
      FUN_003881ac(&uStack_29);
      DAT_0094bba8 = FUN_00388234();
      FUN_00850a04(&DAT_0094bbb0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bba8);
}


/* ELF VA 0x0027f854 | FUN_0037f854 */

void FUN_0037f854(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bbd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bbd0), iVar2 != 0)) {
    uVar3 = FUN_003882a0(&uStack_39);
    FUN_00388450();
    DAT_0094bbc8 = uVar3;
    FUN_00850a04(&DAT_0094bbd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bbc8);
}


/* ELF VA 0x0027f918 | FUN_0037f918 */

void FUN_0037f918(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bc00 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bc00);
    if (iVar2 != 0) {
      FUN_00388494(&uStack_29);
      DAT_0094bbf8 = FUN_00388524();
      FUN_00850a04(&DAT_0094bc00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bbf8);
}


/* ELF VA 0x0027f9e0 | FUN_0037f9e0 */

void FUN_0037f9e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bc28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bc28), iVar2 != 0)) {
    uVar3 = FUN_0038856c(&uStack_39);
    FUN_0038876c();
    DAT_0094bc20 = uVar3;
    FUN_00850a04(&DAT_0094bc28);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bc20);
}


/* ELF VA 0x0027faa4 | FUN_0037faa4 */

void FUN_0037faa4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bc60 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bc60);
    if (iVar2 != 0) {
      FUN_003887e4(&uStack_29);
      DAT_0094bc58 = FUN_0038886c();
      FUN_00850a04(&DAT_0094bc60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bc58);
}


/* ELF VA 0x0027fb6c | FUN_0037fb6c */

void FUN_0037fb6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bc80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bc80), iVar2 != 0)) {
    uVar3 = FUN_003888d8(&uStack_39);
    FUN_00388aa4();
    DAT_0094bc78 = uVar3;
    FUN_00850a04(&DAT_0094bc80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bc78);
}


/* ELF VA 0x0027fc30 | FUN_0037fc30 */

void FUN_0037fc30(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bcb8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bcb8);
    if (iVar2 != 0) {
      FUN_00388ae0(&uStack_29);
      DAT_0094bcb0 = FUN_00388b70();
      FUN_00850a04(&DAT_0094bcb8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bcb0);
}


/* ELF VA 0x0027fcf8 | FUN_0037fcf8 */

void FUN_0037fcf8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bce0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bce0), iVar2 != 0)) {
    uVar3 = FUN_00388ba4(&uStack_39);
    FUN_00388da8();
    DAT_0094bcd8 = uVar3;
    FUN_00850a04(&DAT_0094bce0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bcd8);
}


/* ELF VA 0x0027fdbc | FUN_0037fdbc */

void FUN_0037fdbc(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bd20 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bd20);
    if (iVar2 != 0) {
      FUN_00388dd4(&uStack_29);
      DAT_0094bd18 = FUN_00388e64();
      FUN_00850a04(&DAT_0094bd20);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bd18);
}


/* ELF VA 0x0027fe84 | FUN_0037fe84 */

void FUN_0037fe84(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bd48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bd48), iVar2 != 0)) {
    uVar3 = FUN_00388e98(&uStack_39);
    FUN_003890e8();
    DAT_0094bd40 = uVar3;
    FUN_00850a04(&DAT_0094bd48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bd40);
}


/* ELF VA 0x0027ff48 | FUN_0037ff48 */

void FUN_0037ff48(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bd90 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bd90);
    if (iVar2 != 0) {
      FUN_00389128(&uStack_29);
      DAT_0094bd88 = FUN_003891b0();
      FUN_00850a04(&DAT_0094bd90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bd88);
}


/* ELF VA 0x00280010 | FUN_00380010 */

void FUN_00380010(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bdb0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bdb0);
    if (iVar2 != 0) {
      DAT_0094bda8 = (ulong *)FUN_0038921c(&uStack_29);
      if (*(char *)((long)DAT_0094bda8 + 0x2b) != '\0') {
        *(undefined1 *)((long)DAT_0094bda8 + 0x2b) = 0;
        *(byte *)(DAT_0094bda8 + 5) = (byte)DAT_0094bda8[5] ^ 0xa7;
        *DAT_0094bda8 = *DAT_0094bda8 ^ 0x53e3576943d5e9a7;
        DAT_0094bda8[1] = DAT_0094bda8[1] ^ 0x53e3576943d5e9a7;
        *(byte *)((long)DAT_0094bda8 + 0x29) = *(byte *)((long)DAT_0094bda8 + 0x29) ^ 0xe9;
        DAT_0094bda8[2] = DAT_0094bda8[2] ^ 0x53e3576943d5e9a7;
        DAT_0094bda8[3] = DAT_0094bda8[3] ^ 0x53e3576943d5e9a7;
        DAT_0094bda8[4] = DAT_0094bda8[4] ^ 0x53e3576943d5e9a7;
        *(byte *)((long)DAT_0094bda8 + 0x2a) = *(byte *)((long)DAT_0094bda8 + 0x2a) ^ 0xd5;
      }
      FUN_00850a04(&DAT_0094bdb0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bda8);
}


/* ELF VA 0x00280144 | FUN_00380144 */

void FUN_00380144(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bdf8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bdf8);
    if (iVar2 != 0) {
      FUN_00389484(&uStack_29);
      DAT_0094bdf0 = FUN_00389518();
      FUN_00850a04(&DAT_0094bdf8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bdf0);
}


/* ELF VA 0x0028020c | FUN_0038020c */

void FUN_0038020c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094be20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094be20), iVar2 != 0)) {
    uVar3 = FUN_00389580(&uStack_39);
    FUN_00389780();
    DAT_0094be18 = uVar3;
    FUN_00850a04(&DAT_0094be20);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094be18);
}


/* ELF VA 0x002802d0 | FUN_003802d0 */

void FUN_003802d0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094be58 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094be58);
    if (iVar2 != 0) {
      FUN_003897f8(&uStack_29);
      DAT_0094be50 = FUN_00389888();
      FUN_00850a04(&DAT_0094be58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094be50);
}


/* ELF VA 0x00280398 | FUN_00380398 */

void FUN_00380398(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094be80 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094be80);
    if (iVar2 != 0) {
      DAT_0094be78 = (ulong *)FUN_003898bc(&uStack_29);
      if (*(char *)((long)DAT_0094be78 + 0x2f) != '\0') {
        *(byte *)(DAT_0094be78 + 5) = (byte)DAT_0094be78[5] ^ 0x27;
        *(byte *)((long)DAT_0094be78 + 0x29) = *(byte *)((long)DAT_0094be78 + 0x29) ^ 0x2f;
        *DAT_0094be78 = *DAT_0094be78 ^ 0x93e357bddfff2f27;
        DAT_0094be78[1] = DAT_0094be78[1] ^ 0x93e357bddfff2f27;
        *(byte *)((long)DAT_0094be78 + 0x2a) = ~*(byte *)((long)DAT_0094be78 + 0x2a);
        *(byte *)((long)DAT_0094be78 + 0x2b) = *(byte *)((long)DAT_0094be78 + 0x2b) ^ 0xdf;
        *(byte *)((long)DAT_0094be78 + 0x2c) = *(byte *)((long)DAT_0094be78 + 0x2c) ^ 0xbd;
        DAT_0094be78[2] = DAT_0094be78[2] ^ 0x93e357bddfff2f27;
        DAT_0094be78[3] = DAT_0094be78[3] ^ 0x93e357bddfff2f27;
        *(byte *)((long)DAT_0094be78 + 0x2d) = *(byte *)((long)DAT_0094be78 + 0x2d) ^ 0x57;
        DAT_0094be78[4] = DAT_0094be78[4] ^ 0x93e357bddfff2f27;
        *(byte *)((long)DAT_0094be78 + 0x2e) = *(byte *)((long)DAT_0094be78 + 0x2e) ^ 0xe3;
        *(undefined1 *)((long)DAT_0094be78 + 0x2f) = 0;
      }
      FUN_00850a04(&DAT_0094be80);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094be78);
}


/* ELF VA 0x00280500 | FUN_00380500 */

void FUN_00380500(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bec8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bec8);
    if (iVar2 != 0) {
      FUN_00389b44(&uStack_29);
      DAT_0094bec0 = FUN_00389bdc();
      FUN_00850a04(&DAT_0094bec8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bec0);
}


/* ELF VA 0x002805c8 | FUN_003805c8 */

void FUN_003805c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bef0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bef0), iVar2 != 0)) {
    uVar3 = FUN_00389c34(&uStack_39);
    FUN_00389e3c();
    DAT_0094bee8 = uVar3;
    FUN_00850a04(&DAT_0094bef0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bee8);
}


/* ELF VA 0x0028068c | FUN_0038068c */

void FUN_0038068c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bf28 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bf28);
    if (iVar2 != 0) {
      FUN_00389ec0(&uStack_29);
      DAT_0094bf20 = FUN_00389f50();
      FUN_00850a04(&DAT_0094bf28);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bf20);
}


/* ELF VA 0x00280754 | FUN_00380754 */

void FUN_00380754(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bf50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bf50), iVar2 != 0)) {
    uVar3 = FUN_00389f94(&uStack_39);
    FUN_0038a19c();
    DAT_0094bf48 = uVar3;
    FUN_00850a04(&DAT_0094bf50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bf48);
}


/* ELF VA 0x00280818 | FUN_00380818 */

void FUN_00380818(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bf88 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bf88);
    if (iVar2 != 0) {
      FUN_0038a220(&uStack_29);
      DAT_0094bf80 = FUN_0038a2b0();
      FUN_00850a04(&DAT_0094bf88);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bf80);
}


/* ELF VA 0x002808e0 | FUN_003808e0 */

void FUN_003808e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094bfb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bfb0), iVar2 != 0)) {
    uVar3 = FUN_0038a2f4(&uStack_39);
    FUN_0038a4d4();
    DAT_0094bfa8 = uVar3;
    FUN_00850a04(&DAT_0094bfb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bfa8);
}


/* ELF VA 0x002809a4 | FUN_003809a4 */

void FUN_003809a4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094bfe8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094bfe8);
    if (iVar2 != 0) {
      FUN_0038a52c(&uStack_29);
      DAT_0094bfe0 = FUN_0038a5bc();
      FUN_00850a04(&DAT_0094bfe8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094bfe0);
}


/* ELF VA 0x00280a6c | FUN_00380a6c */

void FUN_00380a6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c010), iVar2 != 0)) {
    uVar3 = FUN_0038a5f0(&uStack_39);
    FUN_0038a7f4();
    DAT_0094c008 = uVar3;
    FUN_00850a04(&DAT_0094c010);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c008);
}


/* ELF VA 0x00280b30 | FUN_00380b30 */

void FUN_00380b30(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c050 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c050);
    if (iVar2 != 0) {
      FUN_0038a820(&uStack_29);
      DAT_0094c048 = FUN_0038a8b4();
      FUN_00850a04(&DAT_0094c050);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c048);
}


/* ELF VA 0x00280bf8 | FUN_00380bf8 */

void FUN_00380bf8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c078), iVar2 != 0)) {
    uVar3 = FUN_0038a918(&uStack_39);
    FUN_0038ab70();
    DAT_0094c070 = uVar3;
    FUN_00850a04(&DAT_0094c078);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c070);
}


/* ELF VA 0x00280cbc | FUN_00380cbc */

void FUN_00380cbc(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c0c0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c0c0);
    if (iVar2 != 0) {
      FUN_0038abc0(&uStack_29);
      DAT_0094c0b8 = FUN_0038ac58();
      FUN_00850a04(&DAT_0094c0c0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c0b8);
}


/* ELF VA 0x00280d84 | FUN_00380d84 */

void FUN_00380d84(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c0e8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c0e8);
    if (iVar2 != 0) {
      FUN_0038acb0(&uStack_29);
      DAT_0094c0e0 = FUN_0038ad4c();
      FUN_00850a04(&DAT_0094c0e8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c0e0);
}


/* ELF VA 0x00280e4c | FUN_00380e4c */

void FUN_00380e4c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c110 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c110);
    if (iVar2 != 0) {
      FUN_0038ada0(&uStack_29);
      DAT_0094c108 = FUN_0030f864();
      FUN_00850a04(&DAT_0094c110);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c108);
}


/* ELF VA 0x00280f14 | FUN_00380f14 */

void FUN_00380f14(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c138 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c138);
    if (iVar2 != 0) {
      FUN_0038ae30(&uStack_29);
      DAT_0094c130 = FUN_0038aec8();
      FUN_00850a04(&DAT_0094c138);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c130);
}


/* ELF VA 0x00280fdc | FUN_00380fdc */

void FUN_00380fdc(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c160 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c160);
    if (iVar2 != 0) {
      FUN_0038af1c(&uStack_29);
      DAT_0094c158 = FUN_0038afb4();
      FUN_00850a04(&DAT_0094c160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c158);
}


/* ELF VA 0x002810a4 | FUN_003810a4 */

void FUN_003810a4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c188 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c188);
    if (iVar2 != 0) {
      FUN_0038b008(&uStack_29);
      DAT_0094c180 = FUN_0038b0ac();
      FUN_00850a04(&DAT_0094c188);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c180);
}


/* ELF VA 0x0028116c | FUN_0038116c */

void FUN_0038116c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c1b0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c1b0);
    if (iVar2 != 0) {
      FUN_0038b11c(&uStack_29);
      DAT_0094c1a8 = FUN_0038b1c0();
      FUN_00850a04(&DAT_0094c1b0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c1a8);
}


/* ELF VA 0x00281234 | FUN_00381234 */

void FUN_00381234(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c1d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c1d8), iVar2 != 0)) {
    uVar3 = FUN_0038b234(&uStack_39);
    FUN_0038b40c();
    DAT_0094c1d0 = uVar3;
    FUN_00850a04(&DAT_0094c1d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c1d0);
}


/* ELF VA 0x002812f8 | FUN_003812f8 */

void FUN_003812f8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c210 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c210);
    if (iVar2 != 0) {
      FUN_0038b454(&uStack_29);
      DAT_0094c208 = FUN_0038b4e4();
      FUN_00850a04(&DAT_0094c210);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c208);
}


/* ELF VA 0x002813c0 | FUN_003813c0 */

void FUN_003813c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c238 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c238), iVar2 != 0)) {
    uVar3 = FUN_0038b52c(&uStack_39);
    FUN_0038b6dc();
    DAT_0094c230 = uVar3;
    FUN_00850a04(&DAT_0094c238);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c230);
}


/* ELF VA 0x00281484 | FUN_00381484 */

void FUN_00381484(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c268 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c268);
    if (iVar2 != 0) {
      FUN_0038b720(&uStack_29);
      DAT_0094c260 = FUN_0038b7b0();
      FUN_00850a04(&DAT_0094c268);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c260);
}


/* ELF VA 0x0028154c | FUN_0038154c */

void FUN_0038154c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c290), iVar2 != 0)) {
    uVar3 = FUN_0038b7e4(&uStack_39);
    FUN_0038b980();
    DAT_0094c288 = uVar3;
    FUN_00850a04(&DAT_0094c290);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c288);
}


/* ELF VA 0x00281610 | FUN_00381610 */

void FUN_00381610(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c2c0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c2c0);
    if (iVar2 != 0) {
      FUN_0038b9c4(&uStack_29);
      DAT_0094c2b8 = FUN_0038ba5c();
      FUN_00850a04(&DAT_0094c2c0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c2b8);
}


/* ELF VA 0x002816d8 | FUN_003816d8 */

void FUN_003816d8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c2e0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c2e0);
    if (iVar2 != 0) {
      DAT_0094c2d8 = (ulong *)FUN_0038babc(&uStack_29);
      if (*(char *)((long)DAT_0094c2d8 + 0x2c) != '\0') {
        *(byte *)(DAT_0094c2d8 + 5) = (byte)DAT_0094c2d8[5] ^ 0x87;
        *(byte *)((long)DAT_0094c2d8 + 0x29) = *(byte *)((long)DAT_0094c2d8 + 0x29) ^ 0x3b;
        *DAT_0094c2d8 = *DAT_0094c2d8 ^ 0xcb0b4fdb6b4b3b87;
        DAT_0094c2d8[1] = DAT_0094c2d8[1] ^ 0xcb0b4fdb6b4b3b87;
        *(byte *)((long)DAT_0094c2d8 + 0x2a) = *(byte *)((long)DAT_0094c2d8 + 0x2a) ^ 0x4b;
        *(undefined1 *)((long)DAT_0094c2d8 + 0x2c) = 0;
        DAT_0094c2d8[2] = DAT_0094c2d8[2] ^ 0xcb0b4fdb6b4b3b87;
        DAT_0094c2d8[3] = DAT_0094c2d8[3] ^ 0xcb0b4fdb6b4b3b87;
        DAT_0094c2d8[4] = DAT_0094c2d8[4] ^ 0xcb0b4fdb6b4b3b87;
        *(byte *)((long)DAT_0094c2d8 + 0x2b) = *(byte *)((long)DAT_0094c2d8 + 0x2b) ^ 0x6b;
      }
      FUN_00850a04(&DAT_0094c2e0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c2d8);
}


/* ELF VA 0x00281818 | FUN_00381818 */

void FUN_00381818(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c328 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c328);
    if (iVar2 != 0) {
      FUN_0038bd2c(&uStack_29);
      DAT_0094c320 = FUN_0038bdc8();
      FUN_00850a04(&DAT_0094c328);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c320);
}


/* ELF VA 0x002818e0 | FUN_003818e0 */

void FUN_003818e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c350), iVar2 != 0)) {
    uVar3 = FUN_0038be2c(&uStack_39);
    FUN_0038c064();
    DAT_0094c348 = uVar3;
    FUN_00850a04(&DAT_0094c350);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c348);
}


/* ELF VA 0x002819a4 | FUN_003819a4 */

void FUN_003819a4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c390 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c390);
    if (iVar2 != 0) {
      FUN_0038c0bc(&uStack_29);
      DAT_0094c388 = FUN_0038c14c();
      FUN_00850a04(&DAT_0094c390);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c388);
}


/* ELF VA 0x00281a6c | FUN_00381a6c */

void FUN_00381a6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c3b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c3b8), iVar2 != 0)) {
    uVar3 = FUN_0038c190(&uStack_39);
    FUN_0038c3bc();
    DAT_0094c3b0 = uVar3;
    FUN_00850a04(&DAT_0094c3b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c3b0);
}


/* ELF VA 0x00281b30 | FUN_00381b30 */

void FUN_00381b30(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c3f8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c3f8);
    if (iVar2 != 0) {
      FUN_0038c410(&uStack_29);
      DAT_0094c3f0 = FUN_0030fafc();
      FUN_00850a04(&DAT_0094c3f8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c3f0);
}

