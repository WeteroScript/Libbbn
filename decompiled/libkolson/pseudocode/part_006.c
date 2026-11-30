/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00201ff0 | FUN_00301ff0 */

bool FUN_00301ff0(long param_1,ulong param_2,byte *param_3)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long *local_78;
  char local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((*param_3 & 1) == 0) {
    param_3[0] = 0;
    param_3[1] = 0;
  }
  else {
    **(undefined1 **)(param_3 + 0x10) = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    local_78 = (long *)0x0;
    local_70 = '\0';
    if (DAT_00940d78 != (long *)0x0) {
      iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_78,0x10006);
      if (iVar5 != 0) {
        if ((iVar5 != -2) ||
           (iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_78,0), iVar5 != 0))
        goto LAB_003020b8;
        local_70 = '\x01';
      }
      plVar2 = local_78;
      iVar5 = (**(code **)(*local_78 + 0x98))(local_78,(int)param_2 * 2 + 0x10);
      if (iVar5 == 0) {
        lVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/app/ActivityThread");
        if ((((lVar6 == 0) || (cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0')) ||
            (lVar7 = (**(code **)(*plVar2 + 0x388))
                               (plVar2,lVar6,"currentApplication","()Landroid/app/Application;"),
            lVar7 == 0)) || (cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0')) {
LAB_003021b0:
          bVar3 = false;
LAB_003021b4:
          cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
          if (cVar4 != '\0') {
            (**(code **)(*plVar2 + 0x88))(plVar2);
          }
        }
        else {
          lVar6 = FUN_00301ea8(plVar2,lVar6,lVar7);
          cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
          bVar3 = false;
          if ((lVar6 == 0) || (bVar3 = false, cVar4 != '\0')) goto LAB_003021b4;
          lVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/content/Context");
          if (((lVar7 == 0) ||
              ((cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0' ||
               (lVar7 = (**(code **)(*plVar2 + 0x108))
                                  (plVar2,lVar7,"getPackageManager",
                                   "()Landroid/content/pm/PackageManager;"), lVar7 == 0)))) ||
             (cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0')) goto LAB_003021b0;
          lVar6 = FUN_00301f4c(plVar2,lVar6,lVar7);
          cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
          bVar3 = false;
          if ((lVar6 == 0) || (cVar4 != '\0')) goto LAB_003021b4;
          lVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,"android/content/pm/PackageManager");
          if ((lVar7 == 0) ||
             (((cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0' ||
               (lVar7 = (**(code **)(*plVar2 + 0x108))
                                  (plVar2,lVar7,"getPackageInfo",
                                   "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;"),
               lVar7 == 0)) || (cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2), cVar4 != '\0'))))
          goto LAB_003021b0;
          lVar11 = 0;
          do {
            pcVar10 = *(char **)(param_1 + lVar11 * 8);
            if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
LAB_003023c4:
              bVar3 = false;
            }
            else {
              lVar8 = (**(code **)(*plVar2 + 0x538))(plVar2);
              if (lVar8 == 0) {
                cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
                if (cVar4 == '\0') goto LAB_003023c4;
                (**(code **)(*plVar2 + 0x88))(plVar2);
                bVar3 = false;
              }
              else {
                lVar9 = FUN_00301f4c(plVar2,lVar6,lVar7,lVar8,0);
                cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
                bVar3 = cVar4 == '\0';
                if (cVar4 == '\0') {
                  if (lVar9 == 0) goto LAB_003024c4;
                  thunk_FUN_00826214(param_3,*(undefined8 *)(param_1 + lVar11 * 8));
LAB_003024ac:
                  (**(code **)(*plVar2 + 0xb8))(plVar2,lVar9);
                }
                else {
                  (**(code **)(*plVar2 + 0x88))(plVar2);
                  if (lVar9 != 0) goto LAB_003024ac;
LAB_003024c4:
                  bVar3 = false;
                }
                (**(code **)(*plVar2 + 0xb8))(plVar2,lVar8);
              }
            }
          } while ((lVar11 + 1U < param_2) && (lVar11 = lVar11 + 1, bVar3 == false));
          if (plVar2 != (long *)0x0) goto LAB_003021b4;
        }
        (**(code **)(*plVar2 + 0xa0))(plVar2,0);
        cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
      }
      else {
        bVar3 = false;
        cVar4 = (**(code **)(*plVar2 + 0x720))(plVar2);
      }
      if (cVar4 != '\0') {
        (**(code **)(*plVar2 + 0x88))(plVar2);
      }
      if ((local_70 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))();
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return bVar3;
      }
      goto LAB_00302174;
    }
  }
LAB_003020b8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return false;
  }
LAB_00302174:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002024fc | FUN_003024fc */

void FUN_003024fc(void)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_003026a4;
  local_48 = (long *)0x0;
  local_40 = '\0';
  iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_48,0x10006);
  if (iVar5 != 0) {
    uVar6 = 0;
    if (iVar5 != -2) goto LAB_003026a4;
    iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_48,0);
    if (iVar5 != 0) {
      uVar6 = 0;
      goto LAB_003026a4;
    }
    local_40 = '\x01';
  }
  cVar3 = FUN_003026d0(local_48,DAT_00940d80,DAT_00940df8);
  plVar2 = local_48;
  if ((local_48 == (long *)0x0) ||
     (cVar4 = (**(code **)(*local_48 + 0x720))(local_48), cVar4 == '\0')) {
    uVar7 = 1;
  }
  else {
    (**(code **)(*plVar2 + 0x88))(plVar2);
    uVar7 = 0;
  }
  if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))();
  }
  uVar6 = 0;
  if (cVar3 == '\x01') {
    uVar6 = uVar7;
  }
LAB_003026a4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x002026d0 | FUN_003026d0 */

void FUN_003026d0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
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
  
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x3b0))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00202774 | FUN_00302774 */

void FUN_00302774(byte *param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long *plVar7;
  long *local_58;
  char local_50;
  long local_48;
  
  plVar7 = DAT_00940d78;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = 0;
  *param_4 = 0;
  if (((((plVar7 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
      ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
     ((((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0))
      || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
          (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
           ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))))
  goto LAB_003029a8;
  local_58 = (long *)0x0;
  local_50 = '\0';
  iVar3 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_58,0x10006);
  if (iVar3 != 0) {
    uVar4 = 0;
    if (iVar3 != -2) goto LAB_003029a8;
    iVar3 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0);
    if (iVar3 != 0) {
      uVar4 = 0;
      goto LAB_003029a8;
    }
    local_50 = '\x01';
  }
  pbVar6 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  lVar5 = (**(code **)(*local_58 + 0x538))(local_58,pbVar6);
  plVar7 = local_58;
  if (lVar5 == 0) {
    if ((local_58 != (long *)0x0) && (cVar2 = (**(code **)(*local_58 + 0x720))(), cVar2 != '\0'))
    goto LAB_00302968;
LAB_00302978:
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_003029d8(local_58,DAT_00940d80,DAT_00940d88,lVar5,param_2,param_3);
    (**(code **)(*local_58 + 0xb8))(local_58,lVar5);
    plVar7 = local_58;
    if ((local_58 != (long *)0x0) &&
       (cVar2 = (**(code **)(*local_58 + 0x720))(local_58), cVar2 != '\0')) {
LAB_00302968:
      (**(code **)(*plVar7 + 0x88))(plVar7);
      goto LAB_00302978;
    }
    if (iVar3 < 1) goto LAB_00302978;
    uVar4 = 1;
    *param_4 = iVar3;
  }
  if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
  }
LAB_003029a8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x002029d8 | FUN_003029d8 */

void FUN_003029d8(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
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
  
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x410))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00202a7c | FUN_00302a7c */

void FUN_00302a7c(int param_1,long param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 uVar8;
  long *local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
    if (((((((DAT_00940d78 != (long *)0x0) && (DAT_00940d80 != 0)) && (DAT_00940d88 != 0)) &&
          ((DAT_00940d90 != 0 && (DAT_00940d98 != 0)))) &&
         (((DAT_00940da0 != 0 && ((DAT_00940da8 != 0 && (DAT_00940db0 != 0)))) &&
          (DAT_00940db8 != 0)))) &&
        ((((DAT_00940dc0 != 0 && (DAT_00940dc8 != 0)) && (DAT_00940dd0 != 0)) &&
         (((DAT_00940dd8 != 0 && (DAT_00940de0 != 0)) &&
          ((DAT_00940de8 != 0 && ((DAT_00940df0 != 0 && (uVar6 = 0, param_3 >> 0x1f == 0))))))))))
       && ((param_2 != 0 && ((0 < param_1 && (DAT_00940df8 != 0)))))) {
      local_58 = (long *)0x0;
      local_50 = '\0';
      iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_58,0x10006);
      if (iVar5 != 0) {
        uVar6 = 0;
        if (iVar5 != -2) goto LAB_00302bc4;
        iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0);
        if (iVar5 != 0) {
          uVar6 = 0;
          goto LAB_00302bc4;
        }
        local_50 = '\x01';
      }
      lVar7 = (**(code **)(*local_58 + 0x580))(local_58,param_3 & 0xffffffff);
      plVar2 = local_58;
      if (lVar7 == 0) {
        if ((local_58 != (long *)0x0) && (cVar3 = (**(code **)(*local_58 + 0x720))(), cVar3 != '\0')
           ) {
          (**(code **)(*plVar2 + 0x88))(plVar2);
        }
      }
      else {
        (**(code **)(*local_58 + 0x680))(local_58,lVar7,0,param_3 & 0xffffffff,param_2);
        plVar2 = local_58;
        cVar3 = (**(code **)(*local_58 + 0x720))(local_58);
        if (cVar3 == '\0') {
          cVar3 = FUN_003026d0(local_58,DAT_00940d80,DAT_00940d90,param_1,lVar7,0,
                               param_3 & 0xffffffff);
          (**(code **)(*local_58 + 0xb8))(local_58,lVar7);
          plVar2 = local_58;
          if ((local_58 == (long *)0x0) ||
             (cVar4 = (**(code **)(*local_58 + 0x720))(local_58), cVar4 == '\0')) {
            uVar8 = 1;
          }
          else {
            (**(code **)(*plVar2 + 0x88))(plVar2);
            uVar8 = 0;
          }
          if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
            (**(code **)(*DAT_00940d78 + 0x28))();
          }
          uVar6 = 0;
          if (cVar3 == '\x01') {
            uVar6 = uVar8;
          }
          goto LAB_00302bc4;
        }
        (**(code **)(*plVar2 + 0x88))(plVar2);
        (**(code **)(*local_58 + 0xb8))(local_58,lVar7);
      }
      uVar6 = 0;
      if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
        uVar6 = 0;
      }
    }
  }
LAB_00302bc4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


/* ELF VA 0x00202d8c | FUN_00302d8c */

void FUN_00302d8c(int param_1,long param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar6 = 1;
    goto LAB_00302ed4;
  }
  uVar6 = 0;
  if (((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
        ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
       (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0))
       )) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
              (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
               ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (uVar6 = 0, param_3 >> 0x1f != 0)))))))
              ))) || ((param_2 == 0 || ((param_1 < 1 || (DAT_00940df8 == 0)))))) goto LAB_00302ed4;
  local_58 = (long *)0x0;
  local_50 = '\0';
  iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_58,0x10006);
  if (iVar5 != 0) {
    uVar6 = 0;
    if (iVar5 != -2) goto LAB_00302ed4;
    iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0);
    if (iVar5 != 0) {
      uVar6 = 0;
      goto LAB_00302ed4;
    }
    local_50 = '\x01';
  }
  lVar7 = (**(code **)(*local_58 + 0x580))(local_58,param_3 & 0xffffffff);
  plVar2 = local_58;
  if (lVar7 == 0) {
    if ((local_58 != (long *)0x0) && (cVar3 = (**(code **)(*local_58 + 0x720))(), cVar3 != '\0')) {
      (**(code **)(*plVar2 + 0x88))(plVar2);
    }
LAB_00303048:
    uVar6 = 0;
  }
  else {
    cVar3 = FUN_003026d0(local_58,DAT_00940d80,DAT_00940d98,param_1,lVar7,param_3 & 0xffffffff);
    plVar2 = local_58;
    if (local_58 != (long *)0x0) {
      cVar4 = (**(code **)(*local_58 + 0x720))(local_58);
      plVar8 = local_58;
      if (cVar4 == '\0') goto LAB_00302fc4;
      (**(code **)(*plVar2 + 0x88))(plVar2);
      plVar8 = local_58;
LAB_00303038:
      (**(code **)(*plVar8 + 0xb8))(plVar8,lVar7);
      goto LAB_00303048;
    }
    plVar8 = (long *)0x0;
LAB_00302fc4:
    if (cVar3 != '\x01') goto LAB_00303038;
    (**(code **)(*plVar8 + 0x640))(plVar8,lVar7,0,param_3 & 0xffffffff,param_2);
    (**(code **)(*local_58 + 0xb8))(local_58,lVar7);
    plVar2 = local_58;
    if ((local_58 == (long *)0x0) ||
       (cVar3 = (**(code **)(*local_58 + 0x720))(local_58), cVar3 == '\0')) {
      uVar6 = 1;
    }
    else {
      (**(code **)(*plVar2 + 0x88))(plVar2);
      uVar6 = 0;
    }
  }
  if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
  }
LAB_00302ed4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


/* ELF VA 0x00203090 | FUN_00303090 */

void FUN_00303090(int param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((((((DAT_00940d78 != (long *)0x0) && (DAT_00940d80 != 0)) && (DAT_00940d88 != 0)) &&
        ((DAT_00940d90 != 0 && (DAT_00940d98 != 0)))) &&
       (((DAT_00940da0 != 0 && ((DAT_00940da8 != 0 && (DAT_00940db0 != 0)))) && (DAT_00940db8 != 0))
       )) && ((((DAT_00940dc0 != 0 && (DAT_00940dc8 != 0)) && (DAT_00940dd0 != 0)) &&
              (((DAT_00940dd8 != 0 && (DAT_00940de0 != 0)) &&
               ((DAT_00940de8 != 0 && ((DAT_00940df0 != 0 && (0 < param_1)))))))))) &&
     (DAT_00940df8 != 0)) {
    local_38 = (long *)0x0;
    local_30 = '\0';
    iVar4 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_38,0x10006);
    if (iVar4 != 0) {
      if ((iVar4 != -2) ||
         (iVar4 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_38,0), iVar4 != 0))
      goto LAB_00303214;
      local_30 = '\x01';
    }
    FUN_0030323c(local_38,DAT_00940d80,DAT_00940da0,param_1);
    plVar2 = local_38;
    if ((local_38 != (long *)0x0) &&
       (cVar3 = (**(code **)(*local_38 + 0x720))(local_38), cVar3 != '\0')) {
      (**(code **)(*plVar2 + 0x88))(plVar2);
    }
    if ((local_30 != '\0') && (DAT_00940d78 != (long *)0x0)) {
      (**(code **)(*DAT_00940d78 + 0x28))();
    }
  }
LAB_00303214:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020323c | FUN_0030323c */

void FUN_0030323c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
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
  
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x470))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002032e0 | FUN_003032e0 */

void FUN_003032e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00303304(DAT_00940da8,param_1,param_2,param_3,param_4);
  return;
}


/* ELF VA 0x00203304 | FUN_00303304 */

void FUN_00303304(long param_1,byte *param_2,long param_3,ulong param_4,undefined8 *param_5)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  long *local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  param_5[1] = *param_5;
  if ((((((((DAT_00940d78 != (long *)0x0) && (DAT_00940d80 != 0)) && (DAT_00940d88 != 0)) &&
         ((DAT_00940d90 != 0 && (DAT_00940d98 != 0)))) && (DAT_00940da0 != 0)) &&
       (((DAT_00940da8 != 0 && (DAT_00940db0 != 0)) &&
        ((DAT_00940db8 != 0 && (((DAT_00940dc0 != 0 && (DAT_00940dc8 != 0)) && (DAT_00940dd0 != 0)))
         ))))) && ((DAT_00940dd8 != 0 && (DAT_00940de0 != 0)))) &&
     ((DAT_00940de8 != 0 && (((DAT_00940df0 != 0 && (param_1 != 0)) && (DAT_00940df8 != 0)))))) {
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (((0xffffffff80000000 < param_4 - 0x80000000) && (param_3 != 0)) && (uVar1 != 0)) {
      local_68 = (long *)0x0;
      local_60 = '\0';
      iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_68,0x10006);
      if (iVar5 != 0) {
        if (iVar5 != -2) goto LAB_00303640;
        iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_68,0);
        if (iVar5 != 0) {
          uVar6 = 0;
          if (*(long *)(lVar2 + 0x28) == local_58) {
            return;
          }
          goto LAB_00303488;
        }
        local_60 = '\x01';
      }
      pbVar10 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar10 = param_2 + 1;
      }
      lVar7 = (**(code **)(*local_68 + 0x538))(local_68,pbVar10);
      lVar8 = (**(code **)(*local_68 + 0x580))(local_68,param_4 & 0xffffffff);
      plVar3 = local_68;
      if ((lVar7 == 0) || (lVar8 == 0)) {
        if ((local_68 != (long *)0x0) &&
           (cVar4 = (**(code **)(*local_68 + 0x720))(local_68), cVar4 != '\0')) {
          (**(code **)(*plVar3 + 0x88))(plVar3);
        }
        lVar9 = lVar8;
        if (lVar7 != 0) {
          (**(code **)(*local_68 + 0xb8))(local_68,lVar7);
        }
joined_r0x003035c8:
        if (lVar9 != 0) {
LAB_00303608:
          (**(code **)(*local_68 + 0xb8))(local_68,lVar9);
        }
      }
      else {
        (**(code **)(*local_68 + 0x680))(local_68,lVar8,0,param_4 & 0xffffffff,param_3);
        lVar9 = FUN_00301ea8(local_68,DAT_00940d80,param_1,lVar7,lVar8);
        (**(code **)(*local_68 + 0xb8))(local_68,lVar7);
        (**(code **)(*local_68 + 0xb8))(local_68,lVar8);
        plVar3 = local_68;
        if ((local_68 != (long *)0x0) &&
           (cVar4 = (**(code **)(*local_68 + 0x720))(local_68), cVar4 != '\0')) {
          (**(code **)(*plVar3 + 0x88))(plVar3);
          goto joined_r0x003035c8;
        }
        if (lVar9 != 0) {
          iVar5 = (**(code **)(*local_68 + 0x558))(local_68,lVar9);
          if (0xffff9fff < iVar5 - 0x6001U) {
            FUN_00304a00(param_5,iVar5);
            (**(code **)(*local_68 + 0x640))(local_68,lVar9,0,iVar5,*param_5);
            (**(code **)(*local_68 + 0xb8))(local_68,lVar9);
            plVar3 = local_68;
            uVar6 = 0;
            if (local_68 != (long *)0x0) {
              cVar4 = (**(code **)(*local_68 + 0x720))(local_68);
              if (cVar4 == '\0') {
                uVar6 = 0;
              }
              else {
                (**(code **)(*plVar3 + 0x88))(plVar3);
                uVar6 = 1;
              }
            }
            if ((local_60 != '\0') && (DAT_00940d78 != (long *)0x0)) {
              (**(code **)(*DAT_00940d78 + 0x28))();
            }
            if (uVar6 != 0) {
              param_5[1] = *param_5;
            }
            uVar6 = uVar6 ^ 1;
            if (*(long *)(lVar2 + 0x28) == local_58) {
              return;
            }
            goto LAB_00303488;
          }
          goto LAB_00303608;
        }
      }
      if ((local_60 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
      }
    }
  }
LAB_00303640:
  uVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00303488:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00203740 | FUN_00303740 */

void FUN_00303740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00303304(DAT_00940db0,param_1,param_2,param_3,param_4);
  return;
}


/* ELF VA 0x00203764 | FUN_00303764 */

void FUN_00303764(byte *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  long *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar6 = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  lVar8 = DAT_00940db8;
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  local_60 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_003039e0;
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 != 0) {
    local_58 = (long *)0x0;
    local_50 = '\0';
    iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_58,0x10006);
    if (iVar5 != 0) {
      if ((iVar5 != -2) ||
         (iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0), iVar5 != 0))
      goto LAB_003039dc;
      local_50 = '\x01';
    }
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar9 = param_1 + 1;
    }
    lVar7 = (**(code **)(*local_58 + 0x538))(local_58,pbVar9);
    plVar3 = local_58;
    if (lVar7 == 0) {
      if ((local_58 != (long *)0x0) && (cVar4 = (**(code **)(*local_58 + 0x720))(), cVar4 != '\0'))
      {
        (**(code **)(*plVar3 + 0x88))(plVar3);
      }
    }
    else {
      lVar8 = FUN_00301ea8(local_58,DAT_00940d80,lVar8,lVar7);
      (**(code **)(*local_58 + 0xb8))(local_58,lVar7);
      plVar3 = local_58;
      if ((local_58 == (long *)0x0) ||
         (cVar4 = (**(code **)(*local_58 + 0x720))(local_58), cVar4 == '\0')) {
        if (lVar8 != 0) {
          iVar5 = (**(code **)(*local_58 + 0x558))(local_58,lVar8);
          if (0xfffffeff < iVar5 - 0x101U) {
            FUN_00304a00(&local_70,iVar5);
            (**(code **)(*local_58 + 0x640))(local_58,lVar8,0,iVar5,local_70);
            (**(code **)(*local_58 + 0xb8))(local_58,lVar8);
            plVar3 = local_58;
            bVar10 = false;
            if (local_58 != (long *)0x0) {
              cVar4 = (**(code **)(*local_58 + 0x720))(local_58);
              if (cVar4 == '\0') {
                bVar10 = false;
              }
              else {
                (**(code **)(*plVar3 + 0x88))(plVar3);
                bVar10 = true;
              }
            }
            if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
              (**(code **)(*DAT_00940d78 + 0x28))();
            }
            if ((bVar10) || ((long)local_68 - (long)local_70 != 0x20)) {
              uVar11 = 0;
              uVar6 = 0;
              if (local_70 == (undefined8 *)0x0) goto LAB_003039e0;
            }
            else {
              if (local_68 != local_70) {
                uVar14 = *local_70;
                uVar13 = local_70[3];
                uVar12 = local_70[2];
                param_2[1] = local_70[1];
                *param_2 = uVar14;
                param_2[3] = uVar13;
                param_2[2] = uVar12;
              }
              uVar11 = 1;
              local_70[1] = 0;
              *local_70 = 0;
              local_70[3] = 0;
              local_70[2] = 0;
            }
            local_68 = local_70;
            free(local_70);
            uVar6 = uVar11;
            goto LAB_003039e0;
          }
          (**(code **)(*local_58 + 0xb8))(local_58,lVar8);
        }
      }
      else {
        (**(code **)(*plVar3 + 0x88))(plVar3);
        if (lVar8 != 0) {
          (**(code **)(*local_58 + 0xb8))(local_58,lVar8);
        }
      }
    }
    if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
      (**(code **)(*DAT_00940d78 + 0x28))();
    }
  }
LAB_003039dc:
  uVar6 = 0;
LAB_003039e0:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


/* ELF VA 0x00203b38 | FUN_00303b38 */

void FUN_00303b38(byte *param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  byte *pbVar9;
  undefined4 uVar10;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar7 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_00303d98;
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
LAB_00303c60:
    uVar7 = 0;
  }
  else {
    local_48 = (long *)0x0;
    local_40 = '\0';
    iVar6 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_48,0x10006);
    if (iVar6 != 0) {
      uVar7 = 0;
      if (iVar6 != -2) goto LAB_00303d98;
      iVar6 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_48,0);
      if (iVar6 != 0) goto LAB_00303c60;
      local_40 = '\x01';
    }
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar9 = param_1 + 1;
    }
    lVar8 = (**(code **)(*local_48 + 0x538))(local_48,pbVar9);
    plVar3 = local_48;
    if (lVar8 == 0) {
      if ((local_48 != (long *)0x0) && (cVar4 = (**(code **)(*local_48 + 0x720))(), cVar4 != '\0'))
      {
        (**(code **)(*plVar3 + 0x88))(plVar3);
      }
      uVar7 = 0;
      if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
        uVar7 = 0;
      }
    }
    else {
      cVar4 = FUN_003026d0(local_48,DAT_00940d80,DAT_00940dc0,lVar8);
      (**(code **)(*local_48 + 0xb8))(local_48,lVar8);
      plVar3 = local_48;
      if ((local_48 == (long *)0x0) ||
         (cVar5 = (**(code **)(*local_48 + 0x720))(local_48), cVar5 == '\0')) {
        uVar10 = 1;
      }
      else {
        (**(code **)(*plVar3 + 0x88))(plVar3);
        uVar10 = 0;
      }
      if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))();
      }
      uVar7 = 0;
      if (cVar4 == '\x01') {
        uVar7 = uVar10;
      }
    }
  }
LAB_00303d98:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


/* ELF VA 0x00203dc4 | FUN_00303dc4 */

void FUN_00303dc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00303304(DAT_00940dc8,param_1,param_2,param_3,param_4);
  return;
}


/* ELF VA 0x00203de8 | FUN_00303de8 */

void FUN_00303de8(void)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_00303f90;
  local_48 = (long *)0x0;
  local_40 = '\0';
  iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_48,0x10006);
  if (iVar5 != 0) {
    uVar6 = 0;
    if (iVar5 != -2) goto LAB_00303f90;
    iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_48,0);
    if (iVar5 != 0) {
      uVar6 = 0;
      goto LAB_00303f90;
    }
    local_40 = '\x01';
  }
  cVar3 = FUN_003026d0(local_48,DAT_00940d80,DAT_00940dd0);
  plVar2 = local_48;
  if ((local_48 == (long *)0x0) ||
     (cVar4 = (**(code **)(*local_48 + 0x720))(local_48), cVar4 == '\0')) {
    uVar7 = 1;
  }
  else {
    (**(code **)(*plVar2 + 0x88))(plVar2);
    uVar7 = 0;
  }
  if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))();
  }
  uVar6 = 0;
  if (cVar3 == '\x01') {
    uVar6 = uVar7;
  }
LAB_00303f90:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00203fbc | FUN_00303fbc */

void FUN_00303fbc(void)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar7 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_00304150;
  local_48 = (long *)0x0;
  local_40 = '\0';
  iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_48,0x10006);
  if (iVar5 != 0) {
    uVar7 = 0;
    if (iVar5 != -2) goto LAB_00304150;
    iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_48,0);
    if (iVar5 != 0) {
      uVar7 = 0;
      goto LAB_00304150;
    }
    local_40 = '\x01';
  }
  uVar6 = FUN_003029d8(local_48,DAT_00940d80,DAT_00940dd8);
  plVar3 = local_48;
  bVar2 = false;
  if (local_48 != (long *)0x0) {
    cVar4 = (**(code **)(*local_48 + 0x720))(local_48);
    if (cVar4 == '\0') {
      bVar2 = false;
    }
    else {
      (**(code **)(*plVar3 + 0x88))(plVar3);
      bVar2 = true;
    }
  }
  if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))();
  }
  uVar7 = 0;
  if (!bVar2) {
    uVar7 = uVar6;
  }
LAB_00304150:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


/* ELF VA 0x0020418c | FUN_0030418c */

void FUN_0030418c(uint *param_1,undefined1 *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  long *local_a0;
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined1 auStack_4a [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  uVar6 = 0;
  *param_2 = 0;
  param_3[1] = *param_3;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_003043fc;
  local_a0 = (long *)0x0;
  local_98 = '\0';
  iVar5 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_a0,0x10006);
  if (iVar5 == 0) {
LAB_003042c4:
    lVar7 = FUN_00301ea8(local_a0,DAT_00940d80,DAT_00940de0);
    plVar3 = local_a0;
    if ((local_a0 == (long *)0x0) ||
       (cVar4 = (**(code **)(*local_a0 + 0x720))(local_a0), cVar4 == '\0')) {
      if (lVar7 != 0) {
        iVar5 = (**(code **)(*local_a0 + 0x558))(local_a0,lVar7);
        uStack_50 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        local_52 = 0;
        uStack_60 = 0;
        if (iVar5 != 0x46) {
          pcVar8 = *(code **)(*local_a0 + 0xb8);
          goto LAB_003043c8;
        }
        (**(code **)(*local_a0 + 0x640))(local_a0,lVar7,0,0x46,&local_90);
        (**(code **)(*local_a0 + 0xb8))(local_a0,lVar7);
        plVar3 = local_a0;
        bVar9 = false;
        if (local_a0 != (long *)0x0) {
          cVar4 = (**(code **)(*local_a0 + 0x720))(local_a0);
          if (cVar4 == '\0') {
            bVar9 = false;
          }
          else {
            (**(code **)(*plVar3 + 0x88))(plVar3);
            bVar9 = true;
          }
        }
        if ((local_98 != '\0') && (DAT_00940d78 != (long *)0x0)) {
          (**(code **)(*DAT_00940d78 + 0x28))();
        }
        uVar6 = 0;
        local_a0 = (long *)0x0;
        local_98 = '\0';
        if (bVar9) goto LAB_003043fc;
        uVar1 = ((uint)local_90 & 0xff00ff00) >> 8 | ((uint)local_90 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
        if (0 < (int)uVar1) {
          *param_1 = uVar1;
          *param_2 = local_90._4_1_;
          FUN_003084cc(param_3,(ulong)&local_90 | 5,auStack_4a,0x41);
          uVar6 = 1;
          goto LAB_003043fc;
        }
        goto LAB_003043f8;
      }
    }
    else {
      (**(code **)(*plVar3 + 0x88))(plVar3);
      if (lVar7 != 0) {
        pcVar8 = *(code **)(*local_a0 + 0xb8);
LAB_003043c8:
        (*pcVar8)(local_a0,lVar7);
      }
    }
    uVar6 = 0;
    if ((local_98 == '\0') || (DAT_00940d78 == (long *)0x0)) goto LAB_003043fc;
    (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
  }
  else {
    uVar6 = 0;
    if (iVar5 != -2) goto LAB_003043fc;
    iVar5 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_a0,0);
    if (iVar5 == 0) {
      local_98 = '\x01';
      goto LAB_003042c4;
    }
  }
LAB_003043f8:
  uVar6 = 0;
LAB_003043fc:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x002044a0 | FUN_003044a0 */

uint FUN_003044a0(int param_1,long param_2,ulong param_3,long *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined1 *__s;
  undefined1 *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined1 *__s_00;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long *local_78;
  char local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  bVar5 = false;
  param_4[1] = *param_4;
  if (((((DAT_00940d78 != (long *)0x0) && (DAT_00940d80 != 0)) && (DAT_00940d88 != 0)) &&
      ((DAT_00940d90 != 0 && (DAT_00940d98 != 0)))) &&
     ((((DAT_00940da0 != 0 && ((DAT_00940da8 != 0 && (DAT_00940db0 != 0)))) && (DAT_00940db8 != 0))
      && ((((DAT_00940dc0 != 0 && (DAT_00940dc8 != 0)) && (DAT_00940dd0 != 0)) &&
          (((DAT_00940dd8 != 0 && (DAT_00940de0 != 0)) &&
           ((DAT_00940de8 != 0 && (DAT_00940df0 != 0)))))))))) {
    bVar5 = DAT_00940df8 != 0;
  }
  if (((0xffffffffffff9fff < param_3 - 0x6001) && (param_2 != 0)) && ((0 < param_1 && (bVar5)))) {
    local_78 = (long *)0x0;
    local_70 = '\0';
    if (DAT_00940d78 == (long *)0x0) {
LAB_003045fc:
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return 0;
      }
      goto LAB_00304610;
    }
    iVar7 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_78,0x10006);
    if (iVar7 != 0) {
      if ((iVar7 != -2) ||
         (iVar7 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_78,0), iVar7 != 0))
      goto LAB_003045fc;
      local_70 = '\x01';
    }
    lVar9 = (**(code **)(*local_78 + 0x580))(local_78,param_3 & 0xffffffff);
    plVar4 = local_78;
    if (lVar9 == 0) {
      if ((local_78 != (long *)0x0) && (cVar6 = (**(code **)(*local_78 + 0x720))(), cVar6 != '\0'))
      {
        (**(code **)(*plVar4 + 0x88))(plVar4);
      }
    }
    else {
      (**(code **)(*local_78 + 0x680))(local_78,lVar9,0,param_3 & 0xffffffff,param_2);
      lVar10 = FUN_00301ea8(local_78,DAT_00940d80,DAT_00940de8,param_1,lVar9);
      (**(code **)(*local_78 + 0xb8))(local_78,lVar9);
      plVar4 = local_78;
      if ((local_78 == (long *)0x0) ||
         (cVar6 = (**(code **)(*local_78 + 0x720))(local_78), cVar6 == '\0')) {
        if (lVar10 != 0) {
          uVar8 = (**(code **)(*local_78 + 0x558))(local_78,lVar10);
          if (uVar8 - 0x4001 < 0xffffc000) goto LAB_003046f4;
          puVar1 = (undefined1 *)*param_4;
          __s = (undefined1 *)param_4[1];
          uVar21 = (ulong)uVar8;
          uVar19 = (long)__s - (long)puVar1;
          uVar15 = uVar21 - uVar19;
          if (uVar21 < uVar19 || uVar15 == 0) {
            if (uVar21 < uVar19) {
              param_4[1] = (long)(puVar1 + uVar21);
            }
          }
          else if ((ulong)(param_4[2] - (long)__s) < uVar15) {
            uVar12 = param_4[2] - (long)puVar1;
            uVar13 = uVar12 * 2;
            if (uVar13 < uVar21 || uVar13 - uVar21 == 0) {
              uVar13 = uVar21;
            }
            if (0x3ffffffffffffffe < uVar12) {
              uVar13 = 0x7fffffffffffffff;
            }
            puVar11 = (undefined1 *)FUN_0086ab34(uVar13);
            __s_00 = puVar11 + uVar19;
            memset(__s_00,0,uVar15);
            puVar18 = __s;
            puVar20 = __s_00;
            if (__s != puVar1) {
              puVar18 = puVar1;
              puVar20 = puVar11;
              if ((7 < uVar19) && (0x1f < (ulong)((long)puVar1 - (long)puVar11))) {
                if (uVar19 < 0x20) {
                  uVar12 = 0;
                }
                else {
                  puVar14 = (undefined8 *)(__s + -0x10);
                  uVar12 = uVar19 & 0xffffffffffffffe0;
                  puVar16 = (undefined8 *)(puVar11 + ((long)puVar14 - (long)puVar1));
                  uVar15 = uVar12;
                  do {
                    puVar3 = puVar14 + -1;
                    uVar24 = puVar14[-2];
                    uVar23 = puVar14[1];
                    uVar22 = *puVar14;
                    uVar15 = uVar15 - 0x20;
                    puVar14 = puVar14 + -4;
                    puVar16[-1] = *puVar3;
                    puVar16[-2] = uVar24;
                    puVar16[1] = uVar23;
                    *puVar16 = uVar22;
                    puVar16 = puVar16 + -4;
                  } while (uVar15 != 0);
                  if (uVar19 == uVar12) goto LAB_00304930;
                  if ((uVar19 & 0x18) == 0) {
                    __s_00 = __s_00 + -uVar12;
                    __s = __s + -uVar12;
                    goto LAB_0030491c;
                  }
                }
                uVar15 = uVar19 & 0xfffffffffffffff8;
                puVar16 = (undefined8 *)(__s + (-8 - uVar12));
                __s = __s + -uVar15;
                __s_00 = __s_00 + -uVar15;
                lVar17 = (long)puVar16 - (long)puVar1;
                lVar9 = uVar12 - uVar15;
                do {
                  lVar9 = lVar9 + 8;
                  *(undefined8 *)(puVar11 + lVar17) = *puVar16;
                  lVar17 = lVar17 + -8;
                  puVar16 = puVar16 + -1;
                } while (lVar9 != 0);
                if (uVar19 == uVar15) goto LAB_00304930;
              }
LAB_0030491c:
              do {
                __s_00 = __s_00 + -1;
                __s = __s + -1;
                *__s_00 = *__s;
              } while (__s != puVar1);
            }
LAB_00304930:
            param_4[2] = (long)(puVar11 + uVar13);
            *param_4 = (long)puVar20;
            param_4[1] = (long)(puVar11 + uVar21);
            if (puVar18 != (undefined1 *)0x0) {
              free(puVar18);
            }
          }
          else {
            memset(__s,0,uVar15);
            param_4[1] = (long)(__s + uVar15);
          }
          (**(code **)(*local_78 + 0x640))(local_78,lVar10,0,uVar8,*param_4);
          (**(code **)(*local_78 + 0xb8))(local_78,lVar10);
          plVar4 = local_78;
          uVar8 = 0;
          if (local_78 != (long *)0x0) {
            cVar6 = (**(code **)(*local_78 + 0x720))(local_78);
            if (cVar6 == '\0') {
              uVar8 = 0;
            }
            else {
              (**(code **)(*plVar4 + 0x88))(plVar4);
              uVar8 = 1;
            }
          }
          if ((local_70 != '\0') && (DAT_00940d78 != (long *)0x0)) {
            (**(code **)(*DAT_00940d78 + 0x28))();
          }
          if (uVar8 != 0) {
            param_4[1] = *param_4;
          }
          if (*(long *)(lVar2 + 0x28) == local_68) {
            return uVar8 ^ 1;
          }
          goto LAB_00304610;
        }
      }
      else {
        (**(code **)(*plVar4 + 0x88))(plVar4);
        if (lVar10 != 0) {
LAB_003046f4:
          (**(code **)(*local_78 + 0xb8))(local_78,lVar10);
        }
      }
    }
    if ((local_70 != '\0') && (DAT_00940d78 != (long *)0x0)) {
      (**(code **)(*DAT_00940d78 + 0x28))();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return 0;
  }
LAB_00304610:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00204a00 | FUN_00304a00 */

void FUN_00304a00(long *param_1,ulong param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 *__s;
  undefined1 *puVar11;
  undefined1 *__s_00;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar1 = (undefined1 *)*param_1;
  __s = (undefined1 *)param_1[1];
  uVar13 = (long)__s - (long)puVar1;
  uVar8 = param_2 - uVar13;
  if (param_2 < uVar13 || uVar8 == 0) {
    if (param_2 >= uVar13) {
      return;
    }
    param_1[1] = (long)(puVar1 + param_2);
    return;
  }
  if (uVar8 <= (ulong)(param_1[2] - (long)__s)) {
    memset(__s,0,uVar8);
    param_1[1] = (long)(__s + uVar8);
    return;
  }
  if ((long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar4 = param_1[2] - (long)puVar1;
  uVar6 = uVar4 * 2;
  if (uVar6 < param_2 || uVar6 - param_2 == 0) {
    uVar6 = param_2;
  }
  if (0x3ffffffffffffffe < uVar4) {
    uVar6 = 0x7fffffffffffffff;
  }
  puVar3 = (undefined1 *)FUN_0086ab34(uVar6);
  __s_00 = puVar3 + uVar13;
  memset(__s_00,0,uVar8);
  puVar11 = __s;
  puVar12 = __s_00;
  if (__s == puVar1) goto LAB_00304b88;
  puVar11 = puVar1;
  puVar12 = puVar3;
  if ((7 < uVar13) && (0x1f < (ulong)((long)puVar1 - (long)puVar3))) {
    if (uVar13 < 0x20) {
      uVar4 = 0;
    }
    else {
      puVar7 = (undefined8 *)(__s + -0x10);
      uVar4 = uVar13 & 0xffffffffffffffe0;
      puVar9 = (undefined8 *)(puVar3 + ((long)puVar7 - (long)puVar1));
      uVar8 = uVar4;
      do {
        puVar2 = puVar7 + -1;
        uVar16 = puVar7[-2];
        uVar15 = puVar7[1];
        uVar14 = *puVar7;
        uVar8 = uVar8 - 0x20;
        puVar7 = puVar7 + -4;
        puVar9[-1] = *puVar2;
        puVar9[-2] = uVar16;
        puVar9[1] = uVar15;
        *puVar9 = uVar14;
        puVar9 = puVar9 + -4;
      } while (uVar8 != 0);
      if (uVar13 == uVar4) goto LAB_00304b88;
      if ((uVar13 & 0x18) == 0) {
        __s_00 = __s_00 + -uVar4;
        __s = __s + -uVar4;
        goto LAB_00304b70;
      }
    }
    uVar8 = uVar13 & 0xfffffffffffffff8;
    puVar9 = (undefined8 *)(__s + (-8 - uVar4));
    __s = __s + -uVar8;
    __s_00 = __s_00 + -uVar8;
    lVar10 = (long)puVar9 - (long)puVar1;
    lVar5 = uVar4 - uVar8;
    do {
      lVar5 = lVar5 + 8;
      *(undefined8 *)(puVar3 + lVar10) = *puVar9;
      lVar10 = lVar10 + -8;
      puVar9 = puVar9 + -1;
    } while (lVar5 != 0);
    if (uVar13 == uVar8) goto LAB_00304b88;
  }
LAB_00304b70:
  do {
    __s_00 = __s_00 + -1;
    __s = __s + -1;
    *__s_00 = *__s;
  } while (__s != puVar1);
LAB_00304b88:
  *param_1 = (long)puVar12;
  param_1[1] = (long)(puVar3 + param_2);
  param_1[2] = (long)(puVar3 + uVar6);
  if (puVar11 == (undefined1 *)0x0) {
    return;
  }
  free(puVar11);
  return;
}


/* ELF VA 0x00204be0 | FUN_00304be0 */

void FUN_00304be0(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x10) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  uVar7 = 0;
  if ((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
       ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
      (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0)))
      ) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
            (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
             ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (DAT_00940df8 == 0))))))))))
  goto LAB_00304eb4;
  local_48 = (long *)0x0;
  local_40 = '\0';
  iVar6 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_48,0x10006);
  if (iVar6 != 0) {
    uVar7 = 0;
    if (iVar6 != -2) goto LAB_00304eb4;
    iVar6 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_48,0);
    if (iVar6 != 0) {
      uVar7 = 0;
      goto LAB_00304eb4;
    }
    local_40 = '\x01';
  }
  lVar8 = FUN_00301ea8(local_48,DAT_00940d80,DAT_00940df0);
  plVar4 = local_48;
  if ((local_48 == (long *)0x0) ||
     (cVar5 = (**(code **)(*local_48 + 0x720))(local_48), cVar5 == '\0')) {
    if (lVar8 != 0) {
      lVar9 = (**(code **)(*local_48 + 0x548))(local_48,lVar8,0);
      if (lVar9 != 0) {
        thunk_FUN_00826214(param_1,lVar9);
        (**(code **)(*local_48 + 0x550))(local_48,lVar8,lVar9);
      }
      (**(code **)(*local_48 + 0xb8))(local_48,lVar8);
      plVar4 = local_48;
      bVar10 = false;
      if (local_48 != (long *)0x0) {
        cVar5 = (**(code **)(*local_48 + 0x720))(local_48);
        if (cVar5 == '\0') {
          bVar10 = false;
        }
        else {
          (**(code **)(*plVar4 + 0x88))(plVar4);
          bVar10 = true;
        }
      }
      if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
        (**(code **)(*DAT_00940d78 + 0x28))();
      }
      bVar2 = *param_1;
      if (!bVar10) {
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = *(ulong *)(param_1 + 8);
        }
        if (0xffffffffffffffcf < uVar1 - 0x31) {
          uVar7 = 1;
          goto LAB_00304eb4;
        }
      }
      uVar7 = 0;
      if ((bVar2 & 1) == 0) {
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0x10) = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      goto LAB_00304eb4;
    }
  }
  else {
    (**(code **)(*plVar4 + 0x88))(plVar4);
    if (lVar8 != 0) {
      (**(code **)(*local_48 + 0xb8))(local_48,lVar8);
    }
  }
  uVar7 = 0;
  if ((local_40 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))(DAT_00940d78);
    uVar7 = 0;
  }
LAB_00304eb4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x00204ee0 | FUN_00304ee0 */

void FUN_00304ee0(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((((((DAT_00940d78 == (long *)0x0) || (DAT_00940d80 == 0)) || (DAT_00940d88 == 0)) ||
        ((DAT_00940d90 == 0 || (DAT_00940d98 == 0)))) ||
       (((DAT_00940da0 == 0 || ((DAT_00940da8 == 0 || (DAT_00940db0 == 0)))) || (DAT_00940db8 == 0))
       )) || ((((DAT_00940dc0 == 0 || (DAT_00940dc8 == 0)) || (DAT_00940dd0 == 0)) ||
              (((DAT_00940dd8 == 0 || (DAT_00940de0 == 0)) ||
               ((DAT_00940de8 == 0 || ((DAT_00940df0 == 0 || (param_1 == 0)))))))))) ||
     (DAT_00940df8 == 0)) goto LAB_003050e0;
  local_58 = (long *)0x0;
  local_50 = '\0';
  iVar3 = (**(code **)(*DAT_00940d78 + 0x30))(DAT_00940d78,&local_58,0x10006);
  if (iVar3 != 0) {
    if ((iVar3 != -2) ||
       (iVar3 = (**(code **)(*DAT_00940d78 + 0x20))(DAT_00940d78,&local_58,0), iVar3 != 0))
    goto LAB_003050e0;
    local_50 = '\x01';
  }
  lVar4 = (**(code **)(*local_58 + 0x388))
                    (local_58,DAT_00940d80,"showConnectionError","(Ljava/lang/String;)V");
  plVar6 = local_58;
  if ((local_58 == (long *)0x0) ||
     (cVar2 = (**(code **)(*local_58 + 0x720))(local_58), cVar2 == '\0')) {
    if (lVar4 != 0) {
      lVar5 = (**(code **)(*local_58 + 0x538))(local_58,param_1);
      if (lVar5 != 0) {
        FUN_0030323c(local_58,DAT_00940d80,lVar4,lVar5);
        (**(code **)(*local_58 + 0xb8))(local_58,lVar5);
      }
      plVar6 = local_58;
      if ((local_58 != (long *)0x0) &&
         (cVar2 = (**(code **)(*local_58 + 0x720))(local_58), cVar2 != '\0')) goto LAB_003050b0;
    }
  }
  else {
LAB_003050b0:
    (**(code **)(*plVar6 + 0x88))(plVar6);
  }
  if ((local_50 != '\0') && (DAT_00940d78 != (long *)0x0)) {
    (**(code **)(*DAT_00940d78 + 0x28))();
  }
LAB_003050e0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00205110 | FUN_00305110 */

void FUN_00305110(void)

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
  uStack_58 = 0x2c255ff025ae1bac;
  local_60 = 0x203651bd68b61ca4;
  uStack_48 = 0x12ad2ea109ae;
  uStack_50 = 0x263912ba29b21fa9;
  uStack_3a = 0x3dba20bf1ab50124;
  local_42 = 0x2c1c;
  uStack_40 = 0x518b29b400ab;
  if (((DAT_00940e10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940e10), iVar2 != 0)) {
    FUN_003051f0(&DAT_00941308,&local_60);
    __cxa_atexit(FUN_00305370,&DAT_00941308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002051f0 | FUN_003051f0 */

void FUN_003051f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00205370 | FUN_00305370 */

void FUN_00305370(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00205384 | FUN_00305384 */

void FUN_00305384(void)

{
  int iVar1;
  
  if (((DAT_00940e28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940e28), iVar1 != 0)) {
    DAT_00941158 = 0xbed2d138b8555214;
    DAT_00941160 = 0x139552b;
    __cxa_atexit(FUN_00305464,&DAT_00941158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e28);
    return;
  }
  return;
}


/* ELF VA 0x0020540c | FUN_0030540c */

void FUN_0030540c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x39;
    *param_1 = *param_1 ^ 0xcb93bf57cb393d5f;
  }
  return;
}


/* ELF VA 0x00205464 | FUN_00305464 */

void FUN_00305464(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205474 | FUN_00305474 */

void FUN_00305474(void)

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
  uStack_68 = 0xeaf697c30a416dd2;
  local_70 = 0xebf68b8e004e61f2;
  uStack_58 = 0xecfbaf8d005e63d4;
  uStack_60 = 0xd4b7c1910a456cd5;
  uStack_48 = 0x5e2ac8;
  local_50 = 0xbab99e840b447df9;
  uStack_3d = 0x2d6ad7fdf6978a0e;
  uStack_45 = 0xeab7888a4f;
  uStack_40 = 0x5b6ed5;
  if (((DAT_00940e40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940e40), iVar2 != 0)) {
    FUN_0030555c(&DAT_00941338,&local_70);
    __cxa_atexit(FUN_00305744,&DAT_00941338,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020555c | FUN_0030555c */

void FUN_0030555c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00205744 | FUN_00305744 */

void FUN_00305744(undefined8 *param_1)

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


/* ELF VA 0x0020575c | FUN_0030575c */

void FUN_0030575c(void)

{
  int iVar1;
  
  if (((DAT_00940e58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940e58), iVar1 != 0)) {
    DAT_00940d58 = 0x6538b598;
    DAT_00940d5c = 399;
    __cxa_atexit(FUN_00305820,&DAT_00940d58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e58);
    return;
  }
  return;
}


/* ELF VA 0x002057e4 | FUN_003057e4 */

void FUN_003057e4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0xb5dc5f7;
  }
  return;
}


/* ELF VA 0x00205820 | FUN_00305820 */

void FUN_00305820(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205830 | FUN_00305830 */

void FUN_00305830(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x611c77ce852cdfa;
  local_40 = 0x34cd259a65fefb3;
  local_30 = 0x6f2a9a668e0ec4f5;
  if (((DAT_00940e70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940e70), iVar2 != 0)) {
    FUN_00305910(&DAT_0094126c,&local_40);
    __cxa_atexit(FUN_003059e0,&DAT_0094126c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00205910 | FUN_00305910 */

void FUN_00305910(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002059e0 | FUN_003059e0 */

void FUN_003059e0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002059f0 | FUN_003059f0 */

void FUN_003059f0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x6f63b32fc735a39b;
    *param_1 = *param_1 ^ 0x6f63b32fc735a39b;
    param_1[2] = param_1[2] ^ 0x6f63b32fc735a39b;
  }
  return;
}


/* ELF VA 0x00205a2c | FUN_00305a2c */

void FUN_00305a2c(void)

{
  int iVar1;
  
  if (((DAT_00940e88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940e88), iVar1 != 0)) {
    DAT_00941168 = 0xb2f9f4da09f0c3de;
    DAT_00941170 = 0x199c5ca;
    __cxa_atexit(FUN_00305b08,&DAT_00941168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940e88);
    return;
  }
  return;
}


/* ELF VA 0x00205ab4 | FUN_00305ab4 */

void FUN_00305ab4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb1;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x99;
    *param_1 = *param_1 ^ 0xd381b1bf7d99b1a9;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00205b08 | FUN_00305b08 */

void FUN_00305b08(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205b18 | FUN_00305b18 */

void FUN_00305b18(void)

{
  int iVar1;
  
  if (((DAT_00940ea0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ea0), iVar1 != 0)) {
    DAT_00941140 = 0x16b;
    DAT_00941138 = 0x97600e241b90f243;
    __cxa_atexit(FUN_00305bd4,&DAT_00941138,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940ea0);
    return;
  }
  return;
}


/* ELF VA 0x00205b9c | FUN_00305b9c */

void FUN_00305b9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6b;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
  }
  return;
}


/* ELF VA 0x00205bd4 | FUN_00305bd4 */

void FUN_00305bd4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205be4 | FUN_00305be4 */

void FUN_00305be4(void)

{
  int iVar1;
  
  if (((DAT_00940eb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940eb8), iVar1 != 0)) {
    DAT_00941152 = 1;
    DAT_00941148 = 0xeabc1daa2d80fecb;
    DAT_00941150 = 0x9bcd;
    __cxa_atexit(FUN_00305cb8,&DAT_00941148,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940eb8);
    return;
  }
  return;
}


/* ELF VA 0x00205c70 | FUN_00305c70 */

void FUN_00305c70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9b;
    *param_1 = *param_1 ^ 0x89dd65ef49e19bb9;
  }
  return;
}


/* ELF VA 0x00205cb8 | FUN_00305cb8 */

void FUN_00305cb8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205cc8 | FUN_00305cc8 */

void FUN_00305cc8(void)

{
  int iVar1;
  
  if (((DAT_00940ed0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ed0), iVar1 != 0)) {
    DAT_00941120 = 1;
    DAT_00941118 = 0x7d7d883a9fb096bb;
    __cxa_atexit(FUN_00305d74,&DAT_00941118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940ed0);
    return;
  }
  return;
}


/* ELF VA 0x00205d4c | FUN_00305d4c */

void FUN_00305d4c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7d27a173ddebdf93;
  }
  return;
}


/* ELF VA 0x00205d74 | FUN_00305d74 */

void FUN_00305d74(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205d80 | FUN_00305d80 */

void FUN_00305d80(void)

{
  int iVar1;
  
  if (((DAT_00940ee8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940ee8), iVar1 != 0)) {
    DAT_00940d76 = 1;
    DAT_00940d70 = 0x4e16eb9e;
    DAT_00940d74 = 0x9516;
    __cxa_atexit(FUN_00305e60,&DAT_00940d70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940ee8);
    return;
  }
  return;
}


/* ELF VA 0x00205e10 | FUN_00305e10 */

void FUN_00305e10(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x95;
    *param_1 = *param_1 ^ 0x3d7987fd;
  }
  return;
}


/* ELF VA 0x00205e60 | FUN_00305e60 */

void FUN_00305e60(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205e70 | FUN_00305e70 */

void FUN_00305e70(void)

{
  int iVar1;
  
  if (((DAT_00940f00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00940f00), iVar1 != 0)) {
    DAT_00940d60 = 0xe558f6b1;
    DAT_00940d64 = 0x1c7;
    __cxa_atexit(FUN_00305f34,&DAT_00940d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f00);
    return;
  }
  return;
}


/* ELF VA 0x00205ef8 | FUN_00305ef8 */

void FUN_00305ef8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0xb371bf99;
  }
  return;
}


/* ELF VA 0x00205f34 | FUN_00305f34 */

void FUN_00305f34(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00205f44 | FUN_00305f44 */

void FUN_00305f44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x80d48b2c3f3edad5;
  local_40 = 0x91de8a3d2a28cdc2;
  local_30 = 0xbfd8;
  if (((DAT_00940f18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f18), iVar2 != 0)) {
    FUN_00306024(&DAT_00941186,&local_40);
    __cxa_atexit(FUN_003060c4,&DAT_00941186,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206024 | FUN_00306024 */

void FUN_00306024(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002060c4 | FUN_003060c4 */

void FUN_003060c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002060d4 | FUN_003060d4 */

void FUN_003060d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xe59fef494b4dbfa1;
    *param_1 = *param_1 ^ 0xe59fef494b4dbfa1;
  }
  return;
}


/* ELF VA 0x00206118 | FUN_00306118 */

void FUN_00306118(void)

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
  uStack_48 = 0x80;
  local_50 = 0xc3ccae451e4931c9;
  uStack_3f = 0xe1edb8e67124181a;
  uStack_47 = 0xc691bb60504413;
  uStack_40 = 0x8f;
  if (((DAT_00940f30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f30), iVar2 != 0)) {
    FUN_003061f8(&DAT_00941285,&local_50);
    __cxa_atexit(FUN_003062d0,&DAT_00941285,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002061f8 | FUN_003061f8 */

void FUN_003061f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002062d0 | FUN_003062d0 */

void FUN_003062d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002062e4 | FUN_003062e4 */

void FUN_003062e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe1;
    param_1[1] = param_1[1] ^ 0xafe3cf337f237de1;
    *param_1 = *param_1 ^ 0xafe3cf337f237de1;
    param_1[2] = param_1[2] ^ 0xafe3cf337f237de1;
  }
  return;
}


/* ELF VA 0x0020632c | FUN_0030632c */

void FUN_0030632c(void)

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
  uStack_48 = 0xcf0f;
  local_50 = 0xd8703283bc7ac90a;
  uStack_3e = 0xbb10d2683392a96c;
  uStack_46 = 0xc3623285bc68;
  uStack_40 = 0xde1d;
  if (((DAT_00940f48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f48), iVar2 != 0)) {
    FUN_0030640c(&DAT_009412ed,&local_50);
    __cxa_atexit(FUN_003064ec,&DAT_009412ed,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020640c | FUN_0030640c */

void FUN_0030640c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002064ec | FUN_003064ec */

void FUN_003064ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00206500 | FUN_00306500 */

void FUN_00306500(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x69;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xb72357f7dd1fbb69;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
    param_1[2] = param_1[2] ^ 0xb72357f7dd1fbb69;
  }
  return;
}


/* ELF VA 0x00206558 | FUN_00306558 */

void FUN_00306558(void)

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
  uStack_48 = 0xb0;
  local_50 = 0x110eaa33f6d5ebf9;
  uStack_3f = 0xd13f7ae207cc84c0;
  uStack_47 = 0x1453bf16b8d8c9;
  uStack_40 = 0xbf;
  if (((DAT_00940f60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f60), iVar2 != 0)) {
    FUN_00306638(&DAT_0094129f,&local_50);
    __cxa_atexit(FUN_00306710,&DAT_0094129f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206638 | FUN_00306638 */

void FUN_00306638(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00206710 | FUN_00306710 */

void FUN_00306710(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00206724 | FUN_00306724 */

void FUN_00306724(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xd1;
    param_1[1] = param_1[1] ^ 0x7d21cb4597bfa7d1;
    *param_1 = *param_1 ^ 0x7d21cb4597bfa7d1;
    param_1[2] = param_1[2] ^ 0x7d21cb4597bfa7d1;
  }
  return;
}


/* ELF VA 0x00206770 | FUN_00306770 */

void FUN_00306770(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x33de4ccea697ac45;
  local_40 = 0x24f241dfac87ac56;
  local_30 = 0x31;
  if (((DAT_00940f78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f78), iVar2 != 0)) {
    FUN_00306888(&DAT_00941174,&local_40);
    __cxa_atexit(FUN_00306920,&DAT_00941174,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206850 | FUN_00306850 */

void FUN_00306850(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x31;
    param_1[1] = param_1[1] ^ 0x579735abedf3c931;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
  }
  return;
}


/* ELF VA 0x00206888 | FUN_00306888 */

void FUN_00306888(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00206920 | FUN_00306920 */

void FUN_00306920(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00206930 | FUN_00306930 */

void FUN_00306930(void)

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
  uStack_38 = 0x7c94236c4713c;
  local_40 = 0x775adc6778c95375;
  uStack_31 = 0x72;
  uStack_30 = 0x75ff4a30987833;
  if (((DAT_00940f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940f90), iVar2 != 0)) {
    FUN_00306a10(&DAT_00941254,&local_40);
    __cxa_atexit(FUN_00306ad8,&DAT_00941254,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206a10 | FUN_00306a10 */

void FUN_00306a10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00206ad8 | FUN_00306ad8 */

void FUN_00306ad8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00206ae8 | FUN_00306ae8 */

void FUN_00306ae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x11;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xbd;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x75;
    param_1[1] = param_1[1] ^ 0x1b75bd1119a31f5d;
    *param_1 = *param_1 ^ 0x1b75bd1119a31f5d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x19a31f5d;
  }
  return;
}


/* ELF VA 0x00206b58 | FUN_00306b58 */

void FUN_00306b58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaaba172acd306e6d;
  local_40 = 0xbbb0163bdc2f6e7d;
  local_30 = 0xb60;
  if (((DAT_00940fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940fa8), iVar2 != 0)) {
    FUN_00306c38(&DAT_00941199,&local_40);
    __cxa_atexit(FUN_00306cd8,&DAT_00941199,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940fa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206c38 | FUN_00306c38 */

void FUN_00306c38(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00206cd8 | FUN_00306cd8 */

void FUN_00306cd8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00206ce8 | FUN_00306ce8 */

void FUN_00306ce8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x19;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xcff1734fb9430b19;
    *param_1 = *param_1 ^ 0xcff1734fb9430b19;
  }
  return;
}


/* ELF VA 0x00206d30 | FUN_00306d30 */

void FUN_00306d30(void)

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
  uStack_38 = 0x7144125aad1a;
  local_40 = 0x751c64615c578f53;
  uStack_32 = 0x7041;
  uStack_30 = 0x54d1406a415;
  if (((DAT_00940fc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940fc0), iVar2 != 0)) {
    FUN_00306e10(&DAT_00941226,&local_40);
    __cxa_atexit(FUN_00306ed0,&DAT_00941226,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940fc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00206e10 | FUN_00306e10 */

void FUN_00306e10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00206ed0 | FUN_00306ed0 */

void FUN_00306ed0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00206ee0 | FUN_00306ee0 */

void FUN_00306ee0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x17;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 5;
    param_1[1] = param_1[1] ^ 0x193305173d3dc37b;
    *param_1 = *param_1 ^ 0x193305173d3dc37b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x3d3dc37b;
  }
  return;
}


/* ELF VA 0x00206f44 | FUN_00306f44 */

void FUN_00306f44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7764d7d47851ff68;
  local_40 = 0x7b75caf07342e25a;
  local_30 = 0x1d5cee62;
  if (((DAT_00940fd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940fd8), iVar2 != 0)) {
    FUN_00307028(&DAT_009411e6,&local_40);
    __cxa_atexit(FUN_003070d8,&DAT_009411e6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940fd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00207028 | FUN_00307028 */

void FUN_00307028(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002070d8 | FUN_003070d8 */

void FUN_003070d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002070e8 | FUN_003070e8 */

void FUN_003070e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x1301a3a71d258b29;
    *param_1 = *param_1 ^ 0x1301a3a71d258b29;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1d258b29;
  }
  return;
}


/* ELF VA 0x0020712c | FUN_0030712c */

void FUN_0030712c(void)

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
  uStack_48 = 0x5a;
  local_50 = 0xb994a085ecf1c513;
  uStack_3f = 0x3b97e0e8b1d6a0ee;
  uStack_47 = 0xbcc9b5a0a2fce7;
  uStack_40 = 0x55;
  if (((DAT_00940ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00940ff0), iVar2 != 0)) {
    FUN_0030720c(&DAT_009412b9,&local_50);
    __cxa_atexit(FUN_003072e4,&DAT_009412b9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00940ff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020720c | FUN_0030720c */

void FUN_0030720c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002072e4 | FUN_003072e4 */

void FUN_003072e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002072f8 | FUN_003072f8 */

void FUN_003072f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xd5bbc1f38d9b893b;
    *param_1 = *param_1 ^ 0xd5bbc1f38d9b893b;
    param_1[2] = param_1[2] ^ 0xd5bbc1f38d9b893b;
  }
  return;
}


/* ELF VA 0x00207344 | FUN_00307344 */

void FUN_00307344(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdae560a2882e5b;
  local_40 = 0xd9daeb7abd9d245e;
  uStack_31 = 0xcd2558cf;
  if (((DAT_00941008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941008), iVar2 != 0)) {
    FUN_00307428(&DAT_009411d2,&local_40);
    __cxa_atexit(FUN_003074d0,&DAT_009411d2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941008);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00207428 | FUN_00307428 */

void FUN_00307428(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002074d0 | FUN_003074d0 */

void FUN_003074d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002074e0 | FUN_003074e0 */

void FUN_003074e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x37;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x57;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xcd;
    param_1[1] = param_1[1] ^ 0xbbbb8915cfcd5737;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
  }
  return;
}


/* ELF VA 0x00207538 | FUN_00307538 */

void FUN_00307538(void)

{
  int iVar1;
  
  if (((DAT_00941020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941020), iVar1 != 0)) {
    DAT_00940d44 = 1;
    DAT_00940d40 = 0x5d8378cb;
    __cxa_atexit(FUN_003075f0,&DAT_00940d40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941020);
    return;
  }
  return;
}


/* ELF VA 0x002075c0 | FUN_003075c0 */

void FUN_003075c0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x5dd951e3;
  }
  return;
}


/* ELF VA 0x002075f0 | FUN_003075f0 */

void FUN_003075f0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002075fc | FUN_003075fc */

void FUN_003075fc(void)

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
  uStack_38 = 0x266b7eaae542;
  local_40 = 0xb4d4257a49b1d040;
  uStack_32 = 0xb2cf;
  uStack_30 = 0x536c6aa4d961;
  if (((DAT_00941038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941038), iVar2 != 0)) {
    FUN_003076dc(&DAT_0094123d,&local_40);
    __cxa_atexit(FUN_0030779c,&DAT_0094123d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941038);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002076dc | FUN_003076dc */

void FUN_003076dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020779c | FUN_0030779c */

void FUN_0030779c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x002077ac | FUN_003077ac */

void FUN_003077ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x53;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0xd7bd531f0dc5b527;
    *param_1 = *param_1 ^ 0xd7bd531f0dc5b527;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xdc5b527;
  }
  return;
}


/* ELF VA 0x0020780c | FUN_0030780c */

void FUN_0030780c(void)

{
  int iVar1;
  
  if (((DAT_00941050 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941050), iVar1 != 0)) {
    DAT_00940d4c = 1;
    DAT_00940d48 = 0xb598a095;
    __cxa_atexit(FUN_003078c4,&DAT_00940d48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941050);
    return;
  }
  return;
}


/* ELF VA 0x00207894 | FUN_00307894 */

void FUN_00307894(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb5d189bd;
  }
  return;
}


/* ELF VA 0x002078c4 | FUN_003078c4 */

void FUN_003078c4(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002078d0 | FUN_003078d0 */

void FUN_003078d0(void)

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
  uStack_48 = 0x91;
  local_50 = 0xbd6a94b384960f9a;
  uStack_3f = 0xf9b94194aa80960f;
  uStack_47 = 0x8c4390b5809e18;
  uStack_40 = 0x9e;
  if (((DAT_00941068 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941068), iVar2 != 0)) {
    FUN_003079b0(&DAT_009412d3,&local_50);
    __cxa_atexit(FUN_00307a88,&DAT_009412d3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941068);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002079b0 | FUN_003079b0 */

void FUN_003079b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00207a88 | FUN_00307a88 */

void FUN_00307a88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00207a9c | FUN_00307a9c */

void FUN_00307a9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf9;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
    param_1[2] = param_1[2] ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x00207ae4 | FUN_00307ae4 */

void FUN_00307ae4(void)

{
  int iVar1;
  
  if (((DAT_00941080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941080), iVar1 != 0)) {
    DAT_00940d68 = 0xffbc06f7;
    DAT_00940d6c = 0x197;
    __cxa_atexit(FUN_00307bac,&DAT_00940d68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941080);
    return;
  }
  return;
}


/* ELF VA 0x00207b6c | FUN_00307b6c */

void FUN_00307b6c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *param_1 = *param_1 ^ 0xbde72fdf;
  }
  return;
}


/* ELF VA 0x00207bac | FUN_00307bac */

void FUN_00307bac(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00207bbc | FUN_00307bbc */

void FUN_00307bbc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf024b98d3000ed15;
  local_40 = 0xdc3199802710ee17;
  local_30 = 0x8b18;
  if (((DAT_00941098 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941098), iVar2 != 0)) {
    FUN_00307c9c(&DAT_009411ac,&local_40);
    __cxa_atexit(FUN_00307d3c,&DAT_009411ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941098);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00207c9c | FUN_00307c9c */

void FUN_00307c9c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00207d3c | FUN_00307d3c */

void FUN_00307d3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00207d4c | FUN_00307d4c */

void FUN_00307d4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x73;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x8b;
    param_1[1] = param_1[1] ^ 0x9345e9f955738b73;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
  }
  return;
}


/* ELF VA 0x00207d94 | FUN_00307d94 */

void FUN_00307d94(void)

{
  int iVar1;
  
  if (((DAT_009410b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009410b0), iVar1 != 0)) {
    DAT_00941130 = 1;
    DAT_00941128 = 0x783fe30139c1acb;
    __cxa_atexit(FUN_00307e40,&DAT_00941128,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009410b0);
    return;
  }
  return;
}


/* ELF VA 0x00207e18 | FUN_00307e18 */

void FUN_00307e18(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
  }
  return;
}


/* ELF VA 0x00207e40 | FUN_00307e40 */

void FUN_00307e40(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00207e4c | FUN_00307e4c */

void FUN_00307e4c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4a52e5aca6c27329;
  local_40 = 0x424aeaab95df583c;
  local_30 = 0x3d3e;
  if (((DAT_009410c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009410c8), iVar2 != 0)) {
    FUN_00307f2c(&DAT_009411bf,&local_40);
    __cxa_atexit(FUN_00307fcc,&DAT_009411bf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009410c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00207f2c | FUN_00307f2c */

void FUN_00307f2c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00207fcc | FUN_00307fcc */

void FUN_00307fcc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00207fdc | FUN_00307fdc */

void FUN_00307fdc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x27338bc7c5ab3d5b;
    *param_1 = *param_1 ^ 0x27338bc7c5ab3d5b;
  }
  return;
}


/* ELF VA 0x00208024 | FUN_00308024 */

void FUN_00308024(void)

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
  uStack_38 = 0x8036eb2611;
  local_40 = 0x3c0ccdce3bc96e55;
  uStack_33 = 0x6119e8;
  uStack_30 = 0xaf6ae22914;
  if (((DAT_009410e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009410e0), iVar2 != 0)) {
    FUN_00308104(&DAT_00941210,&local_40);
    __cxa_atexit(FUN_003081bc,&DAT_00941210,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009410e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00208104 | FUN_00308104 */

void FUN_00308104(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002081bc | FUN_003081bc */

void FUN_003081bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x002081cc | FUN_003081cc */

void FUN_003081cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x136dbbaf5185477d;
    *param_1 = *param_1 ^ 0x136dbbaf5185477d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5185477d;
  }
  return;
}


/* ELF VA 0x00208220 | FUN_00308220 */

void FUN_00308220(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7c21953b4d54318;
  local_40 = 0x38c12540a5d05f14;
  local_30 = 0xd1da5214;
  if (((DAT_009410f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009410f8), iVar2 != 0)) {
    FUN_00308304(&DAT_009411fb,&local_40);
    __cxa_atexit(FUN_003083b4,&DAT_009411fb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009410f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00208304 | FUN_00308304 */

void FUN_00308304(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002083b4 | FUN_003083b4 */

void FUN_003083b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002083c4 | FUN_003083c4 */

void FUN_003083c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x6bad4921d1a3317d;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xd1a3317d;
  }
  return;
}


/* ELF VA 0x00208408 | FUN_00308408 */

void FUN_00308408(void)

{
  int iVar1;
  
  if (((DAT_00941110 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941110), iVar1 != 0)) {
    DAT_00940d54 = 1;
    DAT_00940d50 = 0x87458263;
    __cxa_atexit(FUN_003084c0,&DAT_00940d50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941110);
    return;
  }
  return;
}


/* ELF VA 0x00208490 | FUN_00308490 */

void FUN_00308490(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x871fab4b;
  }
  return;
}


/* ELF VA 0x002084c0 | FUN_003084c0 */

void FUN_003084c0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002084cc | FUN_003084cc */

void FUN_003084cc(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  
  uVar1 = param_1[2];
  __dest = (void *)*param_1;
  if (uVar1 - (long)__dest < param_4) {
    if (__dest != (void *)0x0) {
      param_1[1] = __dest;
      free(__dest);
      uVar1 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(param_1);
    }
    uVar2 = uVar1 * 2;
    if (uVar2 < param_4 || uVar2 - param_4 == 0) {
      uVar2 = param_4;
    }
    if (0x3ffffffffffffffe < uVar1) {
      uVar2 = 0x7fffffffffffffff;
    }
    __dest = (void *)FUN_0086ab34(uVar2);
    __n = param_3 - (long)param_2;
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + uVar2;
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
  }
  else {
    uVar1 = (long)param_1[1] - (long)__dest;
    __src = param_2;
    if ((uVar1 < param_4) && (__src = (void *)((long)param_2 + uVar1), (void *)param_1[1] != __dest)
       ) {
      memmove(__dest,param_2,uVar1);
      __dest = (void *)param_1[1];
    }
    __n = param_3 - (long)__src;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
  }
  param_1[1] = (long)__dest + __n;
  return;
}


/* ELF VA 0x002085f4 | FUN_003085f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003085f4(void)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  undefined *puVar4;
  byte *pbVar5;
  bool bVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uRam00000000009414c8 = 0;
  _DAT_009414c0 = 0;
  uRam00000000009414d8 = 0;
  _DAT_009414d0 = 0;
  local_80 = (byte *)0x0;
  local_78 = (byte *)0x0;
  local_70 = (byte *)0x0;
  FUN_0030a798(&local_80,0,DAT_00941468,DAT_00941470,DAT_00941470 - DAT_00941468);
  FUN_0030a798(&local_80,local_78,DAT_00941480,DAT_00941488,DAT_00941488 - DAT_00941480);
  pbVar7 = local_78;
  pbVar5 = local_80;
  if (local_70 <= local_78) {
    uVar18 = (long)local_78 - (long)local_80;
    uVar11 = uVar18 + 1;
    if (-1 < (long)uVar11) {
      uVar8 = ((long)local_70 - (long)local_80) * 2;
      if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
        uVar8 = uVar11;
      }
      if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
        uVar8 = 0x7fffffffffffffff;
      }
      if (uVar8 == 0) {
        pbVar19 = (byte *)0x0;
      }
      else {
        pbVar19 = (byte *)FUN_0086ab34(uVar8);
      }
      pbVar15 = pbVar19 + uVar18;
      local_70 = pbVar19 + uVar8;
      pbVar16 = pbVar15 + 1;
      *pbVar15 = DAT_00941377;
      pbVar13 = pbVar15;
      pbVar17 = pbVar7;
      if (pbVar7 != pbVar5) {
        pbVar13 = pbVar19;
        pbVar17 = local_80;
        if ((7 < uVar18) && (0x1f < (ulong)((long)pbVar5 - (long)pbVar19))) {
          if (uVar18 < 0x20) {
            uVar8 = 0;
          }
          else {
            pbVar12 = pbVar7 + -0x10;
            uVar8 = uVar18 & 0xffffffffffffffe0;
            pbVar9 = pbVar19 + ((long)pbVar12 - (long)pbVar5);
            uVar11 = uVar8;
            do {
              pbVar14 = pbVar12 + -8;
              uVar23 = *(undefined8 *)(pbVar12 + -0x10);
              uVar22 = *(undefined8 *)(pbVar12 + 8);
              uVar21 = *(undefined8 *)pbVar12;
              uVar11 = uVar11 - 0x20;
              pbVar12 = pbVar12 + -0x20;
              *(undefined8 *)(pbVar9 + -8) = *(undefined8 *)pbVar14;
              *(undefined8 *)(pbVar9 + -0x10) = uVar23;
              *(undefined8 *)(pbVar9 + 8) = uVar22;
              *(undefined8 *)pbVar9 = uVar21;
              pbVar9 = pbVar9 + -0x20;
            } while (uVar11 != 0);
            if (uVar18 == uVar8) goto joined_r0x0030872c;
            if ((uVar18 & 0x18) == 0) {
              pbVar15 = pbVar15 + -uVar8;
              pbVar7 = pbVar7 + -uVar8;
              goto LAB_003087b8;
            }
          }
          uVar11 = uVar18 & 0xfffffffffffffff8;
          pbVar9 = pbVar7 + (-8 - uVar8);
          pbVar7 = pbVar7 + -uVar11;
          pbVar15 = pbVar15 + -uVar11;
          lVar10 = uVar8 - uVar11;
          pbVar19 = pbVar19 + ((long)pbVar9 - (long)pbVar5);
          do {
            lVar10 = lVar10 + 8;
            *(undefined8 *)pbVar19 = *(undefined8 *)pbVar9;
            pbVar9 = pbVar9 + -8;
            pbVar19 = pbVar19 + -8;
          } while (lVar10 != 0);
          if (uVar18 == uVar11) goto joined_r0x0030872c;
        }
LAB_003087b8:
        do {
          pbVar15 = pbVar15 + -1;
          pbVar7 = pbVar7 + -1;
          *pbVar15 = *pbVar7;
        } while (pbVar7 != pbVar5);
      }
joined_r0x0030872c:
      local_80 = pbVar13;
      if (pbVar17 != (byte *)0x0) {
        local_78 = pbVar16;
        free(pbVar17);
      }
      goto LAB_003087e0;
    }
LAB_0030906c:
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(&local_80);
    }
    goto LAB_003090ec;
  }
  pbVar16 = local_78 + 1;
  *local_78 = DAT_00941377;
LAB_003087e0:
  pbVar5 = local_80;
  if (pbVar16 < local_70) {
    pbVar15 = pbVar16 + 1;
    *pbVar16 = DAT_00941378;
  }
  else {
    uVar18 = (long)pbVar16 - (long)local_80;
    uVar11 = uVar18 + 1;
    local_78 = pbVar16;
    if ((long)uVar11 < 0) goto LAB_0030906c;
    uVar8 = ((long)local_70 - (long)local_80) * 2;
    if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
      uVar8 = uVar11;
    }
    if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
      uVar8 = 0x7fffffffffffffff;
    }
    if (uVar8 == 0) {
      pbVar7 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)FUN_0086ab34(uVar8);
    }
    pbVar19 = pbVar7 + uVar18;
    local_70 = pbVar7 + uVar8;
    pbVar15 = pbVar19 + 1;
    *pbVar19 = DAT_00941378;
    if (pbVar16 != pbVar5) {
      if ((uVar18 < 8) || ((ulong)((long)pbVar5 - (long)pbVar7) < 0x20)) {
LAB_0030891c:
        do {
          pbVar19 = pbVar19 + -1;
          pbVar16 = pbVar16 + -1;
          *pbVar19 = *pbVar16;
        } while (pbVar16 != pbVar5);
      }
      else if (uVar18 < 0x20) {
        uVar8 = 0;
LAB_003088d4:
        uVar11 = uVar18 & 0xfffffffffffffff8;
        pbVar17 = pbVar16 + (-8 - uVar8);
        pbVar16 = pbVar16 + -uVar11;
        pbVar19 = pbVar19 + -uVar11;
        lVar10 = uVar8 - uVar11;
        pbVar13 = pbVar7 + ((long)pbVar17 - (long)pbVar5);
        do {
          lVar10 = lVar10 + 8;
          *(undefined8 *)pbVar13 = *(undefined8 *)pbVar17;
          pbVar17 = pbVar17 + -8;
          pbVar13 = pbVar13 + -8;
        } while (lVar10 != 0);
        if (uVar18 != uVar11) goto LAB_0030891c;
      }
      else {
        pbVar13 = pbVar16 + -0x10;
        uVar8 = uVar18 & 0xffffffffffffffe0;
        pbVar17 = pbVar7 + ((long)pbVar13 - (long)pbVar5);
        uVar11 = uVar8;
        do {
          pbVar9 = pbVar13 + -8;
          uVar23 = *(undefined8 *)(pbVar13 + -0x10);
          uVar22 = *(undefined8 *)(pbVar13 + 8);
          uVar21 = *(undefined8 *)pbVar13;
          uVar11 = uVar11 - 0x20;
          pbVar13 = pbVar13 + -0x20;
          *(undefined8 *)(pbVar17 + -8) = *(undefined8 *)pbVar9;
          *(undefined8 *)(pbVar17 + -0x10) = uVar23;
          *(undefined8 *)(pbVar17 + 8) = uVar22;
          *(undefined8 *)pbVar17 = uVar21;
          pbVar17 = pbVar17 + -0x20;
        } while (uVar11 != 0);
        if (uVar18 != uVar8) {
          if ((uVar18 & 0x18) == 0) {
            pbVar19 = pbVar19 + -uVar8;
            pbVar16 = pbVar16 + -uVar8;
            goto LAB_0030891c;
          }
          goto LAB_003088d4;
        }
      }
      bVar6 = local_80 == (byte *)0x0;
      pbVar16 = local_80;
      local_80 = pbVar7;
      pbVar19 = pbVar7;
      if (bVar6) goto LAB_00308944;
    }
    local_80 = pbVar19;
    local_78 = pbVar15;
    free(pbVar16);
  }
LAB_00308944:
  pbVar5 = local_80;
  if (pbVar15 < local_70) {
    pbVar17 = pbVar15 + 1;
    *pbVar15 = DAT_00941384;
  }
  else {
    uVar18 = (long)pbVar15 - (long)local_80;
    uVar11 = uVar18 + 1;
    local_78 = pbVar15;
    if ((long)uVar11 < 0) goto LAB_0030906c;
    uVar8 = ((long)local_70 - (long)local_80) * 2;
    if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
      uVar8 = uVar11;
    }
    if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
      uVar8 = 0x7fffffffffffffff;
    }
    if (uVar8 == 0) {
      pbVar7 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)FUN_0086ab34(uVar8);
    }
    pbVar19 = pbVar7 + uVar18;
    local_70 = pbVar7 + uVar8;
    pbVar17 = pbVar19 + 1;
    *pbVar19 = DAT_00941384;
    if (pbVar15 != pbVar5) {
      if ((uVar18 < 8) || ((ulong)((long)pbVar5 - (long)pbVar7) < 0x20)) {
LAB_00308a80:
        do {
          pbVar19 = pbVar19 + -1;
          pbVar15 = pbVar15 + -1;
          *pbVar19 = *pbVar15;
        } while (pbVar15 != pbVar5);
      }
      else if (uVar18 < 0x20) {
        uVar8 = 0;
LAB_00308a38:
        uVar11 = uVar18 & 0xfffffffffffffff8;
        pbVar16 = pbVar15 + (-8 - uVar8);
        pbVar15 = pbVar15 + -uVar11;
        pbVar19 = pbVar19 + -uVar11;
        lVar10 = uVar8 - uVar11;
        pbVar13 = pbVar7 + ((long)pbVar16 - (long)pbVar5);
        do {
          lVar10 = lVar10 + 8;
          *(undefined8 *)pbVar13 = *(undefined8 *)pbVar16;
          pbVar16 = pbVar16 + -8;
          pbVar13 = pbVar13 + -8;
        } while (lVar10 != 0);
        if (uVar18 != uVar11) goto LAB_00308a80;
      }
      else {
        pbVar13 = pbVar15 + -0x10;
        uVar8 = uVar18 & 0xffffffffffffffe0;
        pbVar16 = pbVar7 + ((long)pbVar13 - (long)pbVar5);
        uVar11 = uVar8;
        do {
          pbVar9 = pbVar13 + -8;
          uVar23 = *(undefined8 *)(pbVar13 + -0x10);
          uVar22 = *(undefined8 *)(pbVar13 + 8);
          uVar21 = *(undefined8 *)pbVar13;
          uVar11 = uVar11 - 0x20;
          pbVar13 = pbVar13 + -0x20;
          *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar9;
          *(undefined8 *)(pbVar16 + -0x10) = uVar23;
          *(undefined8 *)(pbVar16 + 8) = uVar22;
          *(undefined8 *)pbVar16 = uVar21;
          pbVar16 = pbVar16 + -0x20;
        } while (uVar11 != 0);
        if (uVar18 != uVar8) {
          if ((uVar18 & 0x18) == 0) {
            pbVar19 = pbVar19 + -uVar8;
            pbVar15 = pbVar15 + -uVar8;
            goto LAB_00308a80;
          }
          goto LAB_00308a38;
        }
      }
      bVar6 = local_80 == (byte *)0x0;
      pbVar15 = local_80;
      local_80 = pbVar7;
      pbVar19 = pbVar7;
      if (bVar6) goto LAB_00308aa8;
    }
    local_80 = pbVar19;
    local_78 = pbVar17;
    free(pbVar15);
  }
LAB_00308aa8:
  uVar20 = 0;
  do {
    pbVar5 = local_80;
    bVar1 = (byte)(DAT_00941388 >> (ulong)(uVar20 & 0x1f));
    if (pbVar17 < local_70) {
      pbVar16 = pbVar17 + 1;
      *pbVar17 = bVar1;
    }
    else {
      pbVar19 = pbVar17 + -(long)local_80;
      pbVar7 = pbVar19 + 1;
      local_78 = pbVar17;
      if ((long)pbVar7 < 0) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(&local_80);
        }
        goto LAB_003090ec;
      }
      pbVar15 = (byte *)(((long)local_70 - (long)local_80) * 2);
      if (pbVar15 < pbVar7 || (long)pbVar15 - (long)pbVar7 == 0) {
        pbVar15 = pbVar7;
      }
      if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
        pbVar15 = (byte *)0x7fffffffffffffff;
      }
      if (pbVar15 == (byte *)0x0) {
        pbVar7 = (byte *)0x0;
        *pbVar19 = bVar1;
        local_70 = (byte *)0x0;
        pbVar16 = pbVar19;
        pbVar15 = local_80;
      }
      else {
        pbVar7 = (byte *)FUN_0086ab34(pbVar15);
        local_70 = pbVar7 + (long)pbVar15;
        pbVar7[(long)pbVar19] = bVar1;
        pbVar16 = pbVar7 + (long)pbVar19;
        pbVar15 = local_80;
      }
      local_80 = pbVar16;
      pbVar16 = local_80 + 1;
      if (pbVar17 != pbVar5) {
        if ((((pbVar19 < (byte *)0x8) ||
             (pbVar7 + (long)pbVar19 + -1 <
              pbVar7 + (long)pbVar19 + -1 + -(long)(pbVar17 + ~(ulong)pbVar5))) ||
            (pbVar17 + -1 < pbVar17 + -1 + -(long)(pbVar17 + ~(ulong)pbVar5))) ||
           ((ulong)((long)pbVar5 - (long)pbVar7) < 0x20)) {
LAB_00308b54:
          do {
            local_80 = local_80 + -1;
            pbVar17 = pbVar17 + -1;
            *local_80 = *pbVar17;
          } while (pbVar17 != pbVar5);
        }
        else if (pbVar19 < (byte *)0x20) {
          pbVar9 = (byte *)0x0;
LAB_00308d34:
          pbVar14 = pbVar17 + -(long)pbVar9;
          pbVar12 = (byte *)((ulong)pbVar19 & 0xfffffffffffffff8);
          pbVar17 = pbVar17 + -(long)pbVar12;
          local_80 = local_80 + -(long)pbVar12;
          pbVar13 = pbVar7 + ((long)pbVar14 - (long)pbVar5);
          lVar10 = (long)pbVar9 - (long)pbVar12;
          do {
            pbVar14 = pbVar14 + -8;
            pbVar13 = pbVar13 + -8;
            lVar10 = lVar10 + 8;
            *(undefined8 *)pbVar13 = *(undefined8 *)pbVar14;
          } while (lVar10 != 0);
          if (pbVar19 != pbVar12) goto LAB_00308b54;
        }
        else {
          pbVar9 = (byte *)((ulong)pbVar19 & 0xffffffffffffffe0);
          pbVar14 = pbVar17 + -0x10;
          pbVar12 = pbVar7 + (long)pbVar19 + -0x10;
          pbVar13 = pbVar9;
          do {
            pbVar3 = pbVar14 + -8;
            uVar23 = *(undefined8 *)(pbVar14 + -0x10);
            uVar22 = *(undefined8 *)(pbVar14 + 8);
            uVar21 = *(undefined8 *)pbVar14;
            pbVar13 = pbVar13 + -0x20;
            pbVar14 = pbVar14 + -0x20;
            *(undefined8 *)(pbVar12 + -8) = *(undefined8 *)pbVar3;
            *(undefined8 *)(pbVar12 + -0x10) = uVar23;
            *(undefined8 *)(pbVar12 + 8) = uVar22;
            *(undefined8 *)pbVar12 = uVar21;
            pbVar12 = pbVar12 + -0x20;
          } while (pbVar13 != (byte *)0x0);
          if (pbVar19 != pbVar9) {
            if (((ulong)pbVar19 & 0x18) == 0) {
              local_80 = local_80 + -(long)pbVar9;
              pbVar17 = pbVar17 + -(long)pbVar9;
              goto LAB_00308b54;
            }
            goto LAB_00308d34;
          }
        }
        pbVar17 = pbVar15;
        local_80 = pbVar7;
        if (pbVar15 == (byte *)0x0) goto LAB_00308ba4;
      }
      local_78 = pbVar16;
      free(pbVar17);
    }
LAB_00308ba4:
    pbVar5 = local_80;
    bVar1 = (byte)(DAT_0094138c >> (ulong)(uVar20 & 0x1f));
    if (pbVar16 < local_70) {
      pbVar17 = pbVar16 + 1;
      *pbVar16 = bVar1;
    }
    else {
      pbVar19 = pbVar16 + -(long)local_80;
      pbVar7 = pbVar19 + 1;
      local_78 = pbVar16;
      if ((long)pbVar7 < 0) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(&local_80);
        }
        goto LAB_003090ec;
      }
      pbVar15 = (byte *)(((long)local_70 - (long)local_80) * 2);
      if (pbVar15 < pbVar7 || (long)pbVar15 - (long)pbVar7 == 0) {
        pbVar15 = pbVar7;
      }
      if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
        pbVar15 = (byte *)0x7fffffffffffffff;
      }
      if (pbVar15 == (byte *)0x0) {
        pbVar7 = (byte *)0x0;
        *pbVar19 = bVar1;
        local_70 = (byte *)0x0;
        pbVar17 = pbVar19;
        pbVar15 = local_80;
      }
      else {
        pbVar7 = (byte *)FUN_0086ab34(pbVar15);
        local_70 = pbVar7 + (long)pbVar15;
        pbVar7[(long)pbVar19] = bVar1;
        pbVar17 = pbVar7 + (long)pbVar19;
        pbVar15 = local_80;
      }
      local_80 = pbVar17;
      pbVar17 = local_80 + 1;
      if (pbVar16 != pbVar5) {
        if (((pbVar19 < (byte *)0x8) ||
            (pbVar7 + (long)pbVar19 + -1 <
             pbVar7 + (long)pbVar19 + -1 + -(long)(pbVar16 + ~(ulong)pbVar5))) ||
           ((pbVar16 + -1 < pbVar16 + -1 + -(long)(pbVar16 + ~(ulong)pbVar5) ||
            ((ulong)((long)pbVar5 - (long)pbVar7) < 0x20)))) {
LAB_00308c14:
          do {
            local_80 = local_80 + -1;
            pbVar16 = pbVar16 + -1;
            *local_80 = *pbVar16;
          } while (pbVar16 != pbVar5);
        }
        else if (pbVar19 < (byte *)0x20) {
          pbVar9 = (byte *)0x0;
LAB_00308db0:
          pbVar14 = pbVar16 + -(long)pbVar9;
          pbVar12 = (byte *)((ulong)pbVar19 & 0xfffffffffffffff8);
          pbVar16 = pbVar16 + -(long)pbVar12;
          local_80 = local_80 + -(long)pbVar12;
          pbVar13 = pbVar7 + ((long)pbVar14 - (long)pbVar5);
          lVar10 = (long)pbVar9 - (long)pbVar12;
          do {
            pbVar14 = pbVar14 + -8;
            pbVar13 = pbVar13 + -8;
            lVar10 = lVar10 + 8;
            *(undefined8 *)pbVar13 = *(undefined8 *)pbVar14;
          } while (lVar10 != 0);
          if (pbVar19 != pbVar12) goto LAB_00308c14;
        }
        else {
          pbVar9 = (byte *)((ulong)pbVar19 & 0xffffffffffffffe0);
          pbVar14 = pbVar16 + -0x10;
          pbVar12 = pbVar7 + (long)pbVar19 + -0x10;
          pbVar13 = pbVar9;
          do {
            pbVar3 = pbVar14 + -8;
            uVar23 = *(undefined8 *)(pbVar14 + -0x10);
            uVar22 = *(undefined8 *)(pbVar14 + 8);
            uVar21 = *(undefined8 *)pbVar14;
            pbVar13 = pbVar13 + -0x20;
            pbVar14 = pbVar14 + -0x20;
            *(undefined8 *)(pbVar12 + -8) = *(undefined8 *)pbVar3;
            *(undefined8 *)(pbVar12 + -0x10) = uVar23;
            *(undefined8 *)(pbVar12 + 8) = uVar22;
            *(undefined8 *)pbVar12 = uVar21;
            pbVar12 = pbVar12 + -0x20;
          } while (pbVar13 != (byte *)0x0);
          if (pbVar19 != pbVar9) {
            if (((ulong)pbVar19 & 0x18) == 0) {
              local_80 = local_80 + -(long)pbVar9;
              pbVar16 = pbVar16 + -(long)pbVar9;
              goto LAB_00308c14;
            }
            goto LAB_00308db0;
          }
        }
        pbVar16 = pbVar15;
        local_80 = pbVar7;
        if (pbVar15 == (byte *)0x0) goto LAB_00308ac8;
      }
      local_78 = pbVar17;
      free(pbVar16);
    }
LAB_00308ac8:
    bVar6 = uVar20 < 0x11;
    uVar20 = uVar20 + 8;
  } while (bVar6);
  local_78 = pbVar17;
  FUN_0030ab3c(&local_80,pbVar17,&DAT_009413b0,&DAT_009413d0,0x20);
  FUN_0030ab3c(&local_80,local_78,&DAT_009413d0,&DAT_009413f0,0x20);
  FUN_0030ab3c(&local_80,local_78,&DAT_009413f0,&DAT_00941410,0x20);
  FUN_0030ab3c(&local_80,local_78,&DAT_00941410,&DAT_00941430,0x20);
  FUN_0030ab3c(&local_80,local_78,&DAT_00941430,&DAT_00941450,0x20);
  FUN_0030ab3c(&local_80,local_78,&DAT_00941450,&DAT_00941460,0x10);
  uVar11 = DAT_009413a0;
  puVar4 = DAT_009413a8;
  if ((DAT_00941398 & 1) == 0) {
    uVar11 = (ulong)(DAT_00941398 >> 1);
    puVar4 = &DAT_00941399;
  }
  FUN_0030ade4(&local_80,local_78,puVar4,puVar4 + uVar11);
  if (local_80 != local_78) {
    FUN_0032e6b8(local_80,(long)local_78 - (long)local_80,&DAT_009414c0);
  }
  uVar20 = ((uint)DAT_00941377 << 5 | (uint)DAT_00941378 << 0x10) ^ DAT_00941388 * 0x45d9f3b ^
           (uint)DAT_009414c0 << 0x18 ^ (uint)DAT_009414c7 << 0x10 ^ (uint)DAT_009414cf << 8 ^
           (uint)DAT_009414df;
  DAT_00941498 = uVar20 ^ 0x14b87e20;
  DAT_0094149c = uVar20 ^ 0x7fe56c14;
  DAT_009414a0 = DAT_00941498 + 0x9e3779b9 ^ 0xc2b2ae35;
  if (((DAT_00941374 == '\0') || (DAT_00941375 == '\0')) ||
     ((DAT_00941380 == '\0' ||
      (((DAT_00941381 == '\0' || (DAT_00941460 == '\0')) || (DAT_00941388 == 0)))))) {
    DAT_00941498 = 0;
    DAT_009414a0 = 0;
    DAT_0094149c = 0x8f23a7d1;
    uRam00000000009414c8 = 0;
    _DAT_009414c0 = 0;
    uRam00000000009414d8 = 0;
    _DAT_009414d0 = 0;
  }
  if (local_80 != (byte *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_003090ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002090f0 | FUN_003090f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003090f0(char *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  char *pcVar7;
  
  pcVar7 = param_1 + 8;
  cVar3 = *pcVar7;
  DAT_00941374 = false;
  if ((((*param_1 != '\0') && (param_1[3] == '\0')) && (cVar3 != '\0')) && (param_1[9] != '\0')) {
    DAT_00941374 = param_1[0xe8] != '\0';
  }
  pcVar1 = param_1 + 10;
  if (cVar3 == '\0') {
    pcVar1 = param_1 + 1;
  }
  _DAT_00941388 = *(undefined8 *)(param_1 + 0x10);
  _DAT_00941380 = *(undefined8 *)pcVar7;
  DAT_00941377 = *pcVar1;
  pbVar2 = (byte *)(param_1 + 2);
  if (cVar3 != '\0') {
    pbVar2 = (byte *)(param_1 + 0xb);
  }
  DAT_00941378 = *pbVar2;
  DAT_00941390 = *(uint *)(param_1 + 0x18);
  FUN_00826250(&DAT_00941398,param_1 + 0x20);
  _DAT_00941438 = *(undefined8 *)(param_1 + 0xc0);
  _DAT_00941430 = *(undefined8 *)(param_1 + 0xb8);
  _DAT_00941448 = *(undefined8 *)(param_1 + 0xd0);
  _DAT_00941440 = *(undefined8 *)(param_1 + 200);
  DAT_00941458 = *(undefined8 *)(param_1 + 0xe0);
  DAT_00941450 = *(undefined8 *)(param_1 + 0xd8);
  DAT_00941460 = param_1[0xe8];
  DAT_009413f8 = *(undefined8 *)(param_1 + 0x80);
  DAT_009413f0 = *(undefined8 *)(param_1 + 0x78);
  DAT_00941408 = *(undefined8 *)(param_1 + 0x90);
  DAT_00941400 = *(undefined8 *)(param_1 + 0x88);
  DAT_00941418 = *(undefined8 *)(param_1 + 0xa0);
  DAT_00941410 = *(undefined8 *)(param_1 + 0x98);
  DAT_00941428 = *(undefined8 *)(param_1 + 0xb0);
  DAT_00941420 = *(undefined8 *)(param_1 + 0xa8);
  DAT_009413b8 = *(undefined8 *)(param_1 + 0x40);
  DAT_009413b0 = *(undefined8 *)(param_1 + 0x38);
  DAT_009413c8 = *(undefined8 *)(param_1 + 0x50);
  DAT_009413c0 = *(undefined8 *)(param_1 + 0x48);
  DAT_009413d8 = *(undefined8 *)(param_1 + 0x60);
  DAT_009413d0 = *(undefined8 *)(param_1 + 0x58);
  DAT_009413e8 = *(undefined8 *)(param_1 + 0x70);
  DAT_009413e0 = *(undefined8 *)(param_1 + 0x68);
  if (pcVar7 != &DAT_00941380) {
    FUN_003084cc(&DAT_00941468,*(long *)(param_1 + 0xf0),*(long *)(param_1 + 0xf8),
                 *(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0));
    FUN_003084cc(&DAT_00941480,*(long *)(param_1 + 0x108),*(long *)(param_1 + 0x110),
                 *(long *)(param_1 + 0x110) - *(long *)(param_1 + 0x108));
  }
  uVar4 = DAT_00941390;
  if (DAT_00941390 - 0x3c < 0xdd5) {
    lVar6 = FUN_00823060();
    DAT_009414e0 = lVar6 + (ulong)uVar4 * 1000000000;
    DAT_009414e8 = uVar4;
    bVar5 = DAT_00941374 != '\0';
  }
  else {
    bVar5 = false;
    DAT_009414e0 = 0;
    DAT_009414e8 = 0;
    DAT_00941374 = '\0';
  }
  DAT_00941375 = DAT_00941378 & 1;
  DAT_00941376 = bVar5 & (byte)_DAT_00941388;
  FUN_003085f4();
  return;
}


/* ELF VA 0x002092bc | FUN_003092bc */

undefined8 FUN_003092bc(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00309320(1);
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_0030ce70();
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x002092f0 | FUN_003092f0 */

undefined8 FUN_003092f0(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00309320();
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_0030ce70();
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x00209320 | FUN_00309320 */

bool FUN_00309320(uint param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = DAT_009414e0;
  if (DAT_00941374 == '\0') {
    return false;
  }
  if ((0 < DAT_009414e0) && (lVar2 = FUN_00823060(), lVar2 < lVar1)) {
    uVar3 = FUN_0032d030();
    if (((uVar3 & 1) == 0) ||
       ((((DAT_00941377 != '\0' || ((DAT_00941378 & 1) == 0)) || (DAT_00941380 == '\0')) ||
        ((DAT_00941381 == '\0' || (DAT_00941460 == '\0')))))) {
      return false;
    }
    uVar3 = FUN_003094d4(0);
    lVar1 = DAT_009414e0;
    if (((uVar3 & 1) != 0) &&
       (((0 < DAT_009414e0 && (lVar2 = FUN_00823060(), lVar2 < lVar1)) &&
        ((uVar3 = FUN_0032d030(), (uVar3 & 1) != 0 && (uVar3 = FUN_0032d048(), (uVar3 & 1) == 0)))))
       ) {
      return (DAT_00941388 & param_1) != 0;
    }
  }
  return false;
}


/* ELF VA 0x00209440 | FUN_00309440 */

byte FUN_00309440(void)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = DAT_009414e0;
  if (DAT_00941374 == '\0') {
    return 0;
  }
  if ((0 < DAT_009414e0) && (lVar3 = FUN_00823060(), lVar3 < lVar1)) {
    uVar4 = FUN_0032d030();
    bVar2 = 0;
    if (((uVar4 & 1) != 0) && (DAT_00941377 == '\0')) {
      bVar2 = DAT_00941378 & 1;
    }
    return bVar2;
  }
  return 0;
}


/* ELF VA 0x002094d4 | FUN_003094d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003094d4(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  
  bVar3 = false;
  if (((DAT_00941498 != 0) && (DAT_0094149c != 0x8f23a7d1)) && (DAT_009414a0 != 0)) {
    bVar4 = ~-((char)_DAT_009414d0 == '\0');
    bVar6 = ~-((char)((ulong)_DAT_009414d0 >> 8) == '\0');
    bVar8 = ~-((char)((ulong)_DAT_009414d0 >> 0x10) == '\0');
    bVar10 = ~-((char)((ulong)_DAT_009414d0 >> 0x18) == '\0');
    bVar12 = ~-((char)((ulong)_DAT_009414d0 >> 0x20) == '\0');
    bVar14 = ~-((char)((ulong)_DAT_009414d0 >> 0x28) == '\0');
    bVar16 = ~-((char)((ulong)_DAT_009414d0 >> 0x30) == '\0');
    bVar18 = ~-((char)((ulong)_DAT_009414d0 >> 0x38) == '\0');
    bVar20 = ~-((char)uRam00000000009414d8 == '\0') & 1;
    bVar21 = ~-((char)((ulong)uRam00000000009414d8 >> 8) == '\0') & 2;
    bVar22 = ~-((char)((ulong)uRam00000000009414d8 >> 0x10) == '\0') & 4;
    bVar23 = ~-((char)((ulong)uRam00000000009414d8 >> 0x18) == '\0') & 8;
    bVar24 = ~-((char)((ulong)uRam00000000009414d8 >> 0x20) == '\0') & 0x10;
    bVar25 = ~-((char)((ulong)uRam00000000009414d8 >> 0x28) == '\0') & 0x20;
    bVar26 = ~-((char)((ulong)uRam00000000009414d8 >> 0x30) == '\0') & 0x40;
    bVar27 = ~-((char)((ulong)uRam00000000009414d8 >> 0x38) == '\0') & 0x80;
    bVar5 = ~-((char)_DAT_009414c0 == '\0');
    bVar7 = ~-((char)((ulong)_DAT_009414c0 >> 8) == '\0');
    bVar9 = ~-((char)((ulong)_DAT_009414c0 >> 0x10) == '\0');
    bVar11 = ~-((char)((ulong)_DAT_009414c0 >> 0x18) == '\0');
    bVar13 = ~-((char)((ulong)_DAT_009414c0 >> 0x20) == '\0');
    bVar15 = ~-((char)((ulong)_DAT_009414c0 >> 0x28) == '\0');
    bVar17 = ~-((char)((ulong)_DAT_009414c0 >> 0x30) == '\0');
    bVar19 = ~-((char)((ulong)_DAT_009414c0 >> 0x38) == '\0');
    bVar28 = ~-((char)uRam00000000009414c8 == '\0') & 1;
    bVar29 = ~-((char)((ulong)uRam00000000009414c8 >> 8) == '\0') & 2;
    bVar30 = ~-((char)((ulong)uRam00000000009414c8 >> 0x10) == '\0') & 4;
    bVar31 = ~-((char)((ulong)uRam00000000009414c8 >> 0x18) == '\0') & 8;
    bVar32 = ~-((char)((ulong)uRam00000000009414c8 >> 0x20) == '\0') & 0x10;
    bVar33 = ~-((char)((ulong)uRam00000000009414c8 >> 0x28) == '\0') & 0x20;
    bVar34 = ~-((char)((ulong)uRam00000000009414c8 >> 0x30) == '\0') & 0x40;
    bVar35 = ~-((char)((ulong)uRam00000000009414c8 >> 0x38) == '\0') & 0x80;
    auVar36[8] = bVar20;
    auVar36._0_8_ =
         CONCAT17(bVar18,CONCAT16(bVar16,CONCAT15(bVar14,CONCAT14(bVar12,CONCAT13(bVar10,CONCAT12(
                                                  bVar8,CONCAT11(bVar6,bVar4))))))) &
         0x8040201008040201;
    auVar36[9] = bVar21;
    auVar36[10] = bVar22;
    auVar36[0xb] = bVar23;
    auVar36[0xc] = bVar24;
    auVar36[0xd] = bVar25;
    auVar36[0xe] = bVar26;
    auVar36[0xf] = bVar27;
    auVar37[8] = bVar20;
    auVar37._0_8_ =
         CONCAT17(bVar18,CONCAT16(bVar16,CONCAT15(bVar14,CONCAT14(bVar12,CONCAT13(bVar10,CONCAT12(
                                                  bVar8,CONCAT11(bVar6,bVar4))))))) &
         0x8040201008040201;
    auVar37[9] = bVar21;
    auVar37[10] = bVar22;
    auVar37[0xb] = bVar23;
    auVar37[0xc] = bVar24;
    auVar37[0xd] = bVar25;
    auVar37[0xe] = bVar26;
    auVar37[0xf] = bVar27;
    auVar36 = NEON_ext(auVar36,auVar37,8,1);
    auVar1[8] = bVar28;
    auVar1._0_8_ = CONCAT17(bVar19,CONCAT16(bVar17,CONCAT15(bVar15,CONCAT14(bVar13,CONCAT13(bVar11,
                                                  CONCAT12(bVar9,CONCAT11(bVar7,bVar5))))))) &
                   0x8040201008040201;
    auVar1[9] = bVar29;
    auVar1[10] = bVar30;
    auVar1[0xb] = bVar31;
    auVar1[0xc] = bVar32;
    auVar1[0xd] = bVar33;
    auVar1[0xe] = bVar34;
    auVar1[0xf] = bVar35;
    auVar2[8] = bVar28;
    auVar2._0_8_ = CONCAT17(bVar19,CONCAT16(bVar17,CONCAT15(bVar15,CONCAT14(bVar13,CONCAT13(bVar11,
                                                  CONCAT12(bVar9,CONCAT11(bVar7,bVar5))))))) &
                   0x8040201008040201;
    auVar2[9] = bVar29;
    auVar2[10] = bVar30;
    auVar2[0xb] = bVar31;
    auVar2[0xc] = bVar32;
    auVar2[0xd] = bVar33;
    auVar2[0xe] = bVar34;
    auVar2[0xf] = bVar35;
    auVar37 = NEON_ext(auVar1,auVar2,8,1);
    if ((ushort)((CONCAT11(auVar37[0],bVar5) & 0xff01) + (CONCAT11(auVar37[1],bVar7) & 0xff02) +
                 (CONCAT11(auVar37[2],bVar9) & 0xff04) + (CONCAT11(auVar37[3],bVar11) & 0xff08) +
                 (CONCAT11(auVar37[4],bVar13) & 0xff10) + (CONCAT11(auVar37[5],bVar15) & 0xff20) +
                 (CONCAT11(auVar37[6],bVar17) & 0xff40) + (CONCAT11(auVar37[7],bVar19) & 0xff80)) ==
        0 && (ushort)((CONCAT11(auVar36[0],bVar4) & 0xff01) + (CONCAT11(auVar36[1],bVar6) & 0xff02)
                      + (CONCAT11(auVar36[2],bVar8) & 0xff04) +
                      (CONCAT11(auVar36[3],bVar10) & 0xff08) +
                      (CONCAT11(auVar36[4],bVar12) & 0xff10) +
                      (CONCAT11(auVar36[5],bVar14) & 0xff20) +
                      (CONCAT11(auVar36[6],bVar16) & 0xff40) +
                     (CONCAT11(auVar36[7],bVar18) & 0xff80)) == 0) {
      return false;
    }
    bVar3 = (DAT_0094149c ^ DAT_00941498) == 0x6b5d1234 &&
            (DAT_009414a0 ^ DAT_00941498 + 0x9e3779b9) == 0xc2b2ae35;
  }
  return bVar3;
}


/* ELF VA 0x00209598 | FUN_00309598 */

bool FUN_00309598(void)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  
  uVar2 = DAT_009414e8;
  lVar1 = DAT_009414e0;
  bVar3 = false;
  if ((0 < DAT_009414e0) && (DAT_009414e8 != 0)) {
    lVar4 = FUN_00823060(0);
    bVar3 = lVar1 - lVar4 <= (long)((ulong)uVar2 * 500000000);
  }
  return bVar3;
}


/* ELF VA 0x002095fc | FUN_003095fc */

void FUN_003095fc(char *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *__src;
  void *__dest;
  long local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((((DAT_00941374 == '\0') || (DAT_00941380 == '\0')) || (DAT_00941381 == '\0')) ||
     (DAT_00941460 == '\0')) {
    if (((DAT_00941510 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00941510), iVar6 != 0)) {
      FUN_00309bbc();
      FUN_00309d88(&DAT_00941580);
      DAT_00941508 = &DAT_00941580;
      FUN_00850a04(&DAT_00941510);
    }
    __src = DAT_00941508;
    uVar7 = strlen(DAT_00941508);
    if (0xffffffffffffffef < uVar7) goto LAB_00309914;
LAB_00309848:
    if (uVar7 < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar7 << 1));
      if (uVar7 != 0) goto LAB_00309888;
    }
    else {
      __dest = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
      local_60 = (uVar7 | 0xf) + 2;
      uStack_58 = uVar7;
      local_50 = __dest;
LAB_00309888:
      memmove(__dest,__src,uVar7);
    }
    *(undefined1 *)((long)__dest + uVar7) = 0;
    bVar2 = *param_2;
  }
  else {
    if (((*param_1 == '\0') || (param_1[3] != '\0')) ||
       ((param_1[8] == '\0' || ((param_1[9] == '\0' || (param_1[0xe8] == '\0')))))) {
      if (((DAT_00941528 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00941528), iVar6 != 0)) {
        FUN_00309dd4();
        FUN_00309fb0(&DAT_0094159a);
        DAT_00941520 = &DAT_0094159a;
        FUN_00850a04(&DAT_00941528);
      }
      __src = DAT_00941520;
      uVar7 = strlen(DAT_00941520);
joined_r0x00309844:
      if (uVar7 < 0xfffffffffffffff0) goto LAB_00309848;
LAB_00309914:
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_003099e4;
    }
    if (((param_1[10] != '\0' || DAT_00941377 != '\0') || (param_1[0xb] != DAT_00941378)) ||
       (*(int *)(param_1 + 0x10) != DAT_00941388)) {
      if (((DAT_00941540 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00941540), iVar6 != 0)) {
        FUN_0030a014();
        FUN_0030a208(&DAT_009415b6);
        DAT_00941538 = &DAT_009415b6;
        FUN_00850a04(&DAT_00941540);
      }
      __src = DAT_00941538;
      uVar7 = strlen(DAT_00941538);
      goto joined_r0x00309844;
    }
    if (((param_1[0xc] != DAT_00941384) || (*(int *)(param_1 + 0x14) != DAT_0094138c)) ||
       ((uVar7 = FUN_002cd65c(param_1 + 0x20,&DAT_00941398), (uVar7 & 1) != 0 ||
        ((((((*(long *)(param_1 + 0x38) != DAT_009413b0 || *(long *)(param_1 + 0x40) != DAT_009413b8
             ) || *(long *)(param_1 + 0x48) != DAT_009413c0) ||
            *(long *)(param_1 + 0x50) != DAT_009413c8 ||
           (((*(long *)(param_1 + 0x58) != DAT_009413d0 || *(long *)(param_1 + 0x60) != DAT_009413d8
             ) || *(long *)(param_1 + 0x68) != DAT_009413e0) ||
            *(long *)(param_1 + 0x70) != DAT_009413e8)) ||
          (((*(long *)(param_1 + 0x78) != DAT_009413f0 || *(long *)(param_1 + 0x80) != DAT_009413f8)
           || *(long *)(param_1 + 0x88) != DAT_00941400) ||
           *(long *)(param_1 + 0x90) != DAT_00941408)) ||
         ((((*(long *)(param_1 + 0x98) != DAT_00941410 || *(long *)(param_1 + 0xa0) != DAT_00941418)
           || *(long *)(param_1 + 0xa8) != DAT_00941420) ||
           *(long *)(param_1 + 0xb0) != DAT_00941428 ||
          (*(long *)(param_1 + 0xd8) != DAT_00941450 || *(long *)(param_1 + 0xe0) != DAT_00941458)))
         ))))) {
      if (((DAT_00941558 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00941558), iVar6 != 0)) {
        FUN_0030a280();
        FUN_0030a4b4(&DAT_009415f5);
        DAT_00941550 = &DAT_009415f5;
        FUN_00850a04(&DAT_00941558);
      }
      __src = DAT_00941550;
      uVar7 = strlen(DAT_00941550);
      goto joined_r0x00309844;
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 - 0x3c < 0xdd5) {
      lVar8 = FUN_00823060();
      lVar8 = lVar8 + (ulong)uVar1 * 1000000000;
      lVar4 = DAT_009414e0;
      do {
        if (lVar8 <= lVar4) break;
        lVar9 = FUN_0086d1c0(lVar4,lVar8,&DAT_009414e0);
        bVar5 = lVar9 != lVar4;
        lVar4 = lVar9;
      } while (bVar5);
      DAT_009414e8 = uVar1;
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
      uVar7 = 1;
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
      goto LAB_003099e4;
    }
    uVar10 = FUN_00309b20();
    FUN_002c318c(&local_60,uVar10);
    bVar2 = *param_2;
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  uVar7 = 0;
  *(ulong *)(param_2 + 8) = uStack_58;
  *(long *)param_2 = local_60;
  *(void **)(param_2 + 0x10) = local_50;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_003099e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x00209b20 | FUN_00309b20 */

undefined * FUN_00309b20(void)

{
  int iVar1;
  
  if (((DAT_00941570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941570), iVar1 != 0)) {
    FUN_0030a518();
    FUN_0030a714(&DAT_009415d5);
    DAT_00941568 = &DAT_009415d5;
    FUN_00850a04(&DAT_00941570);
    return DAT_00941568;
  }
  return DAT_00941568;
}


/* ELF VA 0x00209bbc | FUN_00309bbc */

void FUN_00309bbc(void)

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
  uStack_48 = 0xf0;
  local_50 = 0x575ebff69e432cfb;
  uStack_3f = 0x955652a5f08d432c;
  uStack_47 = 0x143a5f48d0463;
  uStack_40 = 0xe1;
  if (((DAT_00941518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941518), iVar2 != 0)) {
    FUN_00309c9c(&DAT_00941580,&local_50);
    __cxa_atexit(FUN_00309d74,&DAT_00941580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00209c9c | FUN_00309c9c */

void FUN_00309c9c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00209d74 | FUN_00309d74 */

void FUN_00309d74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00209d88 | FUN_00309d88 */

void FUN_00309d88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x95;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    param_1[2] = param_1[2] ^ 0x2137cb95ff634395;
  }
  return;
}


/* ELF VA 0x00209dd4 | FUN_00309dd4 */

void FUN_00309dd4(void)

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
  uStack_48 = 0x5c415a;
  local_50 = 0x2197d4186853564f;
  uStack_3d = 0x3d57586895d81d68;
  uStack_45 = 0x6e9d911b63;
  uStack_40 = 0x4b1349;
  if (((DAT_00941530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941530), iVar2 != 0)) {
    FUN_00309eb4(&DAT_0094159a,&local_50);
    __cxa_atexit(FUN_00309f9c,&DAT_0094159a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941530);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00209eb4 | FUN_00309eb4 */

void FUN_00309eb4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00209f9c | FUN_00309f9c */

void FUN_00309f9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00209fb0 | FUN_00309fb0 */

void FUN_00309fb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x3d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x33;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x1f3b16f0d3d333d;
    *param_1 = *param_1 ^ 0x1f3b16f0d3d333d;
    param_1[2] = param_1[2] ^ 0x1f3b16f0d3d333d;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0020a014 | FUN_0030a014 */

void FUN_0030a014(void)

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
  uStack_48 = 0x2563535cb11c;
  local_50 = 0x395760605853a609;
  uStack_3a = 0x573585aad1a7150;
  uStack_42 = 0x705f;
  uStack_40 = 0x25724e53a618;
  if (((DAT_00941548 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941548), iVar2 != 0)) {
    FUN_0030a0f4(&DAT_009415b6,&local_50);
    __cxa_atexit(FUN_0030a1f4,&DAT_009415b6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941548);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020a0f4 | FUN_0030a0f4 */

void FUN_0030a0f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020a1f4 | FUN_0030a1f4 */

void FUN_0030a1f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020a208 | FUN_0030a208 */

void FUN_0030a208(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x193305173d3dc37b;
    *param_1 = *param_1 ^ 0x193305173d3dc37b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x17;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 5;
    param_1[2] = param_1[2] ^ 0x193305173d3dc37b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3d3dc37b;
  }
  return;
}


/* ELF VA 0x0020a280 | FUN_0030a280 */

void FUN_0030a280(void)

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
  uStack_48 = 0x246dd1bd87d8e320;
  local_50 = 0x717b94be8cd7f435;
  uStack_38 = 0xd1ae87d0f529;
  uStack_40 = 0x387dd1ac84d0e529;
  local_32 = 0x397c;
  uStack_30 = 0xf1ad8cdeff26;
  if (((DAT_00941560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941560), iVar2 != 0)) {
    FUN_0030a360(&DAT_009415f5,&local_50);
    __cxa_atexit(FUN_0030a4a0,&DAT_009415f5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020a360 | FUN_0030a360 */

void FUN_0030a360(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020a4a0 | FUN_0030a4a0 */

void FUN_0030a4a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020a4b4 | FUN_0030a4b4 */

void FUN_0030a4b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xc9;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xf1;
    param_1[1] = param_1[1] ^ 0x511ff1c9e9b99147;
    *param_1 = *param_1 ^ 0x511ff1c9e9b99147;
    param_1[3] = param_1[3] ^ 0x511ff1c9e9b99147;
    param_1[2] = param_1[2] ^ 0x511ff1c9e9b99147;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe9b99147;
  }
  return;
}


/* ELF VA 0x0020a518 | FUN_0030a518 */

void FUN_0030a518(void)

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
  uStack_48 = 0xad856d3fa62184;
  local_50 = 0x27a5c06e34a93691;
  uStack_39 = 0xc1c1703da6258d6e;
  uStack_41 = 0x6e;
  uStack_40 = 0xe1c07438b33685;
  if (((DAT_00941578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941578), iVar2 != 0)) {
    FUN_0030a5f8(&DAT_009415d5,&local_50);
    __cxa_atexit(FUN_0030a700,&DAT_009415d5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941578);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020a5f8 | FUN_0030a5f8 */

void FUN_0030a5f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020a700 | FUN_0030a700 */

void FUN_0030a700(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020a714 | FUN_0030a714 */

void FUN_0030a714(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x19;
    param_1[1] = param_1[1] ^ 0x7c1a51951c753e3;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0x7c1a51951c753e3;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x51c753e3;
  }
  return;
}


/* ELF VA 0x0020a798 | FUN_0030a798 */

undefined1 *
FUN_0030a798(long *param_1,undefined1 *param_2,undefined1 *param_3,long param_4,ulong param_5)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  size_t sVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  puVar6 = (undefined1 *)param_1[1];
  if ((long)param_5 <= param_1[2] - (long)puVar6) {
    lVar17 = (long)puVar6 - (long)param_2;
    if (lVar17 < (long)param_5) {
      puVar7 = param_3 + lVar17;
      sVar15 = param_4 - (long)puVar7;
      if (sVar15 != 0) {
        memmove(puVar6,puVar7,sVar15);
      }
      puVar16 = puVar6 + sVar15;
      param_1[1] = (long)puVar16;
      if (lVar17 < 1) {
        return param_2;
      }
      puVar18 = puVar16 + -param_5;
    }
    else {
      puVar7 = param_3 + param_5;
      puVar18 = puVar6 + -param_5;
      puVar16 = puVar6;
    }
    puVar9 = puVar16;
    if (puVar18 < puVar6) {
      puVar12 = puVar6 + (param_5 - (long)puVar16);
      puVar5 = puVar16;
      if (((undefined1 *)0x1f < puVar12) && (0x1f < param_5)) {
        puVar14 = (undefined1 *)((ulong)puVar12 & 0xffffffffffffffe0);
        puVar4 = (undefined8 *)(puVar16 + 0x10);
        puVar13 = (undefined8 *)(puVar18 + 0x10);
        puVar9 = puVar14;
        do {
          puVar1 = puVar13 + -1;
          uVar19 = puVar13[-2];
          uVar21 = puVar13[1];
          uVar20 = *puVar13;
          puVar9 = puVar9 + -0x20;
          puVar13 = puVar13 + 4;
          puVar4[-1] = *puVar1;
          puVar4[-2] = uVar19;
          puVar4[1] = uVar21;
          *puVar4 = uVar20;
          puVar4 = puVar4 + 4;
        } while (puVar9 != (undefined1 *)0x0);
        puVar9 = puVar16 + (long)puVar14;
        puVar5 = puVar16 + (long)puVar14;
        puVar18 = puVar18 + (long)puVar14;
        if (puVar12 == puVar14) goto LAB_0030a974;
      }
      do {
        puVar12 = puVar18 + 1;
        *puVar5 = *puVar18;
        puVar9 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        puVar18 = puVar12;
      } while (puVar12 != puVar6);
    }
LAB_0030a974:
    param_1[1] = (long)puVar9;
    if (puVar16 != param_2 + param_5) {
      sVar15 = (long)puVar16 - (long)(param_2 + param_5);
      memmove(puVar16 + -sVar15,param_2,sVar15);
    }
    if ((long)puVar7 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar7 - (long)param_3);
    return param_2;
  }
  lVar17 = *param_1;
  puVar16 = puVar6 + (param_5 - lVar17);
  if ((long)puVar16 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar3 = param_1[2] - lVar17;
  puVar18 = param_2 + -lVar17;
  puVar7 = (undefined1 *)(uVar3 * 2);
  if (puVar7 < puVar16 || (long)puVar7 - (long)puVar16 == 0) {
    puVar7 = puVar16;
  }
  if (0x3ffffffffffffffe < uVar3) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar2 = 0;
    puVar9 = puVar18 + param_5;
    puVar5 = puVar18;
    puVar16 = puVar18;
    if (7 < param_5) goto LAB_0030a8e8;
LAB_0030aa28:
    do {
      puVar18 = puVar5 + 1;
      *puVar5 = *param_3;
      puVar5 = puVar18;
      param_3 = param_3 + 1;
    } while (puVar18 != puVar9);
  }
  else {
    lVar2 = FUN_0086ab34(puVar7);
    puVar16 = puVar18 + lVar2;
    puVar9 = puVar16 + param_5;
    puVar5 = puVar16;
    if (param_5 < 8) goto LAB_0030aa28;
LAB_0030a8e8:
    puVar5 = puVar16;
    if (param_2 + ((lVar2 - (long)param_3) - lVar17) < (undefined1 *)0x20) goto LAB_0030aa28;
    if (param_5 < 0x20) {
      uVar8 = 0;
LAB_0030a9e4:
      uVar3 = param_5 & 0x7ffffffffffffff8;
      lVar10 = uVar8 - uVar3;
      puVar4 = (undefined8 *)(param_3 + uVar8);
      puVar13 = (undefined8 *)(param_2 + lVar2 + (uVar8 - lVar17));
      do {
        lVar10 = lVar10 + 8;
        *puVar13 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar10 != 0);
      puVar5 = puVar16 + uVar3;
      param_3 = param_3 + uVar3;
      if (uVar3 != param_5) goto LAB_0030aa28;
    }
    else {
      uVar8 = param_5 & 0x7fffffffffffffe0;
      puVar4 = (undefined8 *)(param_3 + 0x10);
      puVar13 = (undefined8 *)(puVar18 + lVar2 + 0x10);
      uVar3 = uVar8;
      do {
        puVar1 = puVar4 + -1;
        uVar19 = puVar4[-2];
        uVar21 = puVar4[1];
        uVar20 = *puVar4;
        uVar3 = uVar3 - 0x20;
        puVar4 = puVar4 + 4;
        puVar13[-1] = *puVar1;
        puVar13[-2] = uVar19;
        puVar13[1] = uVar21;
        *puVar13 = uVar20;
        puVar13 = puVar13 + 4;
      } while (uVar3 != 0);
      if (uVar8 != param_5) {
        if ((param_5 & 0x18) == 0) {
          param_3 = param_3 + uVar8;
          puVar5 = puVar16 + uVar8;
          goto LAB_0030aa28;
        }
        goto LAB_0030a9e4;
      }
    }
  }
  puVar5 = (undefined1 *)*param_1;
  puVar18 = puVar16;
  if (puVar5 == param_2) {
    sVar15 = (long)puVar6 - (long)param_2;
    goto joined_r0x0030ab2c;
  }
  uVar3 = (long)param_2 - (long)puVar5;
  puVar6 = param_2;
  if ((uVar3 < 0x20) || ((ulong)(lVar17 - lVar2) < 0x20)) {
LAB_0030aaa8:
    do {
      puVar6 = puVar6 + -1;
      puVar18 = puVar18 + -1;
      *puVar18 = *puVar6;
    } while (puVar6 != puVar5);
  }
  else {
    puVar13 = (undefined8 *)(param_2 + -0x10);
    uVar11 = uVar3 & 0xffffffffffffffe0;
    puVar6 = param_2 + -uVar11;
    puVar18 = puVar16 + -uVar11;
    puVar4 = (undefined8 *)((long)puVar13 + (lVar2 - lVar17));
    uVar8 = uVar11;
    do {
      puVar1 = puVar13 + -1;
      uVar21 = puVar13[-2];
      uVar20 = puVar13[1];
      uVar19 = *puVar13;
      uVar8 = uVar8 - 0x20;
      puVar13 = puVar13 + -4;
      puVar4[-1] = *puVar1;
      puVar4[-2] = uVar21;
      puVar4[1] = uVar20;
      *puVar4 = uVar19;
      puVar4 = puVar4 + -4;
    } while (uVar8 != 0);
    if (uVar3 != uVar11) goto LAB_0030aaa8;
  }
  puVar6 = (undefined1 *)param_1[1];
  sVar15 = (long)puVar6 - (long)param_2;
joined_r0x0030ab2c:
  if (puVar6 != param_2) {
    memmove(puVar9,param_2,sVar15);
  }
  __ptr = (void *)*param_1;
  param_1[2] = (long)(puVar7 + lVar2);
  *param_1 = (long)puVar18;
  param_1[1] = (long)(puVar9 + sVar15);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar16;
}


/* ELF VA 0x0020ab3c | FUN_0030ab3c */

undefined1 *
FUN_0030ab3c(undefined8 *param_1,undefined1 *param_2,void *param_3,long param_4,size_t param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  size_t sVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  puVar7 = (undefined1 *)param_1[1];
  if ((long)param_5 <= param_1[2] - (long)puVar7) {
    lVar3 = (long)puVar7 - (long)param_2;
    if (lVar3 < (long)param_5) {
      pvVar4 = (void *)((long)param_3 + lVar3);
      sVar5 = param_4 - (long)pvVar4;
      if (sVar5 != 0) {
        memmove(puVar7,pvVar4,sVar5);
      }
      puVar1 = puVar7 + sVar5;
      param_1[1] = puVar1;
      if (lVar3 < 1) {
        return param_2;
      }
      puVar15 = puVar1 + -param_5;
    }
    else {
      pvVar4 = (void *)((long)param_3 + param_5);
      puVar15 = puVar7 + -param_5;
      puVar1 = puVar7;
    }
    puVar9 = puVar1;
    if (puVar15 < puVar7) {
      puVar12 = puVar7 + (param_5 - (long)puVar1);
      puVar16 = puVar1;
      if (((undefined1 *)0x1f < puVar12) && (0x1f < param_5)) {
        puVar13 = (undefined1 *)((ulong)puVar12 & 0xffffffffffffffe0);
        puVar11 = (undefined8 *)(puVar1 + 0x10);
        puVar10 = (undefined8 *)(puVar15 + 0x10);
        puVar9 = puVar13;
        do {
          puVar2 = puVar10 + -1;
          uVar17 = puVar10[-2];
          uVar19 = puVar10[1];
          uVar18 = *puVar10;
          puVar9 = puVar9 + -0x20;
          puVar10 = puVar10 + 4;
          puVar11[-1] = *puVar2;
          puVar11[-2] = uVar17;
          puVar11[1] = uVar19;
          *puVar11 = uVar18;
          puVar11 = puVar11 + 4;
        } while (puVar9 != (undefined1 *)0x0);
        puVar9 = puVar1 + (long)puVar13;
        puVar16 = puVar1 + (long)puVar13;
        puVar15 = puVar15 + (long)puVar13;
        if (puVar12 == puVar13) goto LAB_0030ad88;
      }
      do {
        puVar12 = puVar15 + 1;
        *puVar16 = *puVar15;
        puVar9 = puVar16 + 1;
        puVar16 = puVar16 + 1;
        puVar15 = puVar12;
      } while (puVar12 != puVar7);
    }
LAB_0030ad88:
    param_1[1] = puVar9;
    if (puVar1 != param_2 + param_5) {
      sVar5 = (long)puVar1 - (long)(param_2 + param_5);
      memmove(puVar1 + -sVar5,param_2,sVar5);
    }
    if ((long)pvVar4 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)pvVar4 - (long)param_3);
    return param_2;
  }
  puVar15 = (undefined1 *)*param_1;
  puVar1 = puVar7 + (param_5 - (long)puVar15);
  if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar6 = param_1[2] - (long)puVar15;
  uVar14 = (long)param_2 - (long)puVar15;
  puVar9 = (undefined1 *)(uVar6 * 2);
  if (puVar9 < puVar1 || (long)puVar9 - (long)puVar1 == 0) {
    puVar9 = puVar1;
  }
  if (0x3ffffffffffffffe < uVar6) {
    puVar9 = (undefined1 *)0x7fffffffffffffff;
  }
  lVar3 = 0;
  if (puVar9 != (undefined1 *)0x0) {
    lVar3 = FUN_0086ab34();
  }
  puVar1 = (undefined1 *)(lVar3 + uVar14);
  memcpy(puVar1,param_3,param_5);
  puVar16 = puVar1;
  if (puVar15 == param_2) goto LAB_0030ac60;
  puVar7 = param_2;
  if ((uVar14 < 0x20) || ((ulong)((long)puVar15 - lVar3) < 0x20)) {
LAB_0030ac4c:
    do {
      puVar7 = puVar7 + -1;
      puVar16 = puVar16 + -1;
      *puVar16 = *puVar7;
    } while (puVar7 != puVar15);
  }
  else {
    puVar10 = (undefined8 *)(param_2 + -0x10);
    uVar8 = uVar14 & 0xffffffffffffffe0;
    puVar7 = param_2 + -uVar8;
    puVar16 = puVar1 + -uVar8;
    puVar11 = (undefined8 *)((long)puVar10 + (lVar3 - (long)puVar15));
    uVar6 = uVar8;
    do {
      puVar2 = puVar10 + -1;
      uVar19 = puVar10[-2];
      uVar18 = puVar10[1];
      uVar17 = *puVar10;
      uVar6 = uVar6 - 0x20;
      puVar10 = puVar10 + -4;
      puVar11[-1] = *puVar2;
      puVar11[-2] = uVar19;
      puVar11[1] = uVar18;
      *puVar11 = uVar17;
      puVar11 = puVar11 + -4;
    } while (uVar6 != 0);
    if (uVar14 != uVar8) goto LAB_0030ac4c;
  }
  puVar7 = (undefined1 *)param_1[1];
LAB_0030ac60:
  if (puVar7 != param_2) {
    memmove(puVar1 + param_5,param_2,(long)puVar7 - (long)param_2);
  }
  pvVar4 = (void *)*param_1;
  param_1[2] = puVar9 + lVar3;
  *param_1 = puVar16;
  param_1[1] = puVar1 + param_5 + ((long)puVar7 - (long)param_2);
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  return puVar1;
}


/* ELF VA 0x0020ade4 | FUN_0030ade4 */

undefined1 *
FUN_0030ade4(long *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,ulong param_5
            )

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  size_t sVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  puVar7 = (undefined1 *)param_1[1];
  if ((long)param_5 <= param_1[2] - (long)puVar7) {
    lVar17 = (long)puVar7 - (long)param_2;
    puVar6 = puVar7;
    if (lVar17 < (long)param_5) {
      puVar8 = param_3 + lVar17;
      if (puVar8 == param_4) {
        param_1[1] = (long)puVar7;
      }
      else {
        puVar5 = param_2 + (long)param_4 + (-(long)puVar7 - (long)param_3);
        puVar18 = puVar7;
        puVar9 = puVar8;
        if ((puVar5 < (undefined1 *)0x20) || ((ulong)((long)param_2 - (long)param_3) < 0x20)) {
LAB_0030af10:
          do {
            puVar5 = puVar9 + 1;
            puVar6 = puVar18 + 1;
            *puVar18 = *puVar9;
            puVar18 = puVar6;
            puVar9 = puVar5;
          } while (puVar5 != param_4);
        }
        else {
          puVar4 = (undefined8 *)(puVar7 + 0x10);
          puVar13 = (undefined1 *)((ulong)puVar5 & 0xffffffffffffffe0);
          puVar6 = puVar7 + (long)puVar13;
          puVar14 = (undefined8 *)(param_3 + ((long)puVar4 - (long)param_2));
          puVar18 = puVar13;
          do {
            puVar1 = puVar14 + -1;
            uVar19 = puVar14[-2];
            uVar21 = puVar14[1];
            uVar20 = *puVar14;
            puVar18 = puVar18 + -0x20;
            puVar14 = puVar14 + 4;
            puVar4[-1] = *puVar1;
            puVar4[-2] = uVar19;
            puVar4[1] = uVar21;
            *puVar4 = uVar20;
            puVar4 = puVar4 + 4;
          } while (puVar18 != (undefined1 *)0x0);
          puVar18 = puVar6;
          puVar9 = puVar8 + (long)puVar13;
          if (puVar5 != puVar13) goto LAB_0030af10;
        }
        param_1[1] = (long)puVar6;
      }
      if (lVar17 < 1) {
        return param_2;
      }
      puVar18 = puVar6 + -param_5;
    }
    else {
      puVar8 = param_3 + param_5;
      puVar18 = puVar7 + -param_5;
    }
    puVar9 = puVar6;
    if (puVar18 < puVar7) {
      puVar13 = puVar7 + (param_5 - (long)puVar6);
      puVar5 = puVar6;
      if (((undefined1 *)0x1f < puVar13) && (0x1f < param_5)) {
        puVar15 = (undefined1 *)((ulong)puVar13 & 0xffffffffffffffe0);
        puVar4 = (undefined8 *)(puVar6 + 0x10);
        puVar14 = (undefined8 *)(puVar18 + 0x10);
        puVar9 = puVar15;
        do {
          puVar1 = puVar14 + -1;
          uVar19 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          puVar9 = puVar9 + -0x20;
          puVar14 = puVar14 + 4;
          puVar4[-1] = *puVar1;
          puVar4[-2] = uVar19;
          puVar4[1] = uVar21;
          *puVar4 = uVar20;
          puVar4 = puVar4 + 4;
        } while (puVar9 != (undefined1 *)0x0);
        puVar9 = puVar6 + (long)puVar15;
        puVar5 = puVar6 + (long)puVar15;
        puVar18 = puVar18 + (long)puVar15;
        if (puVar13 == puVar15) goto LAB_0030b020;
      }
      do {
        puVar13 = puVar18 + 1;
        *puVar5 = *puVar18;
        puVar9 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        puVar18 = puVar13;
      } while (puVar13 != puVar7);
    }
LAB_0030b020:
    param_1[1] = (long)puVar9;
    if (puVar6 != param_2 + param_5) {
      sVar16 = (long)puVar6 - (long)(param_2 + param_5);
      memmove(puVar6 + -sVar16,param_2,sVar16);
    }
    if ((long)puVar8 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar8 - (long)param_3);
    return param_2;
  }
  lVar17 = *param_1;
  puVar6 = puVar7 + (param_5 - lVar17);
  if ((long)puVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar3 = param_1[2] - lVar17;
  puVar18 = param_2 + -lVar17;
  puVar8 = (undefined1 *)(uVar3 * 2);
  if (puVar8 < puVar6 || (long)puVar8 - (long)puVar6 == 0) {
    puVar8 = puVar6;
  }
  if (0x3ffffffffffffffe < uVar3) {
    puVar8 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar8 == (undefined1 *)0x0) {
    lVar2 = 0;
    puVar9 = puVar18 + param_5;
    puVar5 = puVar18;
    puVar6 = puVar18;
    if (7 < param_5) goto LAB_0030af94;
LAB_0030b0f8:
    do {
      puVar18 = puVar5 + 1;
      *puVar5 = *param_3;
      puVar5 = puVar18;
      param_3 = param_3 + 1;
    } while (puVar18 != puVar9);
  }
  else {
    lVar2 = FUN_0086ab34(puVar8);
    puVar6 = puVar18 + lVar2;
    puVar9 = puVar6 + param_5;
    puVar5 = puVar6;
    if (param_5 < 8) goto LAB_0030b0f8;
LAB_0030af94:
    puVar5 = puVar6;
    if (param_2 + ((lVar2 - (long)param_3) - lVar17) < (undefined1 *)0x20) goto LAB_0030b0f8;
    if (param_5 < 0x20) {
      uVar10 = 0;
LAB_0030b0b4:
      uVar3 = param_5 & 0x7ffffffffffffff8;
      lVar11 = uVar10 - uVar3;
      puVar4 = (undefined8 *)(param_3 + uVar10);
      puVar14 = (undefined8 *)(param_2 + lVar2 + (uVar10 - lVar17));
      do {
        lVar11 = lVar11 + 8;
        *puVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar11 != 0);
      puVar5 = puVar6 + uVar3;
      param_3 = param_3 + uVar3;
      if (uVar3 != param_5) goto LAB_0030b0f8;
    }
    else {
      uVar10 = param_5 & 0x7fffffffffffffe0;
      puVar4 = (undefined8 *)(param_3 + 0x10);
      puVar14 = (undefined8 *)(puVar18 + lVar2 + 0x10);
      uVar3 = uVar10;
      do {
        puVar1 = puVar4 + -1;
        uVar19 = puVar4[-2];
        uVar21 = puVar4[1];
        uVar20 = *puVar4;
        uVar3 = uVar3 - 0x20;
        puVar4 = puVar4 + 4;
        puVar14[-1] = *puVar1;
        puVar14[-2] = uVar19;
        puVar14[1] = uVar21;
        *puVar14 = uVar20;
        puVar14 = puVar14 + 4;
      } while (uVar3 != 0);
      if (uVar10 != param_5) {
        if ((param_5 & 0x18) == 0) {
          param_3 = param_3 + uVar10;
          puVar5 = puVar6 + uVar10;
          goto LAB_0030b0f8;
        }
        goto LAB_0030b0b4;
      }
    }
  }
  puVar5 = (undefined1 *)*param_1;
  puVar18 = puVar6;
  if (puVar5 == param_2) {
    sVar16 = (long)puVar7 - (long)param_2;
    goto joined_r0x0030b1f8;
  }
  uVar3 = (long)param_2 - (long)puVar5;
  puVar7 = param_2;
  if ((uVar3 < 0x20) || ((ulong)(lVar17 - lVar2) < 0x20)) {
LAB_0030b178:
    do {
      puVar7 = puVar7 + -1;
      puVar18 = puVar18 + -1;
      *puVar18 = *puVar7;
    } while (puVar7 != puVar5);
  }
  else {
    puVar14 = (undefined8 *)(param_2 + -0x10);
    uVar12 = uVar3 & 0xffffffffffffffe0;
    puVar7 = param_2 + -uVar12;
    puVar18 = puVar6 + -uVar12;
    puVar4 = (undefined8 *)((long)puVar14 + (lVar2 - lVar17));
    uVar10 = uVar12;
    do {
      puVar1 = puVar14 + -1;
      uVar21 = puVar14[-2];
      uVar20 = puVar14[1];
      uVar19 = *puVar14;
      uVar10 = uVar10 - 0x20;
      puVar14 = puVar14 + -4;
      puVar4[-1] = *puVar1;
      puVar4[-2] = uVar21;
      puVar4[1] = uVar20;
      *puVar4 = uVar19;
      puVar4 = puVar4 + -4;
    } while (uVar10 != 0);
    if (uVar3 != uVar12) goto LAB_0030b178;
  }
  puVar7 = (undefined1 *)param_1[1];
  sVar16 = (long)puVar7 - (long)param_2;
joined_r0x0030b1f8:
  if (puVar7 != param_2) {
    memmove(puVar9,param_2,sVar16);
  }
  __ptr = (void *)*param_1;
  param_1[2] = (long)(puVar8 + lVar2);
  *param_1 = (long)puVar18;
  param_1[1] = (long)(puVar9 + sVar16);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar6;
}


/* ELF VA 0x0020b208 | _INIT_4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_4(void)

{
  DAT_00941384 = 1;
  _DAT_00941388 = 0x78c389bd00000000;
  _DAT_00941380 = 0;
  DAT_00941390 = 0;
  DAT_009413a0 = 0;
  _DAT_00941398 = 0;
  DAT_009413b0 = 0;
  DAT_009413a8 = 0;
  DAT_009413c0 = 0;
  DAT_009413b8 = 0;
  DAT_009413d0 = 0;
  DAT_009413c8 = 0;
  DAT_009413e0 = 0;
  DAT_009413d8 = 0;
  DAT_009413f0 = 0;
  DAT_009413e8 = 0;
  DAT_00941400 = 0;
  DAT_009413f8 = 0;
  DAT_00941410 = 0;
  DAT_00941408 = 0;
  DAT_00941420 = 0;
  DAT_00941418 = 0;
  _DAT_00941430 = 0;
  DAT_00941428 = 0;
  _DAT_00941440 = 0;
  _DAT_00941438 = 0;
  DAT_00941450._0_1_ = 0;
  _DAT_00941448 = 0;
  ram0x00941459 = 0;
  DAT_00941450._1_7_ = 0;
  DAT_00941458._0_1_ = 0;
  DAT_00941480 = 0;
  _DAT_00941478 = 0;
  DAT_00941470 = 0;
  DAT_00941468 = 0;
  uRam0000000000941490 = 0;
  DAT_00941488 = 0;
  __cxa_atexit(FUN_002d6f84,&DAT_00941380,&PTR_LOOP_008764b0);
  DAT_009414f0 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_009414f0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0020b2c4 | FUN_0030b2c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030b2c4(void)

{
  FUN_00828d90(&DAT_00942818);
  DAT_00883338 = 0x3c;
  DAT_00941e20 = 0;
  uRam000000000094268b = 0;
  _DAT_00942683 = 0;
  DAT_00941e24 = 0;
  DAT_00941e28 = 0;
  DAT_00941e38 = 0;
  DAT_00941e30 = 0;
  uRam0000000000942750 = 0;
  _DAT_00942748 = 0;
  uRam0000000000942760 = 0;
  _DAT_00942758 = 0;
  memset(&DAT_00941620,0,0x800);
  FUN_00828dbc(&DAT_00942818);
  return;
}


/* ELF VA 0x0020b33c | FUN_0030b33c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0030b33c(char param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 undefined8 *param_6,undefined8 *param_7,long *param_8,ulong *param_9)

{
  ushort *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  size_t __n;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  ushort *puVar17;
  long lVar18;
  ulong uVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  ulong local_80;
  size_t sStack_78;
  undefined1 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = FUN_0032d030();
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_0032d048(), (uVar10 & 1) != 0)) ||
     (uVar10 = FUN_00309320(1), (uVar10 & 1) == 0)) {
    if (((DAT_00941e48 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00941e48), iVar9 != 0)) {
      FUN_0030d930();
      FUN_0030db2c(&DAT_00942768);
      DAT_00941e40 = &DAT_00942768;
      FUN_00850a04(&DAT_00941e48);
    }
    pcVar15 = DAT_00941e40;
    __n = strlen(DAT_00941e40);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_0030b648;
    }
    if (__n < 0x17) {
      puVar16 = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0030b504;
      *puVar16 = 0;
      bVar35 = (byte)*param_9;
    }
    else {
      puVar16 = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      local_80 = (__n | 0xf) + 2;
      sStack_78 = __n;
      local_70 = puVar16;
LAB_0030b504:
      memmove(puVar16,pcVar15,__n);
      puVar16[__n] = 0;
      bVar35 = (byte)*param_9;
    }
    if ((bVar35 & 1) != 0) {
      free((void *)param_9[2]);
    }
    __n = 0;
    param_9[1] = sStack_78;
    *param_9 = local_80;
    param_9[2] = (ulong)local_70;
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
    goto LAB_0030b648;
  }
  FUN_00828d90(&DAT_00942818);
  DAT_00941e20 = 0;
  memset(&DAT_00941620,0,0x800);
  uRam000000000094268b = 0;
  _DAT_00942683 = 0;
  uRam0000000000942750 = 0;
  _DAT_00942748 = 0;
  uRam0000000000942760 = 0;
  _DAT_00942758 = 0;
  if (param_1 == '\x02') {
    if (param_2 != 0x78c389bd) {
      if (((DAT_00941e78 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00941e78), iVar9 != 0)) {
        FUN_0030dde0();
        FUN_0030dfbc(&DAT_009426f2);
        DAT_00941e70 = &DAT_009426f2;
        FUN_00850a04(&DAT_00941e78);
      }
      pcVar15 = DAT_00941e70;
      __n = strlen(DAT_00941e70);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_0030b648;
      }
      if (0x16 < __n) {
        uVar10 = (__n | 0xf) + 1;
        puVar16 = (undefined1 *)FUN_0086ab34(uVar10);
        goto LAB_0030b5dc;
      }
LAB_0030b5a0:
      puVar16 = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0030b5ec;
      goto LAB_0030b5fc;
    }
    if (((param_3 ^ 0xffffffff) & 7) != 0) {
      uVar11 = FUN_0030b99c();
      FUN_002c318c(&local_80,uVar11);
      goto LAB_0030b600;
    }
    if (*param_8 == param_8[1]) {
      uVar11 = FUN_0030ba38();
      FUN_002c318c(&local_80,uVar11);
      goto LAB_0030b600;
    }
    if (param_4 - 0xe11 < 0xfffff22b) {
      uVar11 = FUN_0030bad4();
      FUN_002c318c(&local_80,uVar11);
      goto LAB_0030b600;
    }
    uVar4 = param_6[1];
    uVar11 = *param_6;
    auVar52[1] = -((char)((ulong)uVar11 >> 8) != '\0');
    auVar52[0] = -((char)uVar11 != '\0');
    auVar52[2] = -((char)((ulong)uVar11 >> 0x10) != '\0');
    auVar52[3] = -((char)((ulong)uVar11 >> 0x18) != '\0');
    auVar52[4] = -((char)((ulong)uVar11 >> 0x20) != '\0');
    auVar52[5] = -((char)((ulong)uVar11 >> 0x28) != '\0');
    auVar52[6] = -((char)((ulong)uVar11 >> 0x30) != '\0');
    auVar52[7] = -((char)((ulong)uVar11 >> 0x38) != '\0');
    auVar52[8] = -((char)uVar4 != '\0');
    auVar52[9] = -((char)((ulong)uVar4 >> 8) != '\0');
    auVar52[10] = -((char)((ulong)uVar4 >> 0x10) != '\0');
    auVar52[0xb] = -((char)((ulong)uVar4 >> 0x18) != '\0');
    auVar52[0xc] = -((char)((ulong)uVar4 >> 0x20) != '\0');
    auVar52[0xd] = -((char)((ulong)uVar4 >> 0x28) != '\0');
    auVar52[0xe] = -((char)((ulong)uVar4 >> 0x30) != '\0');
    auVar52[0xf] = -((char)((ulong)uVar4 >> 0x38) != '\0');
    bVar35 = NEON_umaxv(auVar52,1);
    if ((bVar35 & 1) == 0) {
LAB_0030b7a0:
      uVar11 = FUN_0030bb70();
      FUN_002c318c(&local_80,uVar11);
      goto LAB_0030b600;
    }
    uVar8 = param_7[1];
    uVar7 = *param_7;
    uVar4 = param_7[3];
    uVar11 = param_7[2];
    bVar35 = ~-((char)uVar11 == '\0');
    bVar21 = ~-((char)((ulong)uVar11 >> 8) == '\0');
    bVar23 = ~-((char)((ulong)uVar11 >> 0x10) == '\0');
    bVar25 = ~-((char)((ulong)uVar11 >> 0x18) == '\0');
    bVar27 = ~-((char)((ulong)uVar11 >> 0x20) == '\0');
    bVar29 = ~-((char)((ulong)uVar11 >> 0x28) == '\0');
    bVar31 = ~-((char)((ulong)uVar11 >> 0x30) == '\0');
    bVar33 = ~-((char)((ulong)uVar11 >> 0x38) == '\0');
    bVar36 = ~-((char)uVar4 == '\0') & 1;
    bVar37 = ~-((char)((ulong)uVar4 >> 8) == '\0') & 2;
    bVar38 = ~-((char)((ulong)uVar4 >> 0x10) == '\0') & 4;
    bVar39 = ~-((char)((ulong)uVar4 >> 0x18) == '\0') & 8;
    bVar40 = ~-((char)((ulong)uVar4 >> 0x20) == '\0') & 0x10;
    bVar41 = ~-((char)((ulong)uVar4 >> 0x28) == '\0') & 0x20;
    bVar42 = ~-((char)((ulong)uVar4 >> 0x30) == '\0') & 0x40;
    bVar43 = ~-((char)((ulong)uVar4 >> 0x38) == '\0') & 0x80;
    bVar20 = ~-((char)uVar7 == '\0');
    bVar22 = ~-((char)((ulong)uVar7 >> 8) == '\0');
    bVar24 = ~-((char)((ulong)uVar7 >> 0x10) == '\0');
    bVar26 = ~-((char)((ulong)uVar7 >> 0x18) == '\0');
    bVar28 = ~-((char)((ulong)uVar7 >> 0x20) == '\0');
    bVar30 = ~-((char)((ulong)uVar7 >> 0x28) == '\0');
    bVar32 = ~-((char)((ulong)uVar7 >> 0x30) == '\0');
    bVar34 = ~-((char)((ulong)uVar7 >> 0x38) == '\0');
    bVar44 = ~-((char)uVar8 == '\0') & 1;
    bVar45 = ~-((char)((ulong)uVar8 >> 8) == '\0') & 2;
    bVar46 = ~-((char)((ulong)uVar8 >> 0x10) == '\0') & 4;
    bVar47 = ~-((char)((ulong)uVar8 >> 0x18) == '\0') & 8;
    bVar48 = ~-((char)((ulong)uVar8 >> 0x20) == '\0') & 0x10;
    bVar49 = ~-((char)((ulong)uVar8 >> 0x28) == '\0') & 0x20;
    bVar50 = ~-((char)((ulong)uVar8 >> 0x30) == '\0') & 0x40;
    bVar51 = ~-((char)((ulong)uVar8 >> 0x38) == '\0') & 0x80;
    auVar53[8] = bVar36;
    auVar53._0_8_ =
         CONCAT17(bVar33,CONCAT16(bVar31,CONCAT15(bVar29,CONCAT14(bVar27,CONCAT13(bVar25,CONCAT12(
                                                  bVar23,CONCAT11(bVar21,bVar35))))))) &
         0x8040201008040201;
    auVar53[9] = bVar37;
    auVar53[10] = bVar38;
    auVar53[0xb] = bVar39;
    auVar53[0xc] = bVar40;
    auVar53[0xd] = bVar41;
    auVar53[0xe] = bVar42;
    auVar53[0xf] = bVar43;
    auVar3[8] = bVar36;
    auVar3._0_8_ = CONCAT17(bVar33,CONCAT16(bVar31,CONCAT15(bVar29,CONCAT14(bVar27,CONCAT13(bVar25,
                                                  CONCAT12(bVar23,CONCAT11(bVar21,bVar35))))))) &
                   0x8040201008040201;
    auVar3[9] = bVar37;
    auVar3[10] = bVar38;
    auVar3[0xb] = bVar39;
    auVar3[0xc] = bVar40;
    auVar3[0xd] = bVar41;
    auVar3[0xe] = bVar42;
    auVar3[0xf] = bVar43;
    auVar52 = NEON_ext(auVar53,auVar3,8,1);
    auVar5[8] = bVar44;
    auVar5._0_8_ = CONCAT17(bVar34,CONCAT16(bVar32,CONCAT15(bVar30,CONCAT14(bVar28,CONCAT13(bVar26,
                                                  CONCAT12(bVar24,CONCAT11(bVar22,bVar20))))))) &
                   0x8040201008040201;
    auVar5[9] = bVar45;
    auVar5[10] = bVar46;
    auVar5[0xb] = bVar47;
    auVar5[0xc] = bVar48;
    auVar5[0xd] = bVar49;
    auVar5[0xe] = bVar50;
    auVar5[0xf] = bVar51;
    auVar6[8] = bVar44;
    auVar6._0_8_ = CONCAT17(bVar34,CONCAT16(bVar32,CONCAT15(bVar30,CONCAT14(bVar28,CONCAT13(bVar26,
                                                  CONCAT12(bVar24,CONCAT11(bVar22,bVar20))))))) &
                   0x8040201008040201;
    auVar6[9] = bVar45;
    auVar6[10] = bVar46;
    auVar6[0xb] = bVar47;
    auVar6[0xc] = bVar48;
    auVar6[0xd] = bVar49;
    auVar6[0xe] = bVar50;
    auVar6[0xf] = bVar51;
    auVar53 = NEON_ext(auVar5,auVar6,8,1);
    if (CONCAT22((CONCAT11(auVar52[0],bVar35) & 0xff01) + (CONCAT11(auVar52[1],bVar21) & 0xff02) +
                 (CONCAT11(auVar52[2],bVar23) & 0xff04) + (CONCAT11(auVar52[3],bVar25) & 0xff08) +
                 (CONCAT11(auVar52[4],bVar27) & 0xff10) + (CONCAT11(auVar52[5],bVar29) & 0xff20) +
                 (CONCAT11(auVar52[6],bVar31) & 0xff40) + (CONCAT11(auVar52[7],bVar33) & 0xff80),
                 (CONCAT11(auVar53[0],bVar20) & 0xff01) + (CONCAT11(auVar53[1],bVar22) & 0xff02) +
                 (CONCAT11(auVar53[2],bVar24) & 0xff04) + (CONCAT11(auVar53[3],bVar26) & 0xff08) +
                 (CONCAT11(auVar53[4],bVar28) & 0xff10) + (CONCAT11(auVar53[5],bVar30) & 0xff20) +
                 (CONCAT11(auVar53[6],bVar32) & 0xff40) + (CONCAT11(auVar53[7],bVar34) & 0xff80)) ==
        0) goto LAB_0030b7a0;
    DAT_00941e24 = 1;
    param_5 = param_5 & 0xffff;
    DAT_00941e28 = param_3;
    DAT_00941e38 = FUN_00823060();
    DAT_00941e30 = DAT_00941e38 + (ulong)param_4 * 1000000000;
    uRam000000000094268b = param_6[1];
    _DAT_00942683 = *param_6;
    uRam0000000000942750 = param_7[1];
    _DAT_00942748 = *param_7;
    uRam0000000000942760 = param_7[3];
    _DAT_00942758 = param_7[2];
    puVar17 = (ushort *)*param_8;
    puVar1 = (ushort *)param_8[1];
    if (0x10e < param_5 - 0x1e) {
      param_5 = 0x3c;
    }
    DAT_00883338 = (undefined2)param_5;
    if (puVar17 == puVar1) {
LAB_0030b7e0:
      uVar11 = FUN_0030cba8();
      FUN_002c318c(&local_80,uVar11);
      goto LAB_0030b600;
    }
    lVar18 = 0;
    uVar10 = 0;
    do {
      if ((0xff00 < (ushort)(*puVar17 - 0x100)) && (uVar19 = *(ulong *)(puVar17 + 4), uVar19 != 0))
      {
        uVar12 = FUN_0030bc0c();
        uVar13 = FUN_0030c9a0(*puVar17);
        uVar10 = uVar10 + 1;
        uVar14 = (uint)(uVar12 != 0 && uVar19 != uVar12);
        if (uVar14 == 0) {
          uVar12 = uVar19;
        }
        lVar18 = lVar18 + (ulong)uVar14;
        *(ulong *)(&DAT_00941620 + (ulong)*puVar17 * 8) = uVar13 ^ uVar12;
      }
      puVar17 = puVar17 + 8;
    } while (puVar17 != puVar1);
    if (lVar18 != 0) {
      FUN_0030cb0c();
      FUN_007a5654();
    }
    if (uVar10 == 0) goto LAB_0030b7e0;
    DAT_00941e20 = 1;
    if ((*param_9 & 1) == 0) {
      *(undefined2 *)param_9 = 0;
    }
    else {
      *(undefined1 *)param_9[2] = 0;
      param_9[1] = 0;
    }
    uVar11 = FUN_0030cc44();
    FUN_007b14c0(uVar11,uVar10 & 0xffffffff,param_4);
    uVar14 = 1;
  }
  else {
    if (((DAT_00941e60 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00941e60), iVar9 != 0)) {
      FUN_0030dbb4();
      FUN_0030dd88(&DAT_009426d7);
      DAT_00941e58 = &DAT_009426d7;
      FUN_00850a04(&DAT_00941e60);
    }
    pcVar15 = DAT_00941e58;
    __n = strlen(DAT_00941e58);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_0030b648;
    }
    if (__n < 0x17) goto LAB_0030b5a0;
    uVar10 = (__n | 0xf) + 1;
    puVar16 = (undefined1 *)FUN_0086ab34(uVar10);
LAB_0030b5dc:
    local_80 = uVar10 | 1;
    sStack_78 = __n;
    local_70 = puVar16;
LAB_0030b5ec:
    memmove(puVar16,pcVar15,__n);
LAB_0030b5fc:
    puVar16[__n] = 0;
LAB_0030b600:
    if ((*param_9 & 1) != 0) {
      free((void *)param_9[2]);
    }
    uVar14 = 0;
    param_9[1] = sStack_78;
    *param_9 = local_80;
    param_9[2] = (ulong)local_70;
  }
  FUN_00828dbc(&DAT_00942818);
  __n = (size_t)uVar14;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_0030b648:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0020b99c | FUN_0030b99c */

undefined * FUN_0030b99c(void)

{
  int iVar1;
  
  if (((DAT_00941e90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941e90), iVar1 != 0)) {
    FUN_0030e01c();
    FUN_0030e268(&LAB_00942868);
    DAT_00941e88 = &LAB_00942868;
    FUN_00850a04(&DAT_00941e90);
    return DAT_00941e88;
  }
  return DAT_00941e88;
}


/* ELF VA 0x0020ba38 | FUN_0030ba38 */

undefined * FUN_0030ba38(void)

{
  int iVar1;
  
  if (((DAT_00941ea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941ea8), iVar1 != 0)) {
    FUN_0030e2b4();
    FUN_0030e45c(&DAT_009426a8);
    DAT_00941ea0 = &DAT_009426a8;
    FUN_00850a04(&DAT_00941ea8);
    return DAT_00941ea0;
  }
  return DAT_00941ea0;
}


/* ELF VA 0x0020bad4 | FUN_0030bad4 */

undefined * FUN_0030bad4(void)

{
  int iVar1;
  
  if (((DAT_00941ec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941ec0), iVar1 != 0)) {
    FUN_0030e4b0();
    FUN_0030e69c(&DAT_0094272a);
    DAT_00941eb8 = &DAT_0094272a;
    FUN_00850a04(&DAT_00941ec0);
    return DAT_00941eb8;
  }
  return DAT_00941eb8;
}


/* ELF VA 0x0020bb70 | FUN_0030bb70 */

undefined * FUN_0030bb70(void)

{
  int iVar1;
  
  if (((DAT_00941ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941ed8), iVar1 != 0)) {
    FUN_0030e704();
    FUN_0030e924(&DAT_009427cc);
    DAT_00941ed0 = &DAT_009427cc;
    FUN_00850a04(&DAT_00941ed8);
    return DAT_00941ed0;
  }
  return DAT_00941ed0;
}


/* ELF VA 0x0020bc0c | FUN_0030bc0c */

undefined8 FUN_0030bc0c(undefined2 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  switch(param_1) {
  case 2:
    puVar3 = &DAT_00941ee8;
    if (((DAT_00941ef0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030e978();
      uVar2 = FUN_0030ea04(&DAT_00942478);
LAB_0030c55c:
      *puVar3 = uVar2;
      FUN_00850a04(puVar3 + 1);
      uVar2 = FUN_007a715c(*puVar3);
      return uVar2;
    }
    break;
  case 3:
    puVar3 = &DAT_00941f00;
    if (((DAT_00941f08 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030ea58();
      uVar2 = FUN_0030eae4(&DAT_00942488);
      goto LAB_0030c55c;
    }
    break;
  case 4:
    puVar3 = &DAT_00941f18;
    if (((DAT_00941f20 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030eb3c();
      uVar2 = FUN_0030ebc8(&DAT_00942498);
      goto LAB_0030c55c;
    }
    break;
  case 5:
    puVar3 = &DAT_00941f30;
    if (((DAT_00941f38 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030ec1c();
      uVar2 = FUN_0030eca8(&DAT_009424a8);
      goto LAB_0030c55c;
    }
    break;
  case 6:
    puVar3 = &DAT_00941f48;
    if (((DAT_00941f50 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030ed00();
      uVar2 = FUN_0030ed84(&DAT_009423c8);
      goto LAB_0030c55c;
    }
    break;
  case 7:
    puVar3 = &DAT_00941f60;
    if (((DAT_00941f68 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030edcc();
      uVar2 = FUN_0030ee58(&DAT_009424b8);
      goto LAB_0030c55c;
    }
    break;
  case 8:
    puVar3 = &DAT_00941f78;
    if (((DAT_00941f80 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030eeac();
      uVar2 = FUN_0030ef38(&DAT_009424c8);
      goto LAB_0030c55c;
    }
    break;
  case 9:
    puVar3 = &DAT_00941f90;
    if (((DAT_00941f98 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030ef90();
      uVar2 = FUN_0030f01c(&DAT_009424d8);
      goto LAB_0030c55c;
    }
    break;
  case 10:
    puVar3 = &DAT_00941fa8;
    if (((DAT_00941fb0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f074();
      uVar2 = FUN_0030f0f8(&DAT_009423d8);
      goto LAB_0030c55c;
    }
    break;
  case 0xb:
    puVar3 = &DAT_00941fc0;
    if (((DAT_00941fc8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f13c();
      uVar2 = FUN_0030f1c0(&DAT_009423e8);
      goto LAB_0030c55c;
    }
    break;
  case 0xc:
    puVar3 = &DAT_00941fd8;
    if (((DAT_00941fe0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f208();
      uVar2 = FUN_0030f294(&DAT_009424e8);
      goto LAB_0030c55c;
    }
    break;
  case 0xd:
    puVar3 = &DAT_00941ff0;
    if (((DAT_00941ff8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f2ec();
      uVar2 = FUN_0030f378(&DAT_009424f8);
      goto LAB_0030c55c;
    }
    break;
  case 0xe:
    puVar3 = &DAT_00942008;
    if (((DAT_00942010 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f3d0();
      uVar2 = FUN_0030f454(&DAT_009423f8);
      goto LAB_0030c55c;
    }
    break;
  default:
    return 0;
  case 0x10:
    puVar3 = &DAT_00942020;
    if (((DAT_00942028 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f49c();
      uVar2 = FUN_0030f520(&DAT_00942408);
      goto LAB_0030c55c;
    }
    break;
  case 0x1e:
    puVar3 = &DAT_00942038;
    if (((DAT_00942040 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f564();
      uVar2 = FUN_0030f5f0(&DAT_00942508);
      goto LAB_0030c55c;
    }
    break;
  case 0x1f:
    puVar3 = &DAT_00942050;
    if (((DAT_00942058 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f648();
      uVar2 = FUN_0030f6cc(&DAT_00942418);
      goto LAB_0030c55c;
    }
    break;
  case 0x20:
    puVar3 = &DAT_00942068;
    if (((DAT_00942070 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f714();
      uVar2 = FUN_0030f798(&DAT_00942428);
      goto LAB_0030c55c;
    }
    break;
  case 0x21:
    puVar3 = &DAT_00942080;
    if (((DAT_00942088 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f7e0();
      uVar2 = FUN_0030f864(&DAT_00942438);
      goto LAB_0030c55c;
    }
    break;
  case 0x28:
    puVar3 = &DAT_00942098;
    if (((DAT_009420a0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f8ac();
      uVar2 = FUN_0030f938(&DAT_00942518);
      goto LAB_0030c55c;
    }
    break;
  case 0x29:
    puVar3 = &DAT_009420b0;
    if (((DAT_009420b8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030f990();
      uVar2 = FUN_0030fa1c(&DAT_00942528);
      goto LAB_0030c55c;
    }
    break;
  case 0x2a:
    puVar3 = &DAT_009420c8;
    if (((DAT_009420d0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fa70();
      uVar2 = FUN_0030fafc(&DAT_00942538);
      goto LAB_0030c55c;
    }
    break;
  case 0x2b:
    puVar3 = &DAT_009420e0;
    if (((DAT_009420e8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fb54();
      uVar2 = FUN_0030fbe0(&DAT_00942548);
      goto LAB_0030c55c;
    }
    break;
  case 0x2c:
    puVar3 = &DAT_009420f8;
    if (((DAT_00942100 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fc38();
      uVar2 = FUN_0030fcc4(&DAT_00942558);
      goto LAB_0030c55c;
    }
    break;
  case 0x2d:
    puVar3 = &DAT_00942110;
    if (((DAT_00942118 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fd18();
      uVar2 = FUN_0030fda4(&DAT_00942568);
      goto LAB_0030c55c;
    }
    break;
  case 0x2e:
    puVar3 = &DAT_00942128;
    if (((DAT_00942130 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fdf8();
      uVar2 = FUN_0030fe84(&DAT_00942578);
      goto LAB_0030c55c;
    }
    break;
  case 0x2f:
    puVar3 = &DAT_00942140;
    if (((DAT_00942148 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030fed8();
      uVar2 = FUN_0030ff64(&DAT_00942588);
      goto LAB_0030c55c;
    }
    break;
  case 0x30:
    puVar3 = &DAT_00942158;
    if (((DAT_00942160 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0030ffb8();
      uVar2 = FUN_00310044(&DAT_00942598);
      goto LAB_0030c55c;
    }
    break;
  case 0x31:
    puVar3 = &DAT_00942170;
    if (((DAT_00942178 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0031009c();
      uVar2 = FUN_00310128(&DAT_009425a8);
      goto LAB_0030c55c;
    }
    break;
  case 0x32:
    puVar3 = &DAT_00942188;
    if (((DAT_00942190 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310180();
      uVar2 = FUN_0031020c(&DAT_009425b8);
      goto LAB_0030c55c;
    }
    break;
  case 0x33:
    puVar3 = &DAT_009421a0;
    if (((DAT_009421a8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310260();
      uVar2 = FUN_003102e4(&DAT_00942448);
      goto LAB_0030c55c;
    }
    break;
  case 0x34:
    puVar3 = &DAT_009421b8;
    if (((DAT_009421c0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0031032c();
      uVar2 = FUN_003103b0(&DAT_00942458);
      goto LAB_0030c55c;
    }
    break;
  case 0x35:
    puVar3 = &DAT_009421d0;
    if (((DAT_009421d8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_003103f4();
      uVar2 = FUN_00310480(&DAT_009425c8);
      goto LAB_0030c55c;
    }
    break;
  case 0x36:
    puVar3 = &DAT_009421e8;
    if (((DAT_009421f0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_003104d8();
      uVar2 = FUN_00310564(&DAT_009425d8);
      goto LAB_0030c55c;
    }
    break;
  case 0x46:
    puVar3 = &DAT_00942200;
    if (((DAT_00942208 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_003105b8();
      uVar2 = FUN_00310644(&DAT_009425e8);
      goto LAB_0030c55c;
    }
    break;
  case 0x47:
    puVar3 = &DAT_00942218;
    if (((DAT_00942220 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310694();
      uVar2 = FUN_00310720(&DAT_009425f8);
      goto LAB_0030c55c;
    }
    break;
  case 0x48:
    puVar3 = &DAT_00942230;
    if (((DAT_00942238 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310778();
      uVar2 = FUN_00310804(&DAT_00942608);
      goto LAB_0030c55c;
    }
    break;
  case 0x49:
    puVar3 = &DAT_00942248;
    if (((DAT_00942250 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310858();
      uVar2 = FUN_003108e4(&DAT_00942618);
      goto LAB_0030c55c;
    }
    break;
  case 0x4a:
    puVar3 = &DAT_00942260;
    if (((DAT_00942268 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0031093c();
      uVar2 = FUN_003109c0(&DAT_00942468);
      goto LAB_0030c55c;
    }
    break;
  case 0x4b:
    puVar3 = &DAT_00942278;
    if (((DAT_00942280 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310a08();
      uVar2 = FUN_00310a94(&DAT_00942628);
      goto LAB_0030c55c;
    }
    break;
  case 0x4c:
    puVar3 = &DAT_00942290;
    if (((DAT_00942298 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310ae8();
      uVar2 = FUN_00310b74(&DAT_00942638);
      goto LAB_0030c55c;
    }
    break;
  case 0x4d:
    puVar3 = &DAT_009422a8;
    if (((DAT_009422b0 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310bcc();
      uVar2 = FUN_00310c58(&DAT_00942648);
      goto LAB_0030c55c;
    }
    break;
  case 0x4e:
    puVar3 = &DAT_009422c0;
    if (((DAT_009422c8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310cb0();
      uVar2 = FUN_00310d3c(&DAT_00942658);
      goto LAB_0030c55c;
    }
    break;
  case 0x4f:
    puVar3 = &DAT_009422d8;
    if (((DAT_009422e0 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar3 = &DAT_009422d8, iVar1 != 0)) {
      FUN_00310d90();
      uVar2 = FUN_00310e1c(&DAT_00942668);
      puVar3 = &DAT_009422d8;
      goto LAB_0030c55c;
    }
    break;
  case 0x50:
    puVar3 = &DAT_009422f0;
    if (((DAT_009422f8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_00310e74();
      uVar2 = FUN_00310f00(&DAT_00942678);
      goto LAB_0030c55c;
    }
  }
  uVar2 = FUN_007a715c(*puVar3);
  return uVar2;
}


/* ELF VA 0x0020c9a0 | FUN_0030c9a0 */

void FUN_0030c9a0(uint param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint local_68;
  ushort local_64 [2];
  void *local_60;
  void *local_58;
  long lStack_50;
  long local_48 [4];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_60 = (void *)FUN_0086ab34(0x1a);
  lStack_50 = (long)local_60 + 0x1a;
  local_64[0] = (ushort)(param_1 >> 8) & 0xff | (ushort)((param_1 & 0xff00ff) << 8);
  uVar2 = 0x78c389bd;
  if (DAT_00941e24 == '\0') {
    uVar2 = 0;
  }
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  local_68 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_58 = local_60;
  FUN_002e14cc(&local_60,local_60,&DAT_001788f6,&DAT_001788fa,4);
  FUN_002e14cc(&local_60,local_58,&DAT_00942683,&DAT_00942693,0x10);
  FUN_002e14cc(&local_60,local_58,local_64,(ulong)local_64 | 2,2);
  FUN_002e14cc(&local_60,local_58,&local_68,local_64,4);
  FUN_002f1e44(&DAT_00942748,0x20,local_60,(long)local_58 - (long)local_60,local_48);
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  lVar1 = 0xa5a5a5a5;
  if (local_48[0] != 0) {
    lVar1 = local_48[0];
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar1);
}


/* ELF VA 0x0020cb0c | FUN_0030cb0c */

undefined * FUN_0030cb0c(void)

{
  int iVar1;
  
  if (((DAT_00942310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942310), iVar1 != 0)) {
    FUN_00310f58();
    FUN_0031118c(&DAT_009427f0);
    DAT_00942308 = &DAT_009427f0;
    FUN_00850a04(&DAT_00942310);
    return DAT_00942308;
  }
  return DAT_00942308;
}


/* ELF VA 0x0020cba8 | FUN_0030cba8 */

undefined * FUN_0030cba8(void)

{
  int iVar1;
  
  if (((DAT_00942328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942328), iVar1 != 0)) {
    FUN_003111f0();
    FUN_0031142c(&DAT_00942840);
    DAT_00942320 = &DAT_00942840;
    FUN_00850a04(&DAT_00942328);
    return DAT_00942320;
  }
  return DAT_00942320;
}


/* ELF VA 0x0020cc44 | FUN_0030cc44 */

undefined8 * FUN_0030cc44(void)

{
  int iVar1;
  
  if (((DAT_00942340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942340), iVar1 != 0)) {
    FUN_003114a0();
    if (DAT_009428c6 != '\0') {
      DAT_009428c6 = '\0';
      DAT_00942898 = DAT_00942898 ^ 0x652bf3a397759395;
      DAT_009428a0 = DAT_009428a0 ^ 0x652bf3a397759395;
      DAT_009428c0 = DAT_009428c0 ^ 0x95;
      DAT_009428c1 = DAT_009428c1 ^ 0x93;
      DAT_009428a8 = DAT_009428a8 ^ 0x652bf3a397759395;
      DAT_009428c2 = DAT_009428c2 ^ 0x75;
      DAT_009428b0 = DAT_009428b0 ^ 0x652bf3a397759395;
      DAT_009428c3 = DAT_009428c3 ^ 0x97;
      DAT_009428b8 = DAT_009428b8 ^ 0x652bf3a397759395;
      DAT_009428c4 = DAT_009428c4 ^ 0xa3;
      DAT_009428c5 = DAT_009428c5 ^ 0xf3;
    }
    DAT_00942338 = &DAT_00942898;
    FUN_00850a04(&DAT_00942340);
    return DAT_00942338;
  }
  return DAT_00942338;
}


/* ELF VA 0x0020cd7c | FUN_0030cd7c */

undefined8 FUN_0030cd7c(void)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_0032d030();
  if (((uVar2 & 1) != 0) && (uVar2 = FUN_0032d048(), (uVar2 & 1) == 0)) {
    FUN_00828d90(&DAT_00942818);
    if ((DAT_00941e20 & 1) == 0) {
      FUN_00828dbc(&DAT_00942818);
      return 0;
    }
    lVar3 = FUN_00823060();
    bVar1 = DAT_00941e20;
    if (((DAT_00941e30 == 0) || (DAT_00941e30 <= lVar3)) ||
       (((ulong)DAT_00883338 != 0 &&
        ((DAT_00941e38 != 0 &&
         ((long)(DAT_00941e38 + (ulong)DAT_00883338 * 3000000000 + 15000000000) < lVar3)))))) {
      DAT_00941e20 = 0;
      FUN_00828dbc(&DAT_00942818);
    }
    else {
      FUN_00828dbc(&DAT_00942818);
      if (bVar1 == 1) {
        uVar4 = FUN_00309320(1);
        return uVar4;
      }
    }
  }
  return 0;
}


/* ELF VA 0x0020ce70 | FUN_0030ce70 */

char FUN_0030ce70(void)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = FUN_0032d030();
  if (((uVar2 & 1) != 0) && (uVar2 = FUN_0032d048(), (uVar2 & 1) == 0)) {
    FUN_00828d90(&DAT_00942818);
    if ((DAT_00941e20 == '\x01') &&
       (((lVar3 = FUN_00823060(), DAT_00941e30 == 0 || (DAT_00941e30 <= lVar3)) ||
        (((ulong)DAT_00883338 != 0 &&
         ((DAT_00941e38 != 0 &&
          ((long)(DAT_00941e38 + (ulong)DAT_00883338 * 3000000000 + 15000000000) < lVar3)))))))) {
      DAT_00941e20 = '\0';
    }
    cVar1 = DAT_00941e20;
    FUN_00828dbc(&DAT_00942818);
    return cVar1;
  }
  return '\0';
}


/* ELF VA 0x0020cf4c | FUN_0030cf4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0030cf4c(undefined8 *param_1,undefined8 *param_2,ushort *param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_0032d030();
  if ((((uVar4 & 1) == 0) || (uVar4 = FUN_0032d048(), (uVar4 & 1) != 0)) ||
     (uVar4 = FUN_00309320(1), (uVar4 & 1) == 0)) {
    return 0;
  }
  FUN_00828d90(&DAT_00942818);
  if (DAT_00941e20 == '\x01') {
    lVar5 = FUN_00823060();
    uVar2 = _DAT_00942683;
    uVar1 = DAT_00883338;
    uVar6 = 0;
    if ((DAT_00941e30 == 0) || (DAT_00941e30 <= lVar5)) goto LAB_0030d050;
    if ((((ulong)DAT_00883338 == 0) ||
        ((DAT_00941e38 == 0 ||
         (lVar5 <= (long)(DAT_00941e38 + (ulong)DAT_00883338 * 3000000000 + 15000000000))))) &&
       (DAT_00941e20 == '\x01')) {
      param_1[1] = uRam000000000094268b;
      *param_1 = uVar2;
      uVar3 = uRam0000000000942760;
      uVar6 = _DAT_00942758;
      uVar2 = _DAT_00942748;
      param_2[1] = uRam0000000000942750;
      *param_2 = uVar2;
      param_2[3] = uVar3;
      param_2[2] = uVar6;
      *param_3 = uVar1;
      uVar6 = 1;
      goto LAB_0030d050;
    }
  }
  uVar6 = 0;
LAB_0030d050:
  FUN_00828dbc(&DAT_00942818);
  return uVar6;
}


/* ELF VA 0x0020d078 | FUN_0030d078 */

void FUN_0030d078(uint param_1,uint param_2,uint param_3)

{
  long lVar1;
  char *__src;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  size_t __n;
  uint uVar6;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0032d030();
  if ((((uVar3 & 1) == 0) || (uVar3 = FUN_0032d048(), (uVar3 & 1) != 0)) ||
     (uVar3 = FUN_00309320(1), (uVar3 & 1) == 0)) {
    __n = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
    goto LAB_0030d268;
  }
  FUN_00828d90(&DAT_00942818);
  if (((((DAT_00941e20 == 1) && (lVar4 = FUN_00823060(), DAT_00941e30 != 0)) &&
       (lVar4 < DAT_00941e30)) &&
      ((((ulong)DAT_00883338 == 0 || (DAT_00941e38 == 0)) ||
       (lVar4 <= (long)(DAT_00941e38 + (ulong)DAT_00883338 * 3000000000 + 15000000000))))) &&
     ((DAT_00941e20 & 1) != 0)) {
    if (((param_1 ^ 0xffffffff) & 7) != 0) {
      DAT_00941e20 = 0;
      uVar5 = FUN_0030d380();
      FUN_002c318c(&local_60,uVar5);
      FUN_0032c8f0(&local_60);
      goto LAB_0030d234;
    }
    if (param_2 - 0xe11 < 0xfffff22b) {
      DAT_00941e20 = 0;
      uVar5 = FUN_0030d41c();
      FUN_002c318c(&local_60,uVar5);
      FUN_0032c8f0(&local_60);
      goto LAB_0030d234;
    }
    param_3 = param_3 & 0xffff;
    DAT_00941e28 = param_1;
    DAT_00941e38 = FUN_00823060();
    DAT_00941e30 = DAT_00941e38 + (ulong)param_2 * 1000000000;
    if (0x10e < param_3 - 0x1e) {
      param_3 = (uint)DAT_00883338;
    }
    uVar6 = 1;
    DAT_00883338 = (ushort)param_3;
  }
  else {
    DAT_00941e20 = 0;
    if (((DAT_00942358 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942358), iVar2 != 0)) {
      FUN_00311714();
      FUN_003118d4(&DAT_009426be);
      DAT_00942350 = &DAT_009426be;
      FUN_00850a04(&DAT_00942358);
    }
    __src = DAT_00942350;
    __n = strlen(DAT_00942350);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0030d268;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0030d218;
    }
    else {
      uVar3 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar3);
      local_60 = uVar3 | 1;
      local_58 = __n;
      local_50 = __dest;
LAB_0030d218:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_0032c8f0(&local_60);
LAB_0030d234:
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    uVar6 = 0;
  }
  FUN_00828dbc(&DAT_00942818);
  __n = (size_t)uVar6;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0030d268:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0020d380 | FUN_0030d380 */

undefined * FUN_0030d380(void)

{
  int iVar1;
  
  if (((DAT_00942370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942370), iVar1 != 0)) {
    FUN_00311910();
    FUN_00311b1c(&DAT_00942788);
    DAT_00942368 = &DAT_00942788;
    FUN_00850a04(&DAT_00942370);
    return DAT_00942368;
  }
  return DAT_00942368;
}


/* ELF VA 0x0020d41c | FUN_0030d41c */

undefined * FUN_0030d41c(void)

{
  int iVar1;
  
  if (((DAT_00942388 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942388), iVar1 != 0)) {
    FUN_00311b58();
    FUN_00311d64(&DAT_009427aa);
    DAT_00942380 = &DAT_009427aa;
    FUN_00850a04(&DAT_00942388);
    return DAT_00942380;
  }
  return DAT_00942380;
}


/* ELF VA 0x0020d4b8 | FUN_0030d4b8 */

void FUN_0030d4b8(ulong param_1,ulong *param_2)

{
  long lVar1;
  char *__src;
  int iVar2;
  ulong uVar3;
  long lVar4;
  size_t __n;
  ulong uVar5;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0032d030();
  if ((((uVar3 & 1) == 0) || (uVar3 = FUN_0032d048(), (uVar3 & 1) != 0)) ||
     (uVar3 = FUN_00309320(1), (uVar3 & 1) == 0)) {
    __n = 0;
    *param_2 = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
    goto LAB_0030d6b4;
  }
  FUN_00828d90(&DAT_00942818);
  *param_2 = 0;
  if (DAT_00941e20 == '\x01') {
    lVar4 = FUN_00823060();
    if (((DAT_00941e30 == 0) || (DAT_00941e30 <= lVar4)) ||
       (((ulong)DAT_00883338 != 0 &&
        ((DAT_00941e38 != 0 &&
         ((long)(DAT_00941e38 + (ulong)DAT_00883338 * 3000000000 + 15000000000) < lVar4)))))) {
      DAT_00941e20 = '\0';
      if (((DAT_009423a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009423a0), iVar2 != 0)) {
        FUN_00311da0();
        FUN_00311f44(&DAT_00942693);
        DAT_00942398 = &DAT_00942693;
        FUN_00850a04(&DAT_009423a0);
      }
      __src = DAT_00942398;
      __n = strlen(DAT_00942398);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_60);
        }
        goto LAB_0030d6b4;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_0030d660;
      }
      else {
        uVar3 = (__n | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar3);
        local_60 = uVar3 | 1;
        local_58 = __n;
        local_50 = __dest;
LAB_0030d660:
        memmove(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      FUN_0032c8f0(&local_60);
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      goto LAB_0030d68c;
    }
    __n = 0;
    if ((((uint)param_1 & 0xffff) < 0x100) && (DAT_00941e20 != '\0')) {
      uVar3 = *(ulong *)(&DAT_00941620 + (param_1 & 0xffff) * 8);
      if (uVar3 == 0) goto LAB_0030d68c;
      uVar5 = FUN_0030c9a0(param_1 & 0xffffffff);
      *param_2 = uVar5 ^ uVar3;
      __n = 1;
    }
  }
  else {
LAB_0030d68c:
    __n = 0;
  }
  FUN_00828dbc(__n,&DAT_00942818);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0030d6b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0020d760 | FUN_0030d760 */

void FUN_0030d760(undefined8 param_1)

{
  long lVar1;
  char *__src;
  int iVar2;
  ulong uVar3;
  size_t __n;
  void *__dest;
  ulong local_68;
  size_t local_60;
  void *local_58;
  size_t local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  uVar3 = FUN_0030d4b8(param_1,&local_50);
  __n = local_50;
  if ((uVar3 & 1) == 0) {
    if (((DAT_009423b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009423b8), iVar2 != 0)) {
      FUN_00311f88();
      FUN_00312164(&DAT_0094270e);
      DAT_009423b0 = &DAT_0094270e;
      FUN_00850a04(&DAT_009423b8);
    }
    __src = DAT_009423b0;
    __n = strlen(DAT_009423b0);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_68);
      }
      goto LAB_0030d8f4;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0030d808;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_68 = (__n | 0xf) + 2;
      local_60 = __n;
      local_58 = __dest;
LAB_0030d808:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_0032c8f0(&local_68);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    __n = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0030d8f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0020d8f8 | FUN_0030d8f8 */

long FUN_0030d8f8(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = FUN_0030d760();
  lVar1 = 0;
  if (lVar2 != 0 && param_2 != 0) {
    lVar1 = lVar2 + param_2;
  }
  return lVar1;
}


/* ELF VA 0x0020d930 | FUN_0030d930 */

void FUN_0030d930(void)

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
  uStack_48 = 0x361ecc35093c59;
  local_50 = 0x7d3e06cc2c023b5b;
  uStack_39 = 0x5317c035143c5929;
  uStack_41 = 0x7d;
  uStack_40 = 0x7307ca2f473a42;
  if (((DAT_00941e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941e50), iVar2 != 0)) {
    FUN_0030da10(&DAT_00942768,&local_50);
    __cxa_atexit(FUN_0030db18,&DAT_00942768,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020da10 | FUN_0030da10 */

void FUN_0030da10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020db18 | FUN_0030db18 */

void FUN_0030db18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020db2c | FUN_0030db2c */

void FUN_0030db2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x73;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x53;
    param_1[2] = param_1[2] ^ 0x5d5373a54167492b;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4167492b;
  }
  return;
}


/* ELF VA 0x0020dbb4 | FUN_0030dbb4 */

void FUN_0030dbb4(void)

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
  uStack_48 = 0x9e8a;
  local_50 = 0xafd709aa1c2f9b84;
  uStack_3e = 0xfd83bc831ca21c20;
  uStack_46 = 0xb7940fae4f22;
  uStack_40 = 0x90cb;
  if (((DAT_00941e68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941e68), iVar2 != 0)) {
    FUN_0030dc94(&DAT_009426d7,&local_50);
    __cxa_atexit(FUN_0030dd74,&DAT_009426d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941e68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020dc94 | FUN_0030dc94 */

void FUN_0030dc94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020dd74 | FUN_0030dd74 */

void FUN_0030dd74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020dd88 | FUN_0030dd88 */

void FUN_0030dd88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xeb;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xdff77dcf6f49fdeb;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
    param_1[2] = param_1[2] ^ 0xdff77dcf6f49fdeb;
  }
  return;
}


/* ELF VA 0x0020dde0 | FUN_0030dde0 */

void FUN_0030dde0(void)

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
  uStack_48 = 0x8ce4de;
  local_50 = 0xc5c38b0a0a81e1d0;
  uStack_3d = 0xe7efdcc182921c10;
  uStack_45 = 0xd98a8a0d59;
  uStack_40 = 0x8aa7db;
  if (((DAT_00941e80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941e80), iVar2 != 0)) {
    FUN_0030dec0(&DAT_009426f2,&local_50);
    __cxa_atexit(FUN_0030dfa8,&DAT_009426f2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941e80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020dec0 | FUN_0030dec0 */

void FUN_0030dec0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020dfa8 | FUN_0030dfa8 */

void FUN_0030dfa8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020dfbc | FUN_0030dfbc */

void FUN_0030dfbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x87;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xbf;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0xb5e3ff6f79e787bf;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
    param_1[2] = param_1[2] ^ 0xb5e3ff6f79e787bf;
  }
  return;
}


/* ELF VA 0x0020e01c | FUN_0030e01c */

void FUN_0030e01c(void)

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
  uStack_58 = 0xb4490e3c32ea898;
  local_60 = 0x5b1785ee9023ad96;
  uStack_48 = 0x89;
  uStack_50 = 0xb509fe29036a294;
  uStack_3f = 0xf9585283fe9724ae;
  local_47 = 0xb5a84e28e20b9;
  uStack_40 = 0x9f;
  if (((DAT_00941e98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941e98), iVar2 != 0)) {
    FUN_0030e0fc(&LAB_00942868,&local_60);
    __cxa_atexit(FUN_0030e254,&LAB_00942868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941e98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020e0fc | FUN_0030e0fc */

void FUN_0030e0fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020e254 | FUN_0030e254 */

void FUN_0030e254(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020e268 | FUN_0030e268 */

void FUN_0030e268(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xf9;
    param_1[1] = param_1[1] ^ 0x2b37f18be345cbf9;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
    param_1[3] = param_1[3] ^ 0x2b37f18be345cbf9;
    param_1[2] = param_1[2] ^ 0x2b37f18be345cbf9;
    param_1[4] = param_1[4] ^ 0x2b37f18be345cbf9;
  }
  return;
}


/* ELF VA 0x0020e2b4 | FUN_0030e2b4 */

void FUN_0030e2b4(void)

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
  uStack_38 = 0xbc390a94e2;
  local_40 = 0x91d565b06a0791ec;
  uStack_33 = 0x84d562;
  uStack_30 = 0xd5601587ee;
  if (((DAT_00941eb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941eb0), iVar2 != 0)) {
    FUN_0030e394(&DAT_009426a8,&local_40);
    __cxa_atexit(FUN_0030e44c,&DAT_009426a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941eb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020e394 | FUN_0030e394 */

void FUN_0030e394(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020e44c | FUN_0030e44c */

void FUN_0030e44c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0020e45c | FUN_0030e45c */

void FUN_0030e45c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0xe1f511d51961f783;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1961f783;
  }
  return;
}


/* ELF VA 0x0020e4b0 | FUN_0030e4b0 */

void FUN_0030e4b0(void)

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
  uStack_48 = 0xe1fd9e8872;
  local_50 = 0xf7f1d3e8ae938d7c;
  uStack_3b = 0x8db99c8772f1bfce;
  uStack_43 = 0xe2b7ce;
  uStack_40 = 0xadb8988267;
  if (((DAT_00941ec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941ec8), iVar2 != 0)) {
    FUN_0030e590(&DAT_0094272a,&local_50);
    __cxa_atexit(FUN_0030e688,&DAT_0094272a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941ec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020e590 | FUN_0030e590 */

void FUN_0030e590(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020e688 | FUN_0030e688 */

void FUN_0030e688(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020e69c | FUN_0030e69c */

void FUN_0030e69c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x87d1a78dddf5eb13;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8d;
    param_1[2] = param_1[2] ^ 0x87d1a78dddf5eb13;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xddf5eb13;
  }
  return;
}


/* ELF VA 0x0020e704 | FUN_0030e704 */

void FUN_0030e704(void)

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
  uStack_48 = 0x2ba86ca7d1f49c3e;
  local_50 = 0x7bfb79aa82f99930;
  uStack_38 = 0xa87eaa82bf922a;
  uStack_40 = 0x62b668bd81bf9031;
  local_31 = 0x9f913062;
  if (((DAT_00941ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00941ee0), iVar2 != 0)) {
    FUN_0030e7e8(&DAT_009427cc,&local_50);
    __cxa_atexit(FUN_0030e910,&DAT_009427cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0020e7e8 | FUN_0030e7e8 */

void FUN_0030e7e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0020e910 | FUN_0030e910 */

void FUN_0030e910(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0020e924 | FUN_0030e924 */

void FUN_0030e924(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5f;
    *(byte *)((long)param_1 + 0x21) = ~*(byte *)((long)param_1 + 0x21);
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0xbdb0dcff19fff5f;
    *param_1 = *param_1 ^ 0xbdb0dcff19fff5f;
    param_1[3] = param_1[3] ^ 0xbdb0dcff19fff5f;
    param_1[2] = param_1[2] ^ 0xbdb0dcff19fff5f;
  }
  return;
}


/* ELF VA 0x0020e978 | FUN_0030e978 */

void FUN_0030e978(void)

{
  int iVar1;
  
  if (((DAT_00941ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941ef8), iVar1 != 0)) {
    DAT_00942482 = 1;
    DAT_00942478 = 0xa012d85cc1c489e5;
    DAT_00942480 = 0xf196;
    __cxa_atexit(FUN_0030ea48,&DAT_00942478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941ef8);
    return;
  }
  return;
}


/* ELF VA 0x0020ea04 | FUN_0030ea04 */

void FUN_0030ea04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf1;
    *param_1 = *param_1 ^ 0x91219b1ff7f5f1d5;
  }
  return;
}


/* ELF VA 0x0020ea48 | FUN_0030ea48 */

void FUN_0030ea48(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020ea58 | FUN_0030ea58 */

void FUN_0030ea58(void)

{
  int iVar1;
  
  if (((DAT_00941f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f10), iVar1 != 0)) {
    DAT_00942492 = 1;
    DAT_00942488 = 0xb0c113017598c905;
    DAT_00942490 = 0xb105;
    __cxa_atexit(FUN_0030eb2c,&DAT_00942488,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f10);
    return;
  }
  return;
}


/* ELF VA 0x0020eae4 | FUN_0030eae4 */

void FUN_0030eae4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb1;
    *param_1 = *param_1 ^ 0x89f52b3945a9b135;
  }
  return;
}


/* ELF VA 0x0020eb2c | FUN_0030eb2c */

void FUN_0030eb2c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020eb3c | FUN_0030eb3c */

void FUN_0030eb3c(void)

{
  int iVar1;
  
  if (((DAT_00941f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f28), iVar1 != 0)) {
    DAT_009424a2 = 1;
    DAT_00942498 = 0xeda3d8fd2cfe9b1d;
    DAT_009424a0 = 0xe31d;
    __cxa_atexit(FUN_0030ec0c,&DAT_00942498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f28);
    return;
  }
  return;
}


/* ELF VA 0x0020ebc8 | FUN_0030ebc8 */

void FUN_0030ebc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe3;
    *param_1 = *param_1 ^ 0xd993efbb19cfe32d;
  }
  return;
}


/* ELF VA 0x0020ec0c | FUN_0030ec0c */

void FUN_0030ec0c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020ec1c | FUN_0030ec1c */

void FUN_0030ec1c(void)

{
  int iVar1;
  
  if (((DAT_00941f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f40), iVar1 != 0)) {
    DAT_009424b2 = 1;
    DAT_009424a8 = 0xc562d22156566d05;
    DAT_009424b0 = 0x1501;
    __cxa_atexit(FUN_0030ecf0,&DAT_009424a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f40);
    return;
  }
  return;
}


/* ELF VA 0x0020eca8 | FUN_0030eca8 */

void FUN_0030eca8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x15;
    *param_1 = *param_1 ^ 0xf553e56763671535;
  }
  return;
}


/* ELF VA 0x0020ecf0 | FUN_0030ecf0 */

void FUN_0030ecf0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020ed00 | FUN_0030ed00 */

void FUN_0030ed00(void)

{
  int iVar1;
  
  if (((DAT_00941f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f58), iVar1 != 0)) {
    DAT_009423d0 = 0x173;
    DAT_009423c8 = 0x9d7f0a3f9d12b43;
    __cxa_atexit(FUN_0030edbc,&DAT_009423c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f58);
    return;
  }
  return;
}


/* ELF VA 0x0020ed84 | FUN_0030ed84 */

void FUN_0030ed84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *param_1 = *param_1 ^ 0x39e3c19bbb935373;
  }
  return;
}


/* ELF VA 0x0020edbc | FUN_0030edbc */

void FUN_0030edbc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020edcc | FUN_0030edcc */

void FUN_0030edcc(void)

{
  int iVar1;
  
  if (((DAT_00941f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f70), iVar1 != 0)) {
    DAT_009424c2 = 1;
    DAT_009424b8 = 0x8c4e2d07cca043b7;
    DAT_009424c0 = 0x3bc4;
    __cxa_atexit(FUN_0030ee9c,&DAT_009424b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f70);
    return;
  }
  return;
}


/* ELF VA 0x0020ee58 | FUN_0030ee58 */

void FUN_0030ee58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *param_1 = *param_1 ^ 0xc9771b45f9913b87;
  }
  return;
}


/* ELF VA 0x0020ee9c | FUN_0030ee9c */

void FUN_0030ee9c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020eeac | FUN_0030eeac */

void FUN_0030eeac(void)

{
  int iVar1;
  
  if (((DAT_00941f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941f88), iVar1 != 0)) {
    DAT_009424d2 = 1;
    DAT_009424c8 = 0x39909bf3b4d023dd;
    DAT_009424d0 = 0x5bae;
    __cxa_atexit(FUN_0030ef80,&DAT_009424c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941f88);
    return;
  }
  return;
}


/* ELF VA 0x0020ef38 | FUN_0030ef38 */

void FUN_0030ef38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5b;
    *param_1 = *param_1 ^ 0x7fd3adb181e15bed;
  }
  return;
}


/* ELF VA 0x0020ef80 | FUN_0030ef80 */

void FUN_0030ef80(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020ef90 | FUN_0030ef90 */

void FUN_0030ef90(void)

{
  int iVar1;
  
  if (((DAT_00941fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941fa0), iVar1 != 0)) {
    DAT_009424e2 = 1;
    DAT_009424d8 = 0xf528e5e43f0a3b01;
    DAT_009424e0 = 0x4309;
    __cxa_atexit(FUN_0030f064,&DAT_009424d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941fa0);
    return;
  }
  return;
}


/* ELF VA 0x0020f01c | FUN_0030f01c */

void FUN_0030f01c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x43;
    *param_1 = *param_1 ^ 0xc169d3a1093b4331;
  }
  return;
}


/* ELF VA 0x0020f064 | FUN_0030f064 */

void FUN_0030f064(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f074 | FUN_0030f074 */

void FUN_0030f074(void)

{
  int iVar1;
  
  if (((DAT_00941fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941fb8), iVar1 != 0)) {
    DAT_009423e0 = 0x10f;
    DAT_009423d8 = 0x5b65f9a238e1213f;
    __cxa_atexit(FUN_0030f12c,&DAT_009423d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941fb8);
    return;
  }
  return;
}


/* ELF VA 0x0020f0f8 | FUN_0030f0f8 */

void FUN_0030f0f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
  }
  return;
}


/* ELF VA 0x0020f12c | FUN_0030f12c */

void FUN_0030f12c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f13c | FUN_0030f13c */

void FUN_0030f13c(void)

{
  int iVar1;
  
  if (((DAT_00941fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941fd0), iVar1 != 0)) {
    DAT_009423f0 = 0x15d;
    DAT_009423e8 = 0x985a96929c6ddd6d;
    __cxa_atexit(FUN_0030f1f8,&DAT_009423e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941fd0);
    return;
  }
  return;
}


/* ELF VA 0x0020f1c0 | FUN_0030f1c0 */

void FUN_0030f1c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0xdb63d3a5df2fa55d;
  }
  return;
}


/* ELF VA 0x0020f1f8 | FUN_0030f1f8 */

void FUN_0030f1f8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f208 | FUN_0030f208 */

void FUN_0030f208(void)

{
  int iVar1;
  
  if (((DAT_00941fe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00941fe8), iVar1 != 0)) {
    DAT_009424f2 = 1;
    DAT_009424e8 = 0x2335ffbd42a89d5d;
    DAT_009424f0 = 0xe559;
    __cxa_atexit(FUN_0030f2dc,&DAT_009424e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00941fe8);
    return;
  }
  return;
}


/* ELF VA 0x0020f294 | FUN_0030f294 */

void FUN_0030f294(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe5;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
  }
  return;
}


/* ELF VA 0x0020f2dc | FUN_0030f2dc */

void FUN_0030f2dc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f2ec | FUN_0030f2ec */

void FUN_0030f2ec(void)

{
  int iVar1;
  
  if (((DAT_00942000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942000), iVar1 != 0)) {
    DAT_00942502 = 1;
    DAT_009424f8 = 0xb03e4b25ba7221fd;
    DAT_00942500 = 0x59f5;
    __cxa_atexit(FUN_0030f3c0,&DAT_009424f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942000);
    return;
  }
  return;
}

