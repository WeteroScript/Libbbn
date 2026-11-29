/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00281bf8 | FUN_00381bf8 */

void FUN_00381bf8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c420 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c420);
    if (iVar2 != 0) {
      DAT_0094c418 = (ulong *)FUN_0038c4a8(&uStack_29);
      if (*(char *)((long)DAT_0094c418 + 0x2f) != '\0') {
        *(undefined1 *)((long)DAT_0094c418 + 0x2f) = 0;
        *(byte *)(DAT_0094c418 + 5) = (byte)DAT_0094c418[5] ^ 0xd1;
        *(byte *)((long)DAT_0094c418 + 0x29) = *(byte *)((long)DAT_0094c418 + 0x29) ^ 0x5f;
        *DAT_0094c418 = *DAT_0094c418 ^ 0xeb995df1ff715fd1;
        DAT_0094c418[1] = DAT_0094c418[1] ^ 0xeb995df1ff715fd1;
        *(byte *)((long)DAT_0094c418 + 0x2a) = *(byte *)((long)DAT_0094c418 + 0x2a) ^ 0x71;
        *(byte *)((long)DAT_0094c418 + 0x2b) = ~*(byte *)((long)DAT_0094c418 + 0x2b);
        *(byte *)((long)DAT_0094c418 + 0x2c) = *(byte *)((long)DAT_0094c418 + 0x2c) ^ 0xf1;
        *(byte *)((long)DAT_0094c418 + 0x2d) = *(byte *)((long)DAT_0094c418 + 0x2d) ^ 0x5d;
        DAT_0094c418[2] = DAT_0094c418[2] ^ 0xeb995df1ff715fd1;
        DAT_0094c418[3] = DAT_0094c418[3] ^ 0xeb995df1ff715fd1;
        DAT_0094c418[4] = DAT_0094c418[4] ^ 0xeb995df1ff715fd1;
        *(byte *)((long)DAT_0094c418 + 0x2e) = *(byte *)((long)DAT_0094c418 + 0x2e) ^ 0x99;
      }
      FUN_00850a04(&DAT_0094c420);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c418);
}


/* ELF VA 0x00281d60 | FUN_00381d60 */

void FUN_00381d60(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c468 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c468);
    if (iVar2 != 0) {
      FUN_0038c730(&uStack_29);
      DAT_0094c460 = FUN_0038c7c8();
      FUN_00850a04(&DAT_0094c468);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c460);
}


/* ELF VA 0x00281e28 | FUN_00381e28 */

void FUN_00381e28(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c490), iVar2 != 0)) {
    uVar3 = FUN_0038c820(&uStack_39);
    FUN_0038ca38();
    DAT_0094c488 = uVar3;
    FUN_00850a04(&DAT_0094c490);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c488);
}


/* ELF VA 0x00281eec | FUN_00381eec */

void FUN_00381eec(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c4d0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c4d0);
    if (iVar2 != 0) {
      FUN_0038ca74(&uStack_29);
      DAT_0094c4c8 = FUN_0038cb08();
      FUN_00850a04(&DAT_0094c4d0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c4c8);
}


/* ELF VA 0x00281fb4 | FUN_00381fb4 */

void FUN_00381fb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c4f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c4f8), iVar2 != 0)) {
    uVar3 = FUN_0038cb6c(&uStack_39);
    FUN_0038cdac();
    DAT_0094c4f0 = uVar3;
    FUN_00850a04(&DAT_0094c4f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c4f0);
}


/* ELF VA 0x00282078 | FUN_00382078 */

void FUN_00382078(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c538 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c538);
    if (iVar2 != 0) {
      FUN_0038ce14(&uStack_29);
      DAT_0094c530 = FUN_0038cea4();
      FUN_00850a04(&DAT_0094c538);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c530);
}


/* ELF VA 0x00282140 | FUN_00382140 */

void FUN_00382140(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c560), iVar2 != 0)) {
    uVar3 = FUN_0038ced8(&uStack_39);
    FUN_0038d0f8();
    DAT_0094c558 = uVar3;
    FUN_00850a04(&DAT_0094c560);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c558);
}


/* ELF VA 0x00282204 | FUN_00382204 */

void FUN_00382204(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c5a0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c5a0);
    if (iVar2 != 0) {
      FUN_0038d144(&uStack_29);
      DAT_0094c598 = FUN_00357afc();
      FUN_00850a04(&DAT_0094c5a0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c598);
}


/* ELF VA 0x002822cc | FUN_003822cc */

void FUN_003822cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c5c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c5c8), iVar2 != 0)) {
    uVar3 = FUN_0038d1dc(&uStack_39);
    FUN_0038d424();
    DAT_0094c5c0 = uVar3;
    FUN_00850a04(&DAT_0094c5c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c5c0);
}


/* ELF VA 0x00282390 | FUN_00382390 */

void FUN_00382390(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c608 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c608);
    if (iVar2 != 0) {
      FUN_0038d49c(&uStack_29);
      DAT_0094c600 = FUN_0038d52c();
      FUN_00850a04(&DAT_0094c608);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c600);
}


/* ELF VA 0x00282458 | FUN_00382458 */

void FUN_00382458(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c630 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c630);
    if (iVar2 != 0) {
      DAT_0094c628 = (ulong *)FUN_0038d574(&uStack_29);
      if (*(char *)((long)DAT_0094c628 + 0x2f) != '\0') {
        *(byte *)(DAT_0094c628 + 5) = (byte)DAT_0094c628[5] ^ 0x8d;
        *(byte *)((long)DAT_0094c628 + 0x29) = *(byte *)((long)DAT_0094c628 + 0x29) ^ 0x3f;
        *(undefined1 *)((long)DAT_0094c628 + 0x2f) = 0;
        *(byte *)((long)DAT_0094c628 + 0x2a) = *(byte *)((long)DAT_0094c628 + 0x2a) ^ 0x25;
        *(byte *)((long)DAT_0094c628 + 0x2b) = *(byte *)((long)DAT_0094c628 + 0x2b) ^ 0x1b;
        *DAT_0094c628 = *DAT_0094c628 ^ 0xf53e9eb1b253f8d;
        DAT_0094c628[1] = DAT_0094c628[1] ^ 0xf53e9eb1b253f8d;
        *(byte *)((long)DAT_0094c628 + 0x2c) = *(byte *)((long)DAT_0094c628 + 0x2c) ^ 0xeb;
        *(byte *)((long)DAT_0094c628 + 0x2d) = *(byte *)((long)DAT_0094c628 + 0x2d) ^ 0xe9;
        DAT_0094c628[2] = DAT_0094c628[2] ^ 0xf53e9eb1b253f8d;
        DAT_0094c628[3] = DAT_0094c628[3] ^ 0xf53e9eb1b253f8d;
        DAT_0094c628[4] = DAT_0094c628[4] ^ 0xf53e9eb1b253f8d;
        *(byte *)((long)DAT_0094c628 + 0x2e) = *(byte *)((long)DAT_0094c628 + 0x2e) ^ 0x53;
      }
      FUN_00850a04(&DAT_0094c630);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c628);
}


/* ELF VA 0x002825c8 | FUN_003825c8 */

void FUN_003825c8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c678 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c678);
    if (iVar2 != 0) {
      FUN_0038d7fc(&uStack_29);
      DAT_0094c670 = FUN_00357cc0();
      FUN_00850a04(&DAT_0094c678);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c670);
}


/* ELF VA 0x00282690 | FUN_00382690 */

void FUN_00382690(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c6a0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c6a0);
    if (iVar2 != 0) {
      DAT_0094c698 = (ulong *)FUN_0038d890(&uStack_29);
      if (*(char *)((long)DAT_0094c698 + 0x32) != '\0') {
        *(undefined1 *)((long)DAT_0094c698 + 0x32) = 0;
        DAT_0094c698[1] = DAT_0094c698[1] ^ 0xf6b2b971f8d9361;
        *DAT_0094c698 = *DAT_0094c698 ^ 0xf6b2b971f8d9361;
        DAT_0094c698[3] = DAT_0094c698[3] ^ 0xf6b2b971f8d9361;
        DAT_0094c698[2] = DAT_0094c698[2] ^ 0xf6b2b971f8d9361;
        *(byte *)(DAT_0094c698 + 6) = (byte)DAT_0094c698[6] ^ 0x61;
        DAT_0094c698[5] = DAT_0094c698[5] ^ 0xf6b2b971f8d9361;
        DAT_0094c698[4] = DAT_0094c698[4] ^ 0xf6b2b971f8d9361;
        *(byte *)((long)DAT_0094c698 + 0x31) = *(byte *)((long)DAT_0094c698 + 0x31) ^ 0x93;
      }
      FUN_00850a04(&DAT_0094c6a0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c698);
}


/* ELF VA 0x002827b0 | FUN_003827b0 */

void FUN_003827b0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c6f0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c6f0);
    if (iVar2 != 0) {
      FUN_0038db3c(&uStack_29);
      DAT_0094c6e8 = FUN_0038dbe0();
      FUN_00850a04(&DAT_0094c6f0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c6e8);
}


/* ELF VA 0x00282878 | FUN_00382878 */

void FUN_00382878(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c718 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c718), iVar2 != 0)) {
    uVar3 = FUN_0038dc50(&uStack_39);
    FUN_0038de98();
    DAT_0094c710 = uVar3;
    FUN_00850a04(&DAT_0094c718);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c710);
}


/* ELF VA 0x0028293c | FUN_0038293c */

void FUN_0038293c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c758 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c758);
    if (iVar2 != 0) {
      FUN_0038df08(&uStack_29);
      DAT_0094c750 = FUN_0038dfac();
      FUN_00850a04(&DAT_0094c758);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c750);
}


/* ELF VA 0x00282a04 | FUN_00382a04 */

void FUN_00382a04(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c780 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c780), iVar2 != 0)) {
    uVar3 = FUN_0038e01c(&uStack_39);
    FUN_0038e21c();
    DAT_0094c778 = uVar3;
    FUN_00850a04(&DAT_0094c780);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c778);
}


/* ELF VA 0x00282ac8 | FUN_00382ac8 */

void FUN_00382ac8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c7b8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c7b8);
    if (iVar2 != 0) {
      FUN_0038e290(&uStack_29);
      DAT_0094c7b0 = FUN_0038e374();
      FUN_00850a04(&DAT_0094c7b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c7b0);
}


/* ELF VA 0x00282b90 | FUN_00382b90 */

void FUN_00382b90(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c7e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c7e8), iVar2 != 0)) {
    uVar3 = FUN_0038e438(&uStack_39);
    FUN_0038e628();
    DAT_0094c7e0 = uVar3;
    FUN_00850a04(&DAT_0094c7e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c7e0);
}


/* ELF VA 0x00282c54 | FUN_00382c54 */

void FUN_00382c54(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c820 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c820);
    if (iVar2 != 0) {
      FUN_0038e680(&uStack_29);
      DAT_0094c818 = FUN_0038e708();
      FUN_00850a04(&DAT_0094c820);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c818);
}


/* ELF VA 0x00282d1c | FUN_00382d1c */

void FUN_00382d1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c848 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c848), iVar2 != 0)) {
    uVar3 = FUN_0038e78c(&uStack_39);
    FUN_0038e990();
    DAT_0094c840 = uVar3;
    FUN_00850a04(&DAT_0094c848);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c840);
}


/* ELF VA 0x00282de0 | FUN_00382de0 */

void FUN_00382de0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c888 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c888);
    if (iVar2 != 0) {
      FUN_0038e9bc(&uStack_29);
      DAT_0094c880 = FUN_0038ea60();
      FUN_00850a04(&DAT_0094c888);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c880);
}


/* ELF VA 0x00282ea8 | FUN_00382ea8 */

void FUN_00382ea8(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c8b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c8b0), iVar2 != 0)) {
    uVar3 = FUN_0038ead0(&uStack_39);
    FUN_0038ecd0();
    DAT_0094c8a8 = uVar3;
    FUN_00850a04(&DAT_0094c8b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c8a8);
}


/* ELF VA 0x00282f6c | FUN_00382f6c */

void FUN_00382f6c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c8e8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c8e8);
    if (iVar2 != 0) {
      FUN_0038ed44(&uStack_29);
      DAT_0094c8e0 = FUN_0038eddc();
      FUN_00850a04(&DAT_0094c8e8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c8e0);
}


/* ELF VA 0x00283034 | FUN_00383034 */

void FUN_00383034(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c910), iVar2 != 0)) {
    uVar3 = FUN_0038ee30(&uStack_39);
    FUN_0038efcc();
    DAT_0094c908 = uVar3;
    FUN_00850a04(&DAT_0094c910);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c908);
}


/* ELF VA 0x002830f8 | FUN_003830f8 */

void FUN_003830f8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c940 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c940);
    if (iVar2 != 0) {
      FUN_0038f010(&uStack_29);
      DAT_0094c938 = FUN_00358548();
      FUN_00850a04(&DAT_0094c940);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c938);
}


/* ELF VA 0x002831c0 | FUN_003831c0 */

void FUN_003831c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094c960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c960), iVar2 != 0)) {
    uVar3 = FUN_0038f0a0(&uStack_39);
    FUN_0038f2a4();
    DAT_0094c958 = uVar3;
    FUN_00850a04(&DAT_0094c960);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c958);
}


/* ELF VA 0x00283284 | FUN_00383284 */

void FUN_00383284(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c9a0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c9a0);
    if (iVar2 != 0) {
      FUN_0038f2d0(&uStack_29);
      DAT_0094c998 = FUN_0038f36c();
      FUN_00850a04(&DAT_0094c9a0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c998);
}


/* ELF VA 0x0028334c | FUN_0038334c */

void FUN_0038334c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094c9c8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094c9c8);
    if (iVar2 != 0) {
      DAT_0094c9c0 = (ulong *)FUN_0038f3d0(&uStack_29);
      if (*(char *)((long)DAT_0094c9c0 + 0x2b) != '\0') {
        *(byte *)(DAT_0094c9c0 + 5) = (byte)DAT_0094c9c0[5] ^ 0x4d;
        *(undefined1 *)((long)DAT_0094c9c0 + 0x2b) = 0;
        *DAT_0094c9c0 = *DAT_0094c9c0 ^ 0x55c91b1795f78f4d;
        DAT_0094c9c0[1] = DAT_0094c9c0[1] ^ 0x55c91b1795f78f4d;
        *(byte *)((long)DAT_0094c9c0 + 0x29) = *(byte *)((long)DAT_0094c9c0 + 0x29) ^ 0x8f;
        DAT_0094c9c0[2] = DAT_0094c9c0[2] ^ 0x55c91b1795f78f4d;
        DAT_0094c9c0[3] = DAT_0094c9c0[3] ^ 0x55c91b1795f78f4d;
        DAT_0094c9c0[4] = DAT_0094c9c0[4] ^ 0x55c91b1795f78f4d;
        *(byte *)((long)DAT_0094c9c0 + 0x2a) = *(byte *)((long)DAT_0094c9c0 + 0x2a) ^ 0xf7;
      }
      FUN_00850a04(&DAT_0094c9c8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094c9c0);
}


/* ELF VA 0x00283478 | FUN_00383478 */

void FUN_00383478(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094ca10 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094ca10);
    if (iVar2 != 0) {
      FUN_0038f638(&uStack_29);
      DAT_0094ca08 = FUN_0038f6dc();
      FUN_00850a04(&DAT_0094ca10);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ca08);
}


/* ELF VA 0x00283540 | FUN_00383540 */

void FUN_00383540(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094ca38 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094ca38);
    if (iVar2 != 0) {
      DAT_0094ca30 = (ulong *)FUN_0038f750(&uStack_29);
      if ((char)DAT_0094ca30[6] != '\0') {
        *(undefined1 *)(DAT_0094ca30 + 6) = 0;
        DAT_0094ca30[1] = DAT_0094ca30[1] ^ 0x938babc9b5d9db1d;
        *DAT_0094ca30 = *DAT_0094ca30 ^ 0x938babc9b5d9db1d;
        DAT_0094ca30[3] = DAT_0094ca30[3] ^ 0x938babc9b5d9db1d;
        DAT_0094ca30[2] = DAT_0094ca30[2] ^ 0x938babc9b5d9db1d;
        DAT_0094ca30[5] = DAT_0094ca30[5] ^ 0x938babc9b5d9db1d;
        DAT_0094ca30[4] = DAT_0094ca30[4] ^ 0x938babc9b5d9db1d;
      }
      FUN_00850a04(&DAT_0094ca38);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ca30);
}


/* ELF VA 0x00283634 | FUN_00383634 */

void FUN_00383634(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094ca88 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094ca88);
    if (iVar2 != 0) {
      FUN_0038f9e0(&uStack_29);
      DAT_0094ca80 = FUN_0038fa7c();
      FUN_00850a04(&DAT_0094ca88);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094ca80);
}


/* ELF VA 0x002836fc | FUN_003836fc */

void FUN_003836fc(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094cab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cab0), iVar2 != 0)) {
    uVar3 = FUN_0038fad0(&uStack_39);
    FUN_0038fcf0();
    DAT_0094caa8 = uVar3;
    FUN_00850a04(&DAT_0094cab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094caa8);
}


/* ELF VA 0x002837c0 | FUN_003837c0 */

void FUN_003837c0(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094caf0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094caf0);
    if (iVar2 != 0) {
      FUN_0038fd3c(&uStack_29);
      DAT_0094cae8 = FUN_0038fdd8();
      FUN_00850a04(&DAT_0094caf0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cae8);
}


/* ELF VA 0x00283888 | FUN_00383888 */

void FUN_00383888(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094cb18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cb18), iVar2 != 0)) {
    uVar3 = FUN_0038fe2c(&uStack_39);
    FUN_0039004c();
    DAT_0094cb10 = uVar3;
    FUN_00850a04(&DAT_0094cb18);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cb10);
}


/* ELF VA 0x0028394c | FUN_0038394c */

void FUN_0038394c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094cb58 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094cb58);
    if (iVar2 != 0) {
      FUN_00390094(&uStack_29);
      DAT_0094cb50 = FUN_00390128();
      FUN_00850a04(&DAT_0094cb58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cb50);
}


/* ELF VA 0x00283a14 | FUN_00383a14 */

void FUN_00383a14(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094cb80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cb80), iVar2 != 0)) {
    uVar3 = FUN_00390190(&uStack_39);
    FUN_003903c4();
    DAT_0094cb78 = uVar3;
    FUN_00850a04(&DAT_0094cb80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cb78);
}


/* ELF VA 0x00283ad8 | FUN_00383ad8 */

void FUN_00383ad8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094cbc0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094cbc0);
    if (iVar2 != 0) {
      FUN_0039040c(&uStack_29);
      DAT_0094cbb8 = FUN_003904a8();
      FUN_00850a04(&DAT_0094cbc0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cbb8);
}


/* ELF VA 0x00283ba0 | FUN_00383ba0 */

void FUN_00383ba0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094cbe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cbe8), iVar2 != 0)) {
    uVar3 = FUN_0039050c(&uStack_39);
    FUN_00390740();
    DAT_0094cbe0 = uVar3;
    FUN_00850a04(&DAT_0094cbe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cbe0);
}


/* ELF VA 0x00283c64 | FUN_00383c64 */

void FUN_00383c64(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0094cc28 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0094cc28);
    if (iVar2 != 0) {
      FUN_00390788(&uStack_29);
      DAT_0094cc20 = FUN_0039081c();
      FUN_00850a04(&DAT_0094cc28);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cc20);
}


/* ELF VA 0x00283d2c | FUN_00383d2c */

void FUN_00383d2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0094cc50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cc50), iVar2 != 0)) {
    uVar3 = FUN_00390880(&uStack_39);
    FUN_00390a80();
    DAT_0094cc48 = uVar3;
    FUN_00850a04(&DAT_0094cc50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0094cc48);
}


/* ELF VA 0x00283df0 | FUN_00383df0 */

void FUN_00383df0(undefined8 *param_1,void *param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_3) {
      uVar2 = FUN_00390af0(param_1);
      pvVar1 = (void *)*param_1;
      if (pvVar1 != (void *)0x0) {
        param_1[1] = pvVar1;
        free(pvVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar2);
    }
    __n = param_3 * 0x18;
    pvVar1 = (void *)FUN_0086ab34(__n);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + __n);
    memmove(pvVar1,param_2,__n);
    param_1[1] = (void *)((long)pvVar1 + __n);
  }
  return;
}


/* ELF VA 0x00283e94 | FUN_00383e94 */

void FUN_00383e94(undefined8 *param_1)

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


/* ELF VA 0x00283eb0 | FUN_00383eb0 */

undefined8 * FUN_00383eb0(void)

{
  int iVar1;
  
  if (((DAT_0094b3d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b3d0), iVar1 != 0)) {
    DAT_0094b3c0 = 0xa46a0013fb4da86;
    DAT_0094b3c8 = 0x1a9;
    __cxa_atexit(FUN_00383f78,&DAT_0094b3c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b3d0);
    return &DAT_0094b3c0;
  }
  return &DAT_0094b3c0;
}


/* ELF VA 0x00283f40 | FUN_00383f40 */

void FUN_00383f40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *param_1 = *param_1 ^ 0x6f2bc9754bd1a9a9;
  }
  return;
}


/* ELF VA 0x00283f78 | FUN_00383f78 */

void FUN_00383f78(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00283f88 | FUN_00383f88 */

undefined * FUN_00383f88(void)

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
  uStack_38 = 0xfbe9c79bf12678;
  local_40 = 0xd3fb7ca5cb003b79;
  uStack_31 = 0xd7;
  uStack_30 = 0x2b7ca5cb001a79;
  if (((DAT_0094b400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b400), iVar2 != 0)) {
    FUN_00384074(&DAT_0094b3e8,&local_40);
    __cxa_atexit(FUN_0038413c,&DAT_0094b3e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b400);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b3e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00284074 | FUN_00384074 */

void FUN_00384074(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028413c | FUN_0038413c */

void FUN_0038413c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0028414c | FUN_0038414c */

void FUN_0038414c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x75;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xc9;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x6f2bc9754bd1a9a9;
    *param_1 = *param_1 ^ 0x6f2bc9754bd1a9a9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4bd1a9a9;
  }
  return;
}


/* ELF VA 0x002841c0 | FUN_003841c0 */

undefined8 * FUN_003841c0(void)

{
  int iVar1;
  
  if (((DAT_0094b428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b428), iVar1 != 0)) {
    DAT_0094b420 = 1;
    DAT_0094b418 = 0xcd63e6696b8aec52;
    __cxa_atexit(FUN_00384278,&DAT_0094b418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b428);
    return &DAT_0094b418;
  }
  return &DAT_0094b418;
}


/* ELF VA 0x00284250 | FUN_00384250 */

void FUN_00384250(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xcd15890f1fef9f7d;
  }
  return;
}


/* ELF VA 0x00284278 | FUN_00384278 */

void FUN_00384278(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00284284 | FUN_00384284 */

undefined * FUN_00384284(void)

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
  uStack_38 = 0x59becf514f5d;
  local_40 = 0x76c537dfac3f3cad;
  uStack_32 = 0x1da2;
  uStack_30 = 0x89bfcf6f4ec3;
  if (((DAT_0094b458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b458), iVar2 != 0)) {
    FUN_00384370(&DAT_0094b440,&local_40);
    __cxa_atexit(FUN_00384430,&DAT_0094b440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b440;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00284370 | FUN_00384370 */

void FUN_00384370(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00284430 | FUN_00384430 */

void FUN_00384430(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00284440 | FUN_00384440 */

void FUN_00384440(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x89;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf;
    param_1[1] = param_1[1] ^ 0xcd15890f1fef9f7d;
    *param_1 = *param_1 ^ 0xcd15890f1fef9f7d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1fef9f7d;
  }
  return;
}


/* ELF VA 0x002844a0 | FUN_003844a0 */

undefined8 * FUN_003844a0(void)

{
  int iVar1;
  
  if (((DAT_0094b480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b480), iVar1 != 0)) {
    DAT_0094b470 = 0x1b26a4f10fc62a20;
    DAT_0094b478 = 0x10f;
    __cxa_atexit(FUN_0030f12c,&DAT_0094b470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b480);
    return &DAT_0094b470;
  }
  return &DAT_0094b470;
}


/* ELF VA 0x00284530 | FUN_00384530 */

undefined * FUN_00384530(void)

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
  uStack_48 = 0xed844c44c573e4df;
  local_50 = 0xe3847645cb73cddf;
  uStack_38 = 0xbfd41c2dab2388b1;
  uStack_40 = 0xbfd51c2aab83d5de;
  local_30 = 0x6fed1d2fab1189b1;
  if (((DAT_0094b4c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b4c8), iVar2 != 0)) {
    FUN_0038461c(&DAT_0094b498,&local_50);
    __cxa_atexit(FUN_0038476c,&DAT_0094b498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b4c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b498;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028461c | FUN_0038461c */

void FUN_0038461c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028476c | FUN_0038476c */

void FUN_0038476c(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00284780 | FUN_00384780 */

void FUN_00384780(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x6f55cd957ba3590f;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
    param_1[3] = param_1[3] ^ 0x6f55cd957ba3590f;
    param_1[2] = param_1[2] ^ 0x6f55cd957ba3590f;
    param_1[4] = param_1[4] ^ 0x6f55cd957ba3590f;
  }
  return;
}


/* ELF VA 0x002847c0 | FUN_003847c0 */

undefined8 * FUN_003847c0(void)

{
  int iVar1;
  
  if (((DAT_0094b4f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b4f0), iVar1 != 0)) {
    DAT_0094b4ea = 1;
    DAT_0094b4e0 = 0x90f84993516c0854;
    DAT_0094b4e8 = 0x7b0f;
    __cxa_atexit(FUN_0038489c,&DAT_0094b4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b4f0);
    return &DAT_0094b4e0;
  }
  return &DAT_0094b4e0;
}


/* ELF VA 0x00284858 | FUN_00384858 */

void FUN_00384858(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *param_1 = *param_1 ^ 0xe3912dfd25097b7b;
  }
  return;
}


/* ELF VA 0x0028489c | FUN_0038489c */

void FUN_0038489c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002848ac | FUN_003848ac */

undefined * FUN_003848ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x6140ac2c9bd9c6ab;
  local_60 = 0x6f40962d95d9efab;
  uStack_48 = 0x3310fc45f589aac5;
  uStack_50 = 0x3311fc42f529f7aa;
  uStack_38 = 0x41972d9dd9c6ab;
  local_40 = 0xc329fd47f5bbabc5;
  uStack_31 = 0x9c9ab5d;
  if (((DAT_0094b540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b540), iVar2 != 0)) {
    FUN_003849a4(&DAT_0094b508,&local_60);
    __cxa_atexit(FUN_00384b4c,&DAT_0094b508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b508;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002849a4 | FUN_003849a4 */

void FUN_003849a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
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
  return;
}


/* ELF VA 0x00284b4c | FUN_00384b4c */

void FUN_00384b4c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00284b64 | FUN_00384b64 */

undefined4 * FUN_00384b64(void)

{
  int iVar1;
  
  if (((DAT_0094b560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b560), iVar1 != 0)) {
    DAT_0094b558 = 0xb067586;
    DAT_0094b55c = 0x1ed;
    __cxa_atexit(FUN_00384c34,&DAT_0094b558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b560);
    return &DAT_0094b558;
  }
  return &DAT_0094b558;
}


/* ELF VA 0x00284bf4 | FUN_00384bf4 */

void FUN_00384bf4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0x7b6501a9;
  }
  return;
}


/* ELF VA 0x00284c34 | FUN_00384c34 */

void FUN_00384c34(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00284c44 | FUN_00384c44 */

undefined * FUN_00384c44(void)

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
  uStack_38 = 0x9275cdf9b4b479;
  local_40 = 0xd62a943dfbb49e79;
  uStack_31 = 0x3a;
  uStack_30 = 0xfb4481181c62cc;
  if (((DAT_0094b590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b590), iVar2 != 0)) {
    FUN_00384d30(&DAT_0094b578,&local_40);
    __cxa_atexit(FUN_00384df8,&DAT_0094b578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b590);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b578;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00284d30 | FUN_00384d30 */

void FUN_00384d30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00284df8 | FUN_00384df8 */

void FUN_00384df8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00284e08 | FUN_00384e08 */

void FUN_00384e08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xed;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x21;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x57fb21ed7b6501a9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7b6501a9;
  }
  return;
}


/* ELF VA 0x00284e78 | FUN_00384e78 */

undefined8 * FUN_00384e78(void)

{
  int iVar1;
  
  if (((DAT_0094b5b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b5b8), iVar1 != 0)) {
    DAT_0094b5a8 = 0xaf00b6d5ac4ec672;
    DAT_0094b5b0 = 0x15d;
    __cxa_atexit(FUN_0030f1f8,&DAT_0094b5a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b5b8);
    return &DAT_0094b5a8;
  }
  return &DAT_0094b5a8;
}


/* ELF VA 0x00284f08 | FUN_00384f08 */

undefined * FUN_00384f08(void)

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
  uStack_48 = 0x2a8c;
  local_50 = 0x59b252746fff058d;
  uStack_3e = 0xa5ed0bde03150faf;
  uStack_46 = 0xbee02856cff;
  uStack_40 = 0x74e7;
  if (((DAT_0094b5f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b5f0), iVar2 != 0)) {
    FUN_00384ff4(&DAT_0094b5d0,&local_50);
    __cxa_atexit(FUN_003850d4,&DAT_0094b5d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b5f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b5d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00284ff4 | FUN_00384ff4 */

void FUN_00384ff4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002850d4 | FUN_003850d4 */

void FUN_003850d4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002850e8 | FUN_003850e8 */

void FUN_003850e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xa5;
    param_1[1] = param_1[1] ^ 0xdb63d3a5df2fa55d;
    *param_1 = *param_1 ^ 0xdb63d3a5df2fa55d;
    param_1[2] = param_1[2] ^ 0xdb63d3a5df2fa55d;
  }
  return;
}


/* ELF VA 0x00285144 | FUN_00385144 */

undefined8 * FUN_00385144(void)

{
  int iVar1;
  
  if (((DAT_0094b618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b618), iVar1 != 0)) {
    DAT_0094b608 = 0x34b6bef4c2d637c6;
    DAT_0094b610 = 0x1bf2685;
    __cxa_atexit(FUN_0038522c,&DAT_0094b608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b618);
    return &DAT_0094b608;
  }
  return &DAT_0094b608;
}


/* ELF VA 0x002851d8 | FUN_003851d8 */

void FUN_003851d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x43;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xbf;
    *param_1 = *param_1 ^ 0x55d5cd91afbf43e9;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0028522c | FUN_0038522c */

void FUN_0038522c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028523c | FUN_0038523c */

undefined * FUN_0038523c(void)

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
  uStack_48 = 0xfd39;
  local_50 = 0xd5047341156fe239;
  uStack_3e = 0x436284551c227f07;
  uStack_46 = 0xd9044f402e6e;
  uStack_40 = 0x93c9;
  if (((DAT_0094b650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b650), iVar2 != 0)) {
    FUN_00385328(&DAT_0094b630,&local_50);
    __cxa_atexit(FUN_00385408,&DAT_0094b630,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b630;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00285328 | FUN_00385328 */

void FUN_00385328(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00285408 | FUN_00385408 */

void FUN_00385408(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028541c | FUN_0038541c */

void FUN_0038541c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe9;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x43;
    param_1[1] = param_1[1] ^ 0x55d5cd91afbf43e9;
    *param_1 = *param_1 ^ 0x55d5cd91afbf43e9;
    param_1[2] = param_1[2] ^ 0x55d5cd91afbf43e9;
  }
  return;
}


/* ELF VA 0x00285478 | FUN_00385478 */

undefined8 * FUN_00385478(void)

{
  int iVar1;
  
  if (((DAT_0094b670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b670), iVar1 != 0)) {
    DAT_0094b668 = 0x1435d98fd9e5ce0;
    __cxa_atexit(FUN_00385560,&DAT_0094b668,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b670);
    return &DAT_0094b668;
  }
  return &DAT_0094b668;
}


/* ELF VA 0x00285500 | FUN_00385500 */

void FUN_00385500(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x39;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x43;
    *param_1 = *param_1 ^ 0x95ff2fcf;
  }
  return;
}


/* ELF VA 0x00285560 | FUN_00385560 */

void FUN_00385560(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00285570 | FUN_00385570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00385570(void)

{
  int iVar1;
  
  if (((DAT_0094b698 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b698), iVar1 != 0)) {
    uRam000000000094b690 = 0x1437db8dddfaf1e;
    _DAT_0094b688 = 0x4f93883d1e2ebd1f;
    __cxa_atexit(FUN_0038566c,&DAT_0094b688,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b698);
    return &DAT_0094b688;
  }
  return &DAT_0094b688;
}


/* ELF VA 0x002855f8 | FUN_003855f8 */

void FUN_003855f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xed;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x39;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x43;
    *param_1 = *param_1 ^ 0xf14339ed95ff2fcf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x95ff2fcf;
  }
  return;
}


/* ELF VA 0x0028566c | FUN_0038566c */

void FUN_0038566c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028567c | FUN_0038567c */

undefined4 * FUN_0038567c(void)

{
  int iVar1;
  
  if (((DAT_0094b6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b6b8), iVar1 != 0)) {
    DAT_0094b6b6 = 1;
    DAT_0094b6b0 = 0x1ae99642;
    DAT_0094b6b4 = 0xcdfb;
    __cxa_atexit(FUN_00385760,&DAT_0094b6b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b6b8);
    return &DAT_0094b6b0;
  }
  return &DAT_0094b6b0;
}


/* ELF VA 0x00285714 | FUN_00385714 */

void FUN_00385714(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcd;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0x7599e56d;
  }
  return;
}


/* ELF VA 0x00285760 | FUN_00385760 */

void FUN_00385760(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00285770 | FUN_00385770 */

undefined * FUN_00385770(void)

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
  uStack_58 = 0xa1d74f5ec04957bd;
  local_60 = 0x9ad6795fcb497abd;
  uStack_48 = 0xcb851c35a52c35e7;
  uStack_50 = 0xcab61d31a5b955bd;
  uStack_38 = 0xabd74f5ef14855bd;
  local_40 = 0x9bd6775f552b35d3;
  local_30 = 0x6d;
  if (((DAT_0094b708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b708), iVar2 != 0)) {
    FUN_00385864(&DAT_0094b6d0,&local_60);
    __cxa_atexit(FUN_003859fc,&DAT_0094b6d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b708);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b6d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00285864 | FUN_00385864 */

void FUN_00385864(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002859fc | FUN_003859fc */

void FUN_003859fc(undefined8 *param_1)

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


/* ELF VA 0x00285a14 | FUN_00385a14 */

undefined8 * FUN_00385a14(void)

{
  int iVar1;
  
  if (((DAT_0094b730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b730), iVar1 != 0)) {
    DAT_0094b720 = 0x93269aced7186cfc;
    DAT_0094b728 = 0x1d3;
    __cxa_atexit(FUN_00385adc,&DAT_0094b720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b730);
    return &DAT_0094b720;
  }
  return &DAT_0094b720;
}


/* ELF VA 0x00285aa4 | FUN_00385aa4 */

void FUN_00385aa4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *param_1 = *param_1 ^ 0xfd4ff1bda37d1fd3;
  }
  return;
}


/* ELF VA 0x00285adc | FUN_00385adc */

void FUN_00385adc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00285aec | FUN_00385aec */

undefined * FUN_00385aec(void)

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
  uStack_48 = 0x7d6c18adaf03;
  local_50 = 0x7e9e466d1bad8d03;
  uStack_3a = 0xf10073c5cf692dce;
  uStack_42 = 0x409f;
  uStack_40 = 0x209d1aad9402;
  if (((DAT_0094b768 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b768), iVar2 != 0)) {
    FUN_00385bd8(&DAT_0094b748,&local_50);
    __cxa_atexit(FUN_00385cd8,&DAT_0094b748,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b768);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b748;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00285bd8 | FUN_00385bd8 */

void FUN_00385bd8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00285cd8 | FUN_00385cd8 */

void FUN_00385cd8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00285cec | FUN_00385cec */

void FUN_00385cec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xfd4ff1bda37d1fd3;
    *param_1 = *param_1 ^ 0xfd4ff1bda37d1fd3;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf1;
    param_1[2] = param_1[2] ^ 0xfd4ff1bda37d1fd3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa37d1fd3;
  }
  return;
}


/* ELF VA 0x00285d60 | FUN_00385d60 */

undefined8 * FUN_00385d60(void)

{
  int iVar1;
  
  if (((DAT_0094b790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b790), iVar1 != 0)) {
    DAT_0094b788 = 1;
    DAT_0094b780 = 0x817b1802fb262ae2;
    __cxa_atexit(FUN_00385e18,&DAT_0094b780,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b790);
    return &DAT_0094b780;
  }
  return &DAT_0094b780;
}


/* ELF VA 0x00285df0 | FUN_00385df0 */

void FUN_00385df0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x810979618f4359cd;
  }
  return;
}


/* ELF VA 0x00285e18 | FUN_00385e18 */

void FUN_00385e18(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00285e24 | FUN_00385e24 */

undefined * FUN_00385e24(void)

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
  uStack_48 = 0x5188a8410392e21d;
  local_50 = 0x34d9cdb13193c51d;
  uStack_38 = 0xb03f93e51d;
  uStack_40 = 0xa1b0a9d45ffd897f;
  local_33 = 0x39d9f1;
  uStack_30 = 0x610492e41d;
  if (((DAT_0094b7d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b7d0), iVar2 != 0)) {
    FUN_00385f10(&DAT_0094b7a8,&local_50);
    __cxa_atexit(FUN_00386048,&DAT_0094b7a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b7d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b7a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00285f10 | FUN_00385f10 */

void FUN_00385f10(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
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
  return;
}


/* ELF VA 0x00286048 | FUN_00386048 */

void FUN_00386048(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028605c | FUN_0038605c */

void FUN_0038605c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x61;
    param_1[1] = param_1[1] ^ 0x810979618f4359cd;
    *param_1 = *param_1 ^ 0x810979618f4359cd;
    param_1[3] = param_1[3] ^ 0x810979618f4359cd;
    param_1[2] = param_1[2] ^ 0x810979618f4359cd;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8f4359cd;
  }
  return;
}


/* ELF VA 0x002860b4 | FUN_003860b4 */

undefined8 * FUN_003860b4(void)

{
  int iVar1;
  
  if (((DAT_0094b7f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b7f8), iVar1 != 0)) {
    DAT_0094b7f0 = 1;
    DAT_0094b7e8 = 0x215ad1a469ebb43a;
    __cxa_atexit(FUN_0038616c,&DAT_0094b7e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b7f8);
    return &DAT_0094b7e8;
  }
  return &DAT_0094b7e8;
}


/* ELF VA 0x00286144 | FUN_00386144 */

void FUN_00386144(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x213fa5c5059bd715;
  }
  return;
}


/* ELF VA 0x0028616c | FUN_0038616c */

void FUN_0038616c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00286178 | FUN_00386178 */

undefined * FUN_00386178(void)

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
  uStack_48 = 0x8275e5b54b57c4;
  local_50 = 0x94ef1915bb4b4ac5;
  uStack_39 = 0x3f1015b84b6fc5a9;
  uStack_41 = 0xf1;
  uStack_40 = 0xee1515b94bf7a5;
  if (((DAT_0094b830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b830), iVar2 != 0)) {
    FUN_00386264(&DAT_0094b810,&local_50);
    __cxa_atexit(FUN_0038636c,&DAT_0094b810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b810;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00286264 | FUN_00386264 */

void FUN_00386264(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028636c | FUN_0038636c */

void FUN_0038636c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00286380 | FUN_00386380 */

void FUN_00386380(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0x213fa5c5059bd715;
    *param_1 = *param_1 ^ 0x213fa5c5059bd715;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x3f;
    param_1[2] = param_1[2] ^ 0x213fa5c5059bd715;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x59bd715;
  }
  return;
}


/* ELF VA 0x00286404 | FUN_00386404 */

undefined8 * FUN_00386404(void)

{
  int iVar1;
  
  if (((DAT_0094b850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b850), iVar1 != 0)) {
    DAT_0094b848 = 0x17519a9642b5374;
    __cxa_atexit(FUN_003864e8,&DAT_0094b848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b850);
    return &DAT_0094b848;
  }
  return &DAT_0094b848;
}


/* ELF VA 0x0028648c | FUN_0038648c */

void FUN_0038648c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x77;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x75;
    *param_1 = *param_1 ^ 0x115f355b;
  }
  return;
}


/* ELF VA 0x002864e8 | FUN_003864e8 */

void FUN_003864e8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002864f8 | FUN_003864f8 */

undefined * FUN_003864f8(void)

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
  uStack_48 = 0xce0b9a8eb58a;
  local_50 = 0xb9a4f60a9a8ea48b;
  uStack_3a = 0x7759c0e1e5dbeacb;
  uStack_42 = 0xeb55;
  uStack_40 = 0xa769c1e1e5e4;
  if (((DAT_0094b888 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b888), iVar2 != 0)) {
    FUN_003865e4(&DAT_0094b868,&local_50);
    __cxa_atexit(FUN_003866e4,&DAT_0094b868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b888);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b868;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002865e4 | FUN_003865e4 */

void FUN_003865e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002866e4 | FUN_003866e4 */

void FUN_003866e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002866f8 | FUN_003866f8 */

void FUN_003866f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x3b7577db115f355b;
    *param_1 = *param_1 ^ 0x3b7577db115f355b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xdb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x77;
    param_1[2] = param_1[2] ^ 0x3b7577db115f355b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x115f355b;
  }
  return;
}


/* ELF VA 0x0028676c | FUN_0038676c */

undefined8 * FUN_0038676c(void)

{
  int iVar1;
  
  if (((DAT_0094b8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b8b0), iVar1 != 0)) {
    DAT_0094b8aa = 1;
    DAT_0094b8a0 = 0xc00c2b746819436e;
    DAT_0094b8a8 = 0x2531;
    __cxa_atexit(FUN_0038684c,&DAT_0094b8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b8b0);
    return &DAT_0094b8a0;
  }
  return &DAT_0094b8a0;
}


/* ELF VA 0x00286804 | FUN_00386804 */

void FUN_00386804(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x25;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
  }
  return;
}


/* ELF VA 0x0028684c | FUN_0038684c */

void FUN_0038684c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028685c | FUN_0038685c */

undefined * FUN_0038685c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x2aa8f4c1b0bb9b91;
  local_50 = 0x17a9c0c0b8bbb491;
  uStack_38 = 0x7dcf919adcebf4fe;
  uStack_40 = 0x7d59f8c186ba9891;
  local_30 = 0xdd1f5ff;
  if (((DAT_0094b8f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b8f0), iVar2 != 0)) {
    FUN_0038694c(&DAT_0094b8c8,&local_50);
    __cxa_atexit(FUN_00386a7c,&DAT_0094b8c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b8f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b8c8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028694c | FUN_0038694c */

void FUN_0038694c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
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
  return;
}


/* ELF VA 0x00286a7c | FUN_00386a7c */

void FUN_00386a7c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00286a90 | FUN_00386a90 */

void FUN_00386a90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xad7941110d6b2541;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
    param_1[3] = param_1[3] ^ 0xad7941110d6b2541;
    param_1[2] = param_1[2] ^ 0xad7941110d6b2541;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xd6b2541;
  }
  return;
}


/* ELF VA 0x00286ad8 | FUN_00386ad8 */

undefined8 * FUN_00386ad8(void)

{
  int iVar1;
  
  if (((DAT_0094b918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b918), iVar1 != 0)) {
    DAT_0094b912 = 1;
    DAT_0094b908 = 0xfc5a8b00ab4c6808;
    DAT_0094b910 = 0x94b;
    __cxa_atexit(FUN_00386bb8,&DAT_0094b908,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b918);
    return &DAT_0094b908;
  }
  return &DAT_0094b908;
}


/* ELF VA 0x00286b70 | FUN_00386b70 */

void FUN_00386b70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 9;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
  }
  return;
}


/* ELF VA 0x00286bb8 | FUN_00386bb8 */

void FUN_00386bb8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00286bc8 | FUN_00386bc8 */

undefined * FUN_00386bc8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4dbd32d00f89d90a;
  local_40 = 0x23ef61be6de999f7;
  local_30 = 0x9d8f33d50fbed892;
  if (((DAT_0094b950 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b950), iVar2 != 0)) {
    FUN_00386cb4(&DAT_0094b930,&local_40);
    __cxa_atexit(FUN_00386d84,&DAT_0094b930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b950);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b930;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00286cb4 | FUN_00386cb4 */

void FUN_00386cb4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00286d84 | FUN_00386d84 */

void FUN_00386d84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00286d94 | FUN_00386d94 */

void FUN_00386d94(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x9d3fe36fdf390927;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
    param_1[2] = param_1[2] ^ 0x9d3fe36fdf390927;
  }
  return;
}


/* ELF VA 0x00286dd0 | FUN_00386dd0 */

undefined8 * FUN_00386dd0(void)

{
  int iVar1;
  
  if (((DAT_0094b978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b978), iVar1 != 0)) {
    DAT_0094b972 = 1;
    DAT_0094b968 = 0x5869684ae43e611c;
    DAT_0094b970 = 0x55e;
    __cxa_atexit(FUN_00386eac,&DAT_0094b968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b978);
    return &DAT_0094b968;
  }
  return &DAT_0094b968;
}


/* ELF VA 0x00286e68 | FUN_00386e68 */

void FUN_00386e68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 5;
    *param_1 = *param_1 ^ 0x31070921874b0533;
  }
  return;
}


/* ELF VA 0x00286eac | FUN_00386eac */

void FUN_00386eac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00286ebc | FUN_00386ebc */

undefined * FUN_00386ebc(void)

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
  uStack_48 = 0xd513;
  local_50 = 0x83d7b1f1369ba4e3;
  uStack_3e = 0x583e185d89157f1;
  uStack_46 = 0xe187d89457f4;
  uStack_40 = 0xd586;
  if (((DAT_0094b9b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094b9b0), iVar2 != 0)) {
    FUN_00386fa8(&DAT_0094b990,&local_50);
    __cxa_atexit(FUN_00387088,&DAT_0094b990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b9b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b990;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00286fa8 | FUN_00386fa8 */

void FUN_00386fa8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00287088 | FUN_00387088 */

void FUN_00387088(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028709c | FUN_0038709c */

void FUN_0038709c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x33;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 5;
    param_1[1] = param_1[1] ^ 0x31070921874b0533;
    *param_1 = *param_1 ^ 0x31070921874b0533;
    param_1[2] = param_1[2] ^ 0x31070921874b0533;
  }
  return;
}


/* ELF VA 0x002870f4 | FUN_003870f4 */

undefined8 * FUN_003870f4(void)

{
  int iVar1;
  
  if (((DAT_0094b9d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094b9d8), iVar1 != 0)) {
    DAT_0094b9d2 = 1;
    DAT_0094b9c8 = 0xcc465fd88a369f3c;
    DAT_0094b9d0 = 0xfb76;
    __cxa_atexit(FUN_003871d0,&DAT_0094b9c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094b9d8);
    return &DAT_0094b9c8;
  }
  return &DAT_0094b9c8;
}


/* ELF VA 0x0028718c | FUN_0038718c */

void FUN_0038718c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
  }
  return;
}


/* ELF VA 0x002871d0 | FUN_003871d0 */

void FUN_003871d0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002871e0 | FUN_003871e0 */

undefined * FUN_003871e0(void)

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
  uStack_48 = 0x719efb32386374c2;
  local_50 = 0x1dff9e63699269c3;
  uStack_38 = 0xff9e6369924ec3;
  uStack_40 = 0x1eff0b0339f12bab;
  local_31 = 0x1b;
  uStack_30 = 0x2f9b636b924bc3;
  if (((DAT_0094ba18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ba18), iVar2 != 0)) {
    FUN_003872cc(&DAT_0094b9f0,&local_50);
    __cxa_atexit(FUN_00387414,&DAT_0094b9f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ba18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094b9f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002872cc | FUN_003872cc */

void FUN_003872cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00287414 | FUN_00387414 */

void FUN_00387414(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00287428 | FUN_00387428 */

void FUN_00387428(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb3;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2b;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x2f;
    param_1[1] = param_1[1] ^ 0xa12f2bb3e943fb13;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    param_1[3] = param_1[3] ^ 0xa12f2bb3e943fb13;
    param_1[2] = param_1[2] ^ 0xa12f2bb3e943fb13;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x002874a0 | FUN_003874a0 */

undefined8 * FUN_003874a0(void)

{
  int iVar1;
  
  if (((DAT_0094ba40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ba40), iVar1 != 0)) {
    DAT_0094ba30 = 0xa7ec9afd431aeb9e;
    DAT_0094ba38 = 0x1b1;
    __cxa_atexit(FUN_00387568,&DAT_0094ba30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ba40);
    return &DAT_0094ba30;
  }
  return &DAT_0094ba30;
}


/* ELF VA 0x00287530 | FUN_00387530 */

void FUN_00387530(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
  }
  return;
}


/* ELF VA 0x00287568 | FUN_00387568 */

void FUN_00387568(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00287578 | FUN_00387578 */

undefined * FUN_00387578(void)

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
  uStack_48 = 0x1f3f2ba9bbaa1f60;
  local_50 = 0x7a5f4f5987ab0061;
  uStack_38 = 0xcf0f2a39e7f84c30;
  uStack_40 = 0x1e0e2a3ce7fa4c0b;
  if (((DAT_0094ba80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ba80), iVar2 != 0)) {
    FUN_0038765c(&DAT_0094ba58,&local_50);
    __cxa_atexit(FUN_0038776c,&DAT_0094ba58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ba80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094ba58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028765c | FUN_0038765c */

void FUN_0038765c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028776c | FUN_0038776c */

void FUN_0038776c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028777c | FUN_0038777c */

void FUN_0038777c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xcf8ffb89377b9db1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
    param_1[3] = param_1[3] ^ 0xcf8ffb89377b9db1;
    param_1[2] = param_1[2] ^ 0xcf8ffb89377b9db1;
  }
  return;
}


/* ELF VA 0x002877a8 | FUN_003877a8 */

undefined8 * FUN_003877a8(void)

{
  int iVar1;
  
  if (((DAT_0094baa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094baa8), iVar1 != 0)) {
    DAT_0094ba98 = 0x85defa41a93427a0;
    DAT_0094baa0 = 0xa93c35ea;
    DAT_0094baa4 = 0x135;
    __cxa_atexit(FUN_00387898,&DAT_0094ba98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094baa8);
    return &DAT_0094ba98;
  }
  return &DAT_0094ba98;
}


/* ELF VA 0x00287844 | FUN_00387844 */

void FUN_00387844(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdd55518f;
  }
  return;
}


/* ELF VA 0x00287898 | FUN_00387898 */

void FUN_00387898(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002878a8 | FUN_003878a8 */

undefined * FUN_003878a8(void)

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
  uStack_48 = 0x6d6c25e55f84eb5f;
  local_50 = 0x5d6d2fe56885f15f;
  uStack_38 = 0x4ab40cd4803a;
  uStack_40 = 0x3d3c4a8f0de581af;
  local_32 = 0x3d3e;
  uStack_30 = 0x9b850dd5803f;
  if (((DAT_0094bae8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bae8), iVar2 != 0)) {
    FUN_00387994(&DAT_0094bac0,&local_50);
    __cxa_atexit(FUN_00387ad4,&DAT_0094bac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bae8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bac0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00287994 | FUN_00387994 */

void FUN_00387994(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00287ad4 | FUN_00387ad4 */

void FUN_00387ad4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00287ae8 | FUN_00387ae8 */

void FUN_00387ae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x35;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x9b;
    param_1[1] = param_1[1] ^ 0xedbd9b35dd55518f;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
    param_1[3] = param_1[3] ^ 0xedbd9b35dd55518f;
    param_1[2] = param_1[2] ^ 0xedbd9b35dd55518f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdd55518f;
  }
  return;
}


/* ELF VA 0x00287b50 | FUN_00387b50 */

undefined8 * FUN_00387b50(void)

{
  int iVar1;
  
  if (((DAT_0094bb10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bb10), iVar1 != 0)) {
    DAT_0094bb0c = 1;
    DAT_0094bb00 = 0xb3cc22f7b1fe6fe0;
    DAT_0094bb08 = 0xc5f97fa0;
    __cxa_atexit(FUN_00387c30,&DAT_0094bb00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bb10);
    return &DAT_0094bb00;
  }
  return &DAT_0094bb00;
}


/* ELF VA 0x00287bec | FUN_00387bec */

void FUN_00387bec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc59f19cf;
  }
  return;
}


/* ELF VA 0x00287c30 | FUN_00387c30 */

void FUN_00387c30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00287c40 | FUN_00387c40 */

undefined * FUN_00387c40(void)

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
  uStack_48 = 0x933315bf951e;
  local_50 = 0x597ecc52784fb81f;
  uStack_3a = 0x4303142fc94c0a2e;
  uStack_42 = 0xa15;
  uStack_40 = 0x9202142ac94e;
  if (((DAT_0094bb48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bb48), iVar2 != 0)) {
    FUN_00387d2c(&DAT_0094bb28,&local_50);
    __cxa_atexit(FUN_00387e2c,&DAT_0094bb28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bb48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bb28;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00287d2c | FUN_00387d2c */

void FUN_00387d2c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00287e2c | FUN_00387e2c */

void FUN_00387e2c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00287e40 | FUN_00387e40 */

void FUN_00387e40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xdbaf4383c59f19cf;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x43;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x83;
    param_1[2] = param_1[2] ^ 0xdbaf4383c59f19cf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc59f19cf;
  }
  return;
}


/* ELF VA 0x00287eb4 | FUN_00387eb4 */

undefined8 * FUN_00387eb4(void)

{
  int iVar1;
  
  if (((DAT_0094bb70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bb70), iVar1 != 0)) {
    DAT_0094bb68 = 1;
    DAT_0094bb60 = 0xc7abb49f2366afa0;
    __cxa_atexit(FUN_00387f6c,&DAT_0094bb60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bb70);
    return &DAT_0094bb60;
  }
  return &DAT_0094bb60;
}


/* ELF VA 0x00287f44 | FUN_00387f44 */

void FUN_00387f44(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
  }
  return;
}


/* ELF VA 0x00287f6c | FUN_00387f6c */

void FUN_00387f6c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00287f78 | FUN_00387f78 */

undefined * FUN_00387f78(void)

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
  uStack_38 = 0x3f44687b5173d;
  local_40 = 0x17f3a392157baec7;
  uStack_31 = 0x75;
  uStack_30 = 0xd3602deddf4c5e;
  if (((DAT_0094bba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bba0), iVar2 != 0)) {
    FUN_00388064(&DAT_0094bb88,&local_40);
    __cxa_atexit(FUN_0038812c,&DAT_0094bb88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bba0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bb88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00288064 | FUN_00388064 */

void FUN_00388064(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028812c | FUN_0038812c */

void FUN_0038812c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0028813c | FUN_0038813c */

void FUN_0038813c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdb;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xc7d3dbfd570fc78f;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x570fc78f;
  }
  return;
}


/* ELF VA 0x002881ac | FUN_003881ac */

undefined8 * FUN_003881ac(void)

{
  int iVar1;
  
  if (((DAT_0094bbc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bbc0), iVar1 != 0)) {
    DAT_0094bbb8 = 0x165075ff14658dc;
    __cxa_atexit(FUN_00388290,&DAT_0094bbb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bbc0);
    return &DAT_0094bbb8;
  }
  return &DAT_0094bbb8;
}


/* ELF VA 0x00288234 | FUN_00388234 */

void FUN_00388234(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x65;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x65;
    *param_1 = *param_1 ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x00288290 | FUN_00388290 */

void FUN_00388290(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002882a0 | FUN_003882a0 */

undefined * FUN_003882a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x850c2d1705f29e23;
  local_40 = 0x4db5d2e735f38b23;
  local_30 = 0x855b44b1;
  if (((DAT_0094bbf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bbf0), iVar2 != 0)) {
    FUN_00388390(&DAT_0094bbd8,&local_40);
    __cxa_atexit(FUN_00388440,&DAT_0094bbd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bbf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bbd8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00288390 | FUN_00388390 */

void FUN_00388390(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00288440 | FUN_00388440 */

void FUN_00388440(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00288450 | FUN_00388450 */

void FUN_00388450(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x00288494 | FUN_00388494 */

undefined8 * FUN_00388494(void)

{
  int iVar1;
  
  if (((DAT_0094bc18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bc18), iVar1 != 0)) {
    DAT_0094bc08 = 0xa34a42c04f3ef236;
    DAT_0094bc10 = 0x119;
    __cxa_atexit(FUN_0038855c,&DAT_0094bc08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bc18);
    return &DAT_0094bc08;
  }
  return &DAT_0094bc08;
}


/* ELF VA 0x00288524 | FUN_00388524 */

void FUN_00388524(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *param_1 = *param_1 ^ 0xcf2529af23519919;
  }
  return;
}


/* ELF VA 0x0028855c | FUN_0038855c */

void FUN_0038855c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028856c | FUN_0038856c */

undefined * FUN_0038856c(void)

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
  uStack_48 = 0xf910f37121c9;
  local_50 = 0x75f5aa7e91810ec9;
  uStack_3a = 0x2920f2e949a41f95;
  uStack_42 = 0x1f9b;
  uStack_40 = 0xf91bf3e149a6;
  if (((DAT_0094bc50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bc50), iVar2 != 0)) {
    FUN_00388658(&DAT_0094bc30,&local_50);
    __cxa_atexit(FUN_00388758,&DAT_0094bc30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bc50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bc30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00288658 | FUN_00388658 */

void FUN_00388658(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00288758 | FUN_00388758 */

void FUN_00388758(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028876c | FUN_0038876c */

void FUN_0038876c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcf2529af23519919;
    *param_1 = *param_1 ^ 0xcf2529af23519919;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xaf;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x29;
    param_1[2] = param_1[2] ^ 0xcf2529af23519919;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x23519919;
  }
  return;
}


/* ELF VA 0x002887e4 | FUN_003887e4 */

undefined8 * FUN_003887e4(void)

{
  int iVar1;
  
  if (((DAT_0094bc70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bc70), iVar1 != 0)) {
    DAT_0094bc68 = 0x117ce14fc0f67ca;
    __cxa_atexit(FUN_003888c8,&DAT_0094bc68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bc70);
    return &DAT_0094bc68;
  }
  return &DAT_0094bc68;
}


/* ELF VA 0x0028886c | FUN_0038886c */

void FUN_0038886c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xab;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x17;
    *param_1 = *param_1 ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x002888c8 | FUN_003888c8 */

void FUN_003888c8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002888d8 | FUN_003888d8 */

undefined * FUN_003888d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5372ba628ad9234;
  local_40 = 0x6cc71ea71dacb135;
  local_30 = 0xd59b7acc4dfec25a;
  if (((DAT_0094bca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bca8), iVar2 != 0)) {
    FUN_003889c4(&DAT_0094bc88,&local_40);
    __cxa_atexit(FUN_00388a94,&DAT_0094bc88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bca8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bc88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002889c4 | FUN_003889c4 */

void FUN_003889c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00288a94 | FUN_00388a94 */

void FUN_00388a94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00288aa4 | FUN_00388aa4 */

void FUN_00388aa4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xd517ab779d7d13e5;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    param_1[2] = param_1[2] ^ 0xd517ab779d7d13e5;
  }
  return;
}


/* ELF VA 0x00288ae0 | FUN_00388ae0 */

undefined8 * FUN_00388ae0(void)

{
  int iVar1;
  
  if (((DAT_0094bcd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bcd0), iVar1 != 0)) {
    DAT_0094bcc8 = 1;
    DAT_0094bcc0 = 0xd13572784310f560;
    __cxa_atexit(FUN_00388b98,&DAT_0094bcc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bcd0);
    return &DAT_0094bcc0;
  }
  return &DAT_0094bcc0;
}


/* ELF VA 0x00288b70 | FUN_00388b70 */

void FUN_00388b70(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
  }
  return;
}


/* ELF VA 0x00288b98 | FUN_00388b98 */

void FUN_00388b98(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00288ba4 | FUN_00388ba4 */

undefined * FUN_00388ba4(void)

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
  uStack_48 = 0xf1ebcbaaf95d299f;
  local_50 = 0x538aa2c797ad039f;
  uStack_38 = 0xd1dbcaa2f9cf41cf;
  uStack_40 = 0xeecb96f850dc0b;
  if (((DAT_0094bd10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bd10), iVar2 != 0)) {
    FUN_00388c88(&DAT_0094bce8,&local_50);
    __cxa_atexit(FUN_00388d98,&DAT_0094bce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bd10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bce8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00288c88 | FUN_00388c88 */

void FUN_00388c88(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00288d98 | FUN_00388d98 */

void FUN_00388d98(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00288da8 | FUN_00388da8 */

void FUN_00388da8(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xd15b1b17297d914f;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    param_1[3] = param_1[3] ^ 0xd15b1b17297d914f;
    param_1[2] = param_1[2] ^ 0xd15b1b17297d914f;
  }
  return;
}


/* ELF VA 0x00288dd4 | FUN_00388dd4 */

undefined8 * FUN_00388dd4(void)

{
  int iVar1;
  
  if (((DAT_0094bd38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bd38), iVar1 != 0)) {
    DAT_0094bd30 = 1;
    DAT_0094bd28 = 0x5d94abbae66598a;
    __cxa_atexit(FUN_00388e8c,&DAT_0094bd28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bd38);
    return &DAT_0094bd28;
  }
  return &DAT_0094bd28;
}


/* ELF VA 0x00288e64 | FUN_00388e64 */

void FUN_00388e64(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
  }
  return;
}


/* ELF VA 0x00288e8c | FUN_00388e8c */

void FUN_00388e8c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00288e98 | FUN_00388e98 */

undefined * FUN_00388e98(void)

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
  uStack_48 = 0x847caf1249dabe74;
  local_50 = 0xb87da3127edbaf75;
  uStack_38 = 0xd52df2761b8aec88;
  uStack_40 = 0x48e903421a2bb274;
  local_30 = 0x51df3431abeed17;
  if (((DAT_0094bd80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bd80), iVar2 != 0)) {
    FUN_00388f84(&DAT_0094bd50,&local_50);
    __cxa_atexit(FUN_003890d4,&DAT_0094bd50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bd80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bd50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00288f84 | FUN_00388f84 */

void FUN_00388f84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002890d4 | FUN_003890d4 */

void FUN_003890d4(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002890e8 | FUN_003890e8 */

void FUN_003890e8(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x5ad23c3cb0b3da5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
    param_1[3] = param_1[3] ^ 0x5ad23c3cb0b3da5;
    param_1[2] = param_1[2] ^ 0x5ad23c3cb0b3da5;
    param_1[4] = param_1[4] ^ 0x5ad23c3cb0b3da5;
  }
  return;
}


/* ELF VA 0x00289128 | FUN_00389128 */

undefined8 * FUN_00389128(void)

{
  int iVar1;
  
  if (((DAT_0094bda0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bda0), iVar1 != 0)) {
    DAT_0094bd98 = 0x1e3250821a58188;
    __cxa_atexit(FUN_0038920c,&DAT_0094bd98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bda0);
    return &DAT_0094bd98;
  }
  return &DAT_0094bd98;
}


/* ELF VA 0x002891b0 | FUN_003891b0 */

void FUN_003891b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x57;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xe3;
    *param_1 = *param_1 ^ 0x43d5e9a7;
  }
  return;
}


/* ELF VA 0x0028920c | FUN_0038920c */

void FUN_0038920c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028921c | FUN_0038921c */

undefined * FUN_0038921c(void)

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
  uStack_58 = 0x835887d7936a3987;
  local_60 = 0xdc32e9b9f1054877;
  uStack_48 = 0xf5b9ef;
  uStack_50 = 0x735387d393543819;
  uStack_3d = 0xd55277e933dcb8f1;
  local_45 = 0x835987db93;
  uStack_40 = 0x5c61c;
  if (((DAT_0094bde8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bde8), iVar2 != 0)) {
    FUN_00389308(&DAT_0094bdb8,&local_60);
    __cxa_atexit(FUN_00389470,&DAT_0094bdb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bde8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bdb8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00289308 | FUN_00389308 */

void FUN_00389308(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00289470 | FUN_00389470 */

void FUN_00389470(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00289484 | FUN_00389484 */

undefined8 * FUN_00389484(void)

{
  int iVar1;
  
  if (((DAT_0094be10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094be10), iVar1 != 0)) {
    DAT_0094be00 = 0xc6655185601811f8;
    DAT_0094be08 = 0x17911af;
    __cxa_atexit(FUN_00389570,&DAT_0094be00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094be10);
    return &DAT_0094be00;
  }
  return &DAT_0094be00;
}


/* ELF VA 0x00289518 | FUN_00389518 */

void FUN_00389518(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x65;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x79;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
  }
  return;
}


/* ELF VA 0x00289570 | FUN_00389570 */

void FUN_00389570(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00289580 | FUN_00389580 */

undefined * FUN_00389580(void)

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
  uStack_48 = 0x1bd4f59e706;
  local_50 = 0x22c09b3db2a9c707;
  uStack_3a = 0x2156d7c3b55c72a3;
  uStack_42 = 0x11c1;
  uStack_40 = 0xf1c2bca9df07;
  if (((DAT_0094be48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094be48), iVar2 != 0)) {
    FUN_0038966c(&DAT_0094be28,&local_50);
    __cxa_atexit(FUN_0038976c,&DAT_0094be28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094be48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094be28;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028966c | FUN_0038966c */

void FUN_0038966c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028976c | FUN_0038976c */

void FUN_0038976c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00289780 | FUN_00389780 */

void FUN_00389780(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xed;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x21;
    param_1[2] = param_1[2] ^ 0xa31121ed077965d7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x77965d7;
  }
  return;
}


/* ELF VA 0x002897f8 | FUN_003897f8 */

undefined8 * FUN_003897f8(void)

{
  int iVar1;
  
  if (((DAT_0094be70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094be70), iVar1 != 0)) {
    DAT_0094be68 = 1;
    DAT_0094be60 = 0x939336dab89e5b08;
    __cxa_atexit(FUN_003898b0,&DAT_0094be60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094be70);
    return &DAT_0094be60;
  }
  return &DAT_0094be60;
}


/* ELF VA 0x00289888 | FUN_00389888 */

void FUN_00389888(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
  }
  return;
}


/* ELF VA 0x002898b0 | FUN_003898b0 */

void FUN_003898b0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002898bc | FUN_003898bc */

undefined * FUN_003898bc(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x425d879d602facf6;
  local_60 = 0x1132d66c5d2eb1f7;
  uStack_48 = 0x5d87090fdf9ff7;
  uStack_50 = 0x2933ef6d622f0fa5;
  uStack_39 = 0xe3ef6d652faef62d;
  local_41 = 0xb3;
  uStack_40 = 0x33ec6d612f90f7;
  if (((DAT_0094beb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094beb8), iVar2 != 0)) {
    FUN_003899a8(&DAT_0094be88,&local_60);
    __cxa_atexit(FUN_00389b30,&DAT_0094be88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094beb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094be88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002899a8 | FUN_003899a8 */

void FUN_003899a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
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
  return;
}


/* ELF VA 0x00289b30 | FUN_00389b30 */

void FUN_00389b30(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00289b44 | FUN_00389b44 */

undefined8 * FUN_00389b44(void)

{
  int iVar1;
  
  if (((DAT_0094bee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bee0), iVar1 != 0)) {
    DAT_0094beda = 1;
    DAT_0094bed0 = 0x7314f75dee5aa172;
    DAT_0094bed8 = 0xd535;
    __cxa_atexit(FUN_00389c24,&DAT_0094bed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bee0);
    return &DAT_0094bed0;
  }
  return &DAT_0094bed0;
}


/* ELF VA 0x00289bdc | FUN_00389bdc */

void FUN_00389bdc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
  }
  return;
}


/* ELF VA 0x00289c24 | FUN_00389c24 */

void FUN_00389c24(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00289c34 | FUN_00389c34 */

undefined * FUN_00389c34(void)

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
  uStack_48 = 0xdc571539eb688d;
  local_50 = 0xbfb307e431eb7d8d;
  uStack_39 = 0x63d77da98305e7d7;
  uStack_41 = 0xd7;
  uStack_40 = 0xe2568b598005e3;
  if (((DAT_0094bf18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bf18), iVar2 != 0)) {
    FUN_00389d20(&DAT_0094bef8,&local_50);
    __cxa_atexit(FUN_00389e28,&DAT_0094bef8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bf18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bef8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00289d20 | FUN_00389d20 */

void FUN_00389d20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00289e28 | FUN_00389e28 */

void FUN_00389e28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00289e3c | FUN_00389e3c */

void FUN_00389e3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[1] = param_1[1] ^ 0x7638735893bd55d;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x35;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x87;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 99;
    param_1[2] = param_1[2] ^ 0x7638735893bd55d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x893bd55d;
  }
  return;
}


/* ELF VA 0x00289ec0 | FUN_00389ec0 */

undefined8 * FUN_00389ec0(void)

{
  int iVar1;
  
  if (((DAT_0094bf40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bf40), iVar1 != 0)) {
    DAT_0094bf30 = 0x3bdfa59bccf4bb90;
    DAT_0094bf38 = 0x1bf;
    __cxa_atexit(FUN_00389f84,&DAT_0094bf30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bf40);
    return &DAT_0094bf30;
  }
  return &DAT_0094bf30;
}


/* ELF VA 0x00289f50 | FUN_00389f50 */

void FUN_00389f50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
  }
  return;
}


/* ELF VA 0x00289f84 | FUN_00389f84 */

void FUN_00389f84(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00289f94 | FUN_00389f94 */

undefined * FUN_00389f94(void)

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
  uStack_48 = 0x805d31b454d6e;
  local_50 = 0xf167542220445d6f;
  uStack_39 = 0xb785bb8b2d1f059f;
  uStack_41 = 0x9f;
  uStack_40 = 0x36044d7b2e1f01;
  if (((DAT_0094bf78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bf78), iVar2 != 0)) {
    FUN_0038a080(&DAT_0094bf58,&local_50);
    __cxa_atexit(FUN_0038a188,&DAT_0094bf58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bf78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bf58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028a080 | FUN_0038a080 */

void FUN_0038a080(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028a188 | FUN_0038a188 */

void FUN_0038a188(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028a19c | FUN_0038a19c */

void FUN_0038a19c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xb7;
    param_1[2] = param_1[2] ^ 0x4fb7d5f3ab95cfbf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xab95cfbf;
  }
  return;
}


/* ELF VA 0x0028a220 | FUN_0038a220 */

undefined8 * FUN_0038a220(void)

{
  int iVar1;
  
  if (((DAT_0094bfa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094bfa0), iVar1 != 0)) {
    DAT_0094bf90 = 0xc7abaeca10f85710;
    DAT_0094bf98 = 0x13f;
    __cxa_atexit(FUN_0038a2e4,&DAT_0094bf90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bfa0);
    return &DAT_0094bf90;
  }
  return &DAT_0094bf90;
}


/* ELF VA 0x0028a2b0 | FUN_0038a2b0 */

void FUN_0038a2b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *param_1 = *param_1 ^ 0xabdfdba57799233f;
  }
  return;
}


/* ELF VA 0x0028a2e4 | FUN_0038a2e4 */

void FUN_0038a2e4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028a2f4 | FUN_0038a2f4 */

undefined * FUN_0038a2f4(void)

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
  uStack_48 = 0x9bef;
  local_50 = 0x220e6075c94981ef;
  uStack_3e = 0x23877b650b19a729;
  uStack_46 = 0x7aff6b75ca49;
  uStack_40 = 0xf3bf;
  if (((DAT_0094bfd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094bfd8), iVar2 != 0)) {
    FUN_0038a3e0(&DAT_0094bfb8,&local_50);
    __cxa_atexit(FUN_0038a4c0,&DAT_0094bfb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094bfd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094bfb8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028a3e0 | FUN_0038a3e0 */

void FUN_0038a3e0(undefined1 *param_1,undefined1 *param_2)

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

