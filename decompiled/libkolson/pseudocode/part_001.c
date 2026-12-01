/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x001c2da0 | _FINI_1 */

void _FINI_1(void)

{
  __cxa_finalize(&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x001c2db0 | FUN_002c2db0 */

void FUN_002c2db0(void)

{
  return;
}


/* ELF VA 0x001c2db8 | _FINI_0 */

void _FINI_0(void)

{
  FUN_0086c82c();
  return;
}


/* ELF VA 0x001c2dc0 | FUN_002c2dc0 */

void FUN_002c2dc0(code *UNRECOVERED_JUMPTABLE)

{
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002c2dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


/* ELF VA 0x001c2dd4 | FUN_002c2dd4 */

void FUN_002c2dd4(undefined8 param_1)

{
  __cxa_atexit(FUN_002c2dc0,param_1,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x001c2df0 | FUN_002c2df0 */

void FUN_002c2df0(void)

{
  __register_atfork();
  return;
}


/* ELF VA 0x001c2e00 | FUN_002c2e00 */

void FUN_002c2e00(undefined8 *param_1,undefined8 *param_2,undefined2 param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar9 = param_2[1];
  uVar8 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar9;
  *param_1 = uVar8;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  pcVar3 = DAT_0093d658;
  *(undefined2 *)(param_1 + 3) = param_3;
  sVar5 = strlen(pcVar3);
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1 + 4);
    }
    goto LAB_002c3188;
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((long)param_1 + 0x21);
    *(char *)(param_1 + 4) = (char)((int)sVar5 << 1);
    if (sVar5 != 0) goto LAB_002c2ea4;
  }
  else {
    uVar1 = (sVar5 | 0xf) + 1;
    pvVar7 = (void *)FUN_0086ab34(uVar1);
    param_1[5] = sVar5;
    param_1[6] = pvVar7;
    param_1[4] = uVar1 | 1;
LAB_002c2ea4:
    memmove(pvVar7,pcVar3,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[7] = 0x7d0000007d0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  if (((DAT_0093d680 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093d680), iVar4 != 0)) {
    FUN_002d727c();
    DAT_0093d678 = (char *)FUN_002d7358(&DAT_0093f150);
    FUN_00850a04(&DAT_0093d680);
  }
  pcVar3 = DAT_0093d678;
  sVar5 = strlen(DAT_0093d678);
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_002c3188;
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_002c2f48;
  }
  else {
    uVar1 = (sVar5 | 0xf) + 1;
    pvVar7 = (void *)FUN_0086ab34(uVar1);
    local_70 = uVar1 | 1;
    local_68 = sVar5;
    local_60 = pvVar7;
LAB_002c2f48:
    memmove(pvVar7,pcVar3,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  FUN_008274b0(local_88,0x78c389bd);
  uVar1 = (ulong)(local_88[0] >> 1);
  pvVar7 = (void *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    uVar1 = local_80;
    pvVar7 = local_78;
  }
  puVar6 = (undefined8 *)FUN_0081b7f0(&local_70,pvVar7,uVar1);
  uVar9 = puVar6[1];
  uVar8 = *puVar6;
  param_1[0x15] = puVar6[2];
  param_1[0x14] = uVar9;
  param_1[0x13] = uVar8;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  param_1[0x22] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_002c3188:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c318c | FUN_002c318c */

void FUN_002c318c(long *param_1,char *param_2)

{
  size_t __n;
  undefined1 *__dest;
  
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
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
  memmove(__dest,param_2,__n);
  __dest[__n] = 0;
  return;
}


/* ELF VA 0x001c3234 | FUN_002c3234 */

void FUN_002c3234(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  puVar3 = (undefined8 *)FUN_0081b7f0(param_2,pbVar2,uVar1);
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


/* ELF VA 0x001c328c | FUN_002c328c */

void FUN_002c328c(long param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      free(*(void **)(param_1 + 0x30));
    }
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    param_2[0] = 0;
    param_2[1] = 0;
  }
  return;
}


/* ELF VA 0x001c32f8 | FUN_002c32f8 */

void FUN_002c32f8(long param_1,int param_2,int param_3)

{
  if (0 < param_2) {
    *(int *)(param_1 + 0x38) = param_2;
  }
  if (0 < param_3) {
    *(int *)(param_1 + 0x3c) = param_3;
  }
  return;
}


/* ELF VA 0x001c3318 | FUN_002c3318 */
/* Ghidra could not produce C. Instructions recovered for this function:
  001c3318  paciasp
  001c331c  stp x29,x30,[sp, #-0x60]!
  001c3320  stp x28,x27,[sp, #0x10]
  001c3324  stp x26,x25,[sp, #0x20]
  001c3328  stp x24,x23,[sp, #0x30]
  001c332c  stp x22,x21,[sp, #0x40]
  001c3330  stp x20,x19,[sp, #0x50]
  001c3334  mov x29,sp
  001c3338  sub sp,sp,#0x2c0
  001c333c  mrs x28,tpidr_el0
  001c3340  mov x22,x3
  001c3344  mov x21,x1
  001c3348  ldr x8,[x28, #0x28]
  001c334c  mov w24,w2
  001c3350  mov x19,x0
  001c3354  sub x1,x29,#0x20
  001c3358  mov w2,#0x6
  001c335c  stur x8,[x29, #-0x18]
  001c3360  ldr w3,[x0, #0x3c]
  001c3364  mov x0,x21
  001c3368  sturh wzr,[x29, #-0x1c]
  001c336c  stur wzr,[x29, #-0x20]
  001c3370  bl 0x0032ea30
  001c3374  tbz w0,#0x0,0x002c3434
  001c3378  ldurb w8,[x29, #-0x20]
  001c337c  ldurh w26,[x29, #-0x1c]
  001c3380  add x23,sp,#0x140
  001c3384  cmp w8,#0x4b
  001c3388  rev16 w25,w26
  001c338c  b.ne 0x002c34a8
  001c3390  ldurb w8,[x29, #-0x1f]
  001c3394  cmp w8,#0x4c
  001c3398  b.ne 0x002c34a8
  001c339c  ldurb w8,[x29, #-0x1e]
  001c33a0  cmp w8,#0x7
  001c33a4  b.ne 0x002c34a8
  001c33a8  ldurb w8,[x29, #-0x1d]
  001c33ac  cmp w8,w24, UXTB 
  001c33b0  b.ne 0x002c3580
  001c33b4  cmp w25,#0x6, LSL #12
  001c33b8  b.ls 0x002c3dcc
  001c33bc  ldrh w8,[x19, #0x18]
  001c33c0  mov w0,w24
  001c33c4  str w8,[sp, #0x28]
  001c33c8  bl 0x002c5af0
  001c33cc  adrp x8,0x93d000
  001c33d0  add x8,x8,#0x8f0
  001c33d4  mov x22,x0
  001c33d8  ldarb w8,[x8]
  001c33dc  adrp x20,0x93d000
  001c33e0  add x20,x20,#0x8e8
  001c33e4  tbz w8,#0x0,0x002c4e58
  001c33e8  ldr x27,[x20], #0x20
  001c33ec  ldarb w8,[x20]
  001c33f0  mov x21,x25
  001c33f4  tbz w8,#0x0,0x002c4e94
  001c33f8  adrp x8,0x93d000
  001c33fc  ldr x25,[x8, #0x900]
  001c3400  mov x0,x25
  001c3404  bl 0x008714a0
  001c3408  cmn x0,#0x10
  001c340c  b.cs 0x002c4ed4
  001c3410  mov x24,x0
  001c3414  cmp x0,#0x17
  001c3418  b.cs 0x002c44c0
  001c341c  lsl w8,w24,#0x1
  001c3420  sub x9,x29,#0xa0
  001c3424  orr x26,x9,#0x1
  001c3428  sturb w8,[x29, #-0xa0]
  001c342c  cbnz x24,0x002c44dc
  001c3430  b 0x002c44ec
  001c3434  ldrh w20,[x19, #0x18]
  001c3438  mov w0,w24
  001c343c  bl 0x002c5af0
  001c3440  adrp x8,0x93d000
  001c3444  add x8,x8,#0x788
  001c3448  mov x22,x0
  001c344c  ldarb w8,[x8]
  001c3450  adrp x24,0x93d000
  001c3454  add x24,x24,#0x780
  001c3458  tbz w8,#0x0,0x002c48f0
  001c345c  ldr x23,[x24], #0x20
  001c3460  ldr w21,[x21, #0x4]
  001c3464  ldarb w8,[x24]
  001c3468  tbz w8,#0x0,0x002c492c
  001c346c  adrp x8,0x93d000
  001c3470  ldr x25,[x8, #0x798]
  001c3474  mov x0,x25
  001c3478  bl 0x008714a0
  001c347c  cmn x0,#0x10
  001c3480  b.cs 0x002c496c
  001c3484  mov x24,x0
  001c3488  cmp x0,#0x17
  001c348c  b.cs 0x002c3524
  001c3490  lsl w8,w24,#0x1
  001c3494  sub x9,x29,#0x40
  001c3498  orr x26,x9,#0x1
  001c349c  sturb w8,[x29, #-0x40]
  001c34a0  cbnz x24,0x002c3540
  001c34a4  b 0x002c3550
  001c34a8  ldrh w8,[x19, #0x18]
  001c34ac  mov w0,w24
  001c34b0  str x28,[sp, #0x30]
  001c34b4  str w8,[sp, #0x28]
  001c34b8  bl 0x002c5af0
  001c34bc  adrp x8,0x93d000
  001c34c0  add x8,x8,#0x7b8
  001c34c4  mov x22,x0
  001c34c8  ldarb w8,[x8]
  001c34cc  adrp x20,0x93d000
  001c34d0  add x20,x20,#0x7b0
  001c34d4  tbz w8,#0x0,0x002c4984
  001c34d8  ldr x28,[x20], #0x20
  001c34dc  ldarb w8,[x20]
  001c34e0  mov x21,x25
  001c34e4  tbz w8,#0x0,0x002c49b8
  001c34e8  adrp x8,0x93d000
  001c34ec  ldr x25,[x8, #0x7c8]
  001c34f0  mov x0,x25
  001c34f4  bl 0x008714a0
  001c34f8  cmn x0,#0x10
  001c34fc  b.cs 0x002c49f0
  001c3500  mov x24,x0
  001c3504  cmp x0,#0x17
  001c3508  b.cs 0x002c35f8
  001c350c  lsl w8,w24,#0x1
  001c3510  add x9,sp,#0x128
  001c3514  orr x26,x9,#0x1
  001c3518  strb w8,[sp, #0x128]
  001c351c  cbnz x24,0x002c3614
  001c3520  b 0x002c3624
  001c3524  orr x27,x24,#0xf
  001c3528  add x0,x27,#0x1
  001c352c  bl 0x0086ab34
  001c3530  add x8,x27,#0x2
  001c3534  mov x26,x0
  001c3538  stp x24,x0,[x29, #-0x38]
  001c353c  stur x8,[x29, #-0x40]
  001c3540  mov x0,x26
  001c3544  mov x1,x25
  001c3548  mov x2,x24
  001c354c  bl 0x008714b0
  001c3550  strb wzr,[x26, x24]
  001c3554  sub x5,x29,#0x40
  001c3558  mov x0,x19
  001c355c  mov w1,w20
  001c3560  mov x2,x22
  001c3564  mov x3,x23
  001c3568  mov w4,w21
  001c356c  bl 0x002c5878
  001c3570  ldurb w8,[x29, #-0x40]
  001c3574  tbz w8,#0x0,0x002c48b8
  001c3578  ldur x0,[x29, #-0x30]
  001c357c  b 0x002c48b4
  001c3580  ldrh w8,[x19, #0x18]
  001c3584  mov w0,w24
  001c3588  str w8,[sp, #0x28]
  001c358c  bl 0x002c5af0
  001c3590  str x0,[sp, #0x20]
  001c3594  adrp x8,0x93d000
  001c3598  add x8,x8,#0x860
  001c359c  ldarb w8,[x8]
  001c35a0  adrp x20,0x93d000
  001c35a4  add x20,x20,#0x858
  001c35a8  tbz w8,#0x0,0x002c4c08
  001c35ac  ldr x21,[x20], #0x20
  001c35b0  ldarb w8,[x20]
  001c35b4  mov x22,x25
  001c35b8  tbz w8,#0x0,0x002c4c44
  001c35bc  adrp x8,0x93d000
  001c35c0  ldr x26,[x8, #0x870]
  001c35c4  mov x0,x26
  001c35c8  bl 0x008714a0
  001c35cc  cmn x0,#0x10
  001c35d0  b.cs 0x002c4c84
  001c35d4  mov x25,x0
  001c35d8  cmp x0,#0x17
  001c35dc  b.cs 0x002c3e84
  001c35e0  lsl w8,w25,#0x1
  001c35e4  add x9,sp,#0x160
  001c35e8  orr x27,x9,#0x1
  001c35ec  strb w8,[sp, #0x160]
  001c35f0  cbnz x25,0x002c3ea0
  001c35f4  b 0x002c3eb0
  001c35f8  orr x20,x24,#0xf
  001c35fc  add x0,x20,#0x1
  001c3600  bl 0x0086ab34
  001c3604  add x8,x20,#0x2
  001c3608  mov x26,x0
  001c360c  stp x24,x0,[sp, #0x130]
  001c3610  str x8,[sp, #0x128]
  001c3614  mov x0,x26
  001c3618  mov x1,x25
  001c361c  mov x2,x24
  001c3620  bl 0x008714b0
  001c3624  ldurb w0,[x29, #-0x20]
  001c3628  strb wzr,[x26, x24]
  001c362c  add x8,sp,#0x110
  001c3630  add x20,sp,#0x110
  001c3634  bl 0x00826f38
  001c3638  ldrb w8,[sp, #0x110]
  001c363c  ldp x10,x9,[sp, #0x118]
  001c3640  orr x12,x20,#0x1
  001c3644  lsr x11,x8,#0x1
  001c3648  tst w8,#0x1
  001c364c  csel x1,x12,x9,eq
  001c3650  csel x2,x11,x10,eq
  001c3654  add x0,sp,#0x128
  001c3658  bl 0x0081b7f0
  001c365c  ldr x8,[x0, #0x10]
  001c3660  ldr q0,[x0]
  001c3664  str x8,[sp, #0x150]
  001c3668  adrp x8,0x93d000
  001c366c  add x8,x8,#0x7e8
  001c3670  str q0,[x23]
  001c3674  stp xzr,xzr,[x0, #0x8]
  001c3678  str xzr,[x0]
  001c367c  ldarb w8,[x8]
  001c3680  tbz w8,#0x0,0x002c4a0c
  001c3684  adrp x8,0x93d000
  001c3688  ldr x25,[x8, #0x7e0]
  001c368c  mov x0,x25
  001c3690  bl 0x008714a0
  001c3694  cmn x0,#0x10
  001c3698  b.cs 0x002c4a68
  001c369c  mov x24,x0
  001c36a0  cmp x0,#0x17
  001c36a4  b.cs 0x002c36c0
  001c36a8  lsl w8,w24,#0x1
  001c36ac  add x9,sp,#0xf8
  001c36b0  orr x26,x9,#0x1
  001c36b4  strb w8,[sp, #0xf8]
  001c36b8  cbnz x24,0x002c36e0
  001c36bc  b 0x002c36f0
  001c36c0  orr x8,x24,#0xf
  001c36c4  add x27,x8,#0x1
  001c36c8  mov x0,x27
  001c36cc  bl 0x0086ab34
  001c36d0  orr x8,x27,#0x1
  001c36d4  mov x26,x0
  001c36d8  stp x24,x0,[sp, #0x100]
  001c36dc  str x8,[sp, #0xf8]
  001c36e0  mov x0,x26
  001c36e4  mov x1,x25
  001c36e8  mov x2,x24
  001c36ec  bl 0x008714b0
  001c36f0  strb wzr,[x26, x24]
  001c36f4  add x9,sp,#0xf8
  001c36f8  ldrb w8,[sp, #0xf8]
  001c36fc  ldp x11,x10,[sp, #0x100]
  001c3700  orr x9,x9,#0x1
  001c3704  lsr x12,x8,#0x1
  001c3708  tst w8,#0x1
  001c370c  csel x1,x9,x10,eq
  001c3710  csel x2,x12,x11,eq
  001c3714  add x0,sp,#0x140
  001c3718  bl 0x0081b7f0
  001c371c  ldr x8,[x0, #0x10]
  001c3720  ldr q0,[x0]
  001c3724  ldurb w9,[x29, #-0x1f]
  001c3728  str x8,[sp, #0x170]
  001c372c  str q0,[x23, #0x20]
  001c3730  stp xzr,xzr,[x0, #0x8]
  001c3734  str xzr,[x0]
  001c3738  add x8,sp,#0xe0
  001c373c  mov w0,w9
  001c3740  add x20,sp,#0xe0
  001c3744  bl 0x00826f38
  001c3748  ldrb w8,[sp, #0xe0]
  001c374c  ldp x10,x9,[sp, #0xe8]
  001c3750  orr x12,x20,#0x1
  001c3754  lsr x11,x8,#0x1
  001c3758  tst w8,#0x1
  001c375c  csel x1,x12,x9,eq
  001c3760  csel x2,x11,x10,eq
  001c3764  add x0,sp,#0x160
  001c3768  bl 0x0081b7f0
  001c376c  ldr x8,[x0, #0x10]
  001c3770  ldr q0,[x0]
  001c3774  str x8,[sp, #0x190]
  001c3778  adrp x8,0x93d000
  001c377c  add x8,x8,#0x800
  001c3780  str q0,[x23, #0x40]
  001c3784  stp xzr,xzr,[x0, #0x8]
  001c3788  str xzr,[x0]
  001c378c  ldarb w8,[x8]
  001c3790  tbz w8,#0x0,0x002c4a84
  001c3794  adrp x8,0x93d000
  001c3798  ldr x25,[x8, #0x7f8]
  001c379c  mov x0,x25
  001c37a0  bl 0x008714a0
  001c37a4  cmn x0,#0x10
  001c37a8  b.cs 0x002c4abc
  001c37ac  mov x24,x0
  001c37b0  cmp x0,#0x17
  001c37b4  b.cs 0x002c37d0
  001c37b8  lsl w8,w24,#0x1
  001c37bc  add x9,sp,#0xc8
  001c37c0  orr x26,x9,#0x1
  001c37c4  strb w8,[sp, #0xc8]
  001c37c8  cbnz x24,0x002c37f0
  001c37cc  b 0x002c3800
  001c37d0  orr x8,x24,#0xf
  001c37d4  add x27,x8,#0x1
  001c37d8  mov x0,x27
  001c37dc  bl 0x0086ab34
  001c37e0  orr x8,x27,#0x1
  001c37e4  mov x26,x0
  001c37e8  stp x24,x0,[sp, #0xd0]
  001c37ec  str x8,[sp, #0xc8]
  001c37f0  mov x0,x26
  001c37f4  mov x1,x25
  001c37f8  mov x2,x24
  001c37fc  bl 0x008714b0
  001c3800  strb wzr,[x26, x24]
  001c3804  add x9,sp,#0xc8
  001c3808  ldrb w8,[sp, #0xc8]
  001c380c  ldp x11,x10,[sp, #0xd0]
  001c3810  orr x9,x9,#0x1
  001c3814  lsr x12,x8,#0x1
  001c3818  tst w8,#0x1
  001c381c  csel x1,x9,x10,eq
  001c3820  csel x2,x12,x11,eq
  001c3824  add x0,sp,#0x180
  001c3828  bl 0x0081b7f0
  001c382c  ldr x8,[x0, #0x10]
  001c3830  ldr q0,[x0]
  001c3834  ldurb w9,[x29, #-0x1e]
  001c3838  str x8,[sp, #0x1b0]
  001c383c  str q0,[x23, #0x60]
  001c3840  stp xzr,xzr,[x0, #0x8]
  001c3844  str xzr,[x0]
  001c3848  add x8,sp,#0xb0
  001c384c  mov w0,w9
  001c3850  add x20,sp,#0xb0
  001c3854  bl 0x00826f38
  001c3858  ldrb w8,[sp, #0xb0]
  001c385c  ldp x10,x9,[sp, #0xb8]
  001c3860  orr x12,x20,#0x1
  001c3864  lsr x11,x8,#0x1
  001c3868  tst w8,#0x1
  001c386c  csel x1,x12,x9,eq
  001c3870  csel x2,x11,x10,eq
  001c3874  add x0,sp,#0x1a0
  001c3878  bl 0x0081b7f0
  001c387c  ldr x8,[x0, #0x10]
  001c3880  ldr q0,[x0]
  001c3884  stur x8,[x29, #-0xf0]
  001c3888  adrp x8,0x93d000
  001c388c  add x8,x8,#0x818
  001c3890  str q0,[x23, #0x80]
  001c3894  stp xzr,xzr,[x0, #0x8]
  001c3898  str xzr,[x0]
  001c389c  ldarb w8,[x8]
  001c38a0  tbz w8,#0x0,0x002c4ad8
  001c38a4  adrp x8,0x93d000
  001c38a8  ldr x25,[x8, #0x810]
  001c38ac  mov x0,x25
  001c38b0  bl 0x008714a0
  001c38b4  cmn x0,#0x10
  001c38b8  b.cs 0x002c4b10
  001c38bc  mov x24,x0
  001c38c0  cmp x0,#0x17
  001c38c4  b.cs 0x002c38e0
  001c38c8  lsl w8,w24,#0x1
  001c38cc  add x9,sp,#0x98
  001c38d0  orr x26,x9,#0x1
  001c38d4  strb w8,[sp, #0x98]
  001c38d8  cbnz x24,0x002c3900
  001c38dc  b 0x002c3910
  001c38e0  orr x8,x24,#0xf
  001c38e4  add x27,x8,#0x1
  001c38e8  mov x0,x27
  001c38ec  bl 0x0086ab34
  001c38f0  orr x8,x27,#0x1
  001c38f4  mov x26,x0
  001c38f8  stp x24,x0,[sp, #0xa0]
  001c38fc  str x8,[sp, #0x98]
  001c3900  mov x0,x26
  001c3904  mov x1,x25
  001c3908  mov x2,x24
  001c390c  bl 0x008714b0
  001c3910  strb wzr,[x26, x24]
  001c3914  add x9,sp,#0x98
  001c3918  ldrb w8,[sp, #0x98]
  001c391c  ldp x11,x10,[sp, #0xa0]
  001c3920  orr x9,x9,#0x1
  001c3924  lsr x12,x8,#0x1
  001c3928  tst w8,#0x1
  001c392c  csel x1,x9,x10,eq
  001c3930  csel x2,x12,x11,eq
  001c3934  sub x0,x29,#0x100
  001c3938  bl 0x0081b7f0
  001c393c  ldr x8,[x0, #0x10]
  001c3940  ldr q0,[x0]
  001c3944  ldurb w9,[x29, #-0x1d]
  001c3948  stur x8,[x29, #-0xd0]
  001c394c  str q0,[x23, #0xa0]
  001c3950  stp xzr,xzr,[x0, #0x8]
  001c3954  str xzr,[x0]
  001c3958  add x8,sp,#0x80
  001c395c  mov w0,w9
  001c3960  add x20,sp,#0x80
  001c3964  bl 0x00826f38
  001c3968  ldrb w8,[sp, #0x80]
  001c396c  ldp x10,x9,[sp, #0x88]
  001c3970  orr x12,x20,#0x1
  001c3974  lsr x11,x8,#0x1
  001c3978  tst w8,#0x1
  001c397c  csel x1,x12,x9,eq
  001c3980  csel x2,x11,x10,eq
  001c3984  sub x0,x29,#0xe0
  001c3988  bl 0x0081b7f0
  001c398c  ldr x8,[x0, #0x10]
  001c3990  ldr q0,[x0]
  001c3994  stur x8,[x29, #-0xb0]
  001c3998  adrp x8,0x93d000
  001c399c  add x8,x8,#0x830
  001c39a0  str q0,[x23, #0xc0]
  001c39a4  stp xzr,xzr,[x0, #0x8]
  001c39a8  str xzr,[x0]
  001c39ac  ldarb w8,[x8]
  001c39b0  tbz w8,#0x0,0x002c4b2c
  001c39b4  adrp x8,0x93d000
  001c39b8  ldr x25,[x8, #0x828]
  001c39bc  mov x0,x25
  001c39c0  bl 0x008714a0
  001c39c4  cmn x0,#0x10
  001c39c8  b.cs 0x002c4b98
  001c39cc  mov x24,x0
  001c39d0  cmp x0,#0x17
  001c39d4  b.cs 0x002c39f0
  001c39d8  lsl w8,w24,#0x1
  001c39dc  add x9,sp,#0x68
  001c39e0  orr x26,x9,#0x1
  001c39e4  strb w8,[sp, #0x68]
  001c39e8  cbnz x24,0x002c3a10
  001c39ec  b 0x002c3a20
  001c39f0  orr x8,x24,#0xf
  001c39f4  add x27,x8,#0x1
  001c39f8  mov x0,x27
  001c39fc  bl 0x0086ab34
  001c3a00  orr x8,x27,#0x1
  001c3a04  mov x26,x0
  001c3a08  stp x24,x0,[sp, #0x70]
  001c3a0c  str x8,[sp, #0x68]
  001c3a10  mov x0,x26
  001c3a14  mov x1,x25
  001c3a18  mov x2,x24
  001c3a1c  bl 0x008714b0
  001c3a20  strb wzr,[x26, x24]
  001c3a24  add x9,sp,#0x68
  001c3a28  ldrb w8,[sp, #0x68]
  001c3a2c  ldp x11,x10,[sp, #0x70]
  001c3a30  orr x9,x9,#0x1
  001c3a34  lsr x12,x8,#0x1
  001c3a38  tst w8,#0x1
  001c3a3c  csel x1,x9,x10,eq
  001c3a40  csel x2,x12,x11,eq
  001c3a44  sub x0,x29,#0xc0
  001c3a48  bl 0x0081b7f0
  001c3a4c  ldr x8,[x0, #0x10]
  001c3a50  ldr q0,[x0]
  001c3a54  stur x8,[x29, #-0x90]
  001c3a58  ldurb w8,[x29, #-0x1d]
  001c3a5c  str q0,[x23, #0xe0]
  001c3a60  stp xzr,xzr,[x0, #0x8]
  001c3a64  str xzr,[x0]
  001c3a68  mov w0,w8
  001c3a6c  bl 0x002c5af0
  001c3a70  mov x1,x0
  001c3a74  sub x0,x29,#0xa0
  001c3a78  bl 0x00826470
  001c3a7c  ldr x8,[x0, #0x10]
  001c3a80  ldr q0,[x0]
  001c3a84  stur x8,[x29, #-0x70]
  001c3a88  adrp x8,0x93d000
  001c3a8c  add x8,x8,#0x848
  001c3a90  str q0,[x23, #0x100]
  001c3a94  stp xzr,xzr,[x0, #0x8]
  001c3a98  str xzr,[x0]
  001c3a9c  ldarb w8,[x8]
  001c3aa0  tbz w8,#0x0,0x002c4bb4
  001c3aa4  adrp x8,0x93d000
  001c3aa8  ldr x25,[x8, #0x840]
  001c3aac  mov x0,x25
  001c3ab0  bl 0x008714a0
  001c3ab4  cmn x0,#0x10
  001c3ab8  b.cs 0x002c4bec
  001c3abc  mov x24,x0
  001c3ac0  cmp x0,#0x17
  001c3ac4  b.cs 0x002c3ae0
  001c3ac8  lsl w8,w24,#0x1
  001c3acc  add x9,sp,#0x50
  001c3ad0  orr x26,x9,#0x1
  001c3ad4  strb w8,[sp, #0x50]
  001c3ad8  cbnz x24,0x002c3b00
  001c3adc  b 0x002c3b10
  001c3ae0  orr x8,x24,#0xf
  001c3ae4  add x27,x8,#0x1
  001c3ae8  mov x0,x27
  001c3aec  bl 0x0086ab34
  001c3af0  orr x8,x27,#0x1
  001c3af4  mov x26,x0
  001c3af8  stp x24,x0,[sp, #0x58]
  001c3afc  str x8,[sp, #0x50]
  001c3b00  mov x0,x26
  001c3b04  mov x1,x25
  001c3b08  mov x2,x24
  001c3b0c  bl 0x008714b0
  001c3b10  strb wzr,[x26, x24]
  001c3b14  add x9,sp,#0x50
  001c3b18  ldrb w8,[sp, #0x50]
  001c3b1c  ldp x11,x10,[sp, #0x58]
  001c3b20  orr x9,x9,#0x1
  001c3b24  lsr x12,x8,#0x1
  001c3b28  tst w8,#0x1
  001c3b2c  csel x1,x9,x10,eq
  001c3b30  csel x2,x12,x11,eq
  001c3b34  sub x0,x29,#0x80
  001c3b38  bl 0x0081b7f0
  001c3b3c  ldr x8,[x0, #0x10]
  001c3b40  ldr q0,[x0]
  001c3b44  stur x8,[x29, #-0x50]
  001c3b48  str q0,[x23, #0x120]
  001c3b4c  stp xzr,xzr,[x0, #0x8]
  001c3b50  str xzr,[x0]
  001c3b54  add x8,sp,#0x38
  001c3b58  mov w0,w21
  001c3b5c  add x20,sp,#0x38
  001c3b60  bl 0x00826f38
  001c3b64  ldrb w8,[sp, #0x38]
  001c3b68  ldp x10,x9,[sp, #0x40]
  001c3b6c  orr x12,x20,#0x1
  001c3b70  lsr x11,x8,#0x1
  001c3b74  tst w8,#0x1
  001c3b78  csel x1,x12,x9,eq
  001c3b7c  csel x2,x11,x10,eq
  001c3b80  sub x0,x29,#0x60
  001c3b84  bl 0x0081b7f0
  001c3b88  ldr x8,[x0, #0x10]
  001c3b8c  ldr q0,[x0]
  001c3b90  stur x8,[x29, #-0x30]
  001c3b94  str q0,[x23, #0x140]
  001c3b98  stp xzr,xzr,[x0, #0x8]
  001c3b9c  str xzr,[x0]
  001c3ba0  ldr w1,[sp, #0x28]
  001c3ba4  sub x5,x29,#0x40
  001c3ba8  mov x0,x19
  001c3bac  mov x2,x22
  001c3bb0  mov x3,x28
  001c3bb4  mov w4,wzr
  001c3bb8  bl 0x002c5878
  001c3bbc  ldurb w8,[x29, #-0x40]
  001c3bc0  ldr x28,[sp, #0x30]
  001c3bc4  tbnz w8,#0x0,0x002c3c74
  001c3bc8  ldrb w8,[sp, #0x38]
  001c3bcc  tbnz w8,#0x0,0x002c3c84
  001c3bd0  ldurb w8,[x29, #-0x60]
  001c3bd4  tbnz w8,#0x0,0x002c3c94
  001c3bd8  ldrb w8,[sp, #0x50]
  001c3bdc  tbnz w8,#0x0,0x002c3ca4
  001c3be0  ldurb w8,[x29, #-0x80]
  001c3be4  tbnz w8,#0x0,0x002c3cb4
  001c3be8  ldurb w8,[x29, #-0xa0]
  001c3bec  tbnz w8,#0x0,0x002c3cc4
  001c3bf0  ldrb w8,[sp, #0x68]
  001c3bf4  tbnz w8,#0x0,0x002c3cd4
  001c3bf8  ldurb w8,[x29, #-0xc0]
  001c3bfc  tbnz w8,#0x0,0x002c3ce4
  001c3c00  ldrb w8,[sp, #0x80]
  001c3c04  tbnz w8,#0x0,0x002c3cf4
  001c3c08  ldurb w8,[x29, #-0xe0]
  001c3c0c  tbnz w8,#0x0,0x002c3d04
  001c3c10  ldrb w8,[sp, #0x98]
  001c3c14  tbnz w8,#0x0,0x002c3d14
  001c3c18  ldurb w8,[x29, #-0x100]
  001c3c1c  tbnz w8,#0x0,0x002c3d24
  001c3c20  ldrb w8,[sp, #0xb0]
  001c3c24  tbnz w8,#0x0,0x002c3d34
  001c3c28  ldrb w8,[sp, #0x1a0]
  001c3c2c  tbnz w8,#0x0,0x002c3d44
  001c3c30  ldrb w8,[sp, #0xc8]
  001c3c34  tbnz w8,#0x0,0x002c3d54
  001c3c38  ldrb w8,[sp, #0x180]
  001c3c3c  tbnz w8,#0x0,0x002c3d64
  001c3c40  ldrb w8,[sp, #0xe0]
  001c3c44  tbnz w8,#0x0,0x002c3d74
  001c3c48  ldrb w8,[sp, #0x160]
  001c3c4c  tbnz w8,#0x0,0x002c3d84
  001c3c50  ldrb w8,[sp, #0xf8]
  001c3c54  tbnz w8,#0x0,0x002c3d94
  001c3c58  ldrb w8,[sp, #0x140]
  001c3c5c  tbnz w8,#0x0,0x002c3da4
  001c3c60  ldrb w8,[sp, #0x110]
  001c3c64  tbnz w8,#0x0,0x002c3db4
  001c3c68  ldrb w8,[sp, #0x128]
  001c3c6c  tbnz w8,#0x0,0x002c3dc4
  001c3c70  b 0x002c48b8
  001c3c74  ldur x0,[x29, #-0x30]
  001c3c78  bl 0x0086ac1c
  001c3c7c  ldrb w8,[sp, #0x38]
  001c3c80  tbz w8,#0x0,0x002c3bd0
  001c3c84  ldr x0,[sp, #0x48]
  001c3c88  bl 0x0086ac1c
  001c3c8c  ldurb w8,[x29, #-0x60]
  001c3c90  tbz w8,#0x0,0x002c3bd8
  001c3c94  ldur x0,[x29, #-0x50]
  001c3c98  bl 0x0086ac1c
  001c3c9c  ldrb w8,[sp, #0x50]
  001c3ca0  tbz w8,#0x0,0x002c3be0
  001c3ca4  ldr x0,[sp, #0x60]
  001c3ca8  bl 0x0086ac1c
  001c3cac  ldurb w8,[x29, #-0x80]
  001c3cb0  tbz w8,#0x0,0x002c3be8
  001c3cb4  ldur x0,[x29, #-0x70]
  001c3cb8  bl 0x0086ac1c
  001c3cbc  ldurb w8,[x29, #-0xa0]
  001c3cc0  tbz w8,#0x0,0x002c3bf0
  001c3cc4  ldur x0,[x29, #-0x90]
  001c3cc8  bl 0x0086ac1c
  001c3ccc  ldrb w8,[sp, #0x68]
  001c3cd0  tbz w8,#0x0,0x002c3bf8
  001c3cd4  ldr x0,[sp, #0x78]
  001c3cd8  bl 0x0086ac1c
  001c3cdc  ldurb w8,[x29, #-0xc0]
  001c3ce0  tbz w8,#0x0,0x002c3c00
  001c3ce4  ldur x0,[x29, #-0xb0]
  001c3ce8  bl 0x0086ac1c
  001c3cec  ldrb w8,[sp, #0x80]
  001c3cf0  tbz w8,#0x0,0x002c3c08
  001c3cf4  ldr x0,[sp, #0x90]
  001c3cf8  bl 0x0086ac1c
  001c3cfc  ldurb w8,[x29, #-0xe0]
  001c3d00  tbz w8,#0x0,0x002c3c10
  001c3d04  ldur x0,[x29, #-0xd0]
  001c3d08  bl 0x0086ac1c
  001c3d0c  ldrb w8,[sp, #0x98]
  001c3d10  tbz w8,#0x0,0x002c3c18
  001c3d14  ldr x0,[sp, #0xa8]
  001c3d18  bl 0x0086ac1c
  001c3d1c  ldurb w8,[x29, #-0x100]
  001c3d20  tbz w8,#0x0,0x002c3c20
  001c3d24  ldur x0,[x29, #-0xf0]
  001c3d28  bl 0x0086ac1c
  001c3d2c  ldrb w8,[sp, #0xb0]
  001c3d30  tbz w8,#0x0,0x002c3c28
  001c3d34  ldr x0,[sp, #0xc0]
  001c3d38  bl 0x0086ac1c
  001c3d3c  ldrb w8,[sp, #0x1a0]
  001c3d40  tbz w8,#0x0,0x002c3c30
  001c3d44  ldr x0,[sp, #0x1b0]
  001c3d48  bl 0x0086ac1c
  001c3d4c  ldrb w8,[sp, #0xc8]
  001c3d50  tbz w8,#0x0,0x002c3c38
  001c3d54  ldr x0,[sp, #0xd8]
  001c3d58  bl 0x0086ac1c
  001c3d5c  ldrb w8,[sp, #0x180]
  001c3d60  tbz w8,#0x0,0x002c3c40
  001c3d64  ldr x0,[sp, #0x190]
  001c3d68  bl 0x0086ac1c
  001c3d6c  ldrb w8,[sp, #0xe0]
  001c3d70  tbz w8,#0x0,0x002c3c48
  001c3d74  ldr x0,[sp, #0xf0]
  001c3d78  bl 0x0086ac1c
  001c3d7c  ldrb w8,[sp, #0x160]
  001c3d80  tbz w8,#0x0,0x002c3c50
  001c3d84  ldr x0,[sp, #0x170]
  001c3d88  bl 0x0086ac1c
  001c3d8c  ldrb w8,[sp, #0xf8]
  001c3d90  tbz w8,#0x0,0x002c3c58
  001c3d94  ldr x0,[sp, #0x108]
  001c3d98  bl 0x0086ac1c
  001c3d9c  ldrb w8,[sp, #0x140]
  001c3da0  tbz w8,#0x0,0x002c3c60
  001c3da4  ldr x0,[sp, #0x150]
  001c3da8  bl 0x0086ac1c
  001c3dac  ldrb w8,[sp, #0x110]
  001c3db0  tbz w8,#0x0,0x002c3c68
  001c3db4  ldr x0,[sp, #0x120]
  001c3db8  bl 0x0086ac1c
  001c3dbc  ldrb w8,[sp, #0x128]
  001c3dc0  tbz w8,#0x0,0x002c48b8
  001c3dc4  ldr x0,[sp, #0x138]
  001c3dc8  b 0x002c48b4
  001c3dcc  ldp x20,x23,[x22]
  001c3dd0  sub x11,x23,x20
  001c3dd4  subs x27,x25,x11
  001c3dd8  b.ls 0x002c44b0
  001c3ddc  ldr x8,[x22, #0x10]
  001c3de0  sub x9,x8,x23
  001c3de4  cmp x9,x27
  001c3de8  b.cs 0x002c4708
  001c3dec  sub x8,x8,x20
  001c3df0  mov x10,#0x3fffffffffffffff
  001c3df4  str x28,[sp, #0x30]
  001c3df8  lsl x9,x8,#0x1
  001c3dfc  str x19,[sp, #0x10]
  001c3e00  mov x19,x11
  001c3e04  cmp x9,x25
  001c3e08  csel x9,x9,x25,hi
  001c3e0c  cmp x8,x10
  001c3e10  mov x8,#0x7fffffffffffffff
  001c3e14  csel x28,x9,x8,cc
  001c3e18  mov x0,x28
  001c3e1c  bl 0x0086ab34
  001c3e20  mov x8,x25
  001c3e24  mov x25,x0
  001c3e28  add x0,x0,x19
  001c3e2c  add x9,x25,x28
  001c3e30  mov w1,wzr
  001c3e34  mov x2,x27
  001c3e38  stp x9,x8,[sp, #0x20]
  001c3e3c  add x8,x25,x8
  001c3e40  mov x28,x0
  001c3e44  str x19,[sp, #0x8]
  001c3e48  str x8,[sp, #0x18]
  001c3e4c  bl 0x008714d0
  001c3e50  cmp x23,x20
  001c3e54  b.eq 0x002c4724
  001c3e58  ldr x13,[sp, #0x8]
  001c3e5c  cmp x13,#0x8
  001c3e60  b.cc 0x002c4730
  001c3e64  sub x8,x20,x25
  001c3e68  ldr x19,[sp, #0x10]
  001c3e6c  cmp x8,#0x20
  001c3e70  b.cc 0x002c47b8
  001c3e74  cmp x13,#0x20
  001c3e78  b.cs 0x002c4738
  001c3e7c  mov x8,xzr
  001c3e80  b 0x002c4774
  001c3e84  orr x20,x25,#0xf
  001c3e88  add x0,x20,#0x1
  001c3e8c  bl 0x0086ab34
  001c3e90  add x8,x20,#0x2
  001c3e94  mov x27,x0
  001c3e98  stp x25,x0,[sp, #0x168]
  001c3e9c  str x8,[sp, #0x160]
  001c3ea0  mov x0,x27
  001c3ea4  mov x1,x26
  001c3ea8  mov x2,x25
  001c3eac  bl 0x008714b0
  001c3eb0  strb wzr,[x27, x25]
  001c3eb4  add x8,sp,#0x140
  001c3eb8  and w0,w24,#0xff
  001c3ebc  add x20,sp,#0x140
  001c3ec0  bl 0x00826f38
  001c3ec4  ldrb w8,[sp, #0x140]
  001c3ec8  ldp x10,x9,[sp, #0x148]
  001c3ecc  orr x12,x20,#0x1
  001c3ed0  lsr x11,x8,#0x1
  001c3ed4  tst w8,#0x1
  001c3ed8  csel x1,x12,x9,eq
  001c3edc  csel x2,x11,x10,eq
  001c3ee0  add x0,sp,#0x160
  001c3ee4  bl 0x0081b7f0
  001c3ee8  ldr x8,[x0, #0x10]
  001c3eec  ldr q0,[x0]
  001c3ef0  str x8,[sp, #0x190]
  001c3ef4  adrp x8,0x93d000
  001c3ef8  add x8,x8,#0x890
  001c3efc  str q0,[x23, #0x40]
  001c3f00  stp xzr,xzr,[x0, #0x8]
  001c3f04  str xzr,[x0]
  001c3f08  ldarb w8,[x8]
  001c3f0c  tbz w8,#0x0,0x002c4c9c
  001c3f10  adrp x8,0x93d000
  001c3f14  ldr x26,[x8, #0x888]
  001c3f18  mov x0,x26
  001c3f1c  bl 0x008714a0
  001c3f20  cmn x0,#0x10
  001c3f24  b.cs 0x002c4d04
  001c3f28  mov x25,x0
  001c3f2c  cmp x0,#0x17
  001c3f30  b.cs 0x002c3f4c
  001c3f34  lsl w8,w25,#0x1
  001c3f38  add x9,sp,#0x128
  001c3f3c  orr x27,x9,#0x1
  001c3f40  strb w8,[sp, #0x128]
  001c3f44  cbnz x25,0x002c3f74
  001c3f48  b 0x002c3f84
  001c3f4c  orr x8,x25,#0xf
  001c3f50  str x28,[sp, #0x30]
  001c3f54  add x28,x8,#0x1
  001c3f58  mov x0,x28
  001c3f5c  bl 0x0086ab34
  001c3f60  orr x8,x28,#0x1
  001c3f64  ldr x28,[sp, #0x30]
  001c3f68  mov x27,x0
  001c3f6c  stp x25,x0,[sp, #0x130]
  001c3f70  str x8,[sp, #0x128]
  001c3f74  mov x0,x27
  001c3f78  mov x1,x26
  001c3f7c  mov x2,x25
  001c3f80  bl 0x008714b0
  001c3f84  strb wzr,[x27, x25]
  001c3f88  add x9,sp,#0x128
  001c3f8c  ldrb w8,[sp, #0x128]
  001c3f90  ldp x11,x10,[sp, #0x130]
  001c3f94  orr x9,x9,#0x1
  001c3f98  lsr x12,x8,#0x1
  001c3f9c  tst w8,#0x1
  001c3fa0  csel x1,x9,x10,eq
  001c3fa4  csel x2,x12,x11,eq
  001c3fa8  add x0,sp,#0x180
  001c3fac  bl 0x0081b7f0
  001c3fb0  ldr x8,[x0, #0x10]
  001c3fb4  ldr q0,[x0]
  001c3fb8  str x8,[sp, #0x1b0]
  001c3fbc  str q0,[x23, #0x60]
  001c3fc0  stp xzr,xzr,[x0, #0x8]
  001c3fc4  str xzr,[x0]
  001c3fc8  mov w0,w24
  001c3fcc  bl 0x002c5af0
  001c3fd0  mov x1,x0
  001c3fd4  add x0,sp,#0x1a0
  001c3fd8  bl 0x00826470
  001c3fdc  ldr x8,[x0, #0x10]
  001c3fe0  ldr q0,[x0]
  001c3fe4  stur x8,[x29, #-0xf0]
  001c3fe8  adrp x8,0x93d000
  001c3fec  add x8,x8,#0x8a8
  001c3ff0  str q0,[x23, #0x80]
  001c3ff4  stp xzr,xzr,[x0, #0x8]
  001c3ff8  str xzr,[x0]
  001c3ffc  ldarb w8,[x8]
  001c4000  tbz w8,#0x0,0x002c4d20
  001c4004  adrp x8,0x93d000
  001c4008  ldr x25,[x8, #0x8a0]
  001c400c  mov x0,x25
  001c4010  bl 0x008714a0
  001c4014  cmn x0,#0x10
  001c4018  b.cs 0x002c4d60
  001c401c  mov x24,x0
  001c4020  cmp x0,#0x17
  001c4024  b.cs 0x002c4040
  001c4028  lsl w8,w24,#0x1
  001c402c  add x9,sp,#0x110
  001c4030  orr x26,x9,#0x1
  001c4034  strb w8,[sp, #0x110]
  001c4038  cbnz x24,0x002c4060
  001c403c  b 0x002c4070
  001c4040  orr x8,x24,#0xf
  001c4044  add x27,x8,#0x1
  001c4048  mov x0,x27
  001c404c  bl 0x0086ab34
  001c4050  orr x8,x27,#0x1
  001c4054  mov x26,x0
  001c4058  stp x24,x0,[sp, #0x118]
  001c405c  str x8,[sp, #0x110]
  001c4060  mov x0,x26
  001c4064  mov x1,x25
  001c4068  mov x2,x24
  001c406c  bl 0x008714b0
  001c4070  strb wzr,[x26, x24]
  001c4074  add x9,sp,#0x110
  001c4078  ldrb w8,[sp, #0x110]
  001c407c  ldp x11,x10,[sp, #0x118]
  001c4080  orr x9,x9,#0x1
  001c4084  lsr x12,x8,#0x1
  001c4088  tst w8,#0x1
  001c408c  csel x1,x9,x10,eq
  001c4090  csel x2,x12,x11,eq
  001c4094  sub x0,x29,#0x100
  001c4098  bl 0x0081b7f0
  001c409c  ldr x8,[x0, #0x10]
  001c40a0  ldr q0,[x0]
  001c40a4  ldurb w9,[x29, #-0x1d]
  001c40a8  stur x8,[x29, #-0xd0]
  001c40ac  str q0,[x23, #0xa0]
  001c40b0  stp xzr,xzr,[x0, #0x8]
  001c40b4  str xzr,[x0]
  001c40b8  add x8,sp,#0xf8
  001c40bc  mov w0,w9
  001c40c0  add x20,sp,#0xf8
  001c40c4  bl 0x00826f38
  001c40c8  ldrb w8,[sp, #0xf8]
  001c40cc  ldp x10,x9,[sp, #0x100]
  001c40d0  orr x12,x20,#0x1
  001c40d4  lsr x11,x8,#0x1
  001c40d8  tst w8,#0x1
  001c40dc  csel x1,x12,x9,eq
  001c40e0  csel x2,x11,x10,eq
  001c40e4  sub x0,x29,#0xe0
  001c40e8  bl 0x0081b7f0
  001c40ec  ldr x8,[x0, #0x10]
  001c40f0  ldr q0,[x0]
  001c40f4  stur x8,[x29, #-0xb0]
  001c40f8  adrp x8,0x93d000
  001c40fc  add x8,x8,#0x8c0
  001c4100  str q0,[x23, #0xc0]
  001c4104  stp xzr,xzr,[x0, #0x8]
  001c4108  str xzr,[x0]
  001c410c  ldarb w8,[x8]
  001c4110  tbz w8,#0x0,0x002c4d78
  001c4114  adrp x8,0x93d000
  001c4118  ldr x25,[x8, #0x8b8]
  001c411c  mov x0,x25
  001c4120  bl 0x008714a0
  001c4124  cmn x0,#0x10
  001c4128  b.cs 0x002c4de8
  001c412c  mov x24,x0
  001c4130  cmp x0,#0x17
  001c4134  b.cs 0x002c4150
  001c4138  lsl w8,w24,#0x1
  001c413c  add x9,sp,#0xe0
  001c4140  orr x26,x9,#0x1
  001c4144  strb w8,[sp, #0xe0]
  001c4148  cbnz x24,0x002c4170
  001c414c  b 0x002c4180
  001c4150  orr x8,x24,#0xf
  001c4154  add x27,x8,#0x1
  001c4158  mov x0,x27
  001c415c  bl 0x0086ab34
  001c4160  orr x8,x27,#0x1
  001c4164  mov x26,x0
  001c4168  stp x24,x0,[sp, #0xe8]
  001c416c  str x8,[sp, #0xe0]
  001c4170  mov x0,x26
  001c4174  mov x1,x25
  001c4178  mov x2,x24
  001c417c  bl 0x008714b0
  001c4180  strb wzr,[x26, x24]
  001c4184  add x9,sp,#0xe0
  001c4188  ldrb w8,[sp, #0xe0]
  001c418c  ldp x11,x10,[sp, #0xe8]
  001c4190  orr x9,x9,#0x1
  001c4194  lsr x12,x8,#0x1
  001c4198  tst w8,#0x1
  001c419c  csel x1,x9,x10,eq
  001c41a0  csel x2,x12,x11,eq
  001c41a4  sub x0,x29,#0xc0
  001c41a8  bl 0x0081b7f0
  001c41ac  ldr x8,[x0, #0x10]
  001c41b0  ldr q0,[x0]
  001c41b4  stur x8,[x29, #-0x90]
  001c41b8  ldurb w8,[x29, #-0x1d]
  001c41bc  str q0,[x23, #0xe0]
  001c41c0  stp xzr,xzr,[x0, #0x8]
  001c41c4  str xzr,[x0]
  001c41c8  mov w0,w8
  001c41cc  bl 0x002c5af0
  001c41d0  mov x1,x0
  001c41d4  sub x0,x29,#0xa0
  001c41d8  bl 0x00826470
  001c41dc  ldr x8,[x0, #0x10]
  001c41e0  ldr q0,[x0]
  001c41e4  stur x8,[x29, #-0x70]
  001c41e8  adrp x8,0x93d000
  001c41ec  add x8,x8,#0x8d8
  001c41f0  str q0,[x23, #0x100]
  001c41f4  stp xzr,xzr,[x0, #0x8]
  001c41f8  str xzr,[x0]
  001c41fc  ldarb w8,[x8]
  001c4200  tbz w8,#0x0,0x002c4e00
  001c4204  adrp x8,0x93d000
  001c4208  ldr x25,[x8, #0x8d0]
  001c420c  mov x0,x25
  001c4210  bl 0x008714a0
  001c4214  cmn x0,#0x10
  001c4218  b.cs 0x002c4e40
  001c421c  mov x24,x0
  001c4220  cmp x0,#0x17
  001c4224  b.cs 0x002c4240
  001c4228  lsl w8,w24,#0x1
  001c422c  add x9,sp,#0xc8
  001c4230  orr x26,x9,#0x1
  001c4234  strb w8,[sp, #0xc8]
  001c4238  cbnz x24,0x002c4260
  001c423c  b 0x002c4270
  001c4240  orr x8,x24,#0xf
  001c4244  add x27,x8,#0x1
  001c4248  mov x0,x27
  001c424c  bl 0x0086ab34
  001c4250  orr x8,x27,#0x1
  001c4254  mov x26,x0
  001c4258  stp x24,x0,[sp, #0xd0]
  001c425c  str x8,[sp, #0xc8]
  001c4260  mov x0,x26
  001c4264  mov x1,x25
  001c4268  mov x2,x24
  001c426c  bl 0x008714b0
  001c4270  strb wzr,[x26, x24]
  001c4274  add x9,sp,#0xc8
  001c4278  ldrb w8,[sp, #0xc8]
  001c427c  ldp x11,x10,[sp, #0xd0]
  001c4280  orr x9,x9,#0x1
  001c4284  lsr x12,x8,#0x1
  001c4288  tst w8,#0x1
  001c428c  csel x1,x9,x10,eq
  001c4290  csel x2,x12,x11,eq
  001c4294  sub x0,x29,#0x80
  001c4298  bl 0x0081b7f0
  001c429c  ldr x8,[x0, #0x10]
  001c42a0  ldr q0,[x0]
  001c42a4  stur x8,[x29, #-0x50]
  001c42a8  str q0,[x23, #0x120]
  001c42ac  stp xzr,xzr,[x0, #0x8]
  001c42b0  str xzr,[x0]
  001c42b4  add x8,sp,#0xb0
  001c42b8  mov w0,w22
  001c42bc  add x20,sp,#0xb0
  001c42c0  bl 0x00826f38
  001c42c4  ldrb w8,[sp, #0xb0]
  001c42c8  ldp x10,x9,[sp, #0xb8]
  001c42cc  orr x12,x20,#0x1
  001c42d0  lsr x11,x8,#0x1
  001c42d4  tst w8,#0x1
  001c42d8  csel x1,x12,x9,eq
  001c42dc  csel x2,x11,x10,eq
  001c42e0  sub x0,x29,#0x60
  001c42e4  bl 0x0081b7f0
  001c42e8  ldr x8,[x0, #0x10]
  001c42ec  ldr q0,[x0]
  001c42f0  stur x8,[x29, #-0x30]
  001c42f4  str q0,[x23, #0x140]
  001c42f8  stp xzr,xzr,[x0, #0x8]
  001c42fc  str xzr,[x0]
  001c4300  ldr w1,[sp, #0x28]
  001c4304  ldr x2,[sp, #0x20]
  001c4308  sub x5,x29,#0x40
  001c430c  mov x0,x19
  001c4310  mov x3,x21
  001c4314  mov w4,wzr
  001c4318  bl 0x002c5878
  001c431c  ldurb w8,[x29, #-0x40]
  001c4320  tbnz w8,#0x0,0x002c43a8
  001c4324  ldrb w8,[sp, #0xb0]
  001c4328  tbnz w8,#0x0,0x002c43b8
  001c432c  ldurb w8,[x29, #-0x60]
  001c4330  tbnz w8,#0x0,0x002c43c8
  001c4334  ldrb w8,[sp, #0xc8]
  001c4338  tbnz w8,#0x0,0x002c43d8
  001c433c  ldurb w8,[x29, #-0x80]
  001c4340  tbnz w8,#0x0,0x002c43e8
  001c4344  ldurb w8,[x29, #-0xa0]
  001c4348  tbnz w8,#0x0,0x002c43f8
  001c434c  ldrb w8,[sp, #0xe0]
  001c4350  tbnz w8,#0x0,0x002c4408
  001c4354  ldurb w8,[x29, #-0xc0]
  001c4358  tbnz w8,#0x0,0x002c4418
  001c435c  ldrb w8,[sp, #0xf8]
  001c4360  tbnz w8,#0x0,0x002c4428
  001c4364  ldurb w8,[x29, #-0xe0]
  001c4368  tbnz w8,#0x0,0x002c4438
  001c436c  ldrb w8,[sp, #0x110]
  001c4370  tbnz w8,#0x0,0x002c4448
  001c4374  ldurb w8,[x29, #-0x100]
  001c4378  tbnz w8,#0x0,0x002c4458
  001c437c  ldrb w8,[sp, #0x1a0]
  001c4380  tbnz w8,#0x0,0x002c4468
  001c4384  ldrb w8,[sp, #0x128]
  001c4388  tbnz w8,#0x0,0x002c4478
  001c438c  ldrb w8,[sp, #0x180]
  001c4390  tbnz w8,#0x0,0x002c4488
  001c4394  ldrb w8,[sp, #0x140]
  001c4398  tbnz w8,#0x0,0x002c4498
  001c439c  ldrb w8,[sp, #0x160]
  001c43a0  tbnz w8,#0x0,0x002c44a8
  001c43a4  b 0x002c48b8
  001c43a8  ldur x0,[x29, #-0x30]
  001c43ac  bl 0x0086ac1c
  001c43b0  ldrb w8,[sp, #0xb0]
  001c43b4  tbz w8,#0x0,0x002c432c
  001c43b8  ldr x0,[sp, #0xc0]
  001c43bc  bl 0x0086ac1c
  001c43c0  ldurb w8,[x29, #-0x60]
  001c43c4  tbz w8,#0x0,0x002c4334
  001c43c8  ldur x0,[x29, #-0x50]
  001c43cc  bl 0x0086ac1c
  001c43d0  ldrb w8,[sp, #0xc8]
  001c43d4  tbz w8,#0x0,0x002c433c
  001c43d8  ldr x0,[sp, #0xd8]
  001c43dc  bl 0x0086ac1c
  001c43e0  ldurb w8,[x29, #-0x80]
  001c43e4  tbz w8,#0x0,0x002c4344
  001c43e8  ldur x0,[x29, #-0x70]
  001c43ec  bl 0x0086ac1c
  001c43f0  ldurb w8,[x29, #-0xa0]
  001c43f4  tbz w8,#0x0,0x002c434c
  001c43f8  ldur x0,[x29, #-0x90]
  001c43fc  bl 0x0086ac1c
  001c4400  ldrb w8,[sp, #0xe0]
  001c4404  tbz w8,#0x0,0x002c4354
  001c4408  ldr x0,[sp, #0xf0]
  001c440c  bl 0x0086ac1c
  001c4410  ldurb w8,[x29, #-0xc0]
  001c4414  tbz w8,#0x0,0x002c435c
  001c4418  ldur x0,[x29, #-0xb0]
  001c441c  bl 0x0086ac1c
  001c4420  ldrb w8,[sp, #0xf8]
  001c4424  tbz w8,#0x0,0x002c4364
  001c4428  ldr x0,[sp, #0x108]
  001c442c  bl 0x0086ac1c
  001c4430  ldurb w8,[x29, #-0xe0]
  001c4434  tbz w8,#0x0,0x002c436c
  001c4438  ldur x0,[x29, #-0xd0]
  001c443c  bl 0x0086ac1c
  001c4440  ldrb w8,[sp, #0x110]
  001c4444  tbz w8,#0x0,0x002c4374
  001c4448  ldr x0,[sp, #0x120]
  001c444c  bl 0x0086ac1c
  001c4450  ldurb w8,[x29, #-0x100]
  001c4454  tbz w8,#0x0,0x002c437c
  001c4458  ldur x0,[x29, #-0xf0]
  001c445c  bl 0x0086ac1c
  001c4460  ldrb w8,[sp, #0x1a0]
  001c4464  tbz w8,#0x0,0x002c4384
  001c4468  ldr x0,[sp, #0x1b0]
  001c446c  bl 0x0086ac1c
  001c4470  ldrb w8,[sp, #0x128]
  001c4474  tbz w8,#0x0,0x002c438c
  001c4478  ldr x0,[sp, #0x138]
  001c447c  bl 0x0086ac1c
  001c4480  ldrb w8,[sp, #0x180]
  001c4484  tbz w8,#0x0,0x002c4394
  001c4488  ldr x0,[sp, #0x190]
  001c448c  bl 0x0086ac1c
  001c4490  ldrb w8,[sp, #0x140]
  001c4494  tbz w8,#0x0,0x002c439c
  001c4498  ldr x0,[sp, #0x150]
  001c449c  bl 0x0086ac1c
  001c44a0  ldrb w8,[sp, #0x160]
  001c44a4  tbz w8,#0x0,0x002c48b8
  001c44a8  ldr x0,[sp, #0x170]
  001c44ac  b 0x002c48b4
  001c44b0  b.cs 0x002c47ec
  001c44b4  add x8,x20,x25
  001c44b8  str x8,[x22, #0x8]
  001c44bc  b 0x002c47ec
  001c44c0  orr x20,x24,#0xf
  001c44c4  add x0,x20,#0x1
  001c44c8  bl 0x0086ab34
  001c44cc  add x8,x20,#0x2
  001c44d0  mov x26,x0
  001c44d4  stp x24,x0,[x29, #-0x98]
  001c44d8  stur x8,[x29, #-0xa0]
  001c44dc  mov x0,x26
  001c44e0  mov x1,x25
  001c44e4  mov x2,x24
  001c44e8  bl 0x008714b0
  001c44ec  strb wzr,[x26, x24]
  001c44f0  sub x8,x29,#0xc0
  001c44f4  mov w0,w21
  001c44f8  sub x20,x29,#0xc0
  001c44fc  bl 0x00826f38
  001c4500  ldurb w8,[x29, #-0xc0]
  001c4504  ldp x10,x9,[x29, #-0xb8]
  001c4508  orr x12,x20,#0x1
  001c450c  lsr x11,x8,#0x1
  001c4510  tst w8,#0x1
  001c4514  csel x1,x12,x9,eq
  001c4518  csel x2,x11,x10,eq
  001c451c  sub x0,x29,#0xa0
  001c4520  bl 0x0081b7f0
  001c4524  ldr x8,[x0, #0x10]
  001c4528  ldr q0,[x0]
  001c452c  stur x8,[x29, #-0x70]
  001c4530  adrp x8,0x93d000
  001c4534  add x8,x8,#0x920
  001c4538  str q0,[x23, #0x100]
  001c453c  stp xzr,xzr,[x0, #0x8]
  001c4540  str xzr,[x0]
  001c4544  ldarb w8,[x8]
  001c4548  tbz w8,#0x0,0x002c4eec
  001c454c  adrp x8,0x93d000
  001c4550  ldr x24,[x8, #0x918]
  001c4554  mov x0,x24
  001c4558  bl 0x008714a0
  001c455c  cmn x0,#0x10
  001c4560  b.cs 0x002c4f2c
  001c4564  mov x20,x0
  001c4568  cmp x0,#0x17
  001c456c  b.cs 0x002c4588
  001c4570  lsl w8,w20,#0x1
  001c4574  sub x9,x29,#0xe0
  001c4578  orr x25,x9,#0x1
  001c457c  sturb w8,[x29, #-0xe0]
  001c4580  cbnz x20,0x002c45a8
  001c4584  b 0x002c45b8
  001c4588  orr x8,x20,#0xf
  001c458c  add x26,x8,#0x1
  001c4590  mov x0,x26
  001c4594  bl 0x0086ab34
  001c4598  orr x8,x26,#0x1
  001c459c  mov x25,x0
  001c45a0  stp x20,x0,[x29, #-0xd8]
  001c45a4  stur x8,[x29, #-0xe0]
  001c45a8  mov x0,x25
  001c45ac  mov x1,x24
  001c45b0  mov x2,x20
  001c45b4  bl 0x008714b0
  001c45b8  strb wzr,[x25, x20]
  001c45bc  sub x9,x29,#0xe0
  001c45c0  ldurb w8,[x29, #-0xe0]
  001c45c4  ldp x11,x10,[x29, #-0xd8]
  001c45c8  orr x9,x9,#0x1
  001c45cc  lsr x12,x8,#0x1
  001c45d0  tst w8,#0x1
  001c45d4  csel x1,x9,x10,eq
  001c45d8  csel x2,x12,x11,eq
  001c45dc  sub x0,x29,#0x80
  001c45e0  bl 0x0081b7f0
  001c45e4  ldr x8,[x0, #0x10]
  001c45e8  ldr q0,[x0]
  001c45ec  stur x8,[x29, #-0x50]
  001c45f0  str q0,[x23, #0x120]
  001c45f4  stp xzr,xzr,[x0, #0x8]
  001c45f8  str xzr,[x0]
  001c45fc  sub x8,x29,#0x100
  001c4600  mov w0,#0x6000
  001c4604  sub x20,x29,#0x100
  001c4608  bl 0x00826f38
  001c460c  ldurb w8,[x29, #-0x100]
  001c4610  ldp x10,x9,[x29, #-0xf8]
  001c4614  orr x12,x20,#0x1
  001c4618  lsr x11,x8,#0x1
  001c461c  tst w8,#0x1
  001c4620  csel x1,x12,x9,eq
  001c4624  csel x2,x11,x10,eq
  001c4628  sub x0,x29,#0x60
  001c462c  bl 0x0081b7f0
  001c4630  ldr x8,[x0, #0x10]
  001c4634  ldr q0,[x0]
  001c4638  stur x8,[x29, #-0x30]
  001c463c  str q0,[x23, #0x140]
  001c4640  stp xzr,xzr,[x0, #0x8]
  001c4644  str xzr,[x0]
  001c4648  ldr w1,[sp, #0x28]
  001c464c  sub x5,x29,#0x40
  001c4650  mov x0,x19
  001c4654  mov x2,x22
  001c4658  mov x3,x27
  001c465c  mov w4,wzr
  001c4660  bl 0x002c5878
  001c4664  ldurb w8,[x29, #-0x40]
  001c4668  tbnz w8,#0x0,0x002c46a0
  001c466c  ldurb w8,[x29, #-0x100]
  001c4670  tbnz w8,#0x0,0x002c46b0
  001c4674  ldurb w8,[x29, #-0x60]
  001c4678  tbnz w8,#0x0,0x002c46c0
  001c467c  ldurb w8,[x29, #-0xe0]
  001c4680  tbnz w8,#0x0,0x002c46d0
  001c4684  ldurb w8,[x29, #-0x80]
  001c4688  tbnz w8,#0x0,0x002c46e0
  001c468c  ldurb w8,[x29, #-0xc0]
  001c4690  tbnz w8,#0x0,0x002c46f0
  001c4694  ldurb w8,[x29, #-0xa0]
  001c4698  tbnz w8,#0x0,0x002c4700
  001c469c  b 0x002c48b8
  001c46a0  ldur x0,[x29, #-0x30]
  001c46a4  bl 0x0086ac1c
  001c46a8  ldurb w8,[x29, #-0x100]
  001c46ac  tbz w8,#0x0,0x002c4674
  001c46b0  ldur x0,[x29, #-0xf0]
  001c46b4  bl 0x0086ac1c
  001c46b8  ldurb w8,[x29, #-0x60]
  001c46bc  tbz w8,#0x0,0x002c467c
  001c46c0  ldur x0,[x29, #-0x50]
  001c46c4  bl 0x0086ac1c
  001c46c8  ldurb w8,[x29, #-0xe0]
  001c46cc  tbz w8,#0x0,0x002c4684
  001c46d0  ldur x0,[x29, #-0xd0]
  001c46d4  bl 0x0086ac1c
  001c46d8  ldurb w8,[x29, #-0x80]
  001c46dc  tbz w8,#0x0,0x002c468c
  001c46e0  ldur x0,[x29, #-0x70]
  001c46e4  bl 0x0086ac1c
  001c46e8  ldurb w8,[x29, #-0xc0]
  001c46ec  tbz w8,#0x0,0x002c4694
  001c46f0  ldur x0,[x29, #-0xb0]
  001c46f4  bl 0x0086ac1c
  001c46f8  ldurb w8,[x29, #-0xa0]
  001c46fc  tbz w8,#0x0,0x002c48b8
  001c4700  ldur x0,[x29, #-0x90]
  001c4704  b 0x002c48b4
  001c4708  mov x0,x23
  001c470c  mov w1,wzr
  001c4710  mov x2,x27
  001c4714  add x20,x23,x27
  001c4718  bl 0x008714d0
  001c471c  str x20,[x22, #0x8]
  001c4720  b 0x002c47ec
  001c4724  ldr x19,[sp, #0x10]
  001c4728  mov x25,x28
  001c472c  b 0x002c47d0
  001c4730  ldr x19,[sp, #0x10]
  001c4734  b 0x002c47b8
  001c4738  sub x9,x23,#0x10
  001c473c  and x8,x13,#-0x20
  001c4740  sub x10,x9,x20
  001c4744  mov x11,x8
  001c4748  add x10,x25,x10
  001c474c  ldp q1,q0,[x9, #-0x10]
  001c4750  sub x11,x11,#0x20
  001c4754  sub x9,x9,#0x20
  001c4758  stp q1,q0,[x10, #-0x10]
  001c475c  sub x10,x10,#0x20
  001c4760  cbnz x11,0x002c474c
  001c4764  cmp x13,x8
  001c4768  b.eq 0x002c47cc
  001c476c  tst x13,#0x18
  001c4770  b.eq 0x002c47b0
  001c4774  sub x10,x23,x8
  001c4778  and x9,x13,#-0x8
  001c477c  sub x10,x10,#0x8
  001c4780  sub x23,x23,x9
  001c4784  sub x28,x28,x9
  001c4788  sub x11,x10,x20
  001c478c  sub x8,x8,x9
  001c4790  ldr d0,[x10], #-0x8
  001c4794  adds x8,x8,#0x8
  001c4798  str d0,[x25,x11]
  001c479c  sub x11,x11,#0x8
  001c47a0  b.ne 0x002c4790
  001c47a4  cmp x13,x9
  001c47a8  b.ne 0x002c47b8
  001c47ac  b 0x002c47cc
  001c47b0  sub x28,x28,x8
  001c47b4  sub x23,x23,x8
  001c47b8  sub x8,x28,#0x1
  001c47bc  ldrb w9,[x23, #-0x1]!
  001c47c0  cmp x23,x20
  001c47c4  strb w9,[x8], #-0x1
  001c47c8  b.ne 0x002c47bc
  001c47cc  mov x23,x20
  001c47d0  ldp x9,x8,[sp, #0x18]
  001c47d4  stp x25,x9,[x22]
  001c47d8  ldp x25,x28,[sp, #0x28]
  001c47dc  str x8,[x22, #0x10]
  001c47e0  cbz x23,0x002c47ec
  001c47e4  mov x0,x23
  001c47e8  bl 0x0086ac1c
  001c47ec  cbz w26,0x002c4808
  001c47f0  ldr x1,[x22]
  001c47f4  ldr w3,[x19, #0x3c]
  001c47f8  mov x0,x21
  001c47fc  mov x2,x25
  001c4800  bl 0x0032ea30
  001c4804  tbz w0,#0x0,0x002c4810
  001c4808  mov w0,#0x1
  001c480c  b 0x002c48bc
  001c4810  ldrh w22,[x19, #0x18]
  001c4814  mov w0,w24
  001c4818  bl 0x002c5af0
  001c481c  mov x23,x0
  001c4820  bl 0x002c5d90
  001c4824  ldr w21,[x21, #0x4]
  001c4828  mov x24,x0
  001c482c  bl 0x002c5e2c
  001c4830  mov x1,x0
  001c4834  sub x0,x29,#0x60
  001c4838  bl 0x002c318c
  001c483c  sub x8,x29,#0x80
  001c4840  mov w0,w25
  001c4844  bl 0x00826f38
  001c4848  sub x8,x29,#0x40
  001c484c  sub x0,x29,#0x60
  001c4850  sub x1,x29,#0x80
  001c4854  bl 0x002c3234
  001c4858  sub x5,x29,#0x40
  001c485c  mov x0,x19
  001c4860  mov w1,w22
  001c4864  mov x2,x23
  001c4868  mov x3,x24
  001c486c  mov w4,w21
  001c4870  bl 0x002c5878
  001c4874  ldurb w8,[x29, #-0x40]
  001c4878  tbnz w8,#0x0,0x002c4890
  001c487c  ldurb w8,[x29, #-0x80]
  001c4880  tbnz w8,#0x0,0x002c48a0
  001c4884  ldurb w8,[x29, #-0x60]
  001c4888  tbnz w8,#0x0,0x002c48b0
  001c488c  b 0x002c48b8
  001c4890  ldur x0,[x29, #-0x30]
  001c4894  bl 0x0086ac1c
  001c4898  ldurb w8,[x29, #-0x80]
  001c489c  tbz w8,#0x0,0x002c4884
  001c48a0  ldur x0,[x29, #-0x70]
  001c48a4  bl 0x0086ac1c
  001c48a8  ldurb w8,[x29, #-0x60]
  001c48ac  tbz w8,#0x0,0x002c48b8
  001c48b0  ldur x0,[x29, #-0x50]
  001c48b4  bl 0x0086ac1c
  001c48b8  mov w0,wzr
  001c48bc  ldr x8,[x28, #0x28]
  001c48c0  ldur x9,[x29, #-0x18]
  001c48c4  cmp x8,x9
  001c48c8  b.ne 0x002c5704
  001c48cc  add sp,sp,#0x2c0
  001c48d0  ldp x20,x19,[sp, #0x50]
  001c48d4  ldp x22,x21,[sp, #0x40]
  001c48d8  ldp x24,x23,[sp, #0x30]
  001c48dc  ldp x26,x25,[sp, #0x20]
  001c48e0  ldp x28,x27,[sp, #0x10]
  001c48e4  ldp x29,x30,[sp], #0x60
  001c48e8  autiasp
  001c48ec  ret
  001c48f0  adrp x0,0x93d000
  001c48f4  add x0,x0,#0x788
  001c48f8  bl 0x008508d4
  001c48fc  cbz w0,0x002c345c
  001c4900  str x28,[sp, #0x30]
  001c4904  bl 0x002d8764
  001c4908  adrp x0,0x93e000
  001c490c  add x0,x0,#0xf20
  001c4910  bl 0x002d87ec
  001c4914  mov x8,x24
  001c4918  str x0,[x8], #0x8
  001c491c  mov x0,x8
  001c4920  bl 0x00850a04
  001c4924  ldr x28,[sp, #0x30]
  001c4928  b 0x002c345c
  001c492c  adrp x0,0x93d000
  001c4930  add x0,x0,#0x7a0
  001c4934  bl 0x008508d4
  001c4938  cbz w0,0x002c346c
  001c493c  str x28,[sp, #0x30]
  001c4940  bl 0x002d8840
  001c4944  adrp x24,0x93f000
  001c4948  add x24,x24,#0x881
  001c494c  mov x0,x24
  001c4950  bl 0x002d8a30
  001c4954  adrp x0,0x93d000
  001c4958  add x0,x0,#0x798
  001c495c  str x24,[x0], #0x8
  001c4960  bl 0x00850a04
  001c4964  ldr x28,[sp, #0x30]
  001c4968  b 0x002c346c
  001c496c  ldr x8,[x28, #0x28]
  001c4970  ldur x9,[x29, #-0x18]
  001c4974  cmp x8,x9
  001c4978  b.ne 0x002c5704
  001c497c  sub x0,x29,#0x40
  001c4980  bl 0x002e4b14
  001c4984  adrp x0,0x93d000
  001c4988  add x0,x0,#0x7b8
  001c498c  bl 0x008508d4
  001c4990  cbz w0,0x002c34d8
  001c4994  bl 0x002d8a98
  001c4998  adrp x0,0x93e000
  001c499c  add x0,x0,#0xf30
  001c49a0  bl 0x002d8b20
  001c49a4  mov x8,x20
  001c49a8  str x0,[x8], #0x8
  001c49ac  mov x0,x8
  001c49b0  bl 0x00850a04
  001c49b4  b 0x002c34d8
  001c49b8  adrp x0,0x93d000
  001c49bc  add x0,x0,#0x7d0
  001c49c0  bl 0x008508d4
  001c49c4  cbz w0,0x002c34e8
  001c49c8  bl 0x002d8b74
  001c49cc  adrp x24,0x93f000
  001c49d0  add x24,x24,#0x9ea
  001c49d4  mov x0,x24
  001c49d8  bl 0x002d8d74
  001c49dc  adrp x0,0x93d000
  001c49e0  add x0,x0,#0x7c8
  001c49e4  str x24,[x0], #0x8
  001c49e8  bl 0x00850a04
  001c49ec  b 0x002c34e8
  001c49f0  ldr x8,[sp, #0x30]
  001c49f4  ldr x8,[x8, #0x28]
  001c49f8  ldur x9,[x29, #-0x18]
  001c49fc  cmp x8,x9
  001c4a00  b.ne 0x002c5704
  001c4a04  add x0,sp,#0x128
  001c4a08  bl 0x002e4b14
  001c4a0c  adrp x0,0x93d000
  001c4a10  add x0,x0,#0x7e8
  001c4a14  bl 0x008508d4
  001c4a18  cbz w0,0x002c3684
  001c4a1c  bl 0x002d8df4
  001c4a20  adrp x8,0x93d000
  001c4a24  ldrb w9,[x8, #0x626]
  001c4a28  adrp x8,0x93d000
  001c4a2c  add x8,x8,#0x624
  001c4a30  cbz w9,0x002c4a54
  001c4a34  ldrb w9,[x8]
  001c4a38  ldrb w10,[x8, #0x1]
  001c4a3c  mov w11,#0x23
  001c4a40  strb wzr,[x8, #0x2]
  001c4a44  eor w9,w9,#0xfffffff9
  001c4a48  eor w10,w10,w11
  001c4a4c  strb w9,[x8]
  001c4a50  strb w10,[x8, #0x1]
  001c4a54  add x9,x8,#0x1bc
  001c4a58  add x0,x8,#0x1c4
  001c4a5c  str x8,[x9]
  001c4a60  bl 0x00850a04
  001c4a64  b 0x002c3684
  001c4a68  ldr x8,[sp, #0x30]
  001c4a6c  ldr x8,[x8, #0x28]
  001c4a70  ldur x9,[x29, #-0x18]
  001c4a74  cmp x8,x9
  001c4a78  b.ne 0x002c5704
  001c4a7c  add x0,sp,#0xf8
  001c4a80  bl 0x002e4b14
  001c4a84  adrp x0,0x93d000
  001c4a88  add x0,x0,#0x800
  001c4a8c  bl 0x008508d4
  001c4a90  cbz w0,0x002c3794
  001c4a94  bl 0x002d8e84
  001c4a98  adrp x0,0x93e000
  001c4a9c  add x0,x0,#0xf40
  001c4aa0  bl 0x002d8f0c
  001c4aa4  adrp x8,0x93d000
  001c4aa8  add x8,x8,#0x7f8
  001c4aac  str x0,[x8], #0x8
  001c4ab0  mov x0,x8
  001c4ab4  bl 0x00850a04
  001c4ab8  b 0x002c3794
  001c4abc  ldr x8,[sp, #0x30]
  001c4ac0  ldr x8,[x8, #0x28]
  001c4ac4  ldur x9,[x29, #-0x18]
  001c4ac8  cmp x8,x9
  001c4acc  b.ne 0x002c5704
  001c4ad0  add x0,sp,#0xc8
  001c4ad4  bl 0x002e4b14
  001c4ad8  adrp x0,0x93d000
  001c4adc  add x0,x0,#0x818
  001c4ae0  bl 0x008508d4
  001c4ae4  cbz w0,0x002c38a4
  001c4ae8  bl 0x002d8f60
  001c4aec  adrp x0,0x93e000
  001c4af0  add x0,x0,#0xd00
  001c4af4  bl 0x002d8fdc
  001c4af8  adrp x8,0x93d000
  001c4afc  add x8,x8,#0x810
  001c4b00  str x0,[x8], #0x8
  001c4b04  mov x0,x8
  001c4b08  bl 0x00850a04
  001c4b0c  b 0x002c38a4
  001c4b10  ldr x8,[sp, #0x30]
  001c4b14  ldr x8,[x8, #0x28]
  001c4b18  ldur x9,[x29, #-0x18]
  001c4b1c  cmp x8,x9
  001c4b20  b.ne 0x002c5704
  001c4b24  add x0,sp,#0x98
  001c4b28  bl 0x002e4b14
  001c4b2c  adrp x0,0x93d000
  001c4b30  add x0,x0,#0x830
  001c4b34  bl 0x008508d4
  001c4b38  cbz w0,0x002c39b4
  001c4b3c  bl 0x002d9010
  001c4b40  adrp x8,0x93d000
  001c4b44  ldrb w9,[x8, #0x62f]
  001c4b48  adrp x8,0x93d000
  001c4b4c  add x8,x8,#0x62c
  001c4b50  cbz w9,0x002c4b84
  001c4b54  ldrb w9,[x8]
  001c4b58  mov w10,#0xb3
  001c4b5c  ldrb w11,[x8, #0x1]
  001c4b60  ldrb w13,[x8, #0x2]
  001c4b64  mov w12,#0xb7
  001c4b68  strb wzr,[x8, #0x3]
  001c4b6c  eor w9,w9,w10
  001c4b70  eor w10,w11,w12
  001c4b74  strb w9,[x8]
  001c4b78  eor w9,w13,#0xffffffe7
  001c4b7c  strb w10,[x8, #0x1]
  001c4b80  strb w9,[x8, #0x2]
  001c4b84  add x9,x8,#0x1fc
  001c4b88  add x0,x8,#0x204
  001c4b8c  str x8,[x9]
  001c4b90  bl 0x00850a04
  001c4b94  b 0x002c39b4
  001c4b98  ldr x8,[sp, #0x30]
  001c4b9c  ldr x8,[x8, #0x28]
  001c4ba0  ldur x9,[x29, #-0x18]
  001c4ba4  cmp x8,x9
  001c4ba8  b.ne 0x002c5704
  001c4bac  add x0,sp,#0x68
  001c4bb0  bl 0x002e4b14
  001c4bb4  adrp x0,0x93d000
  001c4bb8  add x0,x0,#0x848
  001c4bbc  bl 0x008508d4
  001c4bc0  cbz w0,0x002c3aa4
  001c4bc4  bl 0x002d90a0
  001c4bc8  adrp x0,0x93f000
  001c4bcc  add x0,x0,#0x161
  001c4bd0  bl 0x002d917c
  001c4bd4  adrp x8,0x93d000
  001c4bd8  add x8,x8,#0x840
  001c4bdc  str x0,[x8], #0x8
  001c4be0  mov x0,x8
  001c4be4  bl 0x00850a04
  001c4be8  b 0x002c3aa4
  001c4bec  ldr x8,[sp, #0x30]
  001c4bf0  ldr x8,[x8, #0x28]
  001c4bf4  ldur x9,[x29, #-0x18]
  001c4bf8  cmp x8,x9
  001c4bfc  b.ne 0x002c5704
  001c4c00  add x0,sp,#0x50
  001c4c04  bl 0x002e4b14
  001c4c08  adrp x0,0x93d000
  001c4c0c  add x0,x0,#0x860
  001c4c10  bl 0x008508d4
  001c4c14  cbz w0,0x002c35ac
  001c4c18  str x28,[sp, #0x30]
  001c4c1c  bl 0x002d9240
  001c4c20  adrp x0,0x93e000
  001c4c24  add x0,x0,#0xf50
  001c4c28  bl 0x002d92c8
  001c4c2c  mov x8,x20
  001c4c30  str x0,[x8], #0x8
  001c4c34  mov x0,x8
  001c4c38  bl 0x00850a04
  001c4c3c  ldr x28,[sp, #0x30]
  001c4c40  b 0x002c35ac
  001c4c44  adrp x0,0x93d000
  001c4c48  add x0,x0,#0x878
  001c4c4c  bl 0x008508d4
  001c4c50  cbz w0,0x002c35bc
  001c4c54  str x28,[sp, #0x30]
  001c4c58  bl 0x002d931c
  001c4c5c  adrp x25,0x93f000
  001c4c60  add x25,x25,#0xc15
  001c4c64  mov x0,x25
  001c4c68  bl 0x002d9534
  001c4c6c  adrp x0,0x93d000
  001c4c70  add x0,x0,#0x870
  001c4c74  str x25,[x0], #0x8
  001c4c78  bl 0x00850a04
  001c4c7c  ldr x28,[sp, #0x30]
  001c4c80  b 0x002c35bc
  001c4c84  ldr x8,[x28, #0x28]
  001c4c88  ldur x9,[x29, #-0x18]
  001c4c8c  cmp x8,x9
  001c4c90  b.ne 0x002c5704
  001c4c94  add x0,sp,#0x160
  001c4c98  bl 0x002e4b14
  001c4c9c  adrp x0,0x93d000
  001c4ca0  add x0,x0,#0x890
  001c4ca4  bl 0x008508d4
  001c4ca8  cbz w0,0x002c3f10
  001c4cac  bl 0x002d957c
  001c4cb0  adrp x8,0x93d000
  001c4cb4  ldrb w9,[x8, #0x633]
  001c4cb8  adrp x8,0x93d000
  001c4cbc  add x8,x8,#0x630
  001c4cc0  cbz w9,0x002c4cf4
  001c4cc4  ldrb w9,[x8]
  001c4cc8  mov w10,#0xc9
  001c4ccc  ldrb w11,[x8, #0x1]
  001c4cd0  ldrb w12,[x8, #0x2]
  001c4cd4  strb wzr,[x8, #0x3]
  001c4cd8  eor w9,w9,w10
  001c4cdc  mov w10,#0xad
  001c4ce0  eor w11,w11,#0x1f
  001c4ce4  strb w9,[x8]
  001c4ce8  eor w9,w12,w10
  001c4cec  strb w11,[x8, #0x1]
  001c4cf0  strb w9,[x8, #0x2]
  001c4cf4  add x0,x8,#0x260
  001c4cf8  str x8,[x8, #0x258]
  001c4cfc  bl 0x00850a04
  001c4d00  b 0x002c3f10
  001c4d04  str x28,[sp, #0x30]
  001c4d08  ldr x8,[x28, #0x28]
  001c4d0c  ldur x9,[x29, #-0x18]
  001c4d10  cmp x8,x9
  001c4d14  b.ne 0x002c5704
  001c4d18  add x0,sp,#0x128
  001c4d1c  bl 0x002e4b14
  001c4d20  adrp x0,0x93d000
  001c4d24  add x0,x0,#0x8a8
  001c4d28  bl 0x008508d4
  001c4d2c  cbz w0,0x002c4004
  001c4d30  str x28,[sp, #0x30]
  001c4d34  bl 0x002d960c
  001c4d38  adrp x0,0x93e000
  001c4d3c  add x0,x0,#0xed0
  001c4d40  bl 0x002d968c
  001c4d44  adrp x8,0x93d000
  001c4d48  add x8,x8,#0x8a0
  001c4d4c  str x0,[x8], #0x8
  001c4d50  mov x0,x8
  001c4d54  bl 0x00850a04
  001c4d58  ldr x28,[sp, #0x30]
  001c4d5c  b 0x002c4004
  001c4d60  ldr x8,[x28, #0x28]
  001c4d64  ldur x9,[x29, #-0x18]
  001c4d68  cmp x8,x9
  001c4d6c  b.ne 0x002c5704
  001c4d70  add x0,sp,#0x110
  001c4d74  bl 0x002e4b14
  001c4d78  adrp x0,0x93d000
  001c4d7c  add x0,x0,#0x8c0
  001c4d80  bl 0x008508d4
  001c4d84  cbz w0,0x002c4114
  001c4d88  bl 0x002d96f4
  001c4d8c  adrp x8,0x93d000
  001c4d90  ldrb w9,[x8, #0x637]
  001c4d94  adrp x8,0x93d000
  001c4d98  add x8,x8,#0x634
  001c4d9c  cbz w9,0x002c4dd4
  001c4da0  ldrb w9,[x8]
  001c4da4  mov w10,#0x27
  001c4da8  ldrb w11,[x8, #0x1]
  001c4dac  ldrb w13,[x8, #0x2]
  001c4db0  mov w12,#0xd5
  001c4db4  strb wzr,[x8, #0x3]
  001c4db8  eor w9,w9,w10
  001c4dbc  mov w10,#0x6d
  001c4dc0  eor w11,w11,w12
  001c4dc4  strb w9,[x8]
  001c4dc8  eor w9,w13,w10
  001c4dcc  strb w11,[x8, #0x1]
  001c4dd0  strb w9,[x8, #0x2]
  001c4dd4  add x9,x8,#0x284
  001c4dd8  add x0,x8,#0x28c
  001c4ddc  str x8,[x9]
  001c4de0  bl 0x00850a04
  001c4de4  b 0x002c4114
  001c4de8  ldr x8,[x28, #0x28]
  001c4dec  ldur x9,[x29, #-0x18]
  001c4df0  cmp x8,x9
  001c4df4  b.ne 0x002c5704
  001c4df8  add x0,sp,#0xe0
  001c4dfc  bl 0x002e4b14
  001c4e00  adrp x0,0x93d000
  001c4e04  add x0,x0,#0x8d8
  001c4e08  bl 0x008508d4
  001c4e0c  cbz w0,0x002c4204
  001c4e10  str x28,[sp, #0x30]
  001c4e14  bl 0x002d9784
  001c4e18  adrp x0,0x93f000
  001c4e1c  add x0,x0,#0x172
  001c4e20  bl 0x002d9860
  001c4e24  adrp x8,0x93d000
  001c4e28  add x8,x8,#0x8d0
  001c4e2c  str x0,[x8], #0x8
  001c4e30  mov x0,x8
  001c4e34  bl 0x00850a04
  001c4e38  ldr x28,[sp, #0x30]
  001c4e3c  b 0x002c4204
  001c4e40  ldr x8,[x28, #0x28]
  001c4e44  ldur x9,[x29, #-0x18]
  001c4e48  cmp x8,x9
  001c4e4c  b.ne 0x002c5704
  001c4e50  add x0,sp,#0xc8
  001c4e54  bl 0x002e4b14
  001c4e58  adrp x0,0x93d000
  001c4e5c  add x0,x0,#0x8f0
  001c4e60  bl 0x008508d4
  001c4e64  cbz w0,0x002c33e8
  001c4e68  str x28,[sp, #0x30]
  001c4e6c  bl 0x002d9924
  001c4e70  adrp x0,0x93e000
  001c4e74  add x0,x0,#0xfd0
  001c4e78  bl 0x002d99ac
  001c4e7c  mov x8,x20
  001c4e80  str x0,[x8], #0x8
  001c4e84  mov x0,x8
  001c4e88  bl 0x00850a04
  001c4e8c  ldr x28,[sp, #0x30]
  001c4e90  b 0x002c33e8
  001c4e94  adrp x0,0x93d000
  001c4e98  add x0,x0,#0x908
  001c4e9c  bl 0x008508d4
  001c4ea0  cbz w0,0x002c33f8
  001c4ea4  str x28,[sp, #0x30]
  001c4ea8  bl 0x002d9a0c
  001c4eac  adrp x24,0x93f000
  001c4eb0  add x24,x24,#0xaea
  001c4eb4  mov x0,x24
  001c4eb8  bl 0x002d9c08
  001c4ebc  adrp x0,0x93d000
  001c4ec0  add x0,x0,#0x900
  001c4ec4  str x24,[x0], #0x8
  001c4ec8  bl 0x00850a04
  001c4ecc  ldr x28,[sp, #0x30]
  001c4ed0  b 0x002c33f8
  001c4ed4  ldr x8,[x28, #0x28]
  001c4ed8  ldur x9,[x29, #-0x18]
  001c4edc  cmp x8,x9
  001c4ee0  b.ne 0x002c5704
  001c4ee4  sub x0,x29,#0xa0
  001c4ee8  bl 0x002e4b14
  001c4eec  adrp x0,0x93d000
  001c4ef0  add x0,x0,#0x920
  001c4ef4  bl 0x008508d4
  001c4ef8  cbz w0,0x002c454c
  001c4efc  str x28,[sp, #0x30]
  001c4f00  bl 0x002d9c34
  001c4f04  adrp x0,0x93e000
  001c4f08  add x0,x0,#0xdb0
  001c4f0c  bl 0x002d9cb0
  001c4f10  adrp x8,0x93d000
  001c4f14  add x8,x8,#0x918
  001c4f18  str x0,[x8], #0x8
  001c4f1c  mov x0,x8
  001c4f20  bl 0x00850a04
  001c4f24  ldr x28,[sp, #0x30]
  001c4f28  b 0x002c454c
  001c4f2c  ldr x8,[x28, #0x28]
  001c4f30  ldur x9,[x29, #-0x18]
  001c4f34  cmp x8,x9
  001c4f38  b.ne 0x002c5704
  001c4f3c  sub x0,x29,#0xe0
  001c4f40  bl 0x002e4b14
  001c5704  bl 0x008714c0
*/

/* ELF VA 0x001c5878 | FUN_002c5878 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002c5878(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 int param_5,byte *param_6)

{
  void *pvVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_002d741c(local_80,param_1,param_2);
  if (param_5 == 0) {
    if (((DAT_0093d6c8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093d6c8), iVar7 != 0)) {
      FUN_002d7a34();
      FUN_002d7c74(&DAT_00940084);
      DAT_0093d6c0 = &DAT_00940084;
      FUN_00850a04(&DAT_0093d6c8);
    }
    pbVar9 = *(byte **)(param_6 + 0x10);
    pvVar2 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      pvVar2 = local_70;
    }
    if ((*param_6 & 1) == 0) {
      pbVar9 = param_6 + 1;
    }
    FUN_007b14c0(DAT_0093d6c0,param_3,pvVar2,param_4,pbVar9);
  }
  else {
    if (((DAT_0093d6b0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093d6b0), iVar7 != 0)) {
      FUN_002d7770();
      if (DAT_009403b6 != '\0') {
        DAT_009403b5 = DAT_009403b5 ^ 0x47;
        DAT_009403b4 = DAT_009403b4 ^ 0xe3;
        _DAT_00940380 = _DAT_00940380 ^ 0x5fd147e335336b2b;
        uRam0000000000940388 = uRam0000000000940388 ^ 0x5fd147e335336b2b;
        _DAT_00940390 = _DAT_00940390 ^ 0x5fd147e335336b2b;
        uRam0000000000940398 = uRam0000000000940398 ^ 0x5fd147e335336b2b;
        DAT_009403b6 = '\0';
        _DAT_009403a0 = _DAT_009403a0 ^ 0x5fd147e335336b2b;
        uRam00000000009403a8 = uRam00000000009403a8 ^ 0x5fd147e335336b2b;
        DAT_009403b0 = DAT_009403b0 ^ 0x35336b2b;
      }
      DAT_0093d6a8 = &DAT_00940380;
      FUN_00850a04(&DAT_0093d6b0);
    }
    pvVar2 = local_70;
    bVar6 = local_80[0];
    puVar5 = DAT_0093d6a8;
    bVar3 = *param_6;
    pbVar9 = *(byte **)(param_6 + 0x10);
    pcVar8 = strerror(param_5);
    if ((bVar3 & 1) == 0) {
      pbVar9 = param_6 + 1;
    }
    pvVar1 = (void *)((ulong)local_80 | 1);
    if ((bVar6 & 1) != 0) {
      pvVar1 = pvVar2;
    }
    FUN_007b14c0(puVar5,param_3,pvVar1,param_4,pbVar9,param_5,pcVar8);
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c5af0 | FUN_002c5af0 */

undefined8 FUN_002c5af0(byte param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  
  if (param_1 < 4) {
    if (param_1 == 1) {
      puVar3 = &DAT_0093d6d8;
      if (((DAT_0093d6e0 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_002c5b38;
      FUN_002d7ce8();
      uVar2 = FUN_002d7d70(&DAT_0093efc0);
      goto LAB_002c5cc4;
    }
    if (param_1 == 2) {
      puVar3 = &DAT_0093d6f0;
      if (((DAT_0093d6f8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002d7dd0();
        uVar2 = FUN_002d7e44(&DAT_0093f0c0);
        goto LAB_002c5cc4;
      }
      goto LAB_002c5b38;
    }
    if (param_1 == 3) {
      puVar3 = &DAT_0093d708;
      if (((DAT_0093d710 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002d7ec8();
        uVar2 = FUN_002d7fac(&DAT_0093f1c7);
        goto LAB_002c5cc4;
      }
      goto LAB_002c5b38;
    }
  }
  else {
    if (param_1 == 4) {
      puVar3 = &DAT_0093d720;
      if (((DAT_0093d728 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002d808c();
        puVar4 = &DAT_0093f499;
        FUN_002d8238(&DAT_0093f499);
LAB_002c5c8c:
        *puVar3 = puVar4;
        FUN_00850a04(puVar3 + 1);
        return *puVar3;
      }
      goto LAB_002c5b38;
    }
    if (param_1 == 5) {
      puVar3 = &DAT_0093d738;
      if (((DAT_0093d740 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002d8288();
        puVar4 = &DAT_0093f45a;
        FUN_002d8430(&DAT_0093f45a);
        puVar3 = &DAT_0093d738;
        goto LAB_002c5c8c;
      }
      goto LAB_002c5b38;
    }
    if (param_1 == 6) {
      puVar3 = &DAT_0093d750;
      if (((DAT_0093d758 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002d8474();
        puVar4 = &DAT_0093f4f1;
        FUN_002d8628(&DAT_0093f4f1);
        puVar3 = &DAT_0093d750;
        goto LAB_002c5c8c;
      }
      goto LAB_002c5b38;
    }
  }
  puVar3 = &DAT_0093d768;
  if (((DAT_0093d770 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar3 = &DAT_0093d768, iVar1 != 0)) {
    FUN_002d8688();
    uVar2 = FUN_002d8710(&DAT_0093ef10);
    puVar3 = &DAT_0093d768;
LAB_002c5cc4:
    *puVar3 = uVar2;
    FUN_00850a04(puVar3 + 1);
    return *puVar3;
  }
LAB_002c5b38:
  return *puVar3;
}


/* ELF VA 0x001c5d90 | FUN_002c5d90 */

undefined8 FUN_002c5d90(void)

{
  int iVar1;
  
  if (((DAT_0093d938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d938), iVar1 != 0)) {
    FUN_002d9cf4();
    DAT_0093d930 = FUN_002d9d7c(&DAT_0093efe0);
    FUN_00850a04(&DAT_0093d938);
    return DAT_0093d930;
  }
  return DAT_0093d930;
}


/* ELF VA 0x001c5e2c | FUN_002c5e2c */

undefined8 * FUN_002c5e2c(void)

{
  int iVar1;
  
  if (((DAT_0093d950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d950), iVar1 != 0)) {
    FUN_002d9ddc();
    if (DAT_00940254 != '\0') {
      DAT_00940228 = DAT_00940228 ^ 0x876d81b989997bdd;
      DAT_00940230 = DAT_00940230 ^ 0x876d81b989997bdd;
      DAT_00940250 = DAT_00940250 ^ 0xdd;
      DAT_00940254 = '\0';
      DAT_00940251 = DAT_00940251 ^ 0x7b;
      DAT_00940238 = DAT_00940238 ^ 0x876d81b989997bdd;
      DAT_00940240 = DAT_00940240 ^ 0x876d81b989997bdd;
      DAT_00940252 = DAT_00940252 ^ 0x99;
      DAT_00940248 = DAT_00940248 ^ 0x876d81b989997bdd;
      DAT_00940253 = DAT_00940253 ^ 0x89;
    }
    DAT_0093d948 = &DAT_00940228;
    FUN_00850a04(&DAT_0093d950);
    return DAT_0093d948;
  }
  return DAT_0093d948;
}


/* ELF VA 0x001c5f3c | FUN_002c5f3c */

/* WARNING: Type propagation algorithm not settling */

uint FUN_002c5f3c(long param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined2 uVar3;
  long lVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined *puVar7;
  ulong *__ptr;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  size_t sVar15;
  uint uVar16;
  undefined8 *puVar17;
  long lVar18;
  void *pvVar19;
  byte local_1c0 [16];
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  byte local_190 [16];
  void *local_180;
  byte local_178 [16];
  void *local_168;
  byte local_160 [16];
  void *local_150;
  byte local_148 [16];
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong *local_110;
  long local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined2 local_f4;
  byte local_f0 [16];
  void *local_e0;
  ulong local_d0;
  size_t sStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  bVar2 = *(byte *)(param_1 + 0x20);
  uVar10 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar10 = *(ulong *)(param_1 + 0x28);
  }
  if (uVar10 == 0) {
    uVar3 = *(undefined2 *)(param_1 + 0x18);
    if (((DAT_0093d968 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d968), iVar9 != 0)) {
      FUN_002da044();
      FUN_002da1d8(&DAT_0093f1eb);
      DAT_0093d960 = &DAT_0093f1eb;
      FUN_00850a04(&DAT_0093d968);
    }
    puVar5 = DAT_0093d960;
    if (((DAT_0093d980 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d980), iVar9 != 0)) {
      FUN_002da220();
      DAT_0093d978 = FUN_002da2b0(&DAT_0093f010);
      FUN_00850a04(&DAT_0093d980);
    }
    uVar11 = DAT_0093d978;
    if (((DAT_0093d998 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d998), iVar9 != 0)) {
      FUN_002da324();
      FUN_002da4e0(&DAT_0093f5aa);
      DAT_0093d990 = &DAT_0093f5aa;
      FUN_00850a04(&DAT_0093d998);
    }
    pcVar6 = DAT_0093d990;
    sVar15 = strlen(DAT_0093d990);
    if (0xffffffffffffffef < sVar15) {
LAB_002c68f4:
      if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_d0);
      }
      goto LAB_002c6ff0;
    }
    if (sVar15 < 0x17) {
      pvVar19 = (void *)((ulong)&local_d0 | 1);
      local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_002c627c;
    }
    else {
      pvVar19 = (void *)FUN_0086ab34((sVar15 | 0xf) + 1);
      local_d0 = (sVar15 | 0xf) + 2;
      sStack_c8 = sVar15;
      local_c0 = pvVar19;
LAB_002c627c:
      memmove(pvVar19,pcVar6,sVar15);
    }
    *(undefined1 *)((long)pvVar19 + sVar15) = 0;
    FUN_002c5878(param_1,uVar3,puVar5,uVar11,0,&local_d0);
LAB_002c6494:
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    uVar16 = 0;
  }
  else {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uVar10 = FUN_002f1c7c(&local_90,0x10);
    if ((uVar10 & 1) == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      if (((DAT_0093d9b0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d9b0), iVar9 != 0)) {
        FUN_002da554();
        FUN_002da6e8(&DAT_0093f1fe);
        DAT_0093d9a8 = &DAT_0093f1fe;
        FUN_00850a04(&DAT_0093d9b0);
      }
      puVar5 = DAT_0093d9a8;
      if (((DAT_0093d9c8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d9c8), iVar9 != 0)) {
        FUN_002da72c();
        DAT_0093d9c0 = FUN_002da7bc(&DAT_0093f020);
        FUN_00850a04(&DAT_0093d9c8);
      }
      uVar11 = DAT_0093d9c0;
      if (((DAT_0093d9e0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d9e0), iVar9 != 0)) {
        FUN_002da830();
        FUN_002daa2c(&DAT_0093fb0b);
        DAT_0093d9d8 = &DAT_0093fb0b;
        FUN_00850a04(&DAT_0093d9e0);
      }
      pcVar6 = DAT_0093d9d8;
      sVar15 = strlen(DAT_0093d9d8);
      if (0xffffffffffffffef < sVar15) goto LAB_002c68f4;
      if (sVar15 < 0x17) {
        pvVar19 = (void *)((ulong)&local_d0 | 1);
        local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar15 << 1));
        if (sVar15 != 0) goto LAB_002c6348;
      }
      else {
        pvVar19 = (void *)FUN_0086ab34((sVar15 | 0xf) + 1);
        local_d0 = (sVar15 | 0xf) + 2;
        sStack_c8 = sVar15;
        local_c0 = pvVar19;
LAB_002c6348:
        memmove(pvVar19,pcVar6,sVar15);
      }
      *(undefined1 *)((long)pvVar19 + sVar15) = 0;
      FUN_002c5878(param_1,uVar3,puVar5,uVar11,0,&local_d0);
      goto LAB_002c6494;
    }
    local_80 = -0x42763c88;
    local_f8 = 0x3074c4b;
    local_f4 = 0x1400;
    uVar10 = FUN_0032e870(param_2,&local_f8,6,*(undefined4 *)(param_1 + 0x3c));
    if ((uVar10 & 1) == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      if (((DAT_0093d9f8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093d9f8), iVar9 != 0)) {
        FUN_002daa58();
        FUN_002dabec(&DAT_0093f211);
        DAT_0093d9f0 = &DAT_0093f211;
        FUN_00850a04(&DAT_0093d9f8);
      }
      puVar5 = DAT_0093d9f0;
      if (((DAT_0093da10 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093da10), iVar9 != 0)) {
        FUN_002dac30();
        FUN_002dabec(&DAT_0093f224);
        DAT_0093da08 = &DAT_0093f224;
        FUN_00850a04(&DAT_0093da10);
      }
      puVar7 = DAT_0093da08;
      uVar1 = *(undefined4 *)(param_2 + 4);
      if (((DAT_0093da28 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093da28), iVar9 != 0)) {
        FUN_002dad14();
        FUN_002daefc(&DAT_0093f7b6);
        DAT_0093da20 = &DAT_0093f7b6;
        FUN_00850a04(&DAT_0093da28);
      }
      pcVar6 = DAT_0093da20;
      sVar15 = strlen(DAT_0093da20);
      if (0xffffffffffffffef < sVar15) goto LAB_002c68f4;
      if (sVar15 < 0x17) {
        pvVar19 = (void *)((ulong)&local_d0 | 1);
        local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar15 << 1));
        if (sVar15 != 0) goto LAB_002c6414;
      }
      else {
        pvVar19 = (void *)FUN_0086ab34((sVar15 | 0xf) + 1);
        local_d0 = (sVar15 | 0xf) + 2;
        sStack_c8 = sVar15;
        local_c0 = pvVar19;
LAB_002c6414:
        memmove(pvVar19,pcVar6,sVar15);
      }
      *(undefined1 *)((long)pvVar19 + sVar15) = 0;
      FUN_002c5878(param_1,uVar3,puVar5,puVar7,uVar1,&local_d0);
      goto LAB_002c6494;
    }
    uVar10 = FUN_0032e870(param_2,&local_90,0x14,*(undefined4 *)(param_1 + 0x3c));
    if ((uVar10 & 1) == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      if (((DAT_0093da40 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093da40), iVar9 != 0)) {
        FUN_002daf54();
        FUN_002db0e8(&DAT_0093f237);
        DAT_0093da38 = &DAT_0093f237;
        FUN_00850a04(&DAT_0093da40);
      }
      puVar5 = DAT_0093da38;
      if (((DAT_0093da58 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093da58), iVar9 != 0)) {
        FUN_002db12c();
        FUN_002db2cc(&DAT_0093f32e);
        DAT_0093da50 = &DAT_0093f32e;
        FUN_00850a04(&DAT_0093da58);
      }
      puVar7 = DAT_0093da50;
      uVar1 = *(undefined4 *)(param_2 + 4);
      if (((DAT_0093da70 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0093da70), iVar9 != 0)) {
        FUN_002db320();
        FUN_002db510(&DAT_0093f89f);
        DAT_0093da68 = &DAT_0093f89f;
        FUN_00850a04(&DAT_0093da70);
      }
      pcVar6 = DAT_0093da68;
      sVar15 = strlen(DAT_0093da68);
      if (0xffffffffffffffef < sVar15) goto LAB_002c68f4;
      if (sVar15 < 0x17) {
        pvVar19 = (void *)((ulong)&local_d0 | 1);
        local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar15 << 1));
        if (sVar15 != 0) goto LAB_002c6464;
      }
      else {
        pvVar19 = (void *)FUN_0086ab34((sVar15 | 0xf) + 1);
        local_d0 = (sVar15 | 0xf) + 2;
        sStack_c8 = sVar15;
        local_c0 = pvVar19;
LAB_002c6464:
        memmove(pvVar19,pcVar6,sVar15);
      }
      *(undefined1 *)((long)pvVar19 + sVar15) = 0;
      FUN_002c5878(param_1,uVar3,puVar5,puVar7,uVar1,&local_d0);
      goto LAB_002c6494;
    }
    local_110 = (ulong *)0x0;
    local_108 = 0;
    local_100 = 0;
    uVar10 = FUN_002c3318(param_1,param_2,3,&local_110);
    __ptr = local_110;
    if ((uVar10 & 1) == 0) {
LAB_002c65b8:
      uVar16 = 0;
      uVar8 = 0;
      if (__ptr != (ulong *)0x0) goto LAB_002c6834;
    }
    else {
      lVar18 = local_108 - (long)local_110;
      if (lVar18 != 0x3c) {
        uVar3 = *(undefined2 *)(param_1 + 0x18);
        uVar11 = FUN_002c6ff4();
        uVar12 = FUN_002c7090();
        uVar13 = FUN_002c712c();
        FUN_002c318c(local_148,uVar13);
        FUN_0082756c(local_160,lVar18);
        FUN_002c3234(&local_130,local_148,local_160);
        uVar13 = FUN_002c71c8();
        FUN_002c318c(local_178,uVar13);
        FUN_002c3234(local_f0,&local_130,local_178);
        FUN_0082756c(local_190,0x3c);
        FUN_002c3234(&local_d0,local_f0,local_190);
        FUN_002c5878(param_1,uVar3,uVar11,uVar12,0,&local_d0);
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if ((local_190[0] & 1) != 0) {
          free(local_180);
        }
        if ((local_f0[0] & 1) != 0) {
          free(local_e0);
        }
        if ((local_178[0] & 1) != 0) {
          free(local_168);
        }
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
        if ((local_160[0] & 1) != 0) {
          free(local_150);
        }
        if ((local_148[0] & 1) != 0) {
          free(local_138);
        }
        goto LAB_002c65b8;
      }
      sStack_c8 = local_110[1];
      local_d0 = *local_110;
      uStack_b8 = local_110[3];
      local_c0 = (void *)local_110[2];
      uStack_9c = *(undefined8 *)((long)local_110 + 0x34);
      uStack_b0 = local_110[4];
      uStack_a0 = (undefined4)((ulong)*(undefined8 *)((long)local_110 + 0x2c) >> 0x20);
      uStack_a8 = (undefined4)local_110[5];
      local_a4 = (undefined4)(local_110[5] >> 0x20);
      if ((char)local_d0 == '\0') {
        local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
        iVar9 = local_c0._4_4_;
        if (local_c0._4_4_ != local_80) {
LAB_002c67e0:
          uVar3 = *(undefined2 *)(param_1 + 0x18);
          uVar11 = FUN_002c76c8();
          uVar12 = FUN_002c7764();
          uVar13 = FUN_002c7800();
          FUN_002c318c(local_f0,uVar13);
          FUN_002c5878(param_1,uVar3,uVar11,uVar12,0,local_f0);
          goto joined_r0x002c6824;
        }
        if ((uint)uStack_b8 == 0) goto LAB_002c67e0;
        puVar17 = (undefined8 *)((ulong)&local_d0 | 4);
        FUN_002f2034((byte *)(param_1 + 0x20),&local_90,puVar17,iVar9,uStack_b8 & 0xffffffff,
                     local_f0);
        uVar8 = FUN_002f2394((long)&uStack_b8 + 4,local_f0,0x20);
        uVar3 = *(undefined2 *)(param_1 + 0x18);
        if ((uVar8 & 1) == 0) {
          uVar11 = FUN_002c789c();
          uVar12 = FUN_002c7938();
          uVar13 = FUN_002c79d4();
          FUN_002c318c(&local_130,uVar13);
          FUN_002c5878(param_1,uVar3,uVar11,uVar12,0,&local_130);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
        }
        else {
          uVar11 = FUN_002c7bb8();
          uVar12 = FUN_002c7c54();
          uVar13 = FUN_002c7cf0();
          FUN_002c318c(local_178,uVar13);
          FUN_008274b0(local_190,0x78c389bd);
          FUN_002c3234(local_160,local_178,local_190);
          uVar13 = FUN_002c7d8c();
          FUN_002c318c(local_1a8,uVar13);
          FUN_002c3234(local_148,local_160,local_1a8);
          uVar16 = ((uint)uStack_b8 & 0xff00ff00) >> 8 | ((uint)uStack_b8 & 0xff00ff) << 8;
          FUN_008274b0(local_1c0,uVar16 >> 0x10 | uVar16 << 0x10);
          FUN_002c3234(&local_130,local_148,local_1c0);
          FUN_002c7a70(param_1,uVar3,uVar11,uVar12,&local_130);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
          if ((local_1c0[0] & 1) != 0) {
            free(local_1b0);
          }
          if ((local_148[0] & 1) != 0) {
            free(local_138);
          }
          if ((local_1a8[0] & 1) != 0) {
            free(local_198);
          }
          if ((local_160[0] & 1) != 0) {
            free(local_150);
          }
          if ((local_190[0] & 1) != 0) {
            free(local_180);
          }
          if ((local_178[0] & 1) != 0) {
            free(local_168);
          }
          uVar12 = puVar17[1];
          uVar11 = *puVar17;
          param_3[1] = uStack_88;
          *param_3 = local_90;
          param_3[3] = uVar12;
          param_3[2] = uVar11;
          *(uint *)(param_3 + 4) = (uint)uStack_b8;
        }
      }
      else {
        uVar3 = *(undefined2 *)(param_1 + 0x18);
        uVar11 = FUN_002c7264();
        uVar12 = FUN_002c7300();
        uVar13 = FUN_002c739c();
        FUN_002c318c(local_178,uVar13);
        FUN_00826f38(local_190,local_d0 & 0xff);
        FUN_002c3234(local_160,local_178,local_190);
        uVar13 = FUN_002c7438();
        FUN_002c318c(local_1a8,uVar13);
        FUN_002c3234(local_148,local_160,local_1a8);
        uVar13 = FUN_002c74dc(local_d0 & 0xff);
        puVar14 = (ulong *)FUN_00826470(local_148,uVar13);
        local_120 = (void *)puVar14[2];
        uStack_128 = puVar14[1];
        local_130 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        uVar13 = FUN_002c762c();
        FUN_002c318c(local_1c0,uVar13);
        FUN_002c3234(local_f0,&local_130,local_1c0);
        FUN_002c5878(param_1,uVar3,uVar11,uVar12,0,local_f0);
        if ((local_f0[0] & 1) != 0) {
          free(local_e0);
        }
        if ((local_1c0[0] & 1) != 0) {
          free(local_1b0);
        }
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
        if ((local_148[0] & 1) != 0) {
          free(local_138);
        }
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_160[0] & 1) != 0) {
          free(local_150);
        }
        local_e0 = local_168;
        local_f0[0] = local_178[0];
        if ((local_190[0] & 1) != 0) {
          free(local_180);
          local_e0 = local_168;
          local_f0[0] = local_178[0];
        }
joined_r0x002c6824:
        if ((local_f0[0] & 1) != 0) {
          free(local_e0);
        }
        uVar8 = 0;
      }
LAB_002c6834:
      uVar16 = uVar8;
      free(__ptr);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return uVar16 & 1;
  }
LAB_002c6ff0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c6ff4 | FUN_002c6ff4 */

undefined * FUN_002c6ff4(void)

{
  int iVar1;
  
  if (((DAT_0093da88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093da88), iVar1 != 0)) {
    FUN_002db578();
    FUN_002db70c(&DAT_0093f24a);
    DAT_0093da80 = &DAT_0093f24a;
    FUN_00850a04(&DAT_0093da88);
    return DAT_0093da80;
  }
  return DAT_0093da80;
}


/* ELF VA 0x001c7090 | FUN_002c7090 */

undefined8 FUN_002c7090(void)

{
  int iVar1;
  
  if (((DAT_0093daa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093daa0), iVar1 != 0)) {
    FUN_002db750();
    DAT_0093da98 = FUN_002db7d8(&DAT_0093ef60);
    FUN_00850a04(&DAT_0093daa0);
    return DAT_0093da98;
  }
  return DAT_0093da98;
}


/* ELF VA 0x001c712c | FUN_002c712c */

undefined * FUN_002c712c(void)

{
  int iVar1;
  
  if (((DAT_0093dab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dab8), iVar1 != 0)) {
    FUN_002db82c();
    FUN_002dba74(&DAT_00940124);
    DAT_0093dab0 = &DAT_00940124;
    FUN_00850a04(&DAT_0093dab8);
    return DAT_0093dab0;
  }
  return DAT_0093dab0;
}


/* ELF VA 0x001c71c8 | FUN_002c71c8 */

undefined8 FUN_002c71c8(void)

{
  int iVar1;
  
  if (((DAT_0093dad0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dad0), iVar1 != 0)) {
    FUN_002dbab4();
    DAT_0093dac8 = FUN_002dbb3c(&DAT_0093ef70);
    FUN_00850a04(&DAT_0093dad0);
    return DAT_0093dac8;
  }
  return DAT_0093dac8;
}


/* ELF VA 0x001c7264 | FUN_002c7264 */

undefined * FUN_002c7264(void)

{
  int iVar1;
  
  if (((DAT_0093dae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dae8), iVar1 != 0)) {
    FUN_002dbb90();
    FUN_002dbd24(&DAT_0093f25d);
    DAT_0093dae0 = &DAT_0093f25d;
    FUN_00850a04(&DAT_0093dae8);
    return DAT_0093dae0;
  }
  return DAT_0093dae0;
}


/* ELF VA 0x001c7300 | FUN_002c7300 */

undefined8 FUN_002c7300(void)

{
  int iVar1;
  
  if (((DAT_0093db00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db00), iVar1 != 0)) {
    FUN_002dbd6c();
    DAT_0093daf8 = FUN_002dbdf4(&DAT_0093ef80);
    FUN_00850a04(&DAT_0093db00);
    return DAT_0093daf8;
  }
  return DAT_0093daf8;
}


/* ELF VA 0x001c739c | FUN_002c739c */

undefined * FUN_002c739c(void)

{
  int iVar1;
  
  if (((DAT_0093db18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db18), iVar1 != 0)) {
    FUN_002dbe48();
    FUN_002dc06c(&DAT_0093fd73);
    DAT_0093db10 = &DAT_0093fd73;
    FUN_00850a04(&DAT_0093db18);
    return DAT_0093db10;
  }
  return DAT_0093db10;
}


/* ELF VA 0x001c7438 | FUN_002c7438 */

undefined1 * FUN_002c7438(void)

{
  int iVar1;
  
  if (((DAT_0093db30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db30), iVar1 != 0)) {
    FUN_002dc0c8();
    if (DAT_0093d63b != '\0') {
      DAT_0093d63b = '\0';
      DAT_0093d638 = DAT_0093d638 ^ 0x8f;
      DAT_0093d639 = DAT_0093d639 ^ 0x87;
      DAT_0093d63a = DAT_0093d63a ^ 0x43;
    }
    DAT_0093db28 = &DAT_0093d638;
    FUN_00850a04(&DAT_0093db30);
    return DAT_0093db28;
  }
  return DAT_0093db28;
}


/* ELF VA 0x001c74dc | FUN_002c74dc */

undefined8 FUN_002c74dc(char param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  
  if (param_1 == '\x01') {
    puVar3 = &DAT_0093db58;
    puVar2 = &DAT_0093db58;
    if (((DAT_0093db60 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_002dc254();
      puVar4 = &DAT_0093f270;
      FUN_002dc3e8(&DAT_0093f270);
LAB_002c7588:
      *puVar3 = puVar4;
      FUN_00850a04(puVar3 + 1);
      return *puVar3;
    }
  }
  else if (param_1 == '\0') {
    puVar2 = &DAT_0093db40;
    if (((DAT_0093db48 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_002dc158();
      DAT_0093db40 = FUN_002dc1e8(&DAT_0093f030);
      FUN_00850a04(&DAT_0093db48);
      return DAT_0093db40;
    }
  }
  else {
    puVar3 = &DAT_0093db70;
    puVar2 = puVar3;
    if (((DAT_0093db78 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar2 = &DAT_0093db70, iVar1 != 0)) {
      FUN_002dc430();
      puVar4 = &DAT_0093f342;
      FUN_002dc5d0(&DAT_0093f342);
      goto LAB_002c7588;
    }
  }
  return *puVar2;
}


/* ELF VA 0x001c762c | FUN_002c762c */

undefined1 * FUN_002c762c(void)

{
  int iVar1;
  
  if (((DAT_0093db90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db90), iVar1 != 0)) {
    FUN_002dc620();
    if (DAT_0093d62a != '\0') {
      DAT_0093d62a = '\0';
      DAT_0093d628 = DAT_0093d628 ^ 0x2f;
      DAT_0093d629 = DAT_0093d629 ^ 0xe9;
    }
    DAT_0093db88 = &DAT_0093d628;
    FUN_00850a04(&DAT_0093db90);
    return DAT_0093db88;
  }
  return DAT_0093db88;
}


/* ELF VA 0x001c76c8 | FUN_002c76c8 */

undefined * FUN_002c76c8(void)

{
  int iVar1;
  
  if (((DAT_0093dba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dba8), iVar1 != 0)) {
    FUN_002dc6b0();
    FUN_002dc844(&DAT_0093f283);
    DAT_0093dba0 = &DAT_0093f283;
    FUN_00850a04(&DAT_0093dba8);
    return DAT_0093dba0;
  }
  return DAT_0093dba0;
}


/* ELF VA 0x001c7764 | FUN_002c7764 */

undefined8 FUN_002c7764(void)

{
  int iVar1;
  
  if (((DAT_0093dbc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dbc0), iVar1 != 0)) {
    FUN_002dc888();
    DAT_0093dbb8 = FUN_002dc8fc(&DAT_0093f0d0);
    FUN_00850a04(&DAT_0093dbc0);
    return DAT_0093dbb8;
  }
  return DAT_0093dbb8;
}


/* ELF VA 0x001c7800 | FUN_002c7800 */

undefined * FUN_002c7800(void)

{
  int iVar1;
  
  if (((DAT_0093dbd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dbd8), iVar1 != 0)) {
    FUN_002dc97c();
    FUN_002dcba8(&DAT_0093fddf);
    DAT_0093dbd0 = &DAT_0093fddf;
    FUN_00850a04(&DAT_0093dbd8);
    return DAT_0093dbd0;
  }
  return DAT_0093dbd0;
}


/* ELF VA 0x001c789c | FUN_002c789c */

undefined * FUN_002c789c(void)

{
  int iVar1;
  
  if (((DAT_0093dbf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dbf0), iVar1 != 0)) {
    FUN_002dcbf0();
    FUN_002dcd84(&DAT_0093f296);
    DAT_0093dbe8 = &DAT_0093f296;
    FUN_00850a04(&DAT_0093dbf0);
    return DAT_0093dbe8;
  }
  return DAT_0093dbe8;
}


/* ELF VA 0x001c7938 | FUN_002c7938 */

undefined8 FUN_002c7938(void)

{
  int iVar1;
  
  if (((DAT_0093dc08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc08), iVar1 != 0)) {
    FUN_002dcdc8();
    DAT_0093dc00 = FUN_002dce3c(&DAT_0093f0e0);
    FUN_00850a04(&DAT_0093dc08);
    return DAT_0093dc00;
  }
  return DAT_0093dc00;
}


/* ELF VA 0x001c79d4 | FUN_002c79d4 */

undefined * FUN_002c79d4(void)

{
  int iVar1;
  
  if (((DAT_0093dc20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc20), iVar1 != 0)) {
    FUN_002dcebc();
    FUN_002dd0a4(&DAT_0093f7d3);
    DAT_0093dc18 = &DAT_0093f7d3;
    FUN_00850a04(&DAT_0093dc20);
    return DAT_0093dc18;
  }
  return DAT_0093dc18;
}


/* ELF VA 0x001c7a70 | FUN_002c7a70 */

void FUN_002c7a70(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 byte *param_5)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002d741c(local_60,param_1,param_2);
  if (((DAT_0093dc38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093dc38), iVar3 != 0)) {
    FUN_002dd0fc();
    FUN_002dd344(&DAT_0094014d);
    DAT_0093dc30 = &DAT_0094014d;
    FUN_00850a04(&DAT_0093dc38);
  }
  pbVar4 = *(byte **)(param_5 + 0x10);
  pvVar1 = (void *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    pvVar1 = local_50;
  }
  if ((*param_5 & 1) == 0) {
    pbVar4 = param_5 + 1;
  }
  FUN_007b14c0(DAT_0093dc30,param_3,pvVar1,param_4,pbVar4);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c7bb8 | FUN_002c7bb8 */

undefined * FUN_002c7bb8(void)

{
  int iVar1;
  
  if (((DAT_0093dc50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc50), iVar1 != 0)) {
    FUN_002dd384();
    FUN_002dd518(&DAT_0093f2a9);
    DAT_0093dc48 = &DAT_0093f2a9;
    FUN_00850a04(&DAT_0093dc50);
    return DAT_0093dc48;
  }
  return DAT_0093dc48;
}


/* ELF VA 0x001c7c54 | FUN_002c7c54 */

undefined8 FUN_002c7c54(void)

{
  int iVar1;
  
  if (((DAT_0093dc68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc68), iVar1 != 0)) {
    FUN_002dd560();
    DAT_0093dc60 = FUN_002dd5f0(&DAT_0093d644);
    FUN_00850a04(&DAT_0093dc68);
    return DAT_0093dc60;
  }
  return DAT_0093dc60;
}


/* ELF VA 0x001c7cf0 | FUN_002c7cf0 */

undefined8 FUN_002c7cf0(void)

{
  int iVar1;
  
  if (((DAT_0093dc80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc80), iVar1 != 0)) {
    FUN_002dd64c();
    DAT_0093dc78 = FUN_002dd6d0(&DAT_0093edd0);
    FUN_00850a04(&DAT_0093dc80);
    return DAT_0093dc78;
  }
  return DAT_0093dc78;
}


/* ELF VA 0x001c7d8c | FUN_002c7d8c */

undefined * FUN_002c7d8c(void)

{
  int iVar1;
  
  if (((DAT_0093dc98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc98), iVar1 != 0)) {
    FUN_002dd724();
    FUN_002dd8c4(&DAT_0093f356);
    DAT_0093dc90 = &DAT_0093f356;
    FUN_00850a04(&DAT_0093dc98);
    return DAT_0093dc90;
  }
  return DAT_0093dc90;
}


/* ELF VA 0x001c7e28 | FUN_002c7e28 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_002c7e28(long param_1,long param_2,uint param_3,void *param_4,size_t param_5,ulong *param_6)

{
  undefined2 uVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t sVar8;
  void *__s;
  ulong *puVar9;
  undefined4 uVar10;
  long lVar11;
  void *pvVar12;
  byte local_1e0 [8];
  ulong local_1d8;
  void *local_1d0;
  ulong local_1c8;
  size_t local_1c0;
  void *local_1b8;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  ulong local_198;
  size_t local_190;
  void *local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  ulong local_168;
  size_t local_160;
  void *local_158;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  size_t sStack_108;
  void *local_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  local_f8 = (void *)0x0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
  if (((param_3 & 0xff) < 10) && ((1 << (ulong)(param_3 & 0x1f) & 0x264U) != 0)) {
    uVar6 = FUN_002c8d68(param_1,param_3,param_4,param_5,param_6,&local_f8);
    if ((uVar6 & 1) != 0) {
      param_5 = (long)local_f0 - (long)local_f8;
      param_4 = local_f8;
      goto LAB_002c7ec0;
    }
LAB_002c827c:
    uVar10 = 0;
  }
  else {
LAB_002c7ec0:
    uVar6 = param_5 + 0x44;
    if (0x6000 < uVar6) {
      uVar1 = *(undefined2 *)(param_1 + 0x18);
      uVar7 = FUN_002c5af0(param_3);
      if (((DAT_0093dcb0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dcb0), iVar5 != 0)) {
        FUN_002dd91c();
        DAT_0093dca8 = FUN_002dd9ac(&DAT_0093f040);
        FUN_00850a04(&DAT_0093dcb0);
      }
      uVar3 = DAT_0093dca8;
      if (((DAT_0093dcc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dcc8), iVar5 != 0)) {
        FUN_002dda20();
        if (DAT_00940315 != '\0') {
          DAT_00940315 = '\0';
          DAT_00940310 = DAT_00940310 ^ 0x89;
          DAT_009402e8 = DAT_009402e8 ^ 0x117f29cb5db1f189;
          DAT_00940311 = DAT_00940311 ^ 0xf1;
          DAT_009402f0 = DAT_009402f0 ^ 0x117f29cb5db1f189;
          DAT_00940312 = DAT_00940312 ^ 0xb1;
          DAT_009402f8 = DAT_009402f8 ^ 0x117f29cb5db1f189;
          DAT_00940300 = DAT_00940300 ^ 0x117f29cb5db1f189;
          DAT_00940308 = DAT_00940308 ^ 0x117f29cb5db1f189;
          DAT_00940313 = DAT_00940313 ^ 0x5d;
          DAT_00940314 = DAT_00940314 ^ 0xcb;
        }
        DAT_0093dcc0 = (char *)&DAT_009402e8;
        FUN_00850a04(&DAT_0093dcc8);
      }
      pcVar4 = DAT_0093dcc0;
      sVar8 = strlen(DAT_0093dcc0);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_168);
        }
        goto LAB_002c8d64;
      }
      if (sVar8 < 0x17) {
        pvVar12 = (void *)((ulong)&local_168 | 1);
        local_168 = CONCAT71(local_168._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_002c7f88;
      }
      else {
        uVar6 = (sVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar6);
        local_168 = uVar6 | 1;
        local_160 = sVar8;
        local_158 = pvVar12;
LAB_002c7f88:
        memmove(pvVar12,pcVar4,sVar8);
      }
      *(undefined1 *)((long)pvVar12 + sVar8) = 0;
      FUN_0082756c(local_180,param_5);
      uVar6 = (ulong)(local_180[0] >> 1);
      pvVar12 = (void *)((ulong)local_180 | 1);
      if ((local_180[0] & 1) != 0) {
        uVar6 = local_178;
        pvVar12 = local_170;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_168,pvVar12,uVar6);
      local_d0 = (void *)puVar9[2];
      uStack_d8 = puVar9[1];
      local_e0 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if (((DAT_0093dce0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dce0), iVar5 != 0)) {
        FUN_002ddc90();
        DAT_0093dcd8 = (char *)FUN_002ddd20(&DAT_0093f050);
        FUN_00850a04(&DAT_0093dce0);
      }
      pcVar4 = DAT_0093dcd8;
      sVar8 = strlen(DAT_0093dcd8);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_198);
        }
        goto LAB_002c8d64;
      }
      if (sVar8 < 0x17) {
        pvVar12 = (void *)((ulong)&local_198 | 1);
        local_198 = CONCAT71(local_198._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_002c8054;
      }
      else {
        uVar6 = (sVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar6);
        local_198 = uVar6 | 1;
        local_190 = sVar8;
        local_188 = pvVar12;
LAB_002c8054:
        memmove(pvVar12,pcVar4,sVar8);
      }
      *(undefined1 *)((long)pvVar12 + sVar8) = 0;
      sVar8 = local_198 >> 1 & 0x7f;
      pvVar12 = (void *)((ulong)&local_198 | 1);
      if ((local_198 & 1) != 0) {
        sVar8 = local_190;
        pvVar12 = local_188;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_e0,pvVar12,sVar8);
      local_140 = (void *)puVar9[2];
      uStack_148 = puVar9[1];
      local_150 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      FUN_0082756c(local_1b0,0x44);
      uVar6 = (ulong)(local_1b0[0] >> 1);
      pvVar12 = (void *)((ulong)local_1b0 | 1);
      if ((local_1b0[0] & 1) != 0) {
        uVar6 = local_1a8;
        pvVar12 = local_1a0;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_150,pvVar12,uVar6);
      local_120 = (void *)puVar9[2];
      uStack_128 = puVar9[1];
      local_130 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if (((DAT_0093dcf8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dcf8), iVar5 != 0)) {
        FUN_002ddd90();
        DAT_0093dcf0 = (char *)FUN_002dde0c(&DAT_0093edc0);
        FUN_00850a04(&DAT_0093dcf8);
      }
      pcVar4 = DAT_0093dcf0;
      sVar8 = strlen(DAT_0093dcf0);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1c8);
        }
        goto LAB_002c8d64;
      }
      if (sVar8 < 0x17) {
        pvVar12 = (void *)((ulong)&local_1c8 | 1);
        local_1c8 = CONCAT71(local_1c8._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_002c8160;
      }
      else {
        uVar6 = (sVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar6);
        local_1c8 = uVar6 | 1;
        local_1c0 = sVar8;
        local_1b8 = pvVar12;
LAB_002c8160:
        memmove(pvVar12,pcVar4,sVar8);
      }
      *(undefined1 *)((long)pvVar12 + sVar8) = 0;
      sVar8 = local_1c8 >> 1 & 0x7f;
      pvVar12 = (void *)((ulong)&local_1c8 | 1);
      if ((local_1c8 & 1) != 0) {
        sVar8 = local_1c0;
        pvVar12 = local_1b8;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_130,pvVar12,sVar8);
      local_100 = (void *)puVar9[2];
      sStack_108 = puVar9[1];
      local_110 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      FUN_00826f38(local_1e0,0x6000);
      uVar6 = (ulong)(local_1e0[0] >> 1);
      pvVar12 = (void *)((ulong)local_1e0 | 1);
      if ((local_1e0[0] & 1) != 0) {
        uVar6 = local_1d8;
        pvVar12 = local_1d0;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_110,pvVar12,uVar6);
      local_b0 = (void *)puVar9[2];
      uStack_b8 = puVar9[1];
      local_c0 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      FUN_002c5878(param_1,uVar1,uVar7,uVar3,0,&local_c0);
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_1e0[0] & 1) != 0) {
        free(local_1d0);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_1c8 & 1) != 0) {
        free(local_1b8);
      }
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      if ((local_1b0[0] & 1) != 0) {
        free(local_1a0);
      }
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
      if ((local_198 & 1) != 0) {
        free(local_188);
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      if ((local_180[0] & 1) != 0) {
        free(local_170);
      }
      if ((local_168 & 1) != 0) {
        free(local_158);
      }
      goto LAB_002c827c;
    }
    if (uVar6 == 0) {
      __s = (void *)0x0;
      pvVar12 = (void *)0x0;
    }
    else {
      __s = (void *)FUN_0086ab34(uVar6);
      pvVar12 = (void *)((long)__s + uVar6);
      memset(__s,0,uVar6);
    }
    local_e0._4_4_ = (undefined4)(local_e0 >> 0x20);
    if ((param_4 != (void *)0x0) && (param_5 != 0)) {
      memcpy(__s,param_4,param_5);
    }
    uStack_b8 = param_6[1];
    local_c0 = *param_6;
    uStack_a8 = param_6[3];
    local_b0 = (void *)param_6[2];
    local_a0 = (undefined4)param_6[4];
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    local_8c = 0;
    uStack_88 = 0;
    FUN_002f21a8(param_1 + 0x20,1,param_3,param_4,param_5,param_6,param_6 + 2,local_a0,&uStack_9c);
    puVar9 = (ulong *)((long)__s + param_5);
    lVar11 = (long)pvVar12 - (long)__s;
    uVar10 = *(undefined4 *)(param_1 + 0x3c);
    puVar9[5] = CONCAT44(uStack_94,uStack_98);
    puVar9[4] = CONCAT44(uStack_9c,local_a0);
    puVar9[7] = CONCAT44(uStack_84,uStack_88);
    puVar9[6] = CONCAT44(local_8c,uStack_90);
    *(undefined4 *)(puVar9 + 8) = uStack_80;
    puVar9[1] = uStack_b8;
    *puVar9 = local_c0;
    puVar9[3] = uStack_a8;
    puVar9[2] = (ulong)local_b0;
    local_e0 = CONCAT53(CONCAT41(local_e0._4_4_,(char)param_3),0x74c4b);
    uVar7 = local_e0;
    local_e0._0_6_ =
         CONCAT24((ushort)((ulong)lVar11 >> 8) & 0xff | (ushort)(((uint)lVar11 & 0xff00ff) << 8),
                  (int)uVar7);
    uVar6 = FUN_0032e870(param_2,&local_e0,6,uVar10);
    if ((uVar6 & 1) == 0) {
      uVar1 = *(undefined2 *)(param_1 + 0x18);
      uVar7 = FUN_002c5af0(param_3);
      if (((DAT_0093dd10 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dd10), iVar5 != 0)) {
        FUN_002dde54();
        DAT_0093dd08 = FUN_002ddedc(&DAT_0093ef90);
        FUN_00850a04(&DAT_0093dd10);
      }
      uVar3 = DAT_0093dd08;
      uVar10 = *(undefined4 *)(param_2 + 4);
      if (((DAT_0093dd28 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dd28), iVar5 != 0)) {
        FUN_002ddf30();
        FUN_002de120(&DAT_0093f8bd);
        DAT_0093dd20 = &DAT_0093f8bd;
        FUN_00850a04(&DAT_0093dd28);
      }
      pcVar4 = DAT_0093dd20;
      sVar8 = strlen(DAT_0093dd20);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_110);
        }
        goto LAB_002c8d64;
      }
      if (sVar8 < 0x17) {
        pvVar12 = (void *)((ulong)&local_110 | 1);
        local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_002c84b4;
      }
      else {
        uVar6 = (sVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar6);
        local_110 = uVar6 | 1;
        sStack_108 = sVar8;
        local_100 = pvVar12;
LAB_002c84b4:
        memmove(pvVar12,pcVar4,sVar8);
      }
      *(undefined1 *)((long)pvVar12 + sVar8) = 0;
      FUN_002c5878(param_1,uVar1,uVar7,uVar3,uVar10,&local_110);
      pvVar12 = local_100;
      uVar6 = local_110;
joined_r0x002c8644:
      if ((uVar6 & 1) != 0) {
        free(pvVar12);
      }
      uVar10 = 0;
    }
    else {
      if ((__s != pvVar12) &&
         (uVar6 = FUN_0032e870(param_2,__s,lVar11,*(undefined4 *)(param_1 + 0x3c)), (uVar6 & 1) == 0
         )) {
        uVar1 = *(undefined2 *)(param_1 + 0x18);
        uVar7 = FUN_002c5af0(param_3);
        if (((DAT_0093dd40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dd40), iVar5 != 0)) {
          FUN_002de188();
          DAT_0093dd38 = FUN_002de210(&DAT_0093eff0);
          FUN_00850a04(&DAT_0093dd40);
        }
        uVar3 = DAT_0093dd38;
        uVar10 = *(undefined4 *)(param_2 + 4);
        if (((DAT_0093dd58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0093dd58), iVar5 != 0)) {
          FUN_002de274();
          if (DAT_00940284 != '\0') {
            DAT_00940284 = '\0';
            DAT_00940258 = DAT_00940258 ^ 0x29cdcd4dc7fffd3f;
            DAT_00940260 = DAT_00940260 ^ 0x29cdcd4dc7fffd3f;
            DAT_00940280 = DAT_00940280 ^ 0x3f;
            DAT_00940281 = DAT_00940281 ^ 0xfd;
            DAT_00940282 = ~DAT_00940282;
            DAT_00940268 = DAT_00940268 ^ 0x29cdcd4dc7fffd3f;
            DAT_00940270 = DAT_00940270 ^ 0x29cdcd4dc7fffd3f;
            DAT_00940278 = DAT_00940278 ^ 0x29cdcd4dc7fffd3f;
            DAT_00940283 = DAT_00940283 ^ 199;
          }
          DAT_0093dd50 = (char *)&DAT_00940258;
          FUN_00850a04(&DAT_0093dd58);
        }
        pcVar4 = DAT_0093dd50;
        sVar8 = strlen(DAT_0093dd50);
        if (0xffffffffffffffef < sVar8) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_130);
          }
          goto LAB_002c8d64;
        }
        if (sVar8 < 0x17) {
          pvVar12 = (void *)((ulong)&local_130 | 1);
          local_130 = CONCAT71(local_130._1_7_,(char)((int)sVar8 << 1));
          if (sVar8 != 0) goto LAB_002c858c;
        }
        else {
          uVar6 = (sVar8 | 0xf) + 1;
          pvVar12 = (void *)FUN_0086ab34(uVar6);
          local_130 = uVar6 | 1;
          uStack_128 = sVar8;
          local_120 = pvVar12;
LAB_002c858c:
          memmove(pvVar12,pcVar4,sVar8);
        }
        *(undefined1 *)((long)pvVar12 + sVar8) = 0;
        FUN_0082756c(&local_150,lVar11);
        uVar6 = local_150 >> 1 & 0x7f;
        pvVar12 = (void *)((ulong)&local_150 | 1);
        if ((local_150 & 1) != 0) {
          uVar6 = uStack_148;
          pvVar12 = local_140;
        }
        puVar9 = (ulong *)FUN_0081b7f0(&local_130,pvVar12,uVar6);
        local_100 = (void *)puVar9[2];
        sStack_108 = puVar9[1];
        local_110 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        FUN_002c5878(param_1,uVar1,uVar7,uVar3,uVar10,&local_110);
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        pvVar12 = local_120;
        uVar6 = local_130;
        if ((local_150 & 1) != 0) {
          free(local_140);
          pvVar12 = local_120;
          uVar6 = local_130;
        }
        goto joined_r0x002c8644;
      }
      uVar10 = 1;
    }
    if (__s != (void *)0x0) {
      free(__s);
    }
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar10;
  }
LAB_002c8d64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c8d68 | FUN_002c8d68 */

undefined4
FUN_002c8d68(long param_1,undefined1 param_2,long param_3,long param_4,long param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *__ptr;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  long local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  undefined1 local_ac [4];
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined2 local_84;
  undefined1 auStack_82 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = (void *)0x0;
  local_ac[0] = param_2;
  FUN_00828d90(param_1 + 0x68);
  if (*(char *)(param_1 + 0x90) == '\0') {
    FUN_00828dbc(param_1 + 0x68);
    uVar6 = 0;
  }
  else {
    FUN_00826250(&local_c8,param_1 + 0x98);
    uStack_78 = *(undefined8 *)(param_1 + 0xb8);
    local_80 = *(undefined8 *)(param_1 + 0xb0);
    uStack_68 = *(undefined8 *)(param_1 + 200);
    local_70 = *(undefined8 *)(param_1 + 0xc0);
    FUN_00828dbc(param_1 + 0x68);
    lVar1 = param_4 + 0x2a;
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    if (lVar1 != 0) {
      if (lVar1 < 0) {
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(&local_e0);
        }
        goto LAB_002c9134;
      }
      local_d8 = (void *)FUN_0086ab34(lVar1);
      local_d0 = (long)local_d8 + lVar1;
    }
    local_e0 = local_d8;
    FUN_002e14cc(&local_e0,local_d8,&DAT_0016bcb2,&DAT_0016bcb7,5);
    FUN_002e14cc(&local_e0,local_d8,local_ac,(ulong)local_ac | 1,1);
    if (param_3 != 0 && param_4 != 0) {
      FUN_002e14cc(&local_e0,local_d8,param_3,param_3 + param_4,param_4);
    }
    FUN_002e14cc(&local_e0,local_d8,param_5,param_5 + 0x10,0x10);
    FUN_002e14cc(&local_e0,local_d8,param_5 + 0x10,param_5 + 0x20,0x10);
    FUN_002e14cc(&local_e0,local_d8,param_5 + 0x20,param_5 + 0x24,4);
    local_f8 = (void *)0x0;
    local_f0 = (void *)0x0;
    local_e8 = 0;
    uVar4 = FUN_00303dc4(&local_c8,local_e0,(long)local_d8 - (long)local_e0,&local_f8);
    if ((((uVar4 & 1) == 0) || (local_f8 == local_f0)) ||
       (uVar4 = (long)local_f0 - (long)local_f8, 0x90 < uVar4)) {
      uVar6 = 0;
    }
    else {
      __ptr = (void *)*param_6;
      uStack_9c = uStack_78;
      local_a4 = local_80;
      param_6[1] = (long)__ptr;
      local_a8 = 0x3750414b;
      uVar2 = param_4 + uVar4 + 0x26;
      local_84 = (undefined2)((int)uVar4 << 8);
      uStack_8c = uStack_68;
      local_94 = local_70;
      pvVar5 = __ptr;
      if ((ulong)(param_6[2] - (long)__ptr) < uVar2) {
        if ((long)uVar2 < 0) {
          if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1774(param_6);
          }
          goto LAB_002c9134;
        }
        pvVar5 = (void *)FUN_0086ab34(uVar2);
        *param_6 = (long)pvVar5;
        param_6[1] = (long)pvVar5;
        param_6[2] = (long)pvVar5 + uVar2;
        if (__ptr != (void *)0x0) {
          free(__ptr);
          pvVar5 = (void *)param_6[1];
        }
      }
      if (param_3 != 0 && param_4 != 0) {
        FUN_002e14cc(param_6,pvVar5,param_3,param_3 + param_4,param_4);
        pvVar5 = (void *)param_6[1];
      }
      if ((local_f8 != (void *)0x0) && ((long)local_f0 - (long)local_f8 != 0)) {
        FUN_002e14cc(param_6,pvVar5,local_f8,local_f0,(long)local_f0 - (long)local_f8);
        pvVar5 = (void *)param_6[1];
      }
      FUN_002e14cc(param_6,pvVar5,&local_a8,auStack_82,0x26);
      uVar6 = 1;
    }
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar6;
  }
LAB_002c9134:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c9138 | FUN_002c9138 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_002c9138(long param_1,undefined4 param_2,long *param_3,ulong *param_4,long *param_5,
                 long *param_6)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  size_t sVar10;
  ulong *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  void *pvVar15;
  byte local_160 [8];
  ulong local_158;
  void *local_150;
  ulong local_148;
  size_t local_140;
  void *local_138;
  byte local_130 [8];
  ulong local_128;
  void *local_120;
  ulong local_118;
  size_t local_110;
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  size_t sStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  lVar2 = *param_3;
  if ((ulong)(param_3[1] - lVar2) < 0x44) {
    uVar3 = *(undefined2 *)(param_1 + 0x18);
    uVar9 = FUN_002c5af0(param_2);
    if (((DAT_0093dd70 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093dd70), iVar8 != 0)) {
      FUN_002de4dc();
      DAT_0093dd68 = FUN_002de550(&DAT_0093f0f0);
      FUN_00850a04(&DAT_0093dd70);
    }
    uVar12 = DAT_0093dd68;
    if (((DAT_0093dd88 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093dd88), iVar8 != 0)) {
      FUN_002de5cc();
      if (DAT_009402b4 != '\0') {
        DAT_00940288 = DAT_00940288 ^ 0x4f67158d8b5579b7;
        DAT_00940290 = DAT_00940290 ^ 0x4f67158d8b5579b7;
        DAT_009402b0 = DAT_009402b0 ^ 0xb7;
        DAT_009402b4 = '\0';
        DAT_009402b1 = DAT_009402b1 ^ 0x79;
        DAT_00940298 = DAT_00940298 ^ 0x4f67158d8b5579b7;
        DAT_009402a0 = DAT_009402a0 ^ 0x4f67158d8b5579b7;
        DAT_009402b2 = DAT_009402b2 ^ 0x55;
        DAT_009402a8 = DAT_009402a8 ^ 0x4f67158d8b5579b7;
        DAT_009402b3 = DAT_009402b3 ^ 0x8b;
      }
      DAT_0093dd80 = (char *)&DAT_00940288;
      FUN_00850a04(&DAT_0093dd88);
    }
    pcVar5 = DAT_0093dd80;
    sVar10 = strlen(DAT_0093dd80);
    if (0xffffffffffffffef < sVar10) {
      if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_118);
      }
      goto LAB_002c9ce4;
    }
    if (sVar10 < 0x17) {
      pvVar15 = (void *)((ulong)&local_118 | 1);
      local_118 = CONCAT71(local_118._1_7_,(char)((int)sVar10 << 1));
      if (sVar10 != 0) goto LAB_002c92b8;
    }
    else {
      pvVar15 = (void *)FUN_0086ab34((sVar10 | 0xf) + 1);
      local_118 = (sVar10 | 0xf) + 2;
      local_110 = sVar10;
      local_108 = pvVar15;
LAB_002c92b8:
      memmove(pvVar15,pcVar5,sVar10);
    }
    *(undefined1 *)((long)pvVar15 + sVar10) = 0;
    FUN_0082756c(local_130,param_3[1] - *param_3);
    uVar1 = (ulong)(local_130[0] >> 1);
    pvVar15 = (void *)((ulong)local_130 | 1);
    if ((local_130[0] & 1) != 0) {
      uVar1 = local_128;
      pvVar15 = local_120;
    }
    puVar11 = (ulong *)FUN_0081b7f0(&local_118,pvVar15,uVar1);
    local_f0 = (void *)puVar11[2];
    uStack_f8 = puVar11[1];
    local_100 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    if (((DAT_0093dda0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093dda0), iVar8 != 0)) {
      FUN_002de834();
      DAT_0093dd98 = (char *)FUN_002de8c4(&DAT_0093f060);
      FUN_00850a04(&DAT_0093dda0);
    }
    pcVar5 = DAT_0093dd98;
    sVar10 = strlen(DAT_0093dd98);
    if (0xffffffffffffffef < sVar10) {
      if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_148);
      }
      goto LAB_002c9ce4;
    }
    if (sVar10 < 0x17) {
      pvVar15 = (void *)((ulong)&local_148 | 1);
      local_148 = CONCAT71(local_148._1_7_,(char)((int)sVar10 << 1));
      if (sVar10 != 0) goto LAB_002c9388;
    }
    else {
      uVar1 = (sVar10 | 0xf) + 1;
      pvVar15 = (void *)FUN_0086ab34(uVar1);
      local_148 = uVar1 | 1;
      local_140 = sVar10;
      local_138 = pvVar15;
LAB_002c9388:
      memmove(pvVar15,pcVar5,sVar10);
    }
    *(undefined1 *)((long)pvVar15 + sVar10) = 0;
    sVar10 = local_148 >> 1 & 0x7f;
    pvVar15 = (void *)((ulong)&local_148 | 1);
    if ((local_148 & 1) != 0) {
      sVar10 = local_140;
      pvVar15 = local_138;
    }
    puVar11 = (ulong *)FUN_0081b7f0(&local_100,pvVar15,sVar10);
    local_d0 = (void *)puVar11[2];
    sStack_d8 = puVar11[1];
    local_e0 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    FUN_0082756c(local_160,0x44);
    uVar1 = (ulong)(local_160[0] >> 1);
    pvVar15 = (void *)((ulong)local_160 | 1);
    if ((local_160[0] & 1) != 0) {
      uVar1 = local_158;
      pvVar15 = local_150;
    }
    puVar11 = (ulong *)FUN_0081b7f0(&local_e0,pvVar15,uVar1);
    local_b0 = (void *)puVar11[2];
    uStack_b8 = puVar11[1];
    local_c0 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    FUN_002c5878(param_1,uVar3,uVar9,uVar12,0,&local_c0);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_160[0] & 1) != 0) {
      free(local_150);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((local_148 & 1) != 0) {
      free(local_138);
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    pvVar15 = local_108;
    uVar1 = local_118;
    if ((local_130[0] & 1) != 0) {
      free(local_120);
      pvVar15 = local_108;
      uVar1 = local_118;
    }
joined_r0x002c9798:
    if ((uVar1 & 1) != 0) {
      free(pvVar15);
    }
    uVar7 = 0;
  }
  else {
    lVar14 = (param_3[1] - lVar2) - 0x44;
    puVar11 = (ulong *)(lVar2 + lVar14);
    uStack_b8 = puVar11[1];
    local_c0 = *puVar11;
    local_80 = (undefined4)puVar11[8];
    uStack_a8 = puVar11[3];
    local_b0 = (void *)puVar11[2];
    uStack_98 = puVar11[5];
    local_a0 = puVar11[4];
    uStack_88 = puVar11[7];
    uStack_90 = puVar11[6];
    if (local_c0 != *param_4 || uStack_b8 != param_4[1]) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      uVar9 = FUN_002c5af0(param_2);
      if (((DAT_0093ddb8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093ddb8), iVar8 != 0)) {
        FUN_002de938();
        FUN_002deacc(&DAT_0093f2bc);
        DAT_0093ddb0 = &DAT_0093f2bc;
        FUN_00850a04(&DAT_0093ddb8);
      }
      puVar6 = DAT_0093ddb0;
      if (((DAT_0093ddd0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093ddd0), iVar8 != 0)) {
        FUN_002deb14();
        FUN_002ded64(&DAT_0094019f);
        DAT_0093ddc8 = &DAT_0094019f;
        FUN_00850a04(&DAT_0093ddd0);
      }
      pcVar5 = DAT_0093ddc8;
      sVar10 = strlen(DAT_0093ddc8);
      if (0xffffffffffffffef < sVar10) {
LAB_002c992c:
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_e0);
        }
        goto LAB_002c9ce4;
      }
      if (sVar10 < 0x17) {
        pvVar15 = (void *)((ulong)&local_e0 | 1);
        local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_002c958c;
      }
      else {
        pvVar15 = (void *)FUN_0086ab34((sVar10 | 0xf) + 1);
        local_e0 = (sVar10 | 0xf) + 2;
        sStack_d8 = sVar10;
        local_d0 = pvVar15;
LAB_002c958c:
        memmove(pvVar15,pcVar5,sVar10);
      }
      *(undefined1 *)((long)pvVar15 + sVar10) = 0;
      FUN_002c5878(param_1,uVar3,uVar9,puVar6,0,&local_e0);
      pvVar15 = local_d0;
      uVar1 = local_e0;
      goto joined_r0x002c9798;
    }
    if (local_b0 != (void *)param_4[2] || uStack_a8 != param_4[3]) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      uVar9 = FUN_002c5af0(param_2);
      if (((DAT_0093dde8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093dde8), iVar8 != 0)) {
        FUN_002dedb4();
        FUN_002def48(&DAT_0093f2cf);
        DAT_0093dde0 = &DAT_0093f2cf;
        FUN_00850a04(&DAT_0093dde8);
      }
      puVar6 = DAT_0093dde0;
      if (((DAT_0093de00 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093de00), iVar8 != 0)) {
        FUN_002def90();
        FUN_002df1e0(&DAT_009401c9);
        DAT_0093ddf8 = &DAT_009401c9;
        FUN_00850a04(&DAT_0093de00);
      }
      pcVar5 = DAT_0093ddf8;
      sVar10 = strlen(DAT_0093ddf8);
      if (0xffffffffffffffef < sVar10) goto LAB_002c992c;
      if (sVar10 < 0x17) {
        pvVar15 = (void *)((ulong)&local_e0 | 1);
        local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_002c964c;
      }
      else {
        pvVar15 = (void *)FUN_0086ab34((sVar10 | 0xf) + 1);
        local_e0 = (sVar10 | 0xf) + 2;
        sStack_d8 = sVar10;
        local_d0 = pvVar15;
LAB_002c964c:
        memmove(pvVar15,pcVar5,sVar10);
      }
      *(undefined1 *)((long)pvVar15 + sVar10) = 0;
      FUN_002c5878(param_1,uVar3,uVar9,puVar6,0,&local_e0);
      pvVar15 = local_d0;
      uVar1 = local_e0;
      goto joined_r0x002c9798;
    }
    if ((int)local_a0 != (int)param_4[4]) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      uVar9 = FUN_002c5af0(param_2);
      if (((DAT_0093de18 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093de18), iVar8 != 0)) {
        FUN_002df230();
        FUN_002df3c4(&DAT_0093f2e2);
        DAT_0093de10 = &DAT_0093f2e2;
        FUN_00850a04(&DAT_0093de18);
      }
      puVar6 = DAT_0093de10;
      if (((DAT_0093de30 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0093de30), iVar8 != 0)) {
        FUN_002df40c();
        if (DAT_009402e4 != '\0') {
          DAT_009402b8 = DAT_009402b8 ^ 0xb9b13b8b6959655b;
          DAT_009402c0 = DAT_009402c0 ^ 0xb9b13b8b6959655b;
          DAT_009402e0 = DAT_009402e0 ^ 0x5b;
          DAT_009402e1 = DAT_009402e1 ^ 0x65;
          DAT_009402e4 = '\0';
          DAT_009402c8 = DAT_009402c8 ^ 0xb9b13b8b6959655b;
          DAT_009402d0 = DAT_009402d0 ^ 0xb9b13b8b6959655b;
          DAT_009402d8 = DAT_009402d8 ^ 0xb9b13b8b6959655b;
          DAT_009402e2 = DAT_009402e2 ^ 0x59;
          DAT_009402e3 = DAT_009402e3 ^ 0x69;
        }
        DAT_0093de28 = (char *)&DAT_009402b8;
        FUN_00850a04(&DAT_0093de30);
      }
      pcVar5 = DAT_0093de28;
      sVar10 = strlen(DAT_0093de28);
      if (0xffffffffffffffef < sVar10) goto LAB_002c992c;
      if (sVar10 < 0x17) {
        pvVar15 = (void *)((ulong)&local_e0 | 1);
        local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_002c9764;
      }
      else {
        pvVar15 = (void *)FUN_0086ab34((sVar10 | 0xf) + 1);
        local_e0 = (sVar10 | 0xf) + 2;
        sStack_d8 = sVar10;
        local_d0 = pvVar15;
LAB_002c9764:
        memmove(pvVar15,pcVar5,sVar10);
      }
      *(undefined1 *)((long)pvVar15 + sVar10) = 0;
      FUN_002c5878(param_1,uVar3,uVar9,puVar6,0,&local_e0);
      pvVar15 = local_d0;
      uVar1 = local_e0;
      goto joined_r0x002c9798;
    }
    FUN_002f21a8(param_1 + 0x20,2,param_2,lVar2,lVar14,param_4,param_4 + 2,local_a0 & 0xffffffff,
                 &local_e0);
    uVar7 = FUN_002f2394((long)&local_a0 + 4,&local_e0,0x20);
    if ((uVar7 & 1) == 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x18);
      uVar9 = FUN_002c5af0(param_2);
      uVar12 = FUN_002c9cf8();
      uVar13 = FUN_002c9d94();
      FUN_002c318c(&local_100,uVar13);
      FUN_002c5878(param_1,uVar3,uVar9,uVar12,0,&local_100);
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
    }
    else {
      if (param_5 != (long *)0x0) {
        *param_5 = lVar2;
      }
      if (param_6 != (long *)0x0) {
        *param_6 = lVar14;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return uVar7 & 1;
  }
LAB_002c9ce4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001c9cf8 | FUN_002c9cf8 */

undefined * FUN_002c9cf8(void)

{
  int iVar1;
  
  if (((DAT_0093de48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093de48), iVar1 != 0)) {
    FUN_002df674();
    FUN_002df808(&DAT_0093f2f5);
    DAT_0093de40 = &DAT_0093f2f5;
    FUN_00850a04(&DAT_0093de48);
    return DAT_0093de40;
  }
  return DAT_0093de40;
}


/* ELF VA 0x001c9d94 | FUN_002c9d94 */

undefined * FUN_002c9d94(void)

{
  int iVar1;
  
  if (((DAT_0093de60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093de60), iVar1 != 0)) {
    FUN_002df850();
    FUN_002dfa04(&DAT_0093f508);
    DAT_0093de58 = &DAT_0093f508;
    FUN_00850a04(&DAT_0093de60);
    return DAT_0093de58;
  }
  return DAT_0093de58;
}


/* ELF VA 0x001c9e30 | FUN_002c9e30 */

undefined4 FUN_002c9e30(long param_1,undefined8 *param_2,ulong *param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  void *pvVar9;
  undefined1 *__dest;
  undefined8 uVar10;
  ulong local_f0;
  size_t sStack_e8;
  void *local_e0;
  long local_d8;
  ulong *local_d0;
  void *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 auStack_ac [12];
  undefined8 local_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((DAT_0093de78 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093de78), iVar4 != 0)) {
    FUN_002dfa64();
    FUN_002dfc18(&DAT_0093f51f);
    DAT_0093de70 = &DAT_0093f51f;
    FUN_00850a04(&DAT_0093de78);
  }
  FUN_00823060();
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  FUN_0032e740(auStack_ac);
  uVar5 = FUN_0032e7a8(auStack_ac,param_1,*(undefined2 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x38));
  if ((uVar5 & 1) == 0) {
    if (((DAT_0093de90 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093de90), iVar4 != 0)) {
      FUN_002dfc7c();
      FUN_002dfeac(&DAT_0093ff51);
      DAT_0093de88 = &DAT_0093ff51;
      FUN_00850a04(&DAT_0093de90);
    }
    pcVar8 = DAT_0093de88;
    sVar6 = strlen(DAT_0093de88);
    if (0xffffffffffffffef < sVar6) {
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_a0);
      }
      goto LAB_002ca510;
    }
    if (sVar6 < 0x17) goto LAB_002ca048;
    uVar5 = (sVar6 | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar5);
LAB_002ca0d0:
    local_a0 = uVar5 | 1;
    uStack_98 = (uint)sVar6;
    uStack_94 = (undefined4)(sVar6 >> 0x20);
    local_90 = SUB84(__dest,0);
    uStack_8c = (undefined4)((ulong)__dest >> 0x20);
LAB_002ca0e0:
    memmove(__dest,pcVar8,sVar6);
    __dest[sVar6] = 0;
    bVar3 = (byte)*param_3;
joined_r0x002ca0f8:
    if ((bVar3 & 1) != 0) {
      free((void *)param_3[2]);
    }
    uVar7 = 0;
    param_3[1] = CONCAT44(uStack_94,uStack_98);
    *param_3 = local_a0;
    param_3[2] = CONCAT44(uStack_8c,local_90);
  }
  else {
    local_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uVar5 = FUN_002c5f3c(param_1,auStack_ac,&local_70);
    if (((uVar5 & 1) == 0) ||
       (uVar5 = FUN_002c7e28(param_1,auStack_ac,7,0,0,&local_70,0), (uVar5 & 1) == 0)) {
      if (((DAT_0093dea8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093dea8), iVar4 != 0)) {
        FUN_002dff04();
        FUN_002e0134(&DAT_0093ff77);
        DAT_0093dea0 = &DAT_0093ff77;
        FUN_00850a04(&DAT_0093dea8);
      }
      pcVar8 = DAT_0093dea0;
      sVar6 = strlen(DAT_0093dea0);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a0);
        }
        goto LAB_002ca510;
      }
      if (0x16 < sVar6) {
        uVar5 = (sVar6 | 0xf) + 1;
        __dest = (undefined1 *)FUN_0086ab34(uVar5);
        goto LAB_002ca0d0;
      }
LAB_002ca048:
      __dest = (undefined1 *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_002ca0e0;
      *__dest = 0;
      bVar3 = (byte)*param_3;
      goto joined_r0x002ca0f8;
    }
    local_c8 = (void *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uVar5 = FUN_002c3318(param_1,auStack_ac,7,&local_c8);
    if ((uVar5 & 1) == 0) {
      if (((DAT_0093dec0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093dec0), iVar4 != 0)) {
        FUN_002e018c();
        FUN_002e03c4(&DAT_0094000f);
        DAT_0093deb8 = &DAT_0094000f;
        FUN_00850a04(&DAT_0093dec0);
      }
      pcVar8 = DAT_0093deb8;
      sVar6 = strlen(DAT_0093deb8);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a0);
        }
        goto LAB_002ca510;
      }
      if (sVar6 < 0x17) goto LAB_002ca17c;
      uVar5 = (sVar6 | 0xf) + 1;
      pvVar9 = (void *)FUN_0086ab34(uVar5);
LAB_002ca1a4:
      local_a0 = uVar5 | 1;
      uStack_98 = (uint)sVar6;
      uStack_94 = (undefined4)(sVar6 >> 0x20);
      local_90 = SUB84(pvVar9,0);
      uStack_8c = (undefined4)((ulong)pvVar9 >> 0x20);
LAB_002ca1b4:
      memmove(pvVar9,pcVar8,sVar6);
LAB_002ca1c4:
      *(undefined1 *)((long)pvVar9 + sVar6) = 0;
      if ((*param_3 & 1) != 0) {
        free((void *)param_3[2]);
      }
      uVar7 = 0;
      param_3[1] = CONCAT44(uStack_94,uStack_98);
      *param_3 = local_a0;
      param_3[2] = CONCAT44(uStack_8c,local_90);
    }
    else {
      local_d8 = 0;
      local_d0 = (ulong *)0x0;
      bVar3 = FUN_002c9138(param_1,7,&local_c8,&local_70,&local_d0,&local_d8);
      if ((bVar3 & local_d8 == 0x2c) == 0) {
        if (((DAT_0093ded8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093ded8), iVar4 != 0)) {
          FUN_002e042c();
          FUN_002e066c(&DAT_009400ac);
          DAT_0093ded0 = &DAT_009400ac;
          FUN_00850a04(&DAT_0093ded8);
        }
        pcVar8 = DAT_0093ded0;
        sVar6 = strlen(DAT_0093ded0);
        if (0xffffffffffffffef < sVar6) {
          if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_a0);
          }
          goto LAB_002ca510;
        }
        if (0x16 < sVar6) {
          uVar5 = (sVar6 | 0xf) + 1;
          pvVar9 = (void *)FUN_0086ab34(uVar5);
          goto LAB_002ca1a4;
        }
LAB_002ca17c:
        pvVar9 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_002ca1b4;
        goto LAB_002ca1c4;
      }
      local_a0 = *local_d0;
      uStack_98 = (uint)local_d0[1];
      uStack_94 = (undefined4)(local_d0[1] >> 0x20);
      uStack_88 = (undefined4)local_d0[3];
      local_90 = (undefined4)local_d0[2];
      uStack_8c = (undefined4)(local_d0[2] >> 0x20);
      uStack_7c = *(undefined8 *)((long)local_d0 + 0x24);
      uVar10 = *(undefined8 *)((long)local_d0 + 0x1c);
      uStack_84 = (undefined4)uVar10;
      uStack_80 = (undefined4)((ulong)uVar10 >> 0x20);
      if ((((int)local_a0 == 0x3743414b) &&
          (local_a0._4_1_ = (char)(local_a0 >> 0x20), local_a0._4_1_ == '\0')) &&
         (uVar1 = (uStack_98 & 0xff00ff00) >> 8 | (uStack_98 & 0xff00ff) << 8,
         0xe < (uVar1 >> 0x10 | uVar1 << 0x10))) {
        param_2[1] = CONCAT44(uStack_88,uStack_8c);
        *param_2 = CONCAT44(local_90,uStack_94);
        param_2[3] = uStack_7c;
        param_2[2] = uVar10;
        uVar7 = 1;
      }
      else {
        if (((DAT_0093def0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093def0), iVar4 != 0)) {
          FUN_002e06e0();
          FUN_002e08d0(&DAT_0093f8db);
          DAT_0093dee8 = &DAT_0093f8db;
          FUN_00850a04(&DAT_0093def0);
        }
        pcVar8 = DAT_0093dee8;
        sVar6 = strlen(DAT_0093dee8);
        if (0xffffffffffffffef < sVar6) {
          if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_f0);
          }
          goto LAB_002ca510;
        }
        if (sVar6 < 0x17) {
          pvVar9 = (void *)((ulong)&local_f0 | 1);
          local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar6 << 1));
          if (sVar6 != 0) goto LAB_002ca21c;
        }
        else {
          uVar5 = (sVar6 | 0xf) + 1;
          pvVar9 = (void *)FUN_0086ab34(uVar5);
          local_f0 = uVar5 | 1;
          sStack_e8 = sVar6;
          local_e0 = pvVar9;
LAB_002ca21c:
          memmove(pvVar9,pcVar8,sVar6);
        }
        *(undefined1 *)((long)pvVar9 + sVar6) = 0;
        if ((*param_3 & 1) != 0) {
          free((void *)param_3[2]);
        }
        uVar7 = 0;
        param_3[1] = sStack_e8;
        *param_3 = local_f0;
        param_3[2] = (ulong)local_e0;
      }
    }
    if (local_c8 != (void *)0x0) {
      free(local_c8);
    }
  }
  FUN_0032e754(auStack_ac);
  FUN_00823060();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar7;
  }
LAB_002ca510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ca514 | FUN_002ca514 */

bool FUN_002ca514(long param_1,undefined8 *param_2,long *param_3,byte *param_4,undefined1 *param_5)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  size_t sVar8;
  undefined1 *__dest;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  void *pvVar13;
  byte local_1c0 [16];
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  undefined2 local_190;
  undefined6 uStack_18e;
  undefined8 uStack_188;
  undefined8 local_180;
  long local_178;
  undefined8 *local_170;
  void *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  void *local_150;
  void *local_148;
  undefined8 local_140;
  void *local_138;
  void *local_130;
  undefined8 local_128;
  void *local_120;
  void *local_118;
  long local_110;
  undefined4 local_104;
  undefined1 local_100 [4];
  undefined1 auStack_fc [12];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  uint local_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined2 local_9a;
  ushort local_98;
  undefined2 local_96;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *param_5 = 0;
  if (((DAT_0093df08 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df08), iVar7 != 0)) {
    FUN_002e0934();
    FUN_002e0ae0(&DAT_0093f4af);
    DAT_0093df00 = &DAT_0093f4af;
    FUN_00850a04(&DAT_0093df08);
  }
  FUN_00823060();
  if ((param_3[1] - *param_3) - 0x4001U < 0xffffffffffffc003) {
    if (((DAT_0093df20 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df20), iVar7 != 0)) {
      FUN_002e0b34();
      FUN_002e0d34(&DAT_0093fa0a);
      DAT_0093df18 = &DAT_0093fa0a;
      FUN_00850a04(&DAT_0093df20);
    }
    pcVar12 = DAT_0093df18;
    sVar8 = strlen(DAT_0093df18);
    if (0xffffffffffffffef < sVar8) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c0);
      }
      goto LAB_002cb0cc;
    }
    if (0x16 < sVar8) {
      lVar11 = (sVar8 | 0xf) + 1;
      __dest = (undefined1 *)FUN_0086ab34(lVar11);
      goto LAB_002ca71c;
    }
LAB_002ca61c:
    __dest = (undefined1 *)((ulong)&local_c0 | 1);
    local_c0 = CONCAT31(local_c0._1_3_,(char)((int)sVar8 << 1));
    if (sVar8 != 0) goto LAB_002ca72c;
    *__dest = 0;
    bVar6 = *param_4;
  }
  else {
    uVar1 = *(ushort *)*param_3;
    uVar2 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
    if (0xfffffff3 < uVar2 - 0xd) {
      FUN_0032e740(auStack_fc);
      uVar9 = FUN_0032e7a8(auStack_fc,param_1,*(undefined2 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x38));
      if ((uVar9 & 1) == 0) {
        if (((DAT_0093df50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df50), iVar7 != 0)) {
          FUN_002e0fe4();
          FUN_002e1210(&DAT_0093fe04);
          DAT_0093df48 = &DAT_0093fe04;
          FUN_00850a04(&DAT_0093df50);
        }
        pcVar12 = DAT_0093df48;
        sVar8 = strlen(DAT_0093df48);
        if (0xffffffffffffffef < sVar8) {
          if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_c0);
          }
          goto LAB_002cb0cc;
        }
        if (sVar8 < 0x17) goto LAB_002ca7c8;
        lVar11 = (sVar8 | 0xf) + 1;
        pvVar13 = (void *)FUN_0086ab34(lVar11);
LAB_002ca7f0:
        local_c0 = (uint)lVar11 | 1;
        iStack_b8 = (int)sVar8;
        uStack_b4 = (undefined4)(sVar8 >> 0x20);
        local_b0 = SUB84(pvVar13,0);
        uStack_ac = (undefined4)((ulong)pvVar13 >> 0x20);
        uStack_bc = (undefined4)((ulong)lVar11 >> 0x20);
LAB_002ca800:
        memmove(pvVar13,pcVar12,sVar8);
LAB_002ca810:
        *(undefined1 *)((long)pvVar13 + sVar8) = 0;
        if ((*param_4 & 1) != 0) {
          free(*(void **)(param_4 + 0x10));
        }
        bVar5 = false;
        *(ulong *)(param_4 + 8) = CONCAT44(uStack_b4,iStack_b8);
        *(ulong *)param_4 = CONCAT44(uStack_bc,local_c0);
        *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_ac,local_b0);
      }
      else {
        local_70 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uVar9 = FUN_002c5f3c(param_1,auStack_fc,&local_90);
        if ((uVar9 & 1) == 0) {
          if (((DAT_0093df68 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df68), iVar7 != 0)) {
            FUN_002e1258();
            FUN_002e1484(&DAT_0093fe29);
            DAT_0093df60 = &DAT_0093fe29;
            FUN_00850a04(&DAT_0093df68);
          }
          pcVar12 = DAT_0093df60;
          sVar8 = strlen(DAT_0093df60);
          if (0xffffffffffffffef < sVar8) {
            if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_c0);
            }
            goto LAB_002cb0cc;
          }
          if (0x16 < sVar8) {
            lVar11 = (sVar8 | 0xf) + 1;
            pvVar13 = (void *)FUN_0086ab34(lVar11);
            goto LAB_002ca7f0;
          }
LAB_002ca7c8:
          pvVar13 = (void *)((ulong)&local_c0 | 1);
          local_c0 = CONCAT31(local_c0._1_3_,(char)((int)sVar8 << 1));
          if (sVar8 != 0) goto LAB_002ca800;
          goto LAB_002ca810;
        }
        uVar9 = FUN_00303de8();
        local_100[0] = 1;
        if ((uVar9 & 1) != 0) {
          local_100[0] = 2;
        }
        local_120 = (void *)0x0;
        local_118 = (void *)0x0;
        local_104 = 0xbd89c378;
        local_110 = 0;
        lVar11 = (param_3[1] - *param_3) + 0x4c;
        if (lVar11 != 0) {
          if (lVar11 < 0) {
            if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(&local_120);
            }
            goto LAB_002cb0cc;
          }
          local_118 = (void *)FUN_0086ab34(lVar11);
          local_110 = (long)local_118 + lVar11;
        }
        local_120 = local_118;
        FUN_002e14cc(&local_120,local_118,&DAT_0016bca8,&DAT_0016bcad,5);
        FUN_002e14cc(&local_120,local_118,param_2,param_2 + 4,0x20);
        FUN_002e14cc(&local_120,local_118,local_100,(ulong)local_100 | 1,1);
        FUN_002e14cc(&local_120,local_118,&local_104,local_100,4);
        lVar11 = *param_3;
        lVar3 = (param_3[1] - lVar11) + -2;
        if (lVar3 != 0) {
          FUN_002e14cc(&local_120,local_118,lVar11 + 2,lVar11 + (param_3[1] - lVar11),lVar3);
        }
        FUN_002e14cc(&local_120,local_118,&local_90,&uStack_80,0x10);
        FUN_002e14cc(&local_120,local_118,&uStack_80,&local_70,0x10);
        FUN_002e14cc(&local_120,local_118,&local_70,auStack_6c,4);
        local_138 = (void *)0x0;
        local_130 = (void *)0x0;
        local_128 = 0;
        uVar9 = FUN_00303dc4(param_1 + 0x98,local_120,(long)local_118 - (long)local_120,&local_138);
        if (((uVar9 & 1) == 0) ||
           (lVar11 = (long)local_130 - (long)local_138, lVar11 - 0x91U < 0xffffffffffffff77)) {
          if (((DAT_0093df80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df80), iVar7 != 0)) {
            FUN_002e1850();
            FUN_002e1a88(&DAT_00940036);
            DAT_0093df78 = &DAT_00940036;
            FUN_00850a04(&DAT_0093df80);
          }
          pcVar12 = DAT_0093df78;
          sVar8 = strlen(DAT_0093df78);
          if (0xffffffffffffffef < sVar8) {
            if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_c0);
            }
            goto LAB_002cb0cc;
          }
          if (sVar8 < 0x17) {
            pvVar13 = (void *)((ulong)&local_c0 | 1);
            local_c0 = CONCAT31(local_c0._1_3_,(char)((int)sVar8 << 1));
            if (sVar8 != 0) goto LAB_002ca9f8;
          }
          else {
            lVar11 = (sVar8 | 0xf) + 1;
            pvVar13 = (void *)FUN_0086ab34(lVar11);
            local_c0 = (uint)lVar11 | 1;
            uStack_b4 = (undefined4)(sVar8 >> 0x20);
            local_b0 = SUB84(pvVar13,0);
            uStack_ac = (undefined4)((ulong)pvVar13 >> 0x20);
            uStack_bc = (undefined4)((ulong)lVar11 >> 0x20);
            iStack_b8 = (int)sVar8;
LAB_002ca9f8:
            memmove(pvVar13,pcVar12,sVar8);
          }
          *(undefined1 *)((long)pvVar13 + sVar8) = 0;
          if ((*param_4 & 1) != 0) {
            free(*(void **)(param_4 + 0x10));
          }
          bVar5 = false;
          *(ulong *)(param_4 + 8) = CONCAT44(uStack_b4,iStack_b8);
          *(ulong *)param_4 = CONCAT44(uStack_bc,local_c0);
          *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_ac,local_b0);
        }
        else {
          uStack_a4 = param_2[3];
          local_9b = 0;
          local_9a = (undefined2)(uVar2 << 8);
          local_9c = local_100[0];
          uVar2 = (int)(param_3[1] - *param_3) - 2;
          uStack_b4 = (undefined4)param_2[1];
          local_b0 = (undefined4)((ulong)param_2[1] >> 0x20);
          uStack_bc = (undefined4)*param_2;
          iStack_b8 = (int)((ulong)*param_2 >> 0x20);
          local_98 = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
          uStack_ac = (undefined4)param_2[2];
          uStack_a8 = (undefined4)((ulong)param_2[2] >> 0x20);
          local_96 = (undefined2)((int)lVar11 << 8);
          local_c0 = 0x3752414b;
          local_94 = local_104;
          local_150 = (void *)0x0;
          local_148 = (void *)0x0;
          local_140 = 0;
          FUN_002cb0d0(&local_150,lVar11 + (param_3[1] - *param_3) + 0x2e);
          FUN_002e14cc(&local_150,local_148,&local_c0,&local_90,0x30);
          lVar11 = *param_3;
          lVar3 = (param_3[1] - lVar11) + -2;
          if (lVar3 != 0) {
            FUN_002e14cc(&local_150,local_148,lVar11 + 2,lVar11 + (param_3[1] - lVar11),lVar3);
          }
          if ((local_138 != (void *)0x0) && ((long)local_130 - (long)local_138 != 0)) {
            FUN_002e14cc(&local_150,local_148,local_138,local_130,(long)local_130 - (long)local_138)
            ;
          }
          uVar9 = FUN_002c7e28(param_1,auStack_fc,8,local_150,(long)local_148 - (long)local_150,
                               &local_90,0);
          if ((uVar9 & 1) == 0) {
            uVar10 = FUN_002cb22c();
            FUN_002c318c(&local_f0,uVar10);
            if ((*param_4 & 1) != 0) {
              free(*(void **)(param_4 + 0x10));
            }
            bVar5 = false;
            *(undefined8 *)(param_4 + 8) = uStack_e8;
            *(undefined8 *)param_4 = local_f0;
            *(undefined8 *)(param_4 + 0x10) = local_e0;
          }
          else {
            local_168 = (void *)0x0;
            uStack_160 = 0;
            local_158 = 0;
            uVar9 = FUN_002c3318(param_1,auStack_fc,8,&local_168);
            if ((uVar9 & 1) == 0) {
              uVar10 = FUN_002cb2c8();
              FUN_002c318c(&local_f0,uVar10);
LAB_002cac4c:
              if ((*param_4 & 1) != 0) {
                free(*(void **)(param_4 + 0x10));
              }
              bVar5 = false;
              *(undefined8 *)(param_4 + 8) = uStack_e8;
              *(undefined8 *)param_4 = local_f0;
              *(undefined8 *)(param_4 + 0x10) = local_e0;
            }
            else {
              local_178 = 0;
              local_170 = (undefined8 *)0x0;
              bVar6 = FUN_002c9138(param_1,8,&local_168,&local_90,&local_170,&local_178);
              if ((bVar6 & local_178 == 0x28) == 0) {
                uVar10 = FUN_002cb364();
                FUN_002c318c(&local_f0,uVar10);
                goto LAB_002cac4c;
              }
              uStack_e8 = local_170[1];
              uVar10 = *local_170;
              uStack_d8 = local_170[3];
              local_e0 = local_170[2];
              local_f0._0_4_ = (int)uVar10;
              local_f0._4_1_ = (char)((ulong)uVar10 >> 0x20);
              local_d0 = local_170[4];
              bVar5 = (int)local_f0 == 0x3753414b && local_f0._4_1_ == '\0';
              local_f0 = uVar10;
              if ((int)local_f0 == 0x3753414b && local_f0._4_1_ == '\0') {
                local_f0._5_2_ = (undefined2)((ulong)uVar10 >> 0x28);
                *(undefined8 *)(param_1 + 0xb8) = local_e0;
                *(undefined8 *)(param_1 + 0xb0) = uStack_e8;
                *(undefined8 *)(param_1 + 200) = local_d0;
                *(undefined8 *)(param_1 + 0xc0) = uStack_d8;
                *(undefined2 *)(param_1 + 0x92) = local_f0._5_2_;
              }
              else {
                local_f0._7_1_ = (undefined1)((ulong)uVar10 >> 0x38);
                *param_5 = local_f0._7_1_;
                uVar10 = FUN_002cb400();
                FUN_002c318c(local_1a8,uVar10);
                FUN_008274b0(local_1c0,*param_5);
                FUN_002c3234(&local_190,local_1a8,local_1c0);
                if ((*param_4 & 1) != 0) {
                  free(*(void **)(param_4 + 0x10));
                }
                uVar10 = CONCAT62(uStack_18e,local_190);
                local_190 = 0;
                *(undefined8 *)(param_4 + 8) = uStack_188;
                *(undefined8 *)param_4 = uVar10;
                *(undefined8 *)(param_4 + 0x10) = local_180;
                if ((local_1c0[0] & 1) != 0) {
                  free(local_1b0);
                }
                if ((local_1a8[0] & 1) != 0) {
                  free(local_198);
                }
              }
            }
            if (local_168 != (void *)0x0) {
              free(local_168);
            }
          }
          if (local_150 != (void *)0x0) {
            local_148 = local_150;
            free(local_150);
          }
        }
        if (local_138 != (void *)0x0) {
          local_130 = local_138;
          free(local_138);
        }
        if (local_120 != (void *)0x0) {
          local_118 = local_120;
          free(local_120);
        }
      }
      FUN_0032e754(auStack_fc);
      FUN_00823060();
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return bVar5;
      }
      goto LAB_002cb0cc;
    }
    if (((DAT_0093df38 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0093df38), iVar7 != 0)) {
      FUN_002e0dbc();
      FUN_002e0fb8(&DAT_0093fb2c);
      DAT_0093df30 = &DAT_0093fb2c;
      FUN_00850a04(&DAT_0093df38);
    }
    pcVar12 = DAT_0093df30;
    sVar8 = strlen(DAT_0093df30);
    if (0xffffffffffffffef < sVar8) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c0);
      }
      goto LAB_002cb0cc;
    }
    if (sVar8 < 0x17) goto LAB_002ca61c;
    lVar11 = (sVar8 | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(lVar11);
LAB_002ca71c:
    local_c0 = (uint)lVar11 | 1;
    iStack_b8 = (int)sVar8;
    uStack_b4 = (undefined4)(sVar8 >> 0x20);
    local_b0 = SUB84(__dest,0);
    uStack_ac = (undefined4)((ulong)__dest >> 0x20);
    uStack_bc = (undefined4)((ulong)lVar11 >> 0x20);
LAB_002ca72c:
    memmove(__dest,pcVar12,sVar8);
    __dest[sVar8] = 0;
    bVar6 = *param_4;
  }
  if ((bVar6 & 1) != 0) {
    free(*(void **)(param_4 + 0x10));
  }
  *(ulong *)(param_4 + 8) = CONCAT44(uStack_b4,iStack_b8);
  *(ulong *)param_4 = CONCAT44(uStack_bc,local_c0);
  *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_ac,local_b0);
  FUN_00823060();
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return false;
  }
LAB_002cb0cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cb0d0 | FUN_002cb0d0 */

void FUN_002cb0d0(long *param_1,ulong param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  __ptr = (undefined1 *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)__ptr)) {
    return;
  }
  if ((long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  puVar13 = (undefined1 *)param_1[1];
  puVar5 = (undefined1 *)FUN_0086ab34(param_2);
  uVar2 = (long)puVar13 - (long)__ptr;
  puVar1 = puVar5 + uVar2;
  puVar8 = puVar1;
  if (uVar2 == 0) goto LAB_002cb1ec;
  puVar4 = puVar1;
  puVar8 = puVar5;
  if ((7 < uVar2) && (0x1f < (ulong)((long)__ptr - (long)puVar5))) {
    if (uVar2 < 0x20) {
      uVar6 = 0;
    }
    else {
      puVar9 = (undefined8 *)(puVar13 + -0x10);
      uVar6 = uVar2 & 0xffffffffffffffe0;
      puVar11 = (undefined8 *)(puVar5 + ((long)puVar9 - (long)__ptr));
      uVar10 = uVar6;
      do {
        puVar3 = puVar9 + -1;
        uVar16 = puVar9[-2];
        uVar15 = puVar9[1];
        uVar14 = *puVar9;
        uVar10 = uVar10 - 0x20;
        puVar9 = puVar9 + -4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar16;
        puVar11[1] = uVar15;
        *puVar11 = uVar14;
        puVar11 = puVar11 + -4;
      } while (uVar10 != 0);
      if (uVar2 == uVar6) goto LAB_002cb1ec;
      if ((uVar2 & 0x18) == 0) {
        puVar13 = puVar13 + -uVar6;
        puVar4 = puVar1 + -uVar6;
        goto LAB_002cb1d8;
      }
    }
    uVar10 = uVar2 & 0xfffffffffffffff8;
    puVar11 = (undefined8 *)(puVar13 + (-8 - uVar6));
    puVar13 = puVar13 + -uVar10;
    lVar12 = (long)puVar11 - (long)__ptr;
    lVar7 = uVar6 - uVar10;
    do {
      lVar7 = lVar7 + 8;
      *(undefined8 *)(puVar5 + lVar12) = *puVar11;
      lVar12 = lVar12 + -8;
      puVar11 = puVar11 + -1;
    } while (lVar7 != 0);
    puVar4 = puVar1 + -uVar10;
    if (uVar2 == uVar10) goto LAB_002cb1ec;
  }
LAB_002cb1d8:
  do {
    puVar13 = puVar13 + -1;
    puVar4[-1] = *puVar13;
    puVar4 = puVar4 + -1;
  } while (puVar13 != __ptr);
LAB_002cb1ec:
  *param_1 = (long)puVar8;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)(puVar5 + param_2);
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


/* ELF VA 0x001cb22c | FUN_002cb22c */

undefined * FUN_002cb22c(void)

{
  int iVar1;
  
  if (((DAT_0093df98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093df98), iVar1 != 0)) {
    FUN_002e1aec();
    FUN_002e1d18(&DAT_0093fe4e);
    DAT_0093df90 = &DAT_0093fe4e;
    FUN_00850a04(&DAT_0093df98);
    return DAT_0093df90;
  }
  return DAT_0093df90;
}


/* ELF VA 0x001cb2c8 | FUN_002cb2c8 */

undefined * FUN_002cb2c8(void)

{
  int iVar1;
  
  if (((DAT_0093dfb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dfb0), iVar1 != 0)) {
    FUN_002e1d60();
    FUN_002e1f90(&DAT_0093ff9d);
    DAT_0093dfa8 = &DAT_0093ff9d;
    FUN_00850a04(&DAT_0093dfb0);
    return DAT_0093dfa8;
  }
  return DAT_0093dfa8;
}


/* ELF VA 0x001cb364 | FUN_002cb364 */

undefined * FUN_002cb364(void)

{
  int iVar1;
  
  if (((DAT_0093dfc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dfc8), iVar1 != 0)) {
    FUN_002e1fe8();
    FUN_002e2220(&DAT_0094005d);
    DAT_0093dfc0 = &DAT_0094005d;
    FUN_00850a04(&DAT_0093dfc8);
    return DAT_0093dfc0;
  }
  return DAT_0093dfc0;
}


/* ELF VA 0x001cb400 | FUN_002cb400 */

undefined * FUN_002cb400(void)

{
  int iVar1;
  
  if (((DAT_0093dfe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dfe0), iVar1 != 0)) {
    FUN_002e2284();
    FUN_002e24b4(&DAT_0093ffc3);
    DAT_0093dfd8 = &DAT_0093ffc3;
    FUN_00850a04(&DAT_0093dfe0);
    return DAT_0093dfd8;
  }
  return DAT_0093dfd8;
}


/* ELF VA 0x001cb49c | FUN_002cb49c */

undefined8 FUN_002cb49c(long param_1,undefined8 *param_2,long *param_3,byte *param_4)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  void *__dest;
  undefined1 *__dest_00;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_1a0;
  long lStack_198;
  long local_190;
  long local_188;
  undefined8 *local_180;
  void *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  void *local_160;
  void *local_158;
  long local_150;
  void *local_148;
  void *local_140;
  undefined8 local_138;
  void *local_130;
  void *local_128;
  long local_120;
  undefined4 local_114;
  undefined1 local_110 [4];
  undefined1 auStack_10c [12];
  undefined8 local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  uint local_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  long local_ac;
  long lStack_a4;
  long local_9c;
  long lStack_94;
  undefined1 local_8c;
  undefined2 local_8b;
  undefined1 local_89;
  undefined4 local_88;
  undefined2 local_84;
  undefined1 auStack_82 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_0093dff8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093dff8), iVar3 != 0)) {
    FUN_002e2508();
    FUN_002e26a8(&DAT_0093f36a);
    DAT_0093dff0 = &DAT_0093f36a;
    FUN_00850a04(&DAT_0093dff8);
  }
  FUN_00823060();
  FUN_0032e740(auStack_10c);
  uVar4 = FUN_0032e7a8(auStack_10c,param_1,*(undefined2 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x38));
  if ((uVar4 & 1) == 0) {
    if (((DAT_0093e010 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093e010), iVar3 != 0)) {
      FUN_002e2700();
      FUN_002e2918(&DAT_0093fc38);
      DAT_0093e008 = &DAT_0093fc38;
      FUN_00850a04(&DAT_0093e010);
    }
    pcVar8 = DAT_0093e008;
    sVar5 = strlen(DAT_0093e008);
    if (0xffffffffffffffef < sVar5) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_d0);
      }
      goto LAB_002cbdfc;
    }
    if (sVar5 < 0x17) goto LAB_002cb738;
    lVar6 = (sVar5 | 0xf) + 1;
    __dest_00 = (undefined1 *)FUN_0086ab34(lVar6);
LAB_002cb7c4:
    local_d0 = (uint)lVar6 | 1;
    iStack_c8 = (int)sVar5;
    uStack_c4 = (undefined4)(sVar5 >> 0x20);
    local_c0 = SUB84(__dest_00,0);
    uStack_bc = (undefined4)((ulong)__dest_00 >> 0x20);
    uStack_cc = (undefined4)((ulong)lVar6 >> 0x20);
LAB_002cb7d4:
    memmove(__dest_00,pcVar8,sVar5);
    __dest_00[sVar5] = 0;
    bVar2 = *param_4;
joined_r0x002cb7ec:
    if ((bVar2 & 1) != 0) {
      free(*(void **)(param_4 + 0x10));
    }
    uVar7 = 3;
    *(ulong *)(param_4 + 8) = CONCAT44(uStack_c4,iStack_c8);
    *(ulong *)param_4 = CONCAT44(uStack_cc,local_d0);
    *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_bc,local_c0);
  }
  else {
    local_60 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uVar4 = FUN_002c5f3c(param_1,auStack_10c,&local_80);
    if ((uVar4 & 1) == 0) {
      if (((DAT_0093e028 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093e028), iVar3 != 0)) {
        FUN_002e2960();
        FUN_002e2b78(&DAT_0093fc5b);
        DAT_0093e020 = &DAT_0093fc5b;
        FUN_00850a04(&DAT_0093e028);
      }
      pcVar8 = DAT_0093e020;
      sVar5 = strlen(DAT_0093e020);
      if (0xffffffffffffffef < sVar5) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_d0);
        }
        goto LAB_002cbdfc;
      }
      if (0x16 < sVar5) {
        lVar6 = (sVar5 | 0xf) + 1;
        __dest_00 = (undefined1 *)FUN_0086ab34(lVar6);
        goto LAB_002cb7c4;
      }
LAB_002cb738:
      __dest_00 = (undefined1 *)((ulong)&local_d0 | 1);
      local_d0 = CONCAT31(local_d0._1_3_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_002cb7d4;
      *__dest_00 = 0;
      bVar2 = *param_4;
      goto joined_r0x002cb7ec;
    }
    uVar4 = FUN_00303de8();
    local_110[0] = 1;
    if ((uVar4 & 1) != 0) {
      local_110[0] = 2;
    }
    local_130 = (void *)0x0;
    local_128 = (void *)0x0;
    local_114 = 0xbd89c378;
    local_120 = 0;
    local_130 = (void *)FUN_0086ab34(0x6e);
    local_120 = (long)local_130 + 0x6e;
    local_128 = local_130;
    FUN_002e14cc(&local_130,local_130,&DAT_0016bcad,&DAT_0016bcb2,5);
    FUN_002e14cc(&local_130,local_128,param_2,param_2 + 4,0x20);
    FUN_002e14cc(&local_130,local_128,param_3,param_3 + 4,0x20);
    FUN_002e14cc(&local_130,local_128,local_110,(ulong)local_110 | 1,1);
    FUN_002e14cc(&local_130,local_128,&local_114,local_110,4);
    FUN_002e14cc(&local_130,local_128,&local_80,&uStack_70,0x10);
    FUN_002e14cc(&local_130,local_128,&uStack_70,&local_60,0x10);
    FUN_002e14cc(&local_130,local_128,&local_60,auStack_5c,4);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = 0;
    uVar4 = FUN_00303dc4(param_1 + 0x98,local_130,(long)local_128 - (long)local_130,&local_148);
    if (((uVar4 & 1) == 0) ||
       (lVar6 = (long)local_140 - (long)local_148, lVar6 - 0x91U < 0xffffffffffffff77)) {
      if (((DAT_0093e040 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093e040), iVar3 != 0)) {
        FUN_002e2bc0();
        FUN_002e2dbc(&DAT_0093fb4d);
        DAT_0093e038 = &DAT_0093fb4d;
        FUN_00850a04(&DAT_0093e040);
      }
      pcVar8 = DAT_0093e038;
      sVar5 = strlen(DAT_0093e038);
      if (0xffffffffffffffef < sVar5) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_d0);
        }
        goto LAB_002cbdfc;
      }
      if (sVar5 < 0x17) {
        __dest = (void *)((ulong)&local_d0 | 1);
        local_d0 = CONCAT31(local_d0._1_3_,(char)((int)sVar5 << 1));
        if (sVar5 != 0) goto LAB_002cb814;
      }
      else {
        lVar6 = (sVar5 | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(lVar6);
        local_d0 = (uint)lVar6 | 1;
        uStack_c4 = (undefined4)(sVar5 >> 0x20);
        local_c0 = SUB84(__dest,0);
        uStack_bc = (undefined4)((ulong)__dest >> 0x20);
        uStack_cc = (undefined4)((ulong)lVar6 >> 0x20);
        iStack_c8 = (int)sVar5;
LAB_002cb814:
        memmove(__dest,pcVar8,sVar5);
      }
      *(undefined1 *)((long)__dest + sVar5) = 0;
      if ((*param_4 & 1) != 0) {
        free(*(void **)(param_4 + 0x10));
      }
      uVar7 = 3;
      *(ulong *)(param_4 + 8) = CONCAT44(uStack_c4,iStack_c8);
      *(ulong *)param_4 = CONCAT44(uStack_cc,local_d0);
      *(ulong *)(param_4 + 0x10) = CONCAT44(uStack_bc,local_c0);
    }
    else {
      uStack_b4 = param_2[3];
      local_89 = 0;
      uStack_c4 = (undefined4)param_2[1];
      local_c0 = (undefined4)((ulong)param_2[1] >> 0x20);
      uStack_cc = (undefined4)*param_2;
      iStack_c8 = (int)((ulong)*param_2 >> 0x20);
      uStack_bc = (undefined4)param_2[2];
      uStack_b8 = (undefined4)((ulong)param_2[2] >> 0x20);
      local_d0 = 0x3752524b;
      lStack_a4 = param_3[1];
      local_ac = *param_3;
      lStack_94 = param_3[3];
      local_9c = param_3[2];
      local_8c = local_110[0];
      local_8b = 0;
      local_88 = local_114;
      local_84 = (undefined2)((int)lVar6 << 8);
      local_160 = (void *)0x0;
      local_158 = (void *)0x0;
      local_150 = 0;
      local_160 = (void *)FUN_0086ab34(lVar6 + 0x4e);
      local_150 = (long)local_160 + lVar6 + 0x4e;
      local_158 = local_160;
      FUN_002e14cc(&local_160,local_160,&local_d0,auStack_82,0x4e);
      if ((local_148 != (void *)0x0) && ((long)local_140 - (long)local_148 != 0)) {
        FUN_002e14cc(&local_160,local_158,local_148,local_140,(long)local_140 - (long)local_148);
      }
      uVar4 = FUN_002c7e28(param_1,auStack_10c,10,local_160,(long)local_158 - (long)local_160,
                           &local_80,0);
      if ((uVar4 & 1) == 0) {
        uVar7 = FUN_002cbe00();
        FUN_002c318c(&local_100,uVar7);
        if ((*param_4 & 1) != 0) {
          free(*(void **)(param_4 + 0x10));
        }
        uVar7 = 3;
        *(long *)(param_4 + 8) = lStack_f8;
        *(undefined8 *)param_4 = local_100;
        *(long *)(param_4 + 0x10) = local_f0;
      }
      else {
        local_178 = (void *)0x0;
        uStack_170 = 0;
        local_168 = 0;
        uVar4 = FUN_002c3318(param_1,auStack_10c,10,&local_178);
        if ((uVar4 & 1) == 0) {
          uVar7 = FUN_002cbe9c();
          FUN_002c318c(&local_100,uVar7);
          if ((*param_4 & 1) != 0) {
            free(*(void **)(param_4 + 0x10));
          }
          uVar7 = 2;
          *(long *)(param_4 + 8) = lStack_f8;
          *(undefined8 *)param_4 = local_100;
          local_190 = local_f0;
LAB_002cba84:
          *(long *)(param_4 + 0x10) = local_190;
        }
        else {
          local_188 = 0;
          local_180 = (undefined8 *)0x0;
          bVar2 = FUN_002c9138(param_1,10,&local_178,&local_80,&local_180,&local_188);
          if ((bVar2 & local_188 == 0x28) == 0) {
            uVar7 = FUN_002cbf38();
            FUN_002c318c(&local_100,uVar7);
            local_190 = local_f0;
            local_1a0 = local_100;
            lStack_198 = lStack_f8;
            if ((*param_4 & 1) != 0) {
              free(*(void **)(param_4 + 0x10));
              local_190 = local_f0;
              local_1a0 = local_100;
              lStack_198 = lStack_f8;
            }
LAB_002cba7c:
            *(long *)(param_4 + 8) = lStack_198;
            *(undefined8 *)param_4 = local_1a0;
            uVar7 = 3;
            goto LAB_002cba84;
          }
          lStack_f8 = local_180[1];
          uVar7 = *local_180;
          lStack_e8 = local_180[3];
          local_f0 = local_180[2];
          local_100._0_4_ = (int)uVar7;
          local_e0 = local_180[4];
          local_100 = uVar7;
          if ((int)local_100 != 0x3753524b) {
            uVar7 = FUN_002cbfd4();
            FUN_002c318c(&local_1a0,uVar7);
LAB_002cb9cc:
            if ((*param_4 & 1) != 0) {
              free(*(void **)(param_4 + 0x10));
            }
            goto LAB_002cba7c;
          }
          local_100._4_1_ = (char)((ulong)uVar7 >> 0x20);
          if (local_100._4_1_ != '\0') {
            if (local_100._4_1_ == '\x02') {
              uVar7 = FUN_002cc070();
              FUN_002c318c(&local_1a0,uVar7);
              if ((*param_4 & 1) != 0) {
                free(*(void **)(param_4 + 0x10));
              }
              uVar7 = 1;
              *(long *)(param_4 + 8) = lStack_198;
              *(undefined8 *)param_4 = local_1a0;
              goto LAB_002cba84;
            }
            uVar7 = FUN_002cc10c();
            FUN_002c318c(&local_1a0,uVar7);
            goto LAB_002cb9cc;
          }
          if (((*param_3 != lStack_f8 || param_3[1] != local_f0) || param_3[2] != lStack_e8) ||
              param_3[3] != local_e0) {
            uVar7 = FUN_002cc1a8();
            FUN_002c318c(&local_1a0,uVar7);
            goto LAB_002cb9cc;
          }
          lVar11 = param_3[1];
          lVar10 = *param_3;
          lVar9 = param_3[3];
          lVar6 = param_3[2];
          local_100._5_2_ = (undefined2)((ulong)uVar7 >> 0x28);
          *(undefined2 *)(param_1 + 0x92) = local_100._5_2_;
          *(long *)(param_1 + 0xb8) = lVar11;
          *(long *)(param_1 + 0xb0) = lVar10;
          *(long *)(param_1 + 200) = lVar9;
          *(long *)(param_1 + 0xc0) = lVar6;
          if ((*param_4 & 1) == 0) {
            uVar7 = 0;
            param_4[0] = 0;
            param_4[1] = 0;
          }
          else {
            uVar7 = 0;
            **(undefined1 **)(param_4 + 0x10) = 0;
            param_4[8] = 0;
            param_4[9] = 0;
            param_4[10] = 0;
            param_4[0xb] = 0;
            param_4[0xc] = 0;
            param_4[0xd] = 0;
            param_4[0xe] = 0;
            param_4[0xf] = 0;
          }
        }
        if (local_178 != (void *)0x0) {
          free(local_178);
        }
      }
      if (local_160 != (void *)0x0) {
        local_158 = local_160;
        free(local_160);
      }
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      free(local_148);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      free(local_130);
    }
  }
  FUN_0032e754(auStack_10c);
  FUN_00823060();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar7;
  }
LAB_002cbdfc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cbe00 | FUN_002cbe00 */

undefined * FUN_002cbe00(void)

{
  int iVar1;
  
  if (((DAT_0093e058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e058), iVar1 != 0)) {
    FUN_002e2de8();
    FUN_002e3000(&DAT_0093fc7e);
    DAT_0093e050 = &DAT_0093fc7e;
    FUN_00850a04(&DAT_0093e058);
    return DAT_0093e050;
  }
  return DAT_0093e050;
}


/* ELF VA 0x001cbe9c | FUN_002cbe9c */

undefined * FUN_002cbe9c(void)

{
  int iVar1;
  
  if (((DAT_0093e070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e070), iVar1 != 0)) {
    FUN_002e304c();
    FUN_002e324c(&DAT_0093fa2a);
    DAT_0093e068 = &DAT_0093fa2a;
    FUN_00850a04(&DAT_0093e070);
    return DAT_0093e068;
  }
  return DAT_0093e068;
}


/* ELF VA 0x001cbf38 | FUN_002cbf38 */

undefined * FUN_002cbf38(void)

{
  int iVar1;
  
  if (((DAT_0093e088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e088), iVar1 != 0)) {
    FUN_002e32d4();
    FUN_002e3500(&DAT_0093fe73);
    DAT_0093e080 = &DAT_0093fe73;
    FUN_00850a04(&DAT_0093e088);
    return DAT_0093e080;
  }
  return DAT_0093e080;
}


/* ELF VA 0x001cbfd4 | FUN_002cbfd4 */

undefined * FUN_002cbfd4(void)

{
  int iVar1;
  
  if (((DAT_0093e0a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e0a0), iVar1 != 0)) {
    FUN_002e3548();
    FUN_002e3774(&DAT_0093fe98);
    DAT_0093e098 = &DAT_0093fe98;
    FUN_00850a04(&DAT_0093e0a0);
    return DAT_0093e098;
  }
  return DAT_0093e098;
}


/* ELF VA 0x001cc070 | FUN_002cc070 */

undefined * FUN_002cc070(void)

{
  int iVar1;
  
  if (((DAT_0093e0b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e0b8), iVar1 != 0)) {
    FUN_002e37bc();
    FUN_002e3968(&DAT_0093f4c5);
    DAT_0093e0b0 = &DAT_0093f4c5;
    FUN_00850a04(&DAT_0093e0b8);
    return DAT_0093e0b0;
  }
  return DAT_0093e0b0;
}


/* ELF VA 0x001cc10c | FUN_002cc10c */

undefined * FUN_002cc10c(void)

{
  int iVar1;
  
  if (((DAT_0093e0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e0d0), iVar1 != 0)) {
    FUN_002e39bc();
    FUN_002e3b94(&DAT_0093f710);
    DAT_0093e0c8 = &DAT_0093f710;
    FUN_00850a04(&DAT_0093e0d0);
    return DAT_0093e0c8;
  }
  return DAT_0093e0c8;
}


/* ELF VA 0x001cc1a8 | FUN_002cc1a8 */

undefined * FUN_002cc1a8(void)

{
  int iVar1;
  
  if (((DAT_0093e0e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e0e8), iVar1 != 0)) {
    FUN_002e3bf0();
    FUN_002e3dec(&DAT_0093fb6e);
    DAT_0093e0e0 = &DAT_0093fb6e;
    FUN_00850a04(&DAT_0093e0e8);
    return DAT_0093e0e0;
  }
  return DAT_0093e0e0;
}


/* ELF VA 0x001cc244 | FUN_002cc244 */

undefined4 FUN_002cc244(long param_1,ulong *param_2)

{
  long lVar1;
  char *__src;
  int iVar2;
  ulong uVar3;
  size_t __n;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  void *__dest;
  undefined1 local_110;
  undefined7 uStack_10f;
  ulong uStack_108;
  ulong local_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  char local_dc [4];
  void *local_d8;
  void *local_d0;
  undefined8 local_c8;
  ulong local_c0;
  size_t sStack_b8;
  void *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_0093e100 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e100), iVar2 != 0)) {
    FUN_002e3e18();
    FUN_002e3fe8(&DAT_0093f674);
    DAT_0093e0f8 = &DAT_0093f674;
    FUN_00850a04(&DAT_0093e100);
  }
  FUN_00823060();
  FUN_00828d90(param_1 + 0x68);
  if (*(char *)(param_1 + 0x90) != '\0') {
    uVar6 = 1;
    goto LAB_002cc530;
  }
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uVar3 = FUN_002c9e30(param_1,&local_80,param_2);
  if ((uVar3 & 1) == 0) {
LAB_002cc30c:
    uVar6 = 0;
    goto LAB_002cc530;
  }
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uVar3 = FUN_00303764(param_1 + 0x98,&local_a0);
  if ((uVar3 & 1) == 0) goto LAB_002cc320;
  iVar2 = FUN_002cb49c(param_1,&local_80,&local_a0,param_2);
  if (iVar2 == 3) goto LAB_002cc30c;
  if (iVar2 == 1) {
    uVar3 = FUN_00303b38(param_1 + 0x98);
    if ((uVar3 & 1) != 0) goto LAB_002cc320;
    uVar5 = FUN_002cc6a4();
    FUN_002c318c(&local_c0,uVar5);
    if ((*param_2 & 1) != 0) {
      free((void *)param_2[2]);
    }
    uVar6 = 0;
    param_2[1] = sStack_b8;
    *param_2 = local_c0;
    param_2[2] = (ulong)local_b0;
  }
  else if (iVar2 == 0) {
    uVar6 = 1;
    *(undefined1 *)(param_1 + 0x90) = 1;
  }
  else {
LAB_002cc320:
    local_d8 = (void *)0x0;
    local_d0 = (void *)0x0;
    local_c8 = 0;
    uVar3 = FUN_003032e0(param_1 + 0x98,&local_80,0x20,&local_d8);
    if ((uVar3 & 1) == 0) {
      if (((DAT_0093e130 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e130), iVar2 != 0)) {
        FUN_002e42b4();
        FUN_002e44b4(&DAT_0093fa4a);
        DAT_0093e128 = &DAT_0093fa4a;
        FUN_00850a04(&DAT_0093e130);
      }
      __src = DAT_0093e128;
      __n = strlen(DAT_0093e128);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_c0);
        }
        goto LAB_002cc6a0;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_c0 | 1);
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_002cc458;
      }
      else {
        uVar3 = (__n | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar3);
        local_c0 = uVar3 | 1;
        sStack_b8 = __n;
        local_b0 = __dest;
LAB_002cc458:
        memmove(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      if ((*param_2 & 1) != 0) {
        free((void *)param_2[2]);
      }
      uVar6 = 0;
      param_2[1] = sStack_b8;
      *param_2 = local_c0;
      param_2[2] = (ulong)local_b0;
    }
    else {
      local_dc[0] = '\0';
      uVar3 = FUN_002ca514(param_1,&local_80,&local_d8,param_2,local_dc);
      if ((uVar3 & 1) == 0) {
        if (local_dc[0] == '\x01') {
          sStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          local_b0 = (void *)0x0;
          uVar3 = FUN_002c9e30(param_1,&local_c0,param_2);
          if ((uVar3 & 1) != 0) {
            local_f8 = (void *)0x0;
            local_f0 = (void *)0x0;
            local_e8 = 0;
            uVar3 = FUN_00303740(param_1 + 0x98,&local_c0,0x20,&local_f8);
            if ((uVar3 & 1) == 0) {
              uVar5 = FUN_002cc7e4();
              FUN_002c318c(&local_110,uVar5);
              if ((*param_2 & 1) != 0) {
                free((void *)param_2[2]);
              }
              uVar3 = 0;
              param_2[1] = uStack_108;
              *param_2 = CONCAT71(uStack_10f,local_110);
              param_2[2] = local_100;
            }
            else {
              local_110 = 0;
              uVar4 = FUN_002ca514(param_1,&local_c0,&local_f8,param_2,&local_110);
              uVar3 = uVar4 & 0xffffffff;
              if ((uVar4 & 1) != 0) {
                *(undefined1 *)(param_1 + 0x91) = 1;
              }
            }
            if (local_f8 != (void *)0x0) {
              local_f0 = local_f8;
              free(local_f8);
            }
            if ((uVar3 & 1) != 0) goto LAB_002cc360;
          }
        }
        uVar6 = 0;
      }
      else {
LAB_002cc360:
        uVar6 = 1;
        *(undefined1 *)(param_1 + 0x90) = 1;
      }
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
  }
LAB_002cc530:
  FUN_00828dbc(param_1 + 0x68);
  FUN_00823060();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar6;
  }
LAB_002cc6a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cc6a4 | FUN_002cc6a4 */

undefined8 * FUN_002cc6a4(void)

{
  int iVar1;
  
  if (((DAT_0093e118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e118), iVar1 != 0)) {
    FUN_002e4034();
    if (DAT_00940347 != '\0') {
      DAT_00940347 = '\0';
      DAT_00940340 = DAT_00940340 ^ 0xd;
      DAT_00940341 = DAT_00940341 ^ 0xdf;
      DAT_00940318 = DAT_00940318 ^ 0x573121d399a1df0d;
      DAT_00940320 = DAT_00940320 ^ 0x573121d399a1df0d;
      DAT_00940342 = DAT_00940342 ^ 0xa1;
      DAT_00940343 = DAT_00940343 ^ 0x99;
      DAT_00940344 = DAT_00940344 ^ 0xd3;
      DAT_00940330 = DAT_00940330 ^ 0x573121d399a1df0d;
      DAT_00940328 = DAT_00940328 ^ 0x573121d399a1df0d;
      DAT_00940338 = DAT_00940338 ^ 0x573121d399a1df0d;
      DAT_00940345 = DAT_00940345 ^ 0x21;
      DAT_00940346 = DAT_00940346 ^ 0x31;
    }
    DAT_0093e110 = &DAT_00940318;
    FUN_00850a04(&DAT_0093e118);
    return DAT_0093e110;
  }
  return DAT_0093e110;
}


/* ELF VA 0x001cc7e4 | FUN_002cc7e4 */

undefined * FUN_002cc7e4(void)

{
  int iVar1;
  
  if (((DAT_0093e148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e148), iVar1 != 0)) {
    FUN_002e4538();
    FUN_002e4778(&DAT_009400d4);
    DAT_0093e140 = &DAT_009400d4;
    FUN_00850a04(&DAT_0093e148);
    return DAT_0093e140;
  }
  return DAT_0093e140;
}


/* ELF VA 0x001cc880 | FUN_002cc880 */

undefined1 FUN_002cc880(long param_1)

{
  undefined1 uVar1;
  
  FUN_00828d90(param_1 + 0x68);
  uVar1 = *(undefined1 *)(param_1 + 0x90);
  FUN_00828dbc(param_1 + 0x68);
  return uVar1;
}


/* ELF VA 0x001cc8bc | FUN_002cc8bc */

void FUN_002cc8bc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00828d90(param_1 + 0x68);
  FUN_00826250(param_1 + 0xd0,param_2);
  FUN_00826250(param_1 + 0xe8,param_3);
  FUN_00826250(param_1 + 0x100,param_4);
  FUN_00828dbc(param_1 + 0x68);
  return;
}


/* ELF VA 0x001cc938 | FUN_002cc938 */

void FUN_002cc938(byte *param_1,long param_2,byte *param_3,byte *param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  size_t sVar14;
  undefined8 uVar15;
  long extraout_x1;
  byte *pbVar16;
  void *pvVar17;
  undefined1 *__dest;
  undefined1 auVar18 [16];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  long local_198;
  undefined8 *local_190;
  void *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined1 auStack_16c [12];
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  undefined8 uStack_140;
  void *local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  ulong local_118;
  undefined8 uStack_110;
  void *local_108;
  undefined8 local_100;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  uint local_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  byte bStack_a1;
  int iStack_a0;
  byte bStack_9c;
  undefined2 uStack_9b;
  undefined1 uStack_99;
  undefined7 local_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  undefined8 uStack_81;
  undefined1 uStack_79;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  FUN_00828d90(param_2 + 0x40);
  local_118 = 0;
  uStack_110 = 0;
  local_108 = (void *)0x0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  uVar13 = FUN_002cc244(param_2,&local_118);
  if ((uVar13 & 1) == 0) {
    FUN_00826250(param_1 + 0x48,&local_118);
  }
  else {
    iVar11 = FUN_003c257c();
    if ((iVar11 == 2) && (uVar13 = FUN_00301abc(param_1), (uVar13 & 1) != 0)) {
      *(long *)(param_1 + 0x18) = extraout_x1;
      local_130 = 0;
      local_128 = 0;
      local_120 = (void *)0x0;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = (void *)0x0;
      FUN_00828d90(param_2 + 0x68);
      FUN_00826250(&local_130,param_2 + 0xe8);
      FUN_002cd328(param_2 + 0xd0,&local_148);
      FUN_00828dbc(param_2 + 0x68);
      uVar13 = local_130 >> 1 & 0x7f;
      if ((local_130 & 1) != 0) {
        uVar13 = local_128;
      }
      if (uVar13 == 0) {
LAB_002cca5c:
        if (((DAT_0093e178 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_0093e178), iVar11 != 0)) {
          FUN_002e4b2c();
          FUN_002e4d3c(&DAT_0093fbd1);
          DAT_0093e170 = &DAT_0093fbd1;
          FUN_00850a04(&DAT_0093e178);
        }
        pcVar8 = DAT_0093e170;
        sVar14 = strlen(DAT_0093e170);
        if (0xffffffffffffffef < sVar14) {
          if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_a8);
          }
          goto LAB_002cd2a0;
        }
        if (sVar14 < 0x17) {
          pvVar17 = (void *)((ulong)&local_a8 | 1);
          local_a8 = CONCAT31(local_a8._1_3_,(char)((int)sVar14 << 1));
          if (sVar14 != 0) goto LAB_002ccbd0;
        }
        else {
          lVar1 = (sVar14 | 0xf) + 1;
          pvVar17 = (void *)FUN_0086ab34(lVar1);
          local_a8 = (uint)lVar1 | 1;
          bStack_9c = (byte)(sVar14 >> 0x20);
          uStack_9b = (undefined2)(sVar14 >> 0x28);
          uStack_99 = (undefined1)(sVar14 >> 0x38);
          local_98 = SUB87(pvVar17,0);
          uStack_91 = (undefined1)((ulong)pvVar17 >> 0x38);
          uStack_a4 = (undefined1)((ulong)lVar1 >> 0x20);
          uStack_a3 = (undefined1)((ulong)lVar1 >> 0x28);
          uStack_a2 = (undefined1)((ulong)lVar1 >> 0x30);
          bStack_a1 = (byte)((ulong)lVar1 >> 0x38);
          iStack_a0 = (int)sVar14;
LAB_002ccbd0:
          memmove(pvVar17,pcVar8,sVar14);
        }
        bVar10 = param_1[0x48];
        *(undefined1 *)((long)pvVar17 + sVar14) = 0;
        if ((bVar10 & 1) != 0) {
          free(*(void **)(param_1 + 0x58));
        }
        *(ulong *)(param_1 + 0x50) =
             CONCAT17(uStack_99,CONCAT25(uStack_9b,CONCAT14(bStack_9c,iStack_a0)));
        *(ulong *)(param_1 + 0x48) =
             CONCAT17(bStack_a1,CONCAT16(uStack_a2,CONCAT15(uStack_a3,CONCAT14(uStack_a4,local_a8)))
                     );
        *(ulong *)(param_1 + 0x58) = CONCAT17(uStack_91,local_98);
      }
      else {
        uVar13 = (ulong)(*param_3 >> 1);
        if ((*param_3 & 1) != 0) {
          uVar13 = *(ulong *)(param_3 + 8);
        }
        if (uVar13 == 0) goto LAB_002cca5c;
        uVar13 = (ulong)(*param_4 >> 1);
        if ((*param_4 & 1) != 0) {
          uVar13 = *(ulong *)(param_4 + 8);
        }
        if ((uVar13 == 0) || (uVar13 = FUN_002cd65c(param_1,&local_148), (uVar13 & 1) != 0))
        goto LAB_002cca5c;
        uStack_81 = 0;
        uVar13 = local_130 >> 1 & 0x7f;
        if ((local_130 & 1) != 0) {
          uVar13 = local_128;
        }
        uStack_89 = 0;
        uStack_91 = 0;
        uStack_90 = 0;
        uVar2 = uVar13;
        if (0xfe < uVar13) {
          uVar2 = 0xff;
        }
        uVar3 = (ulong)(*param_3 >> 1);
        if ((*param_3 & 1) != 0) {
          uVar3 = *(ulong *)(param_3 + 8);
        }
        uStack_99 = 0;
        local_98 = 0;
        bStack_a1 = 0;
        iStack_a0 = 0;
        bStack_9c = 0;
        uStack_9b = 0;
        uVar4 = uVar3;
        if (0x3f < uVar3) {
          uVar4 = 0x40;
        }
        local_a8 = 0x3854474b;
        uVar5 = (ulong)(*param_4 >> 1);
        if ((*param_4 & 1) != 0) {
          uVar5 = *(ulong *)(param_4 + 8);
        }
        uStack_a4 = (undefined1)uVar2;
        uVar6 = uVar5;
        if (0x2f < uVar5) {
          uVar6 = 0x30;
        }
        uStack_a3 = (undefined1)uVar4;
        uStack_a2 = (undefined1)uVar6;
        uVar12 = FUN_00303fbc();
        bStack_a1 = (byte)uVar12;
        if ((uVar12 >> 2 & 1) == 0) {
          uVar12 = FUN_00303de8();
        }
        else {
          uVar12 = 1;
        }
        bVar10 = FUN_002f2608(uVar12 & 1);
        bStack_a1 = bStack_a1 | bVar10;
        FUN_00828d90(param_2 + 0x68);
        if ((*(char *)(param_2 + 0x91) != '\0') || (*(char *)(param_2 + 0x92) == '\x03')) {
          bStack_a1 = bStack_a1 | 8;
        }
        FUN_00828dbc(param_2 + 0x68);
        iStack_a0 = -0x42763c88;
        uStack_91 = 0x3b;
        uStack_90 = 0x5c89404457bbe1;
        uStack_99 = 0x55;
        local_98 = 0x7059c5b50b4c5e;
        bStack_9c = *param_1 >> 1;
        if ((*param_1 & 1) != 0) {
          bStack_9c = (byte)*(undefined8 *)(param_1 + 8);
        }
        uStack_9b = 0x100;
        uStack_81 = 0x3b5af59932c49067;
        uStack_89 = 0xe4a7864b235525d6;
        local_160 = (void *)0x0;
        local_158 = (void *)0x0;
        local_150 = 0;
        FUN_002e14cc(&local_160,0,&local_a8,&uStack_79,0x2f);
        pvVar17 = (void *)((ulong)&local_130 | 1);
        if ((local_130 & 1) != 0) {
          pvVar17 = local_120;
        }
        if ((uVar13 != 0) && (pvVar17 != (void *)0x0)) {
          FUN_002e14cc(&local_160,local_158,pvVar17,(long)pvVar17 + uVar2);
        }
        pbVar16 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar16 = param_3 + 1;
        }
        if ((uVar3 != 0) && (pbVar16 != (byte *)0x0)) {
          FUN_002e14cc(&local_160,local_158,pbVar16,pbVar16 + uVar4);
        }
        pbVar16 = *(byte **)(param_4 + 0x10);
        if ((*param_4 & 1) == 0) {
          pbVar16 = param_4 + 1;
        }
        if ((uVar5 != 0) && (pbVar16 != (byte *)0x0)) {
          FUN_002e14cc(&local_160,local_158,pbVar16,pbVar16 + uVar6);
        }
        uVar13 = *(ulong *)(param_1 + 8);
        pbVar16 = *(byte **)(param_1 + 0x10);
        if ((*param_1 & 1) == 0) {
          pbVar16 = param_1 + 1;
          uVar13 = (ulong)(*param_1 >> 1);
        }
        if ((pbVar16 != (byte *)0x0) && (uVar13 != 0)) {
          FUN_002e14cc(&local_160,local_158,pbVar16,pbVar16 + uVar13);
        }
        FUN_0032e740(auStack_16c);
        uVar13 = FUN_0032e7a8(auStack_16c,param_2,*(undefined2 *)(param_2 + 0x18),
                              *(undefined4 *)(param_2 + 0x38));
        if ((uVar13 & 1) == 0) {
          uVar15 = FUN_002cd718();
          FUN_002c318c(&local_100,uVar15);
LAB_002ccfa4:
          if ((param_1[0x48] & 1) != 0) {
            free(*(void **)(param_1 + 0x58));
          }
          *(ulong *)(param_1 + 0x50) = CONCAT44(uStack_f4,uStack_f8);
          *(undefined8 *)(param_1 + 0x48) = local_100;
          *(ulong *)(param_1 + 0x58) = CONCAT44(uStack_ec,local_f0);
        }
        else {
          local_b0 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          uStack_b8 = 0;
          uStack_c0 = 0;
          uVar13 = FUN_002c5f3c(param_2,auStack_16c,&local_d0);
          if (((uVar13 & 1) == 0) ||
             (uVar13 = FUN_002c7e28(param_2,auStack_16c,9,local_160,
                                    (long)local_158 - (long)local_160,&local_d0,0),
             (uVar13 & 1) == 0)) {
            uVar15 = FUN_002cd7b4();
            FUN_002c318c(&local_100,uVar15);
            goto LAB_002ccfa4;
          }
          local_188 = (void *)0x0;
          uStack_180 = 0;
          local_178 = 0;
          uVar13 = FUN_002c3318(param_2,auStack_16c,9,&local_188);
          if ((uVar13 & 1) == 0) {
            uVar15 = FUN_002cd850();
            FUN_002c318c(&local_100,uVar15);
LAB_002cd004:
            if ((param_1[0x48] & 1) != 0) {
              free(*(void **)(param_1 + 0x58));
            }
            uStack_1a8 = CONCAT44(uStack_f4,uStack_f8);
            local_1a0 = CONCAT44(uStack_ec,local_f0);
            local_1b0 = local_100;
LAB_002cd01c:
            *(undefined8 *)(param_1 + 0x50) = uStack_1a8;
            *(undefined8 *)(param_1 + 0x48) = local_1b0;
            *(undefined8 *)(param_1 + 0x58) = local_1a0;
          }
          else {
            local_198 = 0;
            local_190 = (undefined8 *)0x0;
            bVar10 = FUN_002c9138(param_2,9,&local_188,&local_d0,&local_190,&local_198);
            if ((bVar10 & local_198 == 0x2c) == 0) {
              uVar15 = FUN_002cd8ec();
              FUN_002c318c(&local_100,uVar15);
              goto LAB_002cd004;
            }
            uVar15 = *local_190;
            uStack_f8 = (uint)local_190[1];
            uStack_f4 = (undefined4)((ulong)local_190[1] >> 0x20);
            uStack_dc = *(undefined8 *)((long)local_190 + 0x24);
            uStack_e0 = (undefined4)((ulong)*(undefined8 *)((long)local_190 + 0x1c) >> 0x20);
            local_100._6_2_ = (ushort)((ulong)uVar15 >> 0x30);
            local_100._4_1_ = (byte)((ulong)uVar15 >> 0x20);
            bVar10 = local_100._4_1_;
            uStack_e8 = (undefined4)local_190[3];
            local_e4 = (undefined4)((ulong)local_190[3] >> 0x20);
            local_f0 = (undefined4)local_190[2];
            uStack_ec = (undefined4)((ulong)local_190[2] >> 0x20);
            uVar12 = (uStack_f8 & 0xff00ff00) >> 8 | (uStack_f8 & 0xff00ff) << 8;
            *(uint *)(param_1 + 0x24) = uVar12 >> 0x10 | uVar12 << 0x10;
            param_1[0x21] = local_100._4_1_;
            *(undefined8 *)(param_1 + 0x40) = uStack_dc;
            *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_e0,local_e4);
            *(ushort *)(param_1 + 0x22) = local_100._6_2_ >> 8 | local_100._6_2_ << 8;
            *(ulong *)(param_1 + 0x30) = CONCAT44(uStack_e8,uStack_ec);
            *(ulong *)(param_1 + 0x28) = CONCAT44(local_f0,uStack_f4);
            local_100 = uVar15;
            auVar18 = FUN_003c257c();
            if (((((int)local_100 != 0x3852474b) || (bVar10 != 0)) ||
                (*(short *)(param_1 + 0x22) == 0)) || ((auVar18._0_8_ & 0xffffffff) != 2)) {
              param_1[0x20] = 0;
LAB_002cd038:
              uVar15 = FUN_002cd988();
              FUN_002c318c(&local_1b0,uVar15);
              if ((param_1[0x48] & 1) != 0) {
                free(*(void **)(param_1 + 0x58));
              }
              goto LAB_002cd01c;
            }
            bVar9 = auVar18._8_8_ == extraout_x1;
            param_1[0x20] = bVar9;
            if (!bVar9) goto LAB_002cd038;
          }
          if (local_188 != (void *)0x0) {
            free(local_188);
          }
        }
        FUN_0032e754(auStack_16c);
        if (local_160 != (void *)0x0) {
          local_158 = local_160;
          free(local_160);
        }
      }
      if ((local_148 & 1) != 0) {
        free(local_138);
      }
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
    }
    else {
      if (((DAT_0093e160 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_0093e160), iVar11 != 0)) {
        FUN_002e47f0();
        if (DAT_00940377 != '\0') {
          DAT_00940370 = DAT_00940370 ^ 3;
          DAT_00940371 = DAT_00940371 ^ 0x45;
          DAT_00940372 = DAT_00940372 ^ 0xc5;
          DAT_00940377 = '\0';
          DAT_00940348 = DAT_00940348 ^ 0xeb718b4319c54503;
          DAT_00940350 = DAT_00940350 ^ 0xeb718b4319c54503;
          DAT_00940373 = DAT_00940373 ^ 0x19;
          DAT_00940374 = DAT_00940374 ^ 0x43;
          DAT_00940358 = DAT_00940358 ^ 0xeb718b4319c54503;
          DAT_00940360 = DAT_00940360 ^ 0xeb718b4319c54503;
          DAT_00940368 = DAT_00940368 ^ 0xeb718b4319c54503;
          DAT_00940375 = DAT_00940375 ^ 0x8b;
          DAT_00940376 = DAT_00940376 ^ 0x71;
        }
        DAT_0093e158 = (char *)&DAT_00940348;
        FUN_00850a04(&DAT_0093e160);
      }
      pcVar8 = DAT_0093e158;
      sVar14 = strlen(DAT_0093e158);
      if (0xffffffffffffffef < sVar14) {
        if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a8);
        }
        goto LAB_002cd2a0;
      }
      if (sVar14 < 0x17) {
        __dest = (undefined1 *)((ulong)&local_a8 | 1);
        local_a8 = CONCAT31(local_a8._1_3_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_002ccb90;
        bVar10 = param_1[0x48];
        *__dest = 0;
      }
      else {
        lVar1 = (sVar14 | 0xf) + 1;
        __dest = (undefined1 *)FUN_0086ab34(lVar1);
        local_a8 = (uint)lVar1 | 1;
        bStack_9c = (byte)(sVar14 >> 0x20);
        uStack_9b = (undefined2)(sVar14 >> 0x28);
        uStack_99 = (undefined1)(sVar14 >> 0x38);
        local_98 = SUB87(__dest,0);
        uStack_91 = (undefined1)((ulong)__dest >> 0x38);
        uStack_a4 = (undefined1)((ulong)lVar1 >> 0x20);
        uStack_a3 = (undefined1)((ulong)lVar1 >> 0x28);
        uStack_a2 = (undefined1)((ulong)lVar1 >> 0x30);
        bStack_a1 = (byte)((ulong)lVar1 >> 0x38);
        iStack_a0 = (int)sVar14;
LAB_002ccb90:
        memmove(__dest,pcVar8,sVar14);
        bVar10 = param_1[0x48];
        __dest[sVar14] = 0;
      }
      if ((bVar10 & 1) != 0) {
        free(*(void **)(param_1 + 0x58));
      }
      *(ulong *)(param_1 + 0x50) =
           CONCAT17(uStack_99,CONCAT25(uStack_9b,CONCAT14(bStack_9c,iStack_a0)));
      *(ulong *)(param_1 + 0x48) =
           CONCAT17(bStack_a1,CONCAT16(uStack_a2,CONCAT15(uStack_a3,CONCAT14(uStack_a4,local_a8))));
      *(ulong *)(param_1 + 0x58) = CONCAT17(uStack_91,local_98);
    }
  }
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  FUN_00828dbc(param_2 + 0x40);
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_002cd2a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cd328 | FUN_002cd328 */

byte FUN_002cd328(byte *param_1,ulong *param_2)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  byte *__dest;
  ulong uVar8;
  ulong local_90;
  ulong uStack_88;
  byte *local_80;
  ulong local_70;
  ulong uStack_68;
  byte *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = *(ulong *)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  if (uVar3 != 0) {
    uVar8 = 0;
    do {
      if ((0x3f < (ulong)pbVar5[uVar8]) ||
         ((1L << ((ulong)pbVar5[uVar8] & 0x3f) & 0x100003e00U) == 0)) {
        uVar4 = uVar3;
        if (uVar8 != 0xffffffffffffffff) goto LAB_002cd3bc;
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar3 != uVar8);
  }
  if ((*param_2 & 1) == 0) {
    bVar7 = 0;
    *(undefined2 *)param_2 = 0;
  }
  else {
    bVar7 = 0;
    *(undefined1 *)param_2[2] = 0;
    param_2[1] = 0;
  }
  goto LAB_002cd404;
LAB_002cd3bc:
  if (uVar4 != 0) {
    lVar2 = uVar4 - 1;
    uVar4 = uVar4 - 1;
    if ((0x3f < (ulong)pbVar5[lVar2]) || ((1L << ((ulong)pbVar5[lVar2] & 0x3f) & 0x100003e00U) == 0)
       ) goto LAB_002cd43c;
    goto LAB_002cd3bc;
  }
  uVar4 = 0xffffffffffffffff;
LAB_002cd43c:
  __n = uVar3 - uVar8;
  if (uVar3 < uVar8) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_70);
    }
    goto LAB_002cd658;
  }
  if ((uVar4 - uVar8) + 1 <= __n) {
    __n = (uVar4 - uVar8) + 1;
  }
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_002cd658;
  }
  if (__n < 0x17) {
    __dest = (byte *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_002cd49c;
  }
  else {
    __dest = (byte *)FUN_0086ab34((__n | 0xf) + 1);
    local_70 = (__n | 0xf) + 2;
    uStack_68 = __n;
    local_60 = __dest;
LAB_002cd49c:
    memmove(__dest,pbVar5 + uVar8,__n);
  }
  __dest[__n] = 0;
  uVar3 = local_70 >> 1 & 0x7f;
  if ((local_70 & 1) != 0) {
    uVar3 = uStack_68;
  }
  if (uVar3 - 0x11 < 0xfffffffffffffff0) {
    if ((*param_2 & 1) == 0) {
      bVar7 = 0;
      *(undefined2 *)param_2 = 0;
    }
    else {
      bVar7 = 0;
      *(undefined1 *)param_2[2] = 0;
      param_2[1] = 0;
    }
  }
  else {
    bVar7 = 0;
    pbVar5 = (byte *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pbVar5 = local_60;
    }
    do {
      uVar6 = (uint)*pbVar5;
      if (uVar6 - 0x41 < 6) {
        uVar6 = uVar6 | 0x20;
        *pbVar5 = (byte)uVar6;
      }
      if ((9 < uVar6 - 0x30) && (5 < uVar6 - 0x61)) {
        if ((*param_2 & 1) == 0) {
          bVar7 = 0;
          *(undefined2 *)param_2 = 0;
        }
        else {
          bVar7 = 0;
          *(undefined1 *)param_2[2] = 0;
          param_2[1] = 0;
        }
        goto LAB_002cd5e8;
      }
      uVar3 = uVar3 - 1;
      bVar7 = bVar7 | uVar6 != 0x30;
      pbVar5 = pbVar5 + 1;
    } while (uVar3 != 0);
    if (bVar7 == 0) {
      local_90 = 0;
      uStack_88 = 0;
      local_80 = (byte *)0x0;
    }
    else if ((local_70 & 1) == 0) {
      uStack_88 = uStack_68;
      local_90 = local_70;
      local_80 = local_60;
    }
    else {
      FUN_002f188c(&local_90,local_60,uStack_68);
    }
    if ((*param_2 & 1) != 0) {
      free((void *)param_2[2]);
    }
    param_2[1] = uStack_88;
    *param_2 = local_90;
    param_2[2] = (ulong)local_80;
  }
LAB_002cd5e8:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
LAB_002cd404:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return bVar7;
  }
LAB_002cd658:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cd65c | FUN_002cd65c */

bool FUN_002cd65c(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *__s2;
  
  bVar3 = *param_1;
  bVar4 = *param_2;
  uVar6 = (ulong)(bVar3 >> 1);
  sVar1 = uVar6;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 != sVar2) {
    return true;
  }
  __s2 = *(byte **)(param_2 + 0x10);
  if ((bVar4 & 1) == 0) {
    __s2 = param_2 + 1;
  }
  if ((bVar3 & 1) != 0) {
    iVar5 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
    return iVar5 != 0;
  }
  if (1 < bVar3) {
    do {
      uVar6 = uVar6 - 1;
      param_1 = param_1 + 1;
      if (*param_1 != *__s2) {
        return true;
      }
      __s2 = __s2 + 1;
    } while (uVar6 != 0);
  }
  return false;
}


/* ELF VA 0x001cd718 | FUN_002cd718 */

undefined * FUN_002cd718(void)

{
  int iVar1;
  
  if (((DAT_0093e190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e190), iVar1 != 0)) {
    FUN_002e4d78();
    FUN_002e4f58(&DAT_0093f746);
    DAT_0093e188 = &DAT_0093f746;
    FUN_00850a04(&DAT_0093e190);
    return DAT_0093e188;
  }
  return DAT_0093e188;
}


/* ELF VA 0x001cd7b4 | FUN_002cd7b4 */

undefined * FUN_002cd7b4(void)

{
  int iVar1;
  
  if (((DAT_0093e1a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e1a8), iVar1 != 0)) {
    FUN_002e4fbc();
    FUN_002e519c(&DAT_0093f762);
    DAT_0093e1a0 = &DAT_0093f762;
    FUN_00850a04(&DAT_0093e1a8);
    return DAT_0093e1a0;
  }
  return DAT_0093e1a0;
}


/* ELF VA 0x001cd850 | FUN_002cd850 */

undefined * FUN_002cd850(void)

{
  int iVar1;
  
  if (((DAT_0093e1c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e1c0), iVar1 != 0)) {
    FUN_002e5208();
    FUN_002e53f0(&DAT_0093f7f0);
    DAT_0093e1b8 = &DAT_0093f7f0;
    FUN_00850a04(&DAT_0093e1c0);
    return DAT_0093e1b8;
  }
  return DAT_0093e1b8;
}


/* ELF VA 0x001cd8ec | FUN_002cd8ec */

undefined * FUN_002cd8ec(void)

{
  int iVar1;
  
  if (((DAT_0093e1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e1d8), iVar1 != 0)) {
    FUN_002e5448();
    FUN_002e5638(&DAT_0093f8f9);
    DAT_0093e1d0 = &DAT_0093f8f9;
    FUN_00850a04(&DAT_0093e1d8);
    return DAT_0093e1d0;
  }
  return DAT_0093e1d0;
}


/* ELF VA 0x001cd988 | FUN_002cd988 */

undefined * FUN_002cd988(void)

{
  int iVar1;
  
  if (((DAT_0093e1f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e1f0), iVar1 != 0)) {
    FUN_002e56a0();
    FUN_002e5840(&DAT_0093f37e);
    DAT_0093e1e8 = &DAT_0093f37e;
    FUN_00850a04(&DAT_0093e1f0);
    return DAT_0093e1e8;
  }
  return DAT_0093e1e8;
}


/* ELF VA 0x001cda24 | FUN_002cda24 */

void FUN_002cda24(byte *param_1)

{
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x001cda74 | FUN_002cda74 */

bool FUN_002cda74(long param_1,long *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  ulong *puVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  undefined *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  ulong uVar14;
  size_t sVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  void *pvVar22;
  ulong local_118;
  uint *local_110;
  void *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [4];
  undefined4 local_ec;
  undefined4 local_e4;
  ulong local_e0;
  size_t sStack_d8;
  void *local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  byte local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  FUN_00828d90(param_1 + 0x40);
  pbVar1 = (byte *)*param_2;
  pbVar20 = (byte *)param_2[1];
  while (pbVar7 = pbVar20, pbVar7 != pbVar1) {
    pbVar20 = pbVar7 + -0x40;
    if ((*pbVar20 & 1) != 0) {
      free(*(void **)(pbVar7 + -0x30));
    }
  }
  param_2[1] = (long)pbVar1;
  *param_3 = 0;
  FUN_0032e740(auStack_f0);
  uVar14 = FUN_0032e7a8(auStack_f0,param_1,*(undefined2 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0x38));
  uVar4 = *(undefined2 *)(param_1 + 0x18);
  if ((uVar14 & 1) == 0) {
    if (((DAT_0093e298 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e298), iVar13 != 0)) {
      FUN_002e588c();
      FUN_002e5a34(&DAT_0093f46f);
      DAT_0093e290 = &DAT_0093f46f;
      FUN_00850a04(&DAT_0093e298);
    }
    puVar8 = DAT_0093e290;
    if (((DAT_0093e2b0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e2b0), iVar13 != 0)) {
      FUN_002e5a78();
      DAT_0093e2a8 = FUN_002e5af4(&DAT_0093ed30);
      FUN_00850a04(&DAT_0093e2b0);
    }
    uVar9 = DAT_0093e2a8;
    if (((DAT_0093e2c8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e2c8), iVar13 != 0)) {
      FUN_002e5b28();
      FUN_002e5cc8(&DAT_0093f3a6);
      DAT_0093e2c0 = &DAT_0093f3a6;
      FUN_00850a04(&DAT_0093e2c8);
    }
    pcVar10 = DAT_0093e2c0;
    sVar15 = strlen(DAT_0093e2c0);
    if (0xffffffffffffffef < sVar15) {
      if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_e0);
      }
      goto LAB_002ce1c8;
    }
    if (sVar15 < 0x17) {
      pvVar22 = (void *)((ulong)&local_e0 | 1);
      local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_002cdd44;
    }
    else {
      uVar14 = (sVar15 | 0xf) + 1;
      pvVar22 = (void *)FUN_0086ab34(uVar14);
      local_e0 = uVar14 | 1;
      sStack_d8 = sVar15;
      local_d0 = pvVar22;
LAB_002cdd44:
      memmove(pvVar22,pcVar10,sVar15);
    }
    *(undefined1 *)((long)pvVar22 + sVar15) = 0;
    FUN_002c5878(param_1,uVar4,puVar8,uVar9,local_ec,&local_e0);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
LAB_002cdd84:
    bVar11 = false;
  }
  else {
    if (((DAT_0093e2e0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e2e0), iVar13 != 0)) {
      FUN_002e5d20();
      FUN_002e5ec8(&DAT_0093f484);
      DAT_0093e2d8 = &DAT_0093f484;
      FUN_00850a04(&DAT_0093e2e0);
    }
    puVar8 = DAT_0093e2d8;
    if (((DAT_0093e2f8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e2f8), iVar13 != 0)) {
      FUN_002e5f0c();
      DAT_0093e2f0 = FUN_002e5f88(&DAT_0093ed40);
      FUN_00850a04(&DAT_0093e2f8);
    }
    uVar9 = DAT_0093e2f0;
    if (((DAT_0093e310 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0093e310), iVar13 != 0)) {
      FUN_002e5fbc();
      FUN_002e6180(&DAT_0093f5f3);
      DAT_0093e308 = &DAT_0093f5f3;
      FUN_00850a04(&DAT_0093e310);
    }
    pcVar10 = DAT_0093e308;
    sVar15 = strlen(DAT_0093e308);
    if (0xffffffffffffffef < sVar15) {
      if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_e0);
      }
      goto LAB_002ce1c8;
    }
    if (sVar15 < 0x17) {
      pvVar22 = (void *)((ulong)&local_e0 | 1);
      local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_002cdc2c;
    }
    else {
      uVar14 = (sVar15 | 0xf) + 1;
      pvVar22 = (void *)FUN_0086ab34(uVar14);
      local_e0 = uVar14 | 1;
      sStack_d8 = sVar15;
      local_d0 = pvVar22;
LAB_002cdc2c:
      memmove(pvVar22,pcVar10,sVar15);
    }
    *(undefined1 *)((long)pvVar22 + sVar15) = 0;
    FUN_002c7a70(param_1,uVar4,puVar8,uVar9,&local_e0);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uVar14 = FUN_002c5f3c(param_1,auStack_f0,&local_a0);
    if ((uVar14 & 1) == 0) goto LAB_002cdd84;
    local_e4 = 2;
    uVar14 = FUN_002c7e28(param_1,auStack_f0,4,&local_e4,4,&local_a0,0);
    if ((uVar14 & 1) == 0) goto LAB_002cdd84;
    local_108 = (void *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uVar14 = FUN_002c3318(param_1,auStack_f0,4,&local_108);
    if ((uVar14 & 1) == 0) {
LAB_002cdf0c:
      bVar11 = false;
    }
    else {
      local_118 = 0;
      local_110 = (uint *)0x0;
      bVar12 = FUN_002c9138(param_1,4,&local_108,&local_a0,&local_110,&local_118);
      puVar17 = local_110;
      uVar14 = local_118;
      if ((bVar12 & 3 < local_118) == 0) goto LAB_002cdf0c;
      uVar3 = *local_110;
      *param_3 = (char)uVar3;
      if ((uVar3 & 0xff) == 0) {
        uVar5 = uVar3 >> 8 & 0xff;
        if (uVar5 < 0x79) {
          uVar18 = (ulong)(uVar3 >> 8) & 0xff;
          FUN_002ce1d8(param_2,uVar18);
          bVar11 = uVar5 == 0;
          uVar14 = uVar14 - 4;
          if ((uVar5 != 0) && (0x21 < uVar14)) {
            puVar17 = puVar17 + 1;
            uVar21 = 1;
            do {
              uVar19 = (ulong)*(byte *)((long)puVar17 + 1);
              if ((*(byte *)((long)puVar17 + 1) - 0x79 < 0xffffff88 || 1 < (byte)*puVar17) ||
                 (uVar14 - 2 < uVar19 + 0x20)) goto LAB_002cdf0c;
              local_d0 = (void *)0x0;
              sStack_d8 = 0;
              local_e0 = 0;
              uStack_b0 = *(ulong *)((long)puVar17 + 0x1a);
              local_b8 = *(ulong *)((long)puVar17 + 0x12);
              uStack_c0 = *(ulong *)((long)puVar17 + 10);
              uStack_c8 = *(ulong *)((long)puVar17 + 2);
              local_a8 = (byte)*puVar17;
              FUN_0081b9b4(&local_e0,(long)puVar17 + 0x22,uVar19);
              puVar2 = (ulong *)param_2[1];
              if (puVar2 < (ulong *)param_2[2]) {
                puVar2[2] = (ulong)local_d0;
                puVar2[1] = sStack_d8;
                *puVar2 = local_e0;
                sStack_d8 = 0;
                local_d0 = (void *)0x0;
                puVar2[4] = uStack_c0;
                puVar2[3] = uStack_c8;
                puVar2[6] = uStack_b0;
                puVar2[5] = local_b8;
                *(byte *)(puVar2 + 7) = local_a8;
                local_e0 = 0;
                param_2[1] = (long)(puVar2 + 8);
              }
              else {
                lVar16 = FUN_002f1a58(param_2,&local_e0);
                param_2[1] = lVar16;
                if ((local_e0 & 1) != 0) {
                  free(local_d0);
                }
              }
              bVar11 = uVar18 <= uVar21;
              uVar14 = (uVar14 - uVar19) - 0x22;
              if (bVar11) break;
              puVar17 = (uint *)((long)puVar17 + 0x22 + uVar19);
              uVar21 = uVar21 + 1;
            } while (0x21 < uVar14);
          }
          if (bVar11) {
            bVar11 = uVar14 == 0;
            goto LAB_002cdf10;
          }
        }
        goto LAB_002cdf0c;
      }
      bVar11 = true;
    }
LAB_002cdf10:
    if (local_108 != (void *)0x0) {
      free(local_108);
    }
  }
  FUN_0032e754(auStack_f0);
  FUN_00828dbc(param_1 + 0x40);
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return bVar11;
  }
LAB_002ce1c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ce1d8 | FUN_002ce1d8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_002ce1d8(long *param_1,ulong param_2,byte *param_3,byte *param_4,undefined8 param_5)

{
  long lVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  short sVar10;
  ushort uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  byte *pbVar17;
  char *pcVar18;
  undefined8 *puVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  size_t sVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong *puVar27;
  undefined2 *extraout_x8;
  undefined8 *puVar28;
  ulong uVar29;
  ulong *puVar30;
  long lVar31;
  uint uVar32;
  byte *pbVar33;
  byte *pbVar34;
  uint uVar35;
  void *pvVar36;
  byte *pbVar37;
  undefined8 *puVar38;
  undefined1 *puVar39;
  long *plVar40;
  undefined8 *puVar41;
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
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  undefined1 uVar57;
  byte bVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  byte bVar67;
  undefined1 uVar68;
  byte bVar69;
  undefined1 uVar70;
  byte bVar71;
  undefined1 uVar72;
  byte bVar73;
  undefined1 uVar74;
  byte bVar75;
  undefined1 uVar76;
  byte bVar77;
  undefined1 uVar78;
  byte bVar79;
  undefined1 uVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  byte abStack_608 [16];
  void *pvStack_5f8;
  byte abStack_5f0 [16];
  void *pvStack_5e0;
  byte abStack_5d8 [16];
  void *pvStack_5c8;
  byte abStack_5c0 [16];
  void *pvStack_5b0;
  byte abStack_5a8 [16];
  void *pvStack_598;
  byte abStack_590 [16];
  void *pvStack_580;
  byte bStack_578;
  undefined1 uStack_577;
  ushort uStack_576;
  undefined4 uStack_574;
  ulong uStack_570;
  void *pvStack_568;
  ulong *puStack_560;
  ulong *puStack_558;
  undefined8 uStack_550;
  ushort auStack_544 [2];
  ulong *puStack_540;
  ulong *puStack_538;
  void *pvStack_530;
  void *pvStack_528;
  void *pvStack_520;
  void *pvStack_518;
  ulong uStack_510;
  undefined8 *puStack_508;
  void *pvStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  void *pvStack_4e8;
  void *pvStack_4e0;
  undefined8 uStack_4d8;
  undefined8 *puStack_4d0;
  undefined8 *puStack_4c8;
  undefined8 uStack_4c0;
  byte abStack_4b4 [4];
  undefined4 uStack_4b0;
  undefined1 auStack_4ac [4];
  undefined4 uStack_4a8;
  undefined8 uStack_4a0;
  uint uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined8 uStack_44c;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined5 uStack_3f8;
  undefined3 uStack_3f3;
  undefined5 uStack_3f0;
  undefined1 auStack_3eb [3];
  undefined8 uStack_3e8;
  uint uStack_3e0;
  uint uStack_3dc;
  undefined1 uStack_3d8;
  undefined7 uStack_3d7;
  undefined1 uStack_3d0;
  undefined7 uStack_3cf;
  undefined1 uStack_3c8;
  undefined7 uStack_3c7;
  undefined1 uStack_3c0;
  undefined7 uStack_3bf;
  undefined1 uStack_3b8;
  undefined7 uStack_3b7;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  undefined1 uStack_3a8;
  undefined7 uStack_3a7;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined1 uStack_388;
  undefined7 uStack_387;
  undefined1 uStack_380;
  undefined7 uStack_37f;
  undefined1 uStack_378;
  undefined7 uStack_377;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined1 uStack_368;
  undefined7 uStack_367;
  undefined1 uStack_360;
  undefined7 uStack_35f;
  undefined1 uStack_358;
  undefined7 uStack_357;
  undefined1 uStack_350;
  undefined7 uStack_34f;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined1 uStack_340;
  undefined7 uStack_33f;
  undefined1 uStack_338;
  undefined7 uStack_337;
  undefined1 uStack_330;
  undefined7 uStack_32f;
  undefined1 uStack_328;
  undefined7 uStack_327;
  undefined1 uStack_320;
  undefined7 uStack_31f;
  undefined1 uStack_318;
  undefined7 uStack_317;
  undefined1 uStack_310;
  undefined7 uStack_30f;
  undefined1 uStack_308;
  undefined7 uStack_307;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined1 uStack_2f0;
  undefined7 uStack_2ef;
  byte bStack_2e8;
  undefined3 uStack_2e7;
  undefined5 uStack_2e4;
  undefined3 uStack_2df;
  undefined5 uStack_2dc;
  undefined3 uStack_2d7;
  undefined5 uStack_2d4;
  undefined3 uStack_2cf;
  undefined5 uStack_2cc;
  undefined3 uStack_2c7;
  undefined5 uStack_2c4;
  undefined3 uStack_2bf;
  undefined5 uStack_2bc;
  undefined3 uStack_2b7;
  undefined5 uStack_2b4;
  undefined3 uStack_2af;
  undefined5 uStack_2ac;
  undefined4 uStack_2a7;
  undefined4 uStack_2a3;
  undefined4 uStack_29f;
  undefined8 uStack_29b;
  undefined1 auStack_293 [3];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined4 uStack_270;
  undefined1 auStack_26c [12];
  undefined1 uStack_260;
  char cStack_25f;
  uint uStack_25c;
  byte bStack_258;
  undefined1 auStack_257 [7];
  ulong uStack_250;
  undefined1 *puStack_248;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  long lStack_1d8;
  long lStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  long lStack_a8;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  pbVar33 = (byte *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)pbVar33 >> 6)) {
    return;
  }
  if (param_2 >> 0x3a == 0) {
    pbVar37 = (byte *)param_1[1];
    lVar21 = FUN_0086ab34(param_2 * 0x40);
    lVar1 = lVar21 + ((long)pbVar37 - (long)pbVar33);
    lVar21 = lVar21 + param_2 * 0x40;
    lVar31 = lVar1;
    if ((long)pbVar37 - (long)pbVar33 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar21;
    }
    else {
      do {
        uVar26 = *(undefined8 *)(pbVar37 + -0x38);
        uVar25 = *(undefined8 *)(pbVar37 + -0x40);
        *(undefined8 *)(lVar31 + -0x30) = *(undefined8 *)(pbVar37 + -0x30);
        *(undefined8 *)(lVar31 + -0x38) = uVar26;
        *(undefined8 *)(lVar31 + -0x40) = uVar25;
        pbVar34 = pbVar37 + -8;
        uVar26 = *(undefined8 *)(pbVar37 + -0x10);
        uVar25 = *(undefined8 *)(pbVar37 + -0x18);
        uVar16 = *(undefined8 *)(pbVar37 + -0x20);
        uVar15 = *(undefined8 *)(pbVar37 + -0x28);
        pbVar37[-0x38] = 0;
        pbVar37[-0x37] = 0;
        pbVar37[-0x36] = 0;
        pbVar37[-0x35] = 0;
        pbVar37[-0x34] = 0;
        pbVar37[-0x33] = 0;
        pbVar37[-0x32] = 0;
        pbVar37[-0x31] = 0;
        pbVar37[-0x30] = 0;
        pbVar37[-0x2f] = 0;
        pbVar37[-0x2e] = 0;
        pbVar37[-0x2d] = 0;
        pbVar37[-0x2c] = 0;
        pbVar37[-0x2b] = 0;
        pbVar37[-0x2a] = 0;
        pbVar37[-0x29] = 0;
        pbVar37[-0x40] = 0;
        pbVar37[-0x3f] = 0;
        pbVar37[-0x3e] = 0;
        pbVar37[-0x3d] = 0;
        pbVar37[-0x3c] = 0;
        pbVar37[-0x3b] = 0;
        pbVar37[-0x3a] = 0;
        pbVar37[-0x39] = 0;
        pbVar37 = pbVar37 + -0x40;
        *(byte *)(lVar31 + -8) = *pbVar34;
        *(undefined8 *)(lVar31 + -0x10) = uVar26;
        *(undefined8 *)(lVar31 + -0x18) = uVar25;
        *(undefined8 *)(lVar31 + -0x20) = uVar16;
        *(undefined8 *)(lVar31 + -0x28) = uVar15;
        lVar31 = lVar31 + -0x40;
      } while (pbVar37 != pbVar33);
      pbVar37 = (byte *)*param_1;
      pbVar33 = (byte *)param_1[1];
      *param_1 = lVar31;
      param_1[1] = lVar1;
      param_1[2] = lVar21;
      pbVar34 = pbVar33;
      while (pbVar17 = pbVar34, pbVar17 != pbVar37) {
        pbVar34 = pbVar17 + -0x40;
        pbVar33 = pbVar37;
        if ((*pbVar34 & 1) != 0) {
          free(*(void **)(pbVar17 + -0x30));
        }
      }
    }
    if (pbVar33 == (byte *)0x0) {
      return;
    }
    free(pbVar33);
    return;
  }
  auVar91 = FUN_002f1a40(param_1);
  pbVar33 = auVar91._8_8_;
  lVar21 = auVar91._0_8_;
  pcStack_88 = FUN_002ce2f4;
  lVar1 = tpidr_el0;
  lStack_a8 = *(long *)(lVar1 + 0x28);
  puStack_90 = &stack0xffffffffffffffd0;
  FUN_00828d90(lVar21 + 0x40);
  extraout_x8[0xe] = 0x3c;
  *extraout_x8 = 0;
  *(undefined8 *)(extraout_x8 + 2) = 0;
  plVar40 = (long *)(extraout_x8 + 6);
  *plVar40 = 0;
  *(undefined8 *)(extraout_x8 + 10) = 0;
  puVar28 = (undefined8 *)(extraout_x8 + 0xf);
  *(undefined8 *)(extraout_x8 + 0x13) = 0;
  *puVar28 = 0;
  puVar41 = (undefined8 *)(extraout_x8 + 0x17);
  *(undefined8 *)(extraout_x8 + 0x1b) = 0;
  *puVar41 = 0;
  puVar38 = (undefined8 *)(extraout_x8 + 0x28);
  *(undefined8 *)(extraout_x8 + 0x2c) = 0;
  *puVar38 = 0;
  *(undefined8 *)(extraout_x8 + 0x23) = 0;
  *(undefined8 *)(extraout_x8 + 0x1f) = 0;
  *(undefined8 *)(extraout_x8 + 0x34) = 0;
  *(undefined8 *)(extraout_x8 + 0x30) = 0;
  *(undefined8 *)(extraout_x8 + 0x3c) = 0;
  *(undefined8 *)(extraout_x8 + 0x38) = 0;
  FUN_002cfcb8(&uStack_260,param_5);
  FUN_002ff450(&uStack_260,pbVar33,param_3,param_4);
  FUN_0032e740(auStack_4ac);
  uVar22 = FUN_0032e7a8(auStack_4ac,lVar21,*(undefined2 *)(lVar21 + 0x18),
                        *(undefined4 *)(lVar21 + 0x38));
  uVar9 = *(undefined2 *)(lVar21 + 0x18);
  if ((uVar22 & 1) == 0) {
    if (((DAT_0093e328 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e328), iVar20 != 0)) {
      FUN_002e64d4();
      DAT_0093e320 = FUN_002e6564(&DAT_0093f070);
      FUN_00850a04(&DAT_0093e328);
    }
    uVar25 = DAT_0093e320;
    if (((DAT_0093e340 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e340), iVar20 != 0)) {
      FUN_002e65d4();
      DAT_0093e338 = FUN_002e6650(&DAT_0093ed50);
      FUN_00850a04(&DAT_0093e340);
    }
    uVar26 = DAT_0093e338;
    if (((DAT_0093e358 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e358), iVar20 != 0)) {
      FUN_002e6684();
      FUN_002e6824(&DAT_0093f3ba);
      DAT_0093e350 = &DAT_0093f3ba;
      FUN_00850a04(&DAT_0093e358);
    }
    pcVar18 = DAT_0093e350;
    sVar23 = strlen(DAT_0093e350);
    if (0xffffffffffffffef < sVar23) {
      if (*(long *)(lVar1 + 0x28) == lStack_a8) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&uStack_3e8);
      }
      goto LAB_002cfca8;
    }
    if (sVar23 < 0x17) {
      pvVar36 = (void *)((ulong)&uStack_3e8 | 1);
      uStack_3e8 = CONCAT71(uStack_3e8._1_7_,(char)((uint)sVar23 << 1));
      if (sVar23 != 0) goto LAB_002ce6e4;
    }
    else {
      uVar22 = (sVar23 | 0xf) + 1;
      pvVar36 = (void *)FUN_0086ab34(uVar22);
      uStack_3e8 = uVar22 | 1;
      uStack_3d8 = SUB81(pvVar36,0);
      uStack_3d7 = (undefined7)((ulong)pvVar36 >> 8);
      uStack_3dc = (uint)(sVar23 >> 0x20);
      uStack_3e0 = (uint)sVar23;
LAB_002ce6e4:
      memmove(pvVar36,pcVar18,sVar23);
    }
    *(undefined1 *)((long)pvVar36 + sVar23) = 0;
    FUN_002c5878(lVar21,uVar9,uVar25,uVar26,uStack_4a8,&uStack_3e8);
    if ((uStack_3e8 & 1) != 0) {
      free((void *)CONCAT71(uStack_3d7,uStack_3d8));
    }
    if (((DAT_0093e370 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e370), iVar20 != 0)) {
      FUN_002e687c();
      FUN_002e6a1c(&DAT_0093f3ce);
      DAT_0093e368 = &DAT_0093f3ce;
      FUN_00850a04(&DAT_0093e370);
    }
    pcVar18 = DAT_0093e368;
    sVar23 = strlen(DAT_0093e368);
    if (0xffffffffffffffef < sVar23) {
      if (*(long *)(lVar1 + 0x28) == lStack_a8) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&uStack_3e8);
      }
      goto LAB_002cfca8;
    }
    if (sVar23 < 0x17) {
      puVar39 = (undefined1 *)((ulong)&uStack_3e8 | 1);
      uStack_3e8 = CONCAT71(uStack_3e8._1_7_,(char)((uint)sVar23 << 1));
      if (sVar23 != 0) goto LAB_002ce878;
      bVar58 = *(byte *)(extraout_x8 + 0x34);
      *puVar39 = 0;
    }
    else {
      uVar22 = (sVar23 | 0xf) + 1;
      puVar39 = (undefined1 *)FUN_0086ab34(uVar22);
      uStack_3e8 = uVar22 | 1;
      uStack_3d8 = SUB81(puVar39,0);
      uStack_3d7 = (undefined7)((ulong)puVar39 >> 8);
      uStack_3dc = (uint)(sVar23 >> 0x20);
      uStack_3e0 = (uint)sVar23;
LAB_002ce878:
      memmove(puVar39,pcVar18,sVar23);
      bVar58 = *(byte *)(extraout_x8 + 0x34);
      puVar39[sVar23] = 0;
    }
    if ((bVar58 & 1) != 0) {
      free(*(void **)(extraout_x8 + 0x3c));
    }
LAB_002ce7f8:
    *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_3dc,uStack_3e0);
    *(ulong *)(extraout_x8 + 0x34) = uStack_3e8;
    *(ulong *)(extraout_x8 + 0x3c) = CONCAT71(uStack_3d7,uStack_3d8);
  }
  else {
    if (((DAT_0093e388 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e388), iVar20 != 0)) {
      FUN_002e6a70();
      DAT_0093e380 = FUN_002e6b00(&DAT_0093f080);
      FUN_00850a04(&DAT_0093e388);
    }
    uVar25 = DAT_0093e380;
    if (((DAT_0093e3a0 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e3a0), iVar20 != 0)) {
      FUN_002e6b74();
      DAT_0093e398 = FUN_002e6bf0(&DAT_0093ed60);
      FUN_00850a04(&DAT_0093e3a0);
    }
    uVar26 = DAT_0093e398;
    if (((DAT_0093e3b8 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e3b8), iVar20 != 0)) {
      FUN_002e6c24();
      FUN_002e6de8(&DAT_0093f610);
      DAT_0093e3b0 = &DAT_0093f610;
      FUN_00850a04(&DAT_0093e3b8);
    }
    pcVar18 = DAT_0093e3b0;
    sVar23 = strlen(DAT_0093e3b0);
    if (0xffffffffffffffef < sVar23) {
      if (*(long *)(lVar1 + 0x28) == lStack_a8) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&uStack_3e8);
      }
      goto LAB_002cfca8;
    }
    if (sVar23 < 0x17) {
      pvVar36 = (void *)((ulong)&uStack_3e8 | 1);
      uStack_3e8 = CONCAT71(uStack_3e8._1_7_,(char)((uint)sVar23 << 1));
      if (sVar23 != 0) goto LAB_002ce508;
    }
    else {
      uVar22 = (sVar23 | 0xf) + 1;
      pvVar36 = (void *)FUN_0086ab34(uVar22);
      uStack_3e8 = uVar22 | 1;
      uStack_3d8 = SUB81(pvVar36,0);
      uStack_3d7 = (undefined7)((ulong)pvVar36 >> 8);
      uStack_3dc = (uint)(sVar23 >> 0x20);
      uStack_3e0 = (uint)sVar23;
LAB_002ce508:
      memmove(pvVar36,pcVar18,sVar23);
    }
    *(undefined1 *)((long)pvVar36 + sVar23) = 0;
    FUN_002c7a70(lVar21,uVar9,uVar25,uVar26,&uStack_3e8);
    if ((uStack_3e8 & 1) != 0) {
      free((void *)CONCAT71(uStack_3d7,uStack_3d8));
    }
    uStack_270 = 0;
    uStack_288 = 0;
    uStack_290 = 0;
    uStack_278 = 0;
    uStack_280 = 0;
    uVar22 = FUN_002c5f3c(lVar21,auStack_4ac,&uStack_290);
    if ((uVar22 & 1) == 0) {
      if (((DAT_0093e3d0 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e3d0), iVar20 != 0)) {
        FUN_002e6e24();
        FUN_002e6fd8(&DAT_0093f536);
        DAT_0093e3c8 = &DAT_0093f536;
        FUN_00850a04(&DAT_0093e3d0);
      }
      pcVar18 = DAT_0093e3c8;
      sVar23 = strlen(DAT_0093e3c8);
      if (0xffffffffffffffef < sVar23) {
        if (*(long *)(lVar1 + 0x28) == lStack_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&uStack_3e8);
        }
        goto LAB_002cfca8;
      }
      if (sVar23 < 0x17) {
        puVar39 = (undefined1 *)((ulong)&uStack_3e8 | 1);
        uStack_3e8 = CONCAT71(uStack_3e8._1_7_,(char)((uint)sVar23 << 1));
        if (sVar23 != 0) goto LAB_002ce8bc;
        bVar58 = *(byte *)(extraout_x8 + 0x34);
        *puVar39 = 0;
      }
      else {
        uVar22 = (sVar23 | 0xf) + 1;
        puVar39 = (undefined1 *)FUN_0086ab34(uVar22);
        uStack_3e8 = uVar22 | 1;
        uStack_3d8 = SUB81(puVar39,0);
        uStack_3d7 = (undefined7)((ulong)puVar39 >> 8);
        uStack_3dc = (uint)(sVar23 >> 0x20);
        uStack_3e0 = (uint)sVar23;
LAB_002ce8bc:
        memmove(puVar39,pcVar18,sVar23);
        bVar58 = *(byte *)(extraout_x8 + 0x34);
        puVar39[sVar23] = 0;
      }
      if ((bVar58 & 1) != 0) {
        free(*(void **)(extraout_x8 + 0x3c));
      }
      goto LAB_002ce7f8;
    }
    uStack_4b0 = 0;
    abStack_4b4[0] = 0;
    uVar22 = (ulong)(bStack_258 >> 1);
    if ((bStack_258 & 1) != 0) {
      uVar22 = uStack_250;
    }
    puStack_4d0 = (undefined8 *)0x0;
    puStack_4c8 = (undefined8 *)0x0;
    uVar3 = uVar22;
    if (0x77 < uVar22) {
      uVar3 = 0x78;
    }
    uVar29 = (ulong)(*pbVar33 >> 1);
    if ((*pbVar33 & 1) != 0) {
      uVar29 = *(ulong *)(pbVar33 + 8);
    }
    uStack_4c0 = 0;
    uVar4 = uVar29;
    if (0xfe < uVar29) {
      uVar4 = 0xff;
    }
    uVar5 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar5 = *(ulong *)(param_3 + 8);
    }
    uVar6 = uVar5;
    if (0xfe < uVar5) {
      uVar6 = 0xff;
    }
    uVar7 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar7 = *(ulong *)(param_4 + 8);
    }
    uVar8 = uVar7;
    if (0xfe < uVar7) {
      uVar8 = 0xff;
    }
    uVar24 = FUN_0030418c(&uStack_4b0,abStack_4b4,&puStack_4d0);
    if ((((uVar24 & 1) == 0) || ((long)puStack_4c8 - (long)puStack_4d0 != 0x41)) ||
       (abStack_4b4[0] - 3 < 0xfffffffe)) {
      if (((DAT_0093e3e8 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_0093e3e8), iVar20 != 0)) {
        FUN_002e7034();
        FUN_002e7234(&DAT_0093fa6a);
        DAT_0093e3e0 = &DAT_0093fa6a;
        FUN_00850a04(&DAT_0093e3e8);
      }
      pcVar18 = DAT_0093e3e0;
      sVar23 = strlen(DAT_0093e3e0);
      if (0xffffffffffffffef < sVar23) {
        if (*(long *)(lVar1 + 0x28) == lStack_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&uStack_3e8);
        }
        goto LAB_002cfca8;
      }
      if (sVar23 < 0x17) {
        puVar39 = (undefined1 *)((ulong)&uStack_3e8 | 1);
        uStack_3e8 = CONCAT71(uStack_3e8._1_7_,(char)((uint)sVar23 << 1));
        if (sVar23 != 0) goto LAB_002ce900;
        bVar58 = *(byte *)(extraout_x8 + 0x34);
        *puVar39 = 0;
      }
      else {
        uVar22 = (sVar23 | 0xf) + 1;
        puVar39 = (undefined1 *)FUN_0086ab34(uVar22);
        uStack_3e8 = uVar22 | 1;
        uStack_3d8 = SUB81(puVar39,0);
        uStack_3d7 = (undefined7)((ulong)puVar39 >> 8);
        uStack_3dc = (uint)(sVar23 >> 0x20);
        uStack_3e0 = (uint)sVar23;
LAB_002ce900:
        memmove(puVar39,pcVar18,sVar23);
        bVar58 = *(byte *)(extraout_x8 + 0x34);
        puVar39[sVar23] = 0;
      }
      if ((bVar58 & 1) != 0) {
        free(*(void **)(extraout_x8 + 0x3c));
      }
      uVar66 = (undefined1)uStack_3e0;
      uVar68 = (undefined1)(uStack_3e0 >> 8);
      uVar70 = (undefined1)(uStack_3e0 >> 0x10);
      uVar72 = (undefined1)(uStack_3e0 >> 0x18);
      uVar74 = (undefined1)uStack_3dc;
      uVar76 = (undefined1)(uStack_3dc >> 8);
      uVar78 = (undefined1)(uStack_3dc >> 0x10);
      uVar80 = (undefined1)(uStack_3dc >> 0x18);
      uVar57 = (undefined1)uStack_3e8;
      uVar59 = (undefined1)(uStack_3e8 >> 8);
      uVar60 = (undefined1)(uStack_3e8 >> 0x10);
      uVar61 = (undefined1)(uStack_3e8 >> 0x18);
      uVar62 = (undefined1)(uStack_3e8 >> 0x20);
      uVar63 = (undefined1)(uStack_3e8 >> 0x28);
      uVar64 = (undefined1)(uStack_3e8 >> 0x30);
      uVar65 = (undefined1)(uStack_3e8 >> 0x38);
      uVar25 = CONCAT71(uStack_3d7,uStack_3d8);
LAB_002ce6a4:
      *(ulong *)(extraout_x8 + 0x38) =
           CONCAT17(uVar80,CONCAT16(uVar78,CONCAT15(uVar76,CONCAT14(uVar74,CONCAT13(uVar72,CONCAT12(
                                                  uVar70,CONCAT11(uVar68,uVar66)))))));
      *(ulong *)(extraout_x8 + 0x34) =
           CONCAT17(uVar65,CONCAT16(uVar64,CONCAT15(uVar63,CONCAT14(uVar62,CONCAT13(uVar61,CONCAT12(
                                                  uVar60,CONCAT11(uVar59,uVar57)))))));
      *(undefined8 *)(extraout_x8 + 0x3c) = uVar25;
    }
    else {
      uStack_3e8 = (uVar3 & 0xff) << 0x28;
      uStack_3e8._0_7_ = CONCAT16((char)uVar4,(undefined6)uStack_3e8);
      uStack_29b = 0;
      uStack_29f = 0;
      uStack_2a3 = 0;
      uStack_2e7 = 0;
      uVar32 = (uStack_25c & 0xff00ff00) >> 8 | (uStack_25c & 0xff00ff) << 8;
      uStack_3dc = uVar32 >> 0x10 | uVar32 << 0x10;
      uStack_3d0 = (undefined1)uStack_1f0;
      uStack_3cf = (undefined7)((ulong)uStack_1f0 >> 8);
      uStack_3d8 = (undefined1)uStack_1f8;
      uStack_3d7 = (undefined7)((ulong)uStack_1f8 >> 8);
      uStack_3c0 = (undefined1)uStack_1e0;
      uStack_3bf = (undefined7)((ulong)uStack_1e0 >> 8);
      uStack_3c8 = (undefined1)uStack_1e8;
      uStack_3c7 = (undefined7)((ulong)uStack_1e8 >> 8);
      uStack_3b0 = (undefined1)lStack_1d0;
      uStack_3af = (undefined7)((ulong)lStack_1d0 >> 8);
      uStack_3b8 = (undefined1)lStack_1d8;
      uStack_3b7 = (undefined7)((ulong)lStack_1d8 >> 8);
      uStack_3e0 = (uint)(byte)uVar8;
      uStack_3a0 = (undefined1)uStack_1c0;
      uStack_39f = (undefined7)((ulong)uStack_1c0 >> 8);
      uStack_3a8 = (undefined1)uStack_1c8;
      uStack_3a7 = (undefined7)((ulong)uStack_1c8 >> 8);
      uStack_380 = (undefined1)uStack_1a0;
      uStack_37f = (undefined7)((ulong)uStack_1a0 >> 8);
      uStack_388 = (undefined1)uStack_1a8;
      uStack_387 = (undefined7)((ulong)uStack_1a8 >> 8);
      uStack_390 = (undefined1)uStack_1b0;
      uStack_38f = (undefined7)((ulong)uStack_1b0 >> 8);
      uStack_398 = (undefined1)uStack_1b8;
      uStack_397 = (undefined7)((ulong)uStack_1b8 >> 8);
      uStack_370 = (undefined1)uStack_190;
      uStack_36f = (undefined7)((ulong)uStack_190 >> 8);
      uStack_378 = (undefined1)uStack_198;
      uStack_377 = (undefined7)((ulong)uStack_198 >> 8);
      uStack_360 = (undefined1)uStack_180;
      uStack_35f = (undefined7)((ulong)uStack_180 >> 8);
      uStack_368 = (undefined1)uStack_188;
      uStack_367 = (undefined7)((ulong)uStack_188 >> 8);
      uStack_3e8 = CONCAT17((char)uVar6,
                            CONCAT34(CONCAT21((short)((uint7)(undefined7)uStack_3e8 >> 0x28),
                                              cStack_25f),0x37504f4b));
      bStack_2e8 = abStack_4b4[0];
      uStack_350 = (undefined1)uStack_170;
      uStack_34f = (undefined7)((ulong)uStack_170 >> 8);
      uStack_358 = (undefined1)uStack_178;
      uStack_357 = (undefined7)((ulong)uStack_178 >> 8);
      uStack_340 = (undefined1)uStack_160;
      uStack_33f = (undefined7)((ulong)uStack_160 >> 8);
      uStack_348 = (undefined1)uStack_168;
      uStack_347 = (undefined7)((ulong)uStack_168 >> 8);
      auVar91 = NEON_rev32(auStack_118,1);
      uStack_330 = (undefined1)uStack_150;
      uStack_32f = (undefined7)((ulong)uStack_150 >> 8);
      uStack_338 = (undefined1)uStack_158;
      uStack_337 = (undefined7)((ulong)uStack_158 >> 8);
      uStack_320 = (undefined1)uStack_140;
      uStack_31f = (undefined7)((ulong)uStack_140 >> 8);
      uStack_328 = (undefined1)uStack_148;
      uStack_327 = (undefined7)((ulong)uStack_148 >> 8);
      uStack_300 = (undefined1)uStack_120;
      uStack_2ff = (undefined7)((ulong)uStack_120 >> 8);
      uStack_308 = (undefined1)uStack_128;
      uStack_307 = (undefined7)((ulong)uStack_128 >> 8);
      uStack_310 = (undefined1)uStack_130;
      uStack_30f = (undefined7)((ulong)uStack_130 >> 8);
      uStack_318 = (undefined1)uStack_138;
      uStack_317 = (undefined7)((ulong)uStack_138 >> 8);
      uStack_2f0 = auVar91[8];
      uStack_2ef = auVar91._9_7_;
      uStack_2f8 = auVar91[0];
      uStack_2f7 = auVar91._1_7_;
      uStack_2dc = (undefined5)puStack_4d0[1];
      uStack_2d7 = (undefined3)((ulong)puStack_4d0[1] >> 0x28);
      uStack_2e4 = (undefined5)*puStack_4d0;
      uStack_2df = (undefined3)((ulong)*puStack_4d0 >> 0x28);
      auVar91 = *(undefined1 (*) [16])(puStack_4d0 + 4);
      auVar90 = *(undefined1 (*) [16])(puStack_4d0 + 2);
      uStack_2cc = auVar90._8_5_;
      uStack_2c7 = auVar90._13_3_;
      uStack_2d4 = auVar90._0_5_;
      uStack_2cf = auVar90._5_3_;
      uStack_2bc = auVar91._8_5_;
      uStack_2b7 = auVar91._13_3_;
      uStack_2c4 = auVar91._0_5_;
      uStack_2bf = auVar91._5_3_;
      uStack_2ac = (undefined5)puStack_4d0[7];
      uStack_2b4 = (undefined5)puStack_4d0[6];
      uStack_2af = (undefined3)((ulong)puStack_4d0[6] >> 0x28);
      uStack_2a7 = CONCAT13(*(undefined1 *)(puStack_4d0 + 8),(int3)((ulong)puStack_4d0[7] >> 0x28));
      *(undefined1 *)(puStack_4d0 + 8) = 0;
      puStack_4d0[1] = 0;
      *puStack_4d0 = 0;
      puStack_4d0[3] = 0;
      puStack_4d0[2] = 0;
      puStack_4d0[5] = 0;
      puStack_4d0[4] = 0;
      puStack_4d0[7] = 0;
      puStack_4d0[6] = 0;
      uVar24 = FUN_002f1c7c(&uStack_2a3,0x10);
      if ((uVar24 & 1) == 0) {
        uVar25 = FUN_002cffc8();
        FUN_002c318c(&uStack_4a0,uVar25);
        if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
          free(*(void **)(extraout_x8 + 0x3c));
        }
        uVar66 = (undefined1)uStack_498;
        uVar68 = (undefined1)(uStack_498 >> 8);
        uVar70 = (undefined1)(uStack_498 >> 0x10);
        uVar72 = (undefined1)(uStack_498 >> 0x18);
        uVar74 = (undefined1)uStack_494;
        uVar76 = (undefined1)((uint)uStack_494 >> 8);
        uVar78 = (undefined1)((uint)uStack_494 >> 0x10);
        uVar80 = (undefined1)((uint)uStack_494 >> 0x18);
        uVar57 = (undefined1)uStack_4a0;
        uVar59 = (undefined1)(uStack_4a0 >> 8);
        uVar60 = (undefined1)(uStack_4a0 >> 0x10);
        uVar61 = (undefined1)(uStack_4a0 >> 0x18);
        uVar62 = (undefined1)(uStack_4a0 >> 0x20);
        uVar63 = (undefined1)(uStack_4a0 >> 0x28);
        uVar64 = (undefined1)(uStack_4a0 >> 0x30);
        uVar65 = (undefined1)(uStack_4a0 >> 0x38);
        uVar25 = CONCAT44(uStack_48c,uStack_490);
        goto LAB_002ce6a4;
      }
      pvStack_4e8 = (void *)0x0;
      pvStack_4e0 = (void *)0x0;
      uStack_4d8 = 0;
      FUN_002cb0d0(&pvStack_4e8,uVar3 + uVar4 + uVar6 + uVar8 + 0x155);
      FUN_002e14cc(&pvStack_4e8,pvStack_4e0,&uStack_3e8,auStack_293,0x155);
      puVar39 = auStack_257;
      if ((bStack_258 & 1) != 0) {
        puVar39 = puStack_248;
      }
      if ((uVar22 != 0) && (puVar39 != (undefined1 *)0x0)) {
        FUN_002e14cc(&pvStack_4e8,pvStack_4e0,puVar39,puVar39 + uVar3,uVar3);
      }
      pbVar37 = *(byte **)(pbVar33 + 0x10);
      if ((*pbVar33 & 1) == 0) {
        pbVar37 = pbVar33 + 1;
      }
      if ((uVar29 != 0) && (pbVar37 != (byte *)0x0)) {
        FUN_002e14cc(&pvStack_4e8,pvStack_4e0,pbVar37,pbVar37 + uVar4,uVar4);
      }
      pbVar33 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar33 = param_3 + 1;
      }
      if ((uVar5 != 0) && (pbVar33 != (byte *)0x0)) {
        FUN_002e14cc(&pvStack_4e8,pvStack_4e0,pbVar33,pbVar33 + uVar6);
      }
      pbVar33 = *(byte **)(param_4 + 0x10);
      if ((*param_4 & 1) == 0) {
        pbVar33 = param_4 + 1;
      }
      if ((uVar7 != 0) && (pbVar33 != (byte *)0x0)) {
        FUN_002e14cc(&pvStack_4e8,pvStack_4e0,pbVar33,pbVar33 + uVar8);
      }
      uVar22 = FUN_002c7e28(lVar21,auStack_4ac,5,pvStack_4e8,(long)pvStack_4e0 - (long)pvStack_4e8,
                            &uStack_290,0);
      if ((uVar22 & 1) == 0) {
        uVar25 = FUN_002d0064();
        FUN_002c318c(&uStack_4a0,uVar25);
        if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
          free(*(void **)(extraout_x8 + 0x3c));
        }
        *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_494,uStack_498);
        *(ulong *)(extraout_x8 + 0x34) = uStack_4a0;
        *(ulong *)(extraout_x8 + 0x3c) = CONCAT44(uStack_48c,uStack_490);
      }
      else {
        pvStack_500 = (void *)0x0;
        uStack_4f8 = 0;
        uStack_4f0 = 0;
        uVar22 = FUN_002c3318(lVar21,auStack_4ac,5,&pvStack_500);
        if ((uVar22 & 1) == 0) {
          uVar25 = FUN_002d0100();
          FUN_002c318c(&uStack_4a0,uVar25);
LAB_002ced50:
          bVar58 = *(byte *)(extraout_x8 + 0x34);
joined_r0x002ced54:
          if ((bVar58 & 1) != 0) {
            free(*(void **)(extraout_x8 + 0x3c));
          }
          *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_494,uStack_498);
          *(ulong *)(extraout_x8 + 0x34) = uStack_4a0;
          *(ulong *)(extraout_x8 + 0x3c) = CONCAT44(uStack_48c,uStack_490);
        }
        else {
          uStack_510 = 0;
          puStack_508 = (undefined8 *)0x0;
          uVar22 = FUN_002c9138(lVar21,5,&pvStack_500,&uStack_290,&puStack_508,&uStack_510);
          puVar19 = puStack_508;
          if ((uVar22 & 1) == 0) {
            uVar25 = FUN_002d019c();
            FUN_002c318c(&uStack_4a0,uVar25);
            goto LAB_002ced50;
          }
          if (uStack_510 < 0x55) {
            uVar25 = FUN_002d0238();
            FUN_002c318c(&uStack_4a0,uVar25);
            goto LAB_002ced50;
          }
          uStack_438 = puStack_508[1];
          uVar25 = *puStack_508;
          uStack_428 = puStack_508[3];
          uStack_430 = puStack_508[2];
          uStack_408 = puStack_508[7];
          uStack_410 = puStack_508[6];
          uStack_400 = puStack_508[8];
          uStack_440._0_4_ = (int)uVar25;
          uStack_3f0 = (undefined5)((ulong)*(undefined8 *)((long)puStack_508 + 0x4d) >> 0x18);
          uStack_3f8 = (undefined5)puStack_508[9];
          uStack_3f3 = (undefined3)((ulong)puStack_508[9] >> 0x28);
          uStack_418 = SUB168(*(undefined1 (*) [16])(puStack_508 + 4),8);
          uStack_420 = SUB168(*(undefined1 (*) [16])(puStack_508 + 4),0);
          uStack_440 = uVar25;
          if ((int)uStack_440 != 0x37524f4b) {
            uVar25 = FUN_002d02d4();
            FUN_002c318c(&uStack_4a0,uVar25);
            goto LAB_002ced50;
          }
          uStack_440._6_2_ = (ushort)((ulong)uVar25 >> 0x30);
          uStack_440._4_1_ = (char)((ulong)uVar25 >> 0x20);
          uVar35 = (uint)uStack_440._6_2_;
          uVar32 = (uint)(uStack_440._6_2_ >> 8) | (uVar35 & 0xff00ff) << 8;
          uVar22 = (ulong)uVar32;
          *(char *)((long)extraout_x8 + 1) = uStack_440._4_1_;
          if (uVar22 + 0x55 != uStack_510) {
            uVar25 = FUN_002d0370();
            FUN_002c318c(&uStack_4a0,uVar25);
            bVar58 = *(byte *)(extraout_x8 + 0x34);
            goto joined_r0x002ced54;
          }
          if (uStack_440._4_1_ == '\0') {
            if ((uVar32 < 0x10) ||
               (uStack_440._5_1_ = (byte)((ulong)uVar25 >> 0x28), uStack_440._5_1_ != bStack_2e8)) {
              uVar25 = FUN_002d0720();
              FUN_002c318c(&uStack_4a0,uVar25);
              if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                free(*(void **)(extraout_x8 + 0x3c));
              }
              *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_494,uStack_498);
              *(ulong *)(extraout_x8 + 0x34) = uStack_4a0;
              *(ulong *)(extraout_x8 + 0x3c) = CONCAT44(uStack_48c,uStack_490);
              goto joined_r0x002ced74;
            }
            pvStack_528 = (void *)0x0;
            pvStack_520 = (void *)0x0;
            pvStack_518 = (void *)0x0;
            FUN_002d07bc(&uStack_290,&uStack_280,uStack_270,&uStack_3e8,&pvStack_528);
            if ((ulong)((long)pvStack_520 - (long)pvStack_528) < 0x10000) {
              puStack_540 = (ulong *)0x0;
              puStack_538 = (ulong *)0x0;
              pvStack_530 = (void *)0x0;
              FUN_002cb0d0(&puStack_540,uVar22 + ((long)pvStack_520 - (long)pvStack_528) + 0x84);
              FUN_002e14cc(&puStack_540,puStack_538,(ulong)&uStack_440 | 5,(ulong)&uStack_440 | 6,1)
              ;
              FUN_002e14cc(&puStack_540,puStack_538,(long)&uStack_430 + 4,auStack_3eb,0x41);
              FUN_002e14cc(&puStack_540,puStack_538,&uStack_290,&uStack_280,0x10);
              FUN_002e14cc(&puStack_540,puStack_538,&uStack_280,&uStack_270,0x10);
              FUN_002e14cc(&puStack_540,puStack_538,&uStack_2a3,auStack_293,0x10);
              FUN_002e14cc(&puStack_540,puStack_538,&uStack_270,auStack_26c,4);
              FUN_002e14cc(&puStack_540,puStack_538,(ulong)&uStack_440 | 8,(long)&uStack_430 + 4,0xc
                          );
              auStack_544[0] =
                   (ushort)((uint)((int)pvStack_520 - (int)pvStack_528) >> 8) & 0xff |
                   (ushort)(((int)pvStack_520 - (int)pvStack_528 & 0xff00ffU) << 8);
              FUN_002e14cc(&puStack_540,puStack_538,auStack_544,(ulong)auStack_544 | 2,2);
              if ((pvStack_528 != (void *)0x0) && ((long)pvStack_520 - (long)pvStack_528 != 0)) {
                FUN_002e14cc(&puStack_540,puStack_538,pvStack_528,pvStack_520,
                             (long)pvStack_520 - (long)pvStack_528);
              }
              if (uVar35 != 0) {
                FUN_002e14cc(&puStack_540,puStack_538,(long)puVar19 + 0x55,
                             (long)puVar19 + 0x55 + uVar22,uVar22);
              }
              puStack_560 = (ulong *)0x0;
              puStack_558 = (ulong *)0x0;
              uStack_550 = 0;
              uVar22 = FUN_003044a0(uStack_4b0,puStack_540,(long)puStack_538 - (long)puStack_540,
                                    &puStack_560);
              if ((uVar22 & 1) == 0) {
                uVar25 = FUN_002d0990();
                FUN_002c318c(&uStack_4a0,uVar25);
                if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                  free(*(void **)(extraout_x8 + 0x3c));
                }
                uVar65 = (undefined1)uStack_498;
                uVar66 = (undefined1)(uStack_498 >> 8);
                uVar68 = (undefined1)(uStack_498 >> 0x10);
                uVar70 = (undefined1)(uStack_498 >> 0x18);
                uVar72 = (undefined1)uStack_494;
                uVar74 = (undefined1)((uint)uStack_494 >> 8);
                uVar76 = (undefined1)((uint)uStack_494 >> 0x10);
                uVar78 = (undefined1)((uint)uStack_494 >> 0x18);
                bVar58 = (byte)uStack_4a0;
                uVar57 = (undefined1)(uStack_4a0 >> 8);
                uVar59 = (undefined1)(uStack_4a0 >> 0x10);
                uVar60 = (undefined1)(uStack_4a0 >> 0x18);
                uVar61 = (undefined1)(uStack_4a0 >> 0x20);
                uVar62 = (undefined1)(uStack_4a0 >> 0x28);
                uVar63 = (undefined1)(uStack_4a0 >> 0x30);
                uVar64 = (undefined1)(uStack_4a0 >> 0x38);
                pvStack_568 = (void *)CONCAT44(uStack_48c,uStack_490);
                puVar27 = puStack_540;
                puVar30 = puStack_538;
LAB_002cf2c8:
                *(ulong *)(extraout_x8 + 0x38) =
                     CONCAT17(uVar78,CONCAT16(uVar76,CONCAT15(uVar74,CONCAT14(uVar72,CONCAT13(uVar70
                                                  ,CONCAT12(uVar68,CONCAT11(uVar66,uVar65)))))));
                *(ulong *)(extraout_x8 + 0x34) =
                     CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13(uVar60
                                                  ,CONCAT12(uVar59,CONCAT11(uVar57,bVar58)))))));
                *(void **)(extraout_x8 + 0x3c) = pvStack_568;
                memset(puVar27,0,(long)puVar30 - (long)puVar27);
              }
              else {
                memset(puStack_540,0,(long)puStack_538 - (long)puStack_540);
                if (0x5b < (ulong)((long)puStack_558 - (long)puStack_560)) {
                  uVar22 = *puStack_560;
                  uStack_498 = (uint)puStack_560[1];
                  uStack_494 = (undefined4)(puStack_560[1] >> 0x20);
                  uStack_4a0._0_4_ = (int)uVar22;
                  uStack_478 = (undefined4)puStack_560[5];
                  uStack_474 = (undefined4)(puStack_560[5] >> 0x20);
                  uStack_480 = (undefined4)puStack_560[4];
                  uStack_47c = (undefined4)(puStack_560[4] >> 0x20);
                  uStack_468 = (undefined4)puStack_560[7];
                  uStack_464 = (undefined4)(puStack_560[7] >> 0x20);
                  uStack_470 = (undefined4)puStack_560[6];
                  uStack_46c = (undefined4)(puStack_560[6] >> 0x20);
                  uStack_458 = (undefined4)puStack_560[9];
                  uStack_460 = (undefined4)puStack_560[8];
                  uStack_45c = (undefined4)(puStack_560[8] >> 0x20);
                  uStack_44c = *(undefined8 *)((long)puStack_560 + 0x54);
                  uVar25 = *(undefined8 *)((long)puStack_560 + 0x4c);
                  uStack_454 = (undefined4)uVar25;
                  uStack_450 = (undefined4)((ulong)uVar25 >> 0x20);
                  uStack_488 = (undefined4)puStack_560[3];
                  uStack_484 = (undefined4)(puStack_560[3] >> 0x20);
                  uStack_490 = (undefined4)puStack_560[2];
                  uStack_48c = (undefined4)(puStack_560[2] >> 0x20);
                  uStack_4a0 = uVar22;
                  if (((int)uStack_4a0 == 0x37444f4b) &&
                     (uStack_4a0._4_1_ = (char)(uVar22 >> 0x20), uStack_4a0._4_1_ == '\x03')) {
                    uStack_4a0._5_1_ = (char)(uVar22 >> 0x28);
                    if ((uStack_4a0._5_1_ == cStack_25f) &&
                       (uVar32 = (uStack_498 & 0xff00ff00) >> 8 | (uStack_498 & 0xff00ff) << 8,
                       (uVar32 >> 0x10 | uVar32 << 0x10) == uStack_25c)) {
                      uStack_4a0._6_2_ = (ushort)(uVar22 >> 0x30);
                      uVar32 = (uint)uStack_4a0._6_2_;
                      uVar22 = (ulong)((uint)(uStack_4a0._6_2_ >> 8) | (uVar32 & 0xff00ff) << 8);
                      if (((long)puStack_558 - (long)puStack_560) - 0x5cU == uVar22 * 0xc) {
                        uVar11 = (ushort)uStack_44c >> 8 | (ushort)uStack_44c << 8;
                        uVar26 = NEON_rev32(CONCAT44(uStack_490,uStack_494),1);
                        uVar2 = 0x3c;
                        if (0xfef0 < (ushort)(uVar11 - 0x12d)) {
                          uVar2 = uVar11;
                        }
                        *(undefined8 *)(extraout_x8 + 2) = uVar26;
                        extraout_x8[0xe] = uVar2;
                        *(ulong *)(extraout_x8 + 10) = CONCAT44(uStack_480,uStack_484);
                        *plVar40 = CONCAT44(uStack_488,uStack_48c);
                        *(ulong *)(extraout_x8 + 0x13) = CONCAT44(uStack_470,uStack_474);
                        *puVar28 = CONCAT44(uStack_478,uStack_47c);
                        *(ulong *)(extraout_x8 + 0x1b) = CONCAT44(uStack_460,uStack_464);
                        *puVar41 = CONCAT44(uStack_468,uStack_46c);
                        *(undefined8 *)(extraout_x8 + 0x23) = uVar25;
                        *(ulong *)(extraout_x8 + 0x1f) = CONCAT44(uStack_458,uStack_45c);
                        if ((int)((ulong)uVar26 >> 0x20) - 0xe11U < 0xfffff22b) {
                          uVar25 = FUN_002d0c9c();
                          FUN_002c318c(&bStack_578,uVar25);
                        }
                        else if (*plVar40 == lStack_1d8 && *(long *)(extraout_x8 + 10) == lStack_1d0
                                ) {
                          uVar26 = *(undefined8 *)(extraout_x8 + 0x13);
                          uVar25 = *puVar28;
                          auVar91[1] = -((char)((ulong)uVar25 >> 8) != '\0');
                          auVar91[0] = -((char)uVar25 != '\0');
                          auVar91[2] = -((char)((ulong)uVar25 >> 0x10) != '\0');
                          auVar91[3] = -((char)((ulong)uVar25 >> 0x18) != '\0');
                          auVar91[4] = -((char)((ulong)uVar25 >> 0x20) != '\0');
                          auVar91[5] = -((char)((ulong)uVar25 >> 0x28) != '\0');
                          auVar91[6] = -((char)((ulong)uVar25 >> 0x30) != '\0');
                          auVar91[7] = -((char)((ulong)uVar25 >> 0x38) != '\0');
                          auVar91[8] = -((char)uVar26 != '\0');
                          auVar91[9] = -((char)((ulong)uVar26 >> 8) != '\0');
                          auVar91[10] = -((char)((ulong)uVar26 >> 0x10) != '\0');
                          auVar91[0xb] = -((char)((ulong)uVar26 >> 0x18) != '\0');
                          auVar91[0xc] = -((char)((ulong)uVar26 >> 0x20) != '\0');
                          auVar91[0xd] = -((char)((ulong)uVar26 >> 0x28) != '\0');
                          auVar91[0xe] = -((char)((ulong)uVar26 >> 0x30) != '\0');
                          auVar91[0xf] = -((char)((ulong)uVar26 >> 0x38) != '\0');
                          bVar58 = NEON_umaxv(auVar91,1);
                          if ((bVar58 & 1) != 0) {
                            uVar16 = *(undefined8 *)(extraout_x8 + 0x1b);
                            uVar15 = *puVar41;
                            uVar26 = *(undefined8 *)(extraout_x8 + 0x23);
                            uVar25 = *(undefined8 *)(extraout_x8 + 0x1f);
                            bVar58 = ~-((char)uVar25 == '\0');
                            bVar43 = ~-((char)((ulong)uVar25 >> 8) == '\0');
                            bVar45 = ~-((char)((ulong)uVar25 >> 0x10) == '\0');
                            bVar47 = ~-((char)((ulong)uVar25 >> 0x18) == '\0');
                            bVar49 = ~-((char)((ulong)uVar25 >> 0x20) == '\0');
                            bVar51 = ~-((char)((ulong)uVar25 >> 0x28) == '\0');
                            bVar53 = ~-((char)((ulong)uVar25 >> 0x30) == '\0');
                            bVar55 = ~-((char)((ulong)uVar25 >> 0x38) == '\0');
                            bVar67 = ~-((char)uVar26 == '\0') & 1;
                            bVar69 = ~-((char)((ulong)uVar26 >> 8) == '\0') & 2;
                            bVar71 = ~-((char)((ulong)uVar26 >> 0x10) == '\0') & 4;
                            bVar73 = ~-((char)((ulong)uVar26 >> 0x18) == '\0') & 8;
                            bVar75 = ~-((char)((ulong)uVar26 >> 0x20) == '\0') & 0x10;
                            bVar77 = ~-((char)((ulong)uVar26 >> 0x28) == '\0') & 0x20;
                            bVar79 = ~-((char)((ulong)uVar26 >> 0x30) == '\0') & 0x40;
                            bVar81 = ~-((char)((ulong)uVar26 >> 0x38) == '\0') & 0x80;
                            bVar42 = ~-((char)uVar15 == '\0');
                            bVar44 = ~-((char)((ulong)uVar15 >> 8) == '\0');
                            bVar46 = ~-((char)((ulong)uVar15 >> 0x10) == '\0');
                            bVar48 = ~-((char)((ulong)uVar15 >> 0x18) == '\0');
                            bVar50 = ~-((char)((ulong)uVar15 >> 0x20) == '\0');
                            bVar52 = ~-((char)((ulong)uVar15 >> 0x28) == '\0');
                            bVar54 = ~-((char)((ulong)uVar15 >> 0x30) == '\0');
                            bVar56 = ~-((char)((ulong)uVar15 >> 0x38) == '\0');
                            bVar82 = ~-((char)uVar16 == '\0') & 1;
                            bVar83 = ~-((char)((ulong)uVar16 >> 8) == '\0') & 2;
                            bVar84 = ~-((char)((ulong)uVar16 >> 0x10) == '\0') & 4;
                            bVar85 = ~-((char)((ulong)uVar16 >> 0x18) == '\0') & 8;
                            bVar86 = ~-((char)((ulong)uVar16 >> 0x20) == '\0') & 0x10;
                            bVar87 = ~-((char)((ulong)uVar16 >> 0x28) == '\0') & 0x20;
                            bVar88 = ~-((char)((ulong)uVar16 >> 0x30) == '\0') & 0x40;
                            bVar89 = ~-((char)((ulong)uVar16 >> 0x38) == '\0') & 0x80;
                            auVar90[8] = bVar67;
                            auVar90._0_8_ =
                                 CONCAT17(bVar55,CONCAT16(bVar53,CONCAT15(bVar51,CONCAT14(bVar49,
                                                  CONCAT13(bVar47,CONCAT12(bVar45,CONCAT11(bVar43,
                                                  bVar58))))))) & 0x8040201008040201;
                            auVar90[9] = bVar69;
                            auVar90[10] = bVar71;
                            auVar90[0xb] = bVar73;
                            auVar90[0xc] = bVar75;
                            auVar90[0xd] = bVar77;
                            auVar90[0xe] = bVar79;
                            auVar90[0xf] = bVar81;
                            auVar12[8] = bVar67;
                            auVar12._0_8_ =
                                 CONCAT17(bVar55,CONCAT16(bVar53,CONCAT15(bVar51,CONCAT14(bVar49,
                                                  CONCAT13(bVar47,CONCAT12(bVar45,CONCAT11(bVar43,
                                                  bVar58))))))) & 0x8040201008040201;
                            auVar12[9] = bVar69;
                            auVar12[10] = bVar71;
                            auVar12[0xb] = bVar73;
                            auVar12[0xc] = bVar75;
                            auVar12[0xd] = bVar77;
                            auVar12[0xe] = bVar79;
                            auVar12[0xf] = bVar81;
                            auVar91 = NEON_ext(auVar90,auVar12,8,1);
                            auVar13[8] = bVar82;
                            auVar13._0_8_ =
                                 CONCAT17(bVar56,CONCAT16(bVar54,CONCAT15(bVar52,CONCAT14(bVar50,
                                                  CONCAT13(bVar48,CONCAT12(bVar46,CONCAT11(bVar44,
                                                  bVar42))))))) & 0x8040201008040201;
                            auVar13[9] = bVar83;
                            auVar13[10] = bVar84;
                            auVar13[0xb] = bVar85;
                            auVar13[0xc] = bVar86;
                            auVar13[0xd] = bVar87;
                            auVar13[0xe] = bVar88;
                            auVar13[0xf] = bVar89;
                            auVar14[8] = bVar82;
                            auVar14._0_8_ =
                                 CONCAT17(bVar56,CONCAT16(bVar54,CONCAT15(bVar52,CONCAT14(bVar50,
                                                  CONCAT13(bVar48,CONCAT12(bVar46,CONCAT11(bVar44,
                                                  bVar42))))))) & 0x8040201008040201;
                            auVar14[9] = bVar83;
                            auVar14[10] = bVar84;
                            auVar14[0xb] = bVar85;
                            auVar14[0xc] = bVar86;
                            auVar14[0xd] = bVar87;
                            auVar14[0xe] = bVar88;
                            auVar14[0xf] = bVar89;
                            auVar90 = NEON_ext(auVar13,auVar14,8,1);
                            if (CONCAT22((CONCAT11(auVar91[0],bVar58) & 0xff01) +
                                         (CONCAT11(auVar91[1],bVar43) & 0xff02) +
                                         (CONCAT11(auVar91[2],bVar45) & 0xff04) +
                                         (CONCAT11(auVar91[3],bVar47) & 0xff08) +
                                         (CONCAT11(auVar91[4],bVar49) & 0xff10) +
                                         (CONCAT11(auVar91[5],bVar51) & 0xff20) +
                                         (CONCAT11(auVar91[6],bVar53) & 0xff40) +
                                         (CONCAT11(auVar91[7],bVar55) & 0xff80),
                                         (CONCAT11(auVar90[0],bVar42) & 0xff01) +
                                         (CONCAT11(auVar90[1],bVar44) & 0xff02) +
                                         (CONCAT11(auVar90[2],bVar46) & 0xff04) +
                                         (CONCAT11(auVar90[3],bVar48) & 0xff08) +
                                         (CONCAT11(auVar90[4],bVar50) & 0xff10) +
                                         (CONCAT11(auVar90[5],bVar52) & 0xff20) +
                                         (CONCAT11(auVar90[6],bVar54) & 0xff40) +
                                         (CONCAT11(auVar90[7],bVar56) & 0xff80)) != 0) {
                              FUN_002d0e70(puVar38,uVar22);
                              if (uVar32 != 0) {
                                puVar27 = puStack_560 + 0xc;
                                if (uVar22 < 2) {
                                  uVar22 = 1;
                                }
                                do {
                                  sVar10 = *(short *)((long)puVar27 + -4);
                                  uStack_576 = *(ushort *)((long)puVar27 + -2) >> 8 |
                                               *(ushort *)((long)puVar27 + -2) << 8;
                                  uVar29 = *puVar27;
                                  bStack_578 = (byte)((ushort)sVar10 >> 8);
                                  uStack_577 = (undefined1)sVar10;
                                  uVar3 = (uVar29 & 0xff00ff00ff00ff00) >> 8 |
                                          (uVar29 & 0xff00ff00ff00ff) << 8;
                                  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 |
                                          (uVar3 & 0xffff0000ffff) << 0x10;
                                  uStack_570 = uVar3 >> 0x20 | uVar3 << 0x20;
                                  if ((sVar10 != 0) && (uVar29 != 0)) {
                                    FUN_002d0f28(puVar38,&bStack_578);
                                  }
                                  uVar22 = uVar22 - 1;
                                  puVar27 = (ulong *)((long)puVar27 + 0xc);
                                } while (uVar22 != 0);
                              }
                              memset(puStack_560,0,(long)puStack_558 - (long)puStack_560);
                              if (*(long *)(extraout_x8 + 0x28) == *(long *)(extraout_x8 + 0x2c)) {
                                uVar25 = FUN_002d1030();
                                FUN_002c318c(&bStack_578,uVar25);
                                if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                                  free(*(void **)(extraout_x8 + 0x3c));
                                }
                                uVar65 = (undefined1)uStack_570;
                                uVar66 = (undefined1)(uStack_570 >> 8);
                                uVar68 = (undefined1)(uStack_570 >> 0x10);
                                uVar70 = (undefined1)(uStack_570 >> 0x18);
                                uVar72 = (undefined1)(uStack_570 >> 0x20);
                                uVar74 = (undefined1)(uStack_570 >> 0x28);
                                uVar76 = (undefined1)(uStack_570 >> 0x30);
                                uVar78 = (undefined1)(uStack_570 >> 0x38);
                                uVar59 = (undefined1)uStack_576;
                                uVar60 = (undefined1)(uStack_576 >> 8);
                                uVar61 = (undefined1)uStack_574;
                                uVar62 = (undefined1)((uint)uStack_574 >> 8);
                                uVar63 = (undefined1)((uint)uStack_574 >> 0x10);
                                uVar64 = (undefined1)((uint)uStack_574 >> 0x18);
                                bVar58 = bStack_578;
                                uVar57 = uStack_577;
                                goto LAB_002cf130;
                              }
                              uVar9 = *(undefined2 *)(lVar21 + 0x18);
                              *(undefined1 *)extraout_x8 = 1;
                              uVar25 = FUN_002d10cc();
                              uVar26 = FUN_002d1168();
                              FUN_002c318c(abStack_5c0,uVar26);
                              FUN_0082756c(abStack_5d8,
                                           *(long *)(extraout_x8 + 0x2c) -
                                           *(long *)(extraout_x8 + 0x28) >> 4);
                              FUN_002c3234(abStack_5a8,abStack_5c0,abStack_5d8);
                              uVar26 = FUN_002d1204();
                              FUN_002c318c(abStack_5f0,uVar26);
                              FUN_002c3234(abStack_590,abStack_5a8,abStack_5f0);
                              FUN_008274b0(abStack_608,*(undefined4 *)(extraout_x8 + 2));
                              FUN_002c3234(&bStack_578,abStack_590,abStack_608);
                              FUN_002d04a8(lVar21,uVar9,uVar25,&bStack_578);
                              if ((bStack_578 & 1) != 0) {
                                free(pvStack_568);
                              }
                              if ((abStack_608[0] & 1) != 0) {
                                free(pvStack_5f8);
                              }
                              if ((abStack_590[0] & 1) != 0) {
                                free(pvStack_580);
                              }
                              if ((abStack_5f0[0] & 1) != 0) {
                                free(pvStack_5e0);
                              }
                              if ((abStack_5a8[0] & 1) != 0) {
                                free(pvStack_598);
                              }
                              if ((abStack_5d8[0] & 1) != 0) {
                                free(pvStack_5c8);
                              }
                              if ((abStack_5c0[0] & 1) != 0) {
                                free(pvStack_5b0);
                              }
                              goto LAB_002cf2e0;
                            }
                          }
                          uVar25 = FUN_002d0dd4();
                          FUN_002c318c(&bStack_578,uVar25);
                        }
                        else {
                          uVar25 = FUN_002d0d38();
                          FUN_002c318c(&bStack_578,uVar25);
                        }
                      }
                      else {
                        uVar25 = FUN_002d0c00();
                        FUN_002c318c(&bStack_578,uVar25);
                      }
                    }
                    else {
                      uVar25 = FUN_002d0b64();
                      FUN_002c318c(&bStack_578,uVar25);
                    }
                  }
                  else {
                    uVar25 = FUN_002d0ac8();
                    FUN_002c318c(&bStack_578,uVar25);
                  }
                  if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                    free(*(void **)(extraout_x8 + 0x3c));
                  }
                  uVar65 = (undefined1)uStack_570;
                  uVar66 = (undefined1)(uStack_570 >> 8);
                  uVar68 = (undefined1)(uStack_570 >> 0x10);
                  uVar70 = (undefined1)(uStack_570 >> 0x18);
                  uVar72 = (undefined1)(uStack_570 >> 0x20);
                  uVar74 = (undefined1)(uStack_570 >> 0x28);
                  uVar76 = (undefined1)(uStack_570 >> 0x30);
                  uVar78 = (undefined1)(uStack_570 >> 0x38);
                  uVar59 = (undefined1)uStack_576;
                  uVar60 = (undefined1)(uStack_576 >> 8);
                  uVar61 = (undefined1)uStack_574;
                  uVar62 = (undefined1)((uint)uStack_574 >> 8);
                  uVar63 = (undefined1)((uint)uStack_574 >> 0x10);
                  uVar64 = (undefined1)((uint)uStack_574 >> 0x18);
                  puVar27 = puStack_560;
                  puVar30 = puStack_558;
                  bVar58 = bStack_578;
                  uVar57 = uStack_577;
                  goto LAB_002cf2c8;
                }
                uVar25 = FUN_002d0a2c();
                FUN_002c318c(&uStack_4a0,uVar25);
                if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                  free(*(void **)(extraout_x8 + 0x3c));
                }
                uVar65 = (undefined1)uStack_498;
                uVar66 = (undefined1)(uStack_498 >> 8);
                uVar68 = (undefined1)(uStack_498 >> 0x10);
                uVar70 = (undefined1)(uStack_498 >> 0x18);
                uVar72 = (undefined1)uStack_494;
                uVar74 = (undefined1)((uint)uStack_494 >> 8);
                uVar76 = (undefined1)((uint)uStack_494 >> 0x10);
                uVar78 = (undefined1)((uint)uStack_494 >> 0x18);
                uVar59 = (undefined1)(uStack_4a0 >> 0x10);
                uVar60 = (undefined1)(uStack_4a0 >> 0x18);
                uVar61 = (undefined1)(uStack_4a0 >> 0x20);
                uVar62 = (undefined1)(uStack_4a0 >> 0x28);
                uVar63 = (undefined1)(uStack_4a0 >> 0x30);
                uVar64 = (undefined1)(uStack_4a0 >> 0x38);
                pvStack_568 = (void *)CONCAT44(uStack_48c,uStack_490);
                bVar58 = (byte)uStack_4a0;
                uVar57 = (char)(uStack_4a0 >> 8);
LAB_002cf130:
                *(ulong *)(extraout_x8 + 0x38) =
                     CONCAT17(uVar78,CONCAT16(uVar76,CONCAT15(uVar74,CONCAT14(uVar72,CONCAT13(uVar70
                                                  ,CONCAT12(uVar68,CONCAT11(uVar66,uVar65)))))));
                *(ulong *)(extraout_x8 + 0x34) =
                     CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13(uVar60
                                                  ,CONCAT12(uVar59,CONCAT11(uVar57,bVar58)))))));
                *(void **)(extraout_x8 + 0x3c) = pvStack_568;
              }
LAB_002cf2e0:
              if (puStack_560 != (ulong *)0x0) {
                puStack_558 = puStack_560;
                free(puStack_560);
              }
              if (puStack_540 != (ulong *)0x0) {
                puStack_538 = puStack_540;
                free(puStack_540);
              }
            }
            else {
              uVar25 = FUN_002d08f4();
              FUN_002c318c(&uStack_4a0,uVar25);
              if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
                free(*(void **)(extraout_x8 + 0x3c));
              }
              *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_494,uStack_498);
              *(ulong *)(extraout_x8 + 0x34) = uStack_4a0;
              *(ulong *)(extraout_x8 + 0x3c) = CONCAT44(uStack_48c,uStack_490);
            }
            if (pvStack_528 != (void *)0x0) {
              pvStack_520 = pvStack_528;
              pvVar36 = pvStack_528;
              goto LAB_002cf30c;
            }
          }
          else {
            uVar25 = FUN_002d040c();
            FUN_002c318c(&uStack_4a0,uVar25);
            if ((*(byte *)(extraout_x8 + 0x34) & 1) != 0) {
              free(*(void **)(extraout_x8 + 0x3c));
            }
            uVar9 = *(undefined2 *)(lVar21 + 0x18);
            *(ulong *)(extraout_x8 + 0x38) = CONCAT44(uStack_494,uStack_498);
            *(ulong *)(extraout_x8 + 0x34) = uStack_4a0;
            *(ulong *)(extraout_x8 + 0x3c) = CONCAT44(uStack_48c,uStack_490);
            uVar25 = FUN_002d05e8();
            uVar26 = FUN_002d0684();
            FUN_002c318c(&pvStack_528,uVar26);
            FUN_00826f38(&puStack_540,uStack_440._4_1_);
            FUN_002c3234(&uStack_4a0,&pvStack_528,&puStack_540);
            FUN_002d04a8(lVar21,uVar9,uVar25,&uStack_4a0);
            if ((uStack_4a0 & 1) != 0) {
              free((void *)CONCAT44(uStack_48c,uStack_490));
            }
            pvVar36 = pvStack_518;
            if (((ulong)puStack_540 & 1) != 0) {
              free(pvStack_530);
              pvVar36 = pvStack_518;
            }
            pvStack_518 = pvVar36;
            if (((ulong)pvStack_528 & 1) != 0) {
LAB_002cf30c:
              free(pvVar36);
            }
          }
        }
joined_r0x002ced74:
        if (pvStack_500 != (void *)0x0) {
          free(pvStack_500);
        }
      }
      if (pvStack_4e8 != (void *)0x0) {
        pvStack_4e0 = pvStack_4e8;
        free(pvStack_4e8);
      }
    }
    if (puStack_4d0 != (undefined8 *)0x0) {
      puStack_4c8 = puStack_4d0;
      free(puStack_4d0);
    }
  }
  FUN_0032e754(auStack_4ac);
  FUN_002d12a0(&uStack_260);
  FUN_00828dbc(lVar21 + 0x40);
  if (*(long *)(lVar1 + 0x28) == lStack_a8) {
    return;
  }
LAB_002cfca8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ce2f4 | FUN_002ce2f4 */

/* WARNING: Type propagation algorithm not settling */

void FUN_002ce2f4(undefined2 *param_1,long param_2,byte *param_3,byte *param_4,byte *param_5,
                 undefined8 param_6)

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  short sVar9;
  ushort uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  size_t sVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  byte *pbVar28;
  ulong *puVar29;
  uint uVar30;
  uint uVar31;
  void *pvVar32;
  undefined8 *puVar33;
  undefined1 *puVar34;
  long *plVar35;
  undefined8 *puVar36;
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
  undefined1 uVar52;
  byte bVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  byte bVar62;
  undefined1 uVar63;
  byte bVar64;
  undefined1 uVar65;
  byte bVar66;
  undefined1 uVar67;
  byte bVar68;
  undefined1 uVar69;
  byte bVar70;
  undefined1 uVar71;
  byte bVar72;
  undefined1 uVar73;
  byte bVar74;
  undefined1 uVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  byte local_5d8 [16];
  void *local_5c8;
  byte local_5c0 [16];
  void *local_5b0;
  byte local_5a8 [16];
  void *local_598;
  byte local_590 [16];
  void *local_580;
  byte local_578 [16];
  void *local_568;
  byte local_560 [16];
  void *local_550;
  byte local_548;
  undefined1 uStack_547;
  ushort uStack_546;
  undefined4 uStack_544;
  ulong uStack_540;
  void *local_538;
  ulong *local_530;
  ulong *local_528;
  undefined8 local_520;
  ushort local_514 [2];
  ulong *local_510;
  ulong *local_508;
  void *local_500;
  void *local_4f8;
  void *local_4f0;
  void *local_4e8;
  ulong local_4e0;
  undefined8 *local_4d8;
  void *local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  void *local_4b8;
  void *local_4b0;
  undefined8 local_4a8;
  undefined8 *local_4a0;
  undefined8 *local_498;
  undefined8 local_490;
  byte local_484 [4];
  undefined4 local_480;
  undefined1 auStack_47c [4];
  undefined4 local_478;
  undefined8 local_470;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined8 local_41c;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined5 uStack_3c8;
  undefined3 local_3c3;
  undefined5 uStack_3c0;
  undefined1 auStack_3bb [3];
  undefined8 local_3b8;
  uint uStack_3b0;
  uint uStack_3ac;
  undefined1 local_3a8;
  undefined7 uStack_3a7;
  undefined1 uStack_3a0;
  undefined7 uStack_39f;
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined1 uStack_388;
  undefined7 uStack_387;
  undefined1 uStack_380;
  undefined7 local_37f;
  undefined1 uStack_378;
  undefined7 uStack_377;
  undefined1 uStack_370;
  undefined7 local_36f;
  undefined1 uStack_368;
  undefined7 uStack_367;
  undefined1 uStack_360;
  undefined7 local_35f;
  undefined1 uStack_358;
  undefined7 uStack_357;
  undefined1 uStack_350;
  undefined7 local_34f;
  undefined1 uStack_348;
  undefined7 uStack_347;
  undefined1 uStack_340;
  undefined7 local_33f;
  undefined1 uStack_338;
  undefined7 uStack_337;
  undefined1 uStack_330;
  undefined7 local_32f;
  undefined1 uStack_328;
  undefined7 uStack_327;
  undefined1 uStack_320;
  undefined7 local_31f;
  undefined1 uStack_318;
  undefined7 uStack_317;
  undefined1 uStack_310;
  undefined7 local_30f;
  undefined1 uStack_308;
  undefined7 uStack_307;
  undefined1 uStack_300;
  undefined7 local_2ff;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined1 uStack_2f0;
  undefined7 local_2ef;
  undefined1 uStack_2e8;
  undefined7 uStack_2e7;
  undefined1 uStack_2e0;
  undefined7 local_2df;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  undefined1 uStack_2d0;
  undefined7 local_2cf;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  undefined1 uStack_2c0;
  undefined7 local_2bf;
  byte bStack_2b8;
  undefined3 uStack_2b7;
  undefined5 uStack_2b4;
  undefined3 local_2af;
  undefined5 uStack_2ac;
  undefined3 uStack_2a7;
  undefined5 uStack_2a4;
  undefined3 uStack_29f;
  undefined5 uStack_29c;
  undefined3 uStack_297;
  undefined5 uStack_294;
  undefined3 local_28f;
  undefined5 uStack_28c;
  undefined3 uStack_287;
  undefined5 uStack_284;
  undefined3 uStack_27f;
  undefined5 uStack_27c;
  undefined4 uStack_277;
  undefined4 local_273;
  undefined4 uStack_26f;
  undefined8 uStack_26b;
  undefined1 auStack_263 [3];
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined1 auStack_23c [12];
  undefined1 uStack_230;
  char local_22f;
  uint local_22c;
  byte local_228;
  undefined1 auStack_227 [7];
  ulong local_220;
  undefined1 *local_218;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  long lStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [16];
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  FUN_00828d90(param_2 + 0x40);
  param_1[0xe] = 0x3c;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  plVar35 = (long *)(param_1 + 6);
  *plVar35 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  puVar26 = (undefined8 *)(param_1 + 0xf);
  *(undefined8 *)(param_1 + 0x13) = 0;
  *puVar26 = 0;
  puVar36 = (undefined8 *)(param_1 + 0x17);
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *puVar36 = 0;
  puVar33 = (undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *puVar33 = 0;
  *(undefined8 *)(param_1 + 0x23) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_002cfcb8(&uStack_230,param_6);
  FUN_002ff450(&uStack_230,param_3,param_4,param_5);
  FUN_0032e740(auStack_47c);
  uVar20 = FUN_0032e7a8(auStack_47c,param_2,*(undefined2 *)(param_2 + 0x18),
                        *(undefined4 *)(param_2 + 0x38));
  uVar8 = *(undefined2 *)(param_2 + 0x18);
  if ((uVar20 & 1) == 0) {
    if (((DAT_0093e328 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e328), iVar19 != 0)) {
      FUN_002e64d4();
      DAT_0093e320 = FUN_002e6564(&DAT_0093f070);
      FUN_00850a04(&DAT_0093e328);
    }
    uVar23 = DAT_0093e320;
    if (((DAT_0093e340 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e340), iVar19 != 0)) {
      FUN_002e65d4();
      DAT_0093e338 = FUN_002e6650(&DAT_0093ed50);
      FUN_00850a04(&DAT_0093e340);
    }
    uVar24 = DAT_0093e338;
    if (((DAT_0093e358 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e358), iVar19 != 0)) {
      FUN_002e6684();
      FUN_002e6824(&DAT_0093f3ba);
      DAT_0093e350 = &DAT_0093f3ba;
      FUN_00850a04(&DAT_0093e358);
    }
    pcVar17 = DAT_0093e350;
    sVar21 = strlen(DAT_0093e350);
    if (0xffffffffffffffef < sVar21) {
      if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_3b8);
      }
      goto LAB_002cfca8;
    }
    if (sVar21 < 0x17) {
      pvVar32 = (void *)((ulong)&local_3b8 | 1);
      local_3b8 = CONCAT71(local_3b8._1_7_,(char)((uint)sVar21 << 1));
      if (sVar21 != 0) goto LAB_002ce6e4;
    }
    else {
      uVar20 = (sVar21 | 0xf) + 1;
      pvVar32 = (void *)FUN_0086ab34(uVar20);
      local_3b8 = uVar20 | 1;
      local_3a8 = SUB81(pvVar32,0);
      uStack_3a7 = (undefined7)((ulong)pvVar32 >> 8);
      uStack_3ac = (uint)(sVar21 >> 0x20);
      uStack_3b0 = (uint)sVar21;
LAB_002ce6e4:
      memmove(pvVar32,pcVar17,sVar21);
    }
    *(undefined1 *)((long)pvVar32 + sVar21) = 0;
    FUN_002c5878(param_2,uVar8,uVar23,uVar24,local_478,&local_3b8);
    if ((local_3b8 & 1) != 0) {
      free((void *)CONCAT71(uStack_3a7,local_3a8));
    }
    if (((DAT_0093e370 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e370), iVar19 != 0)) {
      FUN_002e687c();
      FUN_002e6a1c(&DAT_0093f3ce);
      DAT_0093e368 = &DAT_0093f3ce;
      FUN_00850a04(&DAT_0093e370);
    }
    pcVar17 = DAT_0093e368;
    sVar21 = strlen(DAT_0093e368);
    if (0xffffffffffffffef < sVar21) {
      if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_3b8);
      }
      goto LAB_002cfca8;
    }
    if (sVar21 < 0x17) {
      puVar34 = (undefined1 *)((ulong)&local_3b8 | 1);
      local_3b8 = CONCAT71(local_3b8._1_7_,(char)((uint)sVar21 << 1));
      if (sVar21 != 0) goto LAB_002ce878;
      bVar53 = *(byte *)(param_1 + 0x34);
      *puVar34 = 0;
    }
    else {
      uVar20 = (sVar21 | 0xf) + 1;
      puVar34 = (undefined1 *)FUN_0086ab34(uVar20);
      local_3b8 = uVar20 | 1;
      local_3a8 = SUB81(puVar34,0);
      uStack_3a7 = (undefined7)((ulong)puVar34 >> 8);
      uStack_3ac = (uint)(sVar21 >> 0x20);
      uStack_3b0 = (uint)sVar21;
LAB_002ce878:
      memmove(puVar34,pcVar17,sVar21);
      bVar53 = *(byte *)(param_1 + 0x34);
      puVar34[sVar21] = 0;
    }
    if ((bVar53 & 1) != 0) {
      free(*(void **)(param_1 + 0x3c));
    }
LAB_002ce7f8:
    *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_3ac,uStack_3b0);
    *(ulong *)(param_1 + 0x34) = local_3b8;
    *(ulong *)(param_1 + 0x3c) = CONCAT71(uStack_3a7,local_3a8);
  }
  else {
    if (((DAT_0093e388 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e388), iVar19 != 0)) {
      FUN_002e6a70();
      DAT_0093e380 = FUN_002e6b00(&DAT_0093f080);
      FUN_00850a04(&DAT_0093e388);
    }
    uVar23 = DAT_0093e380;
    if (((DAT_0093e3a0 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e3a0), iVar19 != 0)) {
      FUN_002e6b74();
      DAT_0093e398 = FUN_002e6bf0(&DAT_0093ed60);
      FUN_00850a04(&DAT_0093e3a0);
    }
    uVar24 = DAT_0093e398;
    if (((DAT_0093e3b8 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e3b8), iVar19 != 0)) {
      FUN_002e6c24();
      FUN_002e6de8(&DAT_0093f610);
      DAT_0093e3b0 = &DAT_0093f610;
      FUN_00850a04(&DAT_0093e3b8);
    }
    pcVar17 = DAT_0093e3b0;
    sVar21 = strlen(DAT_0093e3b0);
    if (0xffffffffffffffef < sVar21) {
      if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_3b8);
      }
      goto LAB_002cfca8;
    }
    if (sVar21 < 0x17) {
      pvVar32 = (void *)((ulong)&local_3b8 | 1);
      local_3b8 = CONCAT71(local_3b8._1_7_,(char)((uint)sVar21 << 1));
      if (sVar21 != 0) goto LAB_002ce508;
    }
    else {
      uVar20 = (sVar21 | 0xf) + 1;
      pvVar32 = (void *)FUN_0086ab34(uVar20);
      local_3b8 = uVar20 | 1;
      local_3a8 = SUB81(pvVar32,0);
      uStack_3a7 = (undefined7)((ulong)pvVar32 >> 8);
      uStack_3ac = (uint)(sVar21 >> 0x20);
      uStack_3b0 = (uint)sVar21;
LAB_002ce508:
      memmove(pvVar32,pcVar17,sVar21);
    }
    *(undefined1 *)((long)pvVar32 + sVar21) = 0;
    FUN_002c7a70(param_2,uVar8,uVar23,uVar24,&local_3b8);
    if ((local_3b8 & 1) != 0) {
      free((void *)CONCAT71(uStack_3a7,local_3a8));
    }
    local_240 = 0;
    uStack_258 = 0;
    local_260 = 0;
    uStack_248 = 0;
    uStack_250 = 0;
    uVar20 = FUN_002c5f3c(param_2,auStack_47c,&local_260);
    if ((uVar20 & 1) == 0) {
      if (((DAT_0093e3d0 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e3d0), iVar19 != 0)) {
        FUN_002e6e24();
        FUN_002e6fd8(&DAT_0093f536);
        DAT_0093e3c8 = &DAT_0093f536;
        FUN_00850a04(&DAT_0093e3d0);
      }
      pcVar17 = DAT_0093e3c8;
      sVar21 = strlen(DAT_0093e3c8);
      if (0xffffffffffffffef < sVar21) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_3b8);
        }
        goto LAB_002cfca8;
      }
      if (sVar21 < 0x17) {
        puVar34 = (undefined1 *)((ulong)&local_3b8 | 1);
        local_3b8 = CONCAT71(local_3b8._1_7_,(char)((uint)sVar21 << 1));
        if (sVar21 != 0) goto LAB_002ce8bc;
        bVar53 = *(byte *)(param_1 + 0x34);
        *puVar34 = 0;
      }
      else {
        uVar20 = (sVar21 | 0xf) + 1;
        puVar34 = (undefined1 *)FUN_0086ab34(uVar20);
        local_3b8 = uVar20 | 1;
        local_3a8 = SUB81(puVar34,0);
        uStack_3a7 = (undefined7)((ulong)puVar34 >> 8);
        uStack_3ac = (uint)(sVar21 >> 0x20);
        uStack_3b0 = (uint)sVar21;
LAB_002ce8bc:
        memmove(puVar34,pcVar17,sVar21);
        bVar53 = *(byte *)(param_1 + 0x34);
        puVar34[sVar21] = 0;
      }
      if ((bVar53 & 1) != 0) {
        free(*(void **)(param_1 + 0x3c));
      }
      goto LAB_002ce7f8;
    }
    local_480 = 0;
    local_484[0] = 0;
    uVar20 = (ulong)(local_228 >> 1);
    if ((local_228 & 1) != 0) {
      uVar20 = local_220;
    }
    local_4a0 = (undefined8 *)0x0;
    local_498 = (undefined8 *)0x0;
    uVar2 = uVar20;
    if (0x77 < uVar20) {
      uVar2 = 0x78;
    }
    uVar27 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar27 = *(ulong *)(param_3 + 8);
    }
    local_490 = 0;
    uVar3 = uVar27;
    if (0xfe < uVar27) {
      uVar3 = 0xff;
    }
    uVar4 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar4 = *(ulong *)(param_4 + 8);
    }
    uVar5 = uVar4;
    if (0xfe < uVar4) {
      uVar5 = 0xff;
    }
    uVar6 = (ulong)(*param_5 >> 1);
    if ((*param_5 & 1) != 0) {
      uVar6 = *(ulong *)(param_5 + 8);
    }
    uVar7 = uVar6;
    if (0xfe < uVar6) {
      uVar7 = 0xff;
    }
    uVar22 = FUN_0030418c(&local_480,local_484,&local_4a0);
    if ((((uVar22 & 1) == 0) || ((long)local_498 - (long)local_4a0 != 0x41)) ||
       (local_484[0] - 3 < 0xfffffffe)) {
      if (((DAT_0093e3e8 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_0093e3e8), iVar19 != 0)) {
        FUN_002e7034();
        FUN_002e7234(&DAT_0093fa6a);
        DAT_0093e3e0 = &DAT_0093fa6a;
        FUN_00850a04(&DAT_0093e3e8);
      }
      pcVar17 = DAT_0093e3e0;
      sVar21 = strlen(DAT_0093e3e0);
      if (0xffffffffffffffef < sVar21) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_3b8);
        }
        goto LAB_002cfca8;
      }
      if (sVar21 < 0x17) {
        puVar34 = (undefined1 *)((ulong)&local_3b8 | 1);
        local_3b8 = CONCAT71(local_3b8._1_7_,(char)((uint)sVar21 << 1));
        if (sVar21 != 0) goto LAB_002ce900;
        bVar53 = *(byte *)(param_1 + 0x34);
        *puVar34 = 0;
      }
      else {
        uVar20 = (sVar21 | 0xf) + 1;
        puVar34 = (undefined1 *)FUN_0086ab34(uVar20);
        local_3b8 = uVar20 | 1;
        local_3a8 = SUB81(puVar34,0);
        uStack_3a7 = (undefined7)((ulong)puVar34 >> 8);
        uStack_3ac = (uint)(sVar21 >> 0x20);
        uStack_3b0 = (uint)sVar21;
LAB_002ce900:
        memmove(puVar34,pcVar17,sVar21);
        bVar53 = *(byte *)(param_1 + 0x34);
        puVar34[sVar21] = 0;
      }
      if ((bVar53 & 1) != 0) {
        free(*(void **)(param_1 + 0x3c));
      }
      uVar61 = (undefined1)uStack_3b0;
      uVar63 = (undefined1)(uStack_3b0 >> 8);
      uVar65 = (undefined1)(uStack_3b0 >> 0x10);
      uVar67 = (undefined1)(uStack_3b0 >> 0x18);
      uVar69 = (undefined1)uStack_3ac;
      uVar71 = (undefined1)(uStack_3ac >> 8);
      uVar73 = (undefined1)(uStack_3ac >> 0x10);
      uVar75 = (undefined1)(uStack_3ac >> 0x18);
      uVar52 = (undefined1)local_3b8;
      uVar54 = (undefined1)(local_3b8 >> 8);
      uVar55 = (undefined1)(local_3b8 >> 0x10);
      uVar56 = (undefined1)(local_3b8 >> 0x18);
      uVar57 = (undefined1)(local_3b8 >> 0x20);
      uVar58 = (undefined1)(local_3b8 >> 0x28);
      uVar59 = (undefined1)(local_3b8 >> 0x30);
      uVar60 = (undefined1)(local_3b8 >> 0x38);
      uVar23 = CONCAT71(uStack_3a7,local_3a8);
LAB_002ce6a4:
      *(ulong *)(param_1 + 0x38) =
           CONCAT17(uVar75,CONCAT16(uVar73,CONCAT15(uVar71,CONCAT14(uVar69,CONCAT13(uVar67,CONCAT12(
                                                  uVar65,CONCAT11(uVar63,uVar61)))))));
      *(ulong *)(param_1 + 0x34) =
           CONCAT17(uVar60,CONCAT16(uVar59,CONCAT15(uVar58,CONCAT14(uVar57,CONCAT13(uVar56,CONCAT12(
                                                  uVar55,CONCAT11(uVar54,uVar52)))))));
      *(undefined8 *)(param_1 + 0x3c) = uVar23;
    }
    else {
      local_3b8 = (uVar2 & 0xff) << 0x28;
      local_3b8._0_7_ = CONCAT16((char)uVar3,(undefined6)local_3b8);
      uStack_26b = 0;
      uStack_26f = 0;
      local_273 = 0;
      uStack_2b7 = 0;
      uVar30 = (local_22c & 0xff00ff00) >> 8 | (local_22c & 0xff00ff) << 8;
      uStack_3ac = uVar30 >> 0x10 | uVar30 << 0x10;
      uStack_3a0 = (undefined1)uStack_1c0;
      uStack_39f = (undefined7)((ulong)uStack_1c0 >> 8);
      local_3a8 = (undefined1)local_1c8;
      uStack_3a7 = (undefined7)((ulong)local_1c8 >> 8);
      uStack_390 = (undefined1)uStack_1b0;
      uStack_38f = (undefined7)((ulong)uStack_1b0 >> 8);
      uStack_398 = (undefined1)local_1b8;
      uStack_397 = (undefined7)((ulong)local_1b8 >> 8);
      uStack_380 = (undefined1)lStack_1a0;
      local_37f = (undefined7)((ulong)lStack_1a0 >> 8);
      uStack_388 = (undefined1)local_1a8;
      uStack_387 = (undefined7)((ulong)local_1a8 >> 8);
      uStack_3b0 = (uint)(byte)uVar7;
      uStack_370 = (undefined1)uStack_190;
      local_36f = (undefined7)((ulong)uStack_190 >> 8);
      uStack_378 = (undefined1)local_198;
      uStack_377 = (undefined7)((ulong)local_198 >> 8);
      uStack_350 = (undefined1)uStack_170;
      local_34f = (undefined7)((ulong)uStack_170 >> 8);
      uStack_358 = (undefined1)local_178;
      uStack_357 = (undefined7)((ulong)local_178 >> 8);
      uStack_360 = (undefined1)uStack_180;
      local_35f = (undefined7)((ulong)uStack_180 >> 8);
      uStack_368 = (undefined1)local_188;
      uStack_367 = (undefined7)((ulong)local_188 >> 8);
      uStack_340 = (undefined1)uStack_160;
      local_33f = (undefined7)((ulong)uStack_160 >> 8);
      uStack_348 = (undefined1)local_168;
      uStack_347 = (undefined7)((ulong)local_168 >> 8);
      uStack_330 = (undefined1)uStack_150;
      local_32f = (undefined7)((ulong)uStack_150 >> 8);
      uStack_338 = (undefined1)local_158;
      uStack_337 = (undefined7)((ulong)local_158 >> 8);
      local_3b8 = CONCAT17((char)uVar5,
                           CONCAT34(CONCAT21((short)((uint7)(undefined7)local_3b8 >> 0x28),local_22f
                                            ),0x37504f4b));
      bStack_2b8 = local_484[0];
      uStack_320 = (undefined1)uStack_140;
      local_31f = (undefined7)((ulong)uStack_140 >> 8);
      uStack_328 = (undefined1)local_148;
      uStack_327 = (undefined7)((ulong)local_148 >> 8);
      uStack_310 = (undefined1)uStack_130;
      local_30f = (undefined7)((ulong)uStack_130 >> 8);
      uStack_318 = (undefined1)local_138;
      uStack_317 = (undefined7)((ulong)local_138 >> 8);
      auVar86 = NEON_rev32(local_e8,1);
      uStack_300 = (undefined1)uStack_120;
      local_2ff = (undefined7)((ulong)uStack_120 >> 8);
      uStack_308 = (undefined1)local_128;
      uStack_307 = (undefined7)((ulong)local_128 >> 8);
      uStack_2f0 = (undefined1)uStack_110;
      local_2ef = (undefined7)((ulong)uStack_110 >> 8);
      uStack_2f8 = (undefined1)uStack_118;
      uStack_2f7 = (undefined7)((ulong)uStack_118 >> 8);
      uStack_2d0 = (undefined1)uStack_f0;
      local_2cf = (undefined7)((ulong)uStack_f0 >> 8);
      uStack_2d8 = (undefined1)uStack_f8;
      uStack_2d7 = (undefined7)((ulong)uStack_f8 >> 8);
      uStack_2e0 = (undefined1)uStack_100;
      local_2df = (undefined7)((ulong)uStack_100 >> 8);
      uStack_2e8 = (undefined1)local_108;
      uStack_2e7 = (undefined7)((ulong)local_108 >> 8);
      uStack_2c0 = auVar86[8];
      local_2bf = auVar86._9_7_;
      uStack_2c8 = auVar86[0];
      uStack_2c7 = auVar86._1_7_;
      uStack_2ac = (undefined5)local_4a0[1];
      uStack_2a7 = (undefined3)((ulong)local_4a0[1] >> 0x28);
      uStack_2b4 = (undefined5)*local_4a0;
      local_2af = (undefined3)((ulong)*local_4a0 >> 0x28);
      auVar86 = *(undefined1 (*) [16])(local_4a0 + 4);
      auVar85 = *(undefined1 (*) [16])(local_4a0 + 2);
      uStack_29c = auVar85._8_5_;
      uStack_297 = auVar85._13_3_;
      uStack_2a4 = auVar85._0_5_;
      uStack_29f = auVar85._5_3_;
      uStack_28c = auVar86._8_5_;
      uStack_287 = auVar86._13_3_;
      uStack_294 = auVar86._0_5_;
      local_28f = auVar86._5_3_;
      uStack_27c = (undefined5)local_4a0[7];
      uStack_284 = (undefined5)local_4a0[6];
      uStack_27f = (undefined3)((ulong)local_4a0[6] >> 0x28);
      uStack_277 = CONCAT13(*(undefined1 *)(local_4a0 + 8),(int3)((ulong)local_4a0[7] >> 0x28));
      *(undefined1 *)(local_4a0 + 8) = 0;
      local_4a0[1] = 0;
      *local_4a0 = 0;
      local_4a0[3] = 0;
      local_4a0[2] = 0;
      local_4a0[5] = 0;
      local_4a0[4] = 0;
      local_4a0[7] = 0;
      local_4a0[6] = 0;
      uVar22 = FUN_002f1c7c(&local_273,0x10);
      if ((uVar22 & 1) == 0) {
        uVar23 = FUN_002cffc8();
        FUN_002c318c(&local_470,uVar23);
        if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
          free(*(void **)(param_1 + 0x3c));
        }
        uVar61 = (undefined1)uStack_468;
        uVar63 = (undefined1)(uStack_468 >> 8);
        uVar65 = (undefined1)(uStack_468 >> 0x10);
        uVar67 = (undefined1)(uStack_468 >> 0x18);
        uVar69 = (undefined1)uStack_464;
        uVar71 = (undefined1)((uint)uStack_464 >> 8);
        uVar73 = (undefined1)((uint)uStack_464 >> 0x10);
        uVar75 = (undefined1)((uint)uStack_464 >> 0x18);
        uVar52 = (undefined1)local_470;
        uVar54 = (undefined1)(local_470 >> 8);
        uVar55 = (undefined1)(local_470 >> 0x10);
        uVar56 = (undefined1)(local_470 >> 0x18);
        uVar57 = (undefined1)(local_470 >> 0x20);
        uVar58 = (undefined1)(local_470 >> 0x28);
        uVar59 = (undefined1)(local_470 >> 0x30);
        uVar60 = (undefined1)(local_470 >> 0x38);
        uVar23 = CONCAT44(uStack_45c,uStack_460);
        goto LAB_002ce6a4;
      }
      local_4b8 = (void *)0x0;
      local_4b0 = (void *)0x0;
      local_4a8 = 0;
      FUN_002cb0d0(&local_4b8,uVar2 + uVar3 + uVar5 + uVar7 + 0x155);
      FUN_002e14cc(&local_4b8,local_4b0,&local_3b8,auStack_263,0x155);
      puVar34 = auStack_227;
      if ((local_228 & 1) != 0) {
        puVar34 = local_218;
      }
      if ((uVar20 != 0) && (puVar34 != (undefined1 *)0x0)) {
        FUN_002e14cc(&local_4b8,local_4b0,puVar34,puVar34 + uVar2,uVar2);
      }
      pbVar28 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar28 = param_3 + 1;
      }
      if ((uVar27 != 0) && (pbVar28 != (byte *)0x0)) {
        FUN_002e14cc(&local_4b8,local_4b0,pbVar28,pbVar28 + uVar3,uVar3);
      }
      pbVar28 = *(byte **)(param_4 + 0x10);
      if ((*param_4 & 1) == 0) {
        pbVar28 = param_4 + 1;
      }
      if ((uVar4 != 0) && (pbVar28 != (byte *)0x0)) {
        FUN_002e14cc(&local_4b8,local_4b0,pbVar28,pbVar28 + uVar5);
      }
      pbVar28 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar28 = param_5 + 1;
      }
      if ((uVar6 != 0) && (pbVar28 != (byte *)0x0)) {
        FUN_002e14cc(&local_4b8,local_4b0,pbVar28,pbVar28 + uVar7);
      }
      uVar20 = FUN_002c7e28(param_2,auStack_47c,5,local_4b8,(long)local_4b0 - (long)local_4b8,
                            &local_260,0);
      if ((uVar20 & 1) == 0) {
        uVar23 = FUN_002d0064();
        FUN_002c318c(&local_470,uVar23);
        if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
          free(*(void **)(param_1 + 0x3c));
        }
        *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_464,uStack_468);
        *(ulong *)(param_1 + 0x34) = local_470;
        *(ulong *)(param_1 + 0x3c) = CONCAT44(uStack_45c,uStack_460);
      }
      else {
        local_4d0 = (void *)0x0;
        uStack_4c8 = 0;
        local_4c0 = 0;
        uVar20 = FUN_002c3318(param_2,auStack_47c,5,&local_4d0);
        if ((uVar20 & 1) == 0) {
          uVar23 = FUN_002d0100();
          FUN_002c318c(&local_470,uVar23);
LAB_002ced50:
          bVar53 = *(byte *)(param_1 + 0x34);
joined_r0x002ced54:
          if ((bVar53 & 1) != 0) {
            free(*(void **)(param_1 + 0x3c));
          }
          *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_464,uStack_468);
          *(ulong *)(param_1 + 0x34) = local_470;
          *(ulong *)(param_1 + 0x3c) = CONCAT44(uStack_45c,uStack_460);
        }
        else {
          local_4e0 = 0;
          local_4d8 = (undefined8 *)0x0;
          uVar20 = FUN_002c9138(param_2,5,&local_4d0,&local_260,&local_4d8,&local_4e0);
          puVar18 = local_4d8;
          if ((uVar20 & 1) == 0) {
            uVar23 = FUN_002d019c();
            FUN_002c318c(&local_470,uVar23);
            goto LAB_002ced50;
          }
          if (local_4e0 < 0x55) {
            uVar23 = FUN_002d0238();
            FUN_002c318c(&local_470,uVar23);
            goto LAB_002ced50;
          }
          uStack_408 = local_4d8[1];
          uVar23 = *local_4d8;
          uStack_3f8 = local_4d8[3];
          local_400 = local_4d8[2];
          uStack_3d8 = local_4d8[7];
          local_3e0 = local_4d8[6];
          uStack_3d0 = local_4d8[8];
          local_410._0_4_ = (int)uVar23;
          uStack_3c0 = (undefined5)((ulong)*(undefined8 *)((long)local_4d8 + 0x4d) >> 0x18);
          uStack_3c8 = (undefined5)local_4d8[9];
          local_3c3 = (undefined3)((ulong)local_4d8[9] >> 0x28);
          uStack_3e8 = SUB168(*(undefined1 (*) [16])(local_4d8 + 4),8);
          local_3f0 = SUB168(*(undefined1 (*) [16])(local_4d8 + 4),0);
          local_410 = uVar23;
          if ((int)local_410 != 0x37524f4b) {
            uVar23 = FUN_002d02d4();
            FUN_002c318c(&local_470,uVar23);
            goto LAB_002ced50;
          }
          local_410._6_2_ = (ushort)((ulong)uVar23 >> 0x30);
          local_410._4_1_ = (char)((ulong)uVar23 >> 0x20);
          uVar31 = (uint)local_410._6_2_;
          uVar30 = (uint)(local_410._6_2_ >> 8) | (uVar31 & 0xff00ff) << 8;
          uVar20 = (ulong)uVar30;
          *(char *)((long)param_1 + 1) = local_410._4_1_;
          if (uVar20 + 0x55 != local_4e0) {
            uVar23 = FUN_002d0370();
            FUN_002c318c(&local_470,uVar23);
            bVar53 = *(byte *)(param_1 + 0x34);
            goto joined_r0x002ced54;
          }
          if (local_410._4_1_ == '\0') {
            if ((uVar30 < 0x10) ||
               (local_410._5_1_ = (byte)((ulong)uVar23 >> 0x28), local_410._5_1_ != bStack_2b8)) {
              uVar23 = FUN_002d0720();
              FUN_002c318c(&local_470,uVar23);
              if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                free(*(void **)(param_1 + 0x3c));
              }
              *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_464,uStack_468);
              *(ulong *)(param_1 + 0x34) = local_470;
              *(ulong *)(param_1 + 0x3c) = CONCAT44(uStack_45c,uStack_460);
              goto joined_r0x002ced74;
            }
            local_4f8 = (void *)0x0;
            local_4f0 = (void *)0x0;
            local_4e8 = (void *)0x0;
            FUN_002d07bc(&local_260,&uStack_250,local_240,&local_3b8,&local_4f8);
            if ((ulong)((long)local_4f0 - (long)local_4f8) < 0x10000) {
              local_510 = (ulong *)0x0;
              local_508 = (ulong *)0x0;
              local_500 = (void *)0x0;
              FUN_002cb0d0(&local_510,uVar20 + ((long)local_4f0 - (long)local_4f8) + 0x84);
              FUN_002e14cc(&local_510,local_508,(ulong)&local_410 | 5,(ulong)&local_410 | 6,1);
              FUN_002e14cc(&local_510,local_508,(long)&local_400 + 4,auStack_3bb,0x41);
              FUN_002e14cc(&local_510,local_508,&local_260,&uStack_250,0x10);
              FUN_002e14cc(&local_510,local_508,&uStack_250,&local_240,0x10);
              FUN_002e14cc(&local_510,local_508,&local_273,auStack_263,0x10);
              FUN_002e14cc(&local_510,local_508,&local_240,auStack_23c,4);
              FUN_002e14cc(&local_510,local_508,(ulong)&local_410 | 8,(long)&local_400 + 4,0xc);
              local_514[0] = (ushort)((uint)((int)local_4f0 - (int)local_4f8) >> 8) & 0xff |
                             (ushort)(((int)local_4f0 - (int)local_4f8 & 0xff00ffU) << 8);
              FUN_002e14cc(&local_510,local_508,local_514,(ulong)local_514 | 2,2);
              if ((local_4f8 != (void *)0x0) && ((long)local_4f0 - (long)local_4f8 != 0)) {
                FUN_002e14cc(&local_510,local_508,local_4f8,local_4f0,
                             (long)local_4f0 - (long)local_4f8);
              }
              if (uVar31 != 0) {
                FUN_002e14cc(&local_510,local_508,(long)puVar18 + 0x55,(long)puVar18 + 0x55 + uVar20
                             ,uVar20);
              }
              local_530 = (ulong *)0x0;
              local_528 = (ulong *)0x0;
              local_520 = 0;
              uVar20 = FUN_003044a0(local_480,local_510,(long)local_508 - (long)local_510,&local_530
                                   );
              if ((uVar20 & 1) == 0) {
                uVar23 = FUN_002d0990();
                FUN_002c318c(&local_470,uVar23);
                if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                  free(*(void **)(param_1 + 0x3c));
                }
                uVar60 = (undefined1)uStack_468;
                uVar61 = (undefined1)(uStack_468 >> 8);
                uVar63 = (undefined1)(uStack_468 >> 0x10);
                uVar65 = (undefined1)(uStack_468 >> 0x18);
                uVar67 = (undefined1)uStack_464;
                uVar69 = (undefined1)((uint)uStack_464 >> 8);
                uVar71 = (undefined1)((uint)uStack_464 >> 0x10);
                uVar73 = (undefined1)((uint)uStack_464 >> 0x18);
                bVar53 = (byte)local_470;
                uVar52 = (undefined1)(local_470 >> 8);
                uVar54 = (undefined1)(local_470 >> 0x10);
                uVar55 = (undefined1)(local_470 >> 0x18);
                uVar56 = (undefined1)(local_470 >> 0x20);
                uVar57 = (undefined1)(local_470 >> 0x28);
                uVar58 = (undefined1)(local_470 >> 0x30);
                uVar59 = (undefined1)(local_470 >> 0x38);
                local_538 = (void *)CONCAT44(uStack_45c,uStack_460);
                puVar25 = local_510;
                puVar29 = local_508;
LAB_002cf2c8:
                *(ulong *)(param_1 + 0x38) =
                     CONCAT17(uVar73,CONCAT16(uVar71,CONCAT15(uVar69,CONCAT14(uVar67,CONCAT13(uVar65
                                                  ,CONCAT12(uVar63,CONCAT11(uVar61,uVar60)))))));
                *(ulong *)(param_1 + 0x34) =
                     CONCAT17(uVar59,CONCAT16(uVar58,CONCAT15(uVar57,CONCAT14(uVar56,CONCAT13(uVar55
                                                  ,CONCAT12(uVar54,CONCAT11(uVar52,bVar53)))))));
                *(void **)(param_1 + 0x3c) = local_538;
                memset(puVar25,0,(long)puVar29 - (long)puVar25);
              }
              else {
                memset(local_510,0,(long)local_508 - (long)local_510);
                if (0x5b < (ulong)((long)local_528 - (long)local_530)) {
                  uVar20 = *local_530;
                  uStack_468 = (uint)local_530[1];
                  uStack_464 = (undefined4)(local_530[1] >> 0x20);
                  local_470._0_4_ = (int)uVar20;
                  uStack_448 = (undefined4)local_530[5];
                  uStack_444 = (undefined4)(local_530[5] >> 0x20);
                  local_450 = (undefined4)local_530[4];
                  uStack_44c = (undefined4)(local_530[4] >> 0x20);
                  uStack_438 = (undefined4)local_530[7];
                  uStack_434 = (undefined4)(local_530[7] >> 0x20);
                  local_440 = (undefined4)local_530[6];
                  uStack_43c = (undefined4)(local_530[6] >> 0x20);
                  uStack_428 = (undefined4)local_530[9];
                  local_430 = (undefined4)local_530[8];
                  uStack_42c = (undefined4)(local_530[8] >> 0x20);
                  local_41c = *(undefined8 *)((long)local_530 + 0x54);
                  uVar23 = *(undefined8 *)((long)local_530 + 0x4c);
                  uStack_424 = (undefined4)uVar23;
                  uStack_420 = (undefined4)((ulong)uVar23 >> 0x20);
                  uStack_458 = (undefined4)local_530[3];
                  uStack_454 = (undefined4)(local_530[3] >> 0x20);
                  uStack_460 = (undefined4)local_530[2];
                  uStack_45c = (undefined4)(local_530[2] >> 0x20);
                  local_470 = uVar20;
                  if (((int)local_470 == 0x37444f4b) &&
                     (local_470._4_1_ = (char)(uVar20 >> 0x20), local_470._4_1_ == '\x03')) {
                    local_470._5_1_ = (char)(uVar20 >> 0x28);
                    if ((local_470._5_1_ == local_22f) &&
                       (uVar30 = (uStack_468 & 0xff00ff00) >> 8 | (uStack_468 & 0xff00ff) << 8,
                       (uVar30 >> 0x10 | uVar30 << 0x10) == local_22c)) {
                      local_470._6_2_ = (ushort)(uVar20 >> 0x30);
                      uVar30 = (uint)local_470._6_2_;
                      uVar20 = (ulong)((uint)(local_470._6_2_ >> 8) | (uVar30 & 0xff00ff) << 8);
                      if (((long)local_528 - (long)local_530) - 0x5cU == uVar20 * 0xc) {
                        uVar10 = (ushort)local_41c >> 8 | (ushort)local_41c << 8;
                        uVar24 = NEON_rev32(CONCAT44(uStack_460,uStack_464),1);
                        uVar1 = 0x3c;
                        if (0xfef0 < (ushort)(uVar10 - 0x12d)) {
                          uVar1 = uVar10;
                        }
                        *(undefined8 *)(param_1 + 2) = uVar24;
                        param_1[0xe] = uVar1;
                        *(ulong *)(param_1 + 10) = CONCAT44(local_450,uStack_454);
                        *plVar35 = CONCAT44(uStack_458,uStack_45c);
                        *(ulong *)(param_1 + 0x13) = CONCAT44(local_440,uStack_444);
                        *puVar26 = CONCAT44(uStack_448,uStack_44c);
                        *(ulong *)(param_1 + 0x1b) = CONCAT44(local_430,uStack_434);
                        *puVar36 = CONCAT44(uStack_438,uStack_43c);
                        *(undefined8 *)(param_1 + 0x23) = uVar23;
                        *(ulong *)(param_1 + 0x1f) = CONCAT44(uStack_428,uStack_42c);
                        if ((int)((ulong)uVar24 >> 0x20) - 0xe11U < 0xfffff22b) {
                          uVar23 = FUN_002d0c9c();
                          FUN_002c318c(&local_548,uVar23);
                        }
                        else if (*plVar35 == local_1a8 && *(long *)(param_1 + 10) == lStack_1a0) {
                          uVar24 = *(undefined8 *)(param_1 + 0x13);
                          uVar23 = *puVar26;
                          auVar86[1] = -((char)((ulong)uVar23 >> 8) != '\0');
                          auVar86[0] = -((char)uVar23 != '\0');
                          auVar86[2] = -((char)((ulong)uVar23 >> 0x10) != '\0');
                          auVar86[3] = -((char)((ulong)uVar23 >> 0x18) != '\0');
                          auVar86[4] = -((char)((ulong)uVar23 >> 0x20) != '\0');
                          auVar86[5] = -((char)((ulong)uVar23 >> 0x28) != '\0');
                          auVar86[6] = -((char)((ulong)uVar23 >> 0x30) != '\0');
                          auVar86[7] = -((char)((ulong)uVar23 >> 0x38) != '\0');
                          auVar86[8] = -((char)uVar24 != '\0');
                          auVar86[9] = -((char)((ulong)uVar24 >> 8) != '\0');
                          auVar86[10] = -((char)((ulong)uVar24 >> 0x10) != '\0');
                          auVar86[0xb] = -((char)((ulong)uVar24 >> 0x18) != '\0');
                          auVar86[0xc] = -((char)((ulong)uVar24 >> 0x20) != '\0');
                          auVar86[0xd] = -((char)((ulong)uVar24 >> 0x28) != '\0');
                          auVar86[0xe] = -((char)((ulong)uVar24 >> 0x30) != '\0');
                          auVar86[0xf] = -((char)((ulong)uVar24 >> 0x38) != '\0');
                          bVar53 = NEON_umaxv(auVar86,1);
                          if ((bVar53 & 1) != 0) {
                            uVar16 = *(undefined8 *)(param_1 + 0x1b);
                            uVar15 = *puVar36;
                            uVar24 = *(undefined8 *)(param_1 + 0x23);
                            uVar23 = *(undefined8 *)(param_1 + 0x1f);
                            bVar53 = ~-((char)uVar23 == '\0');
                            bVar38 = ~-((char)((ulong)uVar23 >> 8) == '\0');
                            bVar40 = ~-((char)((ulong)uVar23 >> 0x10) == '\0');
                            bVar42 = ~-((char)((ulong)uVar23 >> 0x18) == '\0');
                            bVar44 = ~-((char)((ulong)uVar23 >> 0x20) == '\0');
                            bVar46 = ~-((char)((ulong)uVar23 >> 0x28) == '\0');
                            bVar48 = ~-((char)((ulong)uVar23 >> 0x30) == '\0');
                            bVar50 = ~-((char)((ulong)uVar23 >> 0x38) == '\0');
                            bVar62 = ~-((char)uVar24 == '\0') & 1;
                            bVar64 = ~-((char)((ulong)uVar24 >> 8) == '\0') & 2;
                            bVar66 = ~-((char)((ulong)uVar24 >> 0x10) == '\0') & 4;
                            bVar68 = ~-((char)((ulong)uVar24 >> 0x18) == '\0') & 8;
                            bVar70 = ~-((char)((ulong)uVar24 >> 0x20) == '\0') & 0x10;
                            bVar72 = ~-((char)((ulong)uVar24 >> 0x28) == '\0') & 0x20;
                            bVar74 = ~-((char)((ulong)uVar24 >> 0x30) == '\0') & 0x40;
                            bVar76 = ~-((char)((ulong)uVar24 >> 0x38) == '\0') & 0x80;
                            bVar37 = ~-((char)uVar15 == '\0');
                            bVar39 = ~-((char)((ulong)uVar15 >> 8) == '\0');
                            bVar41 = ~-((char)((ulong)uVar15 >> 0x10) == '\0');
                            bVar43 = ~-((char)((ulong)uVar15 >> 0x18) == '\0');
                            bVar45 = ~-((char)((ulong)uVar15 >> 0x20) == '\0');
                            bVar47 = ~-((char)((ulong)uVar15 >> 0x28) == '\0');
                            bVar49 = ~-((char)((ulong)uVar15 >> 0x30) == '\0');
                            bVar51 = ~-((char)((ulong)uVar15 >> 0x38) == '\0');
                            bVar77 = ~-((char)uVar16 == '\0') & 1;
                            bVar78 = ~-((char)((ulong)uVar16 >> 8) == '\0') & 2;
                            bVar79 = ~-((char)((ulong)uVar16 >> 0x10) == '\0') & 4;
                            bVar80 = ~-((char)((ulong)uVar16 >> 0x18) == '\0') & 8;
                            bVar81 = ~-((char)((ulong)uVar16 >> 0x20) == '\0') & 0x10;
                            bVar82 = ~-((char)((ulong)uVar16 >> 0x28) == '\0') & 0x20;
                            bVar83 = ~-((char)((ulong)uVar16 >> 0x30) == '\0') & 0x40;
                            bVar84 = ~-((char)((ulong)uVar16 >> 0x38) == '\0') & 0x80;
                            auVar85[8] = bVar62;
                            auVar85._0_8_ =
                                 CONCAT17(bVar50,CONCAT16(bVar48,CONCAT15(bVar46,CONCAT14(bVar44,
                                                  CONCAT13(bVar42,CONCAT12(bVar40,CONCAT11(bVar38,
                                                  bVar53))))))) & 0x8040201008040201;
                            auVar85[9] = bVar64;
                            auVar85[10] = bVar66;
                            auVar85[0xb] = bVar68;
                            auVar85[0xc] = bVar70;
                            auVar85[0xd] = bVar72;
                            auVar85[0xe] = bVar74;
                            auVar85[0xf] = bVar76;
                            auVar12[8] = bVar62;
                            auVar12._0_8_ =
                                 CONCAT17(bVar50,CONCAT16(bVar48,CONCAT15(bVar46,CONCAT14(bVar44,
                                                  CONCAT13(bVar42,CONCAT12(bVar40,CONCAT11(bVar38,
                                                  bVar53))))))) & 0x8040201008040201;
                            auVar12[9] = bVar64;
                            auVar12[10] = bVar66;
                            auVar12[0xb] = bVar68;
                            auVar12[0xc] = bVar70;
                            auVar12[0xd] = bVar72;
                            auVar12[0xe] = bVar74;
                            auVar12[0xf] = bVar76;
                            auVar86 = NEON_ext(auVar85,auVar12,8,1);
                            auVar13[8] = bVar77;
                            auVar13._0_8_ =
                                 CONCAT17(bVar51,CONCAT16(bVar49,CONCAT15(bVar47,CONCAT14(bVar45,
                                                  CONCAT13(bVar43,CONCAT12(bVar41,CONCAT11(bVar39,
                                                  bVar37))))))) & 0x8040201008040201;
                            auVar13[9] = bVar78;
                            auVar13[10] = bVar79;
                            auVar13[0xb] = bVar80;
                            auVar13[0xc] = bVar81;
                            auVar13[0xd] = bVar82;
                            auVar13[0xe] = bVar83;
                            auVar13[0xf] = bVar84;
                            auVar14[8] = bVar77;
                            auVar14._0_8_ =
                                 CONCAT17(bVar51,CONCAT16(bVar49,CONCAT15(bVar47,CONCAT14(bVar45,
                                                  CONCAT13(bVar43,CONCAT12(bVar41,CONCAT11(bVar39,
                                                  bVar37))))))) & 0x8040201008040201;
                            auVar14[9] = bVar78;
                            auVar14[10] = bVar79;
                            auVar14[0xb] = bVar80;
                            auVar14[0xc] = bVar81;
                            auVar14[0xd] = bVar82;
                            auVar14[0xe] = bVar83;
                            auVar14[0xf] = bVar84;
                            auVar85 = NEON_ext(auVar13,auVar14,8,1);
                            if (CONCAT22((CONCAT11(auVar86[0],bVar53) & 0xff01) +
                                         (CONCAT11(auVar86[1],bVar38) & 0xff02) +
                                         (CONCAT11(auVar86[2],bVar40) & 0xff04) +
                                         (CONCAT11(auVar86[3],bVar42) & 0xff08) +
                                         (CONCAT11(auVar86[4],bVar44) & 0xff10) +
                                         (CONCAT11(auVar86[5],bVar46) & 0xff20) +
                                         (CONCAT11(auVar86[6],bVar48) & 0xff40) +
                                         (CONCAT11(auVar86[7],bVar50) & 0xff80),
                                         (CONCAT11(auVar85[0],bVar37) & 0xff01) +
                                         (CONCAT11(auVar85[1],bVar39) & 0xff02) +
                                         (CONCAT11(auVar85[2],bVar41) & 0xff04) +
                                         (CONCAT11(auVar85[3],bVar43) & 0xff08) +
                                         (CONCAT11(auVar85[4],bVar45) & 0xff10) +
                                         (CONCAT11(auVar85[5],bVar47) & 0xff20) +
                                         (CONCAT11(auVar85[6],bVar49) & 0xff40) +
                                         (CONCAT11(auVar85[7],bVar51) & 0xff80)) != 0) {
                              FUN_002d0e70(puVar33,uVar20);
                              if (uVar30 != 0) {
                                puVar25 = local_530 + 0xc;
                                if (uVar20 < 2) {
                                  uVar20 = 1;
                                }
                                do {
                                  sVar9 = *(short *)((long)puVar25 + -4);
                                  uStack_546 = *(ushort *)((long)puVar25 + -2) >> 8 |
                                               *(ushort *)((long)puVar25 + -2) << 8;
                                  uVar27 = *puVar25;
                                  local_548 = (byte)((ushort)sVar9 >> 8);
                                  uStack_547 = (undefined1)sVar9;
                                  uVar2 = (uVar27 & 0xff00ff00ff00ff00) >> 8 |
                                          (uVar27 & 0xff00ff00ff00ff) << 8;
                                  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 |
                                          (uVar2 & 0xffff0000ffff) << 0x10;
                                  uStack_540 = uVar2 >> 0x20 | uVar2 << 0x20;
                                  if ((sVar9 != 0) && (uVar27 != 0)) {
                                    FUN_002d0f28(puVar33,&local_548);
                                  }
                                  uVar20 = uVar20 - 1;
                                  puVar25 = (ulong *)((long)puVar25 + 0xc);
                                } while (uVar20 != 0);
                              }
                              memset(local_530,0,(long)local_528 - (long)local_530);
                              if (*(long *)(param_1 + 0x28) == *(long *)(param_1 + 0x2c)) {
                                uVar23 = FUN_002d1030();
                                FUN_002c318c(&local_548,uVar23);
                                if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                                  free(*(void **)(param_1 + 0x3c));
                                }
                                uVar60 = (undefined1)uStack_540;
                                uVar61 = (undefined1)(uStack_540 >> 8);
                                uVar63 = (undefined1)(uStack_540 >> 0x10);
                                uVar65 = (undefined1)(uStack_540 >> 0x18);
                                uVar67 = (undefined1)(uStack_540 >> 0x20);
                                uVar69 = (undefined1)(uStack_540 >> 0x28);
                                uVar71 = (undefined1)(uStack_540 >> 0x30);
                                uVar73 = (undefined1)(uStack_540 >> 0x38);
                                uVar54 = (undefined1)uStack_546;
                                uVar55 = (undefined1)(uStack_546 >> 8);
                                uVar56 = (undefined1)uStack_544;
                                uVar57 = (undefined1)((uint)uStack_544 >> 8);
                                uVar58 = (undefined1)((uint)uStack_544 >> 0x10);
                                uVar59 = (undefined1)((uint)uStack_544 >> 0x18);
                                bVar53 = local_548;
                                uVar52 = uStack_547;
                                goto LAB_002cf130;
                              }
                              uVar8 = *(undefined2 *)(param_2 + 0x18);
                              *(undefined1 *)param_1 = 1;
                              uVar23 = FUN_002d10cc();
                              uVar24 = FUN_002d1168();
                              FUN_002c318c(local_590,uVar24);
                              FUN_0082756c(local_5a8,
                                           *(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x28) >>
                                           4);
                              FUN_002c3234(local_578,local_590,local_5a8);
                              uVar24 = FUN_002d1204();
                              FUN_002c318c(local_5c0,uVar24);
                              FUN_002c3234(local_560,local_578,local_5c0);
                              FUN_008274b0(local_5d8,*(undefined4 *)(param_1 + 2));
                              FUN_002c3234(&local_548,local_560,local_5d8);
                              FUN_002d04a8(param_2,uVar8,uVar23,&local_548);
                              if ((local_548 & 1) != 0) {
                                free(local_538);
                              }
                              if ((local_5d8[0] & 1) != 0) {
                                free(local_5c8);
                              }
                              if ((local_560[0] & 1) != 0) {
                                free(local_550);
                              }
                              if ((local_5c0[0] & 1) != 0) {
                                free(local_5b0);
                              }
                              if ((local_578[0] & 1) != 0) {
                                free(local_568);
                              }
                              if ((local_5a8[0] & 1) != 0) {
                                free(local_598);
                              }
                              if ((local_590[0] & 1) != 0) {
                                free(local_580);
                              }
                              goto LAB_002cf2e0;
                            }
                          }
                          uVar23 = FUN_002d0dd4();
                          FUN_002c318c(&local_548,uVar23);
                        }
                        else {
                          uVar23 = FUN_002d0d38();
                          FUN_002c318c(&local_548,uVar23);
                        }
                      }
                      else {
                        uVar23 = FUN_002d0c00();
                        FUN_002c318c(&local_548,uVar23);
                      }
                    }
                    else {
                      uVar23 = FUN_002d0b64();
                      FUN_002c318c(&local_548,uVar23);
                    }
                  }
                  else {
                    uVar23 = FUN_002d0ac8();
                    FUN_002c318c(&local_548,uVar23);
                  }
                  if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                    free(*(void **)(param_1 + 0x3c));
                  }
                  uVar60 = (undefined1)uStack_540;
                  uVar61 = (undefined1)(uStack_540 >> 8);
                  uVar63 = (undefined1)(uStack_540 >> 0x10);
                  uVar65 = (undefined1)(uStack_540 >> 0x18);
                  uVar67 = (undefined1)(uStack_540 >> 0x20);
                  uVar69 = (undefined1)(uStack_540 >> 0x28);
                  uVar71 = (undefined1)(uStack_540 >> 0x30);
                  uVar73 = (undefined1)(uStack_540 >> 0x38);
                  uVar54 = (undefined1)uStack_546;
                  uVar55 = (undefined1)(uStack_546 >> 8);
                  uVar56 = (undefined1)uStack_544;
                  uVar57 = (undefined1)((uint)uStack_544 >> 8);
                  uVar58 = (undefined1)((uint)uStack_544 >> 0x10);
                  uVar59 = (undefined1)((uint)uStack_544 >> 0x18);
                  puVar25 = local_530;
                  puVar29 = local_528;
                  bVar53 = local_548;
                  uVar52 = uStack_547;
                  goto LAB_002cf2c8;
                }
                uVar23 = FUN_002d0a2c();
                FUN_002c318c(&local_470,uVar23);
                if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                  free(*(void **)(param_1 + 0x3c));
                }
                uVar60 = (undefined1)uStack_468;
                uVar61 = (undefined1)(uStack_468 >> 8);
                uVar63 = (undefined1)(uStack_468 >> 0x10);
                uVar65 = (undefined1)(uStack_468 >> 0x18);
                uVar67 = (undefined1)uStack_464;
                uVar69 = (undefined1)((uint)uStack_464 >> 8);
                uVar71 = (undefined1)((uint)uStack_464 >> 0x10);
                uVar73 = (undefined1)((uint)uStack_464 >> 0x18);
                uVar54 = (undefined1)(local_470 >> 0x10);
                uVar55 = (undefined1)(local_470 >> 0x18);
                uVar56 = (undefined1)(local_470 >> 0x20);
                uVar57 = (undefined1)(local_470 >> 0x28);
                uVar58 = (undefined1)(local_470 >> 0x30);
                uVar59 = (undefined1)(local_470 >> 0x38);
                local_538 = (void *)CONCAT44(uStack_45c,uStack_460);
                bVar53 = (byte)local_470;
                uVar52 = (char)(local_470 >> 8);
LAB_002cf130:
                *(ulong *)(param_1 + 0x38) =
                     CONCAT17(uVar73,CONCAT16(uVar71,CONCAT15(uVar69,CONCAT14(uVar67,CONCAT13(uVar65
                                                  ,CONCAT12(uVar63,CONCAT11(uVar61,uVar60)))))));
                *(ulong *)(param_1 + 0x34) =
                     CONCAT17(uVar59,CONCAT16(uVar58,CONCAT15(uVar57,CONCAT14(uVar56,CONCAT13(uVar55
                                                  ,CONCAT12(uVar54,CONCAT11(uVar52,bVar53)))))));
                *(void **)(param_1 + 0x3c) = local_538;
              }
LAB_002cf2e0:
              if (local_530 != (ulong *)0x0) {
                local_528 = local_530;
                free(local_530);
              }
              if (local_510 != (ulong *)0x0) {
                local_508 = local_510;
                free(local_510);
              }
            }
            else {
              uVar23 = FUN_002d08f4();
              FUN_002c318c(&local_470,uVar23);
              if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
                free(*(void **)(param_1 + 0x3c));
              }
              *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_464,uStack_468);
              *(ulong *)(param_1 + 0x34) = local_470;
              *(ulong *)(param_1 + 0x3c) = CONCAT44(uStack_45c,uStack_460);
            }
            if (local_4f8 != (void *)0x0) {
              local_4f0 = local_4f8;
              pvVar32 = local_4f8;
              goto LAB_002cf30c;
            }
          }
          else {
            uVar23 = FUN_002d040c();
            FUN_002c318c(&local_470,uVar23);
            if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
              free(*(void **)(param_1 + 0x3c));
            }
            uVar8 = *(undefined2 *)(param_2 + 0x18);
            *(ulong *)(param_1 + 0x38) = CONCAT44(uStack_464,uStack_468);
            *(ulong *)(param_1 + 0x34) = local_470;
            *(ulong *)(param_1 + 0x3c) = CONCAT44(uStack_45c,uStack_460);
            uVar23 = FUN_002d05e8();
            uVar24 = FUN_002d0684();
            FUN_002c318c(&local_4f8,uVar24);
            FUN_00826f38(&local_510,local_410._4_1_);
            FUN_002c3234(&local_470,&local_4f8,&local_510);
            FUN_002d04a8(param_2,uVar8,uVar23,&local_470);
            if ((local_470 & 1) != 0) {
              free((void *)CONCAT44(uStack_45c,uStack_460));
            }
            pvVar32 = local_4e8;
            if (((ulong)local_510 & 1) != 0) {
              free(local_500);
              pvVar32 = local_4e8;
            }
            local_4e8 = pvVar32;
            if (((ulong)local_4f8 & 1) != 0) {
LAB_002cf30c:
              free(pvVar32);
            }
          }
        }
joined_r0x002ced74:
        if (local_4d0 != (void *)0x0) {
          free(local_4d0);
        }
      }
      if (local_4b8 != (void *)0x0) {
        local_4b0 = local_4b8;
        free(local_4b8);
      }
    }
    if (local_4a0 != (undefined8 *)0x0) {
      local_498 = local_4a0;
      free(local_4a0);
    }
  }
  FUN_0032e754(auStack_47c);
  FUN_002d12a0(&uStack_230);
  FUN_00828dbc(param_2 + 0x40);
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_002cfca8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001cfcb8 | FUN_002cfcb8 */

void FUN_002cfcb8(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_2 + 1) & 1) == 0) {
    uVar3 = param_2[2];
    uVar2 = param_2[1];
    param_1[3] = param_2[3];
    param_1[2] = uVar3;
    param_1[1] = uVar2;
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    FUN_002f188c(param_1 + 1,param_2[3],param_2[2]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = param_2[5];
    uVar2 = param_2[4];
    param_1[6] = param_2[6];
    param_1[5] = uVar3;
    param_1[4] = uVar2;
    bVar1 = *(byte *)(param_2 + 7);
  }
  else {
    FUN_002f188c(param_1 + 4,param_2[6],param_2[5]);
    bVar1 = *(byte *)(param_2 + 7);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = param_2[8];
    uVar2 = param_2[7];
    param_1[9] = param_2[9];
    param_1[8] = uVar3;
    param_1[7] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 7,param_2[9],param_2[8]);
  }
  if ((*(byte *)(param_2 + 10) & 1) == 0) {
    uVar3 = param_2[0xb];
    uVar2 = param_2[10];
    param_1[0xc] = param_2[0xc];
    param_1[0xb] = uVar3;
    param_1[10] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 10,param_2[0xc],param_2[0xb]);
  }
  uVar2 = param_2[0x11];
  uVar4 = param_2[0x10];
  uVar3 = param_2[0xf];
  uVar6 = param_2[0xe];
  uVar5 = param_2[0xd];
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar4;
  param_1[0xf] = uVar3;
  param_1[0xe] = uVar6;
  param_1[0xd] = uVar5;
  uVar2 = param_2[0x19];
  uVar4 = param_2[0x18];
  uVar3 = param_2[0x17];
  uVar6 = param_2[0x14];
  uVar5 = param_2[0x13];
  uVar8 = param_2[0x16];
  uVar7 = param_2[0x15];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar4;
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar8;
  param_1[0x15] = uVar7;
  param_1[0x14] = uVar6;
  param_1[0x13] = uVar5;
  uVar2 = param_2[0x21];
  uVar4 = param_2[0x20];
  uVar3 = param_2[0x1f];
  uVar6 = param_2[0x1c];
  uVar5 = param_2[0x1b];
  uVar8 = param_2[0x1e];
  uVar7 = param_2[0x1d];
  param_1[0x22] = param_2[0x22];
  param_1[0x21] = uVar2;
  param_1[0x20] = uVar4;
  param_1[0x1f] = uVar3;
  param_1[0x1e] = uVar8;
  param_1[0x1d] = uVar7;
  param_1[0x1c] = uVar6;
  param_1[0x1b] = uVar5;
  uVar4 = param_2[0x27];
  uVar3 = param_2[0x2a];
  uVar2 = param_2[0x29];
  uVar6 = param_2[0x24];
  uVar5 = param_2[0x23];
  uVar8 = param_2[0x26];
  uVar7 = param_2[0x25];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar4;
  param_1[0x2a] = uVar3;
  param_1[0x29] = uVar2;
  param_1[0x24] = uVar6;
  param_1[0x23] = uVar5;
  param_1[0x26] = uVar8;
  param_1[0x25] = uVar7;
  if ((*(byte *)(param_2 + 0x2b) & 1) == 0) {
    uVar3 = param_2[0x2c];
    uVar2 = param_2[0x2b];
    param_1[0x2d] = param_2[0x2d];
    param_1[0x2c] = uVar3;
    param_1[0x2b] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0x2b,param_2[0x2d],param_2[0x2c]);
  }
  if ((*(byte *)(param_2 + 0x2e) & 1) == 0) {
    uVar3 = param_2[0x2f];
    uVar2 = param_2[0x2e];
    param_1[0x30] = param_2[0x30];
    param_1[0x2f] = uVar3;
    param_1[0x2e] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0x2e,param_2[0x30],param_2[0x2f]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  FUN_002e6244(param_1 + 0x31,param_2[0x31],param_2[0x32],
               ((long)(param_2[0x32] - param_2[0x31]) >> 3) * -0x5555555555555555);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_002e6244(param_1 + 0x34,param_2[0x34],param_2[0x35],
               ((long)(param_2[0x35] - param_2[0x34]) >> 3) * -0x5555555555555555);
  return;
}


/* ELF VA 0x001cffc8 | FUN_002cffc8 */

undefined * FUN_002cffc8(void)

{
  int iVar1;
  
  if (((DAT_0093e400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e400), iVar1 != 0)) {
    FUN_002e72bc();
    FUN_002e7468(&DAT_0093f4db);
    DAT_0093e3f8 = &DAT_0093f4db;
    FUN_00850a04(&DAT_0093e400);
    return DAT_0093e3f8;
  }
  return DAT_0093e3f8;
}


/* ELF VA 0x001d0064 | FUN_002d0064 */

undefined * FUN_002d0064(void)

{
  int iVar1;
  
  if (((DAT_0093e418 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e418), iVar1 != 0)) {
    FUN_002e74b8();
    FUN_002e76d0(&DAT_0093fca1);
    DAT_0093e410 = &DAT_0093fca1;
    FUN_00850a04(&DAT_0093e418);
    return DAT_0093e410;
  }
  return DAT_0093e410;
}


/* ELF VA 0x001d0100 | FUN_002d0100 */

undefined * FUN_002d0100(void)

{
  int iVar1;
  
  if (((DAT_0093e430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e430), iVar1 != 0)) {
    FUN_002e771c();
    FUN_002e7904(&DAT_0093f80d);
    DAT_0093e428 = &DAT_0093f80d;
    FUN_00850a04(&DAT_0093e430);
    return DAT_0093e428;
  }
  return DAT_0093e428;
}


/* ELF VA 0x001d019c | FUN_002d019c */

undefined * FUN_002d019c(void)

{
  int iVar1;
  
  if (((DAT_0093e448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e448), iVar1 != 0)) {
    FUN_002e795c();
    FUN_002e7b88(&DAT_0093febd);
    DAT_0093e440 = &DAT_0093febd;
    FUN_00850a04(&DAT_0093e448);
    return DAT_0093e440;
  }
  return DAT_0093e440;
}


/* ELF VA 0x001d0238 | FUN_002d0238 */

undefined * FUN_002d0238(void)

{
  int iVar1;
  
  if (((DAT_0093e460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e460), iVar1 != 0)) {
    FUN_002e7bd0();
    FUN_002e7d84(&DAT_0093f54d);
    DAT_0093e458 = &DAT_0093f54d;
    FUN_00850a04(&DAT_0093e460);
    return DAT_0093e458;
  }
  return DAT_0093e458;
}


/* ELF VA 0x001d02d4 | FUN_002d02d4 */

undefined * FUN_002d02d4(void)

{
  int iVar1;
  
  if (((DAT_0093e478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e478), iVar1 != 0)) {
    FUN_002e7de8();
    FUN_002e7fc0(&DAT_0093f72b);
    DAT_0093e470 = &DAT_0093f72b;
    FUN_00850a04(&DAT_0093e478);
    return DAT_0093e470;
  }
  return DAT_0093e470;
}


/* ELF VA 0x001d0370 | FUN_002d0370 */

undefined * FUN_002d0370(void)

{
  int iVar1;
  
  if (((DAT_0093e490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e490), iVar1 != 0)) {
    FUN_002e801c();
    FUN_002e81fc(&DAT_0093f77e);
    DAT_0093e488 = &DAT_0093f77e;
    FUN_00850a04(&DAT_0093e490);
    return DAT_0093e488;
  }
  return DAT_0093e488;
}


/* ELF VA 0x001d040c | FUN_002d040c */

undefined * FUN_002d040c(void)

{
  int iVar1;
  
  if (((DAT_0093e4a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e4a8), iVar1 != 0)) {
    FUN_002e8268();
    FUN_002e8408(&DAT_0093f3e2);
    DAT_0093e4a0 = &DAT_0093f3e2;
    FUN_00850a04(&DAT_0093e4a8);
    return DAT_0093e4a0;
  }
  return DAT_0093e4a0;
}


/* ELF VA 0x001d04a8 | FUN_002d04a8 */

void FUN_002d04a8(undefined8 param_1,undefined4 param_2,undefined8 param_3,byte *param_4)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002d741c(local_60,param_1,param_2);
  if (((DAT_0093e4c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0093e4c0), iVar3 != 0)) {
    FUN_002e845c();
    FUN_002e865c(&DAT_0093fa8a);
    DAT_0093e4b8 = &DAT_0093fa8a;
    FUN_00850a04(&DAT_0093e4c0);
  }
  pbVar4 = *(byte **)(param_4 + 0x10);
  pvVar1 = (void *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    pvVar1 = local_50;
  }
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
  }
  FUN_007b14c0(DAT_0093e4b8,param_3,pvVar1,pbVar4);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d05e8 | FUN_002d05e8 */

undefined8 FUN_002d05e8(void)

{
  int iVar1;
  
  if (((DAT_0093e4d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e4d8), iVar1 != 0)) {
    FUN_002e86e4();
    DAT_0093e4d0 = FUN_002e8774(&DAT_0093f090);
    FUN_00850a04(&DAT_0093e4d8);
    return DAT_0093e4d0;
  }
  return DAT_0093e4d0;
}


/* ELF VA 0x001d0684 | FUN_002d0684 */

undefined8 FUN_002d0684(void)

{
  int iVar1;
  
  if (((DAT_0093e4f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e4f0), iVar1 != 0)) {
    FUN_002e87e8();
    DAT_0093e4e8 = FUN_002e885c(&DAT_0093f100);
    FUN_00850a04(&DAT_0093e4f0);
    return DAT_0093e4e8;
  }
  return DAT_0093e4e8;
}


/* ELF VA 0x001d0720 | FUN_002d0720 */

undefined * FUN_002d0720(void)

{
  int iVar1;
  
  if (((DAT_0093e508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e508), iVar1 != 0)) {
    FUN_002e88dc();
    FUN_002e8aa0(&DAT_0093f629);
    DAT_0093e500 = &DAT_0093f629;
    FUN_00850a04(&DAT_0093e508);
    return DAT_0093e500;
  }
  return DAT_0093e500;
}


/* ELF VA 0x001d07bc | FUN_002d07bc */

void FUN_002d07bc(long param_1,long param_2,undefined4 param_3,long param_4,long *param_5)

{
  long lVar1;
  void *pvVar2;
  void *__ptr;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __ptr = (void *)*param_5;
  param_5[1] = (long)__ptr;
  pvVar2 = __ptr;
  local_4c = param_3;
  if ((ulong)(param_5[2] - (long)__ptr) < 0x17d) {
    pvVar2 = (void *)FUN_0086ab34(0x17d);
    *param_5 = (long)pvVar2;
    param_5[1] = (long)pvVar2;
    param_5[2] = (long)pvVar2 + 0x17d;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar2 = (void *)param_5[1];
    }
  }
  FUN_002e14cc(param_5,pvVar2,&DAT_00177722,&DAT_00177726,4);
  if (param_1 != 0) {
    FUN_002e14cc(param_5,param_5[1],param_1,param_1 + 0x10,0x10);
  }
  if (param_2 != 0) {
    FUN_002e14cc(param_5,param_5[1],param_2,param_2 + 0x10,0x10);
  }
  FUN_002e14cc(param_5,param_5[1],&local_4c,&local_48,4);
  FUN_002e14cc(param_5,param_5[1],param_4,param_4 + 0x155,0x155);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x001d08f4 | FUN_002d08f4 */

undefined * FUN_002d08f4(void)

{
  int iVar1;
  
  if (((DAT_0093e520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e520), iVar1 != 0)) {
    FUN_002e8adc();
    FUN_002e8cf4(&DAT_0093fcc4);
    DAT_0093e518 = &DAT_0093fcc4;
    FUN_00850a04(&DAT_0093e520);
    return DAT_0093e518;
  }
  return DAT_0093e518;
}


/* ELF VA 0x001d0990 | FUN_002d0990 */

undefined * FUN_002d0990(void)

{
  int iVar1;
  
  if (((DAT_0093e538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e538), iVar1 != 0)) {
    FUN_002e8d40();
    FUN_002e8f58(&DAT_0093fce7);
    DAT_0093e530 = &DAT_0093fce7;
    FUN_00850a04(&DAT_0093e538);
    return DAT_0093e530;
  }
  return DAT_0093e530;
}


/* ELF VA 0x001d0a2c | FUN_002d0a2c */

undefined * FUN_002d0a2c(void)

{
  int iVar1;
  
  if (((DAT_0093e550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e550), iVar1 != 0)) {
    FUN_002e8fa4();
    FUN_002e9160(&DAT_0093f5c2);
    DAT_0093e548 = &DAT_0093f5c2;
    FUN_00850a04(&DAT_0093e550);
    return DAT_0093e548;
  }
  return DAT_0093e548;
}


/* ELF VA 0x001d0ac8 | FUN_002d0ac8 */

undefined * FUN_002d0ac8(void)

{
  int iVar1;
  
  if (((DAT_0093e568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e568), iVar1 != 0)) {
    FUN_002e91cc();
    FUN_002e93ac(&DAT_0093f79a);
    DAT_0093e560 = &DAT_0093f79a;
    FUN_00850a04(&DAT_0093e568);
    return DAT_0093e560;
  }
  return DAT_0093e560;
}


/* ELF VA 0x001d0b64 | FUN_002d0b64 */

undefined * FUN_002d0b64(void)

{
  int iVar1;
  
  if (((DAT_0093e580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e580), iVar1 != 0)) {
    FUN_002e9414();
    FUN_002e9604(&DAT_0093f917);
    DAT_0093e578 = &DAT_0093f917;
    FUN_00850a04(&DAT_0093e580);
    return DAT_0093e578;
  }
  return DAT_0093e578;
}


/* ELF VA 0x001d0c00 | FUN_002d0c00 */

undefined * FUN_002d0c00(void)

{
  int iVar1;
  
  if (((DAT_0093e598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e598), iVar1 != 0)) {
    FUN_002e966c();
    FUN_002e9830(&DAT_0093f642);
    DAT_0093e590 = &DAT_0093f642;
    FUN_00850a04(&DAT_0093e598);
    return DAT_0093e590;
  }
  return DAT_0093e590;
}


/* ELF VA 0x001d0c9c | FUN_002d0c9c */

undefined * FUN_002d0c9c(void)

{
  int iVar1;
  
  if (((DAT_0093e5b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e5b0), iVar1 != 0)) {
    FUN_002e986c();
    FUN_002e9a5c(&DAT_0093f935);
    DAT_0093e5a8 = &DAT_0093f935;
    FUN_00850a04(&DAT_0093e5b0);
    return DAT_0093e5a8;
  }
  return DAT_0093e5a8;
}


/* ELF VA 0x001d0d38 | FUN_002d0d38 */

undefined * FUN_002d0d38(void)

{
  int iVar1;
  
  if (((DAT_0093e5c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e5c8), iVar1 != 0)) {
    FUN_002e9ac4();
    FUN_002e9cb4(&DAT_0093f953);
    DAT_0093e5c0 = &DAT_0093f953;
    FUN_00850a04(&DAT_0093e5c8);
    return DAT_0093e5c0;
  }
  return DAT_0093e5c0;
}


/* ELF VA 0x001d0dd4 | FUN_002d0dd4 */

undefined * FUN_002d0dd4(void)

{
  int iVar1;
  
  if (((DAT_0093e5e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e5e0), iVar1 != 0)) {
    FUN_002e9d1c();
    FUN_002e9f48(&DAT_0093fee2);
    DAT_0093e5d8 = &DAT_0093fee2;
    FUN_00850a04(&DAT_0093e5e0);
    return DAT_0093e5d8;
  }
  return DAT_0093e5d8;
}


/* ELF VA 0x001d0e70 | FUN_002d0e70 */

void FUN_002d0e70(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 4) < param_2) {
    if (param_2 >> 0x3c != 0) {
      auVar16 = FUN_002f1bd4(param_1);
      puVar5 = auVar16._8_8_;
      puVar3 = auVar16._0_8_;
      puVar10 = (undefined8 *)puVar3[1];
      if (puVar10 < (undefined8 *)puVar3[2]) {
        uVar15 = *puVar5;
        puVar14 = puVar10 + 2;
        puVar10[1] = puVar5[1];
        *puVar10 = uVar15;
      }
      else {
        puVar11 = (undefined8 *)*puVar3;
        lVar13 = (long)puVar10 - (long)puVar11 >> 4;
        uVar1 = lVar13 + 1;
        if (uVar1 >> 0x3c != 0) {
          FUN_002f1bd4(puVar3);
LAB_002d102c:
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        uVar6 = (long)puVar3[2] - (long)puVar11;
        uVar8 = (long)uVar6 >> 3;
        if (uVar8 <= uVar1) {
          uVar8 = uVar1;
        }
        if (0x7fffffffffffffef < uVar6) {
          uVar8 = 0xfffffffffffffff;
        }
        if (uVar8 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar8 >> 0x3c != 0) goto LAB_002d102c;
          lVar4 = FUN_0086ab34(uVar8 << 4);
        }
        puVar7 = (undefined8 *)(lVar4 + lVar13 * 0x10);
        uVar15 = *puVar5;
        puVar14 = puVar7 + 2;
        puVar7[1] = puVar5[1];
        *puVar7 = uVar15;
        if (puVar10 != puVar11) {
          do {
            puVar5 = puVar10 + -1;
            uVar15 = puVar10[-2];
            puVar10 = puVar10 + -2;
            puVar7[-1] = *puVar5;
            puVar7[-2] = uVar15;
            puVar7 = puVar7 + -2;
          } while (puVar10 != puVar11);
          puVar10 = (undefined8 *)*puVar3;
        }
        *puVar3 = (ulong)puVar7;
        puVar3[1] = (ulong)puVar14;
        puVar3[2] = lVar4 + uVar8 * 0x10;
        if (puVar10 != (undefined8 *)0x0) {
          free(puVar10);
        }
      }
      puVar3[1] = (ulong)puVar14;
      return;
    }
    pvVar12 = (void *)param_1[1];
    lVar2 = FUN_0086ab34(param_2 * 0x10);
    lVar13 = lVar2 + ((long)pvVar12 - (long)__ptr);
    lVar4 = lVar13;
    lVar9 = lVar13;
    if ((long)pvVar12 - (long)__ptr != 0) {
      do {
        puVar10 = (undefined8 *)((long)pvVar12 + -8);
        uVar15 = *(undefined8 *)((long)pvVar12 + -0x10);
        pvVar12 = (void *)((long)pvVar12 + -0x10);
        lVar9 = lVar4 + -0x10;
        *(undefined8 *)(lVar4 + -8) = *puVar10;
        *(undefined8 *)(lVar4 + -0x10) = uVar15;
        lVar4 = lVar9;
      } while (pvVar12 != __ptr);
    }
    *param_1 = lVar9;
    param_1[1] = lVar13;
    param_1[2] = lVar2 + param_2 * 0x10;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x001d0f28 | FUN_002d0f28 */

void FUN_002d0f28(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    uVar10 = *param_2;
    puVar9 = __ptr + 2;
    __ptr[1] = param_2[1];
    *__ptr = uVar10;
  }
  else {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = (long)__ptr - (long)puVar7 >> 4;
    uVar1 = lVar8 + 1;
    if (uVar1 >> 0x3c != 0) {
      FUN_002f1bd4(param_1);
LAB_002d102c:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    uVar4 = (long)param_1[2] - (long)puVar7;
    uVar6 = (long)uVar4 >> 3;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffef < uVar4) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_002d102c;
      lVar3 = FUN_0086ab34(uVar6 << 4);
    }
    puVar5 = (undefined8 *)(lVar3 + lVar8 * 0x10);
    uVar10 = *param_2;
    puVar9 = puVar5 + 2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar10;
    if (__ptr != puVar7) {
      do {
        puVar2 = __ptr + -1;
        uVar10 = __ptr[-2];
        __ptr = __ptr + -2;
        puVar5[-1] = *puVar2;
        puVar5[-2] = uVar10;
        puVar5 = puVar5 + -2;
      } while (__ptr != puVar7);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (ulong)puVar5;
    param_1[1] = (ulong)puVar9;
    param_1[2] = lVar3 + uVar6 * 0x10;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  param_1[1] = (ulong)puVar9;
  return;
}


/* ELF VA 0x001d1030 | FUN_002d1030 */

undefined * FUN_002d1030(void)

{
  int iVar1;
  
  if (((DAT_0093e5f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e5f8), iVar1 != 0)) {
    FUN_002e9f90();
    FUN_002ea18c(&DAT_0093fb8f);
    DAT_0093e5f0 = &DAT_0093fb8f;
    FUN_00850a04(&DAT_0093e5f8);
    return DAT_0093e5f0;
  }
  return DAT_0093e5f0;
}


/* ELF VA 0x001d10cc | FUN_002d10cc */

undefined8 FUN_002d10cc(void)

{
  int iVar1;
  
  if (((DAT_0093e610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e610), iVar1 != 0)) {
    FUN_002ea1b8();
    DAT_0093e608 = FUN_002ea250(&DAT_0093f0a0);
    FUN_00850a04(&DAT_0093e610);
    return DAT_0093e608;
  }
  return DAT_0093e608;
}


/* ELF VA 0x001d1168 | FUN_002d1168 */

undefined8 FUN_002d1168(void)

{
  int iVar1;
  
  if (((DAT_0093e630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e630), iVar1 != 0)) {
    FUN_002ea2c4();
    DAT_0093e628 = FUN_002ea350(&DAT_0093ee00);
    FUN_00850a04(&DAT_0093e630);
    return DAT_0093e628;
  }
  return DAT_0093e628;
}


/* ELF VA 0x001d1204 | FUN_002d1204 */

undefined8 FUN_002d1204(void)

{
  int iVar1;
  
  if (((DAT_0093e648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e648), iVar1 != 0)) {
    FUN_002ea3a8();
    DAT_0093e640 = FUN_002ea480(&DAT_0093f183);
    FUN_00850a04(&DAT_0093e648);
    return DAT_0093e640;
  }
  return DAT_0093e640;
}


/* ELF VA 0x001d12a0 | FUN_002d12a0 */

void FUN_002d12a0(long param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = *(byte **)(param_1 + 0x1a0);
  if (pbVar3 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x1a8);
    pbVar4 = pbVar3;
    if (pbVar2 != pbVar3) {
      do {
        pbVar4 = pbVar2 + -0x18;
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar4;
      } while (pbVar4 != pbVar3);
      pbVar4 = *(byte **)(param_1 + 0x1a0);
    }
    *(byte **)(param_1 + 0x1a8) = pbVar3;
    free(pbVar4);
  }
  pbVar3 = *(byte **)(param_1 + 0x188);
  if (pbVar3 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 400);
    pbVar4 = pbVar3;
    if (pbVar2 != pbVar3) {
      do {
        pbVar4 = pbVar2 + -0x18;
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar4;
      } while (pbVar4 != pbVar3);
      pbVar4 = *(byte **)(param_1 + 0x188);
    }
    *(byte **)(param_1 + 400) = pbVar3;
    free(pbVar4);
  }
  if ((*(byte *)(param_1 + 0x170) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x158);
  }
  else {
    free(*(void **)(param_1 + 0x180));
    bVar1 = *(byte *)(param_1 + 0x158);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  else {
    free(*(void **)(param_1 + 0x168));
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x001d13fc | FUN_002d13fc */

void FUN_002d13fc(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    free(*(void **)(param_1 + 0x78));
  }
  __ptr = *(void **)(param_1 + 0x50);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x58) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x001d144c | FUN_002d144c */

void FUN_002d144c(undefined2 *param_1,long param_2,byte *param_3,byte *param_4,byte *param_5,
                 undefined8 param_6,undefined8 *param_7,undefined8 *param_8)

{
  long lVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  byte bVar10;
  undefined2 uVar11;
  ushort uVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined1 *puVar19;
  size_t sVar20;
  ulong *puVar21;
  byte *pbVar22;
  char *pcVar23;
  void *pvVar24;
  long *plVar25;
  undefined1 auVar26 [16];
  ulong local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  long local_400;
  ulong *local_3f8;
  void *local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  void *local_3d8;
  void *local_3d0;
  long local_3c8;
  undefined1 auStack_3bc [4];
  undefined4 local_3b8;
  undefined8 local_3b0;
  size_t sStack_3a8;
  void *local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined1 *local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  long local_360;
  long lStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 local_240;
  undefined1 uStack_230;
  undefined1 local_22f;
  uint local_22c;
  byte local_228;
  undefined1 auStack_227 [7];
  ulong local_220;
  undefined1 *local_218;
  undefined1 *local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  long lStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [16];
  long local_78;
  
  lVar14 = tpidr_el0;
  local_78 = *(long *)(lVar14 + 0x28);
  FUN_00828d90(param_2 + 0x40);
  *param_1 = 0;
  param_1[0xe] = 0x3c;
  plVar25 = (long *)(param_1 + 6);
  *plVar25 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  puVar21 = (ulong *)(param_1 + 0x10);
  *puVar21 = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_002cfcb8(&uStack_230,param_6);
  FUN_002ff450(&uStack_230,param_3,param_4,param_5);
  FUN_0032e740(auStack_3bc);
  uVar17 = FUN_0032e7a8(auStack_3bc,param_2,*(undefined2 *)(param_2 + 0x18),
                        *(undefined4 *)(param_2 + 0x38));
  if ((uVar17 & 1) == 0) {
    uVar11 = *(undefined2 *)(param_2 + 0x18);
    if (((DAT_0093e660 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e660), iVar16 != 0)) {
      FUN_002ea544();
      DAT_0093e658 = FUN_002ea624(&DAT_0093f1d9);
      FUN_00850a04(&DAT_0093e660);
    }
    uVar18 = DAT_0093e658;
    if (((DAT_0093e678 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e678), iVar16 != 0)) {
      FUN_002ea704();
      DAT_0093e670 = FUN_002ea788(&DAT_0093ed70);
      FUN_00850a04(&DAT_0093e678);
    }
    uVar15 = DAT_0093e670;
    if (((DAT_0093e690 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e690), iVar16 != 0)) {
      FUN_002ea7bc();
      FUN_002ea958(&DAT_0093f3f6);
      DAT_0093e688 = &DAT_0093f3f6;
      FUN_00850a04(&DAT_0093e690);
    }
    pcVar23 = DAT_0093e688;
    sVar20 = strlen(DAT_0093e688);
    if (0xffffffffffffffef < sVar20) {
      if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_390);
      }
      goto LAB_002d2158;
    }
    if (sVar20 < 0x17) {
      puVar19 = (undefined1 *)((ulong)&local_390 | 1);
      local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar20 << 1));
      if (sVar20 != 0) goto LAB_002d192c;
    }
    else {
      uVar17 = (sVar20 | 0xf) + 1;
      puVar19 = (undefined1 *)FUN_0086ab34(uVar17);
      local_390 = uVar17 | 1;
      uStack_388 = sVar20;
      local_380 = puVar19;
LAB_002d192c:
      memmove(puVar19,pcVar23,sVar20);
    }
    puVar19[sVar20] = 0;
    FUN_002c5878(param_2,uVar11,uVar18,uVar15,local_3b8,&local_390);
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
    if (((DAT_0093e6a8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e6a8), iVar16 != 0)) {
      FUN_002ea9b0();
      FUN_002eab4c(&DAT_0093f40a);
      DAT_0093e6a0 = &DAT_0093f40a;
      FUN_00850a04(&DAT_0093e6a8);
    }
    pcVar23 = DAT_0093e6a0;
    sVar20 = strlen(DAT_0093e6a0);
    if (0xffffffffffffffef < sVar20) {
      if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_390);
      }
      goto LAB_002d2158;
    }
    if (0x16 < sVar20) {
      uVar17 = (sVar20 | 0xf) + 1;
      puVar19 = (undefined1 *)FUN_0086ab34(uVar17);
      goto LAB_002d1a3c;
    }
LAB_002d19a8:
    puVar19 = (undefined1 *)((ulong)&local_390 | 1);
    local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar20 << 1));
    if (sVar20 != 0) goto LAB_002d1a4c;
    bVar10 = (byte)*puVar21;
    *puVar19 = 0;
joined_r0x002d19c4:
    if ((bVar10 & 1) != 0) {
      free(*(void **)(param_1 + 0x18));
    }
    *(size_t *)(param_1 + 0x14) = uStack_388;
    *puVar21 = local_390;
    *(undefined1 **)(param_1 + 0x18) = local_380;
  }
  else {
    local_240 = 0;
    uStack_258 = 0;
    local_260 = 0;
    uStack_248 = 0;
    uStack_250 = 0;
    uVar17 = FUN_002c5f3c(param_2,auStack_3bc,&local_260);
    if ((uVar17 & 1) == 0) {
      if (((DAT_0093e6c0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e6c0), iVar16 != 0)) {
        FUN_002eaba4();
        FUN_002ead54(&DAT_0093f564);
        DAT_0093e6b8 = &DAT_0093f564;
        FUN_00850a04(&DAT_0093e6c0);
      }
      pcVar23 = DAT_0093e6b8;
      sVar20 = strlen(DAT_0093e6b8);
      if (0xffffffffffffffef < sVar20) {
        if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_390);
        }
        goto LAB_002d2158;
      }
      if (sVar20 < 0x17) goto LAB_002d19a8;
      uVar17 = (sVar20 | 0xf) + 1;
      puVar19 = (undefined1 *)FUN_0086ab34(uVar17);
LAB_002d1a3c:
      local_390 = uVar17 | 1;
      uStack_388 = sVar20;
      local_380 = puVar19;
LAB_002d1a4c:
      memmove(puVar19,pcVar23,sVar20);
      bVar10 = (byte)*puVar21;
      puVar19[sVar20] = 0;
      goto joined_r0x002d19c4;
    }
    uVar17 = (ulong)(local_228 >> 1);
    if ((local_228 & 1) != 0) {
      uVar17 = local_220;
    }
    uVar3 = uVar17;
    if (0x77 < uVar17) {
      uVar3 = 0x78;
    }
    uVar4 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar4 = *(ulong *)(param_3 + 8);
    }
    uVar5 = uVar4;
    if (0xfe < uVar4) {
      uVar5 = 0xff;
    }
    uStack_378 = uStack_1c0;
    local_380 = local_1c8;
    uStack_368 = uStack_1b0;
    uStack_370 = local_1b8;
    uVar6 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar6 = *(ulong *)(param_4 + 8);
    }
    lStack_358 = lStack_1a0;
    local_360 = local_1a8;
    uStack_348 = uStack_190;
    uStack_350 = local_198;
    uVar7 = uVar6;
    if (0xfe < uVar6) {
      uVar7 = 0xff;
    }
    uStack_338 = uStack_180;
    local_340 = local_188;
    uStack_328 = uStack_170;
    uStack_330 = local_178;
    uVar8 = (ulong)(*param_5 >> 1);
    if ((*param_5 & 1) != 0) {
      uVar8 = *(ulong *)(param_5 + 8);
    }
    uStack_318 = uStack_160;
    local_320 = local_168;
    uStack_308 = uStack_150;
    uStack_310 = local_158;
    uStack_2f8 = uStack_140;
    local_300 = local_148;
    uStack_2e8 = uStack_130;
    uStack_2f0 = local_138;
    uStack_2d8 = uStack_120;
    local_2e0 = local_128;
    uStack_2c8 = uStack_110;
    uStack_2d0 = uStack_118;
    auVar26 = NEON_rev32(local_e8,1);
    uVar9 = uVar8;
    if (0xfe < uVar8) {
      uVar9 = 0xff;
    }
    uStack_2b8 = uStack_100;
    local_2c0 = local_108;
    uStack_2a8 = uStack_f0;
    uStack_2b0 = uStack_f8;
    uStack_288 = param_7[1];
    uStack_290 = *param_7;
    uVar13 = (local_22c & 0xff00ff00) >> 8 | (local_22c & 0xff00ff) << 8;
    uStack_298 = auVar26._8_8_;
    local_2a0 = auVar26._0_8_;
    uStack_278 = param_8[1];
    local_280 = *param_8;
    uStack_388 = CONCAT44(uVar13 >> 0x10 | uVar13 << 0x10,(uint)(byte)uVar9);
    uStack_268 = SUB168(*(undefined1 (*) [16])(param_8 + 2),8);
    uStack_270 = SUB168(*(undefined1 (*) [16])(param_8 + 2),0);
    lVar1 = uVar3 + uVar5 + uVar7 + uVar9 + 0x130;
    local_390 = CONCAT17((char)uVar7,
                         CONCAT16((char)uVar5,CONCAT15((char)uVar3,CONCAT14(local_22f,0x3742484b))))
    ;
    local_3d8 = (void *)0x0;
    local_3d0 = (void *)0x0;
    local_3c8 = 0;
    local_3d8 = (void *)FUN_0086ab34(lVar1);
    local_3c8 = (long)local_3d8 + lVar1;
    local_3d0 = local_3d8;
    FUN_002e14cc(&local_3d8,local_3d8,&local_390,&local_260,0x130);
    puVar19 = auStack_227;
    if ((local_228 & 1) != 0) {
      puVar19 = local_218;
    }
    if ((uVar17 != 0) && (puVar19 != (undefined1 *)0x0)) {
      FUN_002e14cc(&local_3d8,local_3d0,puVar19,puVar19 + uVar3,uVar3);
    }
    pbVar22 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar22 = param_3 + 1;
    }
    if ((uVar4 != 0) && (pbVar22 != (byte *)0x0)) {
      FUN_002e14cc(&local_3d8,local_3d0,pbVar22,pbVar22 + uVar5,uVar5);
    }
    pbVar22 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar22 = param_4 + 1;
    }
    if ((uVar6 != 0) && (pbVar22 != (byte *)0x0)) {
      FUN_002e14cc(&local_3d8,local_3d0,pbVar22,pbVar22 + uVar7,uVar7);
    }
    pbVar22 = *(byte **)(param_5 + 0x10);
    if ((*param_5 & 1) == 0) {
      pbVar22 = param_5 + 1;
    }
    if ((uVar8 != 0) && (pbVar22 != (byte *)0x0)) {
      FUN_002e14cc(&local_3d8,local_3d0,pbVar22,pbVar22 + uVar9);
    }
    uVar17 = FUN_002c7e28(param_2,auStack_3bc,6,local_3d8,(long)local_3d0 - (long)local_3d8,
                          &local_260,0);
    if ((uVar17 & 1) == 0) {
      if (((DAT_0093e6d8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e6d8), iVar16 != 0)) {
        FUN_002eadb4();
        FUN_002eafe4(&DAT_0093ffe9);
        DAT_0093e6d0 = &DAT_0093ffe9;
        FUN_00850a04(&DAT_0093e6d8);
      }
      pcVar23 = DAT_0093e6d0;
      sVar20 = strlen(DAT_0093e6d0);
      if (0xffffffffffffffef < sVar20) {
        if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_3b0);
        }
        goto LAB_002d2158;
      }
      if (sVar20 < 0x17) {
        pvVar24 = (void *)((ulong)&local_3b0 | 1);
        local_3b0 = CONCAT71(local_3b0._1_7_,(char)((int)sVar20 << 1));
        if (sVar20 != 0) goto LAB_002d1b2c;
      }
      else {
        uVar17 = (sVar20 | 0xf) + 1;
        pvVar24 = (void *)FUN_0086ab34(uVar17);
        local_3b0 = uVar17 | 1;
        sStack_3a8 = sVar20;
        local_3a0 = pvVar24;
LAB_002d1b2c:
        memmove(pvVar24,pcVar23,sVar20);
      }
      uVar17 = *puVar21;
      *(undefined1 *)((long)pvVar24 + sVar20) = 0;
      if ((uVar17 & 1) != 0) {
        free(*(void **)(param_1 + 0x18));
      }
      *(size_t *)(param_1 + 0x14) = sStack_3a8;
      *puVar21 = local_3b0;
      *(void **)(param_1 + 0x18) = local_3a0;
    }
    else {
      local_3f0 = (void *)0x0;
      uStack_3e8 = 0;
      local_3e0 = 0;
      uVar17 = FUN_002c3318(param_2,auStack_3bc,6,&local_3f0);
      if ((uVar17 & 1) == 0) {
        if (((DAT_0093e6f0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e6f0), iVar16 != 0)) {
          FUN_002eb038();
          FUN_002eb238(&DAT_0093faaa);
          DAT_0093e6e8 = &DAT_0093faaa;
          FUN_00850a04(&DAT_0093e6f0);
        }
        pcVar23 = DAT_0093e6e8;
        sVar20 = strlen(DAT_0093e6e8);
        if (0xffffffffffffffef < sVar20) {
          if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_3b0);
          }
          goto LAB_002d2158;
        }
        if (sVar20 < 0x17) goto LAB_002d1b9c;
        uVar17 = (sVar20 | 0xf) + 1;
        pvVar24 = (void *)FUN_0086ab34(uVar17);
LAB_002d1c04:
        local_3b0 = uVar17 | 1;
        sStack_3a8 = sVar20;
        local_3a0 = pvVar24;
LAB_002d1c14:
        memmove(pvVar24,pcVar23,sVar20);
LAB_002d1c24:
        uVar17 = *puVar21;
        *(undefined1 *)((long)pvVar24 + sVar20) = 0;
        if ((uVar17 & 1) != 0) {
          free(*(void **)(param_1 + 0x18));
        }
        *(size_t *)(param_1 + 0x14) = sStack_3a8;
        *puVar21 = local_3b0;
        *(void **)(param_1 + 0x18) = local_3a0;
      }
      else {
        local_400 = 0;
        local_3f8 = (ulong *)0x0;
        uVar17 = FUN_002c9138(param_2,6,&local_3f0,&local_260,&local_3f8,&local_400);
        if ((uVar17 & 1) == 0) {
          if (((DAT_0093e708 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0093e708), iVar16 != 0)) {
            FUN_002eb2b8();
            FUN_002eb4f8(&DAT_009400fc);
            DAT_0093e700 = &DAT_009400fc;
            FUN_00850a04(&DAT_0093e708);
          }
          pcVar23 = DAT_0093e700;
          sVar20 = strlen(DAT_0093e700);
          if (0xffffffffffffffef < sVar20) {
            if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_3b0);
            }
            goto LAB_002d2158;
          }
          if (0x16 < sVar20) {
            uVar17 = (sVar20 | 0xf) + 1;
            pvVar24 = (void *)FUN_0086ab34(uVar17);
            goto LAB_002d1c04;
          }
LAB_002d1b9c:
          pvVar24 = (void *)((ulong)&local_3b0 | 1);
          local_3b0 = CONCAT71(local_3b0._1_7_,(char)((int)sVar20 << 1));
          if (sVar20 != 0) goto LAB_002d1c14;
          goto LAB_002d1c24;
        }
        if (local_400 == 0x20) {
          uVar17 = *local_3f8;
          sStack_3a8 = local_3f8[1];
          local_3b0._0_4_ = (int)uVar17;
          uStack_398 = SUB168(*(undefined1 (*) [16])(local_3f8 + 2),8);
          local_3a0 = SUB168(*(undefined1 (*) [16])(local_3f8 + 2),0);
          local_3b0 = uVar17;
          if ((int)local_3b0 == 0x3752484b) {
            local_3b0._6_2_ = (ushort)(uVar17 >> 0x30);
            local_3b0._4_1_ = (char)(uVar17 >> 0x20);
            uVar12 = local_3b0._6_2_ >> 8 | local_3b0._6_2_ << 8;
            uVar18 = NEON_rev32(sStack_3a8,1);
            *(char *)((long)param_1 + 1) = local_3b0._4_1_;
            *(undefined8 *)(param_1 + 10) = uStack_398;
            *plVar25 = (long)local_3a0;
            *(undefined8 *)(param_1 + 2) = uVar18;
            uVar2 = 0x3c;
            if (0xfef0 < (ushort)(uVar12 - 0x12d)) {
              uVar2 = uVar12;
            }
            param_1[0xe] = uVar2;
            if (local_3b0._4_1_ == '\0') {
              if ((int)((ulong)uVar18 >> 0x20) - 0xe11U < 0xfffff22b) {
                uVar18 = FUN_002d2330();
                FUN_002c318c(&local_418,uVar18);
              }
              else {
                if (*plVar25 == local_1a8 && *(long *)(param_1 + 10) == lStack_1a0) {
                  *(undefined1 *)param_1 = 1;
                  goto joined_r0x002d1bec;
                }
                uVar18 = FUN_002d23cc();
                FUN_002c318c(&local_418,uVar18);
              }
            }
            else {
              uVar18 = FUN_002d2294();
              FUN_002c318c(&local_418,uVar18);
            }
          }
          else {
            uVar18 = FUN_002d21f8();
            FUN_002c318c(&local_418,uVar18);
          }
          if ((*puVar21 & 1) != 0) {
            free(*(void **)(param_1 + 0x18));
          }
          *(undefined8 *)(param_1 + 0x14) = uStack_410;
          *puVar21 = local_418;
          *(undefined8 *)(param_1 + 0x18) = local_408;
        }
        else {
          uVar18 = FUN_002d215c();
          FUN_002c318c(&local_3b0,uVar18);
          if ((*puVar21 & 1) != 0) {
            free(*(void **)(param_1 + 0x18));
          }
          *(size_t *)(param_1 + 0x14) = sStack_3a8;
          *puVar21 = local_3b0;
          *(void **)(param_1 + 0x18) = local_3a0;
        }
      }
joined_r0x002d1bec:
      if (local_3f0 != (void *)0x0) {
        free(local_3f0);
      }
    }
    if (local_3d8 != (void *)0x0) {
      local_3d0 = local_3d8;
      free(local_3d8);
    }
  }
  FUN_0032e754(auStack_3bc);
  FUN_002d12a0(&uStack_230);
  FUN_00828dbc(param_2 + 0x40);
  if (*(long *)(lVar14 + 0x28) == local_78) {
    return;
  }
LAB_002d2158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d215c | FUN_002d215c */

undefined * FUN_002d215c(void)

{
  int iVar1;
  
  if (((DAT_0093e720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e720), iVar1 != 0)) {
    FUN_002eb568();
    FUN_002eb760(&DAT_0093f9cb);
    DAT_0093e718 = &DAT_0093f9cb;
    FUN_00850a04(&DAT_0093e720);
    return DAT_0093e718;
  }
  return DAT_0093e718;
}


/* ELF VA 0x001d21f8 | FUN_002d21f8 */

undefined * FUN_002d21f8(void)

{
  int iVar1;
  
  if (((DAT_0093e738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e738), iVar1 != 0)) {
    FUN_002eb7d8();
    FUN_002eb9c8(&DAT_0093f971);
    DAT_0093e730 = &DAT_0093f971;
    FUN_00850a04(&DAT_0093e738);
    return DAT_0093e730;
  }
  return DAT_0093e730;
}


/* ELF VA 0x001d2294 | FUN_002d2294 */

undefined * FUN_002d2294(void)

{
  int iVar1;
  
  if (((DAT_0093e750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e750), iVar1 != 0)) {
    FUN_002eba30();
    FUN_002ebc00(&DAT_0093f68e);
    DAT_0093e748 = &DAT_0093f68e;
    FUN_00850a04(&DAT_0093e750);
    return DAT_0093e748;
  }
  return DAT_0093e748;
}


/* ELF VA 0x001d2330 | FUN_002d2330 */

undefined * FUN_002d2330(void)

{
  int iVar1;
  
  if (((DAT_0093e768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e768), iVar1 != 0)) {
    FUN_002ebc4c();
    FUN_002ebe5c(&DAT_0093fbf3);
    DAT_0093e760 = &DAT_0093fbf3;
    FUN_00850a04(&DAT_0093e768);
    return DAT_0093e760;
  }
  return DAT_0093e760;
}


/* ELF VA 0x001d23cc | FUN_002d23cc */

undefined * FUN_002d23cc(void)

{
  int iVar1;
  
  if (((DAT_0093e780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e780), iVar1 != 0)) {
    FUN_002ebe98();
    FUN_002ec0bc(&DAT_0093fd97);
    DAT_0093e778 = &DAT_0093fd97;
    FUN_00850a04(&DAT_0093e780);
    return DAT_0093e778;
  }
  return DAT_0093e778;
}


/* ELF VA 0x001d2468 | FUN_002d2468 */
/* Ghidra could not produce C. Instructions recovered for this function:
  001d2468  paciasp
  001d246c  str d8,[sp, #-0x70]!
  001d2470  stp x29,x30,[sp, #0x10]
  001d2474  stp x28,x27,[sp, #0x20]
  001d2478  stp x26,x25,[sp, #0x30]
  001d247c  stp x24,x23,[sp, #0x40]
  001d2480  stp x22,x21,[sp, #0x50]
  001d2484  stp x20,x19,[sp, #0x60]
  001d2488  add x29,sp,#0x10
  001d248c  sub sp,sp,#0x730
  001d2490  mrs x26,tpidr_el0
  001d2494  mov x20,x8
  001d2498  mov x28,x0
  001d249c  ldr x8,[x26, #0x28]
  001d24a0  add x0,x0,#0x40
  001d24a4  mov x25,x4
  001d24a8  mov x22,x3
  001d24ac  mov x21,x2
  001d24b0  mov x23,x1
  001d24b4  stur x8,[x29, #-0x28]
  001d24b8  bl 0x00828d90
  001d24bc  movi v0.2D,#0x0
  001d24c0  adrp x8,0x164000
  001d24c4  mov x19,x20
  001d24c8  ldr d8,[x8, #0x1e8]
  001d24cc  mov w8,#0x1
  001d24d0  str wzr,[x20]
  001d24d4  str wzr,[x19, #0x8]!
  001d24d8  strb w8,[x20, #0xc]
  001d24dc  str d8,[x20, #0x10]
  001d24e0  str wzr,[x20, #0x18]
  001d24e4  stp q0,q0,[x20, #0x20]
  001d24e8  stp q0,q0,[x20, #0x40]
  001d24ec  stp q0,q0,[x20, #0x60]
  001d24f0  stp q0,q0,[x20, #0x80]
  001d24f4  stp q0,q0,[x20, #0xa0]
  001d24f8  stp q0,q0,[x20, #0xc0]
  001d24fc  stur q0,[x20, #0xd9]
  001d2500  stp q0,q0,[x20, #0xf0]
  001d2504  stp q0,q0,[x20, #0x110]
  001d2508  str xzr,[x20, #0x130]
  001d250c  str xzr,[sp, #0x2d0]
  001d2510  str xzr,[sp, #0x2c8]
  001d2514  str xzr,[sp, #0x2d8]
  001d2518  add x1,sp,#0x2c8
  001d251c  mov x0,x28
  001d2520  bl 0x002cc244
  001d2524  add x24,sp,#0x430
  001d2528  tbz w0,#0x0,0x002d2610
  001d252c  add x0,x28,#0x68
  001d2530  str x26,[sp, #0x20]
  001d2534  str x28,[sp, #0x30]
  001d2538  bl 0x00828d90
  001d253c  add x0,x28,#0xd0
  001d2540  mov x1,x23
  001d2544  bl 0x00826250
  001d2548  add x0,x28,#0xe8
  001d254c  mov x1,x21
  001d2550  bl 0x00826250
  001d2554  add x0,x28,#0x100
  001d2558  mov x1,x22
  001d255c  bl 0x00826250
  001d2560  add x0,x28,#0x68
  001d2564  bl 0x00828dbc
  001d2568  add x0,sp,#0x560
  001d256c  mov x1,x25
  001d2570  bl 0x002cfcb8
  001d2574  add x0,sp,#0x560
  001d2578  mov x1,x23
  001d257c  mov x2,x21
  001d2580  mov x3,x22
  001d2584  str x19,[sp]
  001d2588  bl 0x002ff450
  001d258c  ldrh w8,[x28, #0x18]
  001d2590  adrp x19,0x93e000
  001d2594  add x19,x19,#0x7a8
  001d2598  str w8,[sp, #0x18]
  001d259c  adrp x8,0x93e000
  001d25a0  add x8,x8,#0x7b0
  001d25a4  ldarb w8,[x8]
  001d25a8  str x21,[sp, #0x28]
  001d25ac  tbz w8,#0x0,0x002d42b8
  001d25b0  ldr x26,[x19], #0x20
  001d25b4  ldarb w8,[x19]
  001d25b8  add x24,sp,#0x430
  001d25bc  adrp x19,0x93e000
  001d25c0  add x19,x19,#0x7c0
  001d25c4  tbz w8,#0x0,0x002d42ec
  001d25c8  ldr x27,[x19], #0x20
  001d25cc  ldarb w8,[x19]
  001d25d0  tbz w8,#0x0,0x002d4320
  001d25d4  adrp x8,0x93e000
  001d25d8  ldr x25,[x8, #0x7d8]
  001d25dc  mov x0,x25
  001d25e0  bl 0x008714a0
  001d25e4  cmn x0,#0x10
  001d25e8  b.cs 0x002d4358
  001d25ec  mov x28,x0
  001d25f0  cmp x0,#0x17
  001d25f4  b.cs 0x002d264c
  001d25f8  lsl w8,w28,#0x1
  001d25fc  add x9,sp,#0x1d8
  001d2600  orr x19,x9,#0x1
  001d2604  strb w8,[sp, #0x1d8]
  001d2608  cbnz x28,0x002d266c
  001d260c  b 0x002d267c
  001d2610  ldrb w8,[sp, #0x2c8]
  001d2614  ldr x2,[sp, #0x2d0]
  001d2618  lsr x9,x8,#0x1
  001d261c  tst w8,#0x1
  001d2620  csel x9,x9,x2,eq
  001d2624  cbz x9,0x002d2f7c
  001d2628  tbnz w8,#0x0,0x002d2fc8
  001d262c  add x8,sp,#0x1c9
  001d2630  ldur q0,[x8, #0xff]
  001d2634  ldr x8,[sp, #0x2d8]
  001d2638  str q0,[x24, #0x130]
  001d263c  str x8,[sp, #0x570]
  001d2640  ldrb w8,[x20, #0x120]
  001d2644  tbnz w8,#0x0,0x002d2fdc
  001d2648  b 0x002d2fe4
  001d264c  orr x8,x28,#0xf
  001d2650  add x21,x8,#0x1
  001d2654  mov x0,x21
  001d2658  bl 0x0086ab34
  001d265c  orr x8,x21,#0x1
  001d2660  mov x19,x0
  001d2664  stp x28,x0,[sp, #0x1e0]
  001d2668  str x8,[sp, #0x1d8]
  001d266c  mov x0,x19
  001d2670  mov x1,x25
  001d2674  mov x2,x28
  001d2678  bl 0x008714b0
  001d267c  strb wzr,[x19, x28]
  001d2680  ldrb w8,[x23]
  001d2684  ldr x9,[x23, #0x8]
  001d2688  lsr x10,x8,#0x1
  001d268c  tst w8,#0x1
  001d2690  csel x0,x10,x9,eq
  001d2694  add x8,sp,#0x1c0
  001d2698  add x19,sp,#0x1c0
  001d269c  bl 0x0082756c
  001d26a0  ldrb w8,[sp, #0x1c0]
  001d26a4  ldp x10,x9,[sp, #0x1c8]
  001d26a8  orr x12,x19,#0x1
  001d26ac  str x23,[sp, #0x10]
  001d26b0  lsr x11,x8,#0x1
  001d26b4  tst w8,#0x1
  001d26b8  csel x1,x12,x9,eq
  001d26bc  csel x2,x11,x10,eq
  001d26c0  add x0,sp,#0x1d8
  001d26c4  bl 0x0081b7f0
  001d26c8  ldr x8,[x0, #0x10]
  001d26cc  ldr q0,[x0]
  001d26d0  add x23,sp,#0x190
  001d26d4  str x8,[sp, #0x200]
  001d26d8  adrp x8,0x93e000
  001d26dc  add x8,x8,#0x7f8
  001d26e0  str q0,[x23, #0x60]
  001d26e4  stp xzr,xzr,[x0, #0x8]
  001d26e8  str xzr,[x0]
  001d26ec  ldarb w8,[x8]
  001d26f0  tbz w8,#0x0,0x002d4374
  001d26f4  adrp x8,0x93e000
  001d26f8  ldr x25,[x8, #0x7f0]
  001d26fc  mov x0,x25
  001d2700  bl 0x008714a0
  001d2704  cmn x0,#0x10
  001d2708  b.cs 0x002d43b0
  001d270c  mov x28,x0
  001d2710  cmp x0,#0x17
  001d2714  b.cs 0x002d2730
  001d2718  lsl w8,w28,#0x1
  001d271c  add x9,sp,#0x1a8
  001d2720  orr x19,x9,#0x1
  001d2724  strb w8,[sp, #0x1a8]
  001d2728  cbnz x28,0x002d2750
  001d272c  b 0x002d2760
  001d2730  orr x8,x28,#0xf
  001d2734  add x21,x8,#0x1
  001d2738  mov x0,x21
  001d273c  bl 0x0086ab34
  001d2740  orr x8,x21,#0x1
  001d2744  mov x19,x0
  001d2748  stp x28,x0,[sp, #0x1b0]
  001d274c  str x8,[sp, #0x1a8]
  001d2750  mov x0,x19
  001d2754  mov x1,x25
  001d2758  mov x2,x28
  001d275c  bl 0x008714b0
  001d2760  strb wzr,[x19, x28]
  001d2764  add x9,sp,#0x1a8
  001d2768  ldrb w8,[sp, #0x1a8]
  001d276c  ldp x11,x10,[sp, #0x1b0]
  001d2770  orr x9,x9,#0x1
  001d2774  lsr x12,x8,#0x1
  001d2778  tst w8,#0x1
  001d277c  csel x1,x9,x10,eq
  001d2780  csel x2,x12,x11,eq
  001d2784  add x0,sp,#0x1f0
  001d2788  bl 0x0081b7f0
  001d278c  ldr x8,[x0, #0x10]
  001d2790  ldr q0,[x0]
  001d2794  ldr x9,[sp, #0x28]
  001d2798  str x8,[sp, #0x220]
  001d279c  str q0,[x23, #0x80]
  001d27a0  stp xzr,xzr,[x0, #0x8]
  001d27a4  str xzr,[x0]
  001d27a8  ldrb w8,[x9]
  001d27ac  ldr x9,[x9, #0x8]
  001d27b0  lsr x10,x8,#0x1
  001d27b4  tst w8,#0x1
  001d27b8  csel x0,x10,x9,eq
  001d27bc  add x8,sp,#0x190
  001d27c0  add x19,sp,#0x190
  001d27c4  bl 0x0082756c
  001d27c8  ldrb w8,[sp, #0x190]
  001d27cc  ldp x10,x9,[sp, #0x198]
  001d27d0  orr x12,x19,#0x1
  001d27d4  lsr x11,x8,#0x1
  001d27d8  tst w8,#0x1
  001d27dc  csel x1,x12,x9,eq
  001d27e0  csel x2,x11,x10,eq
  001d27e4  add x0,sp,#0x210
  001d27e8  bl 0x0081b7f0
  001d27ec  ldr x8,[x0, #0x10]
  001d27f0  ldr q0,[x0]
  001d27f4  str x8,[sp, #0x240]
  001d27f8  adrp x8,0x93e000
  001d27fc  add x8,x8,#0x810
  001d2800  str q0,[x23, #0xa0]
  001d2804  stp xzr,xzr,[x0, #0x8]
  001d2808  str xzr,[x0]
  001d280c  ldarb w8,[x8]
  001d2810  tbz w8,#0x0,0x002d43cc
  001d2814  adrp x8,0x93e000
  001d2818  ldr x25,[x8, #0x808]
  001d281c  mov x0,x25
  001d2820  bl 0x008714a0
  001d2824  cmn x0,#0x10
  001d2828  b.cs 0x002d4408
  001d282c  mov x28,x0
  001d2830  cmp x0,#0x17
  001d2834  b.cs 0x002d2850
  001d2838  lsl w8,w28,#0x1
  001d283c  add x9,sp,#0x178
  001d2840  orr x19,x9,#0x1
  001d2844  strb w8,[sp, #0x178]
  001d2848  cbnz x28,0x002d2870
  001d284c  b 0x002d2880
  001d2850  orr x8,x28,#0xf
  001d2854  add x21,x8,#0x1
  001d2858  mov x0,x21
  001d285c  bl 0x0086ab34
  001d2860  orr x8,x21,#0x1
  001d2864  mov x19,x0
  001d2868  stp x28,x0,[sp, #0x180]
  001d286c  str x8,[sp, #0x178]
  001d2870  mov x0,x19
  001d2874  mov x1,x25
  001d2878  mov x2,x28
  001d287c  bl 0x008714b0
  001d2880  strb wzr,[x19, x28]
  001d2884  add x9,sp,#0x178
  001d2888  ldrb w8,[sp, #0x178]
  001d288c  ldp x11,x10,[sp, #0x180]
  001d2890  orr x9,x9,#0x1
  001d2894  lsr x12,x8,#0x1
  001d2898  tst w8,#0x1
  001d289c  csel x1,x9,x10,eq
  001d28a0  csel x2,x12,x11,eq
  001d28a4  add x0,sp,#0x230
  001d28a8  bl 0x0081b7f0
  001d28ac  ldr x8,[x0, #0x10]
  001d28b0  ldr q0,[x0]
  001d28b4  str x8,[sp, #0x260]
  001d28b8  str q0,[x23, #0xc0]
  001d28bc  stp xzr,xzr,[x0, #0x8]
  001d28c0  str xzr,[x0]
  001d28c4  ldrb w8,[x22]
  001d28c8  ldr x9,[x22, #0x8]
  001d28cc  lsr x10,x8,#0x1
  001d28d0  tst w8,#0x1
  001d28d4  csel x0,x10,x9,eq
  001d28d8  add x8,sp,#0x160
  001d28dc  add x19,sp,#0x160
  001d28e0  bl 0x0082756c
  001d28e4  ldrb w8,[sp, #0x160]
  001d28e8  ldp x10,x9,[sp, #0x168]
  001d28ec  orr x12,x19,#0x1
  001d28f0  lsr x11,x8,#0x1
  001d28f4  tst w8,#0x1
  001d28f8  csel x1,x12,x9,eq
  001d28fc  csel x2,x11,x10,eq
  001d2900  add x0,sp,#0x250
  001d2904  bl 0x0081b7f0
  001d2908  ldr x8,[x0, #0x10]
  001d290c  ldr q0,[x0]
  001d2910  str x8,[sp, #0x280]
  001d2914  adrp x8,0x93e000
  001d2918  add x8,x8,#0x828
  001d291c  str q0,[x23, #0xe0]
  001d2920  stp xzr,xzr,[x0, #0x8]
  001d2924  str xzr,[x0]
  001d2928  ldarb w8,[x8]
  001d292c  tbz w8,#0x0,0x002d4424
  001d2930  adrp x8,0x93e000
  001d2934  ldr x25,[x8, #0x820]
  001d2938  mov x0,x25
  001d293c  bl 0x008714a0
  001d2940  cmn x0,#0x10
  001d2944  b.cs 0x002d4460
  001d2948  mov x28,x0
  001d294c  cmp x0,#0x17
  001d2950  b.cs 0x002d296c
  001d2954  lsl w8,w28,#0x1
  001d2958  add x9,sp,#0x148
  001d295c  orr x19,x9,#0x1
  001d2960  strb w8,[sp, #0x148]
  001d2964  cbnz x28,0x002d298c
  001d2968  b 0x002d299c
  001d296c  orr x8,x28,#0xf
  001d2970  add x21,x8,#0x1
  001d2974  mov x0,x21
  001d2978  bl 0x0086ab34
  001d297c  orr x8,x21,#0x1
  001d2980  mov x19,x0
  001d2984  stp x28,x0,[sp, #0x150]
  001d2988  str x8,[sp, #0x148]
  001d298c  mov x0,x19
  001d2990  mov x1,x25
  001d2994  mov x2,x28
  001d2998  bl 0x008714b0
  001d299c  strb wzr,[x19, x28]
  001d29a0  add x9,sp,#0x148
  001d29a4  ldrb w8,[sp, #0x148]
  001d29a8  ldp x11,x10,[sp, #0x150]
  001d29ac  orr x9,x9,#0x1
  001d29b0  lsr x12,x8,#0x1
  001d29b4  tst w8,#0x1
  001d29b8  csel x1,x9,x10,eq
  001d29bc  csel x2,x12,x11,eq
  001d29c0  add x0,sp,#0x270
  001d29c4  bl 0x0081b7f0
  001d29c8  ldr x8,[x0, #0x10]
  001d29cc  ldr q0,[x0]
  001d29d0  add x9,sp,#0x560
  001d29d4  add x19,x9,#0x9
  001d29d8  str x8,[sp, #0x2a0]
  001d29dc  str q0,[x23, #0x100]
  001d29e0  stp xzr,xzr,[x0, #0x8]
  001d29e4  str xzr,[x0]
  001d29e8  ldrb w8,[sp, #0x568]
  001d29ec  ldr x10,[sp, #0x578]
  001d29f0  ldr x11,[sp, #0x570]
  001d29f4  lsr x12,x8,#0x1
  001d29f8  tst w8,#0x1
  001d29fc  csel x1,x19,x10,eq
  001d2a00  csel x2,x12,x11,eq
  001d2a04  add x0,sp,#0x290
  001d2a08  bl 0x0081b7f0
  001d2a0c  ldr x8,[x0, #0x10]
  001d2a10  ldr q0,[x0]
  001d2a14  str x19,[sp, #0x8]
  001d2a18  str x8,[sp, #0x2c0]
  001d2a1c  adrp x8,0x93e000
  001d2a20  add x8,x8,#0x840
  001d2a24  str q0,[x23, #0x120]
  001d2a28  stp xzr,xzr,[x0, #0x8]
  001d2a2c  str xzr,[x0]
  001d2a30  ldarb w8,[x8]
  001d2a34  tbz w8,#0x0,0x002d447c
  001d2a38  adrp x8,0x93e000
  001d2a3c  ldr x25,[x8, #0x838]
  001d2a40  mov x0,x25
  001d2a44  bl 0x008714a0
  001d2a48  cmn x0,#0x10
  001d2a4c  b.cs 0x002d44b8
  001d2a50  mov x28,x0
  001d2a54  cmp x0,#0x17
  001d2a58  b.cs 0x002d2a74
  001d2a5c  lsl w8,w28,#0x1
  001d2a60  add x9,sp,#0x130
  001d2a64  orr x19,x9,#0x1
  001d2a68  strb w8,[sp, #0x130]
  001d2a6c  cbnz x28,0x002d2a94
  001d2a70  b 0x002d2aa4
  001d2a74  orr x8,x28,#0xf
  001d2a78  add x21,x8,#0x1
  001d2a7c  mov x0,x21
  001d2a80  bl 0x0086ab34
  001d2a84  orr x8,x21,#0x1
  001d2a88  mov x19,x0
  001d2a8c  stp x28,x0,[sp, #0x138]
  001d2a90  str x8,[sp, #0x130]
  001d2a94  mov x0,x19
  001d2a98  mov x1,x25
  001d2a9c  mov x2,x28
  001d2aa0  bl 0x008714b0
  001d2aa4  strb wzr,[x19, x28]
  001d2aa8  add x9,sp,#0x130
  001d2aac  ldrb w8,[sp, #0x130]
  001d2ab0  ldp x11,x10,[sp, #0x138]
  001d2ab4  orr x9,x9,#0x1
  001d2ab8  lsr x12,x8,#0x1
  001d2abc  tst w8,#0x1
  001d2ac0  csel x1,x9,x10,eq
  001d2ac4  csel x2,x12,x11,eq
  001d2ac8  add x0,sp,#0x2b0
  001d2acc  bl 0x0081b7f0
  001d2ad0  ldr x8,[x0, #0x10]
  001d2ad4  ldr q0,[x0]
  001d2ad8  str x8,[sp, #0x300]
  001d2adc  str q0,[x23, #0x160]
  001d2ae0  stp xzr,xzr,[x0, #0x8]
  001d2ae4  str xzr,[x0]
  001d2ae8  ldr w0,[sp, #0x564]
  001d2aec  add x8,sp,#0x118
  001d2af0  add x19,sp,#0x118
  001d2af4  bl 0x008274b0
  001d2af8  ldrb w8,[sp, #0x118]
  001d2afc  ldp x10,x9,[sp, #0x120]
  001d2b00  orr x12,x19,#0x1
  001d2b04  lsr x11,x8,#0x1
  001d2b08  tst w8,#0x1
  001d2b0c  csel x1,x12,x9,eq
  001d2b10  csel x2,x11,x10,eq
  001d2b14  add x0,sp,#0x2f0
  001d2b18  bl 0x0081b7f0
  001d2b1c  ldr x8,[x0, #0x10]
  001d2b20  ldr q0,[x0]
  001d2b24  str x8,[sp, #0x540]
  001d2b28  adrp x8,0x93e000
  001d2b2c  add x8,x8,#0x858
  001d2b30  str q0,[x24, #0x100]
  001d2b34  stp xzr,xzr,[x0, #0x8]
  001d2b38  str xzr,[x0]
  001d2b3c  ldarb w8,[x8]
  001d2b40  tbz w8,#0x0,0x002d44d4
  001d2b44  adrp x8,0x93e000
  001d2b48  ldr x25,[x8, #0x850]
  001d2b4c  mov x0,x25
  001d2b50  bl 0x008714a0
  001d2b54  cmn x0,#0x10
  001d2b58  b.cs 0x002d4510
  001d2b5c  mov x28,x0
  001d2b60  cmp x0,#0x17
  001d2b64  b.cs 0x002d2b80
  001d2b68  lsl w8,w28,#0x1
  001d2b6c  add x9,sp,#0x100
  001d2b70  orr x19,x9,#0x1
  001d2b74  strb w8,[sp, #0x100]
  001d2b78  cbnz x28,0x002d2ba0
  001d2b7c  b 0x002d2bb0
  001d2b80  orr x8,x28,#0xf
  001d2b84  add x21,x8,#0x1
  001d2b88  mov x0,x21
  001d2b8c  bl 0x0086ab34
  001d2b90  orr x8,x21,#0x1
  001d2b94  mov x19,x0
  001d2b98  stp x28,x0,[sp, #0x108]
  001d2b9c  str x8,[sp, #0x100]
  001d2ba0  mov x0,x19
  001d2ba4  mov x1,x25
  001d2ba8  mov x2,x28
  001d2bac  bl 0x008714b0
  001d2bb0  strb wzr,[x19, x28]
  001d2bb4  add x9,sp,#0x100
  001d2bb8  ldrb w8,[sp, #0x100]
  001d2bbc  ldp x11,x10,[sp, #0x108]
  001d2bc0  orr x9,x9,#0x1
  001d2bc4  lsr x12,x8,#0x1
  001d2bc8  tst w8,#0x1
  001d2bcc  csel x1,x9,x10,eq
  001d2bd0  csel x2,x12,x11,eq
  001d2bd4  add x0,sp,#0x530
  001d2bd8  bl 0x0081b7f0
  001d2bdc  ldr x8,[x0, #0x10]
  001d2be0  ldr q0,[x0]
  001d2be4  add x9,sp,#0x310
  001d2be8  str x8,[sp, #0x440]
  001d2bec  str q0,[x9, #0x120]
  001d2bf0  stp xzr,xzr,[x0, #0x8]
  001d2bf4  str xzr,[x0]
  001d2bf8  ldrb w0,[sp, #0x561]
  001d2bfc  add x8,sp,#0xe8
  001d2c00  ldr x28,[sp, #0x30]
  001d2c04  add x19,sp,#0xe8
  001d2c08  bl 0x00826f38
  001d2c0c  ldrb w8,[sp, #0xe8]
  001d2c10  ldp x10,x9,[sp, #0xf0]
  001d2c14  orr x12,x19,#0x1
  001d2c18  lsr x11,x8,#0x1
  001d2c1c  tst w8,#0x1
  001d2c20  csel x1,x12,x9,eq
  001d2c24  csel x2,x11,x10,eq
  001d2c28  add x0,sp,#0x430
  001d2c2c  bl 0x0081b7f0
  001d2c30  ldr x8,[x0, #0x10]
  001d2c34  ldr q0,[x0]
  001d2c38  str x8,[sp, #0x320]
  001d2c3c  str q0,[x23, #0x180]
  001d2c40  stp xzr,xzr,[x0, #0x8]
  001d2c44  str xzr,[x0]
  001d2c48  ldr w1,[sp, #0x18]
  001d2c4c  add x4,sp,#0x310
  001d2c50  mov x0,x28
  001d2c54  mov x2,x26
  001d2c58  mov x3,x27
  001d2c5c  bl 0x002c7a70
  001d2c60  ldrb w8,[sp, #0x310]
  001d2c64  tbnz w8,#0x0,0x002d2db0
  001d2c68  ldrb w8,[sp, #0xe8]
  001d2c6c  tbnz w8,#0x0,0x002d2dc0
  001d2c70  ldrb w8,[sp, #0x430]
  001d2c74  tbnz w8,#0x0,0x002d2dd0
  001d2c78  ldrb w8,[sp, #0x100]
  001d2c7c  tbnz w8,#0x0,0x002d2de0
  001d2c80  ldrb w8,[sp, #0x530]
  001d2c84  tbnz w8,#0x0,0x002d2df0
  001d2c88  ldrb w8,[sp, #0x118]
  001d2c8c  tbnz w8,#0x0,0x002d2e00
  001d2c90  ldrb w8,[sp, #0x2f0]
  001d2c94  tbnz w8,#0x0,0x002d2e10
  001d2c98  ldrb w8,[sp, #0x130]
  001d2c9c  tbnz w8,#0x0,0x002d2e20
  001d2ca0  ldrb w8,[sp, #0x2b0]
  001d2ca4  tbnz w8,#0x0,0x002d2e30
  001d2ca8  ldrb w8,[sp, #0x290]
  001d2cac  tbnz w8,#0x0,0x002d2e40
  001d2cb0  ldrb w8,[sp, #0x148]
  001d2cb4  tbnz w8,#0x0,0x002d2e50
  001d2cb8  ldrb w8,[sp, #0x270]
  001d2cbc  tbnz w8,#0x0,0x002d2e60
  001d2cc0  ldrb w8,[sp, #0x160]
  001d2cc4  tbnz w8,#0x0,0x002d2e70
  001d2cc8  ldrb w8,[sp, #0x250]
  001d2ccc  tbnz w8,#0x0,0x002d2e80
  001d2cd0  ldrb w8,[sp, #0x178]
  001d2cd4  tbnz w8,#0x0,0x002d2e90
  001d2cd8  ldrb w8,[sp, #0x230]
  001d2cdc  tbnz w8,#0x0,0x002d2ea0
  001d2ce0  ldrb w8,[sp, #0x190]
  001d2ce4  tbnz w8,#0x0,0x002d2eb0
  001d2ce8  ldrb w8,[sp, #0x210]
  001d2cec  tbnz w8,#0x0,0x002d2ec0
  001d2cf0  ldrb w8,[sp, #0x1a8]
  001d2cf4  tbnz w8,#0x0,0x002d2ed0
  001d2cf8  ldrb w8,[sp, #0x1f0]
  001d2cfc  tbnz w8,#0x0,0x002d2ee0
  001d2d00  ldrb w8,[sp, #0x1c0]
  001d2d04  tbnz w8,#0x0,0x002d2ef0
  001d2d08  ldrb w8,[sp, #0x1d8]
  001d2d0c  tbz w8,#0x0,0x002d2d18
  001d2d10  ldr x0,[sp, #0x1e8]
  001d2d14  bl 0x0086ac1c
  001d2d18  add x0,sp,#0xdc
  001d2d1c  bl 0x0032e740
  001d2d20  ldr w3,[x28, #0x38]
  001d2d24  ldrh w2,[x28, #0x18]
  001d2d28  add x0,sp,#0xdc
  001d2d2c  mov x1,x28
  001d2d30  bl 0x0032e7a8
  001d2d34  ldrh w25,[x28, #0x18]
  001d2d38  tbz w0,#0x0,0x002d2f04
  001d2d3c  adrp x8,0x93e000
  001d2d40  add x8,x8,#0x8d0
  001d2d44  adrp x19,0x93e000
  001d2d48  add x19,x19,#0x8c8
  001d2d4c  ldarb w8,[x8]
  001d2d50  tbz w8,#0x0,0x002d452c
  001d2d54  ldr x26,[x19], #0x20
  001d2d58  ldarb w8,[x19]
  001d2d5c  adrp x19,0x93e000
  001d2d60  add x19,x19,#0x8e0
  001d2d64  tbz w8,#0x0,0x002d4564
  001d2d68  ldr x27,[x19], #0x20
  001d2d6c  ldarb w8,[x19]
  001d2d70  tbz w8,#0x0,0x002d459c
  001d2d74  adrp x8,0x93e000
  001d2d78  ldr x21,[x8, #0x8f8]
  001d2d7c  mov x0,x21
  001d2d80  bl 0x008714a0
  001d2d84  cmn x0,#0x10
  001d2d88  b.cs 0x002d45d8
  001d2d8c  mov x28,x0
  001d2d90  cmp x0,#0x17
  001d2d94  b.cs 0x002d3044
  001d2d98  lsl w8,w28,#0x1
  001d2d9c  add x9,sp,#0x310
  001d2da0  orr x19,x9,#0x1
  001d2da4  strb w8,[sp, #0x310]
  001d2da8  cbnz x28,0x002d3070
  001d2dac  b 0x002d3080
  001d2db0  ldr x0,[sp, #0x320]
  001d2db4  bl 0x0086ac1c
  001d2db8  ldrb w8,[sp, #0xe8]
  001d2dbc  tbz w8,#0x0,0x002d2c70
  001d2dc0  ldr x0,[sp, #0xf8]
  001d2dc4  bl 0x0086ac1c
  001d2dc8  ldrb w8,[sp, #0x430]
  001d2dcc  tbz w8,#0x0,0x002d2c78
  001d2dd0  ldr x0,[sp, #0x440]
  001d2dd4  bl 0x0086ac1c
  001d2dd8  ldrb w8,[sp, #0x100]
  001d2ddc  tbz w8,#0x0,0x002d2c80
  001d2de0  ldr x0,[sp, #0x110]
  001d2de4  bl 0x0086ac1c
  001d2de8  ldrb w8,[sp, #0x530]
  001d2dec  tbz w8,#0x0,0x002d2c88
  001d2df0  ldr x0,[sp, #0x540]
  001d2df4  bl 0x0086ac1c
  001d2df8  ldrb w8,[sp, #0x118]
  001d2dfc  tbz w8,#0x0,0x002d2c90
  001d2e00  ldr x0,[sp, #0x128]
  001d2e04  bl 0x0086ac1c
  001d2e08  ldrb w8,[sp, #0x2f0]
  001d2e0c  tbz w8,#0x0,0x002d2c98
  001d2e10  ldr x0,[sp, #0x300]
  001d2e14  bl 0x0086ac1c
  001d2e18  ldrb w8,[sp, #0x130]
  001d2e1c  tbz w8,#0x0,0x002d2ca0
  001d2e20  ldr x0,[sp, #0x140]
  001d2e24  bl 0x0086ac1c
  001d2e28  ldrb w8,[sp, #0x2b0]
  001d2e2c  tbz w8,#0x0,0x002d2ca8
  001d2e30  ldr x0,[sp, #0x2c0]
  001d2e34  bl 0x0086ac1c
  001d2e38  ldrb w8,[sp, #0x290]
  001d2e3c  tbz w8,#0x0,0x002d2cb0
  001d2e40  ldr x0,[sp, #0x2a0]
  001d2e44  bl 0x0086ac1c
  001d2e48  ldrb w8,[sp, #0x148]
  001d2e4c  tbz w8,#0x0,0x002d2cb8
  001d2e50  ldr x0,[sp, #0x158]
  001d2e54  bl 0x0086ac1c
  001d2e58  ldrb w8,[sp, #0x270]
  001d2e5c  tbz w8,#0x0,0x002d2cc0
  001d2e60  ldr x0,[sp, #0x280]
  001d2e64  bl 0x0086ac1c
  001d2e68  ldrb w8,[sp, #0x160]
  001d2e6c  tbz w8,#0x0,0x002d2cc8
  001d2e70  ldr x0,[sp, #0x170]
  001d2e74  bl 0x0086ac1c
  001d2e78  ldrb w8,[sp, #0x250]
  001d2e7c  tbz w8,#0x0,0x002d2cd0
  001d2e80  ldr x0,[sp, #0x260]
  001d2e84  bl 0x0086ac1c
  001d2e88  ldrb w8,[sp, #0x178]
  001d2e8c  tbz w8,#0x0,0x002d2cd8
  001d2e90  ldr x0,[sp, #0x188]
  001d2e94  bl 0x0086ac1c
  001d2e98  ldrb w8,[sp, #0x230]
  001d2e9c  tbz w8,#0x0,0x002d2ce0
  001d2ea0  ldr x0,[sp, #0x240]
  001d2ea4  bl 0x0086ac1c
  001d2ea8  ldrb w8,[sp, #0x190]
  001d2eac  tbz w8,#0x0,0x002d2ce8
  001d2eb0  ldr x0,[sp, #0x1a0]
  001d2eb4  bl 0x0086ac1c
  001d2eb8  ldrb w8,[sp, #0x210]
  001d2ebc  tbz w8,#0x0,0x002d2cf0
  001d2ec0  ldr x0,[sp, #0x220]
  001d2ec4  bl 0x0086ac1c
  001d2ec8  ldrb w8,[sp, #0x1a8]
  001d2ecc  tbz w8,#0x0,0x002d2cf8
  001d2ed0  ldr x0,[sp, #0x1b8]
  001d2ed4  bl 0x0086ac1c
  001d2ed8  ldrb w8,[sp, #0x1f0]
  001d2edc  tbz w8,#0x0,0x002d2d00
  001d2ee0  ldr x0,[sp, #0x200]
  001d2ee4  bl 0x0086ac1c
  001d2ee8  ldrb w8,[sp, #0x1c0]
  001d2eec  tbz w8,#0x0,0x002d2d08
  001d2ef0  ldr x0,[sp, #0x1d0]
  001d2ef4  bl 0x0086ac1c
  001d2ef8  ldrb w8,[sp, #0x1d8]
  001d2efc  tbnz w8,#0x0,0x002d2d10
  001d2f00  b 0x002d2d18
  001d2f04  adrp x8,0x93e000
  001d2f08  add x8,x8,#0x870
  001d2f0c  adrp x19,0x93e000
  001d2f10  add x19,x19,#0x868
  001d2f14  ldarb w8,[x8]
  001d2f18  tbz w8,#0x0,0x002d45f4
  001d2f1c  ldr x21,[x19], #0x20
  001d2f20  ldarb w8,[x19]
  001d2f24  adrp x19,0x93e000
  001d2f28  add x19,x19,#0x880
  001d2f2c  tbz w8,#0x0,0x002d462c
  001d2f30  ldr x22,[x19], #0x20
  001d2f34  ldr w23,[sp, #0xe0]
  001d2f38  ldarb w8,[x19]
  001d2f3c  tbz w8,#0x0,0x002d4664
  001d2f40  adrp x8,0x93e000
  001d2f44  ldr x26,[x8, #0x898]
  001d2f48  mov x0,x26
  001d2f4c  bl 0x008714a0
  001d2f50  cmn x0,#0x10
  001d2f54  b.cs 0x002d46a0
  001d2f58  mov x24,x0
  001d2f5c  cmp x0,#0x17
  001d2f60  b.cs 0x002d351c
  001d2f64  lsl w8,w24,#0x1
  001d2f68  add x9,sp,#0x310
  001d2f6c  orr x27,x9,#0x1
  001d2f70  strb w8,[sp, #0x310]
  001d2f74  cbnz x24,0x002d3540
  001d2f78  b 0x002d3550
  001d2f7c  adrp x8,0x93e000
  001d2f80  add x8,x8,#0x798
  001d2f84  ldarb w8,[x8]
  001d2f88  tbz w8,#0x0,0x002d4714
  001d2f8c  adrp x8,0x93e000
  001d2f90  ldr x22,[x8, #0x790]
  001d2f94  mov x0,x22
  001d2f98  bl 0x008714a0
  001d2f9c  cmn x0,#0x10
  001d2fa0  b.cs 0x002d4760
  001d2fa4  mov x21,x0
  001d2fa8  cmp x0,#0x17
  001d2fac  b.cs 0x002d3680
  001d2fb0  lsl w8,w21,#0x1
  001d2fb4  add x9,sp,#0x560
  001d2fb8  orr x19,x9,#0x1
  001d2fbc  strb w8,[sp, #0x560]
  001d2fc0  cbnz x21,0x002d36a4
  001d2fc4  b 0x002d36b4
  001d2fc8  ldr x1,[sp, #0x2d8]
  001d2fcc  add x0,sp,#0x560
  001d2fd0  bl 0x002f188c
  001d2fd4  ldrb w8,[x20, #0x120]
  001d2fd8  tbz w8,#0x0,0x002d2fe4
  001d2fdc  ldr x0,[x20, #0x130]
  001d2fe0  bl 0x0086ac1c
  001d2fe4  ldr q0,[x24, #0x130]
  001d2fe8  ldr x8,[sp, #0x570]
  001d2fec  str q0,[x20, #0x120]
  001d2ff0  str x8,[x20, #0x130]
  001d2ff4  ldrb w8,[sp, #0x2c8]
  001d2ff8  tbz w8,#0x0,0x002d3004
  001d2ffc  ldr x0,[sp, #0x2d8]
  001d3000  bl 0x0086ac1c
  001d3004  add x0,x28,#0x40
  001d3008  bl 0x00828dbc
  001d300c  ldr x8,[x26, #0x28]
  001d3010  ldur x9,[x29, #-0x28]
  001d3014  cmp x8,x9
  001d3018  b.ne 0x002d553c
  001d301c  add sp,sp,#0x730
  001d3020  ldp x20,x19,[sp, #0x60]
  001d3024  ldp x22,x21,[sp, #0x50]
  001d3028  ldp x24,x23,[sp, #0x40]
  001d302c  ldp x26,x25,[sp, #0x30]
  001d3030  ldp x28,x27,[sp, #0x20]
  001d3034  ldp x29,x30,[sp, #0x10]
  001d3038  ldr d8,[sp], #0x70
  001d303c  autiasp
  001d3040  ret
  001d3044  orr x8,x28,#0xf
  001d3048  mov x24,x22
  001d304c  add x22,x8,#0x1
  001d3050  mov x0,x22
  001d3054  bl 0x0086ab34
  001d3058  orr x8,x22,#0x1
  001d305c  mov x19,x0
  001d3060  str x0,[sp, #0x320]
  001d3064  str x8,[sp, #0x310]
  001d3068  mov x22,x24
  001d306c  str x28,[sp, #0x318]
  001d3070  mov x0,x19
  001d3074  mov x1,x21
  001d3078  mov x2,x28
  001d307c  bl 0x008714b0
  001d3080  strb wzr,[x19, x28]
  001d3084  ldr x28,[sp, #0x30]
  001d3088  add x4,sp,#0x310
  001d308c  mov w1,w25
  001d3090  mov x2,x26
  001d3094  mov x3,x27
  001d3098  mov x0,x28
  001d309c  bl 0x002c7a70
  001d30a0  ldrb w8,[sp, #0x310]
  001d30a4  add x19,sp,#0x430
  001d30a8  tbz w8,#0x0,0x002d30b4
  001d30ac  ldr x0,[sp, #0x320]
  001d30b0  bl 0x0086ac1c
  001d30b4  movi v0.2D,#0x0
  001d30b8  str wzr,[sp, #0x550]
  001d30bc  stp q0,q0,[x19, #0x100]
  001d30c0  add x1,sp,#0xdc
  001d30c4  add x2,sp,#0x530
  001d30c8  mov x0,x28
  001d30cc  bl 0x002c5f3c
  001d30d0  tbz w0,#0x0,0x002d35ec
  001d30d4  ldrb w10,[sp, #0x568]
  001d30d8  ldr x11,[sp, #0x570]
  001d30dc  mov w12,#0x78
  001d30e0  ldr x9,[sp, #0x10]
  001d30e4  add x8,sp,#0x560
  001d30e8  ldr x16,[sp, #0x28]
  001d30ec  lsr x14,x10,#0x1
  001d30f0  tst w10,#0x1
  001d30f4  ldur q1,[x8, #0x78]
  001d30f8  ldrb w13,[x9]
  001d30fc  ldr x15,[x9, #0x8]
  001d3100  ldrb w10,[x16]
  001d3104  csel x24,x14,x11,eq
  001d3108  ldur q2,[x8, #0x98]
  001d310c  mov w9,#0xff
  001d3110  cmp x24,#0x78
  001d3114  lsr x11,x13,#0x1
  001d3118  ldr x16,[x16, #0x8]
  001d311c  csel x28,x24,x12,cc
  001d3120  adrp x12,0x169000
  001d3124  tst w13,#0x1
  001d3128  ldr d0,[x12, #0xd50]
  001d312c  ldrb w13,[sp, #0x561]
  001d3130  csel x23,x11,x15,eq
  001d3134  lsr x11,x10,#0x1
  001d3138  cmp x23,#0xff
  001d313c  mov x12,x22
  001d3140  str s0,[sp, #0x430]
  001d3144  ldur q0,[x8, #0x68]
  001d3148  csel x27,x23,x9,cc
  001d314c  strb w13,[sp, #0x434]
  001d3150  add x13,sp,#0x430
  001d3154  tst w10,#0x1
  001d3158  stp q0,q1,[x13, #0x10]
  001d315c  ldur q0,[x8, #0x88]
  001d3160  ldrb w10,[x22]
  001d3164  ldur q1,[x8, #0xa8]
  001d3168  csel x22,x11,x16,eq
  001d316c  str x12,[sp, #0x18]
  001d3170  stp q0,q2,[x13, #0x30]
  001d3174  ldur q0,[x8, #0xb8]
  001d3178  ldr x11,[x12, #0x8]
  001d317c  cmp x22,#0xff
  001d3180  lsr x12,x10,#0x1
  001d3184  ldur q2,[x8, #0xd8]
  001d3188  stp q1,q0,[x13, #0x50]
  001d318c  ldur q0,[x8, #0xc8]
  001d3190  csel x26,x22,x9,cc
  001d3194  tst w10,#0x1
  001d3198  ldur q1,[x8, #0xf8]
  001d319c  add x10,sp,#0x560
  001d31a0  csel x21,x12,x11,eq
  001d31a4  stp q0,q2,[x13, #0x70]
  001d31a8  ldur q0,[x8, #0xe8]
  001d31ac  cmp x21,#0xff
  001d31b0  add x8,x10,#0x108
  001d31b4  add x11,x10,#0x148
  001d31b8  csel x25,x21,x9,cc
  001d31bc  ldr w9,[sp, #0x564]
  001d31c0  stp q0,q1,[x13, #0x90]
  001d31c4  ldp q1,q2,[x8]
  001d31c8  ldr q0,[x11]
  001d31cc  rev w8,w9
  001d31d0  add x9,x10,#0x128
  001d31d4  sturh wzr,[x19, #0x9]
  001d31d8  rev32 v0.16B,v0.16B
  001d31dc  str w8,[sp, #0x43c]
  001d31e0  add x8,x27,x28
  001d31e4  stp q1,q2,[x13, #0xb0]
  001d31e8  ldp q2,q1,[x9]
  001d31ec  add x9,x26,x25
  001d31f0  strb wzr,[sp, #0x43b]
  001d31f4  add x8,x8,x9
  001d31f8  strb w28,[sp, #0x435]
  001d31fc  add x19,x8,#0x100
  001d3200  strb w27,[sp, #0x436]
  001d3204  strb w26,[sp, #0x437]
  001d3208  strb w25,[sp, #0x438]
  001d320c  stp q2,q1,[x13, #0xd0]
  001d3210  str q0,[x13, #0xf0]
  001d3214  str xzr,[sp, #0x2b8]
  001d3218  str xzr,[sp, #0x2b0]
  001d321c  str xzr,[sp, #0x2c0]
  001d3220  mov x0,x19
  001d3224  bl 0x0086ab34
  001d3228  mov x1,x0
  001d322c  add x8,x1,x19
  001d3230  str x1,[sp, #0x2b0]
  001d3234  add x9,sp,#0x430
  001d3238  str x1,[sp, #0x2b8]
  001d323c  str x8,[sp, #0x2c0]
  001d3240  add x0,sp,#0x2b0
  001d3244  add x2,sp,#0x430
  001d3248  add x3,x9,#0x100
  001d324c  mov w4,#0x100
  001d3250  bl 0x002e14cc
  001d3254  ldrb w8,[sp, #0x568]
  001d3258  ldr x9,[sp, #0x578]
  001d325c  tst w8,#0x1
  001d3260  ldr x8,[sp, #0x8]
  001d3264  csel x2,x8,x9,eq
  001d3268  cbz x24,0x002d3284
  001d326c  cbz x2,0x002d3284
  001d3270  ldr x1,[sp, #0x2b8]
  001d3274  add x0,sp,#0x2b0
  001d3278  add x3,x2,x28
  001d327c  mov x4,x28
  001d3280  bl 0x002e14cc
  001d3284  ldr x10,[sp, #0x10]
  001d3288  ldrb w8,[x10]
  001d328c  ldr x9,[x10, #0x10]
  001d3290  tst w8,#0x1
  001d3294  csinc x2,x9,x10,ne
  001d3298  cbz x23,0x002d32b4
  001d329c  cbz x2,0x002d32b4
  001d32a0  ldr x1,[sp, #0x2b8]
  001d32a4  add x0,sp,#0x2b0
  001d32a8  add x3,x2,x27
  001d32ac  mov x4,x27
  001d32b0  bl 0x002e14cc
  001d32b4  ldr x10,[sp, #0x28]
  001d32b8  ldrb w8,[x10]
  001d32bc  ldr x9,[x10, #0x10]
  001d32c0  tst w8,#0x1
  001d32c4  csinc x2,x9,x10,ne
  001d32c8  cbz x22,0x002d32e4
  001d32cc  cbz x2,0x002d32e4
  001d32d0  ldr x1,[sp, #0x2b8]
  001d32d4  add x0,sp,#0x2b0
  001d32d8  add x3,x2,x26
  001d32dc  mov x4,x26
  001d32e0  bl 0x002e14cc
  001d32e4  ldr x10,[sp, #0x18]
  001d32e8  ldrb w8,[x10]
  001d32ec  ldr x9,[x10, #0x10]
  001d32f0  tst w8,#0x1
  001d32f4  csinc x2,x9,x10,ne
  001d32f8  cbz x21,0x002d3314
  001d32fc  cbz x2,0x002d3314
  001d3300  ldr x1,[sp, #0x2b8]
  001d3304  add x0,sp,#0x2b0
  001d3308  add x3,x2,x25
  001d330c  mov x4,x25
  001d3310  bl 0x002e14cc
  001d3314  ldr x3,[sp, #0x2b0]
  001d3318  ldr x8,[sp, #0x2b8]
  001d331c  sub x4,x8,x3
  001d3320  ldr x0,[sp, #0x30]
  001d3324  add x1,sp,#0xdc
  001d3328  add x5,sp,#0x530
  001d332c  mov w2,#0x2
  001d3330  mov w6,wzr
  001d3334  bl 0x002c7e28
  001d3338  tbz w0,#0x0,0x002d373c
  001d333c  str xzr,[sp, #0x298]
  001d3340  str xzr,[sp, #0x290]
  001d3344  str xzr,[sp, #0x2a0]
  001d3348  ldr x28,[sp, #0x30]
  001d334c  add x1,sp,#0xdc
  001d3350  add x3,sp,#0x290
  001d3354  mov w2,#0x2
  001d3358  ldr x26,[sp, #0x20]
  001d335c  mov x0,x28
  001d3360  bl 0x002c3318
  001d3364  add x23,sp,#0x190
  001d3368  add x19,sp,#0x310
  001d336c  tbz w0,#0x0,0x002d3794
  001d3370  stp xzr,xzr,[sp, #0xc8]
  001d3374  add x2,sp,#0x290
  001d3378  add x3,sp,#0x530
  001d337c  add x4,sp,#0xd0
  001d3380  add x5,sp,#0xc8
  001d3384  mov x0,x28
  001d3388  mov w1,#0x2
  001d338c  bl 0x002c9138
  001d3390  tbz w0,#0x0,0x002d3840
  001d3394  ldr x9,[sp, #0xc8]
  001d3398  cmp x9,#0x4
  001d339c  b.ne 0x002d38d8
  001d33a0  ldr x8,[sp, #0xd0]
  001d33a4  ldr w21,[x8]
  001d33a8  mov w8,#0x1
  001d33ac  strb w8,[x20]
  001d33b0  lsr w9,w21,#0x8
  001d33b4  strb w21,[x20, #0x1]
  001d33b8  strb w8,[x20, #0x3]
  001d33bc  strb w9,[x20, #0x2]
  001d33c0  bl 0x002d5654
  001d33c4  mov x1,x0
  001d33c8  add x0,sp,#0x310
  001d33cc  bl 0x002c318c
  001d33d0  ldrb w8,[x20, #0x120]
  001d33d4  tbz w8,#0x0,0x002d33e0
  001d33d8  ldr x0,[x20, #0x130]
  001d33dc  bl 0x0086ac1c
  001d33e0  ldr q0,[x23, #0x180]
  001d33e4  ldr x8,[sp, #0x320]
  001d33e8  add x19,sp,#0x190
  001d33ec  ldrh w22,[x28, #0x18]
  001d33f0  str q0,[x20, #0x120]
  001d33f4  str x8,[x20, #0x130]
  001d33f8  bl 0x002d56f0
  001d33fc  mov x23,x0
  001d3400  bl 0x002d578c
  001d3404  mov x1,x0
  001d3408  add x0,sp,#0x210
  001d340c  bl 0x002c318c
  001d3410  add x8,sp,#0x1f0
  001d3414  and w0,w21,#0xff
  001d3418  bl 0x00826f38
  001d341c  add x8,sp,#0x230
  001d3420  add x0,sp,#0x210
  001d3424  add x1,sp,#0x1f0
  001d3428  bl 0x002c3234
  001d342c  bl 0x002d5828
  001d3430  mov x1,x0
  001d3434  add x0,sp,#0x1d8
  001d3438  bl 0x002c318c
  001d343c  add x8,sp,#0x250
  001d3440  add x0,sp,#0x230
  001d3444  add x1,sp,#0x1d8
  001d3448  bl 0x002c3234
  001d344c  mov w0,w21
  001d3450  bl 0x002d58d4
  001d3454  mov x1,x0
  001d3458  add x0,sp,#0x250
  001d345c  bl 0x00826470
  001d3460  ldr x8,[x0, #0x10]
  001d3464  ldr q0,[x0]
  001d3468  str x8,[sp, #0x280]
  001d346c  str q0,[x19, #0xe0]
  001d3470  stp xzr,xzr,[x0, #0x8]
  001d3474  str xzr,[x0]
  001d3478  bl 0x002d5acc
  001d347c  mov x1,x0
  001d3480  add x0,sp,#0x1c0
  001d3484  bl 0x002c318c
  001d3488  add x8,sp,#0x2f0
  001d348c  add x0,sp,#0x270
  001d3490  add x1,sp,#0x1c0
  001d3494  bl 0x002c3234
  001d3498  ubfx w0,w21,#0x8,#0x8
  001d349c  add x8,sp,#0x1a8
  001d34a0  bl 0x00826f38
  001d34a4  add x8,sp,#0x310
  001d34a8  add x0,sp,#0x2f0
  001d34ac  add x1,sp,#0x1a8
  001d34b0  bl 0x002c3234
  001d34b4  add x3,sp,#0x310
  001d34b8  mov x0,x28
  001d34bc  mov w1,w22
  001d34c0  mov x2,x23
  001d34c4  bl 0x002d04a8
  001d34c8  ldrb w8,[sp, #0x310]
  001d34cc  tbnz w8,#0x0,0x002d3a30
  001d34d0  ldrb w8,[sp, #0x1a8]
  001d34d4  tbnz w8,#0x0,0x002d3a40
  001d34d8  ldrb w8,[sp, #0x2f0]
  001d34dc  tbnz w8,#0x0,0x002d3a50
  001d34e0  ldrb w8,[sp, #0x1c0]
  001d34e4  tbnz w8,#0x0,0x002d3a60
  001d34e8  ldrb w8,[sp, #0x270]
  001d34ec  tbnz w8,#0x0,0x002d3a70
  001d34f0  ldrb w8,[sp, #0x250]
  001d34f4  tbnz w8,#0x0,0x002d3a80
  001d34f8  ldrb w8,[sp, #0x1d8]
  001d34fc  tbnz w8,#0x0,0x002d3a90
  001d3500  ldrb w8,[sp, #0x230]
  001d3504  tbnz w8,#0x0,0x002d3aa0
  001d3508  ldrb w8,[sp, #0x1f0]
  001d350c  tbnz w8,#0x0,0x002d3ab0
  001d3510  ldrb w8,[sp, #0x210]
  001d3514  tbz w8,#0x0,0x002d38b8
  001d3518  b 0x002d3ac0
  001d351c  orr x8,x24,#0xf
  001d3520  add x19,x8,#0x1
  001d3524  mov x0,x19
  001d3528  bl 0x0086ab34
  001d352c  orr x8,x19,#0x1
  001d3530  mov x27,x0
  001d3534  str x0,[sp, #0x320]
  001d3538  str x8,[sp, #0x310]
  001d353c  str x24,[sp, #0x318]
  001d3540  mov x0,x27
  001d3544  mov x1,x26
  001d3548  mov x2,x24
  001d354c  bl 0x008714b0
  001d3550  strb wzr,[x27, x24]
  001d3554  add x5,sp,#0x310
  001d3558  mov x0,x28
  001d355c  mov w1,w25
  001d3560  mov x2,x21
  001d3564  mov x3,x22
  001d3568  mov w4,w23
  001d356c  bl 0x002c5878
  001d3570  ldrb w8,[sp, #0x310]
  001d3574  ldr x26,[sp, #0x20]
  001d3578  tbz w8,#0x0,0x002d3584
  001d357c  ldr x0,[sp, #0x320]
  001d3580  bl 0x0086ac1c
  001d3584  adrp x8,0x93e000
  001d3588  add x8,x8,#0x8b8
  001d358c  ldarb w8,[x8]
  001d3590  tbz w8,#0x0,0x002d46bc
  001d3594  adrp x8,0x93e000
  001d3598  ldr x22,[x8, #0x8b0]
  001d359c  mov x0,x22
  001d35a0  bl 0x008714a0
  001d35a4  cmn x0,#0x10
  001d35a8  b.cs 0x002d46fc
  001d35ac  mov x21,x0
  001d35b0  cmp x0,#0x17
  001d35b4  b.cs 0x002d363c
  001d35b8  lsl w8,w21,#0x1
  001d35bc  add x9,sp,#0x310
  001d35c0  orr x23,x9,#0x1
  001d35c4  strb w8,[sp, #0x310]
  001d35c8  cbnz x21,0x002d3660
  001d35cc  ldrb w8,[x20, #0x120]
  001d35d0  strb wzr,[x23, x21]
  001d35d4  tbz w8,#0x0,0x002d35e0
  001d35d8  ldr x0,[x20, #0x130]
  001d35dc  bl 0x0086ac1c
  001d35e0  add x8,sp,#0x190
  001d35e4  ldr q0,[x8, #0x180]
  001d35e8  b 0x002d3714
  001d35ec  adrp x8,0x93e000
  001d35f0  add x8,x8,#0x918
  001d35f4  ldarb w8,[x8]
  001d35f8  ldr x26,[sp, #0x20]
  001d35fc  tbz w8,#0x0,0x002d4778
  001d3600  adrp x8,0x93e000
  001d3604  ldr x22,[x8, #0x910]
  001d3608  mov x0,x22
  001d360c  bl 0x008714a0
  001d3610  cmn x0,#0x10
  001d3614  b.cs 0x002d47bc
  001d3618  mov x21,x0
  001d361c  cmp x0,#0x17
  001d3620  b.cs 0x002d36c4
  001d3624  lsl w8,w21,#0x1
  001d3628  add x9,sp,#0x310
  001d362c  orr x19,x9,#0x1
  001d3630  strb w8,[sp, #0x310]
  001d3634  cbnz x21,0x002d36ec
  001d3638  b 0x002d36fc
  001d363c  orr x8,x21,#0xf
  001d3640  add x19,x8,#0x1
  001d3644  mov x0,x19
  001d3648  bl 0x0086ab34
  001d364c  orr x8,x19,#0x1
  001d3650  mov x23,x0
  001d3654  str x0,[sp, #0x320]
  001d3658  str x8,[sp, #0x310]
  001d365c  str x21,[sp, #0x318]
  001d3660  mov x0,x23
  001d3664  mov x1,x22
  001d3668  mov x2,x21
  001d366c  bl 0x008714b0
  001d3670  ldrb w8,[x20, #0x120]
  001d3674  strb wzr,[x23, x21]
  001d3678  tbnz w8,#0x0,0x002d35d8
  001d367c  b 0x002d35e0
  001d3680  orr x8,x21,#0xf
  001d3684  add x23,x8,#0x1
  001d3688  mov x0,x23
  001d368c  bl 0x0086ab34
  001d3690  orr x8,x23,#0x1
  001d3694  mov x19,x0
  001d3698  str x0,[sp, #0x570]
  001d369c  str x8,[sp, #0x560]
  001d36a0  str x21,[sp, #0x568]
  001d36a4  mov x0,x19
  001d36a8  mov x1,x22
  001d36ac  mov x2,x21
  001d36b0  bl 0x008714b0
  001d36b4  strb wzr,[x19, x21]
  001d36b8  ldrb w8,[x20, #0x120]
  001d36bc  tbnz w8,#0x0,0x002d2fdc
  001d36c0  b 0x002d2fe4
  001d36c4  orr x8,x21,#0xf
  001d36c8  add x23,x8,#0x1
  001d36cc  mov x0,x23
  001d36d0  bl 0x0086ab34
  001d36d4  orr x8,x23,#0x1
  001d36d8  mov x19,x0
  001d36dc  str x0,[sp, #0x320]
  001d36e0  str x8,[sp, #0x310]
  001d36e4  add x23,sp,#0x190
  001d36e8  str x21,[sp, #0x318]
  001d36ec  mov x0,x19
  001d36f0  mov x1,x22
  001d36f4  mov x2,x21
  001d36f8  bl 0x008714b0
  001d36fc  ldrb w8,[x20, #0x120]
  001d3700  strb wzr,[x19, x21]
  001d3704  tbz w8,#0x0,0x002d3710
  001d3708  ldr x0,[x20, #0x130]
  001d370c  bl 0x0086ac1c
  001d3710  ldr q0,[x23, #0x180]
  001d3714  ldr x8,[sp, #0x320]
  001d3718  str q0,[x20, #0x120]
  001d371c  str x8,[x20, #0x130]
  001d3720  add x0,sp,#0xdc
  001d3724  bl 0x0032e754
  001d3728  add x0,sp,#0x560
  001d372c  bl 0x002d12a0
  001d3730  ldrb w8,[sp, #0x2c8]
  001d3734  tbnz w8,#0x0,0x002d2ffc
  001d3738  b 0x002d3004
  001d373c  adrp x8,0x93e000
  001d3740  add x8,x8,#0x930
  001d3744  add x23,sp,#0x190
  001d3748  ldarb w8,[x8]
  001d374c  ldr x26,[sp, #0x20]
  001d3750  ldr x28,[sp, #0x30]
  001d3754  tbz w8,#0x0,0x002d47d4
  001d3758  adrp x8,0x93e000
  001d375c  ldr x22,[x8, #0x928]
  001d3760  mov x0,x22
  001d3764  bl 0x008714a0
  001d3768  cmn x0,#0x10
  001d376c  b.cs 0x002d4818
  001d3770  mov x21,x0
  001d3774  cmp x0,#0x17
  001d3778  b.cs 0x002d37e0
  001d377c  lsl w8,w21,#0x1
  001d3780  add x9,sp,#0x310
  001d3784  orr x19,x9,#0x1
  001d3788  strb w8,[sp, #0x310]
  001d378c  cbnz x21,0x002d3808
  001d3790  b 0x002d3818
  001d3794  adrp x8,0x93e000
  001d3798  add x8,x8,#0x948
  001d379c  ldarb w8,[x8]
  001d37a0  tbz w8,#0x0,0x002d4830
  001d37a4  adrp x8,0x93e000
  001d37a8  ldr x22,[x8, #0x940]
  001d37ac  mov x0,x22
  001d37b0  bl 0x008714a0
  001d37b4  cmn x0,#0x10
  001d37b8  b.cs 0x002d4874
  001d37bc  mov x21,x0
  001d37c0  cmp x0,#0x17
  001d37c4  b.cs 0x002d385c
  001d37c8  lsl w8,w21,#0x1
  001d37cc  add x9,sp,#0x310
  001d37d0  orr x19,x9,#0x1
  001d37d4  strb w8,[sp, #0x310]
  001d37d8  cbnz x21,0x002d3884
  001d37dc  b 0x002d3894
  001d37e0  orr x8,x21,#0xf
  001d37e4  add x23,x8,#0x1
  001d37e8  mov x0,x23
  001d37ec  bl 0x0086ab34
  001d37f0  orr x8,x23,#0x1
  001d37f4  mov x19,x0
  001d37f8  str x0,[sp, #0x320]
  001d37fc  str x8,[sp, #0x310]
  001d3800  add x23,sp,#0x190
  001d3804  str x21,[sp, #0x318]
  001d3808  mov x0,x19
  001d380c  mov x1,x22
  001d3810  mov x2,x21
  001d3814  bl 0x008714b0
  001d3818  ldrb w8,[x20, #0x120]
  001d381c  strb wzr,[x19, x21]
  001d3820  tbz w8,#0x0,0x002d382c
  001d3824  ldr x0,[x20, #0x130]
  001d3828  bl 0x0086ac1c
  001d382c  ldr q0,[x23, #0x180]
  001d3830  ldr x8,[sp, #0x320]
  001d3834  str q0,[x20, #0x120]
  001d3838  str x8,[x20, #0x130]
  001d383c  b 0x002d38c4
  001d3840  bl 0x002d55b8
  001d3844  mov x1,x0
  001d3848  add x0,sp,#0x310
  001d384c  bl 0x002c318c
  001d3850  ldrb w8,[x20, #0x120]
  001d3854  tbnz w8,#0x0,0x002d38a0
  001d3858  b 0x002d38a8
  001d385c  orr x8,x21,#0xf
  001d3860  add x23,x8,#0x1
  001d3864  mov x0,x23
  001d3868  bl 0x0086ab34
  001d386c  orr x8,x23,#0x1
  001d3870  mov x19,x0
  001d3874  str x0,[sp, #0x320]
  001d3878  str x8,[sp, #0x310]
  001d387c  add x23,sp,#0x190
  001d3880  str x21,[sp, #0x318]
  001d3884  mov x0,x19
  001d3888  mov x1,x22
  001d388c  mov x2,x21
  001d3890  bl 0x008714b0
  001d3894  ldrb w8,[x20, #0x120]
  001d3898  strb wzr,[x19, x21]
  001d389c  tbz w8,#0x0,0x002d38a8
  001d38a0  ldr x0,[x20, #0x130]
  001d38a4  bl 0x0086ac1c
  001d38a8  ldr q0,[x23, #0x180]
  001d38ac  ldr x8,[sp, #0x320]
  001d38b0  str q0,[x20, #0x120]
  001d38b4  str x8,[x20, #0x130]
  001d38b8  ldr x0,[sp, #0x290]
  001d38bc  cbz x0,0x002d38c4
  001d38c0  bl 0x0086ac1c
  001d38c4  ldr x0,[sp, #0x2b0]
  001d38c8  cbz x0,0x002d3720
  001d38cc  str x0,[sp, #0x2b8]
  001d38d0  bl 0x0086ac1c
  001d38d4  b 0x002d3720
  001d38d8  cmp x9,#0xb
  001d38dc  b.hi 0x002d3988
  001d38e0  bl 0x002d5b68
  001d38e4  mov x1,x0
  001d38e8  add x0,sp,#0x310
  001d38ec  bl 0x002c318c
  001d38f0  ldrb w8,[x20, #0x120]
  001d38f4  tbz w8,#0x0,0x002d3900
  001d38f8  ldr x0,[x20, #0x130]
  001d38fc  bl 0x0086ac1c
  001d3900  ldr q0,[x23, #0x180]
  001d3904  ldr x8,[sp, #0x320]
  001d3908  ldrh w21,[x28, #0x18]
  001d390c  str q0,[x20, #0x120]
  001d3910  str x8,[x20, #0x130]
  001d3914  bl 0x002d5c04
  001d3918  mov x22,x0
  001d391c  bl 0x002d5ca0
  001d3920  mov x23,x0
  001d3924  bl 0x002d5d3c
  001d3928  mov x1,x0
  001d392c  add x0,sp,#0x2f0
  001d3930  bl 0x002c318c
  001d3934  ldr x0,[sp, #0xc8]
  001d3938  add x8,sp,#0x270
  001d393c  bl 0x0082756c
  001d3940  add x8,sp,#0x310
  001d3944  add x0,sp,#0x2f0
  001d3948  add x1,sp,#0x270
  001d394c  bl 0x002c3234
  001d3950  add x5,sp,#0x310
  001d3954  mov x0,x28
  001d3958  mov w1,w21
  001d395c  mov x2,x22
  001d3960  mov x3,x23
  001d3964  mov w4,wzr
  001d3968  bl 0x002c5878
  001d396c  ldrb w8,[sp, #0x310]
  001d3970  tbnz w8,#0x0,0x002d3acc
  001d3974  ldrb w8,[sp, #0x270]
  001d3978  tbnz w8,#0x0,0x002d3adc
  001d397c  ldrb w8,[sp, #0x2f0]
  001d3980  tbz w8,#0x0,0x002d38b8
  001d3984  b 0x002d3aec
  001d3988  ldr x8,[sp, #0xd0]
  001d398c  mov w12,#0x474b
  001d3990  movk w12,#0x3752, LSL #16
  001d3994  ldr x10,[x8]
  001d3998  ldr w11,[x8, #0x8]
  001d399c  cmp w10,w12
  001d39a0  str x10,[sp, #0x2e0]
  001d39a4  str w11,[sp, #0x2e8]
  001d39a8  b.eq 0x002d3af8
  001d39ac  bl 0x002d5dd8
  001d39b0  mov x1,x0
  001d39b4  add x0,sp,#0x310
  001d39b8  bl 0x002c318c
  001d39bc  ldrb w8,[x20, #0x120]
  001d39c0  tbz w8,#0x0,0x002d39cc
  001d39c4  ldr x0,[x20, #0x130]
  001d39c8  bl 0x0086ac1c
  001d39cc  ldr q0,[x23, #0x180]
  001d39d0  ldr x8,[sp, #0x320]
  001d39d4  ldrh w21,[x28, #0x18]
  001d39d8  str q0,[x20, #0x120]
  001d39dc  str x8,[x20, #0x130]
  001d39e0  bl 0x002d5e74
  001d39e4  mov x22,x0
  001d39e8  bl 0x002d5f10
  001d39ec  mov x23,x0
  001d39f0  bl 0x002d5fac
  001d39f4  mov x1,x0
  001d39f8  add x0,sp,#0x310
  001d39fc  bl 0x002c318c
  001d3a00  add x5,sp,#0x310
  001d3a04  mov x0,x28
  001d3a08  mov w1,w21
  001d3a0c  mov x2,x22
  001d3a10  mov x3,x23
  001d3a14  mov w4,wzr
  001d3a18  bl 0x002c5878
  001d3a1c  ldrb w8,[sp, #0x310]
  001d3a20  tbz w8,#0x0,0x002d38b8
  001d3a24  ldr x0,[sp, #0x320]
  001d3a28  bl 0x0086ac1c
  001d3a2c  b 0x002d38b8
  001d3a30  ldr x0,[sp, #0x320]
  001d3a34  bl 0x0086ac1c
  001d3a38  ldrb w8,[sp, #0x1a8]
  001d3a3c  tbz w8,#0x0,0x002d34d8
  001d3a40  ldr x0,[sp, #0x1b8]
  001d3a44  bl 0x0086ac1c
  001d3a48  ldrb w8,[sp, #0x2f0]
  001d3a4c  tbz w8,#0x0,0x002d34e0
  001d3a50  ldr x0,[sp, #0x300]
  001d3a54  bl 0x0086ac1c
  001d3a58  ldrb w8,[sp, #0x1c0]
  001d3a5c  tbz w8,#0x0,0x002d34e8
  001d3a60  ldr x0,[sp, #0x1d0]
  001d3a64  bl 0x0086ac1c
  001d3a68  ldrb w8,[sp, #0x270]
  001d3a6c  tbz w8,#0x0,0x002d34f0
  001d3a70  ldr x0,[sp, #0x280]
  001d3a74  bl 0x0086ac1c
  001d3a78  ldrb w8,[sp, #0x250]
  001d3a7c  tbz w8,#0x0,0x002d34f8
  001d3a80  ldr x0,[sp, #0x260]
  001d3a84  bl 0x0086ac1c
  001d3a88  ldrb w8,[sp, #0x1d8]
  001d3a8c  tbz w8,#0x0,0x002d3500
  001d3a90  ldr x0,[sp, #0x1e8]
  001d3a94  bl 0x0086ac1c
  001d3a98  ldrb w8,[sp, #0x230]
  001d3a9c  tbz w8,#0x0,0x002d3508
  001d3aa0  ldr x0,[sp, #0x240]
  001d3aa4  bl 0x0086ac1c
  001d3aa8  ldrb w8,[sp, #0x1f0]
  001d3aac  tbz w8,#0x0,0x002d3510
  001d3ab0  ldr x0,[sp, #0x200]
  001d3ab4  bl 0x0086ac1c
  001d3ab8  ldrb w8,[sp, #0x210]
  001d3abc  tbz w8,#0x0,0x002d38b8
  001d3ac0  ldr x0,[sp, #0x220]
  001d3ac4  bl 0x0086ac1c
  001d3ac8  b 0x002d38b8
  001d3acc  ldr x0,[sp, #0x320]
  001d3ad0  bl 0x0086ac1c
  001d3ad4  ldrb w8,[sp, #0x270]
  001d3ad8  tbz w8,#0x0,0x002d397c
  001d3adc  ldr x0,[sp, #0x280]
  001d3ae0  bl 0x0086ac1c
  001d3ae4  ldrb w8,[sp, #0x2f0]
  001d3ae8  tbz w8,#0x0,0x002d38b8
  001d3aec  ldr x0,[sp, #0x300]
  001d3af0  bl 0x0086ac1c
  001d3af4  b 0x002d38b8
  001d3af8  ldrh w11,[sp, #0x2e8]
  001d3afc  ldrh w10,[sp, #0x2ea]
  001d3b00  rev16 w24,w11
  001d3b04  rev16 w23,w10
  001d3b08  add x12,x24,x23
  001d3b0c  add x22,x12,#0xc
  001d3b10  cbz w11,0x002d3c04
  001d3b14  cbz w10,0x002d3c04
  001d3b18  cmp x22,x9
  001d3b1c  b.ne 0x002d3c04
  001d3b20  movi v0.2D,#0x0
  001d3b24  mov w9,#0x1
  001d3b28  add x22,sp,#0x310
  001d3b2c  strb w9,[sp, #0x314]
  001d3b30  add x9,x22,#0xe8
  001d3b34  add x21,x8,#0xc
  001d3b38  str d8,[sp, #0x318]
  001d3b3c  str wzr,[sp, #0x310]
  001d3b40  str q0,[x9, #0x20]
  001d3b44  add x9,sp,#0x310
  001d3b48  str wzr,[sp, #0x320]
  001d3b4c  stur q0,[x19, #0x18]
  001d3b50  stur q0,[x19, #0x28]
  001d3b54  stur q0,[x19, #0x38]
  001d3b58  stur q0,[x19, #0x48]
  001d3b5c  stur q0,[x19, #0x58]
  001d3b60  stur q0,[x19, #0x68]
  001d3b64  stur q0,[x19, #0x78]
  001d3b68  stur q0,[x19, #0x88]
  001d3b6c  stur q0,[x19, #0x98]
  001d3b70  stur q0,[x19, #0xa8]
  001d3b74  stur q0,[x19, #0xb8]
  001d3b78  stur q0,[x19, #0xc8]
  001d3b7c  stur q0,[x19, #0xd1]
  001d3b80  stur q0,[x19, #0xe8]
  001d3b84  stur q0,[x9, #0xf8]
  001d3b88  add x2,sp,#0x310
  001d3b8c  mov x0,x21
  001d3b90  mov x1,x24
  001d3b94  bl 0x002d6354
  001d3b98  tbz w0,#0x0,0x002d3d0c
  001d3b9c  add x19,x21,x24
  001d3ba0  add x0,x22,#0x100
  001d3ba4  add x2,x19,x23
  001d3ba8  mov x1,x19
  001d3bac  mov x3,x23
  001d3bb0  bl 0x002f1918
  001d3bb4  ldrb w0,[sp, #0x2e6]
  001d3bb8  mov x1,x21
  001d3bbc  mov x2,x24
  001d3bc0  mov x3,x19
  001d3bc4  mov x4,x23
  001d3bc8  bl 0x002f24cc
  001d3bcc  movi v0.2D,#0x0
  001d3bd0  and w8,w0,#0x1
  001d3bd4  strb w8,[sp, #0x311]
  001d3bd8  add x8,sp,#0x190
  001d3bdc  stp q0,q0,[x8, #0x160]
  001d3be0  add x0,sp,#0x560
  001d3be4  add x1,sp,#0x2f0
  001d3be8  bl 0x002ff4a0
  001d3bec  tbz w0,#0x0,0x002d3e00
  001d3bf0  add x0,sp,#0x2f0
  001d3bf4  add x1,x22,#0xb0
  001d3bf8  bl 0x003000f4
  001d3bfc  add x19,sp,#0x190
  001d3c00  b 0x002d3e08
  001d3c04  bl 0x002d6048
  001d3c08  mov x1,x0
  001d3c0c  add x0,sp,#0x310
  001d3c10  bl 0x002c318c
  001d3c14  ldrb w8,[x20, #0x120]
  001d3c18  add x19,sp,#0x190
  001d3c1c  tbz w8,#0x0,0x002d3c28
  001d3c20  ldr x0,[x20, #0x130]
  001d3c24  bl 0x0086ac1c
  001d3c28  ldr q0,[x19, #0x180]
  001d3c2c  ldr x8,[sp, #0x320]
  001d3c30  ldrh w21,[x28, #0x18]
  001d3c34  str q0,[x20, #0x120]
  001d3c38  str x8,[x20, #0x130]
  001d3c3c  bl 0x002d60e4
  001d3c40  mov x23,x0
  001d3c44  bl 0x002d6180
  001d3c48  mov x24,x0
  001d3c4c  bl 0x002d621c
  001d3c50  mov x1,x0
  001d3c54  add x0,sp,#0x250
  001d3c58  bl 0x002c318c
  001d3c5c  ldr x0,[sp, #0xc8]
  001d3c60  add x8,sp,#0x230
  001d3c64  bl 0x0082756c
  001d3c68  add x8,sp,#0x270
  001d3c6c  add x0,sp,#0x250
  001d3c70  add x1,sp,#0x230
  001d3c74  bl 0x002c3234
  001d3c78  bl 0x002d62b8
  001d3c7c  mov x1,x0
  001d3c80  add x0,sp,#0x210
  001d3c84  bl 0x002c318c
  001d3c88  add x8,sp,#0x2f0
  001d3c8c  add x0,sp,#0x270
  001d3c90  add x1,sp,#0x210
  001d3c94  bl 0x002c3234
  001d3c98  add x8,sp,#0x1f0
  001d3c9c  mov x0,x22
  001d3ca0  bl 0x0082756c
  001d3ca4  add x8,sp,#0x310
  001d3ca8  add x0,sp,#0x2f0
  001d3cac  add x1,sp,#0x1f0
  001d3cb0  bl 0x002c3234
  001d3cb4  add x5,sp,#0x310
  001d3cb8  mov x0,x28
  001d3cbc  mov w1,w21
  001d3cc0  mov x2,x23
  001d3cc4  mov x3,x24
  001d3cc8  mov w4,wzr
  001d3ccc  bl 0x002c5878
  001d3cd0  ldrb w8,[sp, #0x310]
  001d3cd4  tbnz w8,#0x0,0x002d3d94
  001d3cd8  ldrb w8,[sp, #0x1f0]
  001d3cdc  tbnz w8,#0x0,0x002d3da4
  001d3ce0  ldrb w8,[sp, #0x2f0]
  001d3ce4  tbnz w8,#0x0,0x002d3db4
  001d3ce8  ldrb w8,[sp, #0x210]
  001d3cec  tbnz w8,#0x0,0x002d3dc4
  001d3cf0  ldrb w8,[sp, #0x270]
  001d3cf4  tbnz w8,#0x0,0x002d3dd4
  001d3cf8  ldrb w8,[sp, #0x230]
  001d3cfc  tbnz w8,#0x0,0x002d3de4
  001d3d00  ldrb w8,[sp, #0x250]
  001d3d04  tbz w8,#0x0,0x002d38b8
  001d3d08  b 0x002d3df4
  001d3d0c  bl 0x002d64e4
  001d3d10  mov x1,x0
  001d3d14  add x0,sp,#0x2f0
  001d3d18  bl 0x002c318c
  001d3d1c  ldrb w8,[x20, #0x120]
  001d3d20  add x19,sp,#0x190
  001d3d24  tbz w8,#0x0,0x002d3d30
  001d3d28  ldr x0,[x20, #0x130]
  001d3d2c  bl 0x0086ac1c
  001d3d30  ldr q0,[x19, #0x160]
  001d3d34  ldr x8,[sp, #0x300]
  001d3d38  ldrh w21,[x28, #0x18]
  001d3d3c  str q0,[x20, #0x120]
  001d3d40  str x8,[x20, #0x130]
  001d3d44  bl 0x002d6580
  001d3d48  mov x22,x0
  001d3d4c  bl 0x002d661c
  001d3d50  mov x23,x0
  001d3d54  bl 0x002d66b8
  001d3d58  mov x1,x0
  001d3d5c  add x0,sp,#0x2f0
  001d3d60  bl 0x002c318c
  001d3d64  add x5,sp,#0x2f0
  001d3d68  mov x0,x28
  001d3d6c  mov w1,w21
  001d3d70  mov x2,x22
  001d3d74  mov x3,x23
  001d3d78  mov w4,wzr
  001d3d7c  bl 0x002c5878
  001d3d80  ldrb w8,[sp, #0x2f0]
  001d3d84  tbz w8,#0x0,0x002d42ac
  001d3d88  ldr x0,[sp, #0x300]
  001d3d8c  bl 0x0086ac1c
  001d3d90  b 0x002d42ac
  001d3d94  ldr x0,[sp, #0x320]
  001d3d98  bl 0x0086ac1c
  001d3d9c  ldrb w8,[sp, #0x1f0]
  001d3da0  tbz w8,#0x0,0x002d3ce0
  001d3da4  ldr x0,[sp, #0x200]
  001d3da8  bl 0x0086ac1c
  001d3dac  ldrb w8,[sp, #0x2f0]
  001d3db0  tbz w8,#0x0,0x002d3ce8
  001d3db4  ldr x0,[sp, #0x300]
  001d3db8  bl 0x0086ac1c
  001d3dbc  ldrb w8,[sp, #0x210]
  001d3dc0  tbz w8,#0x0,0x002d3cf0
  001d3dc4  ldr x0,[sp, #0x220]
  001d3dc8  bl 0x0086ac1c
  001d3dcc  ldrb w8,[sp, #0x270]
  001d3dd0  tbz w8,#0x0,0x002d3cf8
  001d3dd4  ldr x0,[sp, #0x280]
  001d3dd8  bl 0x0086ac1c
  001d3ddc  ldrb w8,[sp, #0x230]
  001d3de0  tbz w8,#0x0,0x002d3d00
  001d3de4  ldr x0,[sp, #0x240]
  001d3de8  bl 0x0086ac1c
  001d3dec  ldrb w8,[sp, #0x250]
  001d3df0  tbz w8,#0x0,0x002d38b8
  001d3df4  ldr x0,[sp, #0x260]
  001d3df8  bl 0x0086ac1c
  001d3dfc  b 0x002d38b8
  001d3e00  add x19,sp,#0x190
  001d3e04  mov w0,wzr
  001d3e08  and w8,w0,#0x1
  001d3e0c  ldrb w24,[sp, #0x2e4]
  001d3e10  ldrb w23,[sp, #0x2e5]
  001d3e14  ldr x0,[sp]
  001d3e18  mov w9,#0x1
  001d3e1c  add x1,sp,#0x310
  001d3e20  strb w8,[sp, #0x3f0]
  001d3e24  strb w9,[x20]
  001d3e28  strb w24,[x20, #0x1]
  001d3e2c  strb w23,[x20, #0x2]
  001d3e30  bl 0x002d6754
  001d3e34  ldrb w8,[x20, #0x9]
  001d3e38  cbz w8,0x002d3e78
  001d3e3c  ldrb w8,[x20, #0xe8]
  001d3e40  cbnz w8,0x002d3ea8
  001d3e44  bl 0x002d68f8
  001d3e48  mov x1,x0
  001d3e4c  add x0,sp,#0x270
  001d3e50  bl 0x002c318c
  001d3e54  ldrb w8,[x20, #0x120]
  001d3e58  tbz w8,#0x0,0x002d3e64
  001d3e5c  ldr x0,[x20, #0x130]
  001d3e60  bl 0x0086ac1c
  001d3e64  ldr q0,[x19, #0xe0]
  001d3e68  ldr x8,[sp, #0x280]
  001d3e6c  ldr x26,[sp, #0x20]
  001d3e70  ldr x28,[sp, #0x30]
  001d3e74  b 0x002d3ea0
  001d3e78  bl 0x002d685c
  001d3e7c  mov x1,x0
  001d3e80  add x0,sp,#0x270
  001d3e84  bl 0x002c318c
  001d3e88  ldrb w8,[x20, #0x120]
  001d3e8c  tbz w8,#0x0,0x002d3e98
  001d3e90  ldr x0,[x20, #0x130]
  001d3e94  bl 0x0086ac1c
  001d3e98  ldr q0,[x19, #0xe0]
  001d3e9c  ldr x8,[sp, #0x280]
  001d3ea0  str q0,[x20, #0x120]
  001d3ea4  str x8,[x20, #0x130]
  001d3ea8  ldrh w21,[x28, #0x18]
  001d3eac  bl 0x002d6994
  001d3eb0  mov x22,x0
  001d3eb4  bl 0x002d6a30
  001d3eb8  mov x1,x0
  001d3ebc  add x0,sp,#0x148
  001d3ec0  bl 0x002c318c
  001d3ec4  add x8,sp,#0x130
  001d3ec8  mov w0,w24
  001d3ecc  bl 0x00826f38
  001d3ed0  add x8,sp,#0x160
  001d3ed4  add x0,sp,#0x148
  001d3ed8  add x1,sp,#0x130
  001d3edc  bl 0x002c3234
  001d3ee0  bl 0x002d6acc
  001d3ee4  mov x1,x0
  001d3ee8  add x0,sp,#0x118
  001d3eec  bl 0x002c318c
  001d3ef0  add x8,sp,#0x178
  001d3ef4  add x0,sp,#0x160
  001d3ef8  add x1,sp,#0x118
  001d3efc  bl 0x002c3234
  001d3f00  mov w0,w24
  001d3f04  bl 0x002d58d4
  001d3f08  mov x1,x0
  001d3f0c  add x0,sp,#0x178
  001d3f10  bl 0x00826470
  001d3f14  ldr x8,[x0, #0x10]
  001d3f18  ldr q0,[x0]
  001d3f1c  str x8,[sp, #0x1a0]
  001d3f20  str q0,[x19]
  001d3f24  stp xzr,xzr,[x0, #0x8]
  001d3f28  str xzr,[x0]
  001d3f2c  bl 0x002d6b78
  001d3f30  mov x1,x0
  001d3f34  add x0,sp,#0x100
  001d3f38  bl 0x002c318c
  001d3f3c  add x8,sp,#0x1a8
  001d3f40  add x0,sp,#0x190
  001d3f44  add x1,sp,#0x100
  001d3f48  bl 0x002c3234
  001d3f4c  add x8,sp,#0xe8
  001d3f50  mov w0,w23
  001d3f54  bl 0x00826f38
  001d3f58  add x8,sp,#0x1c0
  001d3f5c  add x0,sp,#0x1a8
  001d3f60  add x1,sp,#0xe8
  001d3f64  bl 0x002c3234
  001d3f68  bl 0x002d6c14
  001d3f6c  mov x1,x0
  001d3f70  add x0,sp,#0xb0
  001d3f74  bl 0x002c318c
  001d3f78  add x8,sp,#0x1d8
  001d3f7c  add x0,sp,#0x1c0
  001d3f80  add x1,sp,#0xb0
  001d3f84  bl 0x002c3234
  001d3f88  ldr w0,[x20, #0x10]
  001d3f8c  add x8,sp,#0x98
  001d3f90  bl 0x008274b0
  001d3f94  add x8,sp,#0x1f0
  001d3f98  add x0,sp,#0x1d8
  001d3f9c  add x1,sp,#0x98
  001d3fa0  bl 0x002c3234
  001d3fa4  bl 0x002d6cb0
  001d3fa8  mov x1,x0
  001d3fac  add x0,sp,#0x80
  001d3fb0  bl 0x002c318c
  001d3fb4  add x8,sp,#0x210
  001d3fb8  add x0,sp,#0x1f0
  001d3fbc  add x1,sp,#0x80
  001d3fc0  bl 0x002c3234
  001d3fc4  ldrb w0,[x20, #0x9]
  001d3fc8  add x8,sp,#0x68
  001d3fcc  bl 0x00826f38
  001d3fd0  add x8,sp,#0x230
  001d3fd4  add x0,sp,#0x210
  001d3fd8  add x1,sp,#0x68
  001d3fdc  bl 0x002c3234
  001d3fe0  bl 0x002d6d4c
  001d3fe4  mov x1,x0
  001d3fe8  add x0,sp,#0x50
  001d3fec  bl 0x002c318c
  001d3ff0  add x8,sp,#0x250
  001d3ff4  add x0,sp,#0x230
  001d3ff8  add x1,sp,#0x50
  001d3ffc  bl 0x002c3234
  001d4000  ldrb w0,[x20, #0xe8]
  001d4004  add x8,sp,#0x38
  001d4008  bl 0x00826f38
  001d400c  add x8,sp,#0x270
  001d4010  add x0,sp,#0x250
  001d4014  add x1,sp,#0x38
  001d4018  bl 0x002c3234
  001d401c  add x3,sp,#0x270
  001d4020  mov x0,x28
  001d4024  mov w1,w21
  001d4028  mov x2,x22
  001d402c  bl 0x002d04a8
  001d4030  ldrb w8,[sp, #0x270]
  001d4034  tbnz w8,#0x0,0x002d40ec
  001d4038  ldrb w8,[sp, #0x38]
  001d403c  tbnz w8,#0x0,0x002d40fc
  001d4040  ldrb w8,[sp, #0x250]
  001d4044  tbnz w8,#0x0,0x002d410c
  001d4048  ldrb w8,[sp, #0x50]
  001d404c  tbnz w8,#0x0,0x002d411c
  001d4050  ldrb w8,[sp, #0x230]
  001d4054  tbnz w8,#0x0,0x002d412c
  001d4058  ldrb w8,[sp, #0x68]
  001d405c  tbnz w8,#0x0,0x002d413c
  001d4060  ldrb w8,[sp, #0x210]
  001d4064  tbnz w8,#0x0,0x002d414c
  001d4068  ldrb w8,[sp, #0x80]
  001d406c  tbnz w8,#0x0,0x002d415c
  001d4070  ldrb w8,[sp, #0x1f0]
  001d4074  tbnz w8,#0x0,0x002d416c
  001d4078  ldrb w8,[sp, #0x98]
  001d407c  tbnz w8,#0x0,0x002d417c
  001d4080  ldrb w8,[sp, #0x1d8]
  001d4084  tbnz w8,#0x0,0x002d418c
  001d4088  ldrb w8,[sp, #0xb0]
  001d408c  tbnz w8,#0x0,0x002d419c
  001d4090  ldrb w8,[sp, #0x1c0]
  001d4094  tbnz w8,#0x0,0x002d41ac
  001d4098  ldrb w8,[sp, #0xe8]
  001d409c  tbnz w8,#0x0,0x002d41bc
  001d40a0  ldrb w8,[sp, #0x1a8]
  001d40a4  tbnz w8,#0x0,0x002d41cc
  001d40a8  ldrb w8,[sp, #0x100]
  001d40ac  tbnz w8,#0x0,0x002d41dc
  001d40b0  ldrb w8,[sp, #0x190]
  001d40b4  tbnz w8,#0x0,0x002d41ec
  001d40b8  ldrb w8,[sp, #0x178]
  001d40bc  tbnz w8,#0x0,0x002d41fc
  001d40c0  ldrb w8,[sp, #0x118]
  001d40c4  tbnz w8,#0x0,0x002d420c
  001d40c8  ldrb w8,[sp, #0x160]
  001d40cc  tbnz w8,#0x0,0x002d421c
  001d40d0  ldrb w8,[sp, #0x130]
  001d40d4  tbnz w8,#0x0,0x002d422c
  001d40d8  ldrb w8,[sp, #0x148]
  001d40dc  tbnz w8,#0x0,0x002d423c
  001d40e0  ldrb w8,[x20, #0x9]
  001d40e4  cbnz w8,0x002d424c
  001d40e8  b 0x002d42ac
  001d40ec  ldr x0,[sp, #0x280]
  001d40f0  bl 0x0086ac1c
  001d40f4  ldrb w8,[sp, #0x38]
  001d40f8  tbz w8,#0x0,0x002d4040
  001d40fc  ldr x0,[sp, #0x48]
  001d4100  bl 0x0086ac1c
  001d4104  ldrb w8,[sp, #0x250]
  001d4108  tbz w8,#0x0,0x002d4048
  001d410c  ldr x0,[sp, #0x260]
  001d4110  bl 0x0086ac1c
  001d4114  ldrb w8,[sp, #0x50]
  001d4118  tbz w8,#0x0,0x002d4050
  001d411c  ldr x0,[sp, #0x60]
  001d4120  bl 0x0086ac1c
  001d4124  ldrb w8,[sp, #0x230]
  001d4128  tbz w8,#0x0,0x002d4058
  001d412c  ldr x0,[sp, #0x240]
  001d4130  bl 0x0086ac1c
  001d4134  ldrb w8,[sp, #0x68]
  001d4138  tbz w8,#0x0,0x002d4060
  001d413c  ldr x0,[sp, #0x78]
  001d4140  bl 0x0086ac1c
  001d4144  ldrb w8,[sp, #0x210]
  001d4148  tbz w8,#0x0,0x002d4068
  001d414c  ldr x0,[sp, #0x220]
  001d4150  bl 0x0086ac1c
  001d4154  ldrb w8,[sp, #0x80]
  001d4158  tbz w8,#0x0,0x002d4070
  001d415c  ldr x0,[sp, #0x90]
  001d4160  bl 0x0086ac1c
  001d4164  ldrb w8,[sp, #0x1f0]
  001d4168  tbz w8,#0x0,0x002d4078
  001d416c  ldr x0,[sp, #0x200]
  001d4170  bl 0x0086ac1c
  001d4174  ldrb w8,[sp, #0x98]
  001d4178  tbz w8,#0x0,0x002d4080
  001d417c  ldr x0,[sp, #0xa8]
  001d4180  bl 0x0086ac1c
  001d4184  ldrb w8,[sp, #0x1d8]
  001d4188  tbz w8,#0x0,0x002d4088
  001d418c  ldr x0,[sp, #0x1e8]
  001d4190  bl 0x0086ac1c
  001d4194  ldrb w8,[sp, #0xb0]
  001d4198  tbz w8,#0x0,0x002d4090
  001d419c  ldr x0,[sp, #0xc0]
  001d41a0  bl 0x0086ac1c
  001d41a4  ldrb w8,[sp, #0x1c0]
  001d41a8  tbz w8,#0x0,0x002d4098
  001d41ac  ldr x0,[sp, #0x1d0]
  001d41b0  bl 0x0086ac1c
  001d41b4  ldrb w8,[sp, #0xe8]
  001d41b8  tbz w8,#0x0,0x002d40a0
  001d41bc  ldr x0,[sp, #0xf8]
  001d41c0  bl 0x0086ac1c
  001d41c4  ldrb w8,[sp, #0x1a8]
  001d41c8  tbz w8,#0x0,0x002d40a8
  001d41cc  ldr x0,[sp, #0x1b8]
  001d41d0  bl 0x0086ac1c
  001d41d4  ldrb w8,[sp, #0x100]
  001d41d8  tbz w8,#0x0,0x002d40b0
  001d41dc  ldr x0,[sp, #0x110]
  001d41e0  bl 0x0086ac1c
  001d41e4  ldrb w8,[sp, #0x190]
  001d41e8  tbz w8,#0x0,0x002d40b8
  001d41ec  ldr x0,[sp, #0x1a0]
  001d41f0  bl 0x0086ac1c
  001d41f4  ldrb w8,[sp, #0x178]
  001d41f8  tbz w8,#0x0,0x002d40c0
  001d41fc  ldr x0,[sp, #0x188]
  001d4200  bl 0x0086ac1c
  001d4204  ldrb w8,[sp, #0x118]
  001d4208  tbz w8,#0x0,0x002d40c8
  001d420c  ldr x0,[sp, #0x128]
  001d4210  bl 0x0086ac1c
  001d4214  ldrb w8,[sp, #0x160]
  001d4218  tbz w8,#0x0,0x002d40d0
  001d421c  ldr x0,[sp, #0x170]
  001d4220  bl 0x0086ac1c
  001d4224  ldrb w8,[sp, #0x130]
  001d4228  tbz w8,#0x0,0x002d40d8
  001d422c  ldr x0,[sp, #0x140]
  001d4230  bl 0x0086ac1c
  001d4234  ldrb w8,[sp, #0x148]
  001d4238  tbz w8,#0x0,0x002d40e0
  001d423c  ldr x0,[sp, #0x158]
  001d4240  bl 0x0086ac1c
  001d4244  ldrb w8,[x20, #0x9]
  001d4248  cbz w8,0x002d42ac
  001d424c  ldrb w8,[x20, #0xa]
  001d4250  cbnz w8,0x002d42ac
  001d4254  ldrb w8,[x20, #0xb]
  001d4258  tbz w8,#0x0,0x002d42ac
  001d425c  ldr w8,[x20, #0x10]
  001d4260  cbnz w8,0x002d42ac
  001d4264  ldrh w21,[x28, #0x18]
  001d4268  bl 0x002d6de8
  001d426c  mov x22,x0
  001d4270  bl 0x002d6e84
  001d4274  mov x1,x0
  001d4278  add x0,sp,#0x270
  001d427c  bl 0x002c318c
  001d4280  ldr x0,[sp, #0x30]
  001d4284  add x3,sp,#0x270
  001d4288  mov w1,w21
  001d428c  mov x2,x22
  001d4290  bl 0x002d04a8
  001d4294  ldrb w8,[sp, #0x270]
  001d4298  tbz w8,#0x0,0x002d42a4
  001d429c  ldr x0,[sp, #0x280]
  001d42a0  bl 0x0086ac1c
  001d42a4  ldr x26,[sp, #0x20]
  001d42a8  ldr x28,[sp, #0x30]
  001d42ac  add x0,sp,#0x310
  001d42b0  bl 0x002d6f84
  001d42b4  b 0x002d38b8
  001d42b8  adrp x0,0x93e000
  001d42bc  add x0,x0,#0x7b0
  001d42c0  bl 0x008508d4
  001d42c4  cbz w0,0x002d25b0
  001d42c8  bl 0x002ec354
  001d42cc  adrp x0,0x93e000
  001d42d0  add x0,x0,#0xe10
  001d42d4  bl 0x002ec3e0
  001d42d8  mov x8,x19
  001d42dc  str x0,[x8], #0x8
  001d42e0  mov x0,x8
  001d42e4  bl 0x00850a04
  001d42e8  b 0x002d25b0
  001d42ec  adrp x0,0x93e000
  001d42f0  add x0,x0,#0x7c8
  001d42f4  bl 0x008508d4
  001d42f8  cbz w0,0x002d25c8
  001d42fc  bl 0x002ec438
  001d4300  adrp x0,0x93d000
  001d4304  add x0,x0,#0x64c
  001d4308  bl 0x002ec4bc
  001d430c  mov x8,x19
  001d4310  str x0,[x8], #0x8
  001d4314  mov x0,x8
  001d4318  bl 0x00850a04
  001d431c  b 0x002d25c8
  001d4320  adrp x0,0x93e000
  001d4324  add x0,x0,#0x7e0
  001d4328  bl 0x008508d4
  001d432c  cbz w0,0x002d25d4
  001d4330  bl 0x002ec518
  001d4334  adrp x0,0x93f000
  001d4338  add x0,x0,#0x194
  001d433c  bl 0x002ec5f0
  001d4340  adrp x8,0x93e000
  001d4344  add x8,x8,#0x7d8
  001d4348  str x0,[x8], #0x8
  001d434c  mov x0,x8
  001d4350  bl 0x00850a04
  001d4354  b 0x002d25d4
  001d4358  ldr x8,[sp, #0x20]
  001d435c  ldr x8,[x8, #0x28]
  001d4360  ldur x9,[x29, #-0x28]
  001d4364  cmp x8,x9
  001d4368  b.ne 0x002d553c
  001d436c  add x0,sp,#0x1d8
  001d4370  bl 0x002e4b14
  001d4374  adrp x0,0x93e000
  001d4378  add x0,x0,#0x7f8
  001d437c  bl 0x008508d4
  001d4380  cbz w0,0x002d26f4
  001d4384  bl 0x002ec6b4
  001d4388  adrp x0,0x93e000
  001d438c  add x0,x0,#0xee0
  001d4390  bl 0x002ec73c
  001d4394  adrp x8,0x93e000
  001d4398  add x8,x8,#0x7f0
  001d439c  str x0,[x8], #0x8
  001d43a0  mov x0,x8
  001d43a4  bl 0x00850a04
  001d43a8  add x23,sp,#0x190
  001d43ac  b 0x002d26f4
  001d43b0  ldr x8,[sp, #0x20]
  001d43b4  ldr x8,[x8, #0x28]
  001d43b8  ldur x9,[x29, #-0x28]
  001d43bc  cmp x8,x9
  001d43c0  b.ne 0x002d553c
  001d43c4  add x0,sp,#0x1a8
  001d43c8  bl 0x002e4b14
  001d43cc  adrp x0,0x93e000
  001d43d0  add x0,x0,#0x810
  001d43d4  bl 0x008508d4
  001d43d8  cbz w0,0x002d2814
  001d43dc  bl 0x002ec7a0
  001d43e0  adrp x0,0x93f000
  001d43e4  add x0,x0,#0xb0
  001d43e8  bl 0x002ec838
  001d43ec  adrp x8,0x93e000
  001d43f0  add x8,x8,#0x808
  001d43f4  str x0,[x8], #0x8
  001d43f8  mov x0,x8
  001d43fc  bl 0x00850a04
  001d4400  add x23,sp,#0x190
  001d4404  b 0x002d2814
  001d4408  ldr x8,[sp, #0x20]
  001d440c  ldr x8,[x8, #0x28]
  001d4410  ldur x9,[x29, #-0x28]
  001d4414  cmp x8,x9
  001d4418  b.ne 0x002d553c
  001d441c  add x0,sp,#0x178
  001d4420  bl 0x002e4b14
  001d4424  adrp x0,0x93e000
  001d4428  add x0,x0,#0x828
  001d442c  bl 0x008508d4
  001d4430  cbz w0,0x002d2930
  001d4434  bl 0x002ec8ac
  001d4438  adrp x0,0x93e000
  001d443c  add x0,x0,#0xef0
  001d4440  bl 0x002ec934
  001d4444  adrp x8,0x93e000
  001d4448  add x8,x8,#0x820
  001d444c  str x0,[x8], #0x8
  001d4450  mov x0,x8
  001d4454  bl 0x00850a04
  001d4458  add x23,sp,#0x190
  001d445c  b 0x002d2930
  001d4460  ldr x8,[sp, #0x20]
  001d4464  ldr x8,[x8, #0x28]
  001d4468  ldur x9,[x29, #-0x28]
  001d446c  cmp x8,x9
  001d4470  b.ne 0x002d553c
  001d4474  add x0,sp,#0x148
  001d4478  bl 0x002e4b14
  001d447c  adrp x0,0x93e000
  001d4480  add x0,x0,#0x840
  001d4484  bl 0x008508d4
  001d4488  cbz w0,0x002d2a38
  001d448c  bl 0x002ec99c
  001d4490  adrp x0,0x93e000
  001d4494  add x0,x0,#0xfa0
  001d4498  bl 0x002eca2c
  001d449c  adrp x8,0x93e000
  001d44a0  add x8,x8,#0x838
  001d44a4  str x0,[x8], #0x8
  001d44a8  mov x0,x8
  001d44ac  bl 0x00850a04
  001d44b0  add x23,sp,#0x190
  001d44b4  b 0x002d2a38
  001d44b8  ldr x8,[sp, #0x20]
  001d44bc  ldr x8,[x8, #0x28]
  001d44c0  ldur x9,[x29, #-0x28]
  001d44c4  cmp x8,x9
  001d44c8  b.ne 0x002d553c
  001d44cc  add x0,sp,#0x130
  001d44d0  bl 0x002e4b14
  001d44d4  adrp x0,0x93e000
  001d44d8  add x0,x0,#0x858
  001d44dc  bl 0x008508d4
  001d44e0  cbz w0,0x002d2b44
  001d44e4  bl 0x002eca80
  001d44e8  adrp x0,0x93e000
  001d44ec  add x0,x0,#0xd80
  001d44f0  bl 0x002ecb04
  001d44f4  adrp x8,0x93e000
  001d44f8  add x8,x8,#0x850
  001d44fc  str x0,[x8], #0x8
  001d4500  mov x0,x8
  001d4504  bl 0x00850a04
  001d4508  add x23,sp,#0x190
  001d450c  b 0x002d2b44
  001d4510  ldr x8,[sp, #0x20]
  001d4514  ldr x8,[x8, #0x28]
  001d4518  ldur x9,[x29, #-0x28]
  001d451c  cmp x8,x9
  001d4520  b.ne 0x002d553c
  001d4524  add x0,sp,#0x100
  001d4528  bl 0x002e4b14
  001d452c  adrp x0,0x93e000
  001d4530  add x0,x0,#0x8d0
  001d4534  bl 0x008508d4
  001d4538  cbz w0,0x002d2d54
  001d453c  bl 0x002ed0b0
  001d4540  adrp x0,0x93e000
  001d4544  add x0,x0,#0xe30
  001d4548  bl 0x002ed13c
  001d454c  mov x8,x19
  001d4550  str x0,[x8], #0x8
  001d4554  mov x0,x8
  001d4558  bl 0x00850a04
  001d455c  add x23,sp,#0x190
  001d4560  b 0x002d2d54
  001d4564  adrp x0,0x93e000
  001d4568  add x0,x0,#0x8e8
  001d456c  bl 0x008508d4
  001d4570  cbz w0,0x002d2d68
  001d4574  bl 0x002ed190
  001d4578  adrp x0,0x93e000
  001d457c  add x0,x0,#0xda0
  001d4580  bl 0x002ed214
  001d4584  mov x8,x19
  001d4588  str x0,[x8], #0x8
  001d458c  mov x0,x8
  001d4590  bl 0x00850a04
  001d4594  add x23,sp,#0x190
  001d4598  b 0x002d2d68
  001d459c  adrp x0,0x93e000
  001d45a0  add x0,x0,#0x900
  001d45a4  bl 0x008508d4
  001d45a8  cbz w0,0x002d2d74
  001d45ac  bl 0x002ed248
  001d45b0  adrp x19,0x93f000
  001d45b4  add x19,x19,#0x65b
  001d45b8  mov x0,x19
  001d45bc  bl 0x002ed40c
  001d45c0  adrp x0,0x93e000
  001d45c4  add x0,x0,#0x8f8
  001d45c8  str x19,[x0], #0x8
  001d45cc  bl 0x00850a04
  001d45d0  add x23,sp,#0x190
  001d45d4  b 0x002d2d74
  001d45d8  ldr x8,[sp, #0x20]
  001d45dc  ldr x8,[x8, #0x28]
  001d45e0  ldur x9,[x29, #-0x28]
  001d45e4  cmp x8,x9
  001d45e8  b.ne 0x002d553c
  001d45ec  add x0,sp,#0x310
  001d45f0  bl 0x002e4b14
  001d45f4  adrp x0,0x93e000
  001d45f8  add x0,x0,#0x870
  001d45fc  bl 0x008508d4
  001d4600  cbz w0,0x002d2f1c
  001d4604  bl 0x002ecb38
  001d4608  adrp x0,0x93e000
  001d460c  add x0,x0,#0xe20
  001d4610  bl 0x002ecbc4
  001d4614  mov x8,x19
  001d4618  str x0,[x8], #0x8
  001d461c  mov x0,x8
  001d4620  bl 0x00850a04
  001d4624  ldr x28,[sp, #0x30]
  001d4628  b 0x002d2f1c
  001d462c  adrp x0,0x93e000
  001d4630  add x0,x0,#0x888
  001d4634  bl 0x008508d4
  001d4638  cbz w0,0x002d2f30
  001d463c  bl 0x002ecc1c
  001d4640  adrp x0,0x93e000
  001d4644  add x0,x0,#0xd90
  001d4648  bl 0x002ecca0
  001d464c  mov x8,x19
  001d4650  str x0,[x8], #0x8
  001d4654  mov x0,x8
  001d4658  bl 0x00850a04
  001d465c  ldr x28,[sp, #0x30]
  001d4660  b 0x002d2f30
  001d4664  adrp x0,0x93e000
  001d4668  add x0,x0,#0x8a0
  001d466c  bl 0x008508d4
  001d4670  cbz w0,0x002d2f40
  001d4674  bl 0x002eccd4
  001d4678  adrp x19,0x93e000
  001d467c  add x19,x19,#0x898
  001d4680  add x24,x19,#0xb86
  001d4684  mov x0,x24
  001d4688  bl 0x002ece70
  001d468c  str x24,[x19], #0x8
  001d4690  mov x0,x19
  001d4694  bl 0x00850a04
  001d4698  ldr x28,[sp, #0x30]
  001d469c  b 0x002d2f40
  001d46a0  ldr x8,[sp, #0x20]
  001d46a4  ldr x8,[x8, #0x28]
  001d46a8  ldur x9,[x29, #-0x28]
  001d46ac  cmp x8,x9
  001d46b0  b.ne 0x002d553c
  001d46b4  add x0,sp,#0x310
  001d46b8  bl 0x002e4b14
  001d46bc  adrp x0,0x93e000
  001d46c0  add x0,x0,#0x8b8
  001d46c4  bl 0x008508d4
  001d46c8  cbz w0,0x002d3594
  001d46cc  bl 0x002ecec8
  001d46d0  adrp x19,0x93e000
  001d46d4  add x19,x19,#0x8b0
  001d46d8  add x21,x19,#0xb82
  001d46dc  mov x0,x21
  001d46e0  bl 0x002ed064
  001d46e4  str x21,[x19], #0x8
  001d46e8  mov x0,x19
  001d46ec  bl 0x00850a04
  001d46f0  ldr x26,[sp, #0x20]
  001d46f4  ldr x28,[sp, #0x30]
  001d46f8  b 0x002d3594
  001d46fc  ldr x8,[x26, #0x28]
  001d4700  ldur x9,[x29, #-0x28]
  001d4704  cmp x8,x9
  001d4708  b.ne 0x002d553c
  001d470c  add x0,sp,#0x310
  001d4710  bl 0x002e4b14
  001d4714  adrp x0,0x93e000
  001d4718  add x0,x0,#0x798
  001d471c  bl 0x008508d4
  001d4720  cbz w0,0x002d2f8c
  001d4724  str x28,[sp, #0x30]
  001d4728  str x26,[sp, #0x20]
  001d472c  bl 0x002ec114
  001d4730  adrp x19,0x93f000
  001d4734  add x19,x19,#0x82a
  001d4738  mov x0,x19
  001d473c  bl 0x002ec2fc
  001d4740  adrp x0,0x93e000
  001d4744  add x0,x0,#0x790
  001d4748  str x19,[x0], #0x8
  001d474c  bl 0x00850a04
  001d4750  ldr x26,[sp, #0x20]
  001d4754  ldr x28,[sp, #0x30]
  001d4758  add x24,sp,#0x430
  001d475c  b 0x002d2f8c
  001d4760  ldr x8,[x26, #0x28]
  001d4764  ldur x9,[x29, #-0x28]
  001d4768  cmp x8,x9
  001d476c  b.ne 0x002d553c
  001d4770  add x0,sp,#0x560
  001d4774  bl 0x002e4b14
  001d4778  adrp x0,0x93e000
  001d477c  add x0,x0,#0x918
  001d4780  bl 0x008508d4
  001d4784  cbz w0,0x002d3600
  001d4788  bl 0x002ed448
  001d478c  adrp x19,0x93e000
  001d4790  add x19,x19,#0x910
  001d4794  add x21,x19,#0xc6b
  001d4798  mov x0,x21
  001d479c  bl 0x002ed5f8
  001d47a0  str x21,[x19], #0x8
  001d47a4  mov x0,x19
  001d47a8  bl 0x00850a04
  001d47ac  ldr x26,[sp, #0x20]
  001d47b0  ldr x28,[sp, #0x30]
  001d47b4  add x23,sp,#0x190
  001d47b8  b 0x002d3600
  001d47bc  ldr x8,[x26, #0x28]
  001d47c0  ldur x9,[x29, #-0x28]
  001d47c4  cmp x8,x9
  001d47c8  b.ne 0x002d553c
  001d47cc  add x0,sp,#0x310
  001d47d0  bl 0x002e4b14
  001d47d4  adrp x0,0x93e000
  001d47d8  add x0,x0,#0x930
  001d47dc  bl 0x008508d4
  001d47e0  cbz w0,0x002d3758
  001d47e4  bl 0x002ed654
  001d47e8  adrp x19,0x93f000
  001d47ec  add x19,x19,#0xd0a
  001d47f0  mov x0,x19
  001d47f4  bl 0x002ed86c
  001d47f8  adrp x0,0x93e000
  001d47fc  add x0,x0,#0x928
  001d4800  str x19,[x0], #0x8
  001d4804  bl 0x00850a04
  001d4808  ldr x26,[sp, #0x20]
  001d480c  ldr x28,[sp, #0x30]
  001d4810  add x23,sp,#0x190
  001d4814  b 0x002d3758
  001d4818  ldr x8,[x26, #0x28]
  001d481c  ldur x9,[x29, #-0x28]
  001d4820  cmp x8,x9
  001d4824  b.ne 0x002d553c
  001d4828  add x0,sp,#0x310
  001d482c  bl 0x002e4b14
  001d4830  adrp x0,0x93e000
  001d4834  add x0,x0,#0x948
  001d4838  bl 0x008508d4
  001d483c  cbz w0,0x002d37a4
  001d4840  bl 0x002ed8b8
  001d4844  adrp x19,0x93f000
  001d4848  add x19,x19,#0x847
  001d484c  mov x0,x19
  001d4850  bl 0x002edaa0
  001d4854  adrp x0,0x93e000
  001d4858  add x0,x0,#0x940
  001d485c  str x19,[x0], #0x8
  001d4860  bl 0x00850a04
  001d4864  ldr x26,[sp, #0x20]
  001d4868  ldr x28,[sp, #0x30]
  001d486c  add x23,sp,#0x190
  001d4870  b 0x002d37a4
  001d4874  ldr x8,[x26, #0x28]
  001d4878  ldur x9,[x29, #-0x28]
  001d487c  cmp x8,x9
  001d4880  b.ne 0x002d553c
  001d4884  add x0,sp,#0x310
  001d4888  bl 0x002e4b14
  001d553c  bl 0x008714c0
*/

/* ELF VA 0x001d55b8 | FUN_002d55b8 */

undefined * FUN_002d55b8(void)

{
  int iVar1;
  
  if (((DAT_0093e960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e960), iVar1 != 0)) {
    FUN_002edaf8();
    FUN_002edd24(&DAT_0093ff07);
    DAT_0093e958 = &DAT_0093ff07;
    FUN_00850a04(&DAT_0093e960);
    return DAT_0093e958;
  }
  return DAT_0093e958;
}


/* ELF VA 0x001d5654 | FUN_002d5654 */

undefined * FUN_002d5654(void)

{
  int iVar1;
  
  if (((DAT_0093e978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e978), iVar1 != 0)) {
    FUN_002edd6c();
    FUN_002edf90(&DAT_0093fdbb);
    DAT_0093e970 = &DAT_0093fdbb;
    FUN_00850a04(&DAT_0093e978);
    return DAT_0093e970;
  }
  return DAT_0093e970;
}


/* ELF VA 0x001d56f0 | FUN_002d56f0 */

undefined8 FUN_002d56f0(void)

{
  int iVar1;
  
  if (((DAT_0093e990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e990), iVar1 != 0)) {
    FUN_002edfec();
    DAT_0093e988 = FUN_002ee078(&DAT_0093ee40);
    FUN_00850a04(&DAT_0093e990);
    return DAT_0093e988;
  }
  return DAT_0093e988;
}


/* ELF VA 0x001d578c | FUN_002d578c */

undefined * FUN_002d578c(void)

{
  int iVar1;
  
  if (((DAT_0093e9a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e9a8), iVar1 != 0)) {
    FUN_002ee0d0();
    FUN_002ee2e8(&DAT_0093fd2d);
    DAT_0093e9a0 = &DAT_0093fd2d;
    FUN_00850a04(&DAT_0093e9a8);
    return DAT_0093e9a0;
  }
  return DAT_0093e9a0;
}


/* ELF VA 0x001d5828 | FUN_002d5828 */

undefined1 * FUN_002d5828(void)

{
  int iVar1;
  
  if (((DAT_0093e9c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e9c0), iVar1 != 0)) {
    FUN_002ee334();
    if (DAT_0093d63f != '\0') {
      DAT_0093d63f = '\0';
      DAT_0093d63c = DAT_0093d63c ^ 0xa7;
      DAT_0093d63d = DAT_0093d63d ^ 0x2b;
      DAT_0093d63e = DAT_0093d63e ^ 0x1f;
    }
    DAT_0093e9b8 = &DAT_0093d63c;
    FUN_00850a04(&DAT_0093e9c0);
    return DAT_0093e9b8;
  }
  return DAT_0093e9b8;
}


/* ELF VA 0x001d58d4 | FUN_002d58d4 */

undefined8 FUN_002d58d4(byte param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (param_1 < 2) {
    if (param_1 == 0) {
      puVar4 = &DAT_0093e9d0;
      puVar3 = &DAT_0093e9d0;
      if (((DAT_0093e9d8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_002ee3b8();
        DAT_0093e9d0 = FUN_002ee448(&DAT_0093f000);
        goto LAB_002d5a38;
      }
      goto LAB_002d5914;
    }
    if (param_1 == 1) {
      puVar3 = &DAT_0093e9e8;
      if (((DAT_0093e9f0 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_002d5914;
      FUN_002ee4ac();
      puVar2 = &DAT_0093f308;
      FUN_002ee63c(&DAT_0093f308);
    }
    else {
LAB_002d5970:
      puVar3 = &DAT_0093ea30;
      if (((DAT_0093ea38 & 1) != 0) || (iVar1 = FUN_008508d4(), puVar3 = &DAT_0093ea30, iVar1 == 0))
      {
LAB_002d5914:
        return *puVar3;
      }
      FUN_002eeac0();
      puVar2 = &DAT_0093f31b;
      FUN_002eec50(&DAT_0093f31b);
      puVar3 = &DAT_0093ea30;
    }
  }
  else if (param_1 == 2) {
    puVar3 = &DAT_0093ea00;
    if (((DAT_0093ea08 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_002d5914;
    FUN_002ee67c();
    puVar2 = &DAT_0093fbb0;
    FUN_002ee878(&DAT_0093fbb0);
  }
  else {
    if (param_1 != 3) goto LAB_002d5970;
    puVar3 = &DAT_0093ea18;
    if (((DAT_0093ea20 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_002d5914;
    FUN_002ee8a4();
    puVar2 = &DAT_0093f6a8;
    FUN_002eea74(&DAT_0093f6a8);
  }
  *puVar3 = puVar2;
  puVar4 = puVar3;
LAB_002d5a38:
  FUN_00850a04(puVar4 + 1);
  return *puVar4;
}


/* ELF VA 0x001d5acc | FUN_002d5acc */

undefined8 FUN_002d5acc(void)

{
  int iVar1;
  
  if (((DAT_0093ea50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea50), iVar1 != 0)) {
    FUN_002eec98();
    DAT_0093ea48 = FUN_002eed24(&DAT_0093ee50);
    FUN_00850a04(&DAT_0093ea50);
    return DAT_0093ea48;
  }
  return DAT_0093ea48;
}


/* ELF VA 0x001d5b68 | FUN_002d5b68 */

undefined * FUN_002d5b68(void)

{
  int iVar1;
  
  if (((DAT_0093ea68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea68), iVar1 != 0)) {
    FUN_002eed7c();
    FUN_002eef4c(&DAT_0093f6c2);
    DAT_0093ea60 = &DAT_0093f6c2;
    FUN_00850a04(&DAT_0093ea68);
    return DAT_0093ea60;
  }
  return DAT_0093ea60;
}


/* ELF VA 0x001d5c04 | FUN_002d5c04 */

undefined8 FUN_002d5c04(void)

{
  int iVar1;
  
  if (((DAT_0093ea80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea80), iVar1 != 0)) {
    FUN_002eef98();
    DAT_0093ea78 = FUN_002ef024(&DAT_0093ee60);
    FUN_00850a04(&DAT_0093ea80);
    return DAT_0093ea78;
  }
  return DAT_0093ea78;
}


/* ELF VA 0x001d5ca0 | FUN_002d5ca0 */

undefined8 FUN_002d5ca0(void)

{
  int iVar1;
  
  if (((DAT_0093ea98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea98), iVar1 != 0)) {
    FUN_002ef078();
    DAT_0093ea90 = FUN_002ef0f4(&DAT_0093f110);
    FUN_00850a04(&DAT_0093ea98);
    return DAT_0093ea90;
  }
  return DAT_0093ea90;
}


/* ELF VA 0x001d5d3c | FUN_002d5d3c */

undefined * FUN_002d5d3c(void)

{
  int iVar1;
  
  if (((DAT_0093eab0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eab0), iVar1 != 0)) {
    FUN_002ef170();
    FUN_002ef388(&DAT_0093fd50);
    DAT_0093eaa8 = &DAT_0093fd50;
    FUN_00850a04(&DAT_0093eab0);
    return DAT_0093eaa8;
  }
  return DAT_0093eaa8;
}


/* ELF VA 0x001d5dd8 | FUN_002d5dd8 */

undefined * FUN_002d5dd8(void)

{
  int iVar1;
  
  if (((DAT_0093eac8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eac8), iVar1 != 0)) {
    FUN_002ef3d4();
    FUN_002ef5c4(&DAT_0093f98f);
    DAT_0093eac0 = &DAT_0093f98f;
    FUN_00850a04(&DAT_0093eac8);
    return DAT_0093eac0;
  }
  return DAT_0093eac0;
}


/* ELF VA 0x001d5e74 | FUN_002d5e74 */

undefined8 FUN_002d5e74(void)

{
  int iVar1;
  
  if (((DAT_0093eae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eae0), iVar1 != 0)) {
    FUN_002ef62c();
    DAT_0093ead8 = FUN_002ef6b8(&DAT_0093ee70);
    FUN_00850a04(&DAT_0093eae0);
    return DAT_0093ead8;
  }
  return DAT_0093ead8;
}


/* ELF VA 0x001d5f10 | FUN_002d5f10 */

undefined8 FUN_002d5f10(void)

{
  int iVar1;
  
  if (((DAT_0093eaf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eaf8), iVar1 != 0)) {
    FUN_002ef710();
    DAT_0093eaf0 = FUN_002ef78c(&DAT_0093f120);
    FUN_00850a04(&DAT_0093eaf8);
    return DAT_0093eaf0;
  }
  return DAT_0093eaf0;
}


/* ELF VA 0x001d5fac | FUN_002d5fac */

undefined * FUN_002d5fac(void)

{
  int iVar1;
  
  if (((DAT_0093eb10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb10), iVar1 != 0)) {
    FUN_002ef80c();
    FUN_002ef9fc(&DAT_0093f9ad);
    DAT_0093eb08 = &DAT_0093f9ad;
    FUN_00850a04(&DAT_0093eb10);
    return DAT_0093eb08;
  }
  return DAT_0093eb08;
}


/* ELF VA 0x001d6048 | FUN_002d6048 */

undefined * FUN_002d6048(void)

{
  int iVar1;
  
  if (((DAT_0093eb28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb28), iVar1 != 0)) {
    FUN_002efa60();
    FUN_002efc60(&DAT_0093faca);
    DAT_0093eb20 = &DAT_0093faca;
    FUN_00850a04(&DAT_0093eb28);
    return DAT_0093eb20;
  }
  return DAT_0093eb20;
}


/* ELF VA 0x001d60e4 | FUN_002d60e4 */

undefined8 FUN_002d60e4(void)

{
  int iVar1;
  
  if (((DAT_0093eb40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb40), iVar1 != 0)) {
    FUN_002efce8();
    DAT_0093eb38 = FUN_002efd74(&DAT_0093ee80);
    FUN_00850a04(&DAT_0093eb40);
    return DAT_0093eb38;
  }
  return DAT_0093eb38;
}


/* ELF VA 0x001d6180 | FUN_002d6180 */

undefined8 FUN_002d6180(void)

{
  int iVar1;
  
  if (((DAT_0093eb58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb58), iVar1 != 0)) {
    FUN_002efdcc();
    DAT_0093eb50 = FUN_002efe48(&DAT_0093f130);
    FUN_00850a04(&DAT_0093eb58);
    return DAT_0093eb50;
  }
  return DAT_0093eb50;
}


/* ELF VA 0x001d621c | FUN_002d621c */

undefined * FUN_002d621c(void)

{
  int iVar1;
  
  if (((DAT_0093eb70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb70), iVar1 != 0)) {
    FUN_002efecc();
    FUN_002f0114(&DAT_00940176);
    DAT_0093eb68 = &DAT_00940176;
    FUN_00850a04(&DAT_0093eb70);
    return DAT_0093eb68;
  }
  return DAT_0093eb68;
}


/* ELF VA 0x001d62b8 | FUN_002d62b8 */

undefined8 FUN_002d62b8(void)

{
  int iVar1;
  
  if (((DAT_0093eb88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb88), iVar1 != 0)) {
    FUN_002f0154();
    DAT_0093eb80 = FUN_002f01e4(&DAT_0093efb0);
    FUN_00850a04(&DAT_0093eb88);
    return DAT_0093eb80;
  }
  return DAT_0093eb80;
}


/* ELF VA 0x001d6354 | FUN_002d6354 */

undefined8 FUN_002d6354(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_100;
  char cStack_fc;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  
  lVar2 = tpidr_el0;
  uVar3 = 0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if ((param_1 != (undefined8 *)0x0) && (199 < param_2)) {
    uVar3 = 0;
    uStack_58 = (undefined4)param_1[0x15];
    uStack_54 = (undefined4)((ulong)param_1[0x15] >> 0x20);
    local_60 = (undefined4)param_1[0x14];
    uStack_5c = (undefined4)((ulong)param_1[0x14] >> 0x20);
    uStack_48 = (undefined4)param_1[0x17];
    uStack_44 = (undefined4)((ulong)param_1[0x17] >> 0x20);
    uStack_50 = (undefined4)param_1[0x16];
    local_4c = (undefined4)((ulong)param_1[0x16] >> 0x20);
    uStack_40 = (undefined4)param_1[0x18];
    uStack_98 = (undefined4)param_1[0xd];
    uStack_94 = (undefined4)((ulong)param_1[0xd] >> 0x20);
    local_a0 = (undefined4)param_1[0xc];
    uStack_9c = (undefined4)((ulong)param_1[0xc] >> 0x20);
    uStack_88 = (undefined4)param_1[0xf];
    uStack_84 = (undefined4)((ulong)param_1[0xf] >> 0x20);
    uStack_90 = (undefined4)param_1[0xe];
    uStack_8c = (undefined4)((ulong)param_1[0xe] >> 0x20);
    uStack_78 = (undefined4)param_1[0x11];
    uStack_74 = (undefined4)((ulong)param_1[0x11] >> 0x20);
    local_80 = (undefined4)param_1[0x10];
    uStack_7c = (undefined4)((ulong)param_1[0x10] >> 0x20);
    uStack_68 = (undefined4)param_1[0x13];
    uStack_64 = (undefined4)((ulong)param_1[0x13] >> 0x20);
    uStack_70 = (undefined4)param_1[0x12];
    uStack_6c = (undefined4)((ulong)param_1[0x12] >> 0x20);
    uVar6 = param_1[1];
    uVar5 = *param_1;
    uStack_e8 = (undefined4)param_1[3];
    uStack_e4 = (undefined4)((ulong)param_1[3] >> 0x20);
    local_f0 = (uint)param_1[2];
    uStack_ec = (undefined4)((ulong)param_1[2] >> 0x20);
    local_100 = (int)uVar5;
    uStack_d8 = (undefined4)param_1[5];
    uStack_d4 = (undefined4)((ulong)param_1[5] >> 0x20);
    local_e0 = (undefined4)param_1[4];
    uStack_dc = (undefined4)((ulong)param_1[4] >> 0x20);
    uStack_c8 = (undefined4)param_1[7];
    uStack_c4 = (undefined4)((ulong)param_1[7] >> 0x20);
    uStack_d0 = (undefined4)param_1[6];
    uStack_cc = (undefined4)((ulong)param_1[6] >> 0x20);
    uStack_b8 = (undefined4)param_1[9];
    uStack_b4 = (undefined4)((ulong)param_1[9] >> 0x20);
    local_c0 = (undefined4)param_1[8];
    uStack_bc = (undefined4)((ulong)param_1[8] >> 0x20);
    uStack_a8 = (undefined4)param_1[0xb];
    uStack_a4 = (undefined4)((ulong)param_1[0xb] >> 0x20);
    uStack_b0 = (undefined4)param_1[10];
    uStack_ac = (undefined4)((ulong)param_1[10] >> 0x20);
    if ((local_100 == 0x37474c4b) && (cStack_fc = (char)((ulong)uVar5 >> 0x20), cStack_fc == '\a'))
    {
      bStack_3c = (byte)((ulong)param_1[0x18] >> 0x20);
      if ((bStack_3c != 0) && (bStack_3c < 0x79)) {
        if ((ulong)bStack_3c + 200 == param_2) {
          *param_3 = 1;
          uVar3 = NEON_rev32(uVar6,1);
          uStack_fb = (undefined1)((ulong)uVar5 >> 0x28);
          *(ulong *)(param_3 + 0x38) = CONCAT44(local_e0,uStack_e4);
          *(ulong *)(param_3 + 0x30) = CONCAT44(uStack_e8,uStack_ec);
          *(ulong *)(param_3 + 0x48) = CONCAT44(uStack_d0,uStack_d4);
          *(ulong *)(param_3 + 0x40) = CONCAT44(uStack_d8,uStack_dc);
          uVar1 = (local_f0 & 0xff00ff00) >> 8 | (local_f0 & 0xff00ff) << 8;
          uStack_fa = (undefined2)((ulong)uVar5 >> 0x30);
          *(uint *)(param_3 + 0x10) = uVar1 >> 0x10 | uVar1 << 0x10;
          *(undefined8 *)(param_3 + 8) = uVar3;
          param_3[2] = uStack_fb;
          *(ulong *)(param_3 + 0x58) = CONCAT44(local_c0,uStack_c4);
          *(ulong *)(param_3 + 0x50) = CONCAT44(uStack_c8,uStack_cc);
          *(ulong *)(param_3 + 0x68) = CONCAT44(uStack_b0,uStack_b4);
          *(ulong *)(param_3 + 0x60) = CONCAT44(uStack_b8,uStack_bc);
          *(undefined2 *)(param_3 + 3) = uStack_fa;
          *(ulong *)(param_3 + 0x78) = CONCAT44(local_a0,uStack_a4);
          *(ulong *)(param_3 + 0x70) = CONCAT44(uStack_a8,uStack_ac);
          *(ulong *)(param_3 + 0x88) = CONCAT44(uStack_90,uStack_94);
          *(ulong *)(param_3 + 0x80) = CONCAT44(uStack_98,uStack_9c);
          *(ulong *)(param_3 + 0x98) = CONCAT44(local_80,uStack_84);
          *(ulong *)(param_3 + 0x90) = CONCAT44(uStack_88,uStack_8c);
          *(ulong *)(param_3 + 0xa8) = CONCAT44(uStack_70,uStack_74);
          *(ulong *)(param_3 + 0xa0) = CONCAT44(uStack_78,uStack_7c);
          *(ulong *)(param_3 + 0xb8) = CONCAT44(local_60,uStack_64);
          *(ulong *)(param_3 + 0xb0) = CONCAT44(uStack_68,uStack_6c);
          *(ulong *)(param_3 + 200) = CONCAT44(uStack_50,uStack_54);
          *(ulong *)(param_3 + 0xc0) = CONCAT44(uStack_58,uStack_5c);
          *(ulong *)(param_3 + 0xd8) = CONCAT44(uStack_40,uStack_44);
          *(ulong *)(param_3 + 0xd0) = CONCAT44(uStack_48,local_4c);
          FUN_0081b9b4(param_3 + 0x18,param_1 + 0x19,(ulong)bStack_3c);
          FUN_002f1918(param_3 + 0xe8,param_1,(long)param_1 + param_2,param_2);
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d64e4 | FUN_002d64e4 */

undefined * FUN_002d64e4(void)

{
  int iVar1;
  
  if (((DAT_0093eba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eba0), iVar1 != 0)) {
    FUN_002f0238();
    FUN_002f0408(&DAT_0093f6dc);
    DAT_0093eb98 = &DAT_0093f6dc;
    FUN_00850a04(&DAT_0093eba0);
    return DAT_0093eb98;
  }
  return DAT_0093eb98;
}


/* ELF VA 0x001d6580 | FUN_002d6580 */

undefined8 FUN_002d6580(void)

{
  int iVar1;
  
  if (((DAT_0093ebb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ebb8), iVar1 != 0)) {
    FUN_002f0454();
    DAT_0093ebb0 = FUN_002f04e0(&DAT_0093ee90);
    FUN_00850a04(&DAT_0093ebb8);
    return DAT_0093ebb0;
  }
  return DAT_0093ebb0;
}


/* ELF VA 0x001d661c | FUN_002d661c */

undefined8 FUN_002d661c(void)

{
  int iVar1;
  
  if (((DAT_0093ebd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ebd0), iVar1 != 0)) {
    FUN_002f0530();
    DAT_0093ebc8 = FUN_002f05ac(&DAT_0093f140);
    FUN_00850a04(&DAT_0093ebd0);
    return DAT_0093ebc8;
  }
  return DAT_0093ebc8;
}


/* ELF VA 0x001d66b8 | FUN_002d66b8 */

undefined * FUN_002d66b8(void)

{
  int iVar1;
  
  if (((DAT_0093ebe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ebe8), iVar1 != 0)) {
    FUN_002f0628();
    FUN_002f07f8(&DAT_0093f6f6);
    DAT_0093ebe0 = &DAT_0093f6f6;
    FUN_00850a04(&DAT_0093ebe8);
    return DAT_0093ebe0;
  }
  return DAT_0093ebe0;
}


/* ELF VA 0x001d6754 | FUN_002d6754 */

undefined8 * FUN_002d6754(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  param_1[1] = uVar3;
  *param_1 = uVar2;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  param_1[5] = param_2[5];
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  uVar4 = param_2[10];
  uVar3 = param_2[0xd];
  uVar2 = param_2[0xc];
  *(undefined2 *)(param_2 + 3) = 0;
  uVar6 = param_2[7];
  uVar5 = param_2[6];
  uVar8 = param_2[9];
  uVar7 = param_2[8];
  pvVar1 = (void *)param_1[0x1d];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar4;
  param_1[0xd] = uVar3;
  param_1[0xc] = uVar2;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  param_1[9] = uVar8;
  param_1[8] = uVar7;
  uVar4 = param_2[0x12];
  uVar3 = param_2[0x15];
  uVar2 = param_2[0x14];
  uVar6 = param_2[0xf];
  uVar5 = param_2[0xe];
  uVar8 = param_2[0x11];
  uVar7 = param_2[0x10];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar4;
  param_1[0x15] = uVar3;
  param_1[0x14] = uVar2;
  param_1[0xf] = uVar6;
  param_1[0xe] = uVar5;
  param_1[0x11] = uVar8;
  param_1[0x10] = uVar7;
  uVar7 = param_2[0x19];
  uVar6 = param_2[0x18];
  uVar3 = param_2[0x1b];
  uVar2 = param_2[0x1a];
  uVar5 = param_2[0x17];
  uVar4 = param_2[0x16];
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
  param_1[0x19] = uVar7;
  param_1[0x18] = uVar6;
  param_1[0x1b] = uVar3;
  param_1[0x1a] = uVar2;
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar4;
  if (pvVar1 != (void *)0x0) {
    param_1[0x1e] = pvVar1;
    free(pvVar1);
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  uVar2 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar2;
  param_1[0x1f] = param_2[0x1f];
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  pvVar1 = (void *)param_1[0x20];
  if (pvVar1 != (void *)0x0) {
    param_1[0x21] = pvVar1;
    free(pvVar1);
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
  }
  uVar2 = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar2;
  param_1[0x22] = param_2[0x22];
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  return param_1;
}


/* ELF VA 0x001d685c | FUN_002d685c */

undefined * FUN_002d685c(void)

{
  int iVar1;
  
  if (((DAT_0093ec00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec00), iVar1 != 0)) {
    FUN_002f0840();
    FUN_002f0a6c(&DAT_0093ff2c);
    DAT_0093ebf8 = &DAT_0093ff2c;
    FUN_00850a04(&DAT_0093ec00);
    return DAT_0093ebf8;
  }
  return DAT_0093ebf8;
}


/* ELF VA 0x001d68f8 | FUN_002d68f8 */

undefined * FUN_002d68f8(void)

{
  int iVar1;
  
  if (((DAT_0093ec18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec18), iVar1 != 0)) {
    FUN_002f0ab4();
    FUN_002f0c9c(&DAT_0093f864);
    DAT_0093ec10 = &DAT_0093f864;
    FUN_00850a04(&DAT_0093ec18);
    return DAT_0093ec10;
  }
  return DAT_0093ec10;
}


/* ELF VA 0x001d6994 | FUN_002d6994 */

undefined8 FUN_002d6994(void)

{
  int iVar1;
  
  if (((DAT_0093ec30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec30), iVar1 != 0)) {
    FUN_002f0cf4();
    DAT_0093ec28 = FUN_002f0d80(&DAT_0093eea0);
    FUN_00850a04(&DAT_0093ec30);
    return DAT_0093ec28;
  }
  return DAT_0093ec28;
}


/* ELF VA 0x001d6a30 | FUN_002d6a30 */

undefined8 FUN_002d6a30(void)

{
  int iVar1;
  
  if (((DAT_0093ec48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec48), iVar1 != 0)) {
    FUN_002f0dd4();
    DAT_0093ec40 = FUN_002f0e5c(&DAT_0093ef00);
    FUN_00850a04(&DAT_0093ec48);
    return DAT_0093ec40;
  }
  return DAT_0093ec40;
}


/* ELF VA 0x001d6acc | FUN_002d6acc */

undefined1 * FUN_002d6acc(void)

{
  int iVar1;
  
  if (((DAT_0093ec60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec60), iVar1 != 0)) {
    FUN_002f0ec0();
    if (DAT_0093d643 != '\0') {
      DAT_0093d643 = '\0';
      DAT_0093d640 = DAT_0093d640 ^ 0x35;
      DAT_0093d641 = DAT_0093d641 ^ 0xdb;
      DAT_0093d642 = DAT_0093d642 ^ 0x33;
    }
    DAT_0093ec58 = &DAT_0093d640;
    FUN_00850a04(&DAT_0093ec60);
    return DAT_0093ec58;
  }
  return DAT_0093ec58;
}


/* ELF VA 0x001d6b78 | FUN_002d6b78 */

undefined8 FUN_002d6b78(void)

{
  int iVar1;
  
  if (((DAT_0093ec78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec78), iVar1 != 0)) {
    FUN_002f0f44();
    DAT_0093ec70 = FUN_002f0fd0(&DAT_0093eeb0);
    FUN_00850a04(&DAT_0093ec78);
    return DAT_0093ec70;
  }
  return DAT_0093ec70;
}


/* ELF VA 0x001d6c14 | FUN_002d6c14 */

undefined8 FUN_002d6c14(void)

{
  int iVar1;
  
  if (((DAT_0093ec90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec90), iVar1 != 0)) {
    FUN_002f1024();
    DAT_0093ec88 = FUN_002f10fc(&DAT_0093f1a5);
    FUN_00850a04(&DAT_0093ec90);
    return DAT_0093ec88;
  }
  return DAT_0093ec88;
}


/* ELF VA 0x001d6cb0 | FUN_002d6cb0 */

undefined8 FUN_002d6cb0(void)

{
  int iVar1;
  
  if (((DAT_0093eca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eca8), iVar1 != 0)) {
    FUN_002f11c0();
    DAT_0093eca0 = FUN_002f1298(&DAT_0093f1b6);
    FUN_00850a04(&DAT_0093eca8);
    return DAT_0093eca0;
  }
  return DAT_0093eca0;
}


/* ELF VA 0x001d6d4c | FUN_002d6d4c */

undefined * FUN_002d6d4c(void)

{
  int iVar1;
  
  if (((DAT_0093ecc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ecc0), iVar1 != 0)) {
    FUN_002f135c();
    FUN_002f14f8(&DAT_0093f446);
    DAT_0093ecb8 = &DAT_0093f446;
    FUN_00850a04(&DAT_0093ecc0);
    return DAT_0093ecb8;
  }
  return DAT_0093ecb8;
}


/* ELF VA 0x001d6de8 | FUN_002d6de8 */

undefined8 FUN_002d6de8(void)

{
  int iVar1;
  
  if (((DAT_0093ecd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ecd8), iVar1 != 0)) {
    FUN_002f154c();
    DAT_0093ecd0 = FUN_002f15d8(&DAT_0093eec0);
    FUN_00850a04(&DAT_0093ecd8);
    return DAT_0093ecd0;
  }
  return DAT_0093ecd0;
}


/* ELF VA 0x001d6e84 | FUN_002d6e84 */

undefined8 * FUN_002d6e84(void)

{
  int iVar1;
  
  if (((DAT_0093ecf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ecf0), iVar1 != 0)) {
    FUN_002f162c();
    if (DAT_00940223 != '\0') {
      DAT_009401f8 = DAT_009401f8 ^ 0x59ad958b0be79f37;
      DAT_00940200 = DAT_00940200 ^ 0x59ad958b0be79f37;
      DAT_00940220 = DAT_00940220 ^ 0x37;
      DAT_00940208 = DAT_00940208 ^ 0x59ad958b0be79f37;
      DAT_00940223 = '\0';
      DAT_00940210 = DAT_00940210 ^ 0x59ad958b0be79f37;
      DAT_00940218 = DAT_00940218 ^ 0x59ad958b0be79f37;
      DAT_00940221 = DAT_00940221 ^ 0x9f;
      DAT_00940222 = DAT_00940222 ^ 0xe7;
    }
    DAT_0093ece8 = &DAT_009401f8;
    FUN_00850a04(&DAT_0093ecf0);
    return DAT_0093ece8;
  }
  return DAT_0093ece8;
}


/* ELF VA 0x001d6f84 | FUN_002d6f84 */

void FUN_002d6f84(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x100);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x108) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xe8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf0) = pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x001d6fe4 | FUN_002d6fe4 */

void FUN_002d6fe4(long param_1)

{
  void *pvVar1;
  
  if ((*(byte *)(param_1 + 0x120) & 1) != 0) {
    free(*(void **)(param_1 + 0x130));
  }
  pvVar1 = *(void **)(param_1 + 0x108);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x110) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf8) = pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x30));
  return;
}


/* ELF VA 0x001d7054 | FUN_002d7054 */

void FUN_002d7054(void)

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
  uStack_38 = 0x62ab4dd4e4c683;
  local_40 = 0xf32ab34cc2a5da84;
  uStack_31 = 0xeb;
  uStack_30 = 0x7ea559cacc580;
  if (((DAT_0093d670 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d670), iVar2 != 0)) {
    FUN_002d7138(&DAT_0093f592,&local_40);
    __cxa_atexit(FUN_002d7200,&DAT_0093f592,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d670);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d7138 | FUN_002d7138 */

void FUN_002d7138(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d7200 | FUN_002d7200 */

void FUN_002d7200(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001d7210 | FUN_002d7210 */

void FUN_002d7210(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x23;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdd;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 7;
    param_1[1] = param_1[1] ^ 0x8707dd23b1c9b5ef;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb1c9b5ef;
  }
  return;
}


/* ELF VA 0x001d727c | FUN_002d727c */

void FUN_002d727c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7d0ffc33b9d7d3a4;
  local_40 = 0x1c0fa52ae4d3c8ba;
  if (((DAT_0093d688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d688), iVar2 != 0)) {
    FUN_002d7380(&DAT_0093f150,&local_40);
    __cxa_atexit(FUN_002d7410,&DAT_0093f150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d688);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d7358 | FUN_002d7358 */

void FUN_002d7358(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x7d21cb4597bfa7d1;
    *param_1 = *param_1 ^ 0x7d21cb4597bfa7d1;
  }
  return;
}


/* ELF VA 0x001d7380 | FUN_002d7380 */

void FUN_002d7380(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d7410 | FUN_002d7410 */

void FUN_002d7410(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001d741c | FUN_002d741c */

void FUN_002d741c(undefined8 *param_1,byte *param_2,undefined2 param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  char *__src;
  int iVar4;
  size_t __n;
  ulong *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (((DAT_0093d698 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0093d698), iVar4 != 0)) {
    FUN_002d76e0();
    if (DAT_0093d622 != '\0') {
      DAT_0093d622 = '\0';
      DAT_0093d620._0_1_ = (byte)DAT_0093d620 ^ 0x95;
      DAT_0093d620._1_1_ = DAT_0093d620._1_1_ ^ 0xdb;
    }
    DAT_0093d690 = (char *)&DAT_0093d620;
    FUN_00850a04(&DAT_0093d698);
  }
  __src = DAT_0093d690;
  __n = strlen(DAT_0093d690);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_88);
    }
    goto LAB_002d76dc;
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_002d74bc;
  }
  else {
    pvVar8 = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_88 = (__n | 0xf) + 2;
    local_80 = __n;
    local_78 = pvVar8;
LAB_002d74bc:
    memmove(pvVar8,__src,__n);
  }
  *(undefined1 *)((long)pvVar8 + __n) = 0;
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  puVar5 = (ulong *)FUN_0081bd2c(&local_88,0,pbVar2,uVar1);
  local_60 = (void *)puVar5[2];
  uStack_68 = puVar5[1];
  local_70 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  FUN_00826f38(local_a0,param_3);
  uVar1 = (ulong)(local_a0[0] >> 1);
  pvVar8 = (void *)((ulong)local_a0 | 1);
  if ((local_a0[0] & 1) != 0) {
    uVar1 = local_98;
    pvVar8 = local_90;
  }
  puVar6 = (undefined8 *)FUN_0081b7f0(&local_70,pvVar8,uVar1);
  uVar7 = puVar6[2];
  uVar10 = puVar6[1];
  uVar9 = *puVar6;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  param_1[1] = uVar10;
  *param_1 = uVar9;
  param_1[2] = uVar7;
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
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
LAB_002d76dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d76e0 | FUN_002d76e0 */

void FUN_002d76e0(void)

{
  int iVar1;
  
  if (((DAT_0093d6a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d6a0), iVar1 != 0)) {
    DAT_0093d622 = 1;
    DAT_0093d620 = 0xdbaf;
    __cxa_atexit(FUN_002d7764,&DAT_0093d620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d6a0);
    return;
  }
  return;
}


/* ELF VA 0x001d7764 | FUN_002d7764 */

void FUN_002d7764(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d7770 | FUN_002d7770 */

void FUN_002d7770(void)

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
  uStack_58 = 0x3bb42b8a54554b58;
  local_60 = 0x7af11a8b41460a70;
  uStack_48 = 0x62b4208241404b5f;
  uStack_50 = 0x3ef134c6155d040b;
  uStack_38 = 0x7a8c5b41194e;
  local_40 = 0x7fea34c61509180e;
  uStack_32 = 0x3bf4;
  uStack_30 = 0x47ca4616430b;
  if (((DAT_0093d6b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d6b8), iVar2 != 0)) {
    FUN_002d785c(&DAT_00940380,&local_60);
    __cxa_atexit(FUN_002d7a1c,&DAT_00940380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d6b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d785c | FUN_002d785c */

void FUN_002d785c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d7a1c | FUN_002d7a1c */

void FUN_002d7a1c(undefined8 *param_1)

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


/* ELF VA 0x001d7a34 | FUN_002d7a34 */

void FUN_002d7a34(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x273251b626bd53b4;
  local_50 = 0x667760b733ae129c;
  uStack_38 = 0x325abe33a853b3;
  uStack_40 = 0x22774efa67b51ce7;
  local_31 = 0x7e;
  uStack_30 = 0x574efa67e100e2;
  if (((DAT_0093d6d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d6d0), iVar2 != 0)) {
    FUN_002d7b18(&DAT_00940084,&local_50);
    __cxa_atexit(FUN_002d7c60,&DAT_00940084,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d6d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d7b18 | FUN_002d7b18 */

void FUN_002d7b18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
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
  return;
}


/* ELF VA 0x001d7c60 | FUN_002d7c60 */

void FUN_002d7c60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001d7c74 | FUN_002d7c74 */

void FUN_002d7c74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xdf;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x3d;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x57;
    param_1[1] = param_1[1] ^ 0x43573ddf47db73c7;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
    param_1[3] = param_1[3] ^ 0x43573ddf47db73c7;
    param_1[2] = param_1[2] ^ 0x43573ddf47db73c7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x47db73c7;
  }
  return;
}


/* ELF VA 0x001d7ce8 | FUN_002d7ce8 */

void FUN_002d7ce8(void)

{
  int iVar1;
  
  if (((DAT_0093d6e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d6e8), iVar1 != 0)) {
    DAT_0093efc0 = 0x7c73f8dec0cbca95;
    DAT_0093efc8 = 0xd7ccc08d;
    DAT_0093efcc = 0x199;
    __cxa_atexit(FUN_002d7dc0,&DAT_0093efc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d6e8);
    return;
  }
  return;
}


/* ELF VA 0x001d7d70 | FUN_002d7d70 */

void FUN_002d7d70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x99;
    *param_1 = *param_1 ^ 0x2327bd999f9f81c5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9f9f81c5;
  }
  return;
}


/* ELF VA 0x001d7dc0 | FUN_002d7dc0 */

void FUN_002d7dc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d7dd0 | FUN_002d7dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d7dd0(void)

{
  int iVar1;
  
  if (((DAT_0093d700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d700), iVar1 != 0)) {
    uRam000000000093f0c8 = 0x1db5c6a8e943a73;
    _DAT_0093f0c0 = 0xdc8940799a9f2865;
    __cxa_atexit(FUN_002d7eb8,&DAT_0093f0c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d700);
    return;
  }
  return;
}


/* ELF VA 0x001d7e44 | FUN_002d7e44 */

void FUN_002d7e44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x2f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xdb;
    *param_1 = *param_1 ^ 0x95db052fc5cb6335;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc5cb6335;
  }
  return;
}


/* ELF VA 0x001d7eb8 | FUN_002d7eb8 */

void FUN_002d7eb8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d7ec8 | FUN_002d7ec8 */

void FUN_002d7ec8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd4770d3c2f5a09ef;
  local_40 = 0xde720d3a385116f1;
  local_30 = 0xa1;
  if (((DAT_0093d718 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d718), iVar2 != 0)) {
    FUN_002d7fe4(&DAT_0093f1c7,&local_40);
    __cxa_atexit(FUN_002d807c,&DAT_0093f1c7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d718);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d7fac | FUN_002d7fac */

void FUN_002d7fac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa1;
    param_1[1] = param_1[1] ^ 0x9b3b417967055da1;
    *param_1 = *param_1 ^ 0x9b3b417967055da1;
  }
  return;
}


/* ELF VA 0x001d7fe4 | FUN_002d7fe4 */

void FUN_002d7fe4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d807c | FUN_002d807c */

void FUN_002d807c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001d808c | FUN_002d808c */

void FUN_002d808c(void)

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
  uStack_38 = 0xecc0f3db6a;
  local_40 = 0x6cc72efcd0ebdc7b;
  uStack_33 = 0x6cd72e;
  uStack_30 = 0xbbdcfdde67;
  if (((DAT_0093d730 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d730), iVar2 != 0)) {
    FUN_002d8170(&DAT_0093f499,&local_40);
    __cxa_atexit(FUN_002d8228,&DAT_0093f499,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d730);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d8170 | FUN_002d8170 */

void FUN_002d8170(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d8228 | FUN_002d8228 */

void FUN_002d8228(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001d8238 | FUN_002d8238 */

void FUN_002d8238(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0x33936bbb8fbf972b;
    *param_1 = *param_1 ^ 0x33936bbb8fbf972b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8fbf972b;
  }
  return;
}


/* ELF VA 0x001d8288 | FUN_002d8288 */

void FUN_002d8288(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbd9eb3cafcfda54a;
  local_40 = 0xb295a2c8f0efa855;
  local_30 = 0xaff0a044;
  if (((DAT_0093d748 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d748), iVar2 != 0)) {
    FUN_002d8370(&DAT_0093f45a,&local_40);
    __cxa_atexit(FUN_002d8420,&DAT_0093f45a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d748);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d8370 | FUN_002d8370 */

void FUN_002d8370(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d8420 | FUN_002d8420 */

void FUN_002d8420(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001d8430 | FUN_002d8430 */

void FUN_002d8430(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xafbbe305;
  }
  return;
}


/* ELF VA 0x001d8474 | FUN_002d8474 */

void FUN_002d8474(void)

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
  uStack_38 = 0x1a892abe44a4;
  local_40 = 0x3e4e0d912aa75abd;
  uStack_32 = 0x214a;
  uStack_30 = 0x5f9534b653b9;
  if (((DAT_0093d760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d760), iVar2 != 0)) {
    FUN_002d8558(&DAT_0093f4f1,&local_40);
    __cxa_atexit(FUN_002d8618,&DAT_0093f4f1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d8558 | FUN_002d8558 */

void FUN_002d8558(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d8618 | FUN_002d8618 */

void FUN_002d8618(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001d8628 | FUN_002d8628 */

void FUN_002d8628(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x5f;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0x730b5fc175f311ed;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x001d8688 | FUN_002d8688 */

void FUN_002d8688(void)

{
  int iVar1;
  
  if (((DAT_0093d778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d778), iVar1 != 0)) {
    DAT_0093ef1c = 1;
    DAT_0093ef10 = 0x31422b30563d9a95;
    DAT_0093ef18 = 0x927868a;
    __cxa_atexit(FUN_002d8754,&DAT_0093ef10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d778);
    return;
  }
  return;
}


/* ELF VA 0x001d8710 | FUN_002d8710 */

void FUN_002d8710(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x001d8754 | FUN_002d8754 */

void FUN_002d8754(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d8764 | FUN_002d8764 */

void FUN_002d8764(void)

{
  int iVar1;
  
  if (((DAT_0093d790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d790), iVar1 != 0)) {
    DAT_0093ef2c = 1;
    DAT_0093ef20 = 0x3686b712f17cce39;
    DAT_0093ef28 = 0x876dce2f;
    __cxa_atexit(FUN_002d8830,&DAT_0093ef20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d790);
    return;
  }
  return;
}


/* ELF VA 0x001d87ec | FUN_002d87ec */

void FUN_002d87ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x871fab4b;
  }
  return;
}


/* ELF VA 0x001d8830 | FUN_002d8830 */

void FUN_002d8830(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d8840 | FUN_002d8840 */

void FUN_002d8840(void)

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
  uStack_48 = 0xf6d073b9d6;
  local_50 = 0x7d59f7f2d968f8df;
  uStack_3b = 0x97c764fdd86c11b3;
  uStack_43 = 0x7959f7;
  uStack_40 = 0xe3d06afad8;
  if (((DAT_0093d7a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d7a8), iVar2 != 0)) {
    FUN_002d8924(&DAT_0093f881,&local_50);
    __cxa_atexit(FUN_002d8a1c,&DAT_0093f881,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d7a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d8924 | FUN_002d8924 */

void FUN_002d8924(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d8a1c | FUN_002d8a1c */

void FUN_002d8a1c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001d8a30 | FUN_002d8a30 */

void FUN_002d8a30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x9799397b50199b9;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x97;
    param_1[2] = param_1[2] ^ 0x9799397b50199b9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb50199b9;
  }
  return;
}


/* ELF VA 0x001d8a98 | FUN_002d8a98 */

void FUN_002d8a98(void)

{
  int iVar1;
  
  if (((DAT_0093d7c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d7c0), iVar1 != 0)) {
    DAT_0093ef3c = 1;
    DAT_0093ef30 = 0xc826b35447f8e4d9;
    DAT_0093ef38 = 0x31e9e4cf;
    __cxa_atexit(FUN_002d8b64,&DAT_0093ef30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d7c0);
    return;
  }
  return;
}


/* ELF VA 0x001d8b20 | FUN_002d8b20 */

void FUN_002d8b20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x319b81ab;
  }
  return;
}


/* ELF VA 0x001d8b64 | FUN_002d8b64 */

void FUN_002d8b64(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d8b74 | FUN_002d8b74 */

void FUN_002d8b74(void)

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
  uStack_48 = 0x783dea0f65249;
  local_50 = 0x85439ed7aae35d50;
  uStack_39 = 0x27df86a8fc5458c8;
  uStack_41 = 0xcd;
  uStack_40 = 0x7cdc9aef1525c;
  if (((DAT_0093d7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d7d8), iVar2 != 0)) {
    FUN_002d8c58(&DAT_0093f9ea,&local_50);
    __cxa_atexit(FUN_002d8d60,&DAT_0093f9ea,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d7d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d8c58 | FUN_002d8c58 */

void FUN_002d8c58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d8d60 | FUN_002d8d60 */

void FUN_002d8d60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001d8d74 | FUN_002d8d74 */

void FUN_002d8d74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xa527f7bbcb953339;
    *param_1 = *param_1 ^ 0xa527f7bbcb953339;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x27;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf7;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[2] = param_1[2] ^ 0xa527f7bbcb953339;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xcb953339;
  }
  return;
}


/* ELF VA 0x001d8df4 | FUN_002d8df4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d8df4(void)

{
  int iVar1;
  
  if (((DAT_0093d7f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d7f0), iVar1 != 0)) {
    DAT_0093d626 = 1;
    _DAT_0093d624 = 0x23d5;
    __cxa_atexit(FUN_002d8e78,&DAT_0093d624,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d7f0);
    return;
  }
  return;
}


/* ELF VA 0x001d8e78 | FUN_002d8e78 */

void FUN_002d8e78(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d8e84 | FUN_002d8e84 */

void FUN_002d8e84(void)

{
  int iVar1;
  
  if (((DAT_0093d808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d808), iVar1 != 0)) {
    DAT_0093ef4c = 1;
    DAT_0093ef40 = 0xf8f03f8cdd9dfb46;
    DAT_0093ef48 = 0xab80b900;
    __cxa_atexit(FUN_002d8f50,&DAT_0093ef40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d808);
    return;
  }
  return;
}


/* ELF VA 0x001d8f0c | FUN_002d8f0c */

void FUN_002d8f0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x91834de9abbdd76f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xabbdd76f;
  }
  return;
}


/* ELF VA 0x001d8f50 | FUN_002d8f50 */

void FUN_002d8f50(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d8f60 | FUN_002d8f60 */

void FUN_002d8f60(void)

{
  int iVar1;
  
  if (((DAT_0093d820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d820), iVar1 != 0)) {
    DAT_0093ed08 = 1;
    DAT_0093ed00 = 0x95c6b4a1583523e7;
    __cxa_atexit(FUN_002d9004,&DAT_0093ed00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d820);
    return;
  }
  return;
}


/* ELF VA 0x001d8fdc | FUN_002d8fdc */

void FUN_002d8fdc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x95fbd1d1214103cb;
  }
  return;
}


/* ELF VA 0x001d9004 | FUN_002d9004 */

void FUN_002d9004(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d9010 | FUN_002d9010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d9010(void)

{
  int iVar1;
  
  if (((DAT_0093d838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d838), iVar1 != 0)) {
    _DAT_0093d62c = 0x1e79f93;
    __cxa_atexit(FUN_002d9090,&DAT_0093d62c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d838);
    return;
  }
  return;
}


/* ELF VA 0x001d9090 | FUN_002d9090 */

void FUN_002d9090(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d90a0 | FUN_002d90a0 */

void FUN_002d90a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x61622d68b35ac14e;
  local_40 = 0xe333a6caf258906;
  if (((DAT_0093d850 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d850), iVar2 != 0)) {
    FUN_002d91a4(&DAT_0093f161,&local_40);
    __cxa_atexit(FUN_002d9234,&DAT_0093f161,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d850);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d917c | FUN_002d917c */

void FUN_002d917c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x615f430ddf05a52f;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
  }
  return;
}


/* ELF VA 0x001d91a4 | FUN_002d91a4 */

void FUN_002d91a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d9234 | FUN_002d9234 */

void FUN_002d9234(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001d9240 | FUN_002d9240 */

void FUN_002d9240(void)

{
  int iVar1;
  
  if (((DAT_0093d868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d868), iVar1 != 0)) {
    DAT_0093ef5c = 1;
    DAT_0093ef50 = 0x402e7d32e772aa23;
    DAT_0093ef58 = 0x9163aa35;
    __cxa_atexit(FUN_002d930c,&DAT_0093ef50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d868);
    return;
  }
  return;
}


/* ELF VA 0x001d92c8 | FUN_002d92c8 */

void FUN_002d92c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9111cf51;
  }
  return;
}


/* ELF VA 0x001d930c | FUN_002d930c */

void FUN_002d930c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d931c | FUN_002d931c */

void FUN_002d931c(void)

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
  uStack_48 = 0xfa7226a29b6b23b8;
  local_50 = 0xeb7a20b3932e29a8;
  uStack_38 = 0xfb7c31a08e3b3fb8;
  uStack_40 = 0xbf2320b3923f67a9;
  local_30 = 0x47e0;
  if (((DAT_0093d880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d880), iVar2 != 0)) {
    FUN_002d9400(&DAT_0093fc15,&local_50);
    __cxa_atexit(FUN_002d9520,&DAT_0093fc15,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d880);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d9400 | FUN_002d9400 */

void FUN_002d9400(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d9520 | FUN_002d9520 */

void FUN_002d9520(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001d9534 | FUN_002d9534 */

void FUN_002d9534(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdd;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x47;
    param_1[1] = param_1[1] ^ 0x9f1945c3eb4b47dd;
    *param_1 = *param_1 ^ 0x9f1945c3eb4b47dd;
    param_1[3] = param_1[3] ^ 0x9f1945c3eb4b47dd;
    param_1[2] = param_1[2] ^ 0x9f1945c3eb4b47dd;
  }
  return;
}


/* ELF VA 0x001d957c | FUN_002d957c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d957c(void)

{
  int iVar1;
  
  if (((DAT_0093d898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d898), iVar1 != 0)) {
    _DAT_0093d630 = 0x1ad37e9;
    __cxa_atexit(FUN_002d95fc,&DAT_0093d630,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d898);
    return;
  }
  return;
}


/* ELF VA 0x001d95fc | FUN_002d95fc */

void FUN_002d95fc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d960c | FUN_002d960c */

void FUN_002d960c(void)

{
  int iVar1;
  
  if (((DAT_0093d8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d8b0), iVar1 != 0)) {
    DAT_0093eed0 = 0xaeba0f64eab13598;
    DAT_0093eed8 = 0x19124dd;
    __cxa_atexit(FUN_002d96e4,&DAT_0093eed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d8b0);
    return;
  }
  return;
}


/* ELF VA 0x001d968c | FUN_002d968c */

void FUN_002d968c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x91;
    *param_1 = *param_1 ^ 0xcfcf7b078b9119b1;
  }
  return;
}


/* ELF VA 0x001d96e4 | FUN_002d96e4 */

void FUN_002d96e4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d96f4 | FUN_002d96f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d96f4(void)

{
  int iVar1;
  
  if (((DAT_0093d8c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d8c8), iVar1 != 0)) {
    _DAT_0093d634 = 0x16dfd07;
    __cxa_atexit(FUN_002d9774,&DAT_0093d634,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d8c8);
    return;
  }
  return;
}


/* ELF VA 0x001d9774 | FUN_002d9774 */

void FUN_002d9774(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d9784 | FUN_002d9784 */

void FUN_002d9784(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb34edd5c31646324;
  local_40 = 0xdc1fca582d1b2b6c;
  if (((DAT_0093d8e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d8e0), iVar2 != 0)) {
    FUN_002d9888(&DAT_0093f172,&local_40);
    __cxa_atexit(FUN_002d9918,&DAT_0093f172,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d8e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d9860 | FUN_002d9860 */

void FUN_002d9860(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xb373b3395d3b0745;
    *param_1 = *param_1 ^ 0xb373b3395d3b0745;
  }
  return;
}


/* ELF VA 0x001d9888 | FUN_002d9888 */

void FUN_002d9888(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d9918 | FUN_002d9918 */

void FUN_002d9918(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001d9924 | FUN_002d9924 */

void FUN_002d9924(void)

{
  int iVar1;
  
  if (((DAT_0093d8f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d8f8), iVar1 != 0)) {
    DAT_0093efd0 = 0x8ab65182f598d8bf;
    DAT_0093efd8 = 0xe79ad2a1;
    DAT_0093efdc = 0x1dd;
    __cxa_atexit(FUN_002d99fc,&DAT_0093efd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d8f8);
    return;
  }
  return;
}


/* ELF VA 0x001d99ac | FUN_002d99ac */

void FUN_002d99ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xdd;
    *param_1 = *param_1 ^ 0xf3d721dd83fbbdcd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x83fbbdcd;
  }
  return;
}


/* ELF VA 0x001d99fc | FUN_002d99fc */

void FUN_002d99fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d9a0c | FUN_002d9a0c */

void FUN_002d9a0c(void)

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
  uStack_48 = 0x6c0142194db00cbf;
  local_50 = 0x2b17421a01a602bb;
  uStack_38 = 0xb4e4d10018007aa;
  uStack_40 = 0x641f5a141dff59ae;
  if (((DAT_0093d910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d910), iVar2 != 0)) {
    FUN_002d9ae8(&DAT_0093faea,&local_50);
    __cxa_atexit(FUN_002d9bf8,&DAT_0093faea,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d910);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d9ae8 | FUN_002d9ae8 */

void FUN_002d9ae8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001d9bf8 | FUN_002d9bf8 */

void FUN_002d9bf8(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001d9c08 | FUN_002d9c08 */

void FUN_002d9c08(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xb7323756ddf63cb;
    *param_1 = *param_1 ^ 0xb7323756ddf63cb;
    param_1[3] = param_1[3] ^ 0xb7323756ddf63cb;
    param_1[2] = param_1[2] ^ 0xb7323756ddf63cb;
  }
  return;
}


/* ELF VA 0x001d9c34 | FUN_002d9c34 */

void FUN_002d9c34(void)

{
  int iVar1;
  
  if (((DAT_0093d928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d928), iVar1 != 0)) {
    DAT_0093edb0 = 0xdae7ccd4d2fd1bb3;
    DAT_0093edb8 = 0x19f;
    __cxa_atexit(FUN_002d9ce4,&DAT_0093edb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d928);
    return;
  }
  return;
}


/* ELF VA 0x001d9cb0 | FUN_002d9cb0 */

void FUN_002d9cb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0xe793a5b9bb913b9f;
  }
  return;
}


/* ELF VA 0x001d9ce4 | FUN_002d9ce4 */

void FUN_002d9ce4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d9cf4 | FUN_002d9cf4 */

void FUN_002d9cf4(void)

{
  int iVar1;
  
  if (((DAT_0093d940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d940), iVar1 != 0)) {
    DAT_0093efe0 = 0x7a807da8f316baef;
    DAT_0093efe8 = 0xe114b0f1;
    DAT_0093efec = 0x1f7;
    __cxa_atexit(FUN_002d9dcc,&DAT_0093efe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d940);
    return;
  }
  return;
}


/* ELF VA 0x001d9d7c | FUN_002d9d7c */

void FUN_002d9d7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf7;
    *param_1 = *param_1 ^ 0x3e10df78575df9d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8575df9d;
  }
  return;
}


/* ELF VA 0x001d9dcc | FUN_002d9dcc */

void FUN_002d9dcc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001d9ddc | FUN_002d9ddc */

void FUN_002d9ddc(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf74de5d8eceb5bb2;
  local_60 = 0xf34de5dce5f01abb;
  uStack_48 = 0xe8f617a4;
  uStack_50 = 0xe61da1cdecf218bc;
  uStack_3c = 0x89a415b8eb32e5d8;
  local_44 = 0xf74daddd;
  uStack_40 = 0xe6f502bc;
  if (((DAT_0093d958 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d958), iVar2 != 0)) {
    FUN_002d9ec0(&DAT_00940228,&local_60);
    __cxa_atexit(FUN_002da030,&DAT_00940228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d958);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001d9ec0 | FUN_002d9ec0 */

void FUN_002d9ec0(undefined1 *param_1,undefined1 *param_2)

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

