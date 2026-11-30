/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0034e33c | FUN_0044e33c */

void FUN_0044e33c(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 0044e32c with catch @ 0044e360 */
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 0044e550 with catch @ 0044e4c0 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044e560;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044e43c:
    if ((uVar5 & 1) == 0) goto LAB_0044e460;
LAB_0044e440:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044e43c;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044e440;
LAB_0044e460:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044e560:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034e564 | FUN_0044e564 */

void FUN_0044e564(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 0044e540 with catch @ 0044e574 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 0044e6fc to 0054e70b has its CatchHandler @ 0044e730 */
                    /* try { // try from 0044e70c to 0054e75b has its CatchHandler @ 0044e67c */
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0044e6fc with catch @ 0044e730 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044e788;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044e664:
    if ((uVar4 & 1) == 0) goto LAB_0044e688;
LAB_0044e668:
    pcVar5 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
                    /* catch() { ... } // from try @ 0044e70c with catch @ 0044e67c */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044e664;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044e668;
LAB_0044e688:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_003994ec(uVar6,&local_98);
    pcVar5 = local_98;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044e788:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0034e78c | FUN_0044e78c */

void FUN_0044e78c(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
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
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 0044e8d0 with catch @ 0044e904 */
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044e9b0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044e88c:
    if ((uVar4 & 1) == 0) goto LAB_0044e8b0;
LAB_0044e890:
    pcVar5 = (char *)*param_3;
  }
  else {
                    /* catch() { ... } // from try @ 0044e8e0 with catch @ 0044e850 */
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044e88c;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044e890;
LAB_0044e8b0:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_003994ec(uVar6,&local_98);
    pcVar5 = local_98;
  }
                    /* try { // try from 0044e8d0 to 0054e8df has its CatchHandler @ 0044e904 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0044e8e0 to 0054e92f has its CatchHandler @ 0044e850 */
    return;
  }
LAB_0044e9b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0034e9b4 | FUN_0044e9b4 */

void FUN_0044e9b4(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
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
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 0044eaf4 with catch @ 0044eb28 */
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044ebd8;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044eab4:
    if ((uVar4 & 1) == 0) goto LAB_0044ead8;
LAB_0044eab8:
    pcVar5 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044eab4;
    }
                    /* catch() { ... } // from try @ 0044eb04 with catch @ 0044ea7c */
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044eab8;
LAB_0044ead8:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_003994ec(uVar6,&local_98);
    pcVar5 = local_98;
  }
                    /* try { // try from 0044eaf4 to 0054eb03 has its CatchHandler @ 0044eb28 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0044eb04 to 0054eb53 has its CatchHandler @ 0044ea7c */
    return;
  }
LAB_0044ebd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0034ebdc | FUN_0044ebdc */

void FUN_0044ebdc(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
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
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
                    /* try { // try from 0044ed8c to 0054ed9b has its CatchHandler @ 0044edc0 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0044ed9c to 0054edeb has its CatchHandler @ 0044ed0c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044ee00;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044ecdc:
    if ((uVar4 & 1) == 0) goto LAB_0044ed00;
LAB_0044ece0:
    pcVar5 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044ecdc;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044ece0;
LAB_0044ed00:
    uVar6 = FUN_00395b68(&local_78);
                    /* catch() { ... } // from try @ 0044ed9c with catch @ 0044ed0c */
    local_98 = (char *)0x0;
    FUN_003994ec(uVar6,&local_98);
    pcVar5 = local_98;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044ee00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0034ee04 | FUN_0044ee04 */

void FUN_0044ee04(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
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
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0044efc8 to 0054efd7 has its CatchHandler @ 0044effc */
                    /* try { // try from 0044efd8 to 0054f027 has its CatchHandler @ 0044ef48 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044f028;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044ef04:
    if ((uVar4 & 1) == 0) goto LAB_0044ef28;
LAB_0044ef08:
    pcVar5 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044ef04;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044ef08;
LAB_0044ef28:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_003994ec(uVar6,&local_98);
    pcVar5 = local_98;
  }
                    /* catch() { ... } // from try @ 0044efd8 with catch @ 0044ef48 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044f028:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0034f02c | FUN_0044f02c */

void FUN_0044f02c(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  char *pcVar9;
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
  if (*param_1 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    pcVar9 = (char *)FUN_00365918(uVar5,0x132,&local_78,param_1);
                    /* try { // try from 0044f1e0 to 0054f1ef has its CatchHandler @ 0044f214 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0044f1f0 to 0054f23f has its CatchHandler @ 0044f160 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044f250;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_1;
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
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044f12c:
    if ((uVar4 & 1) == 0) goto LAB_0044f150;
LAB_0044f130:
    pcVar9 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044f12c;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044f130;
LAB_0044f150:
    uVar5 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
                    /* catch() { ... } // from try @ 0044f1f0 with catch @ 0044f160 */
    FUN_00399650(uVar5,&local_98);
    pcVar9 = local_98;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044f250:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar9);
}


/* ELF VA 0x0034f254 | FUN_0044f254 */

void FUN_0044f254(long *param_1)

{
  char *__src;
  int iVar1;
  size_t __n;
  undefined1 *__dest;
  
  if (((DAT_00959968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959968), iVar1 != 0)) {
    FUN_0044f3bc();
    if (DAT_0095b0d1 != '\0') {
                    /* catch() { ... } // from try @ 0044f3c4 with catch @ 0044f334 */
      DAT_0095b098 = DAT_0095b098 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0a0 = DAT_0095b0a0 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0a8 = DAT_0095b0a8 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0b0 = DAT_0095b0b0 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0d1 = '\0';
      DAT_0095b0d0 = DAT_0095b0d0 ^ 0xb1;
      DAT_0095b0b8 = DAT_0095b0b8 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0c0 = DAT_0095b0c0 ^ 0xcf8ffb89377b9db1;
      DAT_0095b0c8 = DAT_0095b0c8 ^ 0xcf8ffb89377b9db1;
    }
    DAT_00959960 = (char *)&DAT_0095b098;
    FUN_00850a04(&DAT_00959968);
  }
  __src = DAT_00959960;
  __n = strlen(DAT_00959960);
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n == 0) {
        *__dest = 0;
        return;
      }
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
    }
    memmove(__dest,__src,__n);
    __dest[__n] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x0034f3bc | FUN_0044f3bc */

void FUN_0044f3bc(void)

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
  
                    /* try { // try from 0044f3c4 to 0054f413 has its CatchHandler @ 0044f334 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0044f3b4 with catch @ 0044f3e8 */
  uStack_68 = 0xaafb9ae54216f89e;
  local_70 = 0xaae89afb580fee9e;
  uStack_58 = 0xaefb9aed181ff4de;
  uStack_60 = 0xbdeb95c8184bb2d5;
  uStack_48 = 0xc5;
  local_50 = 0xe1fd99a75a14fe9e;
  uStack_3f = 0xb1e0fc8fe65554f0;
  uStack_47 = 0xbbfc8eca180bf2;
  uStack_40 = 0xde;
  if (((DAT_00959970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959970), iVar2 != 0)) {
    FUN_0044f4a8(&DAT_0095b098,&local_70);
    __cxa_atexit(FUN_0044f680,&DAT_0095b098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034f4a8 | FUN_0044f4a8 */

void FUN_0044f4a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0044f598 with catch @ 0044f508 */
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
                    /* try { // try from 0044f588 to 0054f597 has its CatchHandler @ 0044f5bc */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0044f598 to 0054f5e7 has its CatchHandler @ 0044f508 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0044f588 with catch @ 0044f5bc */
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


/* ELF VA 0x0034f680 | FUN_0044f680 */

void FUN_0044f680(undefined8 *param_1)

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


/* ELF VA 0x0034f698 | FUN_0044f698 */

void FUN_0044f698(void)

{
  int iVar1;
  
  if (((DAT_00959988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959988), iVar1 != 0)) {
    DAT_0095a556 = 1;
    DAT_0095a548 = 0xb5ce37f0acec6aae;
    DAT_0095a550 = 0xa3fc37bb;
    DAT_0095a554 = 0x43e4;
    __cxa_atexit(FUN_0041db90,&DAT_0095a548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959988);
    return;
  }
                    /* catch() { ... } // from try @ 0044f75c with catch @ 0044f6c4 */
  return;
}


/* ELF VA 0x0034f730 | FUN_0044f730 */

void FUN_0044f730(void)

{
  int iVar1;
  
                    /* try { // try from 0044f74c to 0054f75b has its CatchHandler @ 0044f780 */
  if (((DAT_009599a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009599a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0044f74c with catch @ 0044f780 */
    DAT_0095a518 = 0xab6f65fd918751d7;
    DAT_0095a520 = 0x1575cd7;
    __cxa_atexit(FUN_0044f808,&DAT_0095a518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009599a0);
    return;
  }
                    /* try { // try from 0044f75c to 0054f7ab has its CatchHandler @ 0044f6c4 */
  return;
}


/* ELF VA 0x0034f7b8 | FUN_0044f7b8 */

void FUN_0044f7b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe1;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x57;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
  }
  return;
}


/* ELF VA 0x0034f808 | FUN_0044f808 */

void FUN_0044f808(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0034f818 | FUN_0044f818 */

void FUN_0044f818(void)

{
  int iVar1;
  
  if (((DAT_009599b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009599b8), iVar1 != 0)) {
    DAT_00959912 = 1;
    DAT_0095990c = 0x4c3a8566;
    DAT_00959910 = 0xd943;
    __cxa_atexit(FUN_0044f8f8,&DAT_0095990c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009599b8);
    return;
  }
  return;
}


/* ELF VA 0x0034f8a8 | FUN_0044f8a8 */

void FUN_0044f8a8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd9;
    *param_1 = *param_1 ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0034f8f8 | FUN_0044f8f8 */

void FUN_0044f8f8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0034f908 | FUN_0044f908 */

void FUN_0044f908(void)

{
  int iVar1;
  
  if (((DAT_009599d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009599d0), iVar1 != 0)) {
    DAT_0095a4f0 = 1;
    DAT_0095a4e8 = 0x13805bfc9b8750d7;
    __cxa_atexit(FUN_00358f64,&DAT_0095a4e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009599d0);
    return;
  }
  return;
}


/* ELF VA 0x0034f98c | FUN_0044f98c */

void FUN_0044f98c(undefined8 *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  long *plVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *local_88;
  byte *local_80;
  long *local_78;
  byte **ppbStack_70;
  byte **local_68;
  undefined1 local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 0044fa44 with catch @ 0044f9a4 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar8 = param_1 + 2;
  lVar3 = *plVar8;
  pbVar7 = (byte *)*param_1;
  if ((ulong)((lVar3 - (long)pbVar7 >> 3) * -0x5555555555555555) < param_4) {
    if (pbVar7 != (byte *)0x0) {
      pbVar4 = (byte *)param_1[1];
      pbVar9 = pbVar7;
      if (pbVar4 != pbVar7) {
        do {
          pbVar9 = pbVar4 + -0x18;
          if ((*pbVar9 & 1) != 0) {
            free(*(void **)(pbVar4 + -8));
          }
          pbVar4 = pbVar9;
        } while (pbVar9 != pbVar7);
        pbVar9 = (byte *)*param_1;
      }
      param_1[1] = pbVar7;
      free(pbVar9);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 < 0xaaaaaaaaaaaaaab) {
      uVar5 = (lVar3 >> 3) * 0x5555555555555556;
      if (uVar5 < param_4 || uVar5 - param_4 == 0) {
        uVar5 = param_4;
      }
      if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
        uVar5 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar5 < 0xaaaaaaaaaaaaaab) {
        local_80 = (byte *)FUN_0086ab34(uVar5 * 0x18);
        ppbStack_70 = &local_88;
        param_1[2] = local_80 + uVar5 * 0x18;
        local_68 = &local_80;
        *param_1 = local_80;
        param_1[1] = local_80;
        local_60 = 0;
        local_78 = plVar8;
        local_88 = local_80;
        for (; param_2 != param_3; param_2 = param_2 + 0x18) {
          while ((*param_2 & 1) == 0) {
            pbVar9 = param_2 + 0x18;
            uVar10 = *(undefined8 *)(param_2 + 8);
            uVar2 = *(undefined8 *)param_2;
            *(undefined8 *)(local_80 + 0x10) = *(undefined8 *)(param_2 + 0x10);
            pbVar7 = local_80 + 0x18;
            *(undefined8 *)(local_80 + 8) = uVar10;
            *(undefined8 *)local_80 = uVar2;
            param_2 = pbVar9;
            local_80 = pbVar7;
            if (pbVar9 == param_3) goto LAB_0044fc30;
          }
          FUN_002f188c(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
          local_80 = local_80 + 0x18;
        }
LAB_0044fc30:
        param_1[1] = local_80;
        if (*(long *)(lVar1 + 0x28) == local_58) {
          return;
        }
        goto LAB_0044fcf4;
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_58) {
      uVar2 = FUN_002e6450(param_1);
      FUN_002e6468(&local_78);
      param_1[1] = pbVar7;
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
    }
    goto LAB_0044fcf4;
  }
  pbVar9 = (byte *)param_1[1];
  lVar3 = (long)pbVar9 - (long)pbVar7;
                    /* try { // try from 0044fa34 to 0054fa43 has its CatchHandler @ 0044fa68 */
  if ((ulong)((lVar3 >> 3) * -0x5555555555555555) < param_4) {
                    /* try { // try from 0044fa44 to 0054fa93 has its CatchHandler @ 0044f9a4 */
    pbVar4 = param_2 + lVar3;
    if (pbVar9 != pbVar7) {
      do {
        FUN_00826250(pbVar7,param_2);
        lVar3 = lVar3 + -0x18;
        param_2 = param_2 + 0x18;
        pbVar7 = pbVar7 + 0x18;
                    /* catch() { ... } // from try @ 0044fa34 with catch @ 0044fa68 */
      } while (lVar3 != 0);
      pbVar7 = (byte *)param_1[1];
    }
    ppbStack_70 = &local_88;
    local_68 = &local_80;
    local_60 = 0;
    local_78 = plVar8;
    local_88 = pbVar7;
    for (; local_80 = pbVar7, pbVar4 != param_3; pbVar4 = pbVar4 + 0x18) {
      while ((*pbVar4 & 1) == 0) {
        pbVar9 = pbVar4 + 0x18;
        uVar10 = *(undefined8 *)(pbVar4 + 8);
        uVar2 = *(undefined8 *)pbVar4;
        *(undefined8 *)(local_80 + 0x10) = *(undefined8 *)(pbVar4 + 0x10);
        pbVar7 = local_80 + 0x18;
        *(undefined8 *)(local_80 + 8) = uVar10;
        *(undefined8 *)local_80 = uVar2;
        pbVar4 = pbVar9;
        local_80 = pbVar7;
        if (pbVar9 == param_3) goto LAB_0044fae0;
      }
      FUN_002f188c(local_80,*(undefined8 *)(pbVar4 + 0x10),*(undefined8 *)(pbVar4 + 8));
      pbVar7 = local_80 + 0x18;
    }
LAB_0044fae0:
    param_1[1] = local_80;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
    goto LAB_0044fcf4;
  }
  pbVar4 = pbVar7;
  if (param_2 == param_3) {
    if (pbVar9 != pbVar7) goto LAB_0044fc68;
  }
  else {
    do {
      FUN_00826250(pbVar7,param_2);
      param_2 = param_2 + 0x18;
      pbVar7 = pbVar7 + 0x18;
      pbVar4 = pbVar4 + 0x18;
    } while (param_2 != param_3);
    pbVar9 = (byte *)param_1[1];
    pbVar7 = pbVar4;
    if (pbVar9 != pbVar4) {
LAB_0044fc68:
      do {
        pbVar6 = pbVar9 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar9 + -8));
        }
        pbVar9 = pbVar6;
        pbVar4 = pbVar7;
      } while (pbVar6 != pbVar7);
    }
  }
  param_1[1] = pbVar4;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0044fcf4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0044fda0 with catch @ 0044fcf4 */
  __stack_chk_fail();
}


/* ELF VA 0x0034fcf8 | FUN_0044fcf8 */

void FUN_0044fcf8(long *param_1)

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
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x66) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0xff0);
        FUN_00450484(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_004501b8;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_0044fd64;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00450284;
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
            if (uVar8 == uVar12) goto LAB_004501a4;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_004501a4;
      }
      local_70 = FUN_0086ab34(0xff0);
      FUN_004502f4(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_00450284:
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_004502f0;
      }
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0xff0);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
                    /* try { // try from 0044ff24 to 0054fff7 has its CatchHandler @ 0044fe78 */
        if (0 < (long)uVar11) {
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x0044ff44;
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
          goto LAB_004502f0;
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
        if (puVar13 != puVar14) goto LAB_00450004;
      }
      else {
        *puVar18 = uVar17;
joined_r0x0044ff44:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_00450004:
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
                  goto LAB_004502f0;
                }
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                    /* try { // try from 00450098 to 005500a3 has its CatchHandler @ 00450188 */
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                    /* try { // try from 004500a4 to 005501c3 has its CatchHandler @ 0044fff8 */
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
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
                    if (uVar11 == uVar10) goto LAB_0045011c;
                  }
                  do {
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                  } while (puVar9 != puVar16);
                }
LAB_0045011c:
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
                    /* catch() { ... } // from try @ 004500a4 with catch @ 0044fff8 */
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
                    /* catch() { ... } // from try @ 0044ff18 with catch @ 0044ffbc */
        if (*(long *)(lVar3 + 0x28) == local_68) {
          free(__ptr);
          return;
        }
        goto LAB_004502f0;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x66;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
                    /* catch() { ... } // from try @ 0044fd94 with catch @ 0044fe3c */
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00450284;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
                    /* catch() { ... } // from try @ 0044ff24 with catch @ 0044fe78 */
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
                    /* catch() { ... } // from try @ 00450098 with catch @ 00450188 */
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_004501a4;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
LAB_004501a4:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_0044fd64:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
        puVar18 = puVar14 + -(lVar5 >> 1);
        if (sVar2 != 0) {
                    /* try { // try from 0044fd94 to 0054fd9f has its CatchHandler @ 0044fe3c */
          memmove(puVar18,puVar14,sVar2);
          puVar14 = (undefined8 *)param_1[1];
        }
                    /* try { // try from 0044fda0 to 0054fe77 has its CatchHandler @ 0044fcf4 */
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar14 + -(lVar5 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_004501b8:
    *puVar18 = uVar17;
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_004502f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003502f4 | FUN_004502f4 */

void FUN_004502f4(long *param_1,undefined8 *param_2)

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
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_00450450;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_00450450;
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
      if (uVar2 == uVar10) goto LAB_00450438;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_00450438:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_00450450:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


/* ELF VA 0x00350484 | FUN_00450484 */

void FUN_00450484(long *param_1,undefined8 *param_2)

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
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_004505e8;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
                    /* try { // try from 004504bc to 005504cb has its CatchHandler @ 00450728 */
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
                    /* try { // try from 004504d0 to 005504df has its CatchHandler @ 00450720 */
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
                    /* try { // try from 004504f8 to 00550507 has its CatchHandler @ 00450724 */
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_004505e8;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
                    /* try { // try from 00450544 to 0055054f has its CatchHandler @ 0045071c */
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
                    /* try { // try from 00450584 to 0055058f has its CatchHandler @ 00450718 */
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
      if (uVar3 == uVar10) goto LAB_004505d0;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_004505d0:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_004505e8:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
                    /* try { // try from 004505fc to 00550607 has its CatchHandler @ 00450704 */
  return;
}


/* ELF VA 0x00350618 | FUN_00450618 */

void FUN_00450618(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876e28;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
                    /* try { // try from 00450634 to 0055063f has its CatchHandler @ 004506f0 */
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0035063c | FUN_0045063c */

void FUN_0045063c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876e28;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
                    /* try { // try from 0045066c to 00550677 has its CatchHandler @ 004506dc */
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


/* ELF VA 0x00350688 | FUN_00450688 */

undefined8 * FUN_00450688(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x28);
                    /* try { // try from 004506a4 to 005506af has its CatchHandler @ 004506c8 */
                    /* try { // try from 004506b0 to 00550757 has its CatchHandler @ 004502c8 */
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00876e28;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
                    /* catch() { ... } // from try @ 004506a4 with catch @ 004506c8 */
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
  }
  else {
    FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  }
                    /* catch() { ... } // from try @ 0045066c with catch @ 004506dc */
  puVar2[4] = *(undefined8 *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 00450634 with catch @ 004506f0 */
  return puVar2;
}


/* ELF VA 0x0035070c | FUN_0045070c */

void FUN_0045070c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
                    /* catch() { ... } // from try @ 00450584 with catch @ 00450718 */
                    /* catch() { ... } // from try @ 00450544 with catch @ 0045071c */
                    /* catch() { ... } // from try @ 004504d0 with catch @ 00450720 */
                    /* catch() { ... } // from try @ 004504f8 with catch @ 00450724 */
                    /* catch() { ... } // from try @ 004504bc with catch @ 00450728 */
  *param_2 = &PTR_FUN_00876e28;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 8);
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar2;
    param_2[1] = uVar1;
    param_2[4] = *(undefined8 *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 004507fc with catch @ 00450758 */
    return;
  }
  FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  return;
}


/* ELF VA 0x00350788 | FUN_00450788 */

void FUN_00450788(long param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x003507a0 | FUN_004507a0 */

void FUN_004507a0(void *param_1)

{
  if ((*(byte *)((long)param_1 + 8) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x18));
  }
  free(param_1);
  return;
}


/* ELF VA 0x003507e0 | FUN_004507e0 */

void FUN_004507e0(long param_1)

{
  long lVar1;
  int iVar2;
  
                    /* try { // try from 004507ec to 005507fb has its CatchHandler @ 00450828 */
                    /* try { // try from 004507fc to 00550853 has its CatchHandler @ 00450758 */
  if (((DAT_009599e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009599e0), iVar2 != 0)) {
    FUN_004508b8();
    FUN_00450a8c(&DAT_0095a75e);
    DAT_009599d8 = &DAT_0095a75e;
    FUN_00850a04(&DAT_009599e0);
  }
  lVar1 = param_1 + 9;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 0x18);
  }
                    /* catch() { ... } // from try @ 004507ec with catch @ 00450828 */
  FUN_003f7670(DAT_009599d8,*(undefined8 *)(param_1 + 0x20),lVar1);
  return;
}


/* ELF VA 0x00350888 | FUN_00450888 */

long FUN_00450888(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_112NotifyLockedEiRKNSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbE3$_0"
     ) {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x003508a8 | FUN_004508a8 */

undefined ** FUN_004508a8(void)

{
  return &PTR_PTR_00876e88;
}


/* ELF VA 0x003508b8 | FUN_004508b8 */

void FUN_004508b8(void)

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
  uStack_48 = 0x6413;
  local_50 = 0xf8af4763df911126;
  uStack_3e = 0x212ea0e47070e081;
  uStack_46 = 0xa5cb4a0fc1e8;
  uStack_40 = 0x9a9f;
  if (((DAT_009599e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009599e8), iVar2 != 0)) {
    FUN_00450998(&DAT_0095a75e,&local_50);
    __cxa_atexit(FUN_00450a78,&DAT_0095a75e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009599e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00350998 | FUN_00450998 */

void FUN_00450998(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00350a78 | FUN_00450a78 */

void FUN_00450a78(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00350a8c | FUN_00450a8c */

void FUN_00450a8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x21;
    param_1[1] = param_1[1] ^ 0x859903559ba1215d;
    *param_1 = *param_1 ^ 0x859903559ba1215d;
    param_1[2] = param_1[2] ^ 0x859903559ba1215d;
  }
  return;
}


/* ELF VA 0x00350ae8 | FUN_00450ae8 */

void FUN_00450ae8(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450b88;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450b88:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00350bc4 | FUN_00450bc4 */

void FUN_00450bc4(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450c64;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450c64:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00350ca0 | FUN_00450ca0 */

void FUN_00450ca0(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450d40;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450d40:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00350d7c | FUN_00450d7c */

void FUN_00450d7c(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450e1c;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450e1c:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00350e58 | FUN_00450e58 */

void FUN_00450e58(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450ef8;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450ef8:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00350f34 | FUN_00450f34 */

void FUN_00450f34(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00450fd4;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00450fd4:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00351010 | FUN_00451010 */

void FUN_00451010(undefined1 *param_1,char *param_2)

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
                    /* try { // try from 00451060 to 00551f93 has its CatchHandler @ 00451060
                       catch() { ... } // from try @ 00451060 with catch @ 00451060
                       catch() { ... } // from try @ 004536a8 with catch @ 00451060 */
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004510b0;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_004510b0:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x003510ec | FUN_004510ec */

void FUN_004510ec(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_0045118c;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0045118c:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x003511c8 | FUN_004511c8 */

void FUN_004511c8(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00451268;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00451268:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x003512a4 | FUN_004512a4 */

void FUN_004512a4(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_00451344;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00451344:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x00351380 | FUN_00451380 */

long * FUN_00451380(long *param_1,long *param_2)

{
  long lVar1;
  long *__ptr;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long unaff_x23;
  long *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __ptr = (long *)FUN_0086ab34(0x18);
  lVar5 = *param_1;
  lVar6 = *param_2;
  *__ptr = 0;
  __ptr[1] = 0;
  lVar4 = lVar6 - lVar5;
  __ptr[2] = 0;
  local_60 = 0;
  local_68 = __ptr;
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 3;
    if ((ulong)(lVar4 * -0x5555555555555555) >> 0x3c != 0) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
        uVar3 = FUN_00366c2c(__ptr);
        __ptr[1] = unaff_x23;
        FUN_0036eb00(&local_68);
        free(__ptr);
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar3);
        }
      }
      goto LAB_004514b0;
    }
    lVar2 = FUN_0086ab34(lVar4 * -0x5555555555555550);
    *__ptr = lVar2;
    __ptr[1] = lVar2;
    __ptr[2] = lVar2 + lVar4 * -0x5555555555555550;
    lVar4 = FUN_004514b4(__ptr + 2,lVar5,lVar6,lVar2);
    __ptr[1] = lVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return __ptr;
  }
LAB_004514b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003514b4 | FUN_004514b4 */

undefined8 *****
FUN_004514b4(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *****param_4)

{
  undefined8 *****pppppuVar1;
  long lVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***pppuVar5;
  undefined8 *****pppppuVar6;
  undefined8 ***pppuVar7;
  undefined8 ****local_78;
  undefined8 ****local_70;
  undefined8 local_68;
  undefined8 ****ppppuStack_60;
  undefined8 ****local_58;
  undefined1 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  ppppuStack_60 = &local_78;
  local_58 = &local_70;
  local_50 = 0;
  pppppuVar6 = (undefined8 *****)local_58;
  local_70 = param_4;
  local_78 = param_4;
  local_68 = param_1;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    while( true ) {
      ppppuVar3 = local_70;
      *local_70 = (undefined8 ****)0x0;
      local_70[1] = (undefined8 ****)0x0;
      *(undefined1 *)local_70 = 3;
      ppppuVar4 = (undefined8 ****)FUN_0086ab34(pppppuVar6,0x18);
      if ((*param_2 & 1) == 0) break;
      FUN_002f188c(ppppuVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      param_2 = param_2 + 0x18;
      ppppuVar3[1] = ppppuVar4;
      pppppuVar1 = (undefined8 *****)(local_70 + 2);
      pppppuVar6 = (undefined8 *****)local_70;
      local_70 = pppppuVar1;
      if (param_2 == param_3) goto LAB_00451580;
    }
    pppuVar7 = *(undefined8 ****)param_2;
    pppuVar5 = *(undefined8 ****)(param_2 + 0x10);
    ppppuVar4[1] = *(undefined8 ****)(param_2 + 8);
    *ppppuVar4 = pppuVar7;
    ppppuVar4[2] = pppuVar5;
    ppppuVar3[1] = ppppuVar4;
    local_70 = ppppuVar3 + 2;
    pppppuVar6 = (undefined8 *****)ppppuVar3;
  }
LAB_00451580:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return (undefined8 *****)local_70;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003515f0 | FUN_004515f0 */

void FUN_004515f0(ulong param_1,ulong param_2)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  
  lVar2 = DAT_009578d8;
  uVar6 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
  if (uVar6 < param_1 || uVar6 - param_1 == 0) {
    FUN_004529a4();
    return;
  }
  if ((param_2 & 1) != 0) {
    DAT_00957940._0_4_ = 0;
  }
  DAT_00957918 = 1;
  DAT_00957910 = param_1;
  lVar5 = FUN_00823060();
  DAT_00957928 = lVar5 / 1000000;
  lVar5 = FUN_00823060();
  iVar4 = FUN_004530a8(*(undefined4 *)(lVar2 + param_1 * 0xe0 + 0x98),DAT_009578d4);
  DAT_00957930 = lVar5 / 1000000 + (long)iVar4;
  DAT_00957938 = 0;
  if ((DAT_00957978 & 1) == 0) {
    DAT_00957978 = 0;
  }
  else {
    *DAT_00957988 = 0;
    DAT_00957980 = 0;
  }
  DAT_009579d0 = 0;
  DAT_009579d8 = 0;
  if (*(int *)(lVar2 + param_1 * 0xe0 + 0x1c) != 5) {
    DAT_00957a00 = 0;
    if ((DAT_00957a08 & 1) != 0) {
      free(DAT_00957a18);
    }
    pbVar3 = DAT_00957a20;
    DAT_00957a08 = 0;
    DAT_00957a10 = 0;
    DAT_00957a18 = (void *)0x0;
    pbVar7 = DAT_00957a28;
    if (DAT_00957a20 != (byte *)0x0) {
      while (pbVar1 = pbVar7, pbVar1 != pbVar3) {
        pbVar7 = pbVar1 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
      }
      DAT_00957a28 = pbVar3;
      free(DAT_00957a20);
    }
    DAT_00957a20 = (byte *)0x0;
    DAT_00957a28 = (byte *)0x0;
    DAT_00957a30 = 0;
  }
  DAT_00957a38 = 0;
  FUN_00453214();
  return;
}


/* ELF VA 0x003517c4 | FUN_004517c4 */

void FUN_004517c4(void)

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
  uStack_68 = 0x63f3628a8d85d765;
  local_70 = 0x38a231e8e3eb9695;
  uStack_58 = 0xea393b28c86d7f0;
  uStack_60 = 0x63f462818d86d7f5;
  uStack_48 = 0x7d87d7fb;
  local_50 = 0x63f162b48c1bb795;
  uStack_3c = 0x5d15b29533a206e9;
  uStack_44 = 0x6a332e8;
  uStack_40 = 0xefeb8794;
  if (((DAT_00959a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a00), iVar2 != 0)) {
    FUN_004518b0(&DAT_0095b118,&local_70);
    __cxa_atexit(FUN_00451aa0,&DAT_0095b118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003518b0 | FUN_004518b0 */

void FUN_004518b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00351aa0 | FUN_00451aa0 */

void FUN_00451aa0(undefined8 *param_1)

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


/* ELF VA 0x00351ab8 | FUN_00451ab8 */

void FUN_00451ab8(void)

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
  uStack_58 = 0x6b13b95b239927ec;
  local_60 = 0x6b89eb3e46f76a83;
  uStack_48 = 0x1794960229f27ee;
  uStack_50 = 0x6b1cb96822a926e8;
  uStack_38 = 0x952ab86f229227e1;
  local_40 = 0x6b29b85a23a62673;
  local_30 = 0x53;
  if (((DAT_00959a18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a18), iVar2 != 0)) {
    FUN_00451ba4(&DAT_0095ade0,&local_60);
    __cxa_atexit(FUN_00451d3c,&DAT_0095ade0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00351ba4 | FUN_00451ba4 */

void FUN_00451ba4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00351d3c | FUN_00451d3c */

void FUN_00451d3c(undefined8 *param_1)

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


/* ELF VA 0x00351d54 | FUN_00451d54 */

void FUN_00451d54(void)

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
  undefined6 uStack_38;
  undefined2 local_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x500cae5f18f0836b;
  local_50 = 0x5139aff1779be001;
  uStack_38 = 0xf700e9f58362;
  uStack_40 = 0x5135af6c19f68340;
  local_32 = 0x315b;
  uStack_30 = 0x7fff799be001;
  uStack_68 = 0x345bc201e9fb8353;
  local_70 = 0x5035af60196bf001;
  uStack_58 = 0x3f5bc2017d9bed01;
  uStack_60 = 0xa133af6c196bd100;
  if (((DAT_00959a30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a30), iVar2 != 0)) {
    FUN_00451e40(&DAT_0095b330,&local_70);
    __cxa_atexit(FUN_00452080,&DAT_0095b330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00351e40 | FUN_00451e40 */

void FUN_00451e40(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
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
                    /* try { // try from 00451f94 to 00551f97 has its CatchHandler @ 00453d0c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00451fc8 to 00551fcb has its CatchHandler @ 00453cfc */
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
  return;
}


/* ELF VA 0x00352080 | FUN_00452080 */

void FUN_00452080(undefined8 *param_1)

{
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


/* ELF VA 0x00352098 | FUN_00452098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00452098(void)

{
  int iVar1;
  
                    /* try { // try from 004520a0 to 005520a3 has its CatchHandler @ 00453cec */
  if (((DAT_00959a48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959a48), iVar1 != 0)) {
                    /* try { // try from 004520dc to 005520e7 has its CatchHandler @ 00453c9c */
    DAT_0095b730 = 0x4f078124d40da116;
    DAT_0095b728 = 0x4f078112d595c479;
    DAT_0095b740._0_4_ = 0xb9655117;
    DAT_0095b738 = 0x4f04811bd508a114;
    ram0x0095b74c = 0x59bc1791d66d274;
    DAT_0095b740._4_4_ = 0x1f66e175;
    DAT_0095b748._0_4_ = 0x8564f978;
    DAT_0095b754 = 1;
                    /* try { // try from 0045210c to 0055211b has its CatchHandler @ 00453cdc */
    DAT_0095b6f0 = 0x4f97e175be65c179;
    DAT_0095b6e8 = 0x1866e175b865d079;
    DAT_0095b700 = 0x4e0f8117d50ba114;
    DAT_0095b6f8 = 0x4f078127d434a017;
    DAT_0095b710 = 0x2167d174ba65f078;
    DAT_0095b708 = 0x2167e3752500a12b;
    DAT_0095b720 = 0x2767ec75b065c579;
    DAT_0095b718 = 0x2a67e375b265c979;
    __cxa_atexit(FUN_00452130,&DAT_0095b6e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a48);
    return;
  }
  return;
}


/* ELF VA 0x00352130 | FUN_00452130 */

void FUN_00452130(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* try { // try from 00452144 to 0055214f has its CatchHandler @ 00453c8c */
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  return;
}


/* ELF VA 0x0035214c | FUN_0045214c */

void FUN_0045214c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00452174 to 00552183 has its CatchHandler @ 00453ccc */
  uStack_58 = 0x8436e04ced7b6cc0;
  local_60 = 0xb937d64dd97a78c1;
  uStack_48 = 0xd14d792936af;
  uStack_50 = 0xdd56b3bde07b5fc1;
  uStack_3a = 0x63b3e47b52c18a36;
  local_42 = 0x8636;
  uStack_40 = 0xed4ce27b5dc1;
  if (((DAT_00959a60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a60), iVar2 != 0)) {
    FUN_00452230(&DAT_0095ace0,&local_60);
                    /* try { // try from 004521e8 to 005521f3 has its CatchHandler @ 00453c6c */
    __cxa_atexit(FUN_004523b0,&DAT_0095ace0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004521ac to 005521b7 has its CatchHandler @ 00453c7c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00352230 | FUN_00452230 */

void FUN_00452230(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0045225c to 00552267 has its CatchHandler @ 00453c4c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00452294 to 0055229f has its CatchHandler @ 00453c3c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004522d0 to 005522db has its CatchHandler @ 00453c2c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00452308 to 00552313 has its CatchHandler @ 00453c1c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00452344 to 0055234f has its CatchHandler @ 00453c0c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0045237c to 00552387 has its CatchHandler @ 00453bfc */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x003523b0 | FUN_004523b0 */

void FUN_004523b0(undefined8 *param_1)

{
                    /* try { // try from 004523b8 to 005523c3 has its CatchHandler @ 00453bec */
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003523c4 | FUN_004523c4 */

void FUN_004523c4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)param_1[2];
  if (puVar4 == puVar1) {
                    /* try { // try from 004524fc to 0055250b has its CatchHandler @ 00453cac */
    param_1[5] = 0;
    uVar5 = 0;
  }
  else {
                    /* try { // try from 004523f0 to 005523fb has its CatchHandler @ 00453bdc */
    uVar7 = param_1[4];
    uVar5 = param_1[5] + uVar7;
                    /* try { // try from 00452420 to 0055242f has its CatchHandler @ 00453cbc */
    puVar8 = puVar1 + uVar7 / 0xaa;
    pbVar6 = (byte *)*puVar8;
    pbVar10 = pbVar6 + (uVar7 % 0xaa) * 0x18;
    pbVar9 = (byte *)(puVar1[uVar5 / 0xaa] + (uVar5 % 0xaa) * 0x18);
    if (pbVar10 != pbVar9) {
      do {
                    /* try { // try from 00452458 to 00552463 has its CatchHandler @ 00453bcc */
        if ((*pbVar10 & 1) == 0) {
          lVar3 = (long)(pbVar10 + 0x18) - (long)pbVar6;
        }
        else {
          free(*(void **)(pbVar10 + 0x10));
          pbVar6 = (byte *)*puVar8;
          lVar3 = (long)(pbVar10 + 0x18) - (long)pbVar6;
        }
        pbVar10 = pbVar10 + 0x18;
        if (lVar3 == 0xff0) {
          puVar8 = puVar8 + 1;
          pbVar6 = (byte *)*puVar8;
          pbVar10 = pbVar6;
                    /* try { // try from 00452494 to 0055249f has its CatchHandler @ 00453bbc */
        }
      } while (pbVar10 != pbVar9);
      puVar1 = (undefined8 *)param_1[1];
      puVar4 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar3 = (long)puVar4 - (long)puVar1;
    while (uVar5 = lVar3 >> 3, 2 < uVar5) {
      free((void *)*puVar1);
      puVar1 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar1;
      lVar3 = param_1[2] - (long)puVar1;
                    /* try { // try from 004524cc to 005524d7 has its CatchHandler @ 00453bac */
    }
  }
  if (uVar5 == 1) {
    uVar2 = 0x55;
  }
  else {
    if (uVar5 != 2) goto LAB_00452518;
    uVar2 = 0xaa;
  }
  param_1[4] = uVar2;
LAB_00452518:
  FUN_00452590(param_1);
  lVar3 = param_1[2];
  if (lVar3 != param_1[1]) {
                    /* try { // try from 00452534 to 0055253f has its CatchHandler @ 00453b9c */
    param_1[2] = lVar3 + ((param_1[1] - lVar3) + 7U & 0xfffffffffffffff8);
  }
  FUN_00452674(param_1);
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  param_1[2] = param_2[2];
  uVar2 = param_2[4];
  param_1[3] = param_2[3];
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_1[4] = uVar2;
                    /* try { // try from 00452570 to 0055257b has its CatchHandler @ 00453b8c */
  param_1[5] = param_2[5];
  param_2[4] = 0;
  param_2[5] = 0;
  return;
}


/* ELF VA 0x00352590 | FUN_00452590 */

void FUN_00452590(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  lVar2 = *(long *)(param_1 + 0x28);
                    /* try { // try from 004525a8 to 005525b3 has its CatchHandler @ 00453b7c */
  if (lVar2 != 0) {
    uVar4 = *(ulong *)(param_1 + 0x20);
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (0xa9 < uVar4) {
      free((void *)*puVar3);
      puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
      lVar2 = *(long *)(param_1 + 0x28);
      *(undefined8 **)(param_1 + 8) = puVar3;
      uVar4 = *(long *)(param_1 + 0x20) - 0xaa;
      *(ulong *)(param_1 + 0x20) = uVar4;
    }
    puVar5 = *(undefined8 **)(param_1 + 0x10);
                    /* try { // try from 004525e4 to 005525ef has its CatchHandler @ 00453b6c */
    lVar1 = 0;
    if (puVar5 != puVar3) {
      lVar1 = ((long)puVar5 - (long)puVar3 >> 3) * 0xaa + -1;
    }
    if (0xa9 < lVar1 - (lVar2 + uVar4)) {
      free((void *)puVar5[-1]);
                    /* try { // try from 0045261c to 00552627 has its CatchHandler @ 00453b5c */
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
    }
    FUN_00452674(param_1);
    return;
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != *(long *)(param_1 + 8)) {
    do {
      free(*(void **)(lVar2 + -8));
      lVar2 = *(long *)(param_1 + 0x10) + -8;
      *(long *)(param_1 + 0x10) = lVar2;
                    /* try { // try from 00452658 to 00552663 has its CatchHandler @ 00453b4c */
    } while (lVar2 != *(long *)(param_1 + 8));
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  FUN_00452674(param_1);
  return;
}


/* ELF VA 0x00352674 | FUN_00452674 */

void FUN_00452674(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *__ptr;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar10 = (undefined8 *)param_1[1];
                    /* try { // try from 00452694 to 0055269f has its CatchHandler @ 00453b3c */
  __ptr = (void *)*param_1;
  puVar9 = (undefined8 *)(param_1[2] - (long)puVar10);
  if ((ulong)(param_1[3] - (long)__ptr >> 3) <= (ulong)((long)puVar9 >> 3)) {
    return;
  }
  lVar5 = param_1[2] - (long)puVar10;
  if (lVar5 == 0) {
    puVar1 = (undefined8 *)0x0;
    puVar2 = puVar9;
  }
  else {
    if ((ulong)((long)puVar9 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    puVar1 = (undefined8 *)FUN_0086ab34(puVar9);
    uVar6 = lVar5 - 8;
    puVar2 = (undefined8 *)((long)puVar1 + (long)puVar9);
                    /* try { // try from 004526d0 to 005526db has its CatchHandler @ 00453b2c */
    puVar3 = puVar1;
    if ((0x17 < uVar6) && (0x1f < (ulong)((long)puVar1 - (long)puVar10))) {
      lVar5 = 0;
      uVar6 = (uVar6 >> 3) + 1;
      uVar7 = uVar6 & 0x3ffffffffffffffc;
      uVar8 = uVar7;
      do {
                    /* try { // try from 00452708 to 00552713 has its CatchHandler @ 00453b1c */
        puVar3 = (undefined8 *)((long)puVar10 + lVar5);
        puVar4 = (undefined8 *)((long)puVar1 + lVar5);
        uVar8 = uVar8 - 4;
        uVar11 = *puVar3;
        uVar13 = puVar3[3];
        uVar12 = puVar3[2];
        lVar5 = lVar5 + 0x20;
        puVar4[1] = puVar3[1];
        *puVar4 = uVar11;
        puVar4[3] = uVar13;
        puVar4[2] = uVar12;
      } while (uVar8 != 0);
      puVar3 = puVar1 + uVar7;
      puVar10 = puVar10 + uVar7;
      if (uVar6 == uVar7) goto LAB_00452754;
    }
    do {
                    /* try { // try from 00452744 to 0055274f has its CatchHandler @ 00453b0c */
      puVar4 = puVar3 + 1;
      *puVar3 = *puVar10;
      puVar3 = puVar4;
      puVar10 = puVar10 + 1;
    } while (puVar4 != puVar2);
  }
LAB_00452754:
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar2;
  param_1[3] = (long)puVar1 + (long)puVar9;
  if (__ptr == (void *)0x0) {
    return;
  }
                    /* try { // try from 0045277c to 00552787 has its CatchHandler @ 00453afc */
  free(__ptr);
  return;
}


/* ELF VA 0x003527a8 | FUN_004527a8 */

void FUN_004527a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 004527b8 to 005527c3 has its CatchHandler @ 00453aec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x44a27e28c563c15a;
  local_40 = 0x45012d46ab03803d;
  local_30 = 0x9501952ac566c164;
  if (((DAT_00959a78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a78), iVar2 != 0)) {
                    /* try { // try from 0045282c to 00552837 has its CatchHandler @ 00453acc */
    FUN_00452888(&DAT_0095a6e0,&local_40);
    __cxa_atexit(FUN_00452958,&DAT_0095a6e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a78);
  }
                    /* try { // try from 004527f0 to 005527fb has its CatchHandler @ 00453adc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00352888 | FUN_00452888 */

void FUN_00452888(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004528a0 to 005528ab has its CatchHandler @ 00453aac */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004528d8 to 005528e3 has its CatchHandler @ 00453a9c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00452914 to 0055291f has its CatchHandler @ 00453a8c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0045294c to 00552957 has its CatchHandler @ 00453a7c */
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x00352958 | FUN_00452958 */

void FUN_00452958(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00352968 | FUN_00452968 */

void FUN_00452968(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 00452988 to 00552993 has its CatchHandler @ 00453a6c */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x9521af9715d311ed;
    *param_1 = *param_1 ^ 0x9521af9715d311ed;
    param_1[2] = param_1[2] ^ 0x9521af9715d311ed;
  }
  return;
}


/* ELF VA 0x003529a4 | FUN_004529a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004529a4(void)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  void *pvVar11;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  ulong local_b0;
  size_t sStack_a8;
  void *local_a0;
  long local_48;
  
                    /* try { // try from 004529c0 to 005529cb has its CatchHandler @ 00453a5c */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  DAT_0095b878 = DAT_0095b878 + 1;
  DAT_00957940._4_4_ = DAT_00957940._4_4_ + 1;
  DAT_009579a8 = DAT_009579a8 + 1;
                    /* try { // try from 004529fc to 00552a07 has its CatchHandler @ 00453a4c */
  DAT_009598d0 = 1;
  lVar5 = FUN_00823060();
  DAT_00959958 = lVar5 / 1000000 + 0x5dc;
                    /* try { // try from 00452a34 to 00552a3f has its CatchHandler @ 00453a3c */
  lVar5 = FUN_00823060();
  if (DAT_009578c0 == '\0') {
    if (((DAT_00959a88 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00959a88), iVar4 != 0)) {
      FUN_0045333c();
      FUN_0045357c(&DAT_0095aaf8);
                    /* try { // try from 00452e48 to 00552e53 has its CatchHandler @ 0045391c */
      DAT_00959a80 = &DAT_0095aaf8;
      FUN_00850a04(&DAT_00959a88);
    }
    pcVar10 = DAT_00959a80;
                    /* try { // try from 00452ae4 to 00552aef has its CatchHandler @ 00453a0c */
    sVar6 = strlen(DAT_00959a80);
    if (0xffffffffffffffef < sVar6) {
LAB_00452e04:
                    /* try { // try from 00452e10 to 00552e1b has its CatchHandler @ 0045392c */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c8);
      }
      goto LAB_004530a4;
    }
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_c8 | 1);
      local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00452bc0;
    }
    else {
      pvVar11 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
      local_c8 = (sVar6 | 0xf) + 2;
      local_c0 = sVar6;
      local_b8 = pvVar11;
LAB_00452bc0:
                    /* try { // try from 00452bcc to 00552bd7 has its CatchHandler @ 004539cc */
      memmove(pvVar11,pcVar10,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
    uVar1 = DAT_009578f8;
    puVar3 = DAT_00957900;
    if ((DAT_009578f0 & 1) == 0) {
      uVar1 = (ulong)(DAT_009578f0 >> 1);
      puVar3 = &DAT_009578f1;
    }
    puVar7 = (ulong *)FUN_0081b7f0(&local_c8,puVar3,uVar1);
    sStack_a8 = puVar7[1];
    local_b0 = *puVar7;
                    /* try { // try from 00452c04 to 00552c0f has its CatchHandler @ 004539bc */
    local_a0 = (void *)puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_0043c310(&local_b0,1);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
LAB_00452cd4:
    pvVar11 = local_b8;
    if ((local_c8 & 1) != 0) {
LAB_00452ce0:
      free(pvVar11);
    }
  }
  else {
    if ((0 < DAT_009578c4) && (DAT_009578c4 <= DAT_00957940._4_4_)) {
                    /* try { // try from 00452a70 to 00552a7b has its CatchHandler @ 00453a2c */
      if (((DAT_00959aa0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00959aa0), iVar4 != 0)) {
        FUN_004535f4();
        if (DAT_0095b2d2 != '\0') {
                    /* try { // try from 00452e84 to 00552e8f has its CatchHandler @ 0045390c */
          DAT_0095b2d2 = '\0';
          _DAT_0095b290 = _DAT_0095b290 ^ 0x8faf5d373f53491f;
          uRam000000000095b298 = uRam000000000095b298 ^ 0x8faf5d373f53491f;
          _DAT_0095b2a0 = _DAT_0095b2a0 ^ 0x8faf5d373f53491f;
          uRam000000000095b2a8 = uRam000000000095b2a8 ^ 0x8faf5d373f53491f;
          DAT_0095b2d0 = DAT_0095b2d0 ^ 0x1f;
          DAT_0095b2d1 = DAT_0095b2d1 ^ 0x49;
                    /* try { // try from 00452ebc to 00552ec7 has its CatchHandler @ 004538fc */
          _DAT_0095b2b0 = _DAT_0095b2b0 ^ 0x8faf5d373f53491f;
          uRam000000000095b2b8 = uRam000000000095b2b8 ^ 0x8faf5d373f53491f;
          _DAT_0095b2c0 = _DAT_0095b2c0 ^ 0x8faf5d373f53491f;
          uRam000000000095b2c8 = uRam000000000095b2c8 ^ 0x8faf5d373f53491f;
        }
        DAT_00959a98 = &DAT_0095b290;
        FUN_00850a04(&DAT_00959aa0);
      }
      FUN_0044bebc(&local_b0,0x60,0x60,DAT_00959a98,DAT_00957940._4_4_);
      sVar6 = strlen((char *)&local_b0);
      if (0xffffffffffffffef < sVar6) goto LAB_00452e04;
                    /* try { // try from 00452aa8 to 00552ab3 has its CatchHandler @ 00453a1c */
      if (sVar6 < 0x17) {
        pvVar11 = (void *)((ulong)&local_c8 | 1);
        local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_00452cb4;
      }
      else {
        pvVar11 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
        local_c8 = (sVar6 | 0xf) + 2;
        local_c0 = sVar6;
        local_b8 = pvVar11;
LAB_00452cb4:
                    /* try { // try from 00452cb4 to 00552cbf has its CatchHandler @ 0045398c */
        memcpy(pvVar11,&local_b0,sVar6);
      }
      *(undefined1 *)((long)pvVar11 + sVar6) = 0;
      FUN_0043c310(&local_c8,1);
      goto LAB_00452cd4;
    }
                    /* try { // try from 00452b1c to 00552b27 has its CatchHandler @ 004539fc */
    if ((0 < (int)(uint)DAT_009578c8) &&
       ((ulong)(uint)DAT_009578c8 <= (ulong)(lVar5 / 1000000 - DAT_00957920) / 60000)) {
                    /* try { // try from 00452b58 to 00552b63 has its CatchHandler @ 004539ec */
      if (((DAT_00959ab8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00959ab8), iVar4 != 0)) {
                    /* try { // try from 00452f30 to 00552f3b has its CatchHandler @ 004538dc */
        FUN_0045391c();
        if (DAT_0095b3c3 != '\0') {
          DAT_0095b378 = DAT_0095b378 ^ 0x2f47afe9472b77bf;
          DAT_0095b380 = DAT_0095b380 ^ 0x2f47afe9472b77bf;
                    /* try { // try from 00452f6c to 00552f77 has its CatchHandler @ 004538cc */
          DAT_0095b3a0 = DAT_0095b3a0 ^ 0x2f47afe9472b77bf;
          DAT_0095b3c0 = DAT_0095b3c0 ^ 0xbf;
          DAT_0095b3c3 = '\0';
          DAT_0095b388 = DAT_0095b388 ^ 0x2f47afe9472b77bf;
          DAT_0095b390 = DAT_0095b390 ^ 0x2f47afe9472b77bf;
          DAT_0095b398 = DAT_0095b398 ^ 0x2f47afe9472b77bf;
          DAT_0095b3c1 = DAT_0095b3c1 ^ 0x77;
                    /* try { // try from 00452fa4 to 00552faf has its CatchHandler @ 004538bc */
          DAT_0095b3a8 = DAT_0095b3a8 ^ 0x2f47afe9472b77bf;
          DAT_0095b3b0 = DAT_0095b3b0 ^ 0x2f47afe9472b77bf;
          DAT_0095b3b8 = DAT_0095b3b8 ^ 0x2f47afe9472b77bf;
          DAT_0095b3c2 = DAT_0095b3c2 ^ 0x2b;
        }
        DAT_00959ab0 = (char *)&DAT_0095b378;
        FUN_00850a04(&DAT_00959ab8);
      }
      pcVar10 = DAT_00959ab0;
      sVar6 = strlen(DAT_00959ab0);
      if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00452fe0 to 00552feb has its CatchHandler @ 004538ac */
        if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b0);
        }
        goto LAB_004530a4;
      }
      if (sVar6 < 0x17) {
                    /* try { // try from 00452b90 to 00552b9b has its CatchHandler @ 004539dc */
        pvVar11 = (void *)((ulong)&local_b0 | 1);
        local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_00452da8;
      }
      else {
        pvVar11 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
        local_b0 = (sVar6 | 0xf) + 2;
                    /* try { // try from 00452d9c to 00552da7 has its CatchHandler @ 0045394c */
        sStack_a8 = sVar6;
        local_a0 = pvVar11;
LAB_00452da8:
        memmove(pvVar11,pcVar10,sVar6);
      }
      *(undefined1 *)((long)pvVar11 + sVar6) = 0;
      FUN_0043c310(&local_b0,1);
      pvVar11 = local_a0;
      if ((local_b0 & 1) == 0) goto LAB_00452dd0;
      goto LAB_00452ce0;
    }
                    /* try { // try from 00452c40 to 00552c4b has its CatchHandler @ 004539ac */
    if (((DAT_00959ad0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00959ad0), iVar4 != 0)) {
                    /* try { // try from 00452ef8 to 00552f03 has its CatchHandler @ 004538ec */
      FUN_00453c88();
      FUN_00453e74(&DAT_0095a821);
      DAT_00959ac8 = &DAT_0095a821;
      FUN_00850a04(&DAT_00959ad0);
    }
    FUN_0044bebc(&local_b0,0x40,0x40,DAT_00959ac8,DAT_00957940._4_4_);
    sVar6 = strlen((char *)&local_b0);
    if (0xffffffffffffffef < sVar6) goto LAB_00452e04;
                    /* try { // try from 00452c78 to 00552c83 has its CatchHandler @ 0045399c */
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_c8 | 1);
      local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00452d04;
    }
    else {
                    /* try { // try from 00452cec to 00552cf7 has its CatchHandler @ 0045397c */
      pvVar11 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
      local_c8 = (sVar6 | 0xf) + 2;
      local_c0 = sVar6;
      local_b8 = pvVar11;
LAB_00452d04:
      memcpy(pvVar11,&local_b0,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
    FUN_00444054(1,&local_c8);
                    /* try { // try from 00452d28 to 00552d33 has its CatchHandler @ 0045396c */
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
    lVar5 = 0;
    lVar8 = lVar5;
    if (DAT_009578e0 - DAT_009578d8 != 0) {
                    /* try { // try from 00452d60 to 00552d6b has its CatchHandler @ 0045395c */
      lVar9 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
      pcVar10 = (char *)(DAT_009578d8 + 0x18);
      do {
        lVar8 = lVar5;
        if (*pcVar10 != '\0') break;
        lVar5 = lVar5 + 1;
        lVar8 = lVar9;
        pcVar10 = pcVar10 + 0xe0;
      } while (lVar9 - lVar5 != 0);
    }
    FUN_004515f0(lVar8,1);
  }
LAB_00452dd0:
                    /* try { // try from 00452dd4 to 00552ddf has its CatchHandler @ 0045393c */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_004530a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003530a8 | FUN_004530a8 */

void FUN_004530a8(ulong param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int local_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  iVar3 = (int)param_1;
                    /* try { // try from 004530c8 to 005530d3 has its CatchHandler @ 0045386c */
  if ((0 < iVar3) && (0 < param_2)) {
    local_34 = -param_2;
    iStack_30 = param_2;
    if (((DAT_00958fd0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00958fd0), iVar4 != 0)) {
      FUN_00454228(auStack_2c);
      uVar5 = FUN_00829448(auStack_2c);
                    /* try { // try from 00453174 to 0055317f has its CatchHandler @ 0045383c */
      uVar5 = uVar5 & 0xffffffff;
      lVar6 = 1;
      DAT_00957c48 = uVar5;
      do {
        uVar5 = (ulong)((int)lVar6 + ((uint)(uVar5 >> 0x1e) ^ (uint)uVar5) * 0x6c078965);
        (&DAT_00957c48)[lVar6] = uVar5;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x270);
                    /* try { // try from 004531b0 to 005531bb has its CatchHandler @ 0045382c */
      DAT_00958fc8 = 0;
      FUN_00829424(auStack_2c);
      FUN_00850a04(&DAT_00958fd0);
    }
                    /* try { // try from 00453100 to 0055310b has its CatchHandler @ 0045385c */
    iVar4 = FUN_00453edc(&local_34,&DAT_00957c48,&local_34);
    uVar1 = (iVar4 * iVar3) / 100 + iVar3;
    param_1 = (ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 0045313c to 00553147 has its CatchHandler @ 0045384c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


/* ELF VA 0x00353214 | FUN_00453214 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00453214(void)

{
                    /* try { // try from 00453224 to 0055322f has its CatchHandler @ 0045380c */
  DAT_00957a58 = 0;
  DAT_00957a60 = 0;
  DAT_00957a68 = 0;
  if ((_DAT_00957a70 & 1) != 0) {
    free(DAT_00957a80);
  }
  DAT_00957a80 = (void *)0x0;
                    /* try { // try from 0045325c to 00553267 has its CatchHandler @ 004537fc */
  DAT_00957a90 = 0;
  DAT_00957a98 = 0;
  DAT_00957a94 = 0;
  DAT_00957a88 = 0x42f00000ffffffff;
  uRam0000000000957a78 = 0;
  _DAT_00957a70 = 0;
  if (DAT_00957aa0 != (void *)0x0) {
    DAT_00957aa8 = DAT_00957aa0;
    free(DAT_00957aa0);
  }
                    /* try { // try from 00453298 to 005532a3 has its CatchHandler @ 004537ec */
  DAT_00957aa0 = (void *)0x0;
  DAT_00957aa8 = (void *)0x0;
  DAT_00957ac0 = 0;
  DAT_00957ac8 = 0x3fcccccd;
  DAT_00957ad0 = 1;
  DAT_00957b10 = 1;
  DAT_00957b24 = 1;
  DAT_00957ab8 = 0;
  DAT_00957ab0 = 0;
  DAT_00957af8 = 0;
  DAT_00957b00 = 0;
  DAT_00957b08 = 0;
  DAT_00957ae0 = 0;
  DAT_00957ae8 = 0;
  DAT_00957ad8 = 0;
                    /* try { // try from 004532d0 to 005532db has its CatchHandler @ 004537dc */
  DAT_00957af0 = 0;
  DAT_00957b18 = 0;
  DAT_00957b20 = 0;
  DAT_00957b28 = 0;
  DAT_00957b30 = 0;
  DAT_00957b38 = 0;
  _DAT_00957b44 = 0;
  DAT_00957b3c._0_5_ = 0;
  DAT_00957b3c._5_3_ = 0;
  DAT_00957b4c = 0;
  DAT_00957b50 = 0;
  _DAT_00957b5c = 0;
  DAT_00957b54._0_5_ = 0;
  DAT_00957b54._5_3_ = 0;
  DAT_00957b74 = 0;
  DAT_00957b64 = 0;
  DAT_00957b6c = 0;
  if ((DAT_00957b80 & 1) != 0) {
                    /* try { // try from 0045330c to 00553317 has its CatchHandler @ 004537cc */
    free(DAT_00957b90);
  }
  DAT_00957b80 = 0;
  DAT_00957b88 = 0;
  DAT_00957b90 = (void *)0x0;
  DAT_00957b98 = 0xbf800000;
  return;
}


/* ELF VA 0x0035333c | FUN_0045333c */

void FUN_0045333c(void)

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
  
                    /* try { // try from 00453344 to 0055334f has its CatchHandler @ 004537bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4b93c9f167c96fc0;
  local_50 = 0x4b0d9b9a09a92ea7;
  uStack_38 = 0xfda89b07a93fa6;
  uStack_40 = 0xbb96c9f367fe6eca;
  local_31 = 0x25;
  uStack_30 = 0x2d397134a83da6;
                    /* try { // try from 00453380 to 0055338b has its CatchHandler @ 004537ac */
  if (((DAT_00959a90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959a90), iVar2 != 0)) {
                    /* try { // try from 004533b8 to 005533c3 has its CatchHandler @ 0045379c */
    FUN_00453420(&DAT_0095aaf8,&local_50);
    __cxa_atexit(FUN_00453568,&DAT_0095aaf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959a90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00353420 | FUN_00453420 */

void FUN_00453420(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
                    /* try { // try from 0045342c to 00553437 has its CatchHandler @ 0045377c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00453468 to 00553473 has its CatchHandler @ 0045376c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004534a0 to 005534ab has its CatchHandler @ 0045375c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004534dc to 005534e7 has its CatchHandler @ 0045374c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00453514 to 0055351f has its CatchHandler @ 0045373c */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00453550 to 0055355b has its CatchHandler @ 0045372c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x00353568 | FUN_00453568 */

void FUN_00453568(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035357c | FUN_0045357c */

void FUN_0045357c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 00453588 to 00553593 has its CatchHandler @ 0045371c */
                    /* try { // try from 004535c4 to 005535cf has its CatchHandler @ 0045370c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x4b;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x19;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x9b2d194bb779bf77;
    *param_1 = *param_1 ^ 0x9b2d194bb779bf77;
    param_1[3] = param_1[3] ^ 0x9b2d194bb779bf77;
    param_1[2] = param_1[2] ^ 0x9b2d194bb779bf77;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb779bf77;
  }
  return;
}


/* ELF VA 0x003535f4 | FUN_004535f4 */

void FUN_004535f4(void)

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
  
                    /* try { // try from 004535fc to 00553607 has its CatchHandler @ 004536fc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x327fe8e78283f2cf;
  local_70 = 0x317fe2e7b482dbcf;
  uStack_58 = 0xb51d8d89efe899a5;
  uStack_60 = 0x5f178db1ee73f7cf;
  local_30 = 0x4931;
  uStack_48 = 0xe7ee3e71fd198a1;
  local_50 = 0x5f3e8d1711376c3f;
                    /* try { // try from 00453638 to 00553643 has its CatchHandler @ 004536ec */
  uStack_38 = 0x327fe8e78483fbcf;
  uStack_40 = 0x317fe0e78f83cbce;
                    /* try { // try from 0045366c to 0055366f has its CatchHandler @ 004536dc */
  if (((DAT_00959aa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959aa8), iVar2 != 0)) {
    FUN_004536e4(&DAT_0095b290,&local_70);
                    /* try { // try from 004536a4 to 005536a7 has its CatchHandler @ 004536cc */
    __cxa_atexit(FUN_00453904,&DAT_0095b290,&PTR_LOOP_008764b0);
                    /* try { // try from 004536a8 to 00553d37 has its CatchHandler @ 00451060 */
    FUN_00850a04(&DAT_00959aa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003536e4 | FUN_004536e4 */

void FUN_004536e4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00453638 with catch @ 004536ec */
  param_1[0x42] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004535fc with catch @ 004536fc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004535c4 with catch @ 0045370c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00453588 with catch @ 0045371c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00453550 with catch @ 0045372c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00453514 with catch @ 0045373c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004534dc with catch @ 0045374c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004534a0 with catch @ 0045375c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00453468 with catch @ 0045376c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0045342c with catch @ 0045377c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004533f4 with catch @ 0045378c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 004533b8 with catch @ 0045379c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00453380 with catch @ 004537ac */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00453344 with catch @ 004537bc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0045330c with catch @ 004537cc */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004532d0 with catch @ 004537dc */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00453298 with catch @ 004537ec */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0045325c with catch @ 004537fc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 00453224 with catch @ 0045380c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004531e8 with catch @ 0045381c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 004531b0 with catch @ 0045382c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00453174 with catch @ 0045383c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 0045313c with catch @ 0045384c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00453100 with catch @ 0045385c */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 004530c8 with catch @ 0045386c */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 0045308c with catch @ 0045387c */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 00453054 with catch @ 0045388c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00453018 with catch @ 0045389c */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 00452fe0 with catch @ 004538ac */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00452fa4 with catch @ 004538bc */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00452f6c with catch @ 004538cc */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 00452f30 with catch @ 004538dc */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 00452ef8 with catch @ 004538ec */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 00452ebc with catch @ 004538fc */
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x00353904 | FUN_00453904 */

void FUN_00453904(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00452e84 with catch @ 0045390c */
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


/* ELF VA 0x0035391c | FUN_0045391c */

void FUN_0045391c(void)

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
  
                    /* catch() { ... } // from try @ 00452e10 with catch @ 0045392c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00452dd4 with catch @ 0045393c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00452d9c with catch @ 0045394c */
  uStack_58 = 0xbe978fc7c5faf46e;
  local_60 = 0x92971c39fffbf56e;
  uStack_48 = 0xa9a63e;
  uStack_50 = 0xfef97fc9c5fac96f;
                    /* catch() { ... } // from try @ 00452d60 with catch @ 0045395c */
  uStack_3d = 0x2b5902fff27f5297;
  local_45 = 0xfffa7f5997;
  uStack_40 = 0x99a701;
  uStack_78 = 0xffc77e5b970bf56e;
  local_80 = 0x97971339fffbec6f;
  uStack_68 = 0xae961139f3fb5707;
  uStack_70 = 0xfffa7f5c9797a70a;
                    /* catch() { ... } // from try @ 00452c78 with catch @ 0045399c */
  if (((DAT_00959ac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ac0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00452c40 with catch @ 004539ac */
    FUN_00453a08(&DAT_0095b378,&local_80);
                    /* catch() { ... } // from try @ 00452c04 with catch @ 004539bc */
    __cxa_atexit(FUN_00453c70,&DAT_0095b378,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00452bcc with catch @ 004539cc */
    FUN_00850a04(&DAT_00959ac0);
  }
                    /* catch() { ... } // from try @ 00452d28 with catch @ 0045396c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00452cec with catch @ 0045397c */
                    /* catch() { ... } // from try @ 00452cb4 with catch @ 0045398c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00353a08 | FUN_00453a08 */

void FUN_00453a08(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00452ae4 with catch @ 00453a0c */
  param_1[0x4b] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00452aa8 with catch @ 00453a1c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00452a70 with catch @ 00453a2c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00452a34 with catch @ 00453a3c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004529fc with catch @ 00453a4c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004529c0 with catch @ 00453a5c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00452988 with catch @ 00453a6c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0045294c with catch @ 00453a7c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00452914 with catch @ 00453a8c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004528d8 with catch @ 00453a9c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004528a0 with catch @ 00453aac */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00452864 with catch @ 00453abc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0045282c with catch @ 00453acc */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004527f0 with catch @ 00453adc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004527b8 with catch @ 00453aec */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0045277c with catch @ 00453afc */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00452744 with catch @ 00453b0c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00452708 with catch @ 00453b1c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004526d0 with catch @ 00453b2c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00452694 with catch @ 00453b3c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 00452658 with catch @ 00453b4c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0045261c with catch @ 00453b5c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 004525e4 with catch @ 00453b6c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 004525a8 with catch @ 00453b7c */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 00452570 with catch @ 00453b8c */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00452534 with catch @ 00453b9c */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 004524cc with catch @ 00453bac */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00452494 with catch @ 00453bbc */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 00452458 with catch @ 00453bcc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 004523f0 with catch @ 00453bdc */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 004523b8 with catch @ 00453bec */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 0045237c with catch @ 00453bfc */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 00452344 with catch @ 00453c0c */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 00452308 with catch @ 00453c1c */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* catch() { ... } // from try @ 004522d0 with catch @ 00453c2c */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 00452294 with catch @ 00453c3c */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* catch() { ... } // from try @ 0045225c with catch @ 00453c4c */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 00452220 with catch @ 00453c5c */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* catch() { ... } // from try @ 004521e8 with catch @ 00453c6c */
  return;
}


/* ELF VA 0x00353c70 | FUN_00453c70 */

void FUN_00453c70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
                    /* catch() { ... } // from try @ 004521ac with catch @ 00453c7c */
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


/* ELF VA 0x00353c88 | FUN_00453c88 */

void FUN_00453c88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch() { ... } // from try @ 00452144 with catch @ 00453c8c */
                    /* catch() { ... } // from try @ 004520dc with catch @ 00453c9c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf5c9a5366b;
                    /* catch() { ... } // from try @ 004524fc with catch @ 00453cac */
                    /* catch() { ... } // from try @ 00452420 with catch @ 00453cbc */
  local_50 = 0xfe3723f55111b59b;
  uStack_3b = 0x255411829acd3619;
  uStack_43 = 0xf5372e;
  uStack_40 = 0xf45c11a19b;
                    /* catch() { ... } // from try @ 00452174 with catch @ 00453ccc */
                    /* catch() { ... } // from try @ 00451fc8 with catch @ 00453cfc */
  if (((DAT_00959ad8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ad8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00451f94 with catch @ 00453d0c */
    FUN_00453d68(&DAT_0095a821,&local_50);
    __cxa_atexit(FUN_00453e60,&DAT_0095a821,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959ad8);
                    /* try { // try from 00453d38 to 00553e5f has its CatchHandler @ 00453d38
                       catch() { ... } // from try @ 00453d38 with catch @ 00453d38
                       catch() { ... } // from try @ 00453fd4 with catch @ 00453d38 */
  }
                    /* catch() { ... } // from try @ 0045210c with catch @ 00453cdc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004520a0 with catch @ 00453cec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00353d68 | FUN_00453d68 */

void FUN_00453d68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00353e60 | FUN_00453e60 */

void FUN_00453e60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00353e74 | FUN_00453e74 */

void FUN_00453e74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x45e79925e9c1134b;
    *param_1 = *param_1 ^ 0x45e79925e9c1134b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x25;
    param_1[2] = param_1[2] ^ 0x45e79925e9c1134b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe9c1134b;
  }
  return;
}


/* ELF VA 0x00353edc | FUN_00453edc */

void FUN_00453edc(undefined8 param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  long lStack_60;
  undefined8 local_58;
  long lStack_50;
  ulong local_48;
  ulong uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar5 = param_3[1];
  if (uVar5 - *param_3 != 0) {
    uVar1 = (uVar5 - *param_3) + 1;
    local_80 = param_2;
    if (uVar1 == 0) {
                    /* try { // try from 00453fd4 to 00554043 has its CatchHandler @ 00453d38 */
                    /* catch() { ... } // from try @ 00453fd0 with catch @ 00453ff8 */
      lStack_50 = 0;
      local_58 = 0x100000000;
      uStack_70 = 0x20;
      local_78 = 0x20;
      lStack_60 = 1;
      local_68 = 1;
                    /* catch() { ... } // from try @ 00453f9c with catch @ 00454008 */
      uStack_40 = 0x1ffffffff;
      local_48 = 0xffffffff;
      uVar6 = FUN_00454024(&local_80);
                    /* catch() { ... } // from try @ 00453e60 with catch @ 00454018 */
      if (*(long *)(lVar4 + 0x28) == local_38) {
        return;
      }
      goto LAB_00454020;
    }
    lVar2 = 0x1f;
    if ((uVar1 << (ulong)((uint)LZCOUNT(uVar1) & 0x1f) & 0x7fffffff) != 0) {
      lVar2 = 0x20;
    }
    local_78 = lVar2 - LZCOUNT(uVar1);
    local_68 = local_78 >> 5;
    if ((local_78 & 0x1f) != 0) {
      local_68 = local_68 + 1;
    }
    uVar5 = (uint)local_68 & 0xff;
    uVar3 = 0;
    if ((local_68 & 0xff) != 0) {
      uVar3 = ((uint)local_78 & 0xff) / uVar5;
    }
    uStack_70 = (ulong)uVar3;
    lStack_50 = (0x80000000UL >> (uStack_70 & 0x3f)) << (uStack_70 + 1 & 0x3f);
    lStack_60 = local_68 - (byte)((char)local_78 - (char)uVar3 * (char)local_68);
    local_48 = 0;
    if (uVar5 <= ((uint)local_78 & 0xff)) {
      local_48 = 0xffffffffffffffff >> (-uStack_70 & 0x3f);
    }
    uStack_40 = 0xffffffffffffffff >> ((uStack_70 ^ 0x3f) & 0x3f);
    local_58 = 0x100000000;
    do {
      uVar5 = FUN_00454024(&local_80);
                    /* try { // try from 00453f9c to 00553fa7 has its CatchHandler @ 00454008 */
    } while (uVar1 <= uVar5);
    uVar5 = *param_3 + uVar5;
  }
  uVar6 = (ulong)uVar5;
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* try { // try from 00453fd0 to 00553fd3 has its CatchHandler @ 00453ff8 */
    return;
  }
LAB_00454020:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00354024 | FUN_00454024 */

int FUN_00454024(long *param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_1[4] == 0) {
    uVar4 = 0;
    iVar2 = 0;
    if (param_1[3] == 0) {
      return 0;
    }
  }
  else {
    lVar6 = *param_1;
    iVar2 = 0;
    uVar5 = 0;
    uVar7 = *(ulong *)(lVar6 + 0x1380);
    do {
      do {
        uVar4 = uVar7 + 0x18d;
        lVar3 = uVar7 * 8;
        uVar7 = (uVar7 + 1) % 0x270;
        uVar1 = *(ulong *)(lVar6 + uVar7 * 8);
        *(ulong *)(lVar6 + lVar3) =
             *(ulong *)(lVar6 + (uVar4 % 0x270) * 8) ^
             (uVar1 & 0x7ffffffe | *(ulong *)(lVar6 + lVar3) & 0xffffffff80000000) >> 1 ^
             -(uVar1 & 1) & 0x9908b0df;
        uVar1 = *(ulong *)(lVar6 + *(long *)(lVar6 + 0x1380) * 8);
        *(ulong *)(lVar6 + 0x1380) = uVar7;
        uVar1 = uVar1 >> 0xb & 0xffffffff ^ uVar1;
        uVar1 = ((uint)uVar1 & 0x13a58ad) << 7 ^ uVar1;
                    /* try { // try from 004540e4 to 00554c17 has its CatchHandler @ 004540e4
                       catch() { ... } // from try @ 004540e4 with catch @ 004540e4
                       catch() { ... } // from try @ 00456300 with catch @ 004540e4 */
        uVar1 = (ulong)(uint)((int)uVar1 << 0xf) & 0xefc60000 ^ uVar1;
        uVar1 = uVar1 ^ uVar1 >> 0x12;
      } while ((ulong)param_1[5] <= uVar1);
      uVar5 = uVar5 + 1;
      uVar4 = param_1[4];
      iVar2 = iVar2 << (ulong)((uint)param_1[2] & 0x1f);
      if (0x1f < (ulong)param_1[2]) {
        iVar2 = 0;
      }
      iVar2 = iVar2 + (*(uint *)(param_1 + 7) & (uint)uVar1);
    } while (uVar5 < uVar4);
    if ((ulong)param_1[3] <= uVar4) {
      return iVar2;
    }
  }
  lVar6 = *param_1;
  uVar5 = *(ulong *)(lVar6 + 0x1380);
  do {
    do {
      uVar7 = uVar5 + 0x18d;
      lVar3 = uVar5 * 8;
      uVar5 = (uVar5 + 1) % 0x270;
      uVar1 = *(ulong *)(lVar6 + uVar5 * 8);
      *(ulong *)(lVar6 + lVar3) =
           *(ulong *)(lVar6 + (uVar7 % 0x270) * 8) ^
           (uVar1 & 0x7ffffffe | *(ulong *)(lVar6 + lVar3) & 0xffffffff80000000) >> 1 ^
           -(uVar1 & 1) & 0x9908b0df;
      uVar7 = *(ulong *)(lVar6 + *(long *)(lVar6 + 0x1380) * 8);
      *(ulong *)(lVar6 + 0x1380) = uVar5;
      uVar7 = uVar7 >> 0xb & 0xffffffff ^ uVar7;
      uVar7 = ((uint)uVar7 & 0x13a58ad) << 7 ^ uVar7;
      uVar7 = (ulong)(uint)((int)uVar7 << 0xf) & 0xefc60000 ^ uVar7;
      uVar7 = uVar7 ^ uVar7 >> 0x12;
    } while ((ulong)param_1[6] <= uVar7);
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 << (ulong)((int)param_1[2] + 1U & 0x1f);
    if (0x1e < (ulong)param_1[2]) {
      iVar2 = 0;
    }
    iVar2 = iVar2 + (*(uint *)(param_1 + 8) & (uint)uVar7);
  } while (uVar4 < (ulong)param_1[3]);
  return iVar2;
}


/* ELF VA 0x00354228 | FUN_00454228 */

void FUN_00454228(undefined8 param_1)

{
  long lVar1;
  byte local_40;
  char local_3f [15];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0x18;
  builtin_strncpy(local_3f + 8,"ndom",5);
  builtin_strncpy(local_3f,"/dev/ura",8);
  FUN_0082937c(param_1,&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003542dc | FUN_004542dc */

void FUN_004542dc(long *param_1,long param_2,long param_3,ulong param_4)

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
    if (0x124924924924924 < param_4) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar2 = FUN_004544b8(param_1);
        FUN_0045442c(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_00454428;
    }
    local_80 = FUN_0086ab34(param_4 * 0xe0);
    *param_1 = local_80;
    param_1[1] = local_80;
    local_50 = 0;
    local_68 = param_1 + 2;
    *local_68 = local_80 + param_4 * 0xe0;
    plStack_60 = &local_88;
    local_58 = &local_80;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 0xe0) {
      FUN_00454538(local_80,param_2);
      local_80 = local_80 + 0xe0;
    }
    param_1[1] = local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00454428:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035442c | FUN_0045442c */

void FUN_0045442c(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar1 = (void *)puVar2[1];
      __ptr = pvVar3;
      if (pvVar1 != pvVar3) {
        do {
          pvVar1 = (void *)((long)pvVar1 + -0xe0);
          FUN_0045472c(puVar2 + 2,pvVar1);
        } while (pvVar1 != pvVar3);
        __ptr = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x003544b8 | FUN_004544b8 */

void FUN_004544b8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x003544d0 | FUN_004544d0 */

void FUN_004544d0(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 3) != '\0') {
    return;
  }
  lVar1 = *(long *)param_1[2];
  lVar3 = *(long *)param_1[1];
  if (lVar1 != lVar3) {
    uVar2 = *param_1;
    do {
      lVar1 = lVar1 + -0xe0;
      FUN_0045472c(uVar2,lVar1);
    } while (lVar1 != lVar3);
  }
  return;
}


/* ELF VA 0x00354538 | FUN_00454538 */

void FUN_00454538(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar2;
    *param_1 = uVar1;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  param_1[4] = uVar1;
  if ((param_2[0x30] & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x38);
    uVar1 = *(undefined8 *)(param_2 + 0x30);
    param_1[8] = *(undefined8 *)(param_2 + 0x40);
    param_1[7] = uVar2;
    param_1[6] = uVar1;
  }
  else {
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x38));
  }
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x50);
  if ((param_2[0x58] & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x60);
    uVar1 = *(undefined8 *)(param_2 + 0x58);
    param_1[0xd] = *(undefined8 *)(param_2 + 0x68);
    param_1[0xc] = uVar2;
    param_1[0xb] = uVar1;
  }
  else {
    FUN_002f188c(param_1 + 0xb,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x60));
  }
  if ((param_2[0x70] & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x78);
    uVar1 = *(undefined8 *)(param_2 + 0x70);
    param_1[0x10] = *(undefined8 *)(param_2 + 0x80);
    param_1[0xf] = uVar2;
    param_1[0xe] = uVar1;
  }
  else {
    FUN_002f188c(param_1 + 0xe,*(undefined8 *)(param_2 + 0x80),*(undefined8 *)(param_2 + 0x78));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x90);
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x98);
  param_1[0x12] = uVar2;
  param_1[0x11] = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
  if ((param_2[0xa8] & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0xb0);
    uVar1 = *(undefined8 *)(param_2 + 0xa8);
    param_1[0x17] = *(undefined8 *)(param_2 + 0xb8);
    param_1[0x16] = uVar2;
    param_1[0x15] = uVar1;
  }
  else {
    FUN_002f188c(param_1 + 0x15,*(undefined8 *)(param_2 + 0xb8),*(undefined8 *)(param_2 + 0xb0));
  }
  uVar1 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 200);
  param_1[0x18] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0x1b) = *(undefined4 *)(param_2 + 0xd8);
  param_1[0x1a] = uVar1;
  return;
}


/* ELF VA 0x0035472c | FUN_0045472c */

void FUN_0045472c(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  
  if ((param_2[0xa8] & 1) == 0) {
    bVar1 = param_2[0x70];
  }
  else {
    free(*(void **)(param_2 + 0xb8));
    bVar1 = param_2[0x70];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_2[0x58];
  }
  else {
    free(*(void **)(param_2 + 0x80));
    bVar1 = param_2[0x58];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_2[0x30];
  }
  else {
    free(*(void **)(param_2 + 0x68));
    bVar1 = param_2[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_2;
  }
  else {
    free(*(void **)(param_2 + 0x40));
    bVar1 = *param_2;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x10));
  return;
}


/* ELF VA 0x003547cc | FUN_004547cc */

void FUN_004547cc(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0xa8] & 1) == 0) {
    bVar1 = param_1[0x70];
  }
  else {
    free(*(void **)(param_1 + 0xb8));
    bVar1 = param_1[0x70];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x58];
  }
  else {
    free(*(void **)(param_1 + 0x80));
    bVar1 = param_1[0x58];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x68));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0035486c | FUN_0045486c */

void FUN_0045486c(void)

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
  uStack_58 = 0xe294fae171970201;
  local_60 = 0xdf95c7e073972501;
  uStack_48 = 0xe073979564;
  uStack_50 = 0xb1f895117b973400;
  uStack_3b = 0x31e17d0801d495f8;
  local_43 = 0xde95ce;
  uStack_40 = 0xe17a970b01;
  if (((DAT_00959af0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959af0), iVar2 != 0)) {
    FUN_00454950(&DAT_0095ac80,&local_60);
    __cxa_atexit(FUN_00454ac8,&DAT_0095ac80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959af0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00354950 | FUN_00454950 */

void FUN_00454950(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00354ac8 | FUN_00454ac8 */

void FUN_00454ac8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00354adc | FUN_00454adc */

void FUN_00454adc(void)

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
  uStack_68 = 0xe3bb2939e6c7e247;
  local_70 = 0x7906ec803e722dc7;
  uStack_58 = 0x89da49c97e37e247;
  uStack_60 = 0xecbb2b39ebc7dd46;
  uStack_48 = 0xdd46;
  local_50 = 0xd8ba273973958e29;
  uStack_3e = 0x5fb9e4bb2c39e8c7;
  uStack_46 = 0xe7bb2439e3c7;
  uStack_40 = 0xed47;
  if (((DAT_00959b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b08), iVar2 != 0)) {
    FUN_00454bc8(&DAT_0095b0d8,&local_70);
    __cxa_atexit(FUN_00454da8,&DAT_0095b0d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959b08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00354bc8 | FUN_00454bc8 */

void FUN_00454bc8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00454c18 to 00554c1b has its CatchHandler @ 004568dc */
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
                    /* try { // try from 00454cf4 to 00554cff has its CatchHandler @ 004568cc */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00454d24 to 00554d33 has its CatchHandler @ 0045691c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 00454d5c to 00554d67 has its CatchHandler @ 004568bc */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 00454d8c to 00554d9b has its CatchHandler @ 0045690c */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x00354da8 | FUN_00454da8 */

void FUN_00454da8(undefined8 *param_1)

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


/* ELF VA 0x00354dc0 | FUN_00454dc0 */

void FUN_00454dc0(void)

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
  long local_28;
  
                    /* try { // try from 00454dc4 to 00554dcf has its CatchHandler @ 004568ac */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4d85a75d21186147;
  local_60 = 0x4e85390f727c0f27;
  uStack_48 = 0x7d84985c1d19ff15;
  uStack_50 = 0x2eebc93c73e9f2b7;
                    /* try { // try from 00454e00 to 00554e0b has its CatchHandler @ 0045689c */
  uStack_38 = 0xff7ba45d16196447;
  local_40 = 0x4d85a75d1e196f47;
  uStack_78 = 0x2febc9ad23186a47;
  local_80 = 0x4d85995c16197e47;
  uStack_68 = 0x2fe7c935734e0e2f;
  uStack_70 = 0x2fe8c93d73490e24;
                    /* try { // try from 00454e38 to 00554e43 has its CatchHandler @ 0045688c */
  if (((DAT_00959b20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b20), iVar2 != 0)) {
    FUN_00454eac(&DAT_0095b510,&local_80);
    __cxa_atexit(FUN_0045513c,&DAT_0095b510,&PTR_LOOP_008764b0);
                    /* try { // try from 00454e74 to 00554e7f has its CatchHandler @ 0045687c */
    FUN_00850a04(&DAT_00959b20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00354eac | FUN_00454eac */

void FUN_00454eac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00454ee8 to 00554ef3 has its CatchHandler @ 0045685c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00454f20 to 00554f2b has its CatchHandler @ 0045684c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00454f5c to 00554f67 has its CatchHandler @ 0045683c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00454f94 to 00554f9f has its CatchHandler @ 0045682c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00454fd0 to 00554fdb has its CatchHandler @ 0045681c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00455008 to 00555013 has its CatchHandler @ 0045680c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00455038 to 00555047 has its CatchHandler @ 004568fc */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 00455070 to 0055507b has its CatchHandler @ 004567fc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 004550ac to 005550b7 has its CatchHandler @ 004567ec */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 004550e4 to 005550ef has its CatchHandler @ 004567dc */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 00455114 to 00555123 has its CatchHandler @ 004568ec */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x0035513c | FUN_0045513c */

void FUN_0045513c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
                    /* try { // try from 0045514c to 00555157 has its CatchHandler @ 004567cc */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00355154 | FUN_00455154 */

void FUN_00455154(byte *param_1)

{
  long lVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (DAT_00957c40 < 0x10) {
                    /* try { // try from 00455188 to 00555193 has its CatchHandler @ 004567bc */
    lVar1 = 0;
    if (DAT_00957c28 != DAT_00957c20) {
      lVar1 = (DAT_00957c28 - DAT_00957c20 >> 3) * 0xaa + -1;
    }
    if (lVar1 == DAT_00957c38 + DAT_00957c40) {
                    /* try { // try from 004551c0 to 005551cb has its CatchHandler @ 004567ac */
      FUN_004560c8(&DAT_00957c18);
    }
    if (DAT_00957c28 == DAT_00957c20) {
      puVar3 = (undefined8 *)0x0;
      bVar2 = *param_1;
    }
    else {
                    /* try { // try from 004551fc to 00555207 has its CatchHandler @ 0045679c */
      puVar3 = (undefined8 *)
               (*(long *)(DAT_00957c20 + ((DAT_00957c40 + DAT_00957c38) / 0xaa) * 8) +
               ((DAT_00957c40 + DAT_00957c38) % 0xaa) * 0x18);
      bVar2 = *param_1;
    }
    if ((bVar2 & 1) == 0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      uVar4 = *(undefined8 *)param_1;
      puVar3[2] = *(undefined8 *)(param_1 + 0x10);
      puVar3[1] = uVar5;
      *puVar3 = uVar4;
    }
    else {
                    /* try { // try from 00455234 to 0055523f has its CatchHandler @ 0045678c */
      FUN_002f188c(puVar3,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
    }
    DAT_00957c40 = DAT_00957c40 + 1;
    return;
  }
  return;
}


/* ELF VA 0x00355260 | FUN_00455260 */

undefined * FUN_00455260(void)

{
  int iVar1;
  
                    /* try { // try from 00455270 to 0055527b has its CatchHandler @ 0045677c */
  if (((DAT_00959b90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959b90), iVar1 != 0)) {
                    /* try { // try from 004552a8 to 005552b3 has its CatchHandler @ 0045676c */
    FUN_004569e8();
    FUN_00456b84(&DAT_0095a632);
    DAT_00959b88 = &DAT_0095a632;
    FUN_00850a04(&DAT_00959b90);
    return DAT_00959b88;
  }
  return DAT_00959b88;
}


/* ELF VA 0x003552fc | FUN_004552fc */

undefined * FUN_004552fc(void)

{
  int iVar1;
  
  if (((DAT_00959ba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959ba8), iVar1 != 0)) {
    FUN_00456bdc();
    FUN_00456dd4(&DAT_0095a8c0);
    DAT_00959ba0 = &DAT_0095a8c0;
    FUN_00850a04(&DAT_00959ba8);
                    /* try { // try from 0045536c to 00555377 has its CatchHandler @ 0045673c */
    return DAT_00959ba0;
  }
                    /* try { // try from 00455324 to 0055532f has its CatchHandler @ 0045674c */
  return DAT_00959ba0;
}


/* ELF VA 0x00355398 | FUN_00455398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00455398(void)

{
  int iVar1;
  
                    /* try { // try from 004553a8 to 005553b3 has its CatchHandler @ 0045672c */
  if (((DAT_00959bc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959bc0), iVar1 != 0)) {
    FUN_00456e4c();
                    /* try { // try from 004553e4 to 005553ef has its CatchHandler @ 0045671c */
    if (DAT_0095b231 != '\0') {
      DAT_0095b231 = '\0';
      _DAT_0095b1f0 = _DAT_0095b1f0 ^ 0x3bdd79af09870f9f;
      uRam000000000095b1f8 = uRam000000000095b1f8 ^ 0x3bdd79af09870f9f;
      _DAT_0095b200 = _DAT_0095b200 ^ 0x3bdd79af09870f9f;
      uRam000000000095b208 = uRam000000000095b208 ^ 0x3bdd79af09870f9f;
      _DAT_0095b210 = _DAT_0095b210 ^ 0x3bdd79af09870f9f;
      uRam000000000095b218 = uRam000000000095b218 ^ 0x3bdd79af09870f9f;
                    /* try { // try from 0045541c to 00555427 has its CatchHandler @ 0045670c */
      _DAT_0095b220 = _DAT_0095b220 ^ 0x3bdd79af09870f9f;
      uRam000000000095b228 = uRam000000000095b228 ^ 0x3bdd79af09870f9f;
      DAT_0095b230 = DAT_0095b230 ^ 0x9f;
    }
    DAT_00959bb8 = &DAT_0095b1f0;
    FUN_00850a04(&DAT_00959bc0);
    return DAT_00959bb8;
  }
  return DAT_00959bb8;
}


/* ELF VA 0x00355470 | FUN_00455470 */

undefined8 * FUN_00455470(void)

{
  int iVar1;
  
  if (((DAT_00959bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959bf0), iVar1 != 0)) {
    FUN_00457394();
                    /* try { // try from 004554cc to 005554d7 has its CatchHandler @ 004566dc */
    if (DAT_0095ac4b != '\0') {
      DAT_0095ac20 = DAT_0095ac20 ^ 0xdd85d7b55dddcb99;
      DAT_0095ac28 = DAT_0095ac28 ^ 0xdd85d7b55dddcb99;
      DAT_0095ac48 = DAT_0095ac48 ^ 0x99;
      DAT_0095ac30 = DAT_0095ac30 ^ 0xdd85d7b55dddcb99;
      DAT_0095ac4b = '\0';
                    /* try { // try from 0045550c to 00555517 has its CatchHandler @ 004566cc */
      DAT_0095ac38 = DAT_0095ac38 ^ 0xdd85d7b55dddcb99;
      DAT_0095ac40 = DAT_0095ac40 ^ 0xdd85d7b55dddcb99;
      DAT_0095ac49 = DAT_0095ac49 ^ 0xcb;
      DAT_0095ac4a = DAT_0095ac4a ^ 0xdd;
    }
    DAT_00959be8 = &DAT_0095ac20;
    FUN_00850a04(&DAT_00959bf0);
                    /* try { // try from 00455554 to 0055555f has its CatchHandler @ 004566bc */
    return DAT_00959be8;
  }
                    /* try { // try from 00455490 to 0055549b has its CatchHandler @ 004566ec */
  return DAT_00959be8;
}


/* ELF VA 0x00355570 | FUN_00455570 */

void FUN_00455570(void)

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
                    /* try { // try from 00455590 to 0055559b has its CatchHandler @ 004566ac */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa7ae3bdd8f0eda8d;
  local_60 = 0xc5c16b2cba0fee8c;
  uStack_48 = 0xa7a93b7fde5ebee8;
  uStack_50 = 0xa7ad3b48df5fbee8;
  uStack_38 = 0x2db10fee8c;
  local_40 = 0xf7c05e2db00f4fe6;
  uStack_33 = 0xc7c156;
  uStack_30 = 0xfdbf0fd98d;
  if (((DAT_00959b38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b38), iVar2 != 0)) {
    FUN_0045565c(&DAT_0095afe0,&local_60);
                    /* try { // try from 00455604 to 0055560f has its CatchHandler @ 0045668c */
    __cxa_atexit(FUN_00455814,&DAT_0095afe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959b38);
  }
                    /* try { // try from 004555cc to 005555d7 has its CatchHandler @ 0045669c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035565c | FUN_0045565c */

void FUN_0045565c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00455678 to 00555683 has its CatchHandler @ 0045666c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004556b4 to 005556bf has its CatchHandler @ 0045665c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004556f4 to 005556ff has its CatchHandler @ 0045664c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0045573c to 00555747 has its CatchHandler @ 0045663c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 00455778 to 00555783 has its CatchHandler @ 0045662c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 004557b4 to 005557bf has its CatchHandler @ 0045661c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 004557ec to 005557f7 has its CatchHandler @ 0045660c */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x00355814 | FUN_00455814 */

void FUN_00455814(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00455828 to 00555833 has its CatchHandler @ 004565fc */
  return;
}


/* ELF VA 0x0035582c | FUN_0045582c */

void FUN_0045582c(void)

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
                    /* try { // try from 00455860 to 0055586b has its CatchHandler @ 004565ec */
  uStack_68 = 0x73b9c99d6ea127d7;
  local_70 = 0x44b8f99c66a126d7;
  uStack_58 = 0x73b95960f3c049bf;
  uStack_60 = 0x15daa9f303ce4927;
  uStack_48 = 0x2c649b9;
  local_50 = 0x15dba96d50a02dd7;
  uStack_3c = 0xd3fe48bf15d4a9f8;
  uStack_44 = 0x15d7a9cd;
  uStack_40 = 0x3c549b1;
  if (((DAT_00959b50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b50), iVar2 != 0)) {
    FUN_00455918(&DAT_0095b158,&local_70);
    __cxa_atexit(FUN_00455b08,&DAT_0095b158,&PTR_LOOP_008764b0);
                    /* try { // try from 004558dc to 005558e7 has its CatchHandler @ 004565cc */
    FUN_00850a04(&DAT_00959b50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0045589c to 005558a7 has its CatchHandler @ 004565dc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00355918 | FUN_00455918 */

void FUN_00455918(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
                    /* try { // try from 00455924 to 0055592f has its CatchHandler @ 004565bc */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00455960 to 0055596b has its CatchHandler @ 004565ac */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0045599c to 005559a7 has its CatchHandler @ 0045659c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004559d4 to 005559df has its CatchHandler @ 0045658c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00455a10 to 00555a1b has its CatchHandler @ 0045657c */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00455a48 to 00555a53 has its CatchHandler @ 0045656c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00455a84 to 00555a8f has its CatchHandler @ 0045655c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 00455ac4 to 00555acf has its CatchHandler @ 0045654c */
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


/* ELF VA 0x00355b08 | FUN_00455b08 */

void FUN_00455b08(undefined8 *param_1)

{
                    /* try { // try from 00455b0c to 00555b17 has its CatchHandler @ 0045653c */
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


/* ELF VA 0x00355b20 | FUN_00455b20 */

void FUN_00455b20(void)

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
  uStack_48 = 0xa00d1753;
                    /* try { // try from 00455b48 to 00555b53 has its CatchHandler @ 0045652c */
  local_50 = 0xbe5ea7f2a80d3653;
  uStack_3c = 0x1d6c793bef3cf79d;
  uStack_44 = 0x895f97f3;
  uStack_40 = 0xcd6279a3;
  if (((DAT_00959b68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b68), iVar2 != 0)) {
    FUN_00455c00(&DAT_0095a7ca,&local_50);
                    /* try { // try from 00455bbc to 00555bc7 has its CatchHandler @ 0045650c */
    __cxa_atexit(FUN_00455cf0,&DAT_0095a7ca,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959b68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00455b84 to 00555b8f has its CatchHandler @ 0045651c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00355c00 | FUN_00455c00 */

void FUN_00455c00(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00455c30 to 00555c3b has its CatchHandler @ 004564ec */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00455c6c to 00555c77 has its CatchHandler @ 004564dc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00455cac to 00555cb7 has its CatchHandler @ 004564cc */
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


/* ELF VA 0x00355cf0 | FUN_00455cf0 */

void FUN_00455cf0(undefined8 *param_1)

{
                    /* try { // try from 00455cf4 to 00555cff has its CatchHandler @ 004564bc */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00355d04 | FUN_00455d04 */

void FUN_00455d04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00455d30 to 00555d3b has its CatchHandler @ 004564ac */
    param_1[1] = param_1[1] ^ 0x3f8f27231ddda983;
    *param_1 = *param_1 ^ 0x3f8f27231ddda983;
    param_1[2] = param_1[2] ^ 0x3f8f27231ddda983;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1ddda983;
  }
  return;
}


/* ELF VA 0x00355d5c | FUN_00455d5c */

void FUN_00455d5c(void)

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
  
                    /* try { // try from 00455d6c to 00555d77 has its CatchHandler @ 0045649c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4ce11f680b3bb71c;
  local_60 = 0x23817e05fb37871d;
  uStack_48 = 0x99e478;
  uStack_50 = 0x4de11f680ba3e54a;
  uStack_3d = 0x1b851d26817f055c;
  local_45 = 0x20814e04fb;
  uStack_40 = 0xca851d;
  uStack_78 = 0x2b817f0566cb8b1d;
  local_80 = 0x1c804f046ecbaa1d;
  uStack_68 = 0x25817905fbabe57f;
  uStack_70 = 0x4def1f680b9ae4ed;
                    /* try { // try from 00455da4 to 00555daf has its CatchHandler @ 0045648c */
  if (((DAT_00959b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b80), iVar2 != 0)) {
                    /* try { // try from 00455de0 to 00555deb has its CatchHandler @ 0045647c */
    FUN_00455e48(&DAT_0095b3c8,&local_80);
    __cxa_atexit(FUN_004560b0,&DAT_0095b3c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959b80);
                    /* try { // try from 00455e18 to 00555e23 has its CatchHandler @ 0045646c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00355e48 | FUN_00455e48 */

void FUN_00455e48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
                    /* try { // try from 00455e54 to 00555e5f has its CatchHandler @ 0045645c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00455e8c to 00555e97 has its CatchHandler @ 0045644c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00455ec8 to 00555ed3 has its CatchHandler @ 0045643c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00455f00 to 00555f0b has its CatchHandler @ 0045642c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00455f3c to 00555f47 has its CatchHandler @ 0045641c */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00455f74 to 00555f7f has its CatchHandler @ 0045640c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 00455fb0 to 00555fbb has its CatchHandler @ 004563fc */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00455fe8 to 00555ff3 has its CatchHandler @ 004563ec */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 00456024 to 0055602f has its CatchHandler @ 004563dc */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* try { // try from 0045605c to 00556067 has its CatchHandler @ 004563cc */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 00456098 to 005560a3 has its CatchHandler @ 004563bc */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  return;
}


/* ELF VA 0x003560b0 | FUN_004560b0 */

void FUN_004560b0(undefined8 *param_1)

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


/* ELF VA 0x003560c8 | FUN_004560c8 */

void FUN_004560c8(long *param_1)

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
  
                    /* try { // try from 004560d0 to 005560db has its CatchHandler @ 004563ac */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0xaa) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
                    /* try { // try from 00456194 to 0055619f has its CatchHandler @ 0045637c */
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0xff0);
        FUN_00456854(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
                    /* try { // try from 00456280 to 0055628b has its CatchHandler @ 0045633c */
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_00456588;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_00456134;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00456654;
                    /* try { // try from 004562b8 to 005562c3 has its CatchHandler @ 0045632c */
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
                    /* catch() { ... } // from try @ 004558dc with catch @ 004565cc */
                    /* catch() { ... } // from try @ 0045589c with catch @ 004565dc */
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
                    /* catch() { ... } // from try @ 00455860 with catch @ 004565ec */
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 00455828 with catch @ 004565fc */
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
                    /* catch() { ... } // from try @ 004557ec with catch @ 0045660c */
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
                    /* catch() { ... } // from try @ 004557b4 with catch @ 0045661c */
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_00456574;
          }
          do {
                    /* catch() { ... } // from try @ 00455778 with catch @ 0045662c */
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_00456574;
      }
      local_70 = FUN_0086ab34(0xff0);
      FUN_004566c4(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_00456654:
                    /* catch() { ... } // from try @ 004556b4 with catch @ 0045665c */
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_004566c0;
      }
                    /* try { // try from 004561d0 to 005561db has its CatchHandler @ 0045636c */
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0xff0);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
                    /* try { // try from 004562f4 to 005562ff has its CatchHandler @ 0045631c */
        if (0 < (long)uVar11) {
                    /* try { // try from 00456300 to 00556947 has its CatchHandler @ 004540e4 */
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x00456314;
        }
                    /* catch() { ... } // from try @ 004562f4 with catch @ 0045631c */
        uVar11 = (long)uVar11 >> 2;
        if (puVar13 == puVar14) {
          uVar11 = 1;
        }
                    /* catch() { ... } // from try @ 004562b8 with catch @ 0045632c */
        if (uVar11 >> 0x3d != 0) {
                    /* catch() { ... } // from try @ 00455678 with catch @ 0045666c */
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_004566c0;
        }
        puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
                    /* catch() { ... } // from try @ 00456280 with catch @ 0045633c */
        puVar15 = puVar6 + uVar11;
        puVar18 = puVar6 + (uVar11 >> 2);
                    /* catch() { ... } // from try @ 00456244 with catch @ 0045634c */
        free(puVar4);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
                    /* catch() { ... } // from try @ 0045620c with catch @ 0045635c */
        puVar16 = puVar18 + 1;
        *puVar18 = uVar17;
        puVar4 = puVar6;
                    /* catch() { ... } // from try @ 004561d0 with catch @ 0045636c */
        if (puVar13 != puVar14) goto LAB_004563d4;
      }
      else {
        *puVar18 = uVar17;
joined_r0x00456314:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_004563d4:
          do {
            puVar14 = puVar18;
            if (puVar18 == puVar6) {
                    /* catch() { ... } // from try @ 00456024 with catch @ 004563dc */
              if (puVar16 < puVar15) {
                lVar7 = (long)puVar15 - (long)puVar16 >> 3;
                    /* catch() { ... } // from try @ 00455fe8 with catch @ 004563ec */
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                lVar7 = (long)puVar16 - (long)puVar18;
                    /* catch() { ... } // from try @ 00455fb0 with catch @ 004563fc */
                sVar2 = (long)puVar16 - (long)puVar18;
                puVar16 = puVar16 + (uVar8 >> 1);
                puVar14 = (undefined8 *)((long)puVar16 - lVar7);
                puVar6 = puVar18;
                    /* catch() { ... } // from try @ 00455f74 with catch @ 0045640c */
                if (sVar2 != 0) {
                    /* catch() { ... } // from try @ 00455f3c with catch @ 0045641c */
                  memmove(puVar14,puVar18,sVar2);
                }
              }
              else {
                    /* catch() { ... } // from try @ 00455f00 with catch @ 0045642c */
                uVar8 = (long)puVar15 - (long)puVar18 >> 2;
                if ((long)puVar15 - (long)puVar18 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                    /* catch() { ... } // from try @ 004556f4 with catch @ 0045664c */
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_004566c0;
                }
                    /* catch() { ... } // from try @ 00455ec8 with catch @ 0045643c */
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                    /* catch() { ... } // from try @ 00455e8c with catch @ 0045644c */
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                    /* catch() { ... } // from try @ 00455e54 with catch @ 0045645c */
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                    /* catch() { ... } // from try @ 00455e18 with catch @ 0045646c */
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                    /* catch() { ... } // from try @ 00455de0 with catch @ 0045647c */
                    /* catch() { ... } // from try @ 00455da4 with catch @ 0045648c */
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    /* catch() { ... } // from try @ 00455d6c with catch @ 0045649c */
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 00455d30 with catch @ 004564ac */
                    uVar12 = uVar10;
                    do {
                      puVar9 = puVar15 + -1;
                    /* catch() { ... } // from try @ 00455cf4 with catch @ 004564bc */
                      uVar17 = puVar15[-2];
                      uVar20 = puVar15[1];
                      uVar19 = *puVar15;
                      uVar12 = uVar12 - 4;
                      puVar15 = puVar15 + 4;
                      puVar4[-1] = *puVar9;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar20;
                      *puVar4 = uVar19;
                    /* catch() { ... } // from try @ 00455cac with catch @ 004564cc */
                      puVar4 = puVar4 + 4;
                    } while (uVar12 != 0);
                    puVar15 = puVar14 + uVar10;
                    puVar4 = puVar18 + uVar10;
                    if (uVar11 == uVar10) goto LAB_004564ec;
                  }
                  do {
                    /* catch() { ... } // from try @ 00455c6c with catch @ 004564dc */
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                  } while (puVar9 != puVar16);
                }
LAB_004564ec:
                    /* catch() { ... } // from try @ 00455c30 with catch @ 004564ec */
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
                    /* catch() { ... } // from try @ 00456098 with catch @ 004563bc */
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
                    /* catch() { ... } // from try @ 0045605c with catch @ 004563cc */
            puVar4 = puVar6;
          } while (puVar13 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar18;
                    /* catch() { ... } // from try @ 00456194 with catch @ 0045637c */
      param_1[2] = (long)puVar16;
      param_1[3] = (long)puVar15;
      if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 0045614c with catch @ 0045638c */
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0045610c with catch @ 0045639c */
                    /* catch() { ... } // from try @ 004560d0 with catch @ 004563ac */
          free(__ptr);
          return;
        }
        goto LAB_004566c0;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
                    /* try { // try from 0045610c to 00556117 has its CatchHandler @ 0045639c */
    param_1[4] = param_1[4] - 0xaa;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
                    /* try { // try from 0045620c to 00556217 has its CatchHandler @ 0045635c */
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00456654;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
                    /* try { // try from 00456244 to 0055624f has its CatchHandler @ 0045634c */
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
                    /* catch() { ... } // from try @ 00455bbc with catch @ 0045650c */
                    /* catch() { ... } // from try @ 00455b84 with catch @ 0045651c */
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
                    /* catch() { ... } // from try @ 00455b48 with catch @ 0045652c */
            uVar12 = uVar8 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 00455b0c with catch @ 0045653c */
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
                    /* catch() { ... } // from try @ 00455ac4 with catch @ 0045654c */
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
                    /* catch() { ... } // from try @ 00455a84 with catch @ 0045655c */
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_00456574;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
                    /* catch() { ... } // from try @ 00455a48 with catch @ 0045656c */
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
LAB_00456574:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
                    /* catch() { ... } // from try @ 00455a10 with catch @ 0045657c */
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_00456134:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
                    /* try { // try from 0045614c to 00556157 has its CatchHandler @ 0045638c */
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
LAB_00456588:
    *puVar18 = uVar17;
                    /* catch() { ... } // from try @ 004559d4 with catch @ 0045658c */
    param_1[2] = param_1[2] + 8;
  }
                    /* catch() { ... } // from try @ 0045599c with catch @ 0045659c */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00455960 with catch @ 004565ac */
                    /* catch() { ... } // from try @ 00455924 with catch @ 004565bc */
    return;
  }
LAB_004566c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003566c4 | FUN_004566c4 */

void FUN_004566c4(long *param_1,undefined8 *param_2)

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
  
                    /* catch() { ... } // from try @ 0045550c with catch @ 004566cc */
                    /* catch() { ... } // from try @ 004554cc with catch @ 004566dc */
  puVar13 = (undefined8 *)param_1[2];
                    /* catch() { ... } // from try @ 00455490 with catch @ 004566ec */
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_00456820;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 00455458 with catch @ 004566fc */
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
                    /* catch() { ... } // from try @ 0045541c with catch @ 0045670c */
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
                    /* catch() { ... } // from try @ 004553e4 with catch @ 0045671c */
    if (__n != 0) {
                    /* catch() { ... } // from try @ 004553a8 with catch @ 0045672c */
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
                    /* catch() { ... } // from try @ 0045536c with catch @ 0045673c */
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_00456820;
  }
                    /* catch() { ... } // from try @ 00455324 with catch @ 0045674c */
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
                    /* catch() { ... } // from try @ 004552e4 with catch @ 0045675c */
  lVar7 = FUN_0086ab34(uVar8 * 8);
                    /* catch() { ... } // from try @ 004552a8 with catch @ 0045676c */
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
                    /* catch() { ... } // from try @ 00455270 with catch @ 0045677c */
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
                    /* catch() { ... } // from try @ 00455234 with catch @ 0045678c */
                    /* catch() { ... } // from try @ 004551fc with catch @ 0045679c */
                    /* catch() { ... } // from try @ 004551c0 with catch @ 004567ac */
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
      puVar11 = (undefined8 *)(lVar4 + 0x10);
                    /* catch() { ... } // from try @ 00455188 with catch @ 004567bc */
      uVar2 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar2 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 0045514c with catch @ 004567cc */
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
                    /* catch() { ... } // from try @ 004550e4 with catch @ 004567dc */
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
                    /* catch() { ... } // from try @ 004550ac with catch @ 004567ec */
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_00456808;
    }
    do {
      puVar11 = puVar9 + 1;
                    /* catch() { ... } // from try @ 00455070 with catch @ 004567fc */
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_00456808:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
                    /* catch() { ... } // from try @ 00455008 with catch @ 0045680c */
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
                    /* catch() { ... } // from try @ 00454fd0 with catch @ 0045681c */
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_00456820:
  *puVar13 = *param_2;
                    /* catch() { ... } // from try @ 00454f94 with catch @ 0045682c */
  param_1[2] = param_1[2] + 8;
                    /* catch() { ... } // from try @ 00454f5c with catch @ 0045683c */
                    /* catch() { ... } // from try @ 00454f20 with catch @ 0045684c */
  return;
}


/* ELF VA 0x00356854 | FUN_00456854 */

void FUN_00456854(long *param_1,undefined8 *param_2)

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
  
                    /* catch() { ... } // from try @ 00454ee8 with catch @ 0045685c */
                    /* catch() { ... } // from try @ 00454eac with catch @ 0045686c */
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
                    /* catch() { ... } // from try @ 00454e74 with catch @ 0045687c */
  if (__ptr != (undefined8 *)*param_1) goto LAB_004569b8;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
                    /* catch() { ... } // from try @ 00454e38 with catch @ 0045688c */
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
                    /* catch() { ... } // from try @ 00454e00 with catch @ 0045689c */
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
                    /* catch() { ... } // from try @ 00454dc4 with catch @ 004568ac */
    __dest = __ptr + (lVar1 >> 1);
                    /* catch() { ... } // from try @ 00454d5c with catch @ 004568bc */
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
                    /* catch() { ... } // from try @ 00454cf4 with catch @ 004568cc */
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_004569b8;
  }
                    /* catch() { ... } // from try @ 00454c18 with catch @ 004568dc */
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
                    /* catch() { ... } // from try @ 00455114 with catch @ 004568ec */
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar11 = uVar5 + 3 >> 2;
                    /* catch() { ... } // from try @ 00455038 with catch @ 004568fc */
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
                    /* catch() { ... } // from try @ 00454d8c with catch @ 0045690c */
  puVar6 = __dest;
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 00454d24 with catch @ 0045691c */
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
                    /* catch() { ... } // from try @ 004569dc with catch @ 00456948 */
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
      if (uVar3 == uVar10) goto LAB_004569a0;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_004569a0:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_004569b8:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
                    /* try { // try from 004569cc to 005569db has its CatchHandler @ 00456a08 */
                    /* try { // try from 004569dc to 00556a33 has its CatchHandler @ 00456948 */
  return;
}


/* ELF VA 0x003569e8 | FUN_004569e8 */

void FUN_004569e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004569cc with catch @ 00456a08 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8fc7e3a28fcf81;
  local_40 = 0xdb0f3813af8fec81;
  uStack_31 = 0x5f517c41;
  if (((DAT_00959b98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959b98), iVar2 != 0)) {
    FUN_00456acc(&DAT_0095a632,&local_40);
    __cxa_atexit(FUN_00456b74,&DAT_0095a632,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959b98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00356acc | FUN_00456acc */

void FUN_00456acc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00356b74 | FUN_00456b74 */

void FUN_00456b74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00356b84 | FUN_00456b84 */

void FUN_00456b84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x51;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x5f;
    param_1[1] = param_1[1] ^ 0x61df8fc3175f7151;
    *param_1 = *param_1 ^ 0x61df8fc3175f7151;
  }
  return;
}


/* ELF VA 0x00356bdc | FUN_00456bdc */

void FUN_00456bdc(void)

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
  uStack_48 = 0x4311daafadd5;
  local_50 = 0x29ab24e1d7afaed5;
  uStack_3a = 0x9384bff3c2b743c5;
  uStack_42 = 0x43cc;
  uStack_40 = 0x43b1bec1c3b1;
  if (((DAT_00959bb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959bb0), iVar2 != 0)) {
    FUN_00456cc0(&DAT_0095a8c0,&local_50);
    __cxa_atexit(FUN_00456dc0,&DAT_0095a8c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959bb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00356cc0 | FUN_00456cc0 */

void FUN_00456cc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00456d68 with catch @ 00456cdc */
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
                    /* try { // try from 00456d58 to 00556d67 has its CatchHandler @ 00456d94 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00456d68 to 00556dbf has its CatchHandler @ 00456cdc */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00456d58 with catch @ 00456d94 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x00356dc0 | FUN_00456dc0 */

void FUN_00456dc0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00356dd4 | FUN_00456dd4 */

void FUN_00456dd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x937b93316f7f1305;
    *param_1 = *param_1 ^ 0x937b93316f7f1305;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x31;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x93;
    param_1[2] = param_1[2] ^ 0x937b93316f7f1305;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6f7f1305;
  }
  return;
}


/* ELF VA 0x00356e4c | FUN_00456e4c */

void FUN_00456e4c(void)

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
  uStack_68 = 0x8e0df57ebb57b14f;
  local_70 = 0xbb0cc77fbd57984f;
  uStack_58 = 0xeb60a91fd905de1e;
  uStack_60 = 0xea5ca811d935dfbf;
  local_30 = 0x9f;
  uStack_48 = 0x840d59822939df22;
  local_50 = 0xeb68a914d935df21;
  uStack_38 = 0xb50cc97fbf57b44f;
  uStack_40 = 0x850dcd7fb7578f4e;
  if (((DAT_00959bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959bc8), iVar2 != 0)) {
    FUN_00456f3c(&DAT_0095b1f0,&local_70);
    __cxa_atexit(FUN_00457154,&DAT_0095b1f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959bc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00356f3c | FUN_00456f3c */

void FUN_00456f3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00457008 with catch @ 00456f74 */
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
                    /* try { // try from 00456ff8 to 00557007 has its CatchHandler @ 00457034 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00457008 to 0055705f has its CatchHandler @ 00456f74 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00456ff8 with catch @ 00457034 */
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


/* ELF VA 0x00357154 | FUN_00457154 */

void FUN_00457154(undefined8 *param_1)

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


/* ELF VA 0x0035716c | FUN_0045716c */

void FUN_0045716c(void)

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
  uStack_48 = 0x44ca67e563f7d3e5;
  local_50 = 0x2ba9038d3c06efe4;
  uStack_38 = 0x95500b8d93b15f1b;
  uStack_40 = 0xb05197e76369bfb5;
  if (((DAT_00959be0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959be0), iVar2 != 0)) {
    FUN_00457248(&DAT_0095a93e,&local_50);
    __cxa_atexit(FUN_00457358,&DAT_0095a93e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959be0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00357248 | FUN_00457248 */

void FUN_00457248(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00357358 | FUN_00457358 */

void FUN_00457358(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00357368 | FUN_00457368 */

void FUN_00457368(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x9579b75db3d76f35;
    *param_1 = *param_1 ^ 0x9579b75db3d76f35;
    param_1[3] = param_1[3] ^ 0x9579b75db3d76f35;
    param_1[2] = param_1[2] ^ 0x9579b75db3d76f35;
  }
  return;
}


/* ELF VA 0x00357394 | FUN_00457394 */

void FUN_00457394(void)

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
  uStack_58 = 0xc060695e50d7149;
  local_60 = 0x63555764ee0d5349;
  uStack_48 = 0xc7449;
  uStack_50 = 0xfda8f70d8d661b11;
  uStack_3d = 0xdd45486d556165e6;
  local_45 = 0x69556965dd;
  uStack_40 = 0xd7549;
  if (((DAT_00959bf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959bf8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004573dc with catch @ 00457418 */
    FUN_00457478(&DAT_0095ac20,&local_60);
    __cxa_atexit(FUN_004575e0,&DAT_0095ac20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959bf8);
  }
                    /* try { // try from 004573dc to 005573eb has its CatchHandler @ 00457418 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004573ec to 00557443 has its CatchHandler @ 00457368 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00357478 | FUN_00457478 */

void FUN_00457478(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003575e0 | FUN_004575e0 */

void FUN_004575e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003575f4 | FUN_004575f4 */

void FUN_004575f4(void)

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
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* catch() { ... } // from try @ 00457684 with catch @ 004575f8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x395fe5e1af111744;
  local_60 = 0x3964e47dca7f7c2b;
  uStack_48 = 0x368a8d5f82e774;
  uStack_50 = 0x385fe5e0af1f1746;
  uStack_39 = 0xe7bb8ccf7f712b52;
  local_41 = 0x69;
  uStack_40 = 0x378b8dcb7f792b;
  uStack_78 = 0x395be57dcf7f7c2b;
  local_80 = 0x61368b8dff7e582b;
  uStack_68 = 0x68368b8dc07fe74b;
  uStack_70 = 0x3965e4deae121743;
                    /* try { // try from 00457674 to 00557683 has its CatchHandler @ 004576b0 */
  if (((DAT_00959c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c10), iVar2 != 0)) {
                    /* try { // try from 00457684 to 005576db has its CatchHandler @ 004575f8 */
    FUN_004576e0(&DAT_0095b4b8,&local_80);
    __cxa_atexit(FUN_00457968,&DAT_0095b4b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c10);
                    /* catch() { ... } // from try @ 00457674 with catch @ 004576b0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003576e0 | FUN_004576e0 */

void FUN_004576e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4f] = 1;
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
  return;
}


/* ELF VA 0x00357968 | FUN_00457968 */

void FUN_00457968(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x00357980 | FUN_00457980 */

void FUN_00457980(void)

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
  uStack_58 = 0x997d5f6d48a50f01;
  local_60 = 0xae7c6f6c40a50e01;
  uStack_48 = 1;
  uStack_50 = 0xaf7c6d6cd5c761f1;
  uStack_3f = 0xd19a7d6d6c75a40f;
  local_47 = 0x907d6e6c48a501;
  uStack_40 = 1;
  if (((DAT_00959c28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c28), iVar2 != 0)) {
    FUN_00457a64(&DAT_0095ab71,&local_60);
    __cxa_atexit(FUN_00457bbc,&DAT_0095ab71,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00357a64 | FUN_00457a64 */

void FUN_00457a64(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00357bbc | FUN_00457bbc */

void FUN_00457bbc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00357bd0 | FUN_00457bd0 */

void FUN_00457bd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xd1;
    param_1[1] = param_1[1] ^ 0x2fadefbdf575b1d1;
    *param_1 = *param_1 ^ 0x2fadefbdf575b1d1;
    param_1[3] = param_1[3] ^ 0x2fadefbdf575b1d1;
    param_1[2] = param_1[2] ^ 0x2fadefbdf575b1d1;
    param_1[4] = param_1[4] ^ 0x2fadefbdf575b1d1;
  }
  return;
}


/* ELF VA 0x00357c20 | FUN_00457c20 */

void FUN_00457c20(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4247030a93fac876;
  local_60 = 0x4349033592f9c8eb;
  uStack_48 = 0xaaa61b;
  uStack_50 = 0xb3d4f30593f9c84b;
  uStack_3d = 0x7b971a23296565f8;
  local_45 = 0x27296d65c3;
  uStack_40 = 0xaba71b;
  uStack_78 = 0x25296365feaba71b;
  local_80 = 0x12285364f6ab861b;
  uStack_68 = 0x24296b6563c0c97e;
  uStack_70 = 0x4371023e92c9c9eb;
  if (((DAT_00959c40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c40), iVar2 != 0)) {
    FUN_00457d0c(&DAT_0095b418,&local_80);
    __cxa_atexit(FUN_00457f74,&DAT_0095b418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00357d0c | FUN_00457d0c */

void FUN_00457d0c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00357f74 | FUN_00457f74 */

void FUN_00457f74(undefined8 *param_1)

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


/* ELF VA 0x00357f8c | FUN_00457f8c */

void FUN_00457f8c(void)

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
  uStack_58 = 0x759f957d3d47f79e;
  local_60 = 0x7505c71858299af1;
  uStack_48 = 0x1ff565463c41f79c;
  uStack_50 = 0x7590954e3c77f69a;
  uStack_38 = 0xa5a694493c4cf793;
  local_40 = 0x75a5947c3d78f601;
  if (((DAT_00959c58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c58), iVar2 != 0)) {
    FUN_00458070(&DAT_0095ada0,&local_60);
    __cxa_atexit(FUN_00458200,&DAT_0095ada0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00358070 | FUN_00458070 */

void FUN_00458070(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004581d8 with catch @ 00458154 */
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
                    /* try { // try from 004581c8 to 005581d7 has its CatchHandler @ 00458204 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 004581d8 to 0055822f has its CatchHandler @ 00458154 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x00358200 | FUN_00458200 */

void FUN_00458200(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004581c8 with catch @ 00458204 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00358214 | FUN_00458214 */

void FUN_00458214(void)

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
  uStack_58 = 0x3a5bb22011dac449;
  local_60 = 0x355b812121dbe049;
  uStack_48 = 0x5e0ae4704eb5af2b;
  uStack_50 = 0x5fab802127dbc249;
  uStack_38 = 0x5f36e5444fb0af2b;
  local_40 = 0x5f35e54c4fbbaf1b;
  local_30 = 0x7f27;
  if (((DAT_00959c70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c70), iVar2 != 0)) {
    FUN_00458300(&DAT_0095aea0,&local_60);
    __cxa_atexit(FUN_004584a0,&DAT_0095aea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00358300 | FUN_00458300 */

void FUN_00458300(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x003584a0 | FUN_004584a0 */

void FUN_004584a0(undefined8 *param_1)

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


/* ELF VA 0x003584b8 | FUN_004584b8 */

void FUN_004584b8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876ea8;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x003584dc | FUN_004584dc */

void FUN_004584dc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876ea8;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


/* ELF VA 0x00358528 | FUN_00458528 */

undefined8 * FUN_00458528(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x20);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00876ea8;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
    return puVar2;
  }
  FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
                    /* catch() { ... } // from try @ 00458618 with catch @ 00458594 */
  return puVar2;
}


/* ELF VA 0x003585b4 | FUN_004585b4 */

void FUN_004585b4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_00876ea8;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 8);
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar2;
    param_2[1] = uVar1;
    return;
  }
  FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  return;
}


/* ELF VA 0x003585f4 | FUN_004585f4 */

void FUN_004585f4(long param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
                    /* try { // try from 00458608 to 00558617 has its CatchHandler @ 00458644 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0035860c | FUN_0045860c */

void FUN_0045860c(void *param_1)

{
  if ((*(byte *)((long)param_1 + 8) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x18));
  }
  free(param_1);
  return;
}


/* ELF VA 0x0035864c | FUN_0045864c */

void FUN_0045864c(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = FUN_0032ef08();
  if (iVar2 == 0xe) {
    lVar1 = param_1 + 9;
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      lVar1 = *(long *)(param_1 + 0x18);
    }
    uVar3 = FUN_0032f36c(lVar1,0);
    if ((uVar3 & 1) == 0) {
      lVar1 = param_1 + 9;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        lVar1 = *(long *)(param_1 + 0x18);
      }
      FUN_0032ed6c(lVar1);
      return;
    }
  }
  return;
}


/* ELF VA 0x003586bc | FUN_004586bc */

long FUN_004586bc(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN9BotEngine12_GLOBAL__N_113FlushCommandsEvE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x003586dc | FUN_004586dc */

undefined ** FUN_004586dc(void)

{
  return &PTR_PTR_00876f08;
}


/* ELF VA 0x003586ec | FUN_004586ec */

void FUN_004586ec(undefined4 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00453214();
  DAT_00957a58 = 1;
  DAT_00957a68 = param_2[1];
  DAT_00957a60 = *param_2;
  FUN_00826250(&DAT_00957a70,param_2 + 2);
  DAT_00957a88 = param_2[5];
  DAT_00957ac8._0_4_ = param_1;
  if (DAT_00957aa0 != (void *)0x0) {
    DAT_00957aa8 = DAT_00957aa0;
    free(DAT_00957aa0);
  }
  DAT_00957aa8 = (void *)param_3[1];
  DAT_00957aa0 = (void *)*param_3;
  DAT_00957ab0 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  DAT_00957ac8._4_4_ = DAT_009578c8._4_4_;
  DAT_00957ad0 = DAT_009578d0;
  DAT_00957b24 = DAT_009578d2;
  lVar2 = FUN_00823060();
  DAT_00957b74._4_4_ = 0;
  local_58 = 0;
  local_50 = 0;
  DAT_00957af8 = lVar2 / 1000000;
  uVar3 = FUN_004715a0(&local_58);
  if ((uVar3 & 1) != 0) {
    DAT_00957ae8 = local_58;
    DAT_00957af0 = local_50;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00358838 | FUN_00458838 */

void FUN_00458838(void)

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
  uStack_48 = 0x1d33ed25783d116b;
  local_50 = 0x2a32dd24703d106b;
  uStack_38 = 0x8c77146c7e05;
  uStack_40 = 0x7b578d4015507f9b;
  local_32 = 0x7b60;
  uStack_30 = 0x5d4815587f04;
  if (((DAT_00959c90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959c90), iVar2 != 0)) {
    FUN_0045891c(&DAT_0095aa59,&local_50);
    __cxa_atexit(FUN_00458a5c,&DAT_0095aa59,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959c90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035891c | FUN_0045891c */

void FUN_0045891c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00358a5c | FUN_00458a5c */

void FUN_00458a5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00358a70 | FUN_00458a70 */

void FUN_00458a70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xf5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x5d;
    param_1[1] = param_1[1] ^ 0xabe35df5c5edafbb;
    *param_1 = *param_1 ^ 0xabe35df5c5edafbb;
    param_1[3] = param_1[3] ^ 0xabe35df5c5edafbb;
    param_1[2] = param_1[2] ^ 0xabe35df5c5edafbb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc5edafbb;
  }
  return;
}


/* ELF VA 0x00358ad8 | FUN_00458ad8 */

void FUN_00458ad8(void)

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
  uStack_48 = 0xef0f63b5c02fd1e3;
  local_50 = 0xd80e53b4c82fd0e3;
  uStack_38 = 0x2e7ac7ebe8d;
  uStack_40 = 0x896b03d0ad42bf13;
  local_32 = 0x895c;
  uStack_30 = 0xd3d8ad4abf8c;
  if (((DAT_00959ca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ca8), iVar2 != 0)) {
    FUN_00458bbc(&DAT_0095aa80,&local_50);
    __cxa_atexit(FUN_00458cfc,&DAT_0095aa80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959ca8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00358bbc | FUN_00458bbc */

void FUN_00458bbc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00358cfc | FUN_00458cfc */

void FUN_00458cfc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00358d10 | FUN_00458d10 */

void FUN_00458d10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x65;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x59dfd3657dff6f33;
    *param_1 = *param_1 ^ 0x59dfd3657dff6f33;
    param_1[3] = param_1[3] ^ 0x59dfd3657dff6f33;
    param_1[2] = param_1[2] ^ 0x59dfd3657dff6f33;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7dff6f33;
  }
  return;
}


/* ELF VA 0x00358d78 | FUN_00458d78 */

void FUN_00458d78(void)

{
  int iVar1;
  
  if (((DAT_00959cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959cc0), iVar1 != 0)) {
    DAT_0095991a = 1;
    DAT_00959914 = 0xd0c451d5;
    DAT_00959918 = 0x831d;
    __cxa_atexit(FUN_00458e54,&DAT_00959914,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959cc0);
    return;
  }
  return;
}


/* ELF VA 0x00358e08 | FUN_00458e08 */

void FUN_00458e08(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x83;
    *param_1 = *param_1 ^ 0xbfb73bfb;
  }
  return;
}


/* ELF VA 0x00358e54 | FUN_00458e54 */

void FUN_00458e54(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00358e64 | FUN_00458e64 */

void FUN_00458e64(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00358e7c | FUN_00458e7c */

void FUN_00458e7c(void)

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
  uStack_58 = 0xaf4781d2d4c2a136;
  local_60 = 0xf7b683d2e7c39d37;
  uStack_48 = 0xc2b7b6d3e3c39837;
  uStack_50 = 0xcfb7bed377a6f15a;
  uStack_38 = 0xfdb682d2d4c29e37;
  local_40 = 0x5fdfd3b887abf1c7;
  local_30 = 0xe7;
  if (((DAT_00959cd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959cd8), iVar2 != 0)) {
    FUN_00458f68(&DAT_0095ae20,&local_60);
    __cxa_atexit(FUN_00459100,&DAT_0095ae20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959cd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00358f68 | FUN_00458f68 */

void FUN_00458f68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00359100 | FUN_00459100 */

void FUN_00459100(undefined8 *param_1)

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


/* ELF VA 0x00359118 | FUN_00459118 */

void FUN_00459118(void)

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
  uStack_48 = 0xdba71f0bcbb9ffa8;
  local_50 = 0xdb394d60a5d9becf;
  uStack_38 = 0x7e61abd9afce;
  uStack_40 = 0x2ba21f09cb8efea2;
  local_32 = 0xb5c9;
  uStack_30 = 0xcf9f98d8adce;
  if (((DAT_00959cf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959cf0), iVar2 != 0)) {
    FUN_004591fc(&DAT_0095aaa7,&local_50);
    __cxa_atexit(FUN_0045933c,&DAT_0095aaa7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959cf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003591fc | FUN_004591fc */

void FUN_004591fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035933c | FUN_0045933c */

void FUN_0045933c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00359350 | FUN_00459350 */

void FUN_00459350(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb1;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xcf;
    param_1[1] = param_1[1] ^ 0xb19cfb11b092f1f;
    *param_1 = *param_1 ^ 0xb19cfb11b092f1f;
    param_1[3] = param_1[3] ^ 0xb19cfb11b092f1f;
    param_1[2] = param_1[2] ^ 0xb19cfb11b092f1f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1b092f1f;
  }
  return;
}


/* ELF VA 0x003593b4 | FUN_004593b4 */

void FUN_004593b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc5bdf10ed8f0d79f;
  local_40 = 0xc4b6f134d9652a3f;
  local_30 = 0x7ab;
  if (((DAT_00959d08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d08), iVar2 != 0)) {
    FUN_00459494(&DAT_0095a5f9,&local_40);
    __cxa_atexit(FUN_00459534,&DAT_0095a5f9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00359494 | FUN_00459494 */

void FUN_00459494(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00359534 | FUN_00459534 */

void FUN_00459534(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00359544 | FUN_00459544 */

void FUN_00459544(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 7;
    param_1[1] = param_1[1] ^ 0x1503218b0945071f;
    *param_1 = *param_1 ^ 0x1503218b0945071f;
  }
  return;
}


/* ELF VA 0x00359584 | FUN_00459584 */

void FUN_00459584(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaf6fbfef45f62b91;
  local_40 = 0xae6fb5ef79f70a91;
  local_30 = 0x1d912f1177f72f91;
  if (((DAT_00959d20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d20), iVar2 != 0)) {
    FUN_00459664(&DAT_0095a6f9,&local_40);
    __cxa_atexit(FUN_00459734,&DAT_0095a6f9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00359664 | FUN_00459664 */

void FUN_00459664(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00359734 | FUN_00459734 */

void FUN_00459734(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00359744 | FUN_00459744 */

void FUN_00459744(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x1dbf013fc7279541;
    *param_1 = *param_1 ^ 0x1dbf013fc7279541;
    param_1[2] = param_1[2] ^ 0x1dbf013fc7279541;
  }
  return;
}


/* ELF VA 0x00359780 | FUN_00459780 */

undefined * FUN_00459780(void)

{
  int iVar1;
  
  if (((DAT_00959d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959d48), iVar1 != 0)) {
    FUN_00459fc4();
    FUN_0045a214(&DAT_0095ab9b);
    DAT_00959d40 = &DAT_0095ab9b;
    FUN_00850a04(&DAT_00959d48);
    return DAT_00959d40;
  }
  return DAT_00959d40;
}


/* ELF VA 0x0035981c | FUN_0045981c */

undefined * FUN_0045981c(void)

{
  int iVar1;
  
  if (((DAT_00959d60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959d60), iVar1 != 0)) {
    FUN_0045a260();
    FUN_0045a420(&DAT_0095a712);
    DAT_00959d58 = &DAT_0095a712;
    FUN_00850a04(&DAT_00959d60);
    return DAT_00959d58;
  }
  return DAT_00959d58;
}


/* ELF VA 0x003598b8 | FUN_004598b8 */

undefined * FUN_004598b8(void)

{
  int iVar1;
  
  if (((DAT_00959d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959d78), iVar1 != 0)) {
    FUN_0045a45c();
    FUN_0045a6a4(&DAT_0095ab48);
    DAT_00959d70 = &DAT_0095ab48;
    FUN_00850a04(&DAT_00959d78);
    return DAT_00959d70;
  }
  return DAT_00959d70;
}


/* ELF VA 0x00359954 | FUN_00459954 */

undefined8 FUN_00459954(void)

{
  int iVar1;
  
  if (((DAT_00959da8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959da8), iVar1 != 0)) {
    FUN_0045a9a8();
    DAT_00959da0 = FUN_0045aa30(&DAT_009598dc);
    FUN_00850a04(&DAT_00959da8);
    return DAT_00959da0;
  }
  return DAT_00959da0;
}


/* ELF VA 0x003599f0 | FUN_004599f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004599f0(void)

{
  int iVar1;
  
  if (((DAT_00959dc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959dc0), iVar1 != 0)) {
    FUN_0045aa7c();
    if (DAT_0095b5c0 != '\0') {
      DAT_0095b5c0 = '\0';
      _DAT_0095b570 = _DAT_0095b570 ^ 0x35e94b8f63e9659d;
      uRam000000000095b578 = uRam000000000095b578 ^ 0x35e94b8f63e9659d;
      _DAT_0095b580 = _DAT_0095b580 ^ 0x35e94b8f63e9659d;
      uRam000000000095b588 = uRam000000000095b588 ^ 0x35e94b8f63e9659d;
      _DAT_0095b590 = _DAT_0095b590 ^ 0x35e94b8f63e9659d;
      uRam000000000095b598 = uRam000000000095b598 ^ 0x35e94b8f63e9659d;
      _DAT_0095b5a0 = _DAT_0095b5a0 ^ 0x35e94b8f63e9659d;
      uRam000000000095b5a8 = uRam000000000095b5a8 ^ 0x35e94b8f63e9659d;
      _DAT_0095b5b0 = _DAT_0095b5b0 ^ 0x35e94b8f63e9659d;
      uRam000000000095b5b8 = uRam000000000095b5b8 ^ 0x35e94b8f63e9659d;
    }
    DAT_00959db8 = &DAT_0095b570;
    FUN_00850a04(&DAT_00959dc0);
    return DAT_00959db8;
  }
  return DAT_00959db8;
}


/* ELF VA 0x00359ac8 | FUN_00459ac8 */

void FUN_00459ac8(undefined1 *param_1,byte *param_2,long *param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  long lVar6;
  byte *local_1a0;
  byte *pbStack_198;
  long local_190 [4];
  long *local_170 [2];
  long local_160 [4];
  long *local_140;
  void *local_f0;
  void *local_e8;
  byte local_d8;
  void *local_c8;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = *(ulong *)(param_2 + 8);
  local_1a0 = *(byte **)(param_2 + 0x10);
  plVar4 = (long *)param_3[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if ((bVar2 & 1) == 0) {
    local_1a0 = param_2 + 1;
    uVar1 = (ulong)(bVar2 >> 1);
  }
  pbStack_198 = local_1a0 + uVar1;
  if (plVar4 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_00459b5c:
    pplVar5 = local_70;
LAB_00459ba4:
    *pplVar5 = (long *)0x0;
  }
  else {
    if (plVar4 == param_3) {
      local_170[0] = local_190;
      (**(code **)(*param_3 + 0x18))(param_3,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar4 + 0x10))();
    }
    if (local_170[0] == (long *)0x0) goto LAB_00459b5c;
    if (local_170[0] != local_190) {
      pplVar5 = local_170;
      local_70[0] = local_170[0];
      goto LAB_00459ba4;
    }
    local_70[0] = local_90;
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
  FUN_0041e308(local_160,&local_1a0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar6 = 4;
    plVar4 = local_90;
LAB_00459be4:
    (**(code **)(*plVar4 + lVar6 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar6 = 5;
    plVar4 = local_70[0];
    goto LAB_00459be4;
  }
  FUN_0041dba0(local_160,1,param_1);
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_140 == local_160) {
    lVar6 = 4;
    local_140 = local_160;
LAB_00459c44:
    (**(code **)(*local_140 + lVar6 * 8))();
  }
  else if (local_140 != (long *)0x0) {
    lVar6 = 5;
    goto LAB_00459c44;
  }
  if (local_170[0] == local_190) {
    lVar6 = 4;
    plVar4 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_00459c80;
    lVar6 = 5;
    plVar4 = local_170[0];
  }
  (**(code **)(*plVar4 + lVar6 * 8))();
LAB_00459c80:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00359d74 | FUN_00459d74 */

void FUN_00459d74(void)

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
  uStack_48 = 0x7a5510c525;
  local_50 = 0x3ffab61f307d93d4;
  uStack_3b = 0xcf357da8d506fbb9;
  uStack_43 = 0xefb2d;
  uStack_40 = 0x1f3c7da5d5;
  if (((DAT_00959d38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d38), iVar2 != 0)) {
    FUN_00459e54(&DAT_0095a83f,&local_50);
    __cxa_atexit(FUN_00459f4c,&DAT_0095a83f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00359e54 | FUN_00459e54 */

void FUN_00459e54(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00359f4c | FUN_00459f4c */

void FUN_00459f4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00359f60 | FUN_00459f60 */

void FUN_00459f60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xb32b0dcf85ad1505;
    *param_1 = *param_1 ^ 0xb32b0dcf85ad1505;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xcf;
    param_1[2] = param_1[2] ^ 0xb32b0dcf85ad1505;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x85ad1505;
  }
  return;
}


/* ELF VA 0x00359fc4 | FUN_00459fc4 */

void FUN_00459fc4(void)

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
  uStack_58 = 0x2b844d9cdd7c2f5e;
  local_60 = 0xdabc4c09b813420f;
  uStack_48 = 0xf;
  uStack_50 = 0x89ee24f9b3134b0f;
  uStack_3f = 0xdfb3ef26f9b81379;
  local_47 = 0x2b814d9ddde347;
  uStack_40 = 0xe;
  if (((DAT_00959d50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d50), iVar2 != 0)) {
    FUN_0045a0a8(&DAT_0095ab9b,&local_60);
    __cxa_atexit(FUN_0045a200,&DAT_0095ab9b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035a0a8 | FUN_0045a0a8 */

void FUN_0045a0a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035a200 | FUN_0045a200 */

void FUN_0045a200(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035a214 | FUN_0045a214 */

void FUN_0045a214(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xdf;
    param_1[1] = param_1[1] ^ 0xb3f9d290dc3ffdf;
    *param_1 = *param_1 ^ 0xb3f9d290dc3ffdf;
    param_1[3] = param_1[3] ^ 0xb3f9d290dc3ffdf;
    param_1[2] = param_1[2] ^ 0xb3f9d290dc3ffdf;
    param_1[4] = param_1[4] ^ 0xb3f9d290dc3ffdf;
  }
  return;
}


/* ELF VA 0x0035a260 | FUN_0045a260 */

void FUN_0045a260(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x857cbddfff349d12;
  local_40 = 0x7bdf4c47915fd977;
  local_30 = 0xab2ab8dbffaf2b96;
  if (((DAT_00959d68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d68), iVar2 != 0)) {
    FUN_0045a340(&DAT_0095a712,&local_40);
    __cxa_atexit(FUN_0045a410,&DAT_0095a712,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035a340 | FUN_0045a340 */

void FUN_0045a340(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035a410 | FUN_0045a410 */

void FUN_0045a410(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035a420 | FUN_0045a420 */

void FUN_0045a420(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xab599d672f8f4da7;
    *param_1 = *param_1 ^ 0xab599d672f8f4da7;
    param_1[2] = param_1[2] ^ 0xab599d672f8f4da7;
  }
  return;
}


/* ELF VA 0x0035a45c | FUN_0045a45c */

void FUN_0045a45c(void)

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
  uStack_48 = 0x23609bd7f7dfae8;
  local_50 = 0x303701bde11abd19;
  uStack_38 = 0x50666eef1022ae86;
  uStack_40 = 0x51526fed1012af19;
  local_30 = 0x81526fd5111fafbb;
  if (((DAT_00959d80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d80), iVar2 != 0)) {
    FUN_0045a540(&DAT_0095ab48,&local_50);
    __cxa_atexit(FUN_0045a690,&DAT_0095ab48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035a540 | FUN_0045a540 */

void FUN_0045a540(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035a690 | FUN_0045a690 */

void FUN_0045a690(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035a6a4 | FUN_0045a6a4 */

void FUN_0045a6a4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x81e7bf6dc1ad7f39;
    *param_1 = *param_1 ^ 0x81e7bf6dc1ad7f39;
    param_1[3] = param_1[3] ^ 0x81e7bf6dc1ad7f39;
    param_1[2] = param_1[2] ^ 0x81e7bf6dc1ad7f39;
    param_1[4] = param_1[4] ^ 0x81e7bf6dc1ad7f39;
  }
  return;
}


/* ELF VA 0x0035a6e4 | FUN_0045a6e4 */

void FUN_0045a6e4(void)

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
  uStack_58 = 0x992b4581912d52cb;
  local_60 = 0xf9db49819b2d55cb;
  uStack_48 = 0xf9db4881054d3fa6;
  uStack_50 = 0x99bd25eaf5433faf;
  uStack_38 = 0x7480a92c6dca;
  local_40 = 0xf9db48819d2d68ca;
  uStack_32 = 0xc6da;
  uStack_30 = 0xf57e057c3e3b;
  if (((DAT_00959d98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959d98), iVar2 != 0)) {
    FUN_0045a7d0(&DAT_0095b020,&local_60);
    __cxa_atexit(FUN_0045a990,&DAT_0095b020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959d98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035a7d0 | FUN_0045a7d0 */

void FUN_0045a7d0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0035a990 | FUN_0045a990 */

void FUN_0045a990(undefined8 *param_1)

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


/* ELF VA 0x0035a9a8 | FUN_0045a9a8 */

void FUN_0045a9a8(void)

{
  int iVar1;
  
  if (((DAT_00959db0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959db0), iVar1 != 0)) {
    DAT_009598dc = 0x178607b2;
    DAT_009598e0 = 399;
    __cxa_atexit(FUN_0045aa6c,&DAT_009598dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959db0);
    return;
  }
  return;
}


/* ELF VA 0x0035aa30 | FUN_0045aa30 */

void FUN_0045aa30(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0x63e9659d;
  }
  return;
}


/* ELF VA 0x0035aa6c | FUN_0045aa6c */

void FUN_0045aa6c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0035aa7c | FUN_0045aa7c */

void FUN_0045aa7c(void)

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
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe55e9b03b252b523;
  local_60 = 0xe5569b0eb251b5bd;
  uStack_48 = 0xb638f65fd1394511;
  uStack_50 = 0xe46b9a3fb35bb523;
  uStack_38 = 0x35599b0db257b52c;
  local_40 = 0xe5c9f35fe338e74c;
  uStack_78 = 0x1ac9c85ed739d84d;
  local_80 = 0x8539f75fdd39df4d;
  uStack_68 = 0xba38fc5fef38de4d;
  uStack_70 = 0x8039f65f439d0aff;
  if (((DAT_00959dc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959dc8), iVar2 != 0)) {
    FUN_0045ab68(&DAT_0095b570,&local_80);
    __cxa_atexit(FUN_0045adf8,&DAT_0095b570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959dc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035ab68 | FUN_0045ab68 */

void FUN_0045ab68(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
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
  return;
}


/* ELF VA 0x0035adf8 | FUN_0045adf8 */

void FUN_0045adf8(undefined8 *param_1)

{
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


/* ELF VA 0x0035ae10 | FUN_0045ae10 */

void FUN_0045ae10(void)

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
  uStack_58 = 0x99c57589300c922d;
  local_60 = 0xfbab8580303c93b2;
  uStack_48 = 0x1ddb5951c2dc;
  uStack_50 = 0xc9aa10db535163b4;
  uStack_3a = 0xa5bb310392b099ce;
  local_42 = 0x995b;
  uStack_40 = 0x75b3313a93b7;
  uStack_78 = 0xd2eed2b5951f9dd;
  local_80 = 0xf6ab1bdb5c51f9dd;
  uStack_68 = 0x99f87489300092b3;
  uStack_70 = 0x99cf75be313c932d;
  if (((DAT_00959de0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959de0), iVar2 != 0)) {
    FUN_0045aefc(&DAT_0095b468,&local_80);
    __cxa_atexit(FUN_0045b17c,&DAT_0095b468,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959de0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035aefc | FUN_0045aefc */

void FUN_0045aefc(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0035b17c | FUN_0045b17c */

void FUN_0045b17c(undefined8 *param_1)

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


/* ELF VA 0x0035b194 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035b19c | FUN_0045b19c */

void FUN_0045b19c(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00876f28;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0035b1dc | FUN_0045b1dc */

void FUN_0045b1dc(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00876f28;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0035b1f8 | FUN_0045b1f8 */

void FUN_0045b1f8(void)

{
  return;
}


/* ELF VA 0x0035b200 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035b208 | FUN_0045b208 */

void FUN_0045b208(long param_1)

{
  FUN_00472ec0(*(undefined4 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0035b214 | FUN_0045b214 */

long FUN_0045b214(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_114ProgressActionERKN8BotWorld3VecEbE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035b234 | FUN_0045b234 */

undefined ** FUN_0045b234(void)

{
  return &PTR_PTR_00876f88;
}


/* ELF VA 0x0035b244 | FUN_0045b244 */

void FUN_0045b244(void)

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
  uStack_48 = 0x4ca3020704c3;
  local_50 = 0x757f46a334062dc3;
  uStack_3a = 0xf9179af708c3737f;
  uStack_42 = 0x767f;
  uStack_40 = 0xd9179af701c3;
  if (((DAT_00959df8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959df8), iVar2 != 0)) {
    FUN_0045b328(&DAT_0095a8df,&local_50);
    __cxa_atexit(FUN_0045b428,&DAT_0095a8df,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959df8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035b328 | FUN_0045b328 */

void FUN_0045b328(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035b428 | FUN_0045b428 */

void FUN_0045b428(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035b43c | FUN_0045b43c */

void FUN_0045b43c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcbaff973bfd7bf13;
    *param_1 = *param_1 ^ 0xcbaff973bfd7bf13;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x73;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf9;
    param_1[2] = param_1[2] ^ 0xcbaff973bfd7bf13;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xbfd7bf13;
  }
  return;
}


/* ELF VA 0x0035b4b0 | FUN_0045b4b0 */

void FUN_0045b4b0(void)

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
  uStack_48 = 0xf9;
  local_50 = 0x83a9733aac5213f9;
  uStack_3f = 0x29b2a8d18d1cada8;
  uStack_47 = 0xbfa8703a935336;
  uStack_40 = 9;
  if (((DAT_00959e10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e10), iVar2 != 0)) {
    FUN_0045b590(&DAT_0095a744,&local_50);
    __cxa_atexit(FUN_0045b668,&DAT_0095a744,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035b590 | FUN_0045b590 */

void FUN_0045b590(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035b668 | FUN_0045b668 */

void FUN_0045b668(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035b67c | FUN_0045b67c */

void FUN_0045b67c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x29;
    param_1[1] = param_1[1] ^ 0x3379f1eb2d838d29;
    *param_1 = *param_1 ^ 0x3379f1eb2d838d29;
    param_1[2] = param_1[2] ^ 0x3379f1eb2d838d29;
  }
  return;
}


/* ELF VA 0x0035b6c8 | FUN_0045b6c8 */

void FUN_0045b6c8(void)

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
  uStack_58 = 0xeadf9198295a8026;
  local_60 = 0xeb45c3f44c09ec49;
  uStack_48 = 0xebdd919f2969811b;
  uStack_50 = 0xea45c0f4d969811b;
  uStack_38 = 0x87b5fff57b08d048;
  local_40 = 0x81b5f4f57b087125;
  local_30 = 0x99;
  if (((DAT_00959e28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e28), iVar2 != 0)) {
    FUN_0045b7b4(&DAT_0095ae60,&local_60);
    __cxa_atexit(FUN_0045b94c,&DAT_0095ae60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035b7b4 | FUN_0045b7b4 */

void FUN_0045b7b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035b94c | FUN_0045b94c */

void FUN_0045b94c(undefined8 *param_1)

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


/* ELF VA 0x0035b964 | FUN_0045b964 */

void FUN_0045b964(undefined1 *param_1,char *param_2)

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
    if (__n == 0) goto LAB_0045ba04;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0045ba04:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0035ba40 | FUN_0045ba40 */

void FUN_0045ba40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6eb3eb9c679dd362;
  local_40 = 0xadd89fd356cef63;
  local_30 = 0xb70d8131;
  if (((DAT_00959e40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e40), iVar2 != 0)) {
    FUN_0045bb24(&DAT_0095a646,&local_40);
    __cxa_atexit(FUN_0045bbd4,&DAT_0095a646,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035bb24 | FUN_0045bb24 */

void FUN_0045bb24(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035bbd4 | FUN_0045bbd4 */

void FUN_0045bbd4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0035bbe4 | FUN_0045bbe4 */

void FUN_0045bbe4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xbf0d3b2db7bd51b3;
    *param_1 = *param_1 ^ 0xbf0d3b2db7bd51b3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb7bd51b3;
  }
  return;
}

