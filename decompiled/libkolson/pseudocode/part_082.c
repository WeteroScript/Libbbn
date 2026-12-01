/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006ba7e4 | FUN_007ba7e4 */

void FUN_007ba7e4(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
                    /* catch() { ... } // from try @ 007ba718 with catch @ 007ba804 */
                    /* catch() { ... } // from try @ 007ba868 with catch @ 007ba81c */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0x14,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
                    /* try { // try from 007ba864 to 008ba867 has its CatchHandler @ 007ba8e0 */
                    /* try { // try from 007ba868 to 008ba8f7 has its CatchHandler @ 007ba81c */
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
                    /* catch() { ... } // from try @ 007ba864 with catch @ 007ba8e0 */
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x14);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
                    /* try { // try from 007ba954 to 008baa3b has its CatchHandler @ 007ba954
                       catch() { ... } // from try @ 007ba954 with catch @ 007ba954
                       catch() { ... } // from try @ 007baa68 with catch @ 007ba954
                       catch() { ... } // from try @ 007bab14 with catch @ 007ba954
                       catch() { ... } // from try @ 007bab88 with catch @ 007ba954
                       catch() { ... } // from try @ 007bac1c with catch @ 007ba954
                       catch() { ... } // from try @ 007bac68 with catch @ 007ba954
                       catch() { ... } // from try @ 007bad00 with catch @ 007ba954 */
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006ba9b0 | FUN_007ba9b0 */

void FUN_007ba9b0(int param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  lVar2 = DAT_00993190;
  piVar1 = (int *)(DAT_00993190 + 0x40ac);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    if ((*(long *)(DAT_00993190 + 0x4060) != 0) &&
       (iVar3 == *(int *)(*(long *)(DAT_00993190 + 0x4060) + 0x8c))) {
      if ((*(byte *)(DAT_00993190 + 0x6084) & 1) != 0) {
        FUN_007b2504("SetActiveID() cancel MovingWindow\n");
        iVar3 = *piVar1;
      }
      *(undefined8 *)(lVar2 + 0x4060) = 0;
    }
    if (*(int *)(lVar2 + 0x4f30) == iVar3) {
      FUN_0080656c(iVar3);
      iVar3 = *piVar1;
    }
  }
  *(bool *)(lVar2 + 0x40b8) = iVar3 != param_1;
                    /* try { // try from 007baa3c to 008baa4b has its CatchHandler @ 007bad28 */
  if (iVar3 == param_1) goto LAB_007baaa0;
  if ((*(byte *)(lVar2 + 0x6084) & 1) != 0) {
    if (*(long *)(lVar2 + 0x40c8) == 0) {
                    /* try { // try from 007baa68 to 008baaf3 has its CatchHandler @ 007ba954 */
      puVar4 = &DAT_0016f83a;
      if (param_2 == 0) goto LAB_007baa70;
LAB_007baa5c:
      puVar5 = *(undefined1 **)(param_2 + 8);
                    /* try { // try from 007baa60 to 008baa67 has its CatchHandler @ 007bad38 */
    }
    else {
      puVar4 = *(undefined1 **)(*(long *)(lVar2 + 0x40c8) + 8);
      if (param_2 != 0) goto LAB_007baa5c;
LAB_007baa70:
      puVar5 = &DAT_0016f83a;
    }
    FUN_007b2504("SetActiveID() old:0x%08X (window \"%s\") -> new:0x%08X (window \"%s\")\n",iVar3,
                 puVar4,param_1,puVar5);
  }
  *(undefined4 *)(lVar2 + 0x40b4) = 0;
  *(undefined2 *)(lVar2 + 0x40bb) = 0;
  *(undefined1 *)(lVar2 + 0x40bf) = 0xff;
  if (param_1 != 0) {
    *(int *)(lVar2 + 0x40e8) = param_1;
    *(undefined4 *)(lVar2 + 0x40ec) = 0;
  }
LAB_007baaa0:
  *piVar1 = param_1;
  *(undefined2 *)(lVar2 + 0x40b9) = 0;
  *(long *)(lVar2 + 0x40c8) = param_2;
  *(undefined2 *)(lVar2 + 0x40bd) = 0;
  if (param_1 != 0) {
    *(int *)(lVar2 + 0x40b0) = param_1;
    if ((*(int *)(lVar2 + 0x4b74) == param_1) || (*(int *)(lVar2 + 0x4d24) == param_1)) {
      uVar6 = *(undefined4 *)(lVar2 + 0x4ba8);
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(lVar2 + 0x40d0) = uVar6;
  }
  *(undefined4 *)(lVar2 + 0x49b0) = 0;
  *(undefined1 *)(lVar2 + 0x49b4) = 0;
  *(undefined4 *)(lVar2 + 0x49bc) = 0;
                    /* try { // try from 007baaf4 to 008bab13 has its CatchHandler @ 007bad50 */
  return;
}


/* ELF VA 0x006bab00 | FUN_007bab00 */

void FUN_007bab00(void)

{
  FUN_007ba9b0(0,0);
  return;
}


/* ELF VA 0x006bab10 | FUN_007bab10 */

void FUN_007bab10(int param_1)

{
  long lVar1;
  
                    /* try { // try from 007bab14 to 008bab47 has its CatchHandler @ 007ba954 */
  lVar1 = DAT_00993190;
  *(int *)(DAT_00993190 + 0x4098) = param_1;
  *(undefined1 *)(lVar1 + 0x40a8) = 0;
  if ((param_1 != 0) && (*(int *)(lVar1 + 0x409c) != param_1)) {
    *(undefined8 *)(lVar1 + 0x40a0) = 0;
  }
  return;
}


/* ELF VA 0x006bab44 | FUN_007bab44 */

void FUN_007bab44(int param_1)

{
  long lVar1;
  
                    /* try { // try from 007bab48 to 008bab87 has its CatchHandler @ 007bad2c */
  lVar1 = DAT_00993190;
  if (0 < *(short *)(DAT_00993190 + 0x5eee)) {
    return;
  }
  if (*(int *)(DAT_00993190 + 0x40ac) == param_1 || *(int *)(DAT_00993190 + 0x40ac) == 0) {
    *(undefined2 *)(DAT_00993190 + 0x40bc) = 0x101;
  }
                    /* try { // try from 007bab88 to 008bac0b has its CatchHandler @ 007ba954 */
  *(uint *)(lVar1 + 0x4a00) = *(uint *)(lVar1 + 0x4a00) | 4;
  return;
}


/* ELF VA 0x006bab90 | FUN_007bab90 */

undefined8 FUN_007bab90(uint param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  
  lVar3 = DAT_00993190;
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  if (((*(char *)(DAT_00993190 + 0x4bbb) == '\0') || ((param_1 >> 0xb & 1) != 0)) ||
     (*(char *)(DAT_00993190 + 0x4bba) != '\0')) {
    if ((*(uint *)(DAT_00993190 + 0x4a00) & 1) == 0) {
      return 0;
    }
    if ((param_1 >> 0xc & 1) != 0) {
                    /* try { // try from 007bac0c to 008bac1b has its CatchHandler @ 007bad40 */
      uVar1 = *(uint *)(DAT_00993190 + 0x3d50);
      if ((param_1 & 0x1c000) != 0) {
        uVar1 = *(uint *)(DAT_00993190 + 0x3d50) & 0xfffe2fff;
      }
      param_1 = uVar1 | param_1;
    }
                    /* try { // try from 007bac1c to 008bac63 has its CatchHandler @ 007ba954 */
    if ((*(long *)(DAT_00993190 + 0x4048) != lVar5) &&
       ((param_1 & 0x200) == 0 && (*(uint *)(DAT_00993190 + 0x4a00) & 0x80) == 0)) {
      return 0;
    }
    iVar4 = *(int *)(DAT_00993190 + 0x49f8);
                    /* try { // try from 007bac64 to 008bac67 has its CatchHandler @ 007bad00 */
    if ((((param_1 >> 7 & 1) == 0) && (iVar2 = *(int *)(DAT_00993190 + 0x40ac), iVar2 != 0)) &&
       ((iVar2 != iVar4 &&
        ((*(char *)(DAT_00993190 + 0x40b9) == '\0' && (iVar2 != *(int *)(lVar5 + 0x8c))))))) {
      return 0;
    }
                    /* try { // try from 007bac68 to 008bac9f has its CatchHandler @ 007ba954 */
                    /* try { // try from 007baca0 to 008bacab has its CatchHandler @ 007bad18 */
    if (((((*(long *)(DAT_00993190 + 0x4b60) != 0) &&
          (lVar6 = *(long *)(*(long *)(DAT_00993190 + 0x4b60) + 0x390), lVar6 != 0)) &&
         (*(char *)(lVar6 + 0xcb) != '\0')) && (lVar7 = *(long *)(lVar5 + 0x390), lVar6 != lVar7))
       && ((((*(uint *)(lVar6 + 0x14) >> 0x1b & 1) != 0 ||
            (((param_1 >> 5 & 1) == 0 && ((*(uint *)(lVar6 + 0x14) >> 0x1a & 1) != 0)))) &&
           (*(long *)(lVar7 + 0x390) != lVar6)))) {
      do {
        if (lVar7 == lVar6) goto LAB_007bacc0;
        lVar7 = *(long *)(lVar7 + 0x388);
      } while (lVar7 != 0);
      if ((*(byte *)(DAT_00993190 + 0x49fd) & 1) == 0) {
        return 0;
      }
    }
LAB_007bacc0:
                    /* try { // try from 007bacc0 to 008baccb has its CatchHandler @ 007bad14 */
    if (((param_1 >> 10 & 1) == 0) && ((*(uint *)(DAT_00993190 + 0x49fc) >> 2 & 1) != 0)) {
      return 0;
    }
    if ((iVar4 == *(int *)(lVar5 + 0x8c)) && (*(char *)(lVar5 + 0xcc) != '\0')) {
      return 0;
    }
    if (((((param_1 >> 8 & 1) == 0) && ((*(uint *)(DAT_00993190 + 0x49fc) >> 9 & 1) != 0)) &&
        (iVar4 != 0)) && (*(int *)(DAT_00993190 + 0x409c) != iVar4)) {
      return 0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 007bac64 with catch @ 007bad00
                       try { // try from 007bad00 to 008bad87 has its CatchHandler @ 007ba954 */
    if ((((param_1 >> 10 & 1) == 0) && ((*(uint *)(DAT_00993190 + 0x49fc) >> 2 & 1) != 0)) ||
       ((iVar4 = *(int *)(DAT_00993190 + 0x4b68), iVar4 == 0 ||
        (iVar4 != *(int *)(DAT_00993190 + 0x49f8))))) {
      return 0;
    }
                    /* catch() { ... } // from try @ 007bacc0 with catch @ 007bad14 */
    if ((param_1 >> 0xc & 1) != 0) {
                    /* catch() { ... } // from try @ 007baca0 with catch @ 007bad18 */
                    /* catch() { ... } // from try @ 007baa3c with catch @ 007bad28 */
      uVar1 = *(uint *)(DAT_00993190 + 0x3d54);
                    /* catch() { ... } // from try @ 007bab48 with catch @ 007bad2c
                       catch() { ... } // from try @ 007bacf8 with catch @ 007bad2c */
      if ((param_1 & 0x1c000) != 0) {
        uVar1 = *(uint *)(DAT_00993190 + 0x3d54) & 0xfffe2fff;
      }
      param_1 = uVar1 | param_1;
    }
  }
  if ((param_1 >> 0x10 & 1) == 0) {
                    /* catch() { ... } // from try @ 007baa60 with catch @ 007bad38 */
    fVar8 = 0.0;
    if ((param_1 >> 0xf & 1) != 0) {
                    /* catch() { ... } // from try @ 007bac0c with catch @ 007bad40 */
      fVar8 = *(float *)(DAT_00993190 + 0x3d48);
    }
  }
  else {
    fVar8 = *(float *)(DAT_00993190 + 0x3d4c);
  }
                    /* catch() { ... } // from try @ 007baaf4 with catch @ 007bad50 */
  if (((param_1 >> 0xd & 1) != 0) || (0.0 < fVar8)) {
    if (iVar4 == 0) {
      iVar4 = FUN_007bade4(lVar5,DAT_00993190 + 0x4a04);
    }
    if (((param_1 >> 0x11 & 1) != 0) && (*(int *)(lVar3 + 0x4f04) != iVar4)) {
                    /* catch() { ... } // from try @ 007badd4 with catch @ 007bad88 */
      *(undefined4 *)(lVar3 + 0x4f08) = 0;
    }
    *(int *)(lVar3 + 0x4f00) = iVar4;
    if ((((param_1 >> 0xd & 1) != 0) && (*(int *)(lVar3 + 0x4f10) != iVar4)) ||
       (*(float *)(lVar3 + 0x4f08) < fVar8)) {
                    /* try { // try from 007badd0 to 008badd3 has its CatchHandler @ 007bae6c */
                    /* try { // try from 007badd4 to 008bae83 has its CatchHandler @ 007bad88 */
      return 0;
    }
  }
  return 1;
}


/* ELF VA 0x006bade4 | FUN_007bade4 */

uint FUN_007bade4(long param_1,float *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_2 - *(float *)(param_1 + 0x128);
  uVar1 = *(uint *)(*(long *)(param_1 + 0x110) + (long)*(int *)(param_1 + 0x108) * 4 + -4);
  fVar3 = param_2[1] - *(float *)(param_1 + 300);
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2 ^ 0xffffffff) & 0xff) * 4) ^
          ~uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)(uVar1 & 0xff ^ (uint)fVar2 >> 0x18) * 4) ^ uVar1 >> 8;
                    /* catch() { ... } // from try @ 007badd0 with catch @ 007bae6c */
  fVar2 = param_2[2] - *(float *)(param_1 + 0x128);
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)(uVar1 & 0xff ^ (uint)fVar3 >> 0x18) * 4) ^ uVar1 >> 8;
  fVar3 = param_2[3] - *(float *)(param_1 + 300);
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar2 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)(uVar1 & 0xff ^ (uint)fVar2 >> 0x18) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ (uint)fVar3 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  return *(uint *)(&DAT_001a4678 + (ulong)(uVar1 & 0xff ^ (uint)fVar3 >> 0x18) * 4) ^
         uVar1 >> 8 ^ 0xffffffff;
}


/* ELF VA 0x006baf38 | FUN_007baf38 */

bool FUN_007baf38(float *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar3 = DAT_00993190;
  lVar9 = *(long *)(DAT_00993190 + 0x4040);
  if (*(long *)(DAT_00993190 + 0x4048) == lVar9) {
    fVar13 = *param_1;
    if (*param_1 < *(float *)(lVar9 + 0x250)) {
      fVar13 = *(float *)(lVar9 + 0x250);
    }
    fVar11 = *(float *)(DAT_00993190 + 0xf8);
    if (fVar13 - *(float *)(DAT_00993190 + 0x394c) <= fVar11) {
      fVar13 = param_1[3];
      if (*(float *)(lVar9 + 0x25c) <= param_1[3]) {
        fVar13 = *(float *)(lVar9 + 0x25c);
      }
      fVar12 = param_1[2];
      if (*(float *)(lVar9 + 600) <= param_1[2]) {
        fVar12 = *(float *)(lVar9 + 600);
      }
      fVar13 = fVar13 + *(float *)(DAT_00993190 + 0x3950);
      fVar14 = param_1[1];
      if (param_1[1] < *(float *)(lVar9 + 0x254)) {
        fVar14 = *(float *)(lVar9 + 0x254);
      }
      fVar15 = *(float *)(DAT_00993190 + 0xfc);
      fVar12 = *(float *)(DAT_00993190 + 0x394c) + fVar12;
      bVar5 = false;
      if ((fVar14 - *(float *)(DAT_00993190 + 0x3950) <= fVar15) &&
         (bVar5 = false, !NAN(fVar11) && !NAN(fVar12))) {
        bVar5 = fVar11 < fVar12;
      }
      bVar6 = false;
      if ((bVar5) && (bVar6 = false, !NAN(fVar15) && !NAN(fVar13))) {
        bVar6 = fVar15 < fVar13;
      }
      if (bVar6) {
        iVar2 = *(int *)(DAT_00993190 + 0x4098);
        if ((((iVar2 == 0) || (iVar2 == param_2)) || (*(char *)(DAT_00993190 + 0x40a8) != '\0')) &&
           (((*(int *)(DAT_00993190 + 0x40ac) == 0 || (*(int *)(DAT_00993190 + 0x40ac) == param_2))
            || ((*(char *)(DAT_00993190 + 0x40b9) != '\0' ||
                (*(char *)(DAT_00993190 + 0x40be) != '\0')))))) {
          if ((((param_3 >> 8 & 1) == 0) && (*(long *)(DAT_00993190 + 0x4b60) != 0)) &&
             ((lVar10 = *(long *)(*(long *)(DAT_00993190 + 0x4b60) + 0x390), lVar10 != 0 &&
              ((((*(char *)(lVar10 + 0xcb) != '\0' &&
                 (lVar9 = *(long *)(lVar9 + 0x390), lVar10 != lVar9)) &&
                ((*(byte *)(lVar10 + 0x17) & 0xc) != 0)) && (*(long *)(lVar9 + 0x390) != lVar10)))))
             ) {
            do {
              if (lVar9 == lVar10) goto LAB_007bb098;
              lVar9 = *(long *)(lVar9 + 0x388);
            } while (lVar9 != 0);
          }
          else {
LAB_007bb098:
            piVar1 = (int *)(DAT_00993190 + 0x49f8);
            if (param_2 == 0) {
              if ((param_3 >> 2 & 1) == 0) goto LAB_007bb1d4;
            }
            else {
              if (((*(char *)(DAT_00993190 + 0x4d7c) != '\0') &&
                  (*(int *)(DAT_00993190 + 0x4d9c) == param_2)) &&
                 ((*(byte *)(DAT_00993190 + 0x4d80) >> 1 & 1) == 0)) {
                return false;
              }
              iVar2 = *(int *)(DAT_00993190 + 0x409c);
              *(int *)(DAT_00993190 + 0x4098) = param_2;
              *(undefined1 *)(lVar3 + 0x40a8) = 0;
              if (iVar2 == param_2) {
                if ((param_3 >> 9 & 1) != 0) {
                  *(undefined1 *)(lVar3 + 0x40a8) = 1;
                }
              }
              else {
                *(undefined8 *)(lVar3 + 0x40a0) = 0;
                if ((param_3 >> 9 & 1) != 0) {
                  *(undefined1 *)(lVar3 + 0x40a8) = 1;
                  return false;
                }
              }
              if (((*piVar1 == param_2) && ((*(byte *)(lVar3 + 0x4a01) >> 2 & 1) != 0)) &&
                 (uVar7 = FUN_007bab90(0x11000), (uVar7 & 1) != 0)) {
                uVar8 = FUN_007bb388(*(undefined4 *)(lVar3 + 0x4a44));
                FUN_007bb2c4(&DAT_001719b1,uVar8);
              }
              if ((param_3 >> 2 & 1) == 0) {
                if ((*(char *)(lVar3 + 0x60bd) != '\0') && (*(int *)(lVar3 + 0x409c) == param_2)) {
                  uVar8 = FUN_007bb744(**(undefined8 **)(DAT_00993190 + 0x4b58),1,"##Foreground");
                  FUN_007da364(0,0x3f800000,uVar8,param_1,param_1 + 2,0xff00ffff,0);
                }
                if (*(int *)(lVar3 + 0x60c0) == param_2) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0xf000,0x7bb1d4);
                  (*pcVar4)();
                }
LAB_007bb1d4:
                return *(char *)(lVar3 + 0x4bbb) == '\0';
              }
              if (*(int *)(lVar3 + 0x40ac) == param_2) {
                FUN_007ba9b0(0,0);
              }
            }
          }
          *(undefined1 *)(lVar3 + 0x40a9) = 1;
          return false;
        }
      }
    }
  }
  return false;
}


/* ELF VA 0x006bb21c | FUN_007bb21c */

bool FUN_007bb21c(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  uVar2 = *param_2;
  uVar7 = *param_1;
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = uVar2;
  if ((param_3 & 1) != 0) {
    auVar8 = *(undefined1 (*) [16])(*(long *)(DAT_00993190 + 0x4040) + 0x250);
    auVar8 = NEON_ext(auVar8,auVar8,8,1);
    auVar4._0_4_ = (int)(short)-(ushort)((float)uVar2 < auVar8._0_4_);
    auVar4._4_4_ = (int)(short)-(ushort)((float)((ulong)uVar2 >> 0x20) < auVar8._4_4_);
    auVar4._8_4_ = (int)(short)-(ushort)(auVar8._8_4_ <= (float)uVar7);
    auVar4._12_4_ = (int)(short)-(ushort)(auVar8._12_4_ <= (float)((ulong)uVar7 >> 0x20));
    auVar1._8_8_ = uVar7;
    auVar1._0_8_ = uVar2;
    auVar8 = auVar8 ^ (auVar8 ^ auVar1) & auVar4;
  }
  fVar5 = *(float *)(DAT_00993190 + 0xf8);
  if (fVar5 < auVar8._8_4_ - *(float *)(DAT_00993190 + 0x394c)) {
    return false;
  }
  fVar6 = auVar8._0_4_ + *(float *)(DAT_00993190 + 0x394c);
  bVar3 = false;
  if ((auVar8._12_4_ - *(float *)(DAT_00993190 + 0x3950) <= *(float *)(DAT_00993190 + 0xfc)) &&
     (bVar3 = false, !NAN(fVar5) && !NAN(fVar6))) {
    bVar3 = fVar5 < fVar6;
  }
  if (!bVar3) {
    return false;
  }
  return *(float *)(DAT_00993190 + 0xfc) < auVar8._4_4_ + *(float *)(DAT_00993190 + 0x3950);
}


/* ELF VA 0x006bb2c4 | FUN_007bb2c4 */

void FUN_007bb2c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined1 **ppuStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ppuStack_98 = &local_a0;
  puStack_90 = auStack_e0;
  uStack_88 = 0xffffff80ffffffc8;
  local_d8 = param_2;
  uStack_d0 = param_3;
  local_c8 = param_4;
  uStack_c0 = param_5;
  local_b8 = param_6;
  uStack_b0 = param_7;
  local_a8 = param_8;
  local_a0 = (undefined1 *)register0x00000008;
  FUN_007ce044(2,0);
  ppuStack_58 = ppuStack_98;
  local_60 = local_a0;
  uStack_48 = uStack_88;
  puStack_50 = puStack_90;
  FUN_007f669c(param_1,&local_60);
  FUN_007c6f78();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006bb388 | FUN_007bb388 */

/* WARNING: Removing unreachable block (ram,0x007bb4cc) */

long FUN_007bb388(uint param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  uint uVar11;
  
  lVar8 = DAT_00993190;
  uVar1 = param_1 & 0xffff0fff;
  if (uVar1 - 0x20f < 8) {
    uVar11 = 0xffffefff;
    if ((uVar1 != 0x20f) && (uVar1 != 0x213)) {
      uVar2 = param_1 & 0xffff0ffb;
      if (uVar2 == 0x210) {
        uVar11 = 0xffffdfff;
      }
      else if (uVar2 == 0x211) {
        uVar11 = 0xffffbfff;
      }
      else {
        uVar11 = 0xffff7fff;
        if (uVar2 != 0x212) {
          uVar11 = 0xffffffff;
        }
      }
    }
    param_1 = uVar11 & param_1;
  }
  pcVar10 = "";
  pcVar3 = pcVar10;
  if ((param_1 & 0x1000) != 0) {
    pcVar3 = "Ctrl+";
  }
  pcVar4 = pcVar10;
  if ((param_1 & 0x2000) != 0) {
    pcVar4 = "Shift+";
  }
  pcVar5 = pcVar10;
  if ((param_1 & 0x4000) != 0) {
    pcVar5 = "Alt+";
  }
  pcVar6 = pcVar10;
  if ((param_1 & 0x8000) != 0) {
    pcVar6 = "Super+";
  }
  if ((uVar1 == 0) && (param_1 != 0)) {
LAB_007bb50c:
    FUN_007b2cf4(DAT_00993190 + 0x6278,0x40,"%s%s%s%s%s",pcVar3,pcVar4,pcVar5,pcVar6,pcVar10);
joined_r0x007bb574:
    if (uVar1 != 0) goto LAB_007bb540;
  }
  else {
    if (uVar1 != 0) {
      uVar11 = uVar1;
      if ((uVar1 < 0x200) &&
         (uVar11 = *(uint *)(DAT_00993190 + (ulong)uVar1 * 4 + 0x2ba0), uVar11 == 0xffffffff)) {
        FUN_007b2cf4(DAT_00993190 + 0x6278,0x40,"%s%s%s%s%s",pcVar3,pcVar4,pcVar5,pcVar6,
                     &DAT_00172deb);
      }
      else {
        if ((uVar11 & 0xf000) == 0) {
          uVar11 = uVar11 - 0x200;
          if (0x99 < uVar11) goto LAB_007bb504;
        }
        else {
          uVar7 = CONCAT44(uVar11,uVar11 - 0x1000) >> 0xc;
          uVar11 = (uint)uVar7;
          if ((7 < uVar11) || ((0x8bU >> (ulong)(uVar11 & 0x1f) & 1) == 0)) {
LAB_007bb504:
            pcVar10 = "Unknown";
            goto LAB_007bb50c;
          }
          uVar11 = *(uint *)(&DAT_0016c51c + (uVar7 & 0xffffffff) * 4);
        }
        FUN_007b2cf4(DAT_00993190 + 0x6278,0x40,"%s%s%s%s%s",pcVar3,pcVar4,pcVar5,pcVar6,
                     (&PTR_DAT_00878db8)[uVar11]);
      }
      goto joined_r0x007bb574;
    }
    FUN_007b2cf4(DAT_00993190 + 0x6278,0x40,"%s%s%s%s%s",pcVar3,pcVar4,pcVar5,pcVar6,&DAT_00174393);
  }
  if ((param_1 != 0) && (sVar9 = strlen((char *)(lVar8 + 0x6278)), sVar9 != 0)) {
    *(undefined1 *)(sVar9 + lVar8 + 0x6277) = 0;
  }
LAB_007bb540:
  return lVar8 + 0x6278;
}


/* ELF VA 0x006bb57c | FUN_007bb57c */

void FUN_007bb57c(void)

{
  FUN_007bb744(**(undefined8 **)(DAT_00993190 + 0x4b58),1,"##Foreground");
  return;
}


/* ELF VA 0x006bb5a0 | FUN_007bb5a0 */

undefined8 FUN_007bb5a0(float *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  if (((((param_1[3] <= *(float *)(lVar1 + 0x254)) || (*(float *)(lVar1 + 0x25c) <= param_1[1])) ||
       (param_1[2] <= *(float *)(lVar1 + 0x250))) || (*(float *)(lVar1 + 600) <= *param_1)) &&
     (((param_2 == 0 ||
       (((*(int *)(DAT_00993190 + 0x40ac) != param_2 && (*(int *)(DAT_00993190 + 0x40d4) != param_2)
         ) && ((*(int *)(DAT_00993190 + 0x4b68) != param_2 &&
               (*(int *)(DAT_00993190 + 0x4b74) != param_2)))))) &&
      (*(char *)(DAT_00993190 + 0x40aa) == '\0')))) {
    return 1;
  }
  return 0;
}


/* ELF VA 0x006bb640 | FUN_007bb640 */

float FUN_007bb640(float param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 <= param_1) {
    lVar1 = *(long *)(DAT_00993190 + 0x4040);
    if (param_1 == 0.0) {
      param_1 = *(float *)(lVar1 + 0x238);
    }
    else if (0.0 < param_1) {
      param_1 = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1;
    }
    fVar2 = param_1 - *param_2;
  }
  return fVar2;
}


/* ELF VA 0x006bb698 | FUN_007bb698 */

undefined1 * FUN_007bb698(void)

{
  undefined1 *puVar1;
  
  if (*(code **)(DAT_00993190 + 0xa8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007bb6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined1 *)(**(code **)(DAT_00993190 + 0xa8))(*(undefined8 *)(DAT_00993190 + 0xb8));
    return puVar1;
  }
  return &DAT_0016f83a;
}


/* ELF VA 0x006bb6c0 | FUN_007bb6c0 */

void FUN_007bb6c0(undefined8 param_1)

{
  if (*(code **)(DAT_00993190 + 0xb0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007bb6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_00993190 + 0xb0))(*(undefined8 *)(DAT_00993190 + 0xb8),param_1);
    return;
  }
  return;
}


/* ELF VA 0x006bb6e4 | FUN_007bb6e4 */

long FUN_007bb6e4(void)

{
  return DAT_00993190 + 8;
}


/* ELF VA 0x006bb6f8 | FUN_007bb6f8 */

char * FUN_007bb6f8(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(**(long **)(DAT_00993190 + 0x4b58) + 0x50);
  pcVar1 = (char *)0x0;
  if (*pcVar2 != '\0') {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}


/* ELF VA 0x006bb71c | FUN_007bb71c */

undefined1  [16] FUN_007bb71c(void)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(DAT_00993190 + 0x3f80);
  auVar1._8_8_ = 0;
  return auVar1;
}


/* ELF VA 0x006bb730 | FUN_007bb730 */

undefined4 FUN_007bb730(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x3f88);
}


/* ELF VA 0x006bb744 | FUN_007bb744 */

undefined8 * FUN_007bb744(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 local_60;
  long local_58;
  
  lVar5 = DAT_00993190;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar11 = (undefined8 *)(param_1 + param_2 * 8 + 0x40);
  puVar9 = (undefined8 *)*puVar11;
  if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 007bb7dc to 008bb8f7 has its CatchHandler @ 007bb7dc
                       catch() { ... } // from try @ 007bb7dc with catch @ 007bb7dc
                       catch() { ... } // from try @ 007bb900 with catch @ 007bb7dc
                       catch() { ... } // from try @ 007bbb40 with catch @ 007bb7dc
                       catch() { ... } // from try @ 007bbc20 with catch @ 007bb7dc
                       catch() { ... } // from try @ 007bbebc with catch @ 007bb7dc
                       catch() { ... } // from try @ 007bbec4 with catch @ 007bb7dc */
    puVar9 = (undefined8 *)(*(code *)PTR_malloc_0093ceb8)(200,DAT_009931a0);
    lVar6 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar10 = (int *)(DAT_00993190 + 0x3f88);
      piVar1 = (int *)(DAT_00993190 + 0x6120);
      lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar7 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar10) {
        sVar8 = *(short *)(lVar2 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar7 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar10;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar1;
      *(short *)(lVar6 + lVar7 * 8 + 0x6130) = sVar8;
      *piVar1 = iVar3 + 1;
    }
    puVar9[0x10] = 0;
    puVar9[0x11] = 0;
    puVar9[0x18] = param_3;
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[3] = 0;
    puVar9[2] = 0;
    puVar9[5] = 0;
    puVar9[4] = 0;
    puVar9[7] = 0;
    puVar9[6] = 0;
    puVar9[9] = 0;
    puVar9[8] = 0;
    puVar9[0xb] = 0;
    puVar9[10] = 0;
    puVar9[0xd] = 0;
    puVar9[0xc] = 0;
    puVar9[0xf] = 0;
    puVar9[0xe] = 0;
    puVar9[0x11] = 0;
    puVar9[0x10] = 0;
    puVar9[0x13] = 0;
    puVar9[0x12] = 0;
    puVar9[0x15] = 0;
    puVar9[0x14] = 0;
    puVar9[0x17] = 0;
    puVar9[0x16] = 0;
    puVar9[7] = lVar5 + 0x3d70;
    *puVar11 = puVar9;
    piVar10 = (int *)(param_1 + param_2 * 4 + 0x38);
    if (*piVar10 != *(int *)(lVar5 + 0x3f88)) goto LAB_007bb8d0;
  }
  else {
    piVar10 = (int *)(param_1 + param_2 * 4 + 0x38);
    if (*piVar10 != *(int *)(DAT_00993190 + 0x3f88)) {
LAB_007bb8d0:
      FUN_007d7248(puVar9);
      FUN_007d8064(puVar9,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 8));
      uVar12 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 007bb8f8 to 008bb8ff has its CatchHandler @ 007bbee0 */
      local_60 = CONCAT44((float)((ulong)uVar12 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20),
                          (float)uVar12 + (float)*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 007bb900 to 008bbb3b has its CatchHandler @ 007bb7dc */
      FUN_007d7d60(puVar9,(undefined8 *)(param_1 + 8),&local_60,0);
      *piVar10 = *(int *)(lVar5 + 0x3f88);
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return puVar9;
      }
      goto LAB_007bb920;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return puVar9;
  }
LAB_007bb920:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006bb924 | FUN_007bb924 */

void FUN_007bb924(void)

{
  FUN_007bb744(**(undefined8 **)(DAT_00993190 + 0x4b58),0,"##Background");
  return;
}


/* ELF VA 0x006bb948 | FUN_007bb948 */

void FUN_007bb948(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar1 = DAT_00993190;
  FUN_007bb9ec(param_1,0);
  FUN_007ba9b0(*(undefined4 *)(param_1 + 0x8c),param_1);
  lVar2 = DAT_00993190;
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x390) + 0x28);
  *(undefined1 *)(lVar1 + 0x4bba) = 1;
  *(undefined1 *)(lVar1 + 0x40ba) = 1;
  *(ulong *)(lVar1 + 0x40c0) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar1 + 0x2ac8) >> 0x20) -
                (float)((ulong)uVar3 >> 0x20),(float)*(undefined8 *)(lVar1 + 0x2ac8) - (float)uVar3)
  ;
  *(undefined1 *)(lVar2 + 0x49b4) = 1;
  *(undefined4 *)(lVar2 + 0x49b0) = 0xf;
  *(undefined2 *)(lVar2 + 0x4bf8) = 0;
  *(undefined1 *)(lVar2 + 0x4bbc) = *(undefined1 *)(lVar2 + 0x4bbd);
  if (((*(byte *)(param_1 + 0x14) >> 2 & 1) == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0x390) + 0x14) >> 2 & 1) == 0)) {
    *(long *)(lVar1 + 0x4060) = param_1;
  }
  return;
}


/* ELF VA 0x006bb9ec | FUN_007bb9ec */

void FUN_007bb9ec(long param_1,uint param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  void *__dest;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  
  lVar5 = DAT_00993190;
  if ((((param_2 >> 1 & 1) != 0) && (*(long *)(DAT_00993190 + 0x4b60) != param_1)) &&
     (uVar9 = *(uint *)(DAT_00993190 + 0x4b20), 0 < (int)uVar9)) {
    lVar7 = *(long *)(DAT_00993190 + 0x4b28);
    if (param_1 == 0) {
      plVar12 = (long *)(lVar7 + 8);
      lVar7 = (ulong)uVar9 * 0x38;
      do {
        lVar19 = *plVar12;
        if (((lVar19 != 0) && ((*(byte *)(lVar19 + 0x17) >> 3 & 1) != 0)) &&
           ((*(char *)(lVar19 + 0xca) != '\0' || (*(char *)(lVar19 + 0xcb) != '\0'))))
        goto LAB_007bba90;
        lVar7 = lVar7 + -0x38;
        plVar12 = plVar12 + 7;
      } while (lVar7 != 0);
    }
    else {
      lVar10 = lVar7 + (ulong)uVar9 * 0x38;
      do {
        lVar19 = *(long *)(lVar7 + 8);
        if (((lVar19 != 0) && ((*(byte *)(lVar19 + 0x17) >> 3 & 1) != 0)) &&
           (((*(char *)(lVar19 + 0xca) != '\0' || (*(char *)(lVar19 + 0xcb) != '\0')) &&
            (lVar16 = param_1, *(long *)(param_1 + 0x390) != lVar19)))) {
          while (lVar16 != lVar19) {
            plVar12 = (long *)(lVar16 + 0x388);
            lVar16 = *plVar12;
            if (*plVar12 == 0) goto LAB_007bba90;
          }
        }
        lVar7 = lVar7 + 0x38;
      } while (lVar7 != lVar10);
    }
  }
  if (((param_1 == 0) || ((param_2 & 1) == 0)) ||
     ((lVar7 = *(long *)(param_1 + 0x3b8), lVar7 == 0 || (*(char *)(lVar7 + 0xcb) == '\0')))) {
    lVar7 = param_1;
  }
  piVar1 = (int *)(DAT_00993190 + 0x40ac);
  if (*(long *)(DAT_00993190 + 0x4b60) == lVar7) goto LAB_007bbbd8;
  if ((*(byte *)(DAT_00993190 + 0x6084) >> 1 & 1) != 0) {
    if (lVar7 == 0) {
                    /* try { // try from 007bbb3c to 008bbb3f has its CatchHandler @ 007bbec4 */
      pcVar6 = "<NULL>";
    }
    else {
      pcVar6 = *(char **)(lVar7 + 8);
    }
                    /* try { // try from 007bbb40 to 008bbc1b has its CatchHandler @ 007bb7dc */
    FUN_007b2504("[focus] SetNavWindow(\"%s\")\n",pcVar6);
  }
  lVar19 = DAT_00993190;
  *(undefined2 *)(lVar5 + 0x4bf8) = 0;
  cVar3 = *(char *)(lVar19 + 0x4bf9);
  *(long *)(lVar5 + 0x4b60) = lVar7;
  *(undefined8 *)(lVar5 + 0x4bb0) = 0xffffffffffffffff;
  *(undefined1 *)(lVar5 + 0x4bbd) = 0;
  if (cVar3 == '\0') {
    *(bool *)(lVar19 + 0x4bbc) = *(char *)(lVar19 + 0x4bbd) != '\0';
    if (lVar7 == 0) goto LAB_007bbbb0;
LAB_007bbb7c:
    if (*(char *)(lVar5 + 0x4bbb) != '\0') {
      *(undefined1 *)(lVar5 + 0x4bb9) = 1;
    }
    uVar4 = *(undefined4 *)(lVar7 + 0x3f8);
    *(undefined4 *)(lVar5 + 0x4b68) = *(undefined4 *)(lVar7 + 0x3c0);
  }
  else {
    *(undefined1 *)(lVar19 + 0x4bbc) = 1;
    if (lVar7 != 0) goto LAB_007bbb7c;
LAB_007bbbb0:
    uVar4 = 0;
    *(undefined4 *)(lVar5 + 0x4b68) = 0;
  }
  *(undefined4 *)(lVar5 + 0x4b70) = 0;
  FUN_007ca948(uVar4);
  *(undefined1 *)(lVar5 + 0x4bb8) = 0;
  *(undefined8 *)(lVar5 + 0x4bb0) = 0xffffffffffffffff;
  FUN_007bc508(lVar7,0);
LAB_007bbbd8:
  if (lVar7 == 0) {
    lVar19 = 0;
    iVar14 = *piVar1;
  }
  else {
    lVar19 = *(long *)(lVar7 + 0x390);
    iVar14 = *piVar1;
  }
  if ((((iVar14 != 0) && (*(long *)(lVar5 + 0x40c8) != 0)) &&
      (*(long *)(*(long *)(lVar5 + 0x40c8) + 0x390) != lVar19)) &&
     (*(char *)(lVar5 + 0x40ba) == '\0')) {
                    /* try { // try from 007bbc1c to 008bbc1f has its CatchHandler @ 007bbf0c */
    FUN_007ba9b0(0,0);
  }
  lVar5 = DAT_00993190;
                    /* try { // try from 007bbc20 to 008bbeb7 has its CatchHandler @ 007bb7dc */
  if (lVar7 != 0) {
    lVar10 = *(long *)(DAT_00993190 + 0x3ff8);
    if (*(long *)(lVar10 + (long)*(int *)(DAT_00993190 + 0x3ff0) * 8 + -8) != lVar19) {
      lVar15 = (long)*(int *)(DAT_00993190 + 0x3ff0) + -1;
      lVar16 = lVar15;
      if ((int)*(short *)(lVar19 + 0xe0) < (int)lVar15) {
        lVar17 = (long)(int)*(short *)(lVar19 + 0xe0);
        lVar16 = (long)(int)lVar15;
        do {
          lVar18 = lVar17 * 8;
          lVar17 = lVar17 + 1;
          puVar2 = (undefined8 *)(lVar10 + lVar18);
          *puVar2 = puVar2[1];
          lVar10 = *(long *)(lVar5 + 0x3ff8);
          lVar18 = *(long *)(lVar10 + lVar18);
          *(short *)(lVar18 + 0xe0) = *(short *)(lVar18 + 0xe0) + -1;
        } while (lVar16 != lVar17);
      }
      *(long *)(lVar10 + lVar16 * 8) = lVar19;
      *(short *)(lVar19 + 0xe0) = (short)lVar15;
    }
    lVar5 = DAT_00993190;
    if (((*(uint *)(lVar19 + 0x14) | *(uint *)(lVar7 + 0x14)) >> 0xd & 1) == 0) {
      lVar7 = *(long *)(DAT_00993190 + 0x3fe8);
      iVar14 = *(int *)(DAT_00993190 + 0x3fe0);
      lVar10 = *(long *)(lVar7 + (long)iVar14 * 8 + -8);
      if (((lVar10 != lVar19) && (1 < iVar14)) && (*(long *)(lVar10 + 0x390) != lVar19)) {
        uVar13 = (ulong)(iVar14 - 1);
        uVar20 = 1;
        do {
          uVar9 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar9;
          if (*(long *)(lVar7 + uVar13 * 8) == lVar19) {
            __dest = (void *)(lVar7 + uVar13 * 8);
            memmove(__dest,(void *)((long)__dest + 8),
                    -(uVar20 >> 0x1f) & 0xfffffff800000000 | uVar20 << 3);
            *(long *)(*(long *)(lVar5 + 0x3fe8) + (long)*(int *)(lVar5 + 0x3fe0) * 8 + -8) = lVar19;
            return;
          }
          uVar20 = (ulong)((int)uVar20 + 1);
        } while (0 < (int)uVar9);
      }
    }
  }
  return;
LAB_007bba90:
  if ((*(byte *)(DAT_00993190 + 0x6084) >> 1 & 1) != 0) {
    if (param_1 == 0) {
      pcVar6 = "<NULL>";
    }
    else {
      pcVar6 = *(char **)(param_1 + 8);
    }
    FUN_007b2504("[focus] FocusWindow(\"%s\", UnlessBelowModal): prevented by \"%s\".\n",pcVar6,
                 *(undefined8 *)(lVar19 + 8));
  }
  lVar5 = DAT_00993190;
  if (((param_1 != 0) && (*(long *)(param_1 + 0x390) == param_1)) &&
     ((*(byte *)(param_1 + 0x15) >> 5 & 1) == 0)) {
    plVar8 = *(long **)(DAT_00993190 + 0x3fe8);
    plVar12 = plVar8;
    if (*(int *)(DAT_00993190 + 0x3fe0) < 1) {
      uVar9 = 0;
    }
    else {
      plVar11 = plVar8;
      do {
        if (*plVar11 == param_1) break;
        plVar11 = plVar11 + 1;
      } while (plVar11 < plVar8 + *(int *)(DAT_00993190 + 0x3fe0));
      uVar9 = (uint)((ulong)((long)plVar11 - (long)plVar8) >> 3);
      do {
        if (*plVar12 == *(long *)(lVar19 + 0x390)) break;
        plVar12 = plVar12 + 1;
      } while (plVar12 < plVar8 + *(int *)(DAT_00993190 + 0x3fe0));
    }
    uVar20 = (long)plVar12 - (long)plVar8;
    iVar14 = (int)(uVar20 >> 3);
    if ((int)uVar9 < iVar14) {
      memmove(plVar8 + (int)uVar9,plVar8 + (int)uVar9 + 1,
              -(ulong)(iVar14 + ~uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar14 + ~uVar9) << 3
             );
      plVar12 = (long *)(*(long *)(lVar5 + 0x3fe8) +
                        ((long)(uVar20 * 0x20000000 + -0x100000000) >> 0x20) * 8);
    }
    else {
      lVar7 = (long)(uVar20 * 0x20000000) >> 0x20;
      memmove(plVar8 + lVar7 + 1,plVar8 + lVar7,
              -(ulong)(uVar9 - iVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar9 - iVar14) << 3);
      plVar12 = (long *)(*(long *)(lVar5 + 0x3fe8) + lVar7 * 8);
    }
    *plVar12 = param_1;
  }
  uVar9 = *(uint *)(DAT_00993190 + 0x4b20);
  if (0 < (int)uVar9) {
    uVar20 = (ulong)uVar9 + 1;
    plVar12 = (long *)(*(long *)(DAT_00993190 + 0x4b28) + (ulong)uVar9 * 0x38 + -0x30);
    do {
      lVar5 = *plVar12;
      if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x17) >> 3 & 1) != 0)) goto LAB_007bbea8;
      uVar20 = uVar20 - 1;
      plVar12 = plVar12 + -7;
    } while (1 < uVar20);
  }
  lVar5 = 0;
LAB_007bbea8:
                    /* try { // try from 007bbeb8 to 008bbebb has its CatchHandler @ 007bbef4 */
                    /* try { // try from 007bbebc to 008bbebf has its CatchHandler @ 007bb7dc */
                    /* try { // try from 007bbec0 to 008bbec3 has its CatchHandler @ 007bbec4 */
  FUN_007bc508(lVar5,0);
  return;
}


/* ELF VA 0x006bbec4 | FUN_007bbec4 */

void FUN_007bbec4(void)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(DAT_00993190 + 0x4060);
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 007bb8f8 with catch @ 007bbee0 */
    iVar2 = *(int *)(DAT_00993190 + 0x40ac);
    piVar1 = (int *)(DAT_00993190 + 0x40d4);
    *(int *)(DAT_00993190 + 0x40b0) = iVar2;
    if (*piVar1 == iVar2) {
                    /* catch() { ... } // from try @ 007bbeb8 with catch @ 007bbef4 */
      *(undefined1 *)(lVar3 + 0x40d8) = 1;
    }
    if (*(char *)(lVar3 + 0x100) != '\0') {
                    /* catch() { ... } // from try @ 007bbc1c with catch @ 007bbf0c */
      fVar5 = (float)*(undefined8 *)(lVar3 + 0xf8);
      if ((-256000.0 <= fVar5) &&
         (fVar6 = (float)((ulong)*(undefined8 *)(lVar3 + 0xf8) >> 0x20), -256000.0 <= fVar6)) {
        lVar4 = *(long *)(lVar4 + 0x390);
        if ((*(uint *)(lVar4 + 0xf0) & 1) != 0) {
          uVar7 = *(undefined8 *)(lVar3 + 0x40c0);
          *(uint *)(lVar4 + 0xf0) = *(uint *)(lVar4 + 0xf0) & 0xfffffff1;
          *(undefined8 *)(lVar4 + 0xf4) = 0x7f7fffff7f7fffff;
          uVar7 = NEON_scvtf(CONCAT44((int)(fVar6 - (float)((ulong)uVar7 >> 0x20)),
                                      (int)(fVar5 - (float)uVar7)),4);
          fVar5 = (float)uVar7 - (float)*(undefined8 *)(lVar4 + 0x28);
          fVar6 = (float)((ulong)uVar7 >> 0x20) -
                  (float)((ulong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
          *(undefined8 *)(lVar4 + 0x28) = uVar7;
          if ((fVar5 != 0.0) || (fVar6 != 0.0)) {
            if (((*(byte *)(lVar4 + 0x15) & 1) == 0) && (*(float *)(lVar3 + 0x5fa4) <= 0.0)) {
              *(undefined4 *)(lVar3 + 0x5fa4) = *(undefined4 *)(lVar3 + 0x1c);
            }
            *(ulong *)(lVar4 + 0x118) =
                 CONCAT44(fVar6 + (float)((ulong)*(undefined8 *)(lVar4 + 0x118) >> 0x20),
                          fVar5 + (float)*(undefined8 *)(lVar4 + 0x118));
            *(ulong *)(lVar4 + 0x138) =
                 CONCAT44(fVar6 + (float)((ulong)*(undefined8 *)(lVar4 + 0x138) >> 0x20),
                          fVar5 + (float)*(undefined8 *)(lVar4 + 0x138));
            *(ulong *)(lVar4 + 0x130) =
                 CONCAT44(fVar6 + (float)((ulong)*(undefined8 *)(lVar4 + 0x130) >> 0x20),
                          fVar5 + (float)*(undefined8 *)(lVar4 + 0x130));
            *(ulong *)(lVar4 + 0x128) =
                 CONCAT44(fVar6 + (float)((ulong)*(undefined8 *)(lVar4 + 0x128) >> 0x20),
                          fVar5 + (float)*(undefined8 *)(lVar4 + 0x128));
            FUN_007bb9ec(*(undefined8 *)(lVar3 + 0x4060),0);
            return;
          }
        }
        FUN_007bb9ec(*(undefined8 *)(lVar3 + 0x4060),0);
        return;
      }
    }
    *(undefined8 *)(lVar3 + 0x4060) = 0;
    FUN_007ba9b0(0,0);
    return;
  }
  if ((*(long *)(DAT_00993190 + 0x40c8) != 0) &&
     (iVar2 = *(int *)(*(long *)(DAT_00993190 + 0x40c8) + 0x8c),
     iVar2 == *(int *)(DAT_00993190 + 0x40ac))) {
    piVar1 = (int *)(DAT_00993190 + 0x40d4);
    *(int *)(DAT_00993190 + 0x40b0) = iVar2;
    if (*piVar1 == iVar2) {
      *(undefined1 *)(lVar3 + 0x40d8) = 1;
    }
    if (*(char *)(lVar3 + 0x100) == '\0') {
      FUN_007ba9b0(0,0);
      return;
    }
  }
  return;
}


/* ELF VA 0x006bc034 | FUN_007bc034 */

bool FUN_007bc034(float *param_1)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  
  pfVar1 = (float *)(DAT_00993190 + 0xf8);
  if (param_1 != (float *)0x0) {
    pfVar1 = param_1;
  }
  bVar2 = true;
  bVar3 = false;
  if (-256000.0 <= pfVar1[1]) {
    bVar2 = false;
    bVar3 = true;
    if (!NAN(*pfVar1)) {
      bVar2 = *pfVar1 < -256000.0;
      bVar3 = false;
    }
  }
  return bVar2 == bVar3;
}


/* ELF VA 0x006bc068 | FUN_007bc068 */

void FUN_007bc068(long param_1,undefined8 *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  
  if ((param_3 == 0) || (((int)(char)*(uint *)(param_1 + 0xf0) & param_3) != 0)) {
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffffff1;
    *(undefined8 *)(param_1 + 0xf4) = 0x7f7fffff7f7fffff;
    uVar3 = NEON_scvtf(CONCAT44((int)(float)((ulong)*param_2 >> 0x20),(int)(float)*param_2),4);
    fVar1 = (float)uVar3 - (float)*(undefined8 *)(param_1 + 0x28);
    fVar2 = (float)((ulong)uVar3 >> 0x20) - (float)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    if ((fVar1 != 0.0) || (fVar2 != 0.0)) {
      if (((*(byte *)(param_1 + 0x15) & 1) == 0) && (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)) {
        *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
      }
      *(ulong *)(param_1 + 0x118) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x118) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x118));
      *(ulong *)(param_1 + 0x138) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x138) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x138));
      *(ulong *)(param_1 + 0x130) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x130) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x130));
      *(ulong *)(param_1 + 0x128) =
           CONCAT44(fVar2 + (float)((ulong)*(undefined8 *)(param_1 + 0x128) >> 0x20),
                    fVar1 + (float)*(undefined8 *)(param_1 + 0x128));
      return;
    }
  }
  return;
}


/* ELF VA 0x006bc124 | FUN_007bc124 */

void FUN_007bc124(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar8 = DAT_00993190;
  pcVar4 = (char *)(DAT_00993190 + 0x40a9);
  if (*(int *)(DAT_00993190 + 0x40ac) != 0) {
    return;
  }
  if (*(int *)(DAT_00993190 + 0x4098) != 0) {
    return;
  }
  lVar5 = *(long *)(DAT_00993190 + 0x4b60);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xd1) != '\0')) {
    return;
  }
  if (*(char *)(DAT_00993190 + 0x2b18) != '\0') {
    lVar12 = *(long *)(DAT_00993190 + 0x4048);
    if ((lVar12 == 0) || (lVar13 = *(long *)(lVar12 + 0x390), lVar13 == 0)) {
      if (lVar5 != 0) {
        FUN_007bb9ec(0,2);
      }
    }
    else if ((*(byte *)(lVar13 + 0x17) >> 2 & 1) == 0) {
LAB_007bc1bc:
      FUN_007bb9ec(lVar12,0);
      FUN_007ba9b0(*(undefined4 *)(lVar12 + 0x8c),lVar12);
      lVar5 = DAT_00993190;
      uVar16 = *(undefined8 *)(*(long *)(lVar12 + 0x390) + 0x28);
      *(undefined1 *)(lVar8 + 0x4bba) = 1;
      fVar14 = (float)*(undefined8 *)(lVar8 + 0x2ac8);
      fVar15 = (float)((ulong)*(undefined8 *)(lVar8 + 0x2ac8) >> 0x20);
      *(undefined1 *)(lVar8 + 0x40ba) = 1;
      *(ulong *)(lVar8 + 0x40c0) =
           CONCAT44(fVar15 - (float)((ulong)uVar16 >> 0x20),fVar14 - (float)uVar16);
      *(undefined1 *)(lVar5 + 0x49b4) = 1;
      *(undefined4 *)(lVar5 + 0x49b0) = 0xf;
      *(undefined2 *)(lVar5 + 0x4bf8) = 0;
      *(undefined1 *)(lVar5 + 0x4bbc) = *(undefined1 *)(lVar5 + 0x4bbd);
      if (((*(byte *)(lVar12 + 0x14) >> 2 & 1) == 0) &&
         ((*(byte *)(*(long *)(lVar12 + 0x390) + 0x14) >> 2 & 1) == 0)) {
        *(long *)(lVar8 + 0x4060) = lVar12;
      }
                    /* try { // try from 007bc230 to 008bc23b has its CatchHandler @ 007bc2a8 */
                    /* catch() { ... } // from try @ 007bc268 with catch @ 007bc290 */
                    /* catch() { ... } // from try @ 007bc230 with catch @ 007bc2a8 */
      if (((*(char *)(lVar8 + 0x5f) != '\0') && ((*(byte *)(lVar13 + 0x14) & 1) == 0)) &&
         ((fVar14 < *(float *)(lVar13 + 0x28) ||
          (((fVar15 < *(float *)(lVar13 + 0x2c) ||
            (*(float *)(lVar13 + 0x28) + *(float *)(lVar13 + 0x38) <= fVar14)) ||
           (*(float *)(lVar13 + 0x2c) + *(float *)(lVar13 + 0x68) <= fVar15)))))) {
        *(undefined8 *)(lVar8 + 0x4060) = 0;
      }
                    /* catch() { ... } // from try @ 007bc360 with catch @ 007bc2c0 */
      if (*pcVar4 != '\0') {
        *(undefined8 *)(lVar8 + 0x4060) = 0;
      }
    }
    else {
      uVar6 = (ulong)*(uint *)(DAT_00993190 + 0x4b20);
                    /* try { // try from 007bc268 to 008bc26b has its CatchHandler @ 007bc290 */
                    /* try { // try from 007bc26c to 008bc2bf has its CatchHandler @ 007bc174 */
      if (0 < (int)*(uint *)(DAT_00993190 + 0x4b20)) {
        piVar7 = *(int **)(DAT_00993190 + 0x4b28);
        do {
          if (*piVar7 == *(int *)(lVar13 + 0x94)) goto LAB_007bc1bc;
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 0xe;
        } while (uVar6 != 0);
      }
    }
  }
  if (*(char *)(lVar8 + 0x2b19) == '\0') {
    return;
  }
  uVar1 = *(uint *)(DAT_00993190 + 0x4b20);
  uVar6 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    uVar10 = uVar6 + 1;
    plVar9 = (long *)(*(long *)(DAT_00993190 + 0x4b28) + (ulong)uVar1 * 0x38 + -0x30);
    do {
      lVar5 = *plVar9;
      if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x17) >> 3 & 1) != 0)) goto LAB_007bc330;
      uVar10 = uVar10 - 1;
      plVar9 = plVar9 + -7;
    } while (1 < uVar10);
  }
  lVar5 = 0;
LAB_007bc330:
  lVar8 = *(long *)(lVar8 + 0x4048);
  if (lVar8 == 0) goto LAB_007bc38c;
  if (lVar5 != 0) {
    uVar2 = *(uint *)(lVar8 + 0x14) >> 0x19 & 1;
    uVar3 = *(uint *)(lVar5 + 0x14) >> 0x19 & 1;
                    /* try { // try from 007bc350 to 008bc35f has its CatchHandler @ 007bc384 */
    if (uVar2 == uVar3) {
      uVar10 = (ulong)*(uint *)(DAT_00993190 + 0x3fe0);
      do {
        if ((int)uVar10 < 1) break;
                    /* try { // try from 007bc360 to 008bc3af has its CatchHandler @ 007bc2c0 */
        lVar12 = *(long *)(*(long *)(DAT_00993190 + 0x3fe8) + uVar10 * 8 + -8);
        if (lVar12 == lVar8) goto LAB_007bc388;
        uVar10 = uVar10 - 1;
      } while (lVar12 != lVar5);
      goto LAB_007bc38c;
    }
                    /* catch() { ... } // from try @ 007bc350 with catch @ 007bc384 */
    if (uVar2 <= uVar3) goto LAB_007bc38c;
  }
LAB_007bc388:
  lVar5 = lVar8;
LAB_007bc38c:
  if (uVar1 != 0) {
    uVar10 = 0;
    if (((int)uVar1 < 1) || (lVar5 == 0)) {
LAB_007bc40c:
      if ((int)uVar10 < (int)uVar1) {
        if ((*(byte *)(DAT_00993190 + 0x6084) >> 2 & 1) != 0) {
          if (lVar5 == 0) {
            pcVar4 = "<NULL>";
          }
          else {
            pcVar4 = *(char **)(lVar5 + 8);
          }
          FUN_007b2504("[popup] ClosePopupsOverWindow(\"%s\")\n",pcVar4);
        }
        FUN_007ce750(uVar10 & 0xffffffff,1);
        return;
      }
    }
    else {
      uVar10 = 0;
      do {
        uVar11 = uVar10;
        if (*(long *)(*(long *)(DAT_00993190 + 0x4b28) + uVar10 * 0x38 + 8) != 0) {
          do {
            lVar8 = *(long *)(*(long *)(DAT_00993190 + 0x4b28) + uVar11 * 0x38 + 8);
            if (lVar8 != 0) {
              lVar12 = lVar5;
              if (*(long *)(lVar5 + 0x390) == lVar8) break;
              do {
                if (lVar12 == lVar8) goto LAB_007bc3b0;
                plVar9 = (long *)(lVar12 + 0x388);
                lVar12 = *plVar9;
              } while (*plVar9 != 0);
            }
            uVar11 = uVar11 + 1;
            if (uVar11 == uVar6) goto LAB_007bc40c;
          } while( true );
        }
LAB_007bc3b0:
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar6);
    }
  }
                    /* try { // try from 007bc174 to 008bc22f has its CatchHandler @ 007bc174
                       catch() { ... } // from try @ 007bc174 with catch @ 007bc174
                       catch() { ... } // from try @ 007bc26c with catch @ 007bc174 */
  return;
}


/* ELF VA 0x006bc464 | FUN_007bc464 */

bool FUN_007bc464(int param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(DAT_00993190 + 0x4b20);
  uVar2 = (ulong)uVar1;
  if ((param_2 >> 10 & 1) != 0) {
    if ((param_2 >> 0xb & 1) != 0) {
      return 0 < (int)uVar1;
    }
    return *(int *)(DAT_00993190 + 0x4b30) < (int)uVar1;
  }
  if ((param_2 >> 0xb & 1) == 0) {
    if (*(int *)(DAT_00993190 + 0x4b30) < (int)uVar1) {
      return *(int *)(*(long *)(DAT_00993190 + 0x4b28) +
                     (long)*(int *)(DAT_00993190 + 0x4b30) * 0x38) == param_1;
    }
  }
  else if (0 < (int)uVar1) {
    piVar3 = *(int **)(DAT_00993190 + 0x4b28);
    do {
      uVar2 = uVar2 - 1;
      if (*piVar3 == param_1) {
        return true;
      }
      piVar3 = piVar3 + 0xe;
    } while (uVar2 != 0);
    return false;
  }
  return false;
}


/* ELF VA 0x006bc508 | FUN_007bc508 */

void FUN_007bc508(long param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar2 = *(uint *)(DAT_00993190 + 0x4b20);
  if (uVar2 != 0) {
    uVar7 = 0;
    if ((param_1 == 0) || ((int)uVar2 < 1)) {
LAB_007bc5ac:
      if ((int)uVar7 < (int)uVar2) {
        if ((*(byte *)(DAT_00993190 + 0x6084) >> 2 & 1) != 0) {
          if (param_1 == 0) {
            pcVar3 = "<NULL>";
          }
          else {
            pcVar3 = *(char **)(param_1 + 8);
          }
          FUN_007b2504("[popup] ClosePopupsOverWindow(\"%s\")\n",pcVar3);
        }
        FUN_007ce750(uVar7 & 0xffffffff,param_2 & 1);
        return;
      }
    }
    else {
      uVar7 = 0;
      do {
        uVar4 = uVar7;
        if (*(long *)(*(long *)(DAT_00993190 + 0x4b28) + uVar7 * 0x38 + 8) != 0) {
          do {
            lVar5 = *(long *)(*(long *)(DAT_00993190 + 0x4b28) + uVar4 * 0x38 + 8);
            if (lVar5 != 0) {
              lVar6 = param_1;
              if (*(long *)(param_1 + 0x390) == lVar5) break;
              do {
                if (lVar6 == lVar5) goto LAB_007bc550;
                plVar1 = (long *)(lVar6 + 0x388);
                lVar6 = *plVar1;
              } while (*plVar1 != 0);
            }
            uVar4 = uVar4 + 1;
            if (uVar4 == uVar2) goto LAB_007bc5ac;
          } while( true );
        }
LAB_007bc550:
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar2);
    }
  }
  return;
}


/* ELF VA 0x006bc610 | FUN_007bc610 */

void FUN_007bc610(void)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  long lVar14;
  byte bVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  
  lVar9 = DAT_00993190;
  uVar24 = NEON_fmov(0x40800000,4);
  pbVar1 = (byte *)(DAT_00993190 + 0x2abc);
  lVar14 = DAT_00993190 + 0xf8;
  puVar2 = (undefined8 *)(DAT_00993190 + 0x4048);
  lVar16 = DAT_00993190 + 0x4050;
  piVar3 = (int *)(DAT_00993190 + 0x4b20);
  uVar24 = NEON_fmaxnm(*(undefined8 *)(DAT_00993190 + 0x394c),uVar24,4);
  *(undefined8 *)(DAT_00993190 + 0x4034) = uVar24;
  FUN_007bc9e8(lVar14,0,puVar2,lVar16);
  lVar16 = DAT_00993190;
  lVar14 = *(long *)(lVar9 + 0x4048);
  uVar20 = *(uint *)(DAT_00993190 + 0x4b20);
  *(long *)(lVar9 + 0x4058) = lVar14;
  if (0 < (int)uVar20) {
    uVar17 = (ulong)uVar20 + 1;
    plVar19 = (long *)(*(long *)(lVar16 + 0x4b28) + (ulong)uVar20 * 0x38 + -0x30);
    do {
      lVar16 = *plVar19;
      if ((lVar16 != 0) && ((*(byte *)(lVar16 + 0x17) >> 3 & 1) != 0)) {
                    /* catch() { ... } // from try @ 007bc760 with catch @ 007bc6d0 */
        if ((lVar14 != 0) &&
           (lVar18 = *(long *)(lVar14 + 0x390), *(long *)(lVar18 + 0x390) != lVar16))
        goto LAB_007bc6d8;
        uVar20 = 0;
        goto LAB_007bc700;
      }
      uVar17 = uVar17 - 1;
      plVar19 = plVar19 + -7;
    } while (1 < uVar17);
  }
  bVar15 = 0;
  uVar20 = 0;
  goto LAB_007bc704;
  while (lVar18 = *(long *)(lVar18 + 0x388), lVar18 != 0) {
LAB_007bc6d8:
    uVar20 = (uint)(lVar18 != lVar16);
    if (lVar18 == lVar16) break;
  }
LAB_007bc700:
  bVar15 = 1;
LAB_007bc704:
  iVar4 = *piVar3;
  bVar21 = bVar15;
  if (lVar14 != 0) {
    bVar21 = 1;
  }
  bVar13 = 0 < iVar4;
  bVar10 = 0 < iVar4 || lVar14 != 0;
  if (*(char *)(lVar9 + 0x2b18) != '\0') {
    *(bool *)(lVar9 + 0x2b3b) = bVar10;
    *(byte *)(lVar9 + 0x2b40) = bVar21;
  }
  if ((*(byte *)(lVar9 + 0x100) == 0) && (*(char *)(lVar9 + 0x2b36) == '\0')) {
    uVar22 = 0xffffffff;
    bVar11 = true;
    cVar6 = *(char *)(lVar9 + 0x2b19);
  }
  else {
    bVar11 = false;
    uVar22 = 0;
    cVar6 = *(char *)(lVar9 + 0x2b19);
  }
  if (cVar6 != '\0') {
                    /* try { // try from 007bc750 to 008bc75f has its CatchHandler @ 007bc784 */
    *(bool *)(lVar9 + 0x2b3c) = bVar10;
    *(byte *)(lVar9 + 0x2b41) = bVar21;
  }
                    /* try { // try from 007bc760 to 008bc7af has its CatchHandler @ 007bc6d0 */
  if (((*(byte *)(lVar9 + 0x101) != 0) || (*(char *)(lVar9 + 0x2b37) != '\0')) &&
     ((bVar11 || (*(double *)(lVar9 + 11000) < *(double *)(lVar9 + (long)(int)uVar22 * 8 + 0x2af0)))
     )) {
    uVar22 = 1;
  }
                    /* catch() { ... } // from try @ 007bc750 with catch @ 007bc784 */
  if (*(char *)(lVar9 + 0x2b1a) != '\0') {
    *(bool *)(lVar9 + 0x2b3d) = bVar10;
    *(byte *)(lVar9 + 0x2b42) = bVar21;
  }
  if (((*(byte *)(lVar9 + 0x102) != 0) || (*(char *)(lVar9 + 0x2b38) != '\0')) &&
     ((uVar22 == 0xffffffff ||
      (*(double *)(lVar9 + 0x2b00) < *(double *)(lVar9 + (ulong)uVar22 * 8 + 0x2af0))))) {
    uVar22 = 2;
  }
  if (*(char *)(lVar9 + 0x2b1b) != '\0') {
    *(bool *)(lVar9 + 0x2b3e) = bVar10;
    *(byte *)(lVar9 + 0x2b43) = bVar21;
  }
  bVar7 = *(byte *)(lVar9 + 0x103);
  if (((bVar7 != 0) || (*(char *)(lVar9 + 0x2b39) != '\0')) &&
     ((uVar22 == 0xffffffff ||
      (*(double *)(lVar9 + 0x2b08) < *(double *)(lVar9 + (ulong)uVar22 * 8 + 0x2af0))))) {
    uVar22 = 3;
  }
  if (*(char *)(lVar9 + 0x2b1c) != '\0') {
    *(bool *)(lVar9 + 0x2b3f) = bVar10;
    *(byte *)(lVar9 + 0x2b44) = bVar21;
  }
  bVar21 = *(byte *)(lVar9 + 0x104);
  uVar5 = *(uint *)(lVar9 + 8);
  bVar8 = *(byte *)(lVar9 + 0x102) | *(byte *)(lVar9 + 0x101) | *(byte *)(lVar9 + 0x100);
  if ((bVar21 == 0) && (*(char *)(lVar9 + 0x2b3a) == '\0')) {
    uVar20 = uVar20 | (uVar5 & 0x10) >> 4;
    if (uVar22 != 0xffffffff) goto LAB_007bc858;
    bVar10 = true;
    bVar11 = true;
    if (*(char *)(lVar9 + 0x4d7c) == '\0') goto LAB_007bc918;
LAB_007bc888:
    bVar12 = (*(byte *)(lVar9 + 0x4d80) & 0x10) == 0;
    bVar21 = bVar21 | bVar7 | bVar8;
    if (bVar10) goto LAB_007bc89c;
LAB_007bc924:
    if (!bVar12 && uVar20 == 0) {
      iVar23 = *(int *)(lVar9 + 0x6258);
      if (iVar23 == -1) goto LAB_007bc964;
      goto LAB_007bc950;
    }
    iVar23 = *(int *)(lVar9 + 0x6258);
    *puVar2 = 0;
    *(undefined8 *)(lVar9 + 0x4050) = 0;
    if (iVar23 != -1) goto LAB_007bc950;
    lVar14 = 0;
  }
  else {
    if ((uVar22 == 0xffffffff) ||
       (*(double *)(lVar9 + 0x2b10) < *(double *)(lVar9 + (ulong)uVar22 * 8 + 0x2af0))) {
      uVar22 = 4;
    }
    uVar20 = uVar20 | (uVar5 & 0x10) >> 4;
LAB_007bc858:
    bVar10 = *(char *)(lVar9 + (ulong)uVar22 + 0x2b3b) != '\0';
    bVar11 = *(char *)(lVar9 + (ulong)uVar22 + 0x2b40) != '\0';
    if (*(char *)(lVar9 + 0x4d7c) != '\0') goto LAB_007bc888;
LAB_007bc918:
    bVar12 = true;
    bVar21 = bVar21 | bVar7 | bVar8;
    if (!bVar10) goto LAB_007bc924;
LAB_007bc89c:
    if (uVar20 == 0) {
      iVar23 = *(int *)(lVar9 + 0x6258);
      if (iVar23 != -1) goto LAB_007bc950;
    }
    else {
      iVar23 = *(int *)(lVar9 + 0x6258);
      *puVar2 = 0;
      *(undefined8 *)(lVar9 + 0x4050) = 0;
      if (iVar23 != -1) {
LAB_007bc950:
        *pbVar1 = iVar23 != 0;
        *(bool *)(lVar9 + 0xca) = iVar23 != 0;
        goto LAB_007bc97c;
      }
      lVar14 = 0;
    }
    bVar13 = lVar14 != 0;
    if (!bVar13 && bVar21 == 0) {
      lVar14 = 0;
    }
    bVar13 = 0 < iVar4 || (bVar13 || bVar21 != 0);
  }
LAB_007bc964:
  *(bool *)(lVar9 + 0xca) = bVar13;
  bVar13 = false;
  if (lVar14 != 0 || bVar21 != 0) {
    bVar13 = bVar11;
  }
  *pbVar1 = bVar13 | bVar15;
LAB_007bc97c:
                    /* catch() { ... } // from try @ 007bca18 with catch @ 007bc980 */
  if (*(int *)(lVar9 + 0x40ac) != 0) {
    bVar15 = 1;
  }
  if (*(char *)(lVar9 + 0xcf) != '\0' && (uVar5 & 9) == 1) {
    bVar15 = 1;
  }
  *(byte *)(lVar9 + 0xcb) = bVar15;
  if (*(int *)(lVar9 + 0x625c) != -1) {
    *(bool *)(lVar9 + 0xcb) = *(int *)(lVar9 + 0x625c) != 0;
  }
  *(bool *)(lVar9 + 0xcc) = *(int *)(lVar9 + 0x6260) - 1U < 0xfffffffe;
  return;
}


/* ELF VA 0x006bc9e8 | FUN_007bc9e8 */

void FUN_007bc9e8(float *param_1,uint param_2,long *param_3,long *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_8;
  
  if ((param_2 & 1) == 0) {
                    /* try { // try from 007bca08 to 008bca17 has its CatchHandler @ 007bca3c */
    lVar5 = *(long *)(DAT_00993190 + 0x4060);
                    /* try { // try from 007bca18 to 008bca67 has its CatchHandler @ 007bc980 */
    if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x15) & 2) != 0)) {
      lVar5 = 0;
    }
  }
  else {
    lVar5 = 0;
  }
  local_8 = *(undefined8 *)(DAT_00993190 + 0x394c);
  puVar2 = &local_8;
                    /* catch() { ... } // from try @ 007bca08 with catch @ 007bca3c */
  if (*(char *)(DAT_00993190 + 0x5e) != '\0') {
    puVar2 = (undefined8 *)(DAT_00993190 + 0x4034);
  }
  lVar6 = 0;
  lVar8 = lVar5;
  if (0 < (int)*(uint *)(DAT_00993190 + 0x3fe0)) {
    fVar9 = *param_1;
    fVar10 = param_1[1];
    uVar7 = (ulong)*(uint *)(DAT_00993190 + 0x3fe0);
    do {
      lVar8 = *(long *)(*(long *)(DAT_00993190 + 0x3fe8) + -8 + uVar7 * 8);
      if (((*(char *)(lVar8 + 0xca) != '\0') && (*(char *)(lVar8 + 0xd2) == '\0')) &&
         ((*(uint *)(lVar8 + 0x14) >> 9 & 1) == 0)) {
        uVar3 = *puVar2;
        if ((*(uint *)(lVar8 + 0x14) & 0x42) != 0) {
          uVar3 = *(undefined8 *)(DAT_00993190 + 0x394c);
        }
        if ((((*(float *)(lVar8 + 0x200) - (float)uVar3 <= fVar9) &&
             (fVar11 = (float)((ulong)uVar3 >> 0x20), *(float *)(lVar8 + 0x204) - fVar11 <= fVar10))
            && ((fVar9 < *(float *)(lVar8 + 0x208) + (float)uVar3 &&
                (fVar10 < *(float *)(lVar8 + 0x20c) + fVar11)))) &&
           (((*(short *)(lVar8 + 0x270) == 0 ||
             (fVar11 = *(float *)(lVar8 + 0x28) + (float)(int)*(short *)(lVar8 + 0x274),
             fVar9 < fVar11)) ||
            ((fVar11 + (float)(int)*(short *)(lVar8 + 0x270) <= fVar9 ||
             ((fVar11 = *(float *)(lVar8 + 0x2c) + (float)(int)*(short *)(lVar8 + 0x276),
              fVar10 < fVar11 || (fVar11 + (float)(int)*(short *)(lVar8 + 0x272) <= fVar10)))))))) {
          if ((param_2 & 1) != 0) break;
          lVar4 = lVar8;
          if (lVar5 != 0) {
            lVar4 = lVar5;
          }
          lVar5 = lVar4;
          if (((lVar6 == 0) && (lVar6 = lVar8, *(long *)(DAT_00993190 + 0x4060) != 0)) &&
             (*(long *)(lVar8 + 0x390) == *(long *)(*(long *)(DAT_00993190 + 0x4060) + 0x390))) {
            lVar6 = 0;
          }
          else {
            lVar8 = lVar4;
            if (lVar4 != 0) break;
          }
        }
      }
      bVar1 = 1 < uVar7;
      lVar8 = lVar5;
      uVar7 = uVar7 - 1;
    } while (bVar1);
  }
  *param_3 = lVar8;
  if (param_4 != (long *)0x0) {
    *param_4 = lVar6;
  }
  return;
}


/* ELF VA 0x006bcb9c | FUN_007bcb9c */

/* WARNING: Removing unreachable block (ram,0x007be1bc) */
/* WARNING: Removing unreachable block (ram,0x007bfac0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007bcb9c(void)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  byte bVar12;
  long lVar13;
  short sVar14;
  undefined6 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  FILE *__s;
  void *pvVar34;
  long lVar35;
  uint uVar36;
  ulong uVar37;
  long *plVar38;
  undefined4 uVar39;
  undefined8 *puVar40;
  long *plVar41;
  float *pfVar42;
  long lVar43;
  long lVar44;
  undefined2 uVar45;
  undefined8 uVar46;
  long *plVar47;
  undefined1 *puVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  undefined2 *puVar52;
  ulong uVar53;
  undefined2 uVar54;
  char *pcVar55;
  byte bVar56;
  long lVar57;
  long lVar58;
  ulong uVar59;
  long lVar60;
  long lVar61;
  short sVar62;
  float fVar63;
  float fVar64;
  int iVar65;
  undefined4 uVar66;
  int iVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  int iVar74;
  undefined1 auVar70 [16];
  float fVar75;
  undefined1 auVar71 [16];
  int iVar76;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  char cVar94;
  short sVar95;
  short sVar96;
  float fVar97;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar21 = DAT_00993190;
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  puVar5 = (undefined8 *)(DAT_00993190 + 0x5f80);
  uVar36 = *(uint *)(DAT_00993190 + 0x5fe8);
  uVar37 = (ulong)uVar36;
  if (0 < (int)uVar36) {
    lVar57 = uVar37 << 5;
    lVar58 = -uVar37;
    uVar59 = uVar37 + 1;
    do {
      pvVar34 = (void *)(*(long *)(lVar21 + 0x5ff0) + lVar57);
      if (*(int *)((long)pvVar34 + -0x1c) == 7) {
        memmove((void *)((long)pvVar34 + -0x20),pvVar34,(lVar58 + (int)uVar37) * 0x20);
        uVar36 = *(int *)(lVar21 + 0x5fe8) - 1;
        uVar37 = (ulong)uVar36;
        *(uint *)(lVar21 + 0x5fe8) = uVar36;
      }
      uVar36 = (uint)uVar37;
      uVar59 = uVar59 - 1;
      lVar58 = lVar58 + 1;
      lVar57 = lVar57 + -0x20;
    } while (1 < uVar59);
  }
  if (uVar36 != 0) {
    lVar58 = *(long *)(lVar21 + 0x5ff0);
    lVar57 = (long)(int)uVar36 << 5;
    do {
      if (*(int *)(lVar58 + 4) == 0) {
        (**(code **)(lVar58 + 0x10))(lVar21,lVar58);
      }
      lVar57 = lVar57 + -0x20;
      lVar58 = lVar58 + 0x20;
    } while (lVar57 != 0);
  }
  lVar58 = DAT_00993190;
  if (*(char *)(DAT_00993190 + 0x5fa0) == '\0') {
    if (*(long *)(DAT_00993190 + 0x20) != 0) {
      FUN_007d0cac();
    }
    *(undefined1 *)(lVar58 + 0x5fa0) = 1;
    fVar63 = *(float *)(lVar58 + 0x5fa4);
  }
  else {
    fVar63 = *(float *)(DAT_00993190 + 0x5fa4);
  }
  if ((0.0 < fVar63) &&
     (fVar63 = fVar63 - *(float *)(lVar58 + 0x18), *(float *)(lVar58 + 0x5fa4) = fVar63,
     fVar63 <= 0.0)) {
    pcVar55 = *(char **)(lVar58 + 0x20);
    if (pcVar55 == (char *)0x0) {
      *(undefined1 *)(lVar58 + 0xce) = 1;
    }
    else {
      local_90 = 0;
      *(undefined4 *)(DAT_00993190 + 0x5fa4) = 0;
      pvVar34 = (void *)FUN_007d1134(&local_90);
      __s = fopen(pcVar55,"wt");
      if (__s != (FILE *)0x0) {
        fwrite(pvVar34,1,local_90,__s);
        fclose(__s);
      }
    }
    *(undefined4 *)(lVar58 + 0x5fa4) = 0;
  }
  fVar63 = *(float *)(lVar21 + 0x18);
  *(undefined2 *)(lVar21 + 0x5ef0) = 0;
  *(undefined1 *)(lVar21 + 0x3f94) = 1;
  *(int *)(lVar21 + 0x3f88) = *(int *)(lVar21 + 0x3f88) + 1;
  *(undefined4 *)(lVar21 + 0x4030) = 0;
  *(double *)(lVar21 + 0x3f80) = *(double *)(lVar21 + 0x3f80) + (double)fVar63;
  if (*(int *)(lVar21 + 0x5f0c) < 0) {
    FUN_007d4ad0(lVar21 + 0x5f08,0);
    fVar63 = *(float *)(lVar21 + 0x18);
  }
  iVar74 = *(int *)(lVar21 + 0x624c);
  *(undefined4 *)(lVar21 + 0x5f08) = 0;
  lVar58 = lVar21 + (long)iVar74 * 4;
  *(float *)(lVar21 + 0x6254) = *(float *)(lVar21 + 0x6254) + (fVar63 - *(float *)(lVar58 + 0x615c))
  ;
  *(float *)(lVar58 + 0x615c) = fVar63;
  iVar65 = *(int *)(lVar21 + 0x6250);
  if (0x3a < iVar65) {
    iVar65 = 0x3b;
  }
  *(int *)(lVar21 + 0x624c) = (iVar74 + 1) % 0x3c;
                    /* catch() { ... } // from try @ 007bceb8 with catch @ 007bce20 */
  *(int *)(lVar21 + 0x6250) = iVar65 + 1;
  if (*(float *)(lVar21 + 0x6254) <= 0.0) {
    iVar74 = *(int *)(lVar21 + 0x3fcc);
    *(undefined4 *)(lVar21 + 0xd4) = 0x7f7fffff;
  }
  else {
    iVar74 = *(int *)(lVar21 + 0x3fcc);
    *(float *)(lVar21 + 0xd4) = 1.0 / (*(float *)(lVar21 + 0x6254) / (float)(iVar65 + 1));
  }
  if (iVar74 < 0) {
    FUN_007d4c94(lVar21 + 0x3fc8,0);
  }
  *(undefined4 *)(lVar21 + 0x3fc8) = 0;
  FUN_007c14d0(*(undefined1 *)(lVar21 + 0x5a));
  lVar58 = DAT_00993190;
  lVar57 = **(long **)(DAT_00993190 + 0x4b58);
  *(undefined8 *)(lVar57 + 4) = 5;
  *(undefined4 *)(lVar57 + 0xc) = 0;
  *(undefined8 *)(lVar57 + 0x10) = *(undefined8 *)(lVar58 + 0x10);
  auVar69 = _DAT_0015fa70;
                    /* try { // try from 007bcea8 to 008bceb7 has its CatchHandler @ 007bcedc */
                    /* try { // try from 007bceb8 to 008bcf07 has its CatchHandler @ 007bce20 */
  if (*(int *)(lVar58 + 0x4b50) == 0) {
    *(undefined1 *)(*(long *)(lVar21 + 0x38) + 0x18) = 1;
  }
  else {
    lVar57 = (long)*(int *)(lVar58 + 0x4b50) << 3;
    plVar41 = *(long **)(lVar58 + 0x4b58);
    do {
      lVar49 = *plVar41;
      uVar46 = *(undefined8 *)(lVar49 + 0xc0);
      uVar68 = *(undefined8 *)(lVar49 + 200);
      *(undefined8 *)(lVar49 + 0xc0) = 0;
      *(undefined8 *)(lVar49 + 200) = 0;
                    /* catch() { ... } // from try @ 007bcea8 with catch @ 007bcedc */
      *(undefined8 *)(lVar49 + 0xb0) = uVar46;
      *(undefined8 *)(lVar49 + 0xb8) = uVar68;
      fVar97 = (float)((ulong)uVar46 >> 0x20);
      fVar77 = (*(float *)(lVar49 + 0x10) - (float)uVar46) + (float)uVar68;
      fVar63 = (*(float *)(lVar49 + 0x14) - fVar97) + (float)((ulong)uVar68 >> 0x20);
      fVar64 = 0.0;
      if (0.0 < fVar77) {
        fVar64 = fVar77;
      }
      uVar82 = 0;
      uVar85 = 0;
      uVar88 = 0;
      uVar91 = 0;
      if (0.0 < fVar63) {
        uVar82 = SUB41(fVar63,0);
        uVar85 = (undefined1)((uint)fVar63 >> 8);
        uVar88 = (undefined1)((uint)fVar63 >> 0x10);
        uVar91 = (undefined1)((uint)fVar63 >> 0x18);
      }
      lVar57 = lVar57 + -8;
      *(float *)(lVar49 + 0x18) = *(float *)(lVar49 + 8) + (float)uVar46;
      *(float *)(lVar49 + 0x1c) = *(float *)(lVar49 + 0xc) + fVar97;
      *(float *)(lVar49 + 0x20) = fVar64;
      *(uint *)(lVar49 + 0x24) = CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)));
      plVar41 = plVar41 + 1;
    } while (lVar57 != 0);
    iVar65 = *(int *)(lVar58 + 0x4b50);
    *(undefined1 *)(*(long *)(lVar21 + 0x38) + 0x18) = 1;
    auVar69 = _DAT_0015fa70;
    if (iVar65 != 0) {
      lVar57 = (long)iVar65 << 3;
      plVar41 = *(long **)(lVar58 + 0x4b58);
      do {
        lVar57 = lVar57 + -8;
        auVar80._0_8_ = *(undefined8 *)(*plVar41 + 8);
        uVar46 = *(undefined8 *)(*plVar41 + 0x10);
        fVar63 = (float)auVar80._0_8_ + (float)uVar46;
        fVar97 = (float)((ulong)auVar80._0_8_ >> 0x20);
        fVar64 = fVar97 + (float)((ulong)uVar46 >> 0x20);
        uVar46 = CONCAT17((char)((uint)fVar64 >> 0x18),
                          CONCAT16((char)((uint)fVar64 >> 0x10),
                                   CONCAT15((char)((uint)fVar64 >> 8),
                                            CONCAT14(SUB41(fVar64,0),fVar63))));
        auVar80._8_8_ = uVar46;
        sVar14 = -(ushort)((float)auVar80._0_8_ < auVar69._0_4_);
        sVar62 = -(ushort)(fVar97 < auVar69._4_4_);
        sVar95 = -(ushort)(auVar69._8_4_ < fVar63);
        sVar96 = -(ushort)(auVar69._12_4_ < (float)((ulong)uVar46 >> 0x20));
        uVar82 = (undefined1)sVar62;
        uVar85 = (undefined1)((ushort)sVar62 >> 8);
        uVar66 = CONCAT13(uVar85,CONCAT12(uVar82,sVar14));
        uVar15 = CONCAT15((char)((ushort)sVar95 >> 8),CONCAT14((char)sVar95,uVar66));
        cVar94 = (char)((int)uVar66 >> 0x1f);
        sVar62 = (short)((uint6)uVar15 >> 0x20);
        sVar95 = (short)(CONCAT17((char)((ushort)sVar96 >> 8),CONCAT16((char)sVar96,uVar15)) >> 0x30
                        );
        auVar16[3] = (undefined1)(sVar14 >> 0xf);
        auVar16._0_3_ = (int3)sVar14;
        auVar16[4] = uVar82;
        auVar16[5] = uVar85;
        auVar16[6] = cVar94;
        auVar16[7] = cVar94;
        auVar16._8_2_ = sVar62;
        auVar16._10_2_ = sVar62 >> 0xf;
        auVar16._12_2_ = sVar95;
        auVar16._14_2_ = sVar95 >> 0xf;
        auVar69 = auVar69 ^ (auVar69 ^ auVar80) & auVar16;
        plVar41 = plVar41 + 1;
      } while (lVar57 != 0);
    }
  }
  *(long *)(lVar58 + 0x3d94) = auVar69._8_8_;
  *(long *)(lVar58 + 0x3d8c) = auVar69._0_8_;
  *(undefined4 *)(lVar58 + 0x3d84) = *(undefined4 *)(lVar58 + 0x39cc);
  FUN_007d7158(lVar58 + 0x3d70);
  bVar56 = *(byte *)(lVar58 + 0x39c8);
  uVar36 = (uint)bVar56;
  *(uint *)(lVar58 + 0x3d9c) = (uint)bVar56;
  if ((*(char *)(lVar58 + 0x39c9) != '\0') && ((**(byte **)(lVar58 + 0x38) >> 2 & 1) == 0)) {
    uVar36 = bVar56 | 2;
    *(uint *)(lVar58 + 0x3d9c) = uVar36;
  }
  if (*(char *)(lVar58 + 0x39ca) != '\0') {
    uVar36 = uVar36 | 4;
    *(uint *)(lVar58 + 0x3d9c) = uVar36;
  }
  if ((*(byte *)(lVar58 + 0xc) >> 3 & 1) != 0) {
    *(uint *)(lVar58 + 0x3d9c) = uVar36 | 8;
  }
  lVar58 = DAT_00993190;
  piVar6 = (int *)(lVar21 + 0x4b00);
  lVar57 = *(long *)(DAT_00993190 + 0x48);
  if (lVar57 == 0) {
    lVar57 = **(long **)(*(long *)(DAT_00993190 + 0x38) + 0x60);
  }
  *(long *)(DAT_00993190 + 0x3d58) = lVar57;
  plVar41 = *(long **)(lVar58 + 0x4040);
  fVar64 = *(float *)(lVar58 + 0x40) * *(float *)(lVar57 + 0x14) * *(float *)(lVar57 + 100);
  fVar63 = 1.0;
  if (1.0 < fVar64) {
    fVar63 = fVar64;
  }
  *(float *)(lVar58 + 0x3d64) = fVar63;
  if (plVar41 == (long *)0x0) {
    fVar63 = 0.0;
  }
  else {
    fVar63 = *(float *)(*plVar41 + 0x3d64) * *(float *)(plVar41 + 0x55);
    if (plVar41[0x70] != 0) {
      fVar63 = fVar63 * *(float *)(plVar41[0x70] + 0x2a8);
    }
  }
  *(float *)(lVar58 + 0x3d60) = fVar63;
  lVar49 = *(long *)(lVar57 + 0x40);
  uVar46 = *(undefined8 *)(lVar49 + 0x50);
  *(long *)(lVar58 + 0x3d78) = lVar57;
  *(long *)(lVar58 + 0x3f78) = lVar49 + 0x88;
  *(undefined8 *)(lVar58 + 0x3d70) = uVar46;
  *(float *)(lVar58 + 0x3d80) = fVar63;
  iVar65 = *(int *)(lVar21 + 0x4b50);
  if (iVar65 != 0) {
    plVar47 = *(long **)(lVar21 + 0x4b58);
    uVar37 = (long)iVar65 - 1U & 0x1fffffffffffffff;
    plVar41 = plVar47;
    if (uVar37 != 0) {
      uVar37 = uVar37 + 1;
      plVar41 = plVar47 + 1;
      uVar53 = uVar37 & 0x3ffffffffffffffe;
      uVar59 = uVar53;
      do {
        plVar38 = plVar41 + -1;
        lVar57 = *plVar41;
        uVar59 = uVar59 - 2;
        plVar41 = plVar41 + 2;
        *(undefined1 *)(*plVar38 + 0x50) = 0;
        *(undefined1 *)(lVar57 + 0x50) = 0;
      } while (uVar59 != 0);
      plVar41 = plVar47 + uVar53;
      if (uVar37 == uVar53) goto LAB_007bd100;
    }
    do {
      plVar38 = plVar41 + 1;
      *(undefined1 *)(*plVar41 + 0x50) = 0;
      plVar41 = plVar38;
    } while (plVar38 != plVar47 + iVar65);
  }
LAB_007bd100:
  if ((*(char *)(lVar21 + 0x4d7c) != '\0') &&
     (iVar65 = *(int *)(lVar21 + 0x4d9c), iVar65 == *(int *)(lVar21 + 0x40ac))) {
    if (*(int *)(lVar58 + 0x40ac) == iVar65) {
      *(int *)(lVar58 + 0x40b0) = iVar65;
    }
    if (*(int *)(lVar58 + 0x40d4) == iVar65) {
      *(undefined1 *)(lVar58 + 0x40d8) = 1;
    }
  }
  if (*(int *)(lVar21 + 0x409c) == 0) {
    iVar65 = *(int *)(lVar21 + 0x4098);
    *(undefined8 *)(lVar21 + 0x40a0) = 0;
    if (iVar65 == 0) goto LAB_007bd1a8;
LAB_007bd174:
    iVar74 = *(int *)(lVar21 + 0x40ac);
    *(float *)(lVar21 + 0x40a0) = *(float *)(lVar21 + 0x18) + *(float *)(lVar21 + 0x40a0);
    if (iVar74 == iVar65) {
      *(int *)(lVar21 + 0x409c) = iVar65;
                    /* catch() { ... } // from try @ 007bd228 with catch @ 007bd198 */
      *(undefined4 *)(lVar21 + 0x4098) = 0;
      *(undefined2 *)(lVar21 + 0x40a8) = 0;
      iVar74 = iVar65;
      goto joined_r0x007bd1a0;
    }
                    /* try { // try from 007bd228 to 008bd277 has its CatchHandler @ 007bd198 */
    *(float *)(lVar21 + 0x40a4) = *(float *)(lVar21 + 0x18) + *(float *)(lVar21 + 0x40a4);
    *(int *)(lVar21 + 0x409c) = iVar65;
    *(undefined4 *)(lVar21 + 0x4098) = 0;
    *(undefined2 *)(lVar21 + 0x40a8) = 0;
    if (iVar74 == 0) goto LAB_007bd23c;
LAB_007bd1c0:
    if ((*(int *)(lVar21 + 0x40b0) == iVar74) || (*(int *)(lVar21 + 0x40d4) != iVar74)) {
      fVar63 = *(float *)(lVar21 + 0x18);
    }
    else {
      if ((*(byte *)(lVar21 + 0x6084) & 1) != 0) {
        FUN_007b2504("NewFrame(): ClearActiveID() because it isn\'t marked alive anymore!\n");
      }
      FUN_007ba9b0(0,0);
      iVar74 = *(int *)(lVar21 + 0x40ac);
      fVar63 = *(float *)(lVar21 + 0x18);
      if (iVar74 == 0) goto LAB_007bd240;
    }
    bVar28 = false;
                    /* try { // try from 007bd218 to 008bd227 has its CatchHandler @ 007bd24c */
    *(float *)(lVar21 + 0x40b4) = fVar63 + *(float *)(lVar21 + 0x40b4);
  }
  else {
    iVar65 = *(int *)(lVar21 + 0x4098);
    if (iVar65 != 0) {
      if (*(int *)(lVar21 + 0x40ac) == iVar65) {
        *(undefined4 *)(lVar21 + 0x40a4) = 0;
      }
      goto LAB_007bd174;
    }
LAB_007bd1a8:
    iVar74 = *(int *)(lVar21 + 0x40ac);
    *(undefined4 *)(lVar21 + 0x409c) = 0;
    *(undefined4 *)(lVar21 + 0x4098) = 0;
    *(undefined2 *)(lVar21 + 0x40a8) = 0;
joined_r0x007bd1a0:
    if (iVar74 != 0) goto LAB_007bd1c0;
LAB_007bd23c:
    fVar63 = *(float *)(lVar21 + 0x18);
LAB_007bd240:
    bVar28 = true;
  }
                    /* catch() { ... } // from try @ 007bd218 with catch @ 007bd24c */
  *(int *)(lVar21 + 0x40d4) = iVar74;
  *(undefined8 *)(lVar21 + 0x40e0) = *(undefined8 *)(lVar21 + 0x40c8);
  *(undefined4 *)(lVar21 + 0x40b0) = 0;
  *(undefined1 *)(lVar21 + 0x40bd) = 0;
  *(undefined1 *)(lVar21 + 0x40d8) = 0;
  *(undefined1 *)(lVar21 + 0x40d9) = *(undefined1 *)(lVar21 + 0x40bc);
  *(float *)(lVar21 + 0x40ec) = fVar63 + *(float *)(lVar21 + 0x40ec);
  *(undefined1 *)(lVar21 + 0x40b8) = 0;
  if ((*(int *)(lVar21 + 0x5e50) != 0) && (iVar74 != *(int *)(lVar21 + 0x5e50))) {
    *(undefined4 *)(lVar21 + 0x5e50) = 0;
  }
  lVar58 = DAT_00993190;
  if (bVar28) {
    *(undefined4 *)(lVar21 + 0x49b0) = 0;
    *(undefined1 *)(lVar21 + 0x49b4) = 0;
    *(undefined4 *)(lVar21 + 0x49bc) = 0;
  }
  else if ((*(byte *)(lVar21 + 0x49bc) >> 1 & 1) != 0) {
    *(int *)(DAT_00993190 + 0x41c4) = iVar74;
    *(int *)(lVar58 + 0x41c8) = iVar74;
    *(undefined2 *)(lVar58 + 0x41cc) = 0;
  }
  iVar65 = *(int *)(lVar21 + 0x4f00);
  if (iVar65 == 0) {
    iVar74 = 0;
LAB_007bd2f0:
    *(int *)(lVar21 + 0x4f10) = iVar74;
    lVar58 = *(long *)(lVar21 + 0x4048);
    uVar66 = 0;
    if (lVar58 == 0) goto LAB_007bd310;
LAB_007bd2fc:
    if (*(float *)(lVar21 + 0x3d44) <= *(float *)(lVar21 + 0x4f1c)) {
      uVar66 = *(undefined4 *)(lVar58 + 0x10);
      goto LAB_007bd310;
    }
  }
  else {
    iVar74 = iVar65;
    if (*(float *)(lVar21 + 0x3d44) <= *(float *)(lVar21 + 0x4f1c)) goto LAB_007bd2f0;
    lVar58 = *(long *)(lVar21 + 0x4048);
    if (lVar58 != 0) goto LAB_007bd2fc;
    uVar66 = 0;
LAB_007bd310:
    *(undefined4 *)(lVar21 + 0x4f14) = uVar66;
  }
  *(int *)(lVar21 + 0x4f04) = iVar65;
  if (iVar65 == 0) {
    if (0.0 < *(float *)(lVar21 + 0x4f08)) {
      fVar97 = fVar63 + *(float *)(lVar21 + 0x4f0c);
      *(float *)(lVar21 + 0x4f0c) = fVar97;
      fVar64 = 0.25;
      if (0.25 < fVar63 + fVar63) {
        fVar64 = fVar63 + fVar63;
      }
      if (fVar64 <= fVar97) {
        *(undefined8 *)(lVar21 + 0x4f08) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(lVar21 + 0x4f0c) = 0;
    *(undefined4 *)(lVar21 + 0x4f00) = 0;
    *(float *)(lVar21 + 0x4f08) = fVar63 + *(float *)(lVar21 + 0x4f08);
  }
  *(undefined8 *)(lVar21 + 0x4df8) = 0x7f7fffff;
  *(undefined2 *)(lVar21 + 0x4d7d) = 0;
  *(undefined4 *)(lVar21 + 0x4e00) = *(undefined4 *)(lVar21 + 0x4dfc);
  *(undefined4 *)(lVar21 + 0x4e08) = 0;
  lVar58 = DAT_00993190;
  puVar7 = (undefined1 *)(DAT_00993190 + 0x288c);
  if ((*(byte *)(DAT_00993190 + 8) >> 6 & 1) != 0) {
    puVar3 = (undefined8 *)(DAT_00993190 + 0x114);
    memset((void *)(DAT_00993190 + 0x3608),0,0x29a);
    uVar46 = NEON_fmov(0xbf800000,4);
    lVar57 = 0;
    puVar40 = (undefined8 *)(lVar58 + 0x120);
    do {
      if (6 < (int)lVar57 - 0x28fU) {
        *(undefined1 *)((long)puVar40 + -4) = 0;
        *puVar40 = uVar46;
      }
      lVar57 = lVar57 + 1;
      puVar40 = puVar40 + 2;
    } while (lVar57 != 0x29a);
    iVar65 = *(int *)(lVar58 + 0x2b94);
    *puVar3 = 0;
    if (iVar65 < 0) {
      FUN_007ba620(lVar58 + 0x2b90,0);
    }
    *(undefined4 *)(lVar58 + 0x2b90) = 0;
  }
  cVar94 = *(char *)(lVar58 + 0x2b8a);
  if (cVar94 != '\0') {
    lVar57 = 0;
    do {
      iVar65 = *(int *)(lVar58 + 0x33a0 + lVar57 * 4);
      if (iVar65 != -1) {
        *(int *)(lVar58 + (long)iVar65 * 4 + 0x2ba0) = (int)lVar57 + 0x200;
                    /* catch() { ... } // from try @ 007bd4e0 with catch @ 007bd448 */
      }
      lVar57 = lVar57 + 1;
    } while (lVar57 != 0x9a);
    uVar37 = 0;
    do {
      if (cVar94 == '\x01') {
        puVar48 = (undefined1 *)(lVar58 + uVar37 + 0x3608);
        uVar82 = *puVar48;
      }
      else {
        while (*(char *)(lVar58 + 0x3608 + uVar37) == '\0') {
          uVar37 = uVar37 + 1;
          if (uVar37 == 0x200) goto LAB_007bd510;
        }
        puVar48 = (undefined1 *)(lVar58 + 0x3608 + uVar37);
        uVar82 = 1;
      }
      uVar31 = *(uint *)(lVar58 + 8 + uVar37 * 4 + 0x2b98);
      uVar36 = (uint)uVar37;
      if (uVar31 != 0xffffffff) {
        uVar36 = uVar31;
      }
      *(undefined1 *)(lVar58 + 8 + (long)(int)uVar36 * 0x10 + 0x114) = uVar82;
      if (uVar37 != uVar36) {
                    /* try { // try from 007bd4d0 to 008bd4df has its CatchHandler @ 007bd504 */
        *(undefined1 *)(lVar58 + (int)uVar36 + 0x3608) = *puVar48;
                    /* try { // try from 007bd4e0 to 008bd52f has its CatchHandler @ 007bd448 */
      }
      uVar37 = uVar37 + 1;
      cVar94 = '\x01';
      *(undefined1 *)(lVar58 + 0x2b8a) = 1;
      lVar57 = DAT_00993190;
    } while (uVar37 != 0x200);
    *(undefined1 *)(DAT_00993190 + 0x2a7c) = *(undefined1 *)(lVar58 + 0x114);
    *(undefined1 *)(lVar57 + 0x2a8c) = *(undefined1 *)(lVar58 + 0x115);
                    /* catch() { ... } // from try @ 007bd4d0 with catch @ 007bd504 */
    *(undefined1 *)(lVar57 + 0x2a9c) = *(undefined1 *)(lVar58 + 0x116);
    *(undefined1 *)(lVar57 + 0x2aac) = *(undefined1 *)(lVar58 + 0x117);
  }
LAB_007bd510:
  if ((((*(byte *)(lVar58 + 8) >> 1 & 1) != 0) && (*(char *)(lVar58 + 0x2b8b) != '\0')) &&
     ((*(uint *)(lVar58 + 0xc) & 1) != 0)) {
    fVar97 = *(float *)(lVar58 + 0x38d4);
    fVar77 = *(float *)(lVar58 + 0x38dc);
    *(float *)(lVar58 + 0x28e8) = *(float *)(lVar58 + 0x38a4);
    *(float *)(lVar58 + 0x28c8) = *(float *)(lVar58 + 0x38a8);
    fVar63 = *(float *)(lVar58 + 0x38d8);
    fVar64 = fVar97;
    if (fVar97 <= fVar77) {
      fVar64 = fVar77;
    }
    fVar78 = *(float *)(lVar58 + 0x38e0);
    *(float *)(lVar58 + 0x28b8) = *(float *)(lVar58 + 0x38b0);
    *(float *)(lVar58 + 0x28d8) = *(float *)(lVar58 + 0x38ac);
    uVar82 = SUB41(fVar63,0);
    uVar85 = (undefined1)((uint)fVar63 >> 8);
    uVar88 = (undefined1)((uint)fVar63 >> 0x10);
    uVar91 = (undefined1)((uint)fVar63 >> 0x18);
    if (fVar63 <= fVar78) {
      uVar82 = SUB41(fVar78,0);
      uVar85 = (undefined1)((uint)fVar78 >> 8);
      uVar88 = (undefined1)((uint)fVar78 >> 0x10);
      uVar91 = (undefined1)((uint)fVar78 >> 0x18);
    }
    *(bool *)(lVar58 + 0x28dc) = 0.0 < *(float *)(lVar58 + 0x38a4);
    *(bool *)(lVar58 + 0x28bc) = 0.0 < *(float *)(lVar58 + 0x38a8);
    *(float *)(lVar58 + 0x28f8) = *(float *)(lVar58 + 0x38b4);
    *(float *)(lVar58 + 0x2908) = *(float *)(lVar58 + 0x38b8);
    *(float *)(lVar58 + 0x2918) = *(float *)(lVar58 + 0x38bc);
    *(bool *)(lVar58 + 0x28ac) = 0.0 < *(float *)(lVar58 + 0x38b0);
    *(bool *)(lVar58 + 0x28cc) = 0.0 < *(float *)(lVar58 + 0x38ac);
    *(float *)(lVar58 + 0x2928) = *(float *)(lVar58 + 0x38c0);
    *(bool *)(lVar58 + 0x28ec) = 0.0 < *(float *)(lVar58 + 0x38b4);
    *(bool *)(lVar58 + 0x28fc) = 0.0 < *(float *)(lVar58 + 0x38b8);
    *(bool *)(lVar58 + 0x290c) = 0.0 < *(float *)(lVar58 + 0x38bc);
    *(bool *)(lVar58 + 0x291c) = 0.0 < *(float *)(lVar58 + 0x38c0);
    *(bool *)(lVar58 + 0x292c) = 0.0 < fVar64;
    uVar84 = SUB41(fVar97,0);
    uVar87 = (undefined1)((uint)fVar97 >> 8);
    uVar90 = (undefined1)((uint)fVar97 >> 0x10);
    uVar93 = (undefined1)((uint)fVar97 >> 0x18);
    if (fVar97 < fVar77) {
      uVar84 = SUB41(fVar77,0);
      uVar87 = (undefined1)((uint)fVar77 >> 8);
      uVar90 = (undefined1)((uint)fVar77 >> 0x10);
      uVar93 = (undefined1)((uint)fVar77 >> 0x18);
    }
    bVar28 = NAN((float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))));
    *(float *)(lVar58 + 0x2998) = *(float *)(lVar58 + 0x38c4);
    *(bool *)(lVar58 + 0x293c) =
         (bVar28 || (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) != 0.0) &&
         (!bVar28 && (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) < 0.0) ==
         bVar28;
    *(uint *)(lVar58 + 0x2938) = CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)));
    if (fVar63 < fVar78) {
      fVar63 = fVar78;
    }
    *(float *)(lVar58 + 0x29a8) = *(float *)(lVar58 + 0x38c8);
    *(bool *)(lVar58 + 0x298c) = 0.0 < *(float *)(lVar58 + 0x38c4);
    *(float *)(lVar58 + 0x29b8) = *(float *)(lVar58 + 0x38cc);
    *(bool *)(lVar58 + 0x299c) = 0.0 < *(float *)(lVar58 + 0x38c8);
    *(float *)(lVar58 + 0x2948) = fVar63;
    *(float *)(lVar58 + 0x29c8) = *(float *)(lVar58 + 0x38d0);
    *(bool *)(lVar58 + 0x29ac) = 0.0 < *(float *)(lVar58 + 0x38cc);
    *(bool *)(lVar58 + 0x29bc) = 0.0 < *(float *)(lVar58 + 0x38d0);
  }
  lVar57 = DAT_00993190;
  pcVar55 = (char *)(DAT_00993190 + 0x482c);
  uVar82 = 0;
  uVar88 = 0;
  uVar84 = 0x80;
  uVar87 = 0x3f;
  uVar85 = uVar82;
  uVar91 = uVar88;
  if (*(char *)(lVar58 + 0x100) != '\0') {
    uVar85 = uVar84;
    uVar91 = uVar87;
  }
  *(char *)(DAT_00993190 + 0x2a0c) = *(char *)(lVar58 + 0x100);
  uVar36 = (uint)*(byte *)(lVar57 + 0x2a7c);
  *(uint *)(lVar57 + 0x2a18) = (uint)CONCAT11(uVar91,uVar85) << 0x10;
  cVar94 = *(char *)(lVar58 + 0x101);
  *(char *)(lVar57 + 0x2a1c) = cVar94;
  uVar85 = uVar82;
  uVar91 = uVar88;
  if (cVar94 != '\0') {
    uVar85 = uVar84;
    uVar91 = uVar87;
  }
  *(uint *)(lVar57 + 0x2a28) = (uint)CONCAT11(uVar91,uVar85) << 0x10;
  cVar94 = *(char *)(lVar58 + 0x102);
  *(char *)(lVar57 + 0x2a2c) = cVar94;
  uVar85 = uVar82;
  uVar91 = uVar88;
  if (cVar94 != '\0') {
    uVar85 = uVar84;
    uVar91 = uVar87;
  }
  *(uint *)(lVar57 + 0x2a38) = (uint)CONCAT11(uVar91,uVar85) << 0x10;
  cVar94 = *(char *)(lVar58 + 0x103);
  *(char *)(lVar57 + 0x2a3c) = cVar94;
  if (cVar94 != '\0') {
    uVar82 = uVar84;
    uVar88 = uVar87;
  }
  *(uint *)(lVar57 + 0x2a48) = (uint)CONCAT11(uVar88,uVar82) << 0x10;
  cVar94 = *(char *)(lVar58 + 0x104);
  *(char *)(lVar57 + 0x2a4c) = cVar94;
  uVar66 = 0;
  if (cVar94 != '\0') {
    uVar66 = 0x3f800000;
  }
  *(undefined4 *)(lVar57 + 0x2a58) = uVar66;
  fVar63 = *(float *)(lVar58 + 0x10c);
  *(float *)(lVar57 + 0x2a68) = fVar63;
  *(bool *)(lVar57 + 0x2a5c) = fVar63 != 0.0;
  fVar63 = *(float *)(lVar58 + 0x108);
  *(float *)(lVar57 + 0x2a78) = fVar63;
  *(bool *)(lVar57 + 0x2a6c) = fVar63 != 0.0;
  uVar31 = *(uint *)(lVar58 + 0x118);
  if (*(byte *)(lVar57 + 0x2a7c) != 0) {
    uVar36 = (uint)(*pcVar55 == '\0') << 0xc;
  }
  uVar32 = uVar36;
  if ((*(char *)(lVar57 + 0x2a8c) != '\0') &&
     (uVar32 = uVar36 | 0x2000, *(char *)(lVar57 + 0x4838) != '\0')) {
    uVar32 = uVar36;
  }
  uVar36 = uVar32;
  if ((*(char *)(lVar57 + 0x2a9c) != '\0') &&
     (uVar36 = uVar32 | 0x4000, *(char *)(lVar57 + 0x4844) != '\0')) {
    uVar36 = uVar32;
  }
  uVar32 = uVar36;
  if ((*(char *)(lVar57 + 0x2aac) != '\0') &&
     (uVar32 = uVar36 | 0x8000, *(char *)(lVar57 + 0x4850) != '\0')) {
    uVar32 = uVar36;
  }
  *(uint *)(lVar58 + 0x118) = uVar32;
  *(byte *)(lVar58 + 0x114) = (byte)(uVar32 >> 0xc) & 1;
  *(byte *)(lVar58 + 0x115) = (byte)(uVar32 >> 0xd) & 1;
  *(byte *)(lVar58 + 0x116) = (byte)(uVar32 >> 0xe) & 1;
  *(char *)(lVar58 + 0x117) = (char)(uVar32 >> 0xf);
  if (uVar31 != uVar32) {
    *(undefined8 *)(lVar58 + 0x40f0) = *(undefined8 *)(lVar58 + 0x3f80);
  }
  if ((uVar31 == 0) && (uVar32 != 0)) {
    *(undefined8 *)(lVar58 + 0x40f8) = *(undefined8 *)(lVar58 + 0x3f80);
  }
  pcVar55 = (char *)(lVar58 + 0x4125);
  if ((*(byte *)(lVar58 + 0xc) & 1) == 0) {
    *puVar7 = 0;
    *(undefined4 *)(lVar58 + 0x2898) = 0;
    *(undefined1 *)(lVar58 + 0x289c) = 0;
    *(undefined4 *)(lVar58 + 0x28a8) = 0;
    *(undefined1 *)(lVar58 + 0x28ac) = 0;
    *(undefined4 *)(lVar58 + 0x28b8) = 0;
    *(undefined1 *)(lVar58 + 0x28bc) = 0;
    *(undefined4 *)(lVar58 + 0x28c8) = 0;
    *(undefined1 *)(lVar58 + 0x28cc) = 0;
    *(undefined4 *)(lVar58 + 0x28d8) = 0;
    *(undefined1 *)(lVar58 + 0x28dc) = 0;
    *(undefined4 *)(lVar58 + 0x28e8) = 0;
    *(undefined1 *)(lVar58 + 0x28ec) = 0;
    *(undefined4 *)(lVar58 + 0x28f8) = 0;
    *(undefined1 *)(lVar58 + 0x28fc) = 0;
    *(undefined4 *)(lVar58 + 0x2908) = 0;
    *(undefined1 *)(lVar58 + 0x290c) = 0;
    *(undefined4 *)(lVar58 + 0x2918) = 0;
    *(undefined1 *)(lVar58 + 0x291c) = 0;
    *(undefined4 *)(lVar58 + 0x2928) = 0;
    *(undefined1 *)(lVar58 + 0x292c) = 0;
    *(undefined4 *)(lVar58 + 0x2938) = 0;
    *(undefined1 *)(lVar58 + 0x293c) = 0;
    *(undefined4 *)(lVar58 + 0x2948) = 0;
    *(undefined1 *)(lVar58 + 0x294c) = 0;
    *(undefined4 *)(lVar58 + 0x2958) = 0;
    *(undefined1 *)(lVar58 + 0x295c) = 0;
    *(undefined4 *)(lVar58 + 0x2968) = 0;
    *(undefined1 *)(lVar58 + 0x296c) = 0;
    *(undefined4 *)(lVar58 + 0x2978) = 0;
    *(undefined1 *)(lVar58 + 0x297c) = 0;
    *(undefined4 *)(lVar58 + 0x2988) = 0;
    *(undefined1 *)(lVar58 + 0x298c) = 0;
    *(undefined4 *)(lVar58 + 0x2998) = 0;
    *(undefined1 *)(lVar58 + 0x299c) = 0;
    *(undefined4 *)(lVar58 + 0x29a8) = 0;
    *(undefined1 *)(lVar58 + 0x29ac) = 0;
    *(undefined4 *)(lVar58 + 0x29b8) = 0;
    *(undefined1 *)(lVar58 + 0x29bc) = 0;
    *(undefined4 *)(lVar58 + 0x29c8) = 0;
    *(undefined1 *)(lVar58 + 0x29cc) = 0;
    *(undefined4 *)(lVar58 + 0x29d8) = 0;
    *(undefined1 *)(lVar58 + 0x29dc) = 0;
    *(undefined4 *)(lVar58 + 0x29e8) = 0;
    *(undefined1 *)(lVar58 + 0x29ec) = 0;
    *(undefined4 *)(lVar58 + 0x29f8) = 0;
    *(undefined1 *)(lVar58 + 0x29fc) = 0;
    *(undefined4 *)(lVar58 + 0x2a08) = 0;
  }
  lVar49 = 0;
  pfVar42 = (float *)(lVar58 + 0x124);
  do {
    fVar63 = pfVar42[-1];
    *pfVar42 = fVar63;
    if (*(char *)(pfVar42 + -2) == '\0') {
      pfVar42[-1] = -1.0;
    }
    else {
      if (0.0 <= fVar63) {
        fVar63 = fVar63 + *(float *)(lVar58 + 0x18);
        pfVar42[-1] = fVar63;
        if (fVar63 != 0.0) goto LAB_007bd8a0;
      }
      else {
        pfVar42[-1] = 0.0;
      }
                    /* catch() { ... } // from try @ 007bd988 with catch @ 007bd8ec */
      if ((((uint)lVar49 - 0x200 < 0x77) || (uVar36 = (uint)lVar49 & 0x3fe, uVar36 == 0x298)) ||
         (uVar36 == 0x296)) {
        *(undefined8 *)(lVar58 + 0x4100) = *(undefined8 *)(lVar58 + 0x3f80);
      }
    }
LAB_007bd8a0:
    lVar49 = lVar49 + 1;
    pfVar42 = pfVar42 + 4;
  } while (lVar49 != 0x29a);
  lVar49 = 0;
  do {
    *(undefined4 *)(pcVar55 + -9) = *(undefined4 *)(pcVar55 + -5);
    cVar94 = *(char *)(lVar58 + 0x211c + lVar49);
    if (cVar94 == '\0') {
      pcVar55[-5] = -1;
      pcVar55[-4] = -1;
      pcVar55[-3] = -1;
      pcVar55[-2] = -1;
    }
    lVar49 = lVar49 + 0x10;
    bVar28 = cVar94 != '\0' && *pcVar55 != '\0';
    *pcVar55 = bVar28;
    pcVar55[-1] = bVar28;
    pcVar55 = pcVar55 + 0xc;
  } while (lVar49 != 0x9a0);
                    /* try { // try from 007bd978 to 008bd987 has its CatchHandler @ 007bd9ac */
  if (*(int *)(lVar58 + 0x49a4) < 0) {
                    /* try { // try from 007bd988 to 008bd9d7 has its CatchHandler @ 007bd8ec */
    FUN_007d40ec(lVar58 + 0x49a0,0);
  }
  iVar65 = 0;
  lVar49 = 0x200;
                    /* catch() { ... } // from try @ 007bd978 with catch @ 007bd9ac */
  *(undefined4 *)(lVar58 + 0x49a0) = 0;
  iVar74 = 0;
  do {
    lVar50 = lVar49 + -0x200;
    sVar14 = *(short *)(lVar58 + 0x4858 + lVar50 * 2);
    iVar67 = iVar74;
    if (sVar14 != -1) {
      lVar60 = lVar57 + lVar50 * 0xc;
      do {
        lVar61 = *(long *)(lVar58 + 0x4998);
        pauVar2 = (undefined1 (*) [16])(lVar61 + (long)sVar14 * 0x10);
        iVar76 = *(int *)(*pauVar2 + 0xc);
        *(undefined4 *)(*pauVar2 + 0xc) = 0xffffffff;
        (*pauVar2)[4] = (*pauVar2)[5];
        *(int *)(*pauVar2 + 8) = iVar76;
        (*pauVar2)[5] = 0xff;
        if (iVar76 != -1) {
          if (iVar65 == *(int *)(lVar58 + 0x49a4)) {
            if (iVar65 == 0) {
              uVar36 = 8;
            }
            else {
              iVar67 = iVar65;
              if (iVar65 < 0) {
                iVar67 = iVar65 + 1;
              }
              uVar36 = iVar65 + (iVar67 >> 1);
            }
            if ((int)uVar36 <= (int)(iVar65 + 1U)) {
              uVar36 = iVar65 + 1U;
            }
            pvVar34 = (void *)(*(code *)PTR_malloc_0093ceb8)
                                        (-(ulong)(uVar36 >> 0x1f) & 0xfffffff000000000 |
                                         (ulong)uVar36 << 4,DAT_009931a0);
            lVar51 = DAT_00993190;
            if (DAT_00993190 != 0) {
              piVar1 = (int *)(DAT_00993190 + 0x3f88);
              piVar8 = (int *)(DAT_00993190 + 0x6120);
              lVar43 = (long)*(short *)(DAT_00993190 + 0x6128);
              lVar35 = DAT_00993190 + lVar43 * 8;
              if (*(int *)(lVar35 + 0x612c) == *piVar1) {
                sVar62 = *(short *)(lVar35 + 0x6130) + 1;
              }
              else {
                iVar65 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                lVar35 = DAT_00993190 + (long)iVar65 * 8;
                *(short *)(DAT_00993190 + 0x6128) = (short)iVar65;
                lVar43 = (long)iVar65;
                *(int *)(lVar35 + 0x612c) = *piVar1;
                *(undefined4 *)(lVar35 + 0x6130) = 0;
                sVar62 = 1;
              }
              *(short *)(lVar51 + lVar43 * 8 + 0x6130) = sVar62;
              *piVar8 = *piVar8 + 1;
            }
            if (*(void **)(lVar58 + 0x49a8) != (void *)0x0) {
              memcpy(pvVar34,*(void **)(lVar58 + 0x49a8),(long)*(int *)(lVar58 + 0x49a0) << 4);
              lVar51 = DAT_00993190;
              lVar35 = *(long *)(lVar58 + 0x49a8);
              if ((lVar35 != 0) && (DAT_00993190 != 0)) {
                piVar1 = (int *)(DAT_00993190 + 0x3f88);
                lVar44 = (long)*(short *)(DAT_00993190 + 0x6128);
                lVar43 = DAT_00993190 + lVar44 * 8;
                if (*(int *)(lVar43 + 0x612c) == *piVar1) {
                  sVar62 = *(short *)(lVar43 + 0x6132) + 1;
                }
                else {
                  iVar65 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                  lVar43 = DAT_00993190 + (long)iVar65 * 8;
                  *(short *)(DAT_00993190 + 0x6128) = (short)iVar65;
                  lVar44 = (long)iVar65;
                  *(int *)(lVar43 + 0x612c) = *piVar1;
                  *(undefined4 *)(lVar43 + 0x6130) = 0;
                  sVar62 = 1;
                }
                iVar65 = *(int *)(lVar51 + 0x6124);
                *(short *)(lVar51 + lVar44 * 8 + 0x6132) = sVar62;
                *(int *)(lVar51 + 0x6124) = iVar65 + 1;
              }
              (*(code *)PTR_free_0093cec0)(lVar35,DAT_009931a0);
            }
            iVar65 = *(int *)(lVar58 + 0x49a0);
            *(void **)(lVar58 + 0x49a8) = pvVar34;
            *(uint *)(lVar58 + 0x49a4) = uVar36;
          }
          else {
            pvVar34 = *(void **)(lVar58 + 0x49a8);
          }
          auVar69 = *pauVar2;
          puVar3 = (undefined8 *)((long)pvVar34 + (long)iVar65 * 0x10);
          puVar3[1] = auVar69._8_8_;
          *puVar3 = auVar69._0_8_;
                    /* try { // try from 007bdc10 to 008bdc93 has its CatchHandler @ 007bdc10
                       catch() { ... } // from try @ 007bdc10 with catch @ 007bdc10
                       catch() { ... } // from try @ 007bdde4 with catch @ 007bdc10 */
          iVar65 = *(int *)(lVar58 + 0x49a0) + 1;
          *(int *)(lVar58 + 0x49a0) = iVar65;
          iVar67 = iVar65;
          if ((*(uint *)(lVar57 + 0x118) == (uint)*(ushort *)(lVar61 + (long)sVar14 * 0x10 + 2)) &&
             (*(int *)(lVar60 + 0x411c) == -1)) {
            *(int *)(lVar60 + 0x411c) = *(int *)(*pauVar2 + 8);
          }
        }
        sVar14 = *(short *)*pauVar2;
      } while (sVar14 != -1);
    }
    iVar76 = iVar74;
    if (iVar67 <= iVar74) {
      iVar76 = -1;
    }
    *(short *)(lVar58 + 0x4858 + lVar50 * 2) = (short)iVar76;
    if (iVar74 < iVar67) {
      lVar60 = (long)iVar74;
      lVar61 = (long)iVar67;
      lVar51 = *(long *)(lVar58 + 0x49a8);
      uVar37 = lVar61 - lVar60;
      lVar50 = lVar60;
      if (1 < uVar37) {
        uVar53 = uVar37 & 0xfffffffffffffffe;
        lVar50 = uVar53 + lVar60;
        puVar52 = (undefined2 *)(lVar51 + lVar60 * 0x10 + 0x10);
        uVar59 = uVar53;
        do {
          lVar35 = lVar60 + 2;
                    /* try { // try from 007bdc94 to 008bdc9b has its CatchHandler @ 007bdfa8 */
          uVar45 = (undefined2)(lVar60 + 1);
          if (lVar61 <= lVar60 + 1) {
            uVar45 = 0xffff;
          }
                    /* try { // try from 007bdca4 to 008bdcab has its CatchHandler @ 007bdfa4 */
          uVar54 = (undefined2)lVar35;
          if (lVar61 <= lVar35) {
            uVar54 = 0xffff;
          }
          uVar59 = uVar59 - 2;
                    /* try { // try from 007bdcac to 008bdcbb has its CatchHandler @ 007bdf8c */
          puVar52[-8] = uVar45;
          *puVar52 = uVar54;
          puVar52 = puVar52 + 0x10;
          lVar60 = lVar35;
        } while (uVar59 != 0);
        if (uVar37 == uVar53) goto LAB_007bd9b8;
      }
      puVar52 = (undefined2 *)(lVar51 + lVar50 * 0x10);
      do {
        lVar50 = lVar50 + 1;
        uVar45 = (undefined2)lVar50;
        if (lVar61 <= lVar50) {
          uVar45 = 0xffff;
        }
                    /* try { // try from 007bdcd4 to 008bdce7 has its CatchHandler @ 007bdf5c */
        *puVar52 = uVar45;
        puVar52 = puVar52 + 8;
      } while (lVar61 != lVar50);
    }
LAB_007bd9b8:
    lVar49 = lVar49 + 1;
    iVar74 = iVar67;
  } while (lVar49 != 0x29a);
  uVar68 = *(undefined8 *)(lVar58 + 0x4990);
  *(int *)(lVar58 + 0x4990) = iVar65;
  *(undefined4 *)(lVar58 + 0x4994) = *(undefined4 *)(lVar58 + 0x49a4);
  lVar57 = DAT_00993190;
  uVar46 = *(undefined8 *)(lVar58 + 0x49a8);
                    /* try { // try from 007bdd08 to 008bdd13 has its CatchHandler @ 007bdf38 */
  *(undefined8 *)(lVar58 + 0x49a0) = uVar68;
  *(undefined8 *)(lVar58 + 0x49a8) = *(undefined8 *)(lVar58 + 0x4998);
  *(undefined8 *)(lVar58 + 0x4998) = uVar46;
                    /* try { // try from 007bdd14 to 008bdd23 has its CatchHandler @ 007bdf14 */
  uVar36 = *(uint *)(lVar57 + 8);
                    /* try { // try from 007bdd24 to 008bdd37 has its CatchHandler @ 007bdef0 */
  *(undefined1 *)(lVar57 + 0xcd) = 0;
  if (((uVar36 >> 1 & 1) == 0) || ((*(byte *)(lVar57 + 0xc) & 1) == 0)) {
    bVar28 = false;
  }
  else {
    if ((*(char *)(lVar57 + 0x28bc) != '\0') && (*(char *)(lVar57 + 0x46dc) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
    if ((*(char *)(lVar57 + 0x28ac) != '\0') && (*(char *)(lVar57 + 0x46d0) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
                    /* catch() { ... } // from try @ 007bdda0 with catch @ 007bde1c */
    if ((*(char *)(lVar57 + 0x28cc) != '\0') && (*(char *)(lVar57 + 0x46e8) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
    if ((*(char *)(lVar57 + 0x28dc) != '\0') && (*(char *)(lVar57 + 0x46f4) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
    if ((*(char *)(lVar57 + 0x28fc) != '\0') && (*(char *)(lVar57 + 0x470c) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
    if ((*(char *)(lVar57 + 0x28ec) != '\0') && (*(char *)(lVar57 + 0x4700) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
                    /* catch() { ... } // from try @ 007bdd70 with catch @ 007bde84 */
    if ((*(char *)(lVar57 + 0x290c) != '\0') && (*(char *)(lVar57 + 0x4718) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
    if ((*(char *)(lVar57 + 0x291c) != '\0') && (*(char *)(lVar57 + 0x4724) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 3;
    }
                    /* catch() { ... } // from try @ 007bdd60 with catch @ 007bdea8 */
    bVar28 = true;
  }
  if ((uVar36 & 1) != 0) {
                    /* WARNING: Read-only address (ram,0x0015fa70) is written */
    if ((*(char *)(lVar57 + 0x21dc) != '\0') && (*(char *)(lVar57 + 0x41b4) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
                    /* try { // try from 007bdd54 to 008bdd5f has its CatchHandler @ 007bdecc */
                    /* try { // try from 007bdd60 to 008bdd6f has its CatchHandler @ 007bdea8 */
    if ((*(char *)(lVar57 + 0x21ec) != '\0') && (*(char *)(lVar57 + 0x41c0) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
                    /* try { // try from 007bdd70 to 008bdd83 has its CatchHandler @ 007bde84 */
    if ((*(char *)(lVar57 + 0x21fc) != '\0') && (*(char *)(lVar57 + 0x41cc) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
    if ((*(char *)(lVar57 + 0x213c) != '\0') && (*(char *)(lVar57 + 0x413c) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
                    /* try { // try from 007bdda0 to 008bdde3 has its CatchHandler @ 007bde1c */
    if ((*(char *)(lVar57 + 0x212c) != '\0') && (*(char *)(lVar57 + 0x4130) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
    if ((*(char *)(lVar57 + 0x214c) != '\0') && (*(char *)(lVar57 + 0x4148) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
    }
    if ((*(char *)(lVar57 + 0x215c) != '\0') && (*(char *)(lVar57 + 0x4154) == '\0')) {
      *(undefined4 *)(lVar57 + 0x4ba8) = 2;
                    /* try { // try from 007bdde4 to 008bdfcf has its CatchHandler @ 007bdc10 */
    }
  }
  *(undefined4 *)(lVar57 + 0x4d24) = 0;
  if (*(int *)(lVar57 + 0x4bc8) != 0) {
    FUN_007cfb08();
  }
  *(undefined4 *)(lVar57 + 0x4bc8) = 0;
                    /* catch() { ... } // from try @ 007bdd54 with catch @ 007bdecc */
  *(undefined2 *)(lVar57 + 0x4bbd) = 0;
  if (*(char *)(lVar57 + 0x4bf8) != '\0') {
    FUN_007cfc3c();
  }
  *(undefined4 *)(lVar57 + 0x4c3c) = 0;
  *(undefined2 *)(lVar57 + 0x4bf8) = 0;
                    /* catch() { ... } // from try @ 007bdd24 with catch @ 007bdef0 */
  if ((((*(char *)(lVar57 + 0x4bb9) == '\0') || (*(char *)(lVar57 + 0x4bb8) == '\0')) ||
      (*(char *)(lVar57 + 0x4bba) != '\0')) || (*(char *)(lVar57 + 0x4bbb) == '\0')) {
    bVar23 = false;
    lVar49 = *(long *)(lVar57 + 0x4b60);
    *(undefined1 *)(lVar57 + 0x4bb9) = 0;
    lVar58 = lVar49;
    if (lVar49 != 0) goto LAB_007bdf10;
LAB_007bdf50:
    uVar31 = *(uint *)(DAT_00993190 + 0x4b20);
    lVar58 = DAT_00993190;
                    /* catch() { ... } // from try @ 007bdcd4 with catch @ 007bdf5c */
  }
  else {
    bVar23 = *(long *)(lVar57 + 0x4b60) != 0;
    lVar49 = *(long *)(lVar57 + 0x4b60);
    *(undefined1 *)(lVar57 + 0x4bb9) = 0;
                    /* catch() { ... } // from try @ 007be04c with catch @ 007bdfd0 */
    lVar58 = lVar49;
    if (lVar49 == 0) goto LAB_007bdf50;
LAB_007bdf10:
    do {
                    /* catch() { ... } // from try @ 007bdd14 with catch @ 007bdf14 */
      if ((*(long *)(lVar49 + 0x390) == lVar49) || ((*(byte *)(lVar49 + 0x17) & 0x14) != 0)) {
                    /* catch() { ... } // from try @ 007bdd08 with catch @ 007bdf38 */
        if (lVar49 != lVar58) {
          *(long *)(lVar49 + 0x3b8) = lVar58;
        }
        break;
      }
      lVar49 = *(long *)(lVar49 + 0x380);
    } while (lVar49 != 0);
    if ((*(long *)(lVar58 + 0x3b8) == 0) || (*(int *)(lVar57 + 0x4b70) != 0)) goto LAB_007bdf50;
    *(undefined8 *)(lVar58 + 0x3b8) = 0;
    uVar31 = *(uint *)(DAT_00993190 + 0x4b20);
    lVar58 = DAT_00993190;
  }
  DAT_00993190 = lVar58;
  if (0 < (int)uVar31) {
                    /* WARNING: Read-only address (ram,0x0015fa70) is written */
    uVar37 = (ulong)uVar31 + 1;
    plVar41 = (long *)(*(long *)(lVar58 + 0x4b28) + (ulong)uVar31 * 0x38 + -0x30);
    do {
      if ((*plVar41 != 0) && ((*(byte *)(*plVar41 + 0x17) >> 3 & 1) != 0)) {
        bVar24 = false;
                    /* catch() { ... } // from try @ 007bdca4 with catch @ 007bdfa4 */
        *(undefined8 *)(lVar58 + 0x4d40) = 0;
                    /* catch() { ... } // from try @ 007bdc94 with catch @ 007bdfa8 */
        lVar49 = *(long *)(lVar58 + 0x4d48);
        goto joined_r0x007bdfac;
      }
      uVar37 = uVar37 - 1;
      plVar41 = plVar41 + -7;
                    /* catch() { ... } // from try @ 007bdcac with catch @ 007bdf8c */
    } while (1 < uVar37);
  }
  bVar24 = true;
  lVar49 = *(long *)(lVar58 + 0x4d48);
joined_r0x007bdfac:
  if ((lVar49 != 0) && (*(long *)(lVar58 + 0x4d40) == 0)) {
    fVar63 = *(float *)(lVar58 + 0x4d5c) + *(float *)(lVar58 + 0x18) * -10.0;
    if (fVar63 < 0.0) {
      fVar63 = 0.0;
    }
    *(float *)(lVar58 + 0x4d5c) = fVar63;
    if ((*(float *)(lVar58 + 0x4d78) <= 0.0) && (fVar63 <= 0.0)) {
      *(undefined8 *)(lVar58 + 0x4d48) = 0;
    }
  }
  lVar49 = 0;
  uVar31 = 0xffffffff;
                    /* try { // try from 007be044 to 008be04b has its CatchHandler @ 007be068 */
                    /* try { // try from 007be04c to 008be093 has its CatchHandler @ 007bdfd0 */
  uVar32 = 0x23;
  do {
    lVar50 = lVar49 + 1;
                    /* catch() { ... } // from try @ 007be114 with catch @ 007be094 */
    if (((uVar32 == 0x23) && ((byte)"###NavUpdateWindowing"[lVar50] == 0x23)) &&
       ("###NavUpdateWindowing"[lVar49 + 2] == '#')) {
      uVar31 = 0xffffffff;
    }
    lVar49 = lVar49 + 1;
                    /* catch() { ... } // from try @ 007be044 with catch @ 007be068 */
    uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ uVar32) * 4) ^ uVar31 >> 8;
    uVar32 = (uint)(byte)"###NavUpdateWindowing"[lVar50];
  } while (lVar49 != 0x15);
  uVar32 = *(uint *)(lVar58 + 8);
  uVar31 = ~uVar31;
  if ((uVar32 >> 1 & 1) == 0) {
    bVar56 = 0;
    if (!bVar24) goto LAB_007be0c8;
LAB_007be0f0:
    if (*(int *)(lVar58 + 0x4d34) == 0) {
      bVar29 = 0;
      iVar65 = *(int *)(lVar58 + 0x4d38);
      if (iVar65 == 0) goto LAB_007be18c;
LAB_007be110:
                    /* try { // try from 007be114 to 008be15b has its CatchHandler @ 007be094 */
      bVar30 = FUN_007cd4e0(iVar65,0x2001,uVar31);
      lVar49 = *(long *)(lVar58 + 0x4d40);
      bVar12 = 0;
      if (lVar49 == 0) {
        bVar12 = bVar56;
      }
                    /* catch() { ... } // from try @ 007be108 with catch @ 007be12c */
      if (bVar12 == 1) goto LAB_007be134;
LAB_007be1a4:
      bVar24 = false;
      bVar56 = (bVar29 | bVar30) & lVar49 == 0;
      goto LAB_007be1dc;
    }
    bVar29 = FUN_007cd4e0(*(int *)(lVar58 + 0x4d34),0x2001,uVar31);
                    /* try { // try from 007be108 to 008be113 has its CatchHandler @ 007be12c */
    iVar65 = *(int *)(lVar58 + 0x4d38);
    if (iVar65 != 0) goto LAB_007be110;
LAB_007be18c:
    bVar30 = 0;
    lVar49 = *(long *)(lVar58 + 0x4d40);
    bVar12 = 0;
    if (lVar49 == 0) {
      bVar12 = bVar56;
    }
    if (bVar12 != 1) goto LAB_007be1a4;
LAB_007be134:
    if ((*(char *)(DAT_00993190 + 0x28ac) == '\0') || (*(float *)(DAT_00993190 + 0x28b0) != 0.0)) {
      bVar24 = false;
                    /* try { // try from 007be1d0 to 008be1d7 has its CatchHandler @ 007be1f4 */
      bVar56 = (bVar29 | bVar30) & 1;
                    /* try { // try from 007be1d8 to 008be21f has its CatchHandler @ 007be15c */
      goto LAB_007be1dc;
    }
                    /* catch() { ... } // from try @ 007be1d8 with catch @ 007be15c */
    bVar24 = *(char *)(DAT_00993190 + 0x46d0) == '\0';
    bVar56 = (bVar29 | bVar30) & 1;
    if (!bVar24) goto LAB_007be1dc;
LAB_007be1e0:
    if (*(long *)(lVar58 + 0x4b60) == 0) {
      uVar33 = *(uint *)(lVar58 + 0x3ff0);
      if ((0 < (int)uVar33) && ((int)uVar33 <= *(int *)(DAT_00993190 + 0x3ff0))) {
        uVar37 = (ulong)uVar33;
        do {
          lVar49 = *(long *)(*(long *)(DAT_00993190 + 0x3ff8) + -8 + uVar37 * 8);
                    /* try { // try from 007be294 to 008be29f has its CatchHandler @ 007be2b8 */
                    /* try { // try from 007be2a0 to 008be2e7 has its CatchHandler @ 007be220 */
          if (((*(char *)(lVar49 + 0xcb) != '\0') && (*(long *)(lVar49 + 0x390) == lVar49)) &&
             ((*(byte *)(lVar49 + 0x16) >> 1 & 1) == 0)) goto LAB_007be1ec;
          bVar25 = 1 < uVar37;
          uVar37 = uVar37 - 1;
        } while (bVar25);
      }
    }
    else {
      lVar49 = *(long *)(*(long *)(lVar58 + 0x4b60) + 0x390);
LAB_007be1ec:
                    /* catch() { ... } // from try @ 007be1d0 with catch @ 007be1f4 */
      *(bool *)(lVar58 + 0x4d60) = bVar24;
      uVar66 = 2;
      if (bVar56 == 0) {
        uVar66 = 3;
      }
      *(long *)(lVar58 + 0x4d48) = lVar49;
      *(long *)(lVar58 + 0x4d40) = lVar49;
      *(undefined8 *)(lVar58 + 0x4d70) = 0;
      *(undefined8 *)(lVar58 + 0x4d68) = 0;
      *(undefined8 *)(lVar58 + 0x4d58) = 0;
      *(undefined4 *)(lVar58 + 0x4ba8) = uVar66;
      lVar49 = DAT_00993190;
                    /* catch() { ... } // from try @ 007be2a0 with catch @ 007be220 */
      if (((bVar29 | bVar30) & 1) != 0) {
        uVar33 = *(uint *)(lVar58 + 0x4d38) | *(uint *)(lVar58 + 0x4d34);
        if ((uVar33 >> 0xc & 1) != 0) {
                    /* catch() { ... } // from try @ 007be294 with catch @ 007be2b8 */
          *(uint *)(DAT_00993190 + 0x4824) = uVar31;
          *(uint *)(lVar49 + 0x4828) = uVar31;
          *(undefined2 *)(lVar49 + 0x482c) = 0;
          lVar49 = DAT_00993190;
        }
        if ((uVar33 >> 0xd & 1) != 0) {
          DAT_00993190 = lVar49;
          *(ulong *)(lVar49 + 0x4830) = CONCAT44(uVar31,uVar31);
          *(undefined2 *)(lVar49 + 0x4838) = 0;
          lVar49 = DAT_00993190;
        }
        if ((uVar33 >> 0xe & 1) != 0) {
                    /* catch() { ... } // from try @ 007be37c with catch @ 007be2e8 */
          DAT_00993190 = lVar49;
          *(uint *)(lVar49 + 0x483c) = uVar31;
          *(uint *)(lVar49 + 0x4840) = uVar31;
          *(undefined2 *)(lVar49 + 0x4844) = 0;
          lVar49 = DAT_00993190;
        }
        DAT_00993190 = lVar49;
        if ((uVar33 >> 0xf & 1) != 0) {
          *(ulong *)(lVar49 + 0x4848) = CONCAT44(uVar31,uVar31);
          *(undefined2 *)(lVar49 + 0x4850) = 0;
        }
      }
    }
  }
  else {
    bVar56 = *(byte *)(lVar58 + 0xc) & 1;
    if (bVar24) goto LAB_007be0f0;
LAB_007be0c8:
    bVar29 = 0;
    bVar30 = 0;
    bVar56 = 0;
    if (bVar24) goto LAB_007be1e0;
LAB_007be1dc:
    if (bVar56 != 0) goto LAB_007be1e0;
  }
  auVar69 = ZEXT416((uint)*(float *)(lVar58 + 0x4d58));
  lVar49 = *(long *)(lVar58 + 0x4d40);
  fVar63 = *(float *)(lVar58 + 0x18) + *(float *)(lVar58 + 0x4d58);
  *(float *)(lVar58 + 0x4d58) = fVar63;
  if (lVar49 == 0) goto LAB_007be4f0;
  iVar65 = *(int *)(lVar58 + 0x4ba8);
  if (iVar65 == 3) {
    fVar64 = (fVar63 + -0.2) / 0.05;
    fVar63 = 1.0;
    if (fVar64 <= 1.0) {
      fVar63 = fVar64;
    }
                    /* try { // try from 007be36c to 008be37b has its CatchHandler @ 007be3a8 */
    fVar97 = 0.0;
    if (0.0 <= fVar64) {
      fVar97 = fVar63;
    }
    fVar63 = *(float *)(lVar58 + 0x4d5c);
    auVar69 = ZEXT416((uint)fVar63);
                    /* try { // try from 007be37c to 008be3d3 has its CatchHandler @ 007be2e8 */
    if (fVar63 < fVar97) {
      fVar63 = fVar97;
    }
    *(float *)(lVar58 + 0x4d5c) = fVar63;
    uVar31 = (uint)*(byte *)(DAT_00993190 + 0x292c);
    if (*(byte *)(DAT_00993190 + 0x292c) != 0) {
      fVar64 = *(float *)(DAT_00993190 + 0x2930);
      auVar69 = ZEXT416((uint)fVar64);
      if (fVar64 < 0.0) {
LAB_007be3a8:
                    /* catch() { ... } // from try @ 007be36c with catch @ 007be3a8 */
        uVar31 = 0;
      }
      else {
        if (fVar64 != 0.0) {
          fVar97 = *(float *)(DAT_00993190 + 0x70);
          if ((fVar64 <= fVar97) ||
             (fVar77 = fVar64 - *(float *)(DAT_00993190 + 0x18), fVar64 <= fVar77))
          goto LAB_007be3a8;
          fVar78 = *(float *)(DAT_00993190 + 0x74);
          if (fVar78 <= 0.0) {
            uVar31 = 0;
            if ((fVar64 < fVar97) || (uVar31 = 0, fVar97 <= fVar77)) goto LAB_007be3c0;
          }
          else {
            if (fVar97 <= fVar77) {
              iVar65 = (int)((fVar77 - fVar97) / fVar78);
            }
            else {
              iVar65 = -1;
            }
            if (fVar97 <= fVar64) {
              fVar78 = (fVar64 - fVar97) / fVar78;
              auVar69 = ZEXT416((uint)fVar78);
              iVar74 = (int)fVar78;
            }
            else {
              iVar74 = -1;
            }
            if (iVar74 <= iVar65) goto LAB_007be3a8;
          }
        }
        uVar31 = (uint)(*(char *)(DAT_00993190 + 0x4730) == '\0');
      }
    }
LAB_007be3c0:
    uVar33 = (uint)*(byte *)(DAT_00993190 + 0x293c);
    if (*(byte *)(DAT_00993190 + 0x293c) != 0) {
      fVar64 = *(float *)(DAT_00993190 + 0x2940);
      auVar69 = ZEXT416((uint)fVar64);
      if (fVar64 < 0.0) {
LAB_007be3d4:
        uVar33 = 0;
      }
      else {
        if (fVar64 != 0.0) {
          fVar97 = *(float *)(DAT_00993190 + 0x70);
          if ((fVar64 <= fVar97) ||
             (fVar77 = fVar64 - *(float *)(DAT_00993190 + 0x18), fVar64 <= fVar77))
          goto LAB_007be3d4;
          fVar78 = *(float *)(DAT_00993190 + 0x74);
          if (fVar78 <= 0.0) {
            uVar33 = 0;
            if ((fVar64 < fVar97) || (uVar33 = 0, fVar97 <= fVar77)) goto LAB_007be3ec;
          }
          else {
            if (fVar97 <= fVar77) {
                    /* try { // try from 007bf464 to 008bf487 has its CatchHandler @ 007bf4bc */
              iVar65 = (int)((fVar77 - fVar97) / fVar78);
            }
            else {
              iVar65 = -1;
            }
            if (fVar97 <= fVar64) {
              fVar78 = (fVar64 - fVar97) / fVar78;
              auVar69 = ZEXT416((uint)fVar78);
              iVar74 = (int)fVar78;
            }
            else {
              iVar74 = -1;
            }
            if (iVar74 <= iVar65) goto LAB_007be3d4;
          }
        }
        uVar33 = (uint)(*(char *)(DAT_00993190 + 0x473c) == '\0');
      }
    }
LAB_007be3ec:
    if (uVar31 - uVar33 != 0) {
      FUN_007d46f0(uVar31 - uVar33);
      fVar63 = 1.0;
      *(undefined4 *)(lVar58 + 0x4d5c) = 0x3f800000;
    }
    if ((*(char *)(DAT_00993190 + 0x28ac) != '\0') && (*(char *)(DAT_00993190 + 0x46d0) == '\0')) {
      lVar49 = *(long *)(lVar58 + 0x4d40);
      if (lVar49 == 0) goto LAB_007be4f0;
      iVar65 = *(int *)(lVar58 + 0x4ba8);
      goto LAB_007be47c;
    }
    auVar69 = ZEXT816(0x3f800000);
    bVar24 = *(char *)(lVar58 + 0x4d60) != '\0';
    *(bool *)(lVar58 + 0x4d60) = fVar63 < 1.0 && bVar24;
    if (fVar63 < 1.0 && bVar24) {
      lVar50 = 0;
      *(undefined8 *)(lVar58 + 0x4d40) = 0;
      bVar24 = *(long *)(lVar58 + 0x4b60) != 0;
    }
    else {
      lVar50 = *(long *)(lVar58 + 0x4d40);
      bVar24 = false;
      *(undefined8 *)(lVar58 + 0x4d40) = 0;
    }
  }
  else {
LAB_007be47c:
    if (iVar65 == 2) {
      fVar64 = (*(float *)(lVar58 + 0x4d58) + -0.2) / 0.05;
      fVar63 = 1.0;
      if (fVar64 <= 1.0) {
        fVar63 = fVar64;
      }
      fVar97 = 0.0;
      if (0.0 <= fVar64) {
        fVar97 = fVar63;
      }
      fVar63 = *(float *)(lVar58 + 0x4d5c);
      auVar69 = ZEXT416((uint)fVar63);
      if (fVar63 < fVar97) {
        fVar63 = fVar97;
      }
      *(float *)(lVar58 + 0x4d5c) = fVar63;
      if (((bVar29 | bVar30) & 1) != 0) {
        uVar66 = 1;
        if ((bVar29 & 1) != 0) {
          uVar66 = 0xffffffff;
        }
        FUN_007d46f0(uVar66);
        goto LAB_007be4f0;
      }
      uVar31 = 0xf000;
      if (*(uint *)(lVar58 + 0x4d38) != 0) {
        uVar31 = *(uint *)(lVar58 + 0x4d38);
      }
      uVar33 = 0xf000;
      if (*(uint *)(lVar58 + 0x4d34) != 0) {
        uVar33 = *(uint *)(lVar58 + 0x4d34) & 0xf000;
      }
      lVar50 = 0;
      if ((uVar31 & uVar33 & (*(uint *)(lVar58 + 0x118) ^ 0xffffffff)) != 0) {
        lVar50 = lVar49;
      }
    }
    else {
LAB_007be4f0:
      lVar50 = 0;
    }
    bVar24 = false;
  }
  if ((uVar32 & 1) != 0) {
    if ((((*(char *)(DAT_00993190 + 0x222c) == '\0') || (*(float *)(DAT_00993190 + 0x2230) != 0.0))
        || ((*(char *)(DAT_00993190 + 0x49b4) != '\0' && (*(int *)(DAT_00993190 + 0x40ac) != -1))))
       || (*(int *)(DAT_00993190 + 0x41e8) != -1)) {
      if (((*(char *)(DAT_00993190 + 0x226c) == '\0') || (*(float *)(DAT_00993190 + 0x2270) != 0.0))
         || (((*(char *)(DAT_00993190 + 0x49b4) != '\0' && (*(int *)(DAT_00993190 + 0x40ac) != -1))
             || (*(int *)(DAT_00993190 + 0x4218) != -1)))) goto LAB_007be5d0;
      uVar66 = 0x215;
    }
    else {
      uVar66 = 0x211;
    }
    *(undefined4 *)(lVar58 + 0x4d64) = uVar66;
    *(undefined1 *)(lVar58 + 0x4d60) = 1;
    *(undefined4 *)(lVar58 + 0x4ba8) = 2;
  }
LAB_007be5d0:
  if ((*(char *)(lVar58 + 0x4d60) != '\0') && (*(int *)(lVar58 + 0x4ba8) == 2)) {
    if ((*(int *)(lVar58 + 0x2b90) < 1) &&
       (((*(char *)(lVar58 + 0x114) == '\0' && (*(char *)(lVar58 + 0x115) == '\0')) &&
        (*(char *)(lVar58 + 0x117) == '\0')))) {
      bVar25 = false;
      uVar31 = *(uint *)(lVar58 + 0x4d64);
      uVar32 = uVar31 - 0x200;
      if (uVar32 < 0x9a) goto LAB_007be644;
LAB_007be620:
      uVar33 = (uint)(CONCAT44(uVar31,uVar31 - 0x1000) >> 0xc);
      if ((uVar33 < 8) && ((1 << (ulong)(uVar33 & 0x1f) & 0x8bU) != 0)) goto LAB_007be644;
      if (*(int *)(DAT_00993190 + 0x483c) == -1) goto LAB_007beb84;
LAB_007be6cc:
      *(undefined1 *)(lVar58 + 0x4d60) = 0;
      uVar37 = FUN_007cc7e4(uVar31,0);
    }
    else {
      bVar25 = true;
      *(undefined1 *)(lVar58 + 0x4d60) = 0;
      uVar31 = *(uint *)(lVar58 + 0x4d64);
      uVar32 = uVar31 - 0x200;
      if (0x99 < uVar32) goto LAB_007be620;
LAB_007be644:
      if ((*(char *)(DAT_00993190 + 0x49b4) != '\0') &&
         ((uVar32 < 0x77 && (*(int *)(DAT_00993190 + 0x40ac) != -1)))) goto LAB_007be6cc;
      uVar32 = uVar31;
      if ((uVar31 & 0xf000) != 0) {
        uVar37 = CONCAT44(uVar31,uVar31 - 0x1000) >> 0xc;
        uVar33 = (uint)uVar37;
        if ((uVar33 < 8) && ((0x8bU >> (ulong)(uVar33 & 0x1f) & 1) != 0)) {
                    /* catch() { ... } // from try @ 007be730 with catch @ 007be69c */
          uVar32 = *(uint *)(&DAT_0016be3c + (uVar37 & 0xffffffff) * 4);
        }
      }
      if ((*(int *)(DAT_00993190 + (long)(int)uVar32 * 0xc + 0x291c) != -1) ||
         (*(int *)(DAT_00993190 + 0x483c) != -1)) goto LAB_007be6cc;
LAB_007beb84:
      uVar32 = FUN_007ccdac(uVar31,0);
      if ((!bVar25 && ((uVar32 ^ 0xffffffff) & 1) == 0) &&
         ((*(int *)(lVar58 + 0x40ac) == 0 || (*(char *)(lVar58 + 0x40b9) != '\0')))) {
        auVar69 = ZEXT816(0xc87a0000);
        bVar25 = true;
        bVar26 = false;
        if (-256000.0 <= *(float *)(lVar58 + 0xfc)) {
          bVar25 = false;
          bVar26 = true;
          if (!NAN(*(float *)(lVar58 + 0xf8))) {
            bVar25 = *(float *)(lVar58 + 0xf8) < -256000.0;
            bVar26 = false;
          }
        }
        bVar27 = true;
        bVar22 = false;
        if (-256000.0 <= *(float *)(lVar58 + 0x2ac4)) {
          bVar27 = false;
          bVar22 = true;
          if (!NAN(*(float *)(lVar58 + 0x2ac0))) {
            bVar27 = *(float *)(lVar58 + 0x2ac0) < -256000.0;
            bVar22 = false;
          }
        }
        bVar24 = (bool)((bVar25 == bVar26) == (bVar27 == bVar22) | bVar24);
      }
      uVar37 = FUN_007cc7e4(uVar31,0);
    }
    if ((uVar37 & 1) == 0) {
      *(undefined1 *)(lVar58 + 0x4d60) = 0;
    }
  }
  lVar49 = *(long *)(lVar58 + 0x4d40);
  if ((lVar49 != 0) && ((*(byte *)(lVar49 + 0x14) >> 2 & 1) == 0)) {
    if (*(int *)(lVar58 + 0x4ba8) == 3) {
                    /* try { // try from 007be730 to 008be787 has its CatchHandler @ 007be69c */
      lVar61 = 0x29b8;
      lVar60 = 0x29c8;
      fVar63 = *(float *)(DAT_00993190 + 0x29a8);
      fVar64 = *(float *)(DAT_00993190 + 0x2998);
LAB_007be744:
      fVar63 = fVar63 - fVar64;
      fVar64 = *(float *)(DAT_00993190 + lVar60) - *(float *)(DAT_00993190 + lVar61);
                    /* catch() { ... } // from try @ 007be720 with catch @ 007be75c */
    }
    else {
      fVar63 = 0.0;
      fVar64 = 0.0;
      if ((*(int *)(lVar58 + 0x4ba8) == 2) && (*(char *)(lVar58 + 0x115) == '\0')) {
        lVar61 = 0x2158;
        lVar60 = 0x2168;
                    /* try { // try from 007be720 to 008be72f has its CatchHandler @ 007be75c */
        fVar63 = *(float *)(DAT_00993190 + 0x2148);
        fVar64 = *(float *)(DAT_00993190 + 0x2138);
        goto LAB_007be744;
      }
    }
    if ((fVar63 != 0.0) || (auVar69 = ZEXT416((uint)fVar64), fVar64 != 0.0)) {
      *(undefined1 *)(lVar58 + 0x4bbb) = 1;
      fVar97 = *(float *)(lVar58 + 0x50);
      if (*(float *)(lVar58 + 0x54) <= *(float *)(lVar58 + 0x50)) {
        fVar97 = *(float *)(lVar58 + 0x54);
      }
      fVar97 = *(float *)(lVar58 + 0x18) * 800.0 * fVar97;
      fVar63 = (float)*(undefined8 *)(lVar58 + 0x4d68) + fVar63 * fVar97;
      fVar64 = (float)((ulong)*(undefined8 *)(lVar58 + 0x4d68) >> 0x20) + fVar64 * fVar97;
      auVar69._0_8_ = CONCAT44(fVar64,fVar63);
      auVar69._8_8_ = 0;
      iVar65 = (int)fVar63;
      iVar74 = (int)fVar64;
      *(ulong *)(lVar58 + 0x4d68) = auVar69._0_8_;
      if (iVar65 != 0 || iVar74 != 0) {
        lVar49 = *(long *)(lVar49 + 0x390);
        uVar46 = NEON_scvtf(CONCAT44(iVar74,iVar65),4);
        fVar63 = (float)((ulong)uVar46 >> 0x20);
        if ((*(uint *)(lVar49 + 0xf0) & 1) != 0) {
          *(uint *)(lVar49 + 0xf0) = *(uint *)(lVar49 + 0xf0) & 0xfffffff1;
          fVar64 = (float)*(undefined8 *)(lVar49 + 0x28);
          fVar97 = (float)((ulong)*(undefined8 *)(lVar49 + 0x28) >> 0x20);
          *(undefined8 *)(lVar49 + 0xf4) = 0x7f7fffff7f7fffff;
          iVar65 = (int)(fVar97 + fVar63);
          uVar68 = NEON_scvtf(CONCAT17((char)((uint)iVar65 >> 0x18),
                                       CONCAT16((char)((uint)iVar65 >> 0x10),
                                                CONCAT15((char)((uint)iVar65 >> 8),
                                                         CONCAT14((char)iVar65,
                                                                  (int)(fVar64 + (float)uVar46))))),
                              4);
          fVar64 = (float)uVar68 - fVar64;
          fVar97 = (float)((ulong)uVar68 >> 0x20) - fVar97;
          *(undefined8 *)(lVar49 + 0x28) = uVar68;
          if ((fVar64 != 0.0) || (fVar97 != 0.0)) {
            if (((*(byte *)(lVar49 + 0x15) & 1) == 0) && (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0))
            {
              *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
            }
                    /* catch() { ... } // from try @ 007be8fc with catch @ 007be85c */
            fVar77 = fVar97 + (float)((ulong)*(undefined8 *)(lVar49 + 0x128) >> 0x20);
            fVar78 = fVar97 + (float)((ulong)*(undefined8 *)(lVar49 + 0x130) >> 0x20);
            *(float *)(lVar49 + 0x118) = fVar64 + *(float *)(lVar49 + 0x118);
            *(float *)(lVar49 + 0x11c) = fVar97 + *(float *)(lVar49 + 0x11c);
            *(ulong *)(lVar49 + 0x138) =
                 CONCAT44(fVar97 + (float)((ulong)*(undefined8 *)(lVar49 + 0x138) >> 0x20),
                          fVar64 + (float)*(undefined8 *)(lVar49 + 0x138));
            *(ulong *)(lVar49 + 0x130) =
                 CONCAT26((short)((uint)fVar78 >> 0x10),
                          CONCAT24(SUB42(fVar78,0),fVar64 + (float)*(undefined8 *)(lVar49 + 0x130)))
            ;
            *(ulong *)(lVar49 + 0x128) =
                 CONCAT17((char)((uint)fVar77 >> 0x18),
                          CONCAT16((char)((uint)fVar77 >> 0x10),
                                   CONCAT15((char)((uint)fVar77 >> 8),
                                            CONCAT14(SUB41(fVar77,0),
                                                     fVar64 + (float)*(undefined8 *)(lVar49 + 0x128)
                                                    ))));
          }
        }
        fVar63 = *(float *)(lVar58 + 0x4d6c) - fVar63;
        auVar69 = ZEXT416((uint)fVar63);
        *(float *)(lVar58 + 0x4d68) = *(float *)(lVar58 + 0x4d68) - (float)uVar46;
        *(float *)(lVar58 + 0x4d6c) = fVar63;
      }
    }
  }
  if (lVar50 != 0) {
    if ((*(long *)(lVar58 + 0x4b60) == 0) ||
       (lVar50 != *(long *)(*(long *)(lVar58 + 0x4b60) + 0x390))) {
      FUN_007ba9b0(0,0);
      lVar49 = DAT_00993190;
      uVar31 = *(uint *)(DAT_00993190 + 0x4b20);
      *(undefined2 *)(DAT_00993190 + 0x4bb9) = 1;
      *(undefined1 *)(lVar49 + 0x4bbb) = 1;
      if (uVar31 != 0) {
        if ((int)uVar31 < 1) {
          uVar37 = 0;
LAB_007be954:
          if ((int)uVar37 < (int)uVar31) {
            if ((*(byte *)(lVar49 + 0x6084) >> 2 & 1) != 0) {
              FUN_007b2504("[popup] ClosePopupsOverWindow(\"%s\")\n",*(undefined8 *)(lVar50 + 8));
            }
            FUN_007ce750(uVar37 & 0xffffffff,0);
          }
        }
        else {
          uVar37 = 0;
                    /* try { // try from 007be8ec to 008be8fb has its CatchHandler @ 007be920 */
          do {
            uVar59 = uVar37;
            if (*(long *)(*(long *)(lVar49 + 0x4b28) + uVar37 * 0x38 + 8) != 0) {
              do {
                    /* catch() { ... } // from try @ 007be8ec with catch @ 007be920 */
                lVar60 = *(long *)(*(long *)(lVar49 + 0x4b28) + uVar59 * 0x38 + 8);
                if (lVar60 != 0) {
                  lVar61 = lVar50;
                  if (*(long *)(lVar50 + 0x390) == lVar60) break;
                  do {
                    if (lVar61 == lVar60) goto LAB_007be8f4;
                    plVar41 = (long *)(lVar61 + 0x388);
                    lVar61 = *plVar41;
                  } while (*plVar41 != 0);
                }
                uVar59 = uVar59 + 1;
                if (uVar59 == uVar31) goto LAB_007be954;
              } while( true );
            }
LAB_007be8f4:
            uVar37 = uVar37 + 1;
                    /* try { // try from 007be8fc to 008be94b has its CatchHandler @ 007be85c */
          } while (uVar37 != uVar31);
        }
      }
      FUN_007bb9ec(lVar50,1);
      lVar49 = *(long *)(lVar58 + 0x4b60);
      if (*(int *)(lVar49 + 0x3c0) == 0) {
        FUN_007c8998(lVar49,0);
        sVar14 = *(short *)(lVar49 + 0x176);
      }
      else {
        sVar14 = *(short *)(lVar49 + 0x176);
      }
      if (sVar14 == 2) {
        *(undefined4 *)(lVar58 + 0x4b70) = 1;
      }
    }
    *(undefined8 *)(lVar58 + 0x4d40) = 0;
  }
  if ((bVar24) && (*(long *)(lVar58 + 0x4b60) != 0)) {
    FUN_007ba9b0(0,0);
    lVar50 = *(long *)(lVar58 + 0x4b60);
    lVar49 = lVar50;
    do {
      lVar60 = lVar49;
      if ((*(long *)(lVar60 + 0x380) == 0) || ((*(ushort *)(lVar60 + 0x174) >> 1 & 1) != 0)) break;
      lVar49 = *(long *)(lVar60 + 0x380);
    } while ((*(uint *)(lVar60 + 0x14) & 0x15000000) == 0x1000000);
    if (lVar60 != lVar50) {
      FUN_007bb9ec(lVar60,0);
      *(long *)(lVar60 + 0x3b8) = lVar50;
      lVar50 = *(long *)(lVar58 + 0x4b60);
    }
    lVar49 = DAT_00993190;
    uVar31 = *(uint *)(lVar58 + 0x4b70);
    if ((*(ushort *)(lVar50 + 0x174) >> 1 & 1) == 0) {
      if (uVar31 == 0) goto LAB_007bec1c;
      FUN_007d47cc(0);
    }
    else if (uVar31 == 0) {
      *(undefined4 *)(lVar50 + 0x3c4) = 0;
      lVar58 = *(long *)(lVar49 + 0x4b60);
      iVar65 = *(int *)(lVar58 + 0x3c4);
      if (iVar65 == 0) {
        *(undefined4 *)(lVar49 + 0x4b70) = 1;
        FUN_007c8998(lVar58,1);
      }
      else {
        *(int *)(lVar49 + 0x4b68) = iVar65;
        *(undefined8 *)(lVar49 + 0x4b6c) = 0x100000000;
        lVar50 = lVar58;
        lVar60 = lVar49;
        if (*(int *)(lVar49 + 0x4b8c) < 0) {
          FUN_007d67f0((undefined4 *)(lVar49 + 0x4b88),0);
          lVar50 = *(long *)(lVar49 + 0x4b60);
          lVar60 = DAT_00993190;
        }
        *(undefined4 *)(lVar49 + 0x4b88) = 0;
        *(int *)(lVar50 + 0x3c4) = iVar65;
        uVar46 = *(undefined8 *)(lVar58 + 0x3d8);
        *(undefined8 *)(lVar50 + 0x3e0) = *(undefined8 *)(lVar58 + 0x3e0);
        *(undefined8 *)(lVar50 + 0x3d8) = uVar46;
        *(undefined8 *)
         (*(long *)(*(long *)(lVar60 + 0x4b60) + 0x3a8) + (ulong)*(uint *)(lVar60 + 0x4b70) * 8 +
         1000) = 0x7f7fffff7f7fffff;
      }
    }
    else {
      FUN_007d47cc(uVar31 ^ 1);
    }
    lVar58 = DAT_00993190;
    *(undefined2 *)(DAT_00993190 + 0x4bb9) = 1;
    *(undefined1 *)(lVar58 + 0x4bbb) = 1;
  }
LAB_007bec1c:
  if (((uVar36 & 1) == 0 && !bVar28) || (*(long *)(lVar57 + 0x4b60) == 0)) {
    *(undefined1 *)(lVar57 + 0xcf) = 0;
LAB_007bec64:
    bVar24 = *(long *)(lVar57 + 0x4d40) != 0;
  }
  else {
    uVar31 = *(uint *)(*(long *)(lVar57 + 0x4b60) + 0x14);
    *(bool *)(lVar57 + 0xcf) = (uVar31 & 0x10000) == 0;
    if ((((uVar31 >> 0x10 & 1) != 0) || (*(int *)(lVar57 + 0x4b68) == 0)) ||
       (*(char *)(lVar57 + 0x4bba) != '\0')) goto LAB_007bec64;
                    /* catch() { ... } // from try @ 007becf0 with catch @ 007bec58 */
    bVar24 = true;
  }
  *(bool *)(lVar57 + 0xd0) = bVar24;
  lVar58 = DAT_00993190;
  uVar31 = *(uint *)(DAT_00993190 + 8);
  if ((uVar31 >> 1 & 1) == 0) {
    bVar56 = 0;
    if ((uVar31 & 1) == 0) goto LAB_007bece4;
LAB_007becac:
                    /* try { // try from 007bece0 to 008becef has its CatchHandler @ 007bed14 */
    if ((((*(char *)(DAT_00993190 + 0x21fc) == '\0') || (*(float *)(DAT_00993190 + 0x2200) != 0.0))
        || ((*(char *)(DAT_00993190 + 0x49b4) != '\0' && (*(int *)(DAT_00993190 + 0x40ac) != -1))))
       || (*(int *)(DAT_00993190 + 0x41c4) != -1)) goto LAB_007bece4;
LAB_007bed08:
    puVar9 = (uint *)(DAT_00993190 + 0x4b20);
                    /* catch() { ... } // from try @ 007bece0 with catch @ 007bed14 */
    if ((*(byte *)(DAT_00993190 + 0x6084) >> 3 & 1) != 0) {
      FUN_007b2504("[nav] NavUpdateCancelRequest()\n");
    }
    if (*(int *)(lVar58 + 0x40ac) == 0) {
      if (*(int *)(lVar58 + 0x4b70) == 0) {
        lVar49 = *(long *)(lVar58 + 0x4b60);
        if ((((lVar49 == 0) || (lVar49 == *(long *)(lVar49 + 0x390))) ||
            (lVar50 = *(long *)(lVar49 + 0x3a8), (*(byte *)(lVar50 + 0x17) >> 2 & 1) != 0)) ||
           (lVar60 = *(long *)(lVar50 + 0x380), lVar60 == 0)) {
          uVar31 = *puVar9;
          if ((((int)uVar31 < 1) ||
              (lVar50 = *(long *)(*(long *)(lVar58 + 0x4b28) + (ulong)uVar31 * 0x38 + -0x30),
              lVar50 == 0)) || ((*(byte *)(lVar50 + 0x17) >> 3 & 1) != 0)) {
            if ((lVar49 != 0) && ((*(uint *)(lVar49 + 0x14) & 0x5000000) != 0x1000000)) {
              *(undefined4 *)(lVar49 + 0x3c0) = 0;
            }
            *(undefined4 *)(lVar58 + 0x4b68) = 0;
          }
          else {
            FUN_007ce750(uVar31 - 1,1);
          }
          goto LAB_007bee34;
        }
        FUN_007bb9ec(lVar60,0);
        fVar97 = (float)*(undefined8 *)(lVar50 + 0x28);
        auVar69._0_4_ = fVar97 + (float)*(undefined8 *)(lVar50 + 0x30);
        fVar77 = (float)((ulong)*(undefined8 *)(lVar50 + 0x28) >> 0x20);
        auVar69._4_4_ = fVar77 + (float)((ulong)*(undefined8 *)(lVar50 + 0x30) >> 0x20);
        auVar69._8_8_ = 0;
        fVar63 = (float)*(undefined8 *)(lVar60 + 0x128);
        fVar64 = (float)((ulong)*(undefined8 *)(lVar60 + 0x128) >> 0x20);
        auVar70._0_8_ = CONCAT44(fVar77 - fVar64,fVar97 - fVar63);
        auVar70._8_4_ = auVar69._0_4_ - fVar63;
        auVar70._12_4_ = auVar69._4_4_ - fVar64;
        uStack_88 = auVar70._8_8_;
        local_90 = auVar70._0_8_;
        FUN_007cf664(*(undefined4 *)(lVar50 + 0x90),0,0,&local_90);
      }
      else {
        FUN_007d47cc(0);
      }
      lVar58 = DAT_00993190;
      *(undefined2 *)(DAT_00993190 + 0x4bb9) = 1;
      *(undefined1 *)(lVar58 + 0x4bbb) = 1;
    }
    else {
      FUN_007ba9b0(0,0);
    }
  }
  else {
    bVar56 = *(byte *)(DAT_00993190 + 0xc) & 1;
    if ((uVar31 & 1) != 0) goto LAB_007becac;
LAB_007bece4:
                    /* try { // try from 007becf0 to 008bed3f has its CatchHandler @ 007bec58 */
    if (((bVar56 != 0) && (*(char *)(DAT_00993190 + 0x28bc) != '\0')) &&
       ((*(float *)(DAT_00993190 + 0x28c0) == 0.0 && (*(int *)(DAT_00993190 + 0x46d4) == -1))))
    goto LAB_007bed08;
  }
LAB_007bee34:
  iVar65 = *(int *)(lVar57 + 0x4b68);
  *(undefined8 *)(lVar57 + 0x4b7c) = 0;
  *(undefined8 *)(lVar57 + 0x4b74) = 0;
  if (((iVar65 == 0) || (*(char *)(lVar57 + 0x4bba) != '\0')) || (*(long *)(lVar57 + 0x4d40) != 0))
  {
LAB_007bee58:
    if ((*(long *)(lVar57 + 0x4b60) != 0) &&
       ((*(byte *)(*(long *)(lVar57 + 0x4b60) + 0x16) & 1) != 0)) {
      *(undefined1 *)(lVar57 + 0x4bba) = 1;
    }
  }
  else if (*(long *)(lVar57 + 0x4b60) != 0) {
    if ((*(byte *)(*(long *)(lVar57 + 0x4b60) + 0x16) & 1) != 0) goto LAB_007bee58;
    if ((uVar36 & 1) == 0) {
      if (bVar28) {
        uVar31 = FUN_007cc7e4(0x27c,0xffffffff);
        if ((uVar31 & 1) == 0) {
          uVar32 = 0;
        }
        else {
          uVar32 = FUN_007cca54(0x27c,0,0xffffffff);
        }
        uVar37 = FUN_007cc7e4(0x27b,0xffffffff);
                    /* try { // try from 007bf358 to 008bf35f has its CatchHandler @ 007bf3f8 */
        if ((uVar37 & 1) == 0) goto LAB_007bf384;
LAB_007bf35c:
                    /* try { // try from 007bf360 to 008bf367 has its CatchHandler @ 007bf3e4 */
        uVar33 = FUN_007cca54(0x27b,0,0xffffffff);
LAB_007bf36c:
                    /* try { // try from 007bf36c to 008bf373 has its CatchHandler @ 007bf3dc */
        bVar24 = true;
        goto LAB_007bf38c;
      }
      uVar33 = 0;
      uVar32 = 0;
      uVar31 = 0;
      bVar24 = false;
      bVar25 = false;
      iVar74 = *(int *)(lVar57 + 0x40ac);
      if (iVar74 == 0) goto LAB_007bf3bc;
LAB_007bf3e4:
                    /* catch() { ... } // from try @ 007bf360 with catch @ 007bf3e4 */
      if ((iVar74 == iVar65) && ((uVar31 & 1) != 0 || bVar24)) {
        *(int *)(lVar57 + 0x4b78) = iVar65;
      }
                    /* catch() { ... } // from try @ 007bf358 with catch @ 007bf3f8 */
                    /* catch() { ... } // from try @ 007bf380 with catch @ 007bf400 */
      if ((iVar74 != iVar65) || (((uVar33 | uVar32) & 1) == 0)) goto LAB_007bee58;
    }
    else {
      uVar37 = FUN_007cc7e4(0x20c,0xffffffff);
      bVar24 = (bool)(bVar28 ^ 1);
      if (((uVar37 & 1) != 0) || (bVar24)) {
        if ((uVar37 & 1) != 0) goto LAB_007bf238;
LAB_007bf060:
        uVar32 = 0;
        uVar31 = 0;
      }
      else {
        uVar37 = FUN_007cc7e4(0x27c,0xffffffff);
        if ((uVar37 & 1) == 0) goto LAB_007bf060;
LAB_007bf238:
        uVar32 = FUN_007cca54(0x20c,0,0xffffffff);
        if ((uVar32 & 1) == 0 && !bVar24) {
          uVar32 = FUN_007cca54(0x27c,0,0xffffffff);
        }
        uVar31 = 1;
      }
      uVar37 = FUN_007cc7e4(0x20d,0xffffffff);
      if ((uVar37 & 1) == 0) {
        uVar33 = FUN_007cc7e4(0x273,0xffffffff);
        if ((uVar33 & 1) == 0 && !bVar24) {
          uVar37 = FUN_007cc7e4(0x27b,0xffffffff);
                    /* try { // try from 007bf380 to 008bf3db has its CatchHandler @ 007bf400 */
          if ((uVar37 & 1) == 0) goto LAB_007bf384;
          goto LAB_007bf278;
        }
        if ((uVar33 & 1) != 0) goto LAB_007bf278;
LAB_007bf384:
        bVar24 = false;
        uVar33 = 0;
LAB_007bf38c:
        iVar74 = *(int *)(lVar57 + 0x40ac);
        if (((uVar32 & 1) == 0) || (iVar74 != 0)) {
          if (iVar74 != 0) goto LAB_007bf3c8;
          if ((uVar33 & 1) == 0) goto LAB_007bf410;
          goto LAB_007bf3b0;
        }
        uVar32 = 1;
        *(int *)(lVar57 + 0x4b74) = iVar65;
        *(undefined4 *)(lVar57 + 0x4b80) = 2;
        if ((uVar33 & 1) != 0) goto LAB_007bf3b0;
LAB_007bf410:
        bVar25 = false;
        if (!bVar24) goto LAB_007bf418;
LAB_007bf41c:
        *(int *)(lVar57 + 0x4b78) = iVar65;
      }
      else {
LAB_007bf278:
        uVar37 = FUN_007cca54(0x20d,0,0xffffffff);
        if ((uVar37 & 1) == 0) {
          uVar33 = FUN_007cca54(0x273,0,0xffffffff);
                    /* catch() { ... } // from try @ 007bf3dc with catch @ 007bf30c */
          if ((uVar33 & 1) == 0 && !bVar24) goto LAB_007bf35c;
          goto LAB_007bf36c;
        }
        uVar33 = 1;
        iVar74 = *(int *)(lVar57 + 0x40ac);
        bVar24 = true;
        if (iVar74 != 0) {
LAB_007bf3c8:
          if (((uVar33 & 1) != 0) && (iVar74 == iVar65)) {
            uVar33 = 1;
            *(int *)(lVar57 + 0x4b74) = iVar65;
                    /* catch() { ... } // from try @ 007bf36c with catch @ 007bf3dc
                       try { // try from 007bf3dc to 008bf44f has its CatchHandler @ 007bf30c */
            *(undefined4 *)(lVar57 + 0x4b80) = 1;
            iVar74 = iVar65;
          }
          goto LAB_007bf3e4;
        }
LAB_007bf3b0:
        bVar25 = true;
        *(int *)(lVar57 + 0x4b74) = iVar65;
        *(undefined4 *)(lVar57 + 0x4b80) = 1;
LAB_007bf3bc:
        if (bVar24) goto LAB_007bf41c;
LAB_007bf418:
        if ((uVar31 & 1) != 0) goto LAB_007bf41c;
      }
      if ((uVar32 & 1) == 0 && !bVar25) goto LAB_007bee58;
    }
    *(int *)(lVar57 + 0x4b7c) = iVar65;
    lVar58 = DAT_00993190;
    *(int *)(DAT_00993190 + 0x4b98) = iVar65;
    *(undefined4 *)(lVar58 + 0x4b9c) = 0x3dcccccd;
    goto LAB_007bee58;
  }
  fVar63 = *(float *)(lVar57 + 0x4b9c);
  if (0.0 < fVar63) {
    fVar64 = fVar63 - *(float *)(lVar57 + 0x18);
    auVar69 = ZEXT816(0);
    fVar63 = 0.0;
    if (0.0 < fVar64) {
      fVar63 = fVar64;
    }
    *(float *)(lVar57 + 0x4b9c) = fVar63;
  }
  if (fVar63 == 0.0) {
    *(undefined4 *)(lVar57 + 0x4b98) = 0;
  }
  iVar65 = *(int *)(lVar57 + 0x4ba0);
  if (iVar65 != 0) {
    *(int *)(lVar57 + 0x4b7c) = iVar65;
    *(int *)(lVar57 + 0x4b78) = iVar65;
    *(int *)(lVar57 + 0x4b74) = iVar65;
    *(undefined4 *)(lVar57 + 0x4b80) = *(undefined4 *)(lVar57 + 0x4ba4);
  }
  *(undefined4 *)(lVar57 + 0x4ba0) = 0;
  lVar58 = DAT_00993190;
  bVar56 = 0;
  uVar31 = *(uint *)(DAT_00993190 + 8);
  plVar41 = *(long **)(DAT_00993190 + 0x4b60);
  puVar10 = (undefined4 *)(DAT_00993190 + 0x4c14);
  puVar9 = (uint *)(DAT_00993190 + 0x49b0);
  if ((uVar31 >> 1 & 1) != 0) {
    bVar56 = *(byte *)(DAT_00993190 + 0xc) & 1;
  }
  if ((*(char *)(DAT_00993190 + 0x4bfa) == '\0') || (plVar41 == (long *)0x0)) {
    puVar3 = (undefined8 *)(DAT_00993190 + 0x4bfc);
    *(undefined4 *)(DAT_00993190 + 0x4c08) = 0xffffffff;
    *puVar3 = 0;
    auVar16 = _DAT_0015fa70;
    if (plVar41 != (long *)0x0) {
      if ((*(long *)(lVar58 + 0x4d40) == 0) && ((*(byte *)((long)plVar41 + 0x16) & 1) == 0)) {
        uVar32 = *puVar9;
        if ((uVar32 & 1) == 0) {
          if ((bVar56 == 0) || (uVar37 = FUN_007cca54(0x27d,5,0xffffffff), (uVar37 & 1) == 0)) {
            if ((uVar31 & 1) == 0) goto LAB_007bef78;
            uVar66 = 0xffffffff;
            uVar37 = FUN_007cca54(0x201,5,0xffffffff);
            if ((uVar37 & 1) != 0) goto LAB_007bf130;
          }
          else {
LAB_007bf130:
            uVar66 = 0;
            *(undefined4 *)(lVar58 + 0x4c08) = 0;
          }
        }
        else {
LAB_007bef78:
          uVar66 = 0xffffffff;
        }
        if (((uVar32 >> 1 & 1) == 0) &&
           (((bVar56 != 0 && (uVar37 = FUN_007cca54(0x27e,5,0xffffffff), (uVar37 & 1) != 0)) ||
            (((uVar31 & 1) != 0 && (uVar37 = FUN_007cca54(0x202,5,0xffffffff), (uVar37 & 1) != 0))))
           )) {
          uVar66 = 1;
          *(undefined4 *)(lVar58 + 0x4c08) = 1;
        }
        if (((uVar32 >> 2 & 1) == 0) &&
           (((bVar56 != 0 && (uVar37 = FUN_007cca54(0x27f,5,0xffffffff), (uVar37 & 1) != 0)) ||
            (((uVar31 & 1) != 0 && (uVar37 = FUN_007cca54(0x203,5,0xffffffff), (uVar37 & 1) != 0))))
           )) {
          uVar66 = 2;
          *(undefined4 *)(lVar58 + 0x4c08) = 2;
        }
        if (((uVar32 >> 3 & 1) == 0) &&
           (((bVar56 != 0 && (uVar37 = FUN_007cca54(0x280,5,0xffffffff), (uVar37 & 1) != 0)) ||
            (((uVar31 & 1) != 0 && (uVar37 = FUN_007cca54(0x204,5,0xffffffff), (uVar37 & 1) != 0))))
           )) {
          uVar66 = 3;
          *(undefined4 *)(lVar58 + 0x4c08) = 3;
        }
      }
      else {
        uVar66 = 0xffffffff;
      }
      *(undefined4 *)(lVar58 + 0x4c10) = uVar66;
      auVar16 = _DAT_0015fa70;
      *(long *)(lVar58 + 0x4c2c) = DAT_0015fa70._8_8_;
      *(long *)(lVar58 + 0x4c24) = auVar16._0_8_;
      lVar49 = DAT_00993190;
      goto joined_r0x007bef9c;
    }
    fVar63 = 0.0;
    *(undefined4 *)(lVar58 + 0x4c10) = 0xffffffff;
    *(long *)(lVar58 + 0x4c2c) = auVar16._8_8_;
    *(long *)(lVar58 + 0x4c24) = auVar16._0_8_;
  }
  else {
    lVar49 = DAT_00993190;
    if ((*(byte *)(DAT_00993190 + 0x6084) >> 3 & 1) != 0) {
      FUN_007b2504("[nav] NavMoveRequestForward %d\n",*(undefined4 *)(DAT_00993190 + 0x4c08));
      lVar49 = DAT_00993190;
    }
joined_r0x007bef9c:
    fVar63 = 0.0;
    DAT_00993190 = lVar49;
    if (((((uVar31 & 1) != 0) && (fVar63 = 0.0, *(int *)(lVar58 + 0x4c08) == -1)) &&
        (plVar47 = *(long **)(lVar49 + 0x4b60), (*(byte *)((long)plVar47 + 0x16) & 1) == 0)) &&
       (*(long *)(lVar49 + 0x4d40) == 0)) {
      bVar24 = false;
      if (*(char *)(lVar49 + 0x216c) != '\0') {
                    /* catch() { ... } // from try @ 007bf084 with catch @ 007befe8 */
        if ((*(char *)(lVar49 + 0x49b4) == '\0') || (*(int *)(lVar49 + 0x40ac) == -1)) {
          bVar24 = *(int *)(lVar49 + 0x4158) == -1;
                    /* try { // try from 007bf074 to 008bf083 has its CatchHandler @ 007bf0a8 */
        }
        else {
          bVar24 = false;
        }
      }
      bVar25 = false;
      if (*(char *)(lVar49 + 0x217c) != '\0') {
                    /* try { // try from 007bf084 to 008bf0d3 has its CatchHandler @ 007befe8 */
        if ((*(char *)(lVar49 + 0x49b4) == '\0') || (*(int *)(lVar49 + 0x40ac) == -1)) {
          bVar25 = *(int *)(lVar49 + 0x4164) == -1;
        }
        else {
          bVar25 = false;
        }
      }
                    /* catch() { ... } // from try @ 007bf074 with catch @ 007bf0a8 */
      if (*(char *)(lVar49 + 0x218c) == '\0') {
LAB_007bf4f8:
        bVar26 = false;
      }
      else {
        fVar64 = *(float *)(lVar49 + 0x2190);
        if (fVar64 < 0.0) goto LAB_007bf4f8;
        if (fVar64 == 0.0) goto LAB_007bf0c0;
        fVar97 = *(float *)(lVar49 + 0x70);
        auVar69 = ZEXT416((uint)fVar97);
        if ((fVar64 <= fVar97) || (fVar77 = fVar64 - *(float *)(lVar49 + 0x18), fVar64 <= fVar77))
        goto LAB_007bf4f8;
        fVar78 = *(float *)(lVar49 + 0x74);
        if (0.0 < fVar78) {
          if (fVar97 <= fVar77) {
            iVar65 = (int)((fVar77 - fVar97) / fVar78);
          }
          else {
            iVar65 = -1;
          }
          if (fVar97 <= fVar64) {
            iVar74 = (int)((fVar64 - fVar97) / fVar78);
          }
          else {
            iVar74 = -1;
          }
          if (iVar65 < iVar74) goto LAB_007bf0c0;
          goto LAB_007bf4f8;
        }
        bVar26 = false;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007bf464 with catch @ 007bf4bc
                        */
        if ((fVar97 <= fVar64) && (fVar77 < fVar97)) {
LAB_007bf0c0:
          if ((*(char *)(lVar49 + 0x49b4) != '\0') && (*(int *)(lVar49 + 0x40ac) != -1))
          goto LAB_007bf4f8;
          bVar26 = *(int *)(lVar49 + 0x4170) == -1;
        }
      }
      if (*(char *)(lVar49 + 0x219c) == '\0') {
LAB_007bf5b8:
        bVar27 = false;
      }
      else {
        fVar64 = *(float *)(lVar49 + 0x21a0);
        if (fVar64 < 0.0) goto LAB_007bf5b8;
        if (fVar64 == 0.0) goto LAB_007bf514;
        fVar97 = *(float *)(lVar49 + 0x70);
        auVar69 = ZEXT416((uint)fVar97);
        if ((fVar64 <= fVar97) || (fVar77 = fVar64 - *(float *)(lVar49 + 0x18), fVar64 <= fVar77))
        goto LAB_007bf5b8;
        fVar78 = *(float *)(lVar49 + 0x74);
        if (0.0 < fVar78) {
          if (fVar97 <= fVar77) {
            iVar65 = (int)((fVar77 - fVar97) / fVar78);
          }
          else {
            iVar65 = -1;
          }
          if (fVar97 <= fVar64) {
            iVar74 = (int)((fVar64 - fVar97) / fVar78);
          }
          else {
            iVar74 = -1;
          }
          if (iVar65 < iVar74) goto LAB_007bf514;
          goto LAB_007bf5b8;
        }
        bVar27 = false;
        if ((fVar97 <= fVar64) && (fVar77 < fVar97)) {
LAB_007bf514:
          if ((*(char *)(lVar49 + 0x49b4) != '\0') && (*(int *)(lVar49 + 0x40ac) != -1))
          goto LAB_007bf5b8;
          bVar27 = *(int *)(lVar49 + 0x417c) == -1;
        }
      }
      if ((bVar24 != bVar25) || (bVar26 != bVar27)) {
        if (*(int *)(lVar49 + 0x4b70) != 0) {
          FUN_007d47cc(0);
        }
        if ((*(short *)((long)plVar47 + 0x174) == 0) && (*(char *)((long)plVar47 + 0x17a) != '\0'))
        {
                    /* try { // try from 007bf6bc to 008bf6cf has its CatchHandler @ 007bfa60 */
          if (*(char *)(DAT_00993190 + 0x216c) == '\0') {
LAB_007bff50:
            uVar37 = FUN_007cca54(0x206,1,0xffffffff);
            if ((uVar37 & 1) != 0) {
              auVar69 = ZEXT416((uint)*(float *)((long)plVar47 + 0x9c));
              fVar64 = *(float *)((long)plVar47 + 0x9c) +
                       (*(float *)((long)plVar47 + 0x21c) - *(float *)((long)plVar47 + 0x214));
              goto LAB_007bff7c;
            }
            if (bVar26 == false) {
              if (bVar27 == false) goto LAB_007bffb0;
              fVar64 = *(float *)((long)plVar47 + 0xa4);
              goto LAB_007bff7c;
            }
            *(undefined4 *)((long)plVar47 + 0xac) = 0;
            *(undefined4 *)((long)plVar47 + 0xb4) = 0;
          }
          else {
            fVar64 = *(float *)(DAT_00993190 + 0x2170);
            if (fVar64 < 0.0) goto LAB_007bff50;
            if (fVar64 == 0.0) goto LAB_007bf6d4;
            fVar97 = *(float *)(DAT_00993190 + 0x70);
            auVar69 = ZEXT416((uint)fVar97);
            if ((fVar64 <= fVar97) ||
               (fVar77 = fVar64 - *(float *)(DAT_00993190 + 0x18), fVar64 <= fVar77))
            goto LAB_007bff50;
            fVar78 = *(float *)(DAT_00993190 + 0x74);
            if (fVar78 <= 0.0) {
              if ((fVar97 <= fVar64) && (fVar77 < fVar97)) goto LAB_007bf6d4;
              goto LAB_007bff50;
            }
            if (fVar97 <= fVar77) {
              iVar65 = (int)((fVar77 - fVar97) / fVar78);
            }
            else {
              iVar65 = -1;
            }
            if (fVar97 <= fVar64) {
              iVar74 = (int)((fVar64 - fVar97) / fVar78);
            }
            else {
              iVar74 = -1;
            }
            if (iVar74 <= iVar65) goto LAB_007bff50;
LAB_007bf6d4:
                    /* try { // try from 007bf6ec to 008bf6f3 has its CatchHandler @ 007bfa4c */
                    /* try { // try from 007bf6f4 to 008bf7db has its CatchHandler @ 007bf688 */
            if (((*(char *)(DAT_00993190 + 0x49b4) != '\0') &&
                (*(int *)(DAT_00993190 + 0x40ac) != -1)) || (*(int *)(DAT_00993190 + 0x4158) != -1))
            goto LAB_007bff50;
            auVar69 = ZEXT416((uint)*(float *)((long)plVar47 + 0x9c));
            fVar64 = *(float *)((long)plVar47 + 0x9c) -
                     (*(float *)((long)plVar47 + 0x21c) - *(float *)((long)plVar47 + 0x214));
LAB_007bff7c:
            *(undefined4 *)((long)plVar47 + 0xb4) = 0;
            *(float *)((long)plVar47 + 0xac) = fVar64;
          }
          *(undefined4 *)((long)plVar47 + 0xbc) = 0;
        }
        else {
          uVar31 = *(uint *)(lVar49 + 0x4b70);
          fVar63 = *(float *)(*plVar47 + 0x3d64) * *(float *)(plVar47 + 0x55);
          pfVar42 = (float *)(plVar47 + (ulong)uVar31 * 2 + 0x79);
          if (plVar47[0x70] != 0) {
            fVar63 = fVar63 * *(float *)(plVar47[0x70] + 0x2a8);
          }
          fVar64 = ((*(float *)((long)plVar47 + 0x21c) - *(float *)((long)plVar47 + 0x214)) - fVar63
                   ) + (*(float *)((long)plVar47 + (ulong)uVar31 * 0x10 + 0x3d4) -
                       *(float *)((long)plVar47 + (ulong)uVar31 * 0x10 + 0x3cc));
          auVar69 = ZEXT816(0);
          fVar63 = 0.0;
          if (0.0 < fVar64) {
            fVar63 = fVar64;
          }
          if (*(char *)(DAT_00993190 + 0x216c) == '\0') {
LAB_007bf7c8:
            if (*(char *)(DAT_00993190 + 0x217c) != '\0') {
              fVar64 = *(float *)(DAT_00993190 + 0x2180);
              if (0.0 <= fVar64) {
                    /* try { // try from 007bf7dc to 008bf7e3 has its CatchHandler @ 007bfa34 */
                if (fVar64 == 0.0) goto LAB_007bf7e0;
                fVar97 = *(float *)(DAT_00993190 + 0x70);
                auVar69 = ZEXT416((uint)fVar97);
                if ((fVar97 < fVar64) &&
                   (fVar77 = fVar64 - *(float *)(DAT_00993190 + 0x18), fVar77 < fVar64)) {
                  fVar78 = *(float *)(DAT_00993190 + 0x74);
                  if (fVar78 <= 0.0) {
                    if ((fVar97 <= fVar64) && (fVar77 < fVar97)) goto LAB_007bf7e0;
                  }
                  else {
                    if (fVar97 <= fVar77) {
                      iVar65 = (int)((fVar77 - fVar97) / fVar78);
                    }
                    else {
                      iVar65 = -1;
                    }
                    if (fVar97 <= fVar64) {
                      iVar74 = (int)((fVar64 - fVar97) / fVar78);
                    }
                    else {
                      iVar74 = -1;
                    }
                    if (iVar65 < iVar74) {
LAB_007bf7e0:
                      if (*(char *)(DAT_00993190 + 0x416c) == '\0') {
                        uVar66 = 3;
                        uVar39 = 2;
                        goto LAB_007bf7f0;
                      }
                    }
                  }
                }
              }
            }
            puVar4 = (undefined4 *)((long)plVar47 + (ulong)uVar31 * 0x10 + 0x3d4);
            if (bVar26 == false) {
              fVar63 = 0.0;
              if (bVar27 != false) {
                fVar64 = *pfVar42;
                fVar97 = *(float *)(plVar47 + (ulong)uVar31 * 2 + 0x7a);
                auVar69 = ZEXT416((uint)fVar97);
                uVar66 = *(undefined4 *)((long)plVar47 + 0x44);
                *puVar4 = uVar66;
                *(undefined4 *)((long)plVar47 + (ulong)uVar31 * 0x10 + 0x3cc) = uVar66;
                if (fVar97 < fVar64) {
                  *pfVar42 = 0.0;
                  *(undefined4 *)(plVar47 + (ulong)uVar31 * 2 + 0x7a) = 0;
                }
                *(undefined4 *)(lVar49 + 0x4c08) = 2;
                *(undefined4 *)(lVar49 + 0x4bfc) = 0x50;
                goto LAB_007bf834;
              }
LAB_007bffb0:
              fVar63 = 0.0;
            }
            else {
              fVar63 = *pfVar42;
              fVar64 = *(float *)(plVar47 + (ulong)uVar31 * 2 + 0x7a);
              auVar69 = ZEXT416((uint)fVar64);
              *puVar4 = 0;
              *(undefined4 *)((long)plVar47 + (ulong)uVar31 * 0x10 + 0x3cc) = 0;
              if (fVar64 < fVar63) {
                *pfVar42 = 0.0;
                *(undefined4 *)(plVar47 + (ulong)uVar31 * 2 + 0x7a) = 0;
              }
              fVar63 = 0.0;
              *(undefined4 *)(lVar49 + 0x4c08) = 3;
              *(undefined4 *)(lVar49 + 0x4bfc) = 0x50;
            }
          }
          else {
            fVar64 = *(float *)(DAT_00993190 + 0x2170);
            if (fVar64 < 0.0) goto LAB_007bf7c8;
            if (fVar64 == 0.0) goto LAB_007bf688;
            fVar97 = *(float *)(DAT_00993190 + 0x70);
            auVar69 = ZEXT416((uint)fVar97);
            if ((fVar64 <= fVar97) ||
               (fVar77 = fVar64 - *(float *)(DAT_00993190 + 0x18), fVar64 <= fVar77))
            goto LAB_007bf7c8;
            fVar78 = *(float *)(DAT_00993190 + 0x74);
            if (fVar78 <= 0.0) {
              if ((fVar97 <= fVar64) && (fVar77 < fVar97)) goto LAB_007bf688;
              goto LAB_007bf7c8;
            }
            if (fVar97 <= fVar77) {
              iVar65 = (int)((fVar77 - fVar97) / fVar78);
            }
            else {
              iVar65 = -1;
            }
            if (fVar97 <= fVar64) {
              iVar74 = (int)((fVar64 - fVar97) / fVar78);
            }
            else {
              iVar74 = -1;
            }
            if (iVar74 <= iVar65) goto LAB_007bf7c8;
LAB_007bf688:
                    /* catch() { ... } // from try @ 007bf6f4 with catch @ 007bf688
                       catch() { ... } // from try @ 007bf820 with catch @ 007bf688
                       catch() { ... } // from try @ 007bf944 with catch @ 007bf688
                       catch() { ... } // from try @ 007bfa0c with catch @ 007bf688 */
            if (*(char *)(DAT_00993190 + 0x4160) != '\0') goto LAB_007bf7c8;
            fVar63 = -fVar63;
            uVar66 = 2;
            uVar39 = 3;
LAB_007bf7f0:
            *(undefined4 *)(lVar49 + 0x4c10) = uVar66;
                    /* try { // try from 007bf800 to 008bf80b has its CatchHandler @ 007bf914 */
            *(undefined4 *)(lVar49 + 0x4c08) = uVar39;
            *(undefined4 *)(lVar49 + 0x4bfc) = 0x830;
            if (fVar63 != 0.0) {
              lVar49 = plVar41[0x42];
              *(long *)(lVar58 + 0x4c2c) = plVar41[0x43];
              *(long *)(lVar58 + 0x4c24) = lVar49;
                    /* try { // try from 007bf818 to 008bf81f has its CatchHandler @ 007bfa14 */
                    /* try { // try from 007bf820 to 008bf937 has its CatchHandler @ 007bf688 */
              fVar64 = fVar63 + *(float *)(lVar58 + 0x4c30);
              auVar69 = ZEXT416((uint)fVar64);
              *(float *)(lVar58 + 0x4c28) = fVar63 + *(float *)(lVar58 + 0x4c28);
              *(float *)(lVar58 + 0x4c30) = fVar64;
            }
          }
        }
      }
    }
  }
LAB_007bf834:
  iVar65 = *(int *)(lVar58 + 0x4c08);
  *(undefined1 *)(lVar58 + 0x4bfa) = 0;
  lVar49 = DAT_00993190;
  if (iVar65 != -1) {
    uVar31 = *(uint *)(lVar58 + 0x4bfc);
    uVar66 = *(undefined4 *)(lVar58 + 0x4c00);
    uVar39 = 0;
    *(undefined4 *)(DAT_00993190 + 0x4c10) = *(undefined4 *)(lVar58 + 0x4c10);
    *(undefined2 *)(lVar49 + 0x4bf8) = 0x101;
    *(undefined4 *)(lVar49 + 0x4c00) = uVar66;
    *(ulong *)(lVar49 + 0x4c08) = CONCAT44(iVar65,iVar65);
    *(uint *)(lVar49 + 0x4bfc) = uVar31 >> 6 & 0x10 | uVar31;
    *(undefined1 *)(lVar49 + 0x4bfa) = 0;
    if ((uVar31 >> 9 & 1) == 0) {
      uVar39 = *(undefined4 *)(lVar49 + 0x118);
    }
    *(undefined4 *)(lVar49 + 0x4c04) = uVar39;
    auVar69 = ZEXT816(0x7f7fffff7f7fffff);
    *(undefined8 *)(lVar49 + 0x4c70) = 0xffffffffffffffff;
    *(undefined8 *)(lVar49 + 0x4ca8) = 0xffffffffffffffff;
    *(undefined8 *)(lVar49 + 0x4c48) = 0;
    *(undefined8 *)(lVar49 + 0x4c40) = 0;
    *(undefined8 *)(lVar49 + 0x4c64) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar49 + 0x4c80) = 0;
    *(undefined8 *)(lVar49 + 0x4c78) = 0;
    *(undefined8 *)(lVar49 + 0x4c9c) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar49 + 0x4cd4) = 0x7f7fffff7f7fffff;
    *(undefined8 *)(lVar49 + 0x4cb8) = 0;
    *(undefined8 *)(lVar49 + 0x4cb0) = 0;
    *(undefined8 *)(lVar49 + 0x4ce0) = 0xffffffffffffffff;
    *(undefined8 *)(lVar49 + 0x4cf0) = 0;
    *(undefined8 *)(lVar49 + 0x4ce8) = 0;
    *(undefined8 *)(lVar49 + 0x4d18) = 0xffffffffffffffff;
    *(undefined8 *)(lVar49 + 0x4d0c) = 0x7f7fffff7f7fffff;
    *(undefined4 *)(lVar49 + 0x4c60) = 0;
    *(undefined4 *)(lVar49 + 0x4c6c) = 0x7f7fffff;
    *(undefined4 *)(lVar49 + 0x4c98) = 0;
    *(undefined4 *)(lVar49 + 0x4ca4) = 0x7f7fffff;
    *(undefined4 *)(lVar49 + 0x4cd0) = 0;
    *(undefined4 *)(lVar49 + 0x4cdc) = 0x7f7fffff;
    *(undefined4 *)(lVar49 + 0x4c3c) = 0;
    *(undefined4 *)(lVar49 + 0x4d08) = 0;
                    /* catch(type#2 @ 00878700, type#1 @ 0087b1c0) { ... } // from try @ 007bf800
                       with catch @ 007bf914 */
    *(undefined4 *)(lVar49 + 0x4d14) = 0x7f7fffff;
    *(undefined1 *)(lVar49 + 0x4bbc) = 1;
  }
  if (*(char *)(lVar58 + 0x4bf8) == '\0') {
LAB_007bfb04:
    if (plVar41 != (long *)0x0) goto LAB_007bfb08;
    uVar84 = 0;
    uVar87 = 0;
    uVar90 = 0;
    uVar93 = 0;
    uVar82 = 0;
    uVar85 = 0;
    uVar88 = 0;
    uVar91 = 0;
    fVar64 = 0.0;
    fVar63 = 0.0;
  }
  else {
    if (*(int *)(lVar58 + 0x4b68) == 0) {
      if ((*(byte *)(lVar58 + 0x6084) >> 3 & 1) == 0) {
        *(undefined4 *)(lVar58 + 0x4bc8) = 0;
        *(undefined2 *)(lVar58 + 0x4bbd) = 0x101;
        *(undefined1 *)(lVar58 + 0x4bba) = 0;
      }
      else {
        if (plVar41 == (long *)0x0) {
          pcVar55 = "<NULL>";
        }
        else {
          pcVar55 = (char *)plVar41[1];
        }
        FUN_007b2504("[nav] NavInitRequest: from move, window \"%s\", layer=%d\n",pcVar55,
                     *(undefined4 *)(lVar58 + 0x4b70));
        *(undefined4 *)(lVar58 + 0x4bc8) = 0;
        *(undefined2 *)(lVar58 + 0x4bbd) = 0x101;
        *(undefined1 *)(lVar58 + 0x4bba) = 0;
        if (*(char *)(lVar58 + 0x4bf8) == '\0') goto LAB_007bfb04;
      }
    }
                    /* try { // try from 007bf938 to 008bf93f has its CatchHandler @ 007bfa04 */
                    /* try { // try from 007bf940 to 008bf943 has its CatchHandler @ 007bfa00 */
    if (((*(int *)(lVar58 + 0x4ba8) != 3) || (*(int *)(lVar58 + 0x4b70) != 0)) ||
       (plVar41 == (long *)0x0)) goto LAB_007bfb04;
                    /* try { // try from 007bf944 to 008bf96b has its CatchHandler @ 007bf688 */
    uVar66 = *(undefined4 *)(lVar58 + 0x4bfc);
    fVar64 = (float)FUN_007ca364(plVar41);
    uVar37 = CONCAT44(uVar66,uVar66) & 0xa00000005;
    iVar65 = -(uint)((int)uVar37 == 0);
    iVar74 = -(uint)((int)(uVar37 >> 0x20) == 0);
    uVar37 = CONCAT44(iVar74,iVar65);
                    /* try { // try from 007bf96c to 008bf973 has its CatchHandler @ 007bf9f4 */
    if ((((byte)iVar65 | (byte)iVar74) & 1) != 0) {
                    /* try { // try from 007bf974 to 008bf977 has its CatchHandler @ 007bf9f0 */
      uVar46 = NEON_fmov(0xbf800000,4);
      fVar79 = (float)plVar41[0x25];
      fVar75 = (float)((ulong)plVar41[0x25] >> 0x20);
      uVar68 = NEON_fmov(0x3f800000,4);
      fVar64 = fVar64 - (float)plVar41[0x13];
      fVar97 = auVar69._0_4_ - (float)((ulong)plVar41[0x13] >> 0x20);
      fVar77 = (((float)plVar41[0x42] + (float)uVar46) - fVar79) + fVar64;
      fVar78 = (((float)((ulong)plVar41[0x42] >> 0x20) + (float)((ulong)uVar46 >> 0x20)) - fVar75) +
               fVar97;
      fVar64 = (((float)plVar41[0x43] + (float)uVar68) - fVar79) + fVar64;
      fVar97 = (((float)((ulong)plVar41[0x43] >> 0x20) + (float)((ulong)uVar68 >> 0x20)) - fVar75) +
               fVar97;
      if (((*(float *)(plVar41 + 0x79) < fVar77) || (*(float *)((long)plVar41 + 0x3cc) < fVar78)) ||
         ((fVar64 < *(float *)(plVar41 + 0x7a) || (fVar97 < *(float *)((long)plVar41 + 0x3d4))))) {
        if ((*(byte *)(lVar58 + 0x6084) >> 3 & 1) != 0) {
                    /* catch() { ... } // from try @ 007bf974 with catch @ 007bf9f0 */
                    /* catch() { ... } // from try @ 007bf96c with catch @ 007bf9f4 */
                    /* try { // try from 007bf9f8 to 008bfa0b has its CatchHandler @ 007bfa10 */
                    /* catch() { ... } // from try @ 007bf940 with catch @ 007bfa00 */
          FUN_007b2504("[nav] NavMoveRequest: clamp NavRectRel for gamepad move\n");
                    /* catch() { ... } // from try @ 007bf938 with catch @ 007bfa04 */
        }
                    /* try { // try from 007bfa0c to 008bfa87 has its CatchHandler @ 007bf688 */
                    /* catch(type#3 @ 00000000) { ... } // from try @ 007bf9f8 with catch @ 007bfa10
                        */
                    /* catch() { ... } // from try @ 007bf818 with catch @ 007bfa14 */
        fVar79 = *(float *)(*plVar41 + 0x3d64) * *(float *)(plVar41 + 0x55);
        if (plVar41[0x70] != 0) {
          fVar79 = fVar79 * *(float *)(plVar41[0x70] + 0x2a8);
        }
                    /* catch() { ... } // from try @ 007bf7dc with catch @ 007bfa34 */
        uVar59 = CONCAT44(fVar97 - fVar78,fVar64 - fVar77);
        fVar79 = fVar79 * 0.5;
        iVar65 = -(uint)(fVar97 - fVar78 < fVar79);
        uVar59 = uVar59 ^ (uVar59 ^ CONCAT44(fVar79,fVar79)) &
                          ~CONCAT17((char)((uint)iVar65 >> 0x18),
                                    CONCAT16((char)((uint)iVar65 >> 0x10),
                                             CONCAT15((char)((uint)iVar65 >> 8),
                                                      CONCAT14((char)iVar65,
                                                               -(uint)(fVar64 - fVar77 < fVar79)))))
        ;
                    /* catch() { ... } // from try @ 007bf6ec with catch @ 007bfa4c */
        uVar31 = *(uint *)(lVar58 + 0x4b70);
        fVar79 = (float)uVar59;
        fVar75 = (float)(uVar59 >> 0x20);
        fVar97 = fVar97 - fVar75;
        uVar59 = CONCAT44(fVar78 + fVar75,fVar77 + fVar79);
                    /* catch() { ... } // from try @ 007bf6bc with catch @ 007bfa60 */
        plVar47 = plVar41 + (ulong)uVar31 * 2 + 0x79;
        auVar81._0_8_ =
             (CONCAT17((char)((uint)fVar97 >> 0x18),
                       CONCAT16((char)((uint)fVar97 >> 0x10),
                                CONCAT15((char)((uint)fVar97 >> 8),
                                         CONCAT14(SUB41(fVar97,0),fVar64 - fVar79)))) ^
             0x7f7fffff7f7fffff) & uVar37 ^ 0x7f7fffff7f7fffff;
        auVar71._0_8_ = uVar59 ^ (uVar59 ^ 0xff7fffffff7fffff) & ~uVar37;
        lVar49 = plVar41[(ulong)uVar31 * 2 + 0x7a];
        auVar81._8_8_ = auVar81._0_8_;
        auVar71._8_8_ = auVar71._0_8_;
        fVar64 = (float)*plVar47;
        fVar78 = (float)(auVar81._0_8_ >> 0x20);
        fVar97 = (float)((ulong)*plVar47 >> 0x20);
        iVar65 = -(uint)(fVar78 < fVar97);
        iVar74 = -(uint)((float)auVar81._0_8_ < (float)lVar49);
        fVar77 = (float)((ulong)lVar49 >> 0x20);
        iVar67 = -(uint)(fVar78 < fVar77);
        fVar78 = (float)(auVar71._0_8_ >> 0x20);
        auVar17._10_2_ = (short)((ulong)lVar49 >> 0x10);
        auVar17._0_10_ = *(unkbyte10 *)plVar47;
        auVar17._12_2_ = (short)((ulong)lVar49 >> 0x20);
        auVar17._14_2_ = (short)((ulong)lVar49 >> 0x30);
        auVar19[4] = (char)iVar65;
        auVar19._0_4_ = -(uint)((float)auVar81._0_8_ < fVar64);
        auVar19[5] = (char)((uint)iVar65 >> 8);
        auVar19[6] = (char)((uint)iVar65 >> 0x10);
        auVar19[7] = (char)((uint)iVar65 >> 0x18);
        auVar19._8_2_ = (short)iVar74;
        auVar19._10_2_ = (short)((uint)iVar74 >> 0x10);
        auVar19._12_2_ = (short)iVar67;
        auVar19._14_2_ = (short)((uint)iVar67 >> 0x10);
        auVar20._4_4_ = -(uint)(fVar97 < fVar78);
        auVar20._0_4_ = -(uint)(fVar64 < (float)auVar71._0_8_);
        auVar20._8_4_ = -(uint)((float)lVar49 < (float)auVar71._0_8_);
        auVar20._12_4_ = -(uint)(fVar77 < fVar78);
        auVar71 = auVar71 ^ (auVar71 ^ auVar81 ^ (auVar81 ^ auVar17) & ~auVar19) & ~auVar20;
        plVar41[(ulong)uVar31 * 2 + 0x7a] = auVar71._8_8_;
        *plVar47 = auVar71._0_8_;
        *(undefined4 *)(lVar58 + 0x4b68) = 0;
      }
    }
LAB_007bfb08:
    uVar37 = (ulong)*(uint *)(lVar58 + 0x4b70);
    fVar97 = *(float *)(plVar41 + uVar37 * 2 + 0x79);
    fVar64 = *(float *)(plVar41 + uVar37 * 2 + 0x7a);
    if (fVar64 < fVar97) {
LAB_007bfb30:
      uVar83 = 0;
      uVar86 = 0;
      uVar89 = 0;
      uVar92 = 0;
      fVar64 = 0.0;
      uVar82 = 0;
      uVar85 = 0;
      uVar88 = 0;
      uVar91 = 0;
      fVar97 = 0.0;
    }
    else {
      fVar78 = *(float *)((long)plVar41 + uVar37 * 0x10 + 0x3cc);
      uVar82 = SUB41(fVar78,0);
      uVar85 = (undefined1)((uint)fVar78 >> 8);
      uVar88 = (undefined1)((uint)fVar78 >> 0x10);
      uVar91 = (undefined1)((uint)fVar78 >> 0x18);
      fVar77 = *(float *)((long)plVar41 + uVar37 * 0x10 + 0x3d4);
      uVar83 = SUB41(fVar77,0);
      uVar86 = (undefined1)((uint)fVar77 >> 8);
      uVar89 = (undefined1)((uint)fVar77 >> 0x10);
      uVar92 = (undefined1)((uint)fVar77 >> 0x18);
      if (fVar77 < fVar78) goto LAB_007bfb30;
    }
    fVar97 = fVar97 + *(float *)(plVar41 + 0x25);
    uVar84 = SUB41(fVar97,0);
    uVar87 = (undefined1)((uint)fVar97 >> 8);
    uVar90 = (undefined1)((uint)fVar97 >> 0x10);
    uVar93 = (undefined1)((uint)fVar97 >> 0x18);
    fVar64 = fVar64 + *(float *)(plVar41 + 0x25);
    fVar77 = fVar63 + (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) +
                      *(float *)((long)plVar41 + 300);
    uVar82 = SUB41(fVar77,0);
    uVar85 = (undefined1)((uint)fVar77 >> 8);
    uVar88 = (undefined1)((uint)fVar77 >> 0x10);
    uVar91 = (undefined1)((uint)fVar77 >> 0x18);
    fVar63 = fVar63 + (float)CONCAT13(uVar92,CONCAT12(uVar89,CONCAT11(uVar86,uVar83))) +
                      *(float *)((long)plVar41 + 300);
    if (*(char *)(lVar58 + 0x4bf8) != '\0') {
      lVar49 = plVar41[0x75] + uVar37 * 8;
      uVar31 = *(uint *)(lVar58 + 0x4c08);
      pfVar42 = (float *)(lVar49 + 1000);
      fVar79 = *(float *)(*(long *)(DAT_00993190 + 0x4b60) + 0x128);
      fVar78 = *(float *)(*(long *)(DAT_00993190 + 0x4b60) + 300);
      if (-1 < *(char *)(lVar58 + 0x4bfc)) {
        if (*pfVar42 == 3.4028235e+38) {
          fVar75 = fVar97 + 1.0;
          if (fVar64 <= fVar97 + 1.0) {
            fVar75 = fVar64;
          }
          *pfVar42 = fVar75 - fVar79;
        }
        if (*(float *)(lVar49 + 0x3ec) == 3.4028235e+38) {
          *(float *)(lVar49 + 0x3ec) = (fVar77 + fVar63) * 0.5 - fVar78;
        }
      }
      if ((uVar31 & 0xfffffffe) == 2) {
        if (*pfVar42 != 3.4028235e+38) {
          fVar64 = fVar79 + *pfVar42;
          uVar84 = SUB41(fVar64,0);
          uVar87 = (undefined1)((uint)fVar64 >> 8);
          uVar90 = (undefined1)((uint)fVar64 >> 0x10);
          uVar93 = (undefined1)((uint)fVar64 >> 0x18);
        }
      }
      else {
                    /* try { // try from 007bfc40 to 008bfd77 has its CatchHandler @ 007bfc40
                       catch() { ... } // from try @ 007bfc40 with catch @ 007bfc40
                       catch() { ... } // from try @ 007bfd80 with catch @ 007bfc40 */
        if ((uVar31 < 2) && (*(float *)(lVar49 + 0x3ec) != 3.4028235e+38)) {
          fVar63 = fVar78 + *(float *)(lVar49 + 0x3ec);
          uVar82 = SUB41(fVar63,0);
          uVar85 = (undefined1)((uint)fVar63 >> 8);
          uVar88 = (undefined1)((uint)fVar63 >> 0x10);
          uVar91 = (undefined1)((uint)fVar63 >> 0x18);
        }
      }
    }
  }
  fVar97 = *(float *)(lVar58 + 0x4c24);
  *puVar10 = CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)));
  *(uint *)(lVar58 + 0x4c18) = CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)));
  *(float *)(lVar58 + 0x4c1c) = fVar64;
  *(float *)(lVar58 + 0x4c20) = fVar63;
  if (fVar97 == (float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84))) ||
      fVar97 < (float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)))) {
    if (*(float *)(lVar58 + 0x4c28) !=
        (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) &&
        (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) <=
        *(float *)(lVar58 + 0x4c28)) goto LAB_007bfcb0;
LAB_007bfc70:
    if (*(float *)(lVar58 + 0x4c2c) < fVar64) goto LAB_007bfc7c;
LAB_007bfcc0:
    auVar69 = ZEXT416((uint)*(float *)(lVar58 + 0x4c30));
    if (*(float *)(lVar58 + 0x4c30) < fVar63) goto LAB_007bfccc;
LAB_007bfc8c:
    iVar65 = *(int *)(lVar57 + 0x4c08);
    lVar58 = DAT_00993190;
  }
  else {
    *(uint *)(lVar58 + 0x4c24) = CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)));
    if (*(float *)(lVar58 + 0x4c28) ==
        (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) ||
        *(float *)(lVar58 + 0x4c28) <
        (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)))) goto LAB_007bfc70;
LAB_007bfcb0:
    *(uint *)(lVar58 + 0x4c28) = CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)));
    if (fVar64 <= *(float *)(lVar58 + 0x4c2c)) goto LAB_007bfcc0;
LAB_007bfc7c:
    *(float *)(lVar58 + 0x4c2c) = fVar64;
    auVar69 = ZEXT416((uint)*(float *)(lVar58 + 0x4c30));
    if (fVar63 <= *(float *)(lVar58 + 0x4c30)) goto LAB_007bfc8c;
LAB_007bfccc:
    *(float *)(lVar58 + 0x4c30) = fVar63;
    iVar65 = *(int *)(lVar57 + 0x4c08);
    lVar58 = DAT_00993190;
  }
  DAT_00993190 = lVar58;
  if ((((iVar65 == -1) && (lVar49 = *(long *)(lVar58 + 0x4b60), lVar49 != 0)) &&
      (*(long *)(lVar58 + 0x4d40) == 0)) &&
     (((*(byte *)(lVar49 + 0x16) & 1) == 0 && (*(char *)(lVar58 + 0x211c) != '\0')))) {
    fVar63 = *(float *)(lVar58 + 0x2120);
    if (0.0 <= fVar63) {
      if (fVar63 == 0.0) goto LAB_007bfd1c;
      fVar64 = *(float *)(lVar58 + 0x70);
      auVar69 = ZEXT416((uint)fVar64);
                    /* try { // try from 007bfd78 to 008bfd7f has its CatchHandler @ 007bfe14 */
                    /* try { // try from 007bfd80 to 008bfe3b has its CatchHandler @ 007bfc40 */
      if ((fVar64 < fVar63) && (fVar97 = fVar63 - *(float *)(lVar58 + 0x18), fVar97 < fVar63)) {
        fVar77 = *(float *)(lVar58 + 0x74);
        if (fVar77 <= 0.0) {
          if ((fVar64 <= fVar63) && (fVar97 < fVar64)) goto LAB_007bfd1c;
        }
        else {
          if (fVar64 <= fVar97) {
            iVar65 = (int)((fVar97 - fVar64) / fVar77);
          }
          else {
            iVar65 = -1;
          }
          if (fVar64 <= fVar63) {
            iVar74 = (int)((fVar63 - fVar64) / fVar77);
          }
          else {
                    /* catch() { ... } // from try @ 007bfd78 with catch @ 007bfe14 */
            iVar74 = -1;
          }
          if (iVar65 < iVar74) {
LAB_007bfd1c:
            if ((((*(char *)(lVar58 + 0x49b4) == '\0') || (*(int *)(lVar58 + 0x40ac) == -1)) &&
                (*(int *)(lVar58 + 0x411c) == -1)) &&
               ((*(char *)(lVar58 + 0x114) == '\0' && (*(char *)(lVar58 + 0x116) == '\0')))) {
              if ((*(byte *)(lVar58 + 8) & 1) == 0) {
                if (*(char *)(lVar58 + 0x115) == '\0') {
LAB_007bffc0:
                  uVar46 = 3;
                  uVar31 = (uint)(*(int *)(lVar58 + 0x40ac) != 0);
                }
                else {
LAB_007bff00:
                  uVar46 = 2;
                  uVar31 = 0xffffffff;
                }
              }
              else {
                if (*(char *)(lVar58 + 0x115) != '\0') goto LAB_007bff00;
                if (*(char *)(lVar58 + 0x4bba) != '\0') goto LAB_007bffc0;
                uVar46 = 3;
                uVar31 = 1;
              }
              *(uint *)(lVar58 + 0x4c38) = uVar31;
              uVar66 = 3;
              if (*(char *)(lVar49 + 0xd1) != '\0') {
                uVar66 = 0x21;
              }
              FUN_007cb328(0xffffffff,uVar46,0x1400,uVar66);
              *(undefined4 *)(lVar58 + 0x4c3c) = 0xffffffff;
            }
          }
        }
      }
    }
  }
  lVar58 = DAT_00993190;
  pcVar55 = (char *)(DAT_00993190 + 0x4730);
  pcVar11 = (char *)(DAT_00993190 + 0x292c);
  if (*(char *)(DAT_00993190 + 0x4bf9) == '\0') {
    *(bool *)(DAT_00993190 + 0x4bbc) = *(char *)(DAT_00993190 + 0x4bbd) != '\0';
    plVar41 = *(long **)(lVar57 + 0x4b60);
    *(undefined1 *)(lVar57 + 0x4bb8) = 0;
  }
  else {
    *(undefined1 *)(DAT_00993190 + 0x4bbc) = 1;
    plVar41 = *(long **)(lVar57 + 0x4b60);
    *(undefined1 *)(lVar57 + 0x4bb8) = 0;
  }
  if (((plVar41 != (long *)0x0) && ((*(byte *)((long)plVar41 + 0x16) & 1) == 0)) &&
     (*(long *)(lVar57 + 0x4d40) == 0)) {
    fVar63 = *(float *)(*plVar41 + 0x3d64) * *(float *)(plVar41 + 0x55);
    if (plVar41[0x70] != 0) {
      fVar63 = fVar63 * *(float *)(plVar41[0x70] + 0x2a8);
    }
    auVar69 = ZEXT816(0x3f000000);
    fVar63 = (float)(int)(*(float *)(lVar57 + 0x18) * fVar63 * 100.0 + 0.5);
    if (((*(short *)((long)plVar41 + 0x174) == 0) && (*(char *)((long)plVar41 + 0x17a) != '\0')) &&
       (uVar31 = *(uint *)(lVar57 + 0x4c08), uVar31 != 0xffffffff)) {
      if (uVar31 < 2) {
        *(undefined4 *)(plVar41 + 0x16) = 0;
        *(undefined4 *)(plVar41 + 0x17) = 0;
        fVar64 = -1.0;
        if (uVar31 != 0) {
          fVar64 = 1.0;
        }
        fVar64 = (float)(int)(*(float *)(plVar41 + 0x13) + fVar63 * fVar64);
        auVar69 = ZEXT416((uint)fVar64);
        *(float *)(plVar41 + 0x15) = fVar64;
      }
      if ((uVar31 & 0xfffffffe) == 2) {
        *(undefined4 *)((long)plVar41 + 0xb4) = 0;
        *(undefined4 *)((long)plVar41 + 0xbc) = 0;
        fVar64 = -1.0;
        if (uVar31 != 2) {
          fVar64 = 1.0;
        }
        fVar64 = (float)(int)(*(float *)((long)plVar41 + 0x9c) + fVar63 * fVar64);
        auVar69 = ZEXT416((uint)fVar64);
        *(float *)((long)plVar41 + 0xac) = fVar64;
      }
    }
    if (bVar28) {
      fVar64 = *(float *)(lVar58 + 0x29a8) - *(float *)(lVar58 + 0x2998);
      auVar69 = ZEXT416((uint)fVar64);
      if ((*pcVar11 == '\0') || (*pcVar55 != '\0')) {
        if (*(char *)(lVar58 + 0x293c) == '\0') {
          uVar85 = 0;
          uVar88 = 0;
          uVar91 = 0x80;
          uVar82 = 0x3f;
        }
        else {
          uVar91 = 0x20;
          uVar82 = 0x41;
          if (*(char *)(lVar58 + 0x473c) != '\0') {
            uVar91 = 0x80;
            uVar82 = 0x3f;
          }
          uVar88 = 0;
          uVar85 = 0;
        }
      }
      else {
        uVar85 = 0xcd;
        uVar88 = 0xcc;
        uVar91 = 0xcc;
        uVar82 = 0x3d;
      }
      fVar97 = *(float *)(lVar58 + 0x29c8) - *(float *)(lVar58 + 0x29b8);
      if ((fVar64 != 0.0) && ((char)plVar41[0x19] != '\0')) {
        *(undefined4 *)(plVar41 + 0x16) = 0;
        *(undefined4 *)(plVar41 + 0x17) = 0;
        fVar64 = (float)(int)(*(float *)(plVar41 + 0x13) +
                             (float)CONCAT13(uVar82,CONCAT12(uVar91,CONCAT11(uVar88,uVar85))) *
                             fVar64 * fVar63);
        auVar69 = ZEXT416((uint)fVar64);
        *(float *)(plVar41 + 0x15) = fVar64;
      }
      if (fVar97 != 0.0) {
        auVar69 = ZEXT416((uint)*(float *)((long)plVar41 + 0x9c));
        *(undefined4 *)((long)plVar41 + 0xb4) = 0;
        *(undefined4 *)((long)plVar41 + 0xbc) = 0;
        *(float *)((long)plVar41 + 0xac) =
             (float)(int)(*(float *)((long)plVar41 + 0x9c) +
                         (float)CONCAT13(uVar82,CONCAT12(uVar91,CONCAT11(uVar88,uVar85))) *
                         fVar97 * fVar63);
      }
    }
  }
  if ((uVar36 & 1) == 0 && !bVar28) {
    *(undefined2 *)(lVar57 + 0x4bba) = 1;
  }
  else if (((bVar23) && ((*(byte *)(lVar57 + 8) >> 2 & 1) != 0)) &&
          ((*(byte *)(lVar57 + 0xc) >> 2 & 1) != 0)) {
    uVar66 = FUN_007ce570();
    *(undefined4 *)(lVar58 + 0x2ac0) = uVar66;
    *(int *)(lVar58 + 0x2ac4) = auVar69._0_4_;
    *(undefined4 *)(lVar58 + 0xf8) = uVar66;
    *(int *)(lVar58 + 0xfc) = auVar69._0_4_;
    *(undefined1 *)(lVar58 + 0xcd) = 1;
  }
  *(undefined4 *)(lVar57 + 0x4c34) = 0;
  bVar28 = false;
  if (*(char *)(lVar58 + 0x115) != '\0') {
    bVar28 = *(char *)(lVar58 + 0x59) == '\0';
  }
  auVar72._0_8_ = *(ulong *)(lVar58 + 0xf8);
  auVar72._8_8_ = 0;
  *(bool *)(lVar58 + 0x2b45) = bVar28;
  fVar63 = (float)(auVar72._0_8_ >> 0x20);
  fVar64 = (float)auVar72._0_8_;
  if ((-256000.0 <= fVar64) && (-256000.0 <= fVar63)) {
    iVar65 = -(uint)(0.0 <= fVar64);
    iVar74 = -(uint)(0.0 <= fVar63);
    uVar46 = NEON_scvtf(CONCAT44((int)fVar63,(int)fVar64),4);
    iVar67 = -(uint)(fVar64 == (float)uVar46);
    iVar76 = -(uint)(fVar63 == (float)((ulong)uVar46 >> 0x20));
    iVar65 = CONCAT13(~(byte)((uint)iVar65 >> 0x18) & ~(byte)((uint)iVar67 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar65 >> 0x10) & ~(byte)((uint)iVar67 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar65 >> 8) & ~(byte)((uint)iVar67 >> 8),
                                        ~(byte)iVar65 & ~(byte)iVar67)));
    auVar72._0_8_ =
         NEON_scvtf(CONCAT44((int)(CONCAT17(~(byte)((uint)iVar74 >> 0x18) &
                                            ~(byte)((uint)iVar76 >> 0x18),
                                            CONCAT16(~(byte)((uint)iVar74 >> 0x10) &
                                                     ~(byte)((uint)iVar76 >> 0x10),
                                                     CONCAT15(~(byte)((uint)iVar74 >> 8) &
                                                              ~(byte)((uint)iVar76 >> 8),
                                                              CONCAT14(~(byte)iVar74 & ~(byte)iVar76
                                                                       ,iVar65)))) >> 0x20) +
                             (int)fVar63,iVar65 + (int)fVar64),4);
    auVar72._8_8_ = 0;
    fVar63 = (float)(auVar72._0_8_ >> 0x20);
    *(ulong *)(lVar58 + 0x4f20) = auVar72._0_8_;
    *(ulong *)(lVar58 + 0xf8) = auVar72._0_8_;
  }
  if (((auVar72._0_4_ < -256000.0) || (fVar63 < -256000.0)) ||
     ((*(float *)(lVar58 + 0x2ac0) < -256000.0 || (*(float *)(lVar58 + 0x2ac4) < -256000.0)))) {
    uVar82 = 0;
    uVar85 = 0;
    uVar88 = 0;
    uVar91 = 0;
    uVar84 = 0;
    uVar87 = 0;
    uVar90 = 0;
    uVar93 = 0;
    *(undefined8 *)(lVar58 + 0xe8) = 0;
  }
  else {
                    /* try { // try from 007c02d4 to 008c03bb has its CatchHandler @ 007c02d4
                       catch() { ... } // from try @ 007c02d4 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c04f4 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c07e8 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0970 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0b20 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0bc8 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0c50 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0e6c with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0f34 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0f84 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c0ff0 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1060 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1094 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1114 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1134 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c11b4 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1260 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1284 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c1348 with catch @ 007c02d4
                       catch() { ... } // from try @ 007c13dc with catch @ 007c02d4
                       catch() { ... } // from try @ 007c143c with catch @ 007c02d4 */
    fVar97 = auVar72._0_4_ - *(float *)(lVar58 + 0x2ac0);
    uVar84 = SUB41(fVar97,0);
    uVar87 = (undefined1)((uint)fVar97 >> 8);
    uVar90 = (undefined1)((uint)fVar97 >> 0x10);
    uVar93 = (undefined1)((uint)fVar97 >> 0x18);
    fVar64 = fVar63 - *(float *)(lVar58 + 0x2ac4);
    uVar82 = SUB41(fVar64,0);
    uVar85 = (undefined1)((uint)fVar64 >> 8);
    uVar88 = (undefined1)((uint)fVar64 >> 0x10);
    uVar91 = (undefined1)((uint)fVar64 >> 0x18);
    *(float *)(lVar58 + 0xe8) = fVar97;
    *(float *)(lVar58 + 0xec) = fVar64;
  }
  fVar64 = 4.0;
  if (*(int *)(lVar58 + 0x110) != 0) {
    fVar64 = 9.0;
  }
  fVar97 = 0.0;
  if ((float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) *
      (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) +
      (float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84))) *
      (float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84))) <= fVar64) {
    fVar97 = *(float *)(lVar58 + 0x4f1c) + *(float *)(lVar58 + 0x18);
  }
  *(float *)(lVar58 + 0x4f1c) = fVar97;
  if ((NAN((float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)))) ||
       (float)CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84))) != 0.0) ||
     (NAN((float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)))) ||
      (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) != 0.0)) {
    *(undefined1 *)(lVar58 + 0x4bbb) = 0;
  }
  lVar49 = 0;
  lVar57 = 0;
  lVar50 = -0x28;
  lVar60 = 0x2b70;
  lVar61 = lVar58 + 0x2b1d;
  do {
    lVar51 = lVar58 + lVar60;
    if (*(char *)(lVar58 + lVar57 + 0x100) == '\0') {
      pcVar55 = (char *)(lVar61 + lVar57 + -5);
      *pcVar55 = '\0';
      *(undefined2 *)(lVar61 + lVar49 + 5) = 0;
      fVar64 = *(float *)(lVar51 + -0x28);
      *(bool *)(lVar61 + lVar57 + 0x19) = 0.0 <= fVar64;
      *(float *)(lVar51 + -0x14) = fVar64;
      *(undefined4 *)(lVar51 + -0x28) = 0xbf800000;
      *(undefined1 *)(lVar61 + lVar57) = 0;
      cVar94 = *pcVar55;
    }
    else {
      fVar64 = *(float *)(lVar51 + -0x28);
      pcVar55 = (char *)(lVar58 + lVar57 + 0x2b18);
                    /* try { // try from 007c03e8 to 008c03ff has its CatchHandler @ 007c1600 */
      *(bool *)(lVar61 + lVar57 + -5) = fVar64 < 0.0;
      *(undefined2 *)(lVar61 + lVar49 + 5) = 0;
      *(undefined1 *)(lVar61 + lVar57 + 0x19) = 0;
      *(float *)(lVar51 + -0x14) = fVar64;
      fVar97 = auVar72._0_4_;
      if (fVar64 < 0.0) {
                    /* try { // try from 007c0404 to 008c040f has its CatchHandler @ 007c1444 */
        lVar35 = lVar61 + lVar57 * 8;
        *(undefined4 *)(lVar51 + -0x28) = 0;
        dVar18 = *(double *)(lVar58 + 0x3f80);
                    /* try { // try from 007c041c to 008c042f has its CatchHandler @ 007c0e3c */
        if (*(float *)(lVar58 + 100) <= (float)(dVar18 - *(double *)(lVar35 + -0x2d))) {
LAB_007c051c:
          *(undefined2 *)(lVar61 + lVar49 + 0xf) = 1;
        }
        else {
          uVar82 = 0;
          uVar85 = 0;
          uVar88 = 0;
          uVar91 = 0;
          if (fVar97 < -256000.0) {
            if (*(float *)(lVar58 + 0x68) * *(float *)(lVar58 + 0x68) <= 0.0) goto LAB_007c051c;
          }
          else {
            fVar64 = 0.0;
            if (-256000.0 <= fVar63) {
              fVar97 = fVar97 - *(float *)(lVar61 + lVar50 + -0x2d);
              uVar82 = SUB41(fVar97,0);
              uVar85 = (undefined1)((uint)fVar97 >> 8);
              uVar88 = (undefined1)((uint)fVar97 >> 0x10);
              uVar91 = (undefined1)((uint)fVar97 >> 0x18);
              fVar64 = fVar63 - *(float *)(lVar61 + lVar49 * 4 + -0x51);
            }
            if (*(float *)(lVar58 + 0x68) * *(float *)(lVar58 + 0x68) <=
                fVar64 * fVar64 +
                (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82))) *
                (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)))) goto LAB_007c051c;
          }
          *(short *)(lVar61 + lVar49 + 0xf) = *(short *)(lVar61 + lVar49 + 0xf) + 1;
        }
        uVar37 = *(ulong *)(lVar58 + 0xf8);
        *(double *)(lVar35 + -0x2d) = dVar18;
        *(ulong *)(lVar61 + lVar50 + -0x2d) = uVar37;
        auVar72._0_8_ = uVar37 & 0xffffffff;
        auVar72._8_8_ = 0;
        sVar14 = *(short *)(lVar61 + lVar49 + 0xf);
        *(short *)(lVar61 + lVar49 + 5) = sVar14;
        fVar63 = (float)(uVar37 >> 0x20);
        *(undefined4 *)(lVar58 + lVar60) = 0;
        *(bool *)(lVar61 + lVar57) = sVar14 == 2;
        cVar94 = *pcVar55;
      }
      else {
        uVar82 = 0;
        uVar85 = 0;
        uVar88 = 0;
        uVar91 = 0;
        *(float *)(lVar51 + -0x28) = fVar64 + *(float *)(lVar58 + 0x18);
        if ((-256000.0 <= fVar97) && (-256000.0 <= fVar63)) {
          fVar64 = fVar63 - *(float *)(lVar61 + lVar49 * 4 + -0x51);
          fVar97 = fVar97 - *(float *)(lVar61 + lVar50 + -0x2d);
          fVar64 = fVar64 * fVar64 + fVar97 * fVar97;
          uVar82 = SUB41(fVar64,0);
          uVar85 = (undefined1)((uint)fVar64 >> 8);
          uVar88 = (undefined1)((uint)fVar64 >> 0x10);
          uVar91 = (undefined1)((uint)fVar64 >> 0x18);
        }
        fVar64 = *(float *)(lVar58 + lVar60);
                    /* try { // try from 007c04dc to 008c04e7 has its CatchHandler @ 007c15d8 */
        uVar84 = SUB41(fVar64,0);
        uVar87 = (char)((uint)fVar64 >> 8);
        uVar90 = (char)((uint)fVar64 >> 0x10);
        uVar93 = (char)((uint)fVar64 >> 0x18);
        if (fVar64 < (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)))) {
          uVar84 = uVar82;
          uVar87 = uVar85;
          uVar90 = uVar88;
          uVar93 = uVar91;
        }
        *(uint *)(lVar58 + lVar60) = CONCAT13(uVar93,CONCAT12(uVar90,CONCAT11(uVar87,uVar84)));
                    /* try { // try from 007c04e8 to 008c04f3 has its CatchHandler @ 007c15c4 */
        *(undefined1 *)(lVar61 + lVar57) = 0;
                    /* try { // try from 007c04f4 to 008c05db has its CatchHandler @ 007c02d4 */
        cVar94 = *pcVar55;
      }
    }
    if (cVar94 != '\0') {
      *(undefined1 *)(lVar58 + 0x4bbb) = 0;
    }
    lVar57 = lVar57 + 1;
    lVar49 = lVar49 + 2;
    lVar50 = lVar50 + 8;
                    /* try { // try from 007c03bc to 008c03cb has its CatchHandler @ 007c1618 */
    lVar60 = lVar60 + 4;
  } while (lVar57 != 5);
  FUN_007bc610();
  FUN_007bbec4();
  lVar58 = DAT_00993190;
  pfVar42 = (float *)(DAT_00993190 + 0x4070);
  uVar36 = *(uint *)(DAT_00993190 + 0x4b20);
  if (0 < (int)uVar36) {
    uVar37 = (ulong)uVar36 + 1;
    plVar41 = (long *)(*(long *)(DAT_00993190 + 0x4b28) + (ulong)uVar36 * 0x38 + -0x30);
    do {
      if ((*plVar41 != 0) && ((*(byte *)(*plVar41 + 0x17) >> 3 & 1) != 0)) goto LAB_007c05e8;
      uVar37 = uVar37 - 1;
      plVar41 = plVar41 + -7;
    } while (1 < uVar37);
  }
                    /* try { // try from 007c05dc to 008c05e3 has its CatchHandler @ 007c146c */
  if ((*(long *)(lVar21 + 0x4d40) == 0) || (*(float *)(lVar21 + 0x4d5c) <= 0.0)) {
                    /* try { // try from 007c0614 to 008c061b has its CatchHandler @ 007c15f0 */
    fVar63 = *(float *)(lVar21 + 0x4d78) + *(float *)(lVar21 + 0x18) * -10.0;
    if (fVar63 < 0.0) {
      fVar63 = 0.0;
    }
  }
  else {
LAB_007c05e8:
    fVar63 = (float)NEON_fminnm(*(float *)(lVar21 + 0x4d78) + *(float *)(lVar21 + 0x18) * 6.0,
                                0x3f800000);
  }
  *(float *)(lVar21 + 0x4d78) = fVar63;
                    /* try { // try from 007c0638 to 008c063f has its CatchHandler @ 007c15dc */
  *(undefined4 *)(lVar21 + 0x4f18) = 0;
  uVar46 = *puVar5;
  uVar68 = *(undefined8 *)(lVar21 + 0x5f88);
  *(undefined4 *)(lVar21 + 0x6260) = 0xffffffff;
  *(undefined1 *)puVar5 = 0;
  *(undefined8 *)(lVar21 + 0x5f98) = uVar68;
  *(undefined8 *)(lVar21 + 0x5f90) = uVar46;
  *(undefined8 *)(lVar21 + 0x6258) = 0xffffffffffffffff;
  plVar41 = *(long **)(lVar58 + 0x4068);
  lVar57 = lVar58;
  if (plVar41 != (long *)0x0) {
                    /* try { // try from 007c065c to 008c0663 has its CatchHandler @ 007c15c8 */
    fVar63 = *(float *)(lVar58 + 0x4080) - *(float *)(lVar58 + 0x18);
    *(float *)(lVar58 + 0x4080) = fVar63;
                    /* try { // try from 007c0694 to 008c069b has its CatchHandler @ 007c15b4 */
                    /* try { // try from 007c06b8 to 008c06bf has its CatchHandler @ 007c15a4 */
    if ((((-256000.0 <= *(float *)(lVar58 + 0xf8)) && (-256000.0 <= *(float *)(lVar58 + 0xfc))) &&
        (fVar64 = *(float *)(lVar58 + 0xfc) - *(float *)(lVar58 + 0x4074),
        fVar97 = *(float *)(lVar58 + 0xf8) - *pfVar42,
        *(float *)(lVar58 + 0x6c) * *(float *)(lVar58 + 0x6c) < fVar64 * fVar64 + fVar97 * fVar97))
       || (fVar63 <= 0.0)) {
      *(undefined4 *)(lVar58 + 0x4080) = 0;
      if ((*(byte *)(lVar58 + 0x6084) >> 6 & 1) != 0) {
                    /* try { // try from 007c06dc to 008c06e3 has its CatchHandler @ 007c1594 */
        FUN_007b2504("[io] LockWheelingWindow() \"%s\"\n",&DAT_0016cded);
        lVar57 = DAT_00993190;
      }
      plVar41 = (long *)0x0;
      *(undefined8 *)(lVar58 + 0x4068) = 0;
      *(undefined4 *)(lVar58 + 0x4078) = 0xffffffff;
      *(undefined8 *)(lVar58 + 0x4070) = *(undefined8 *)(lVar58 + 0xf8);
      *(undefined4 *)(lVar58 + 0x408c) = 0;
      *(undefined4 *)(lVar58 + 0x4090) = 0;
    }
  }
                    /* try { // try from 007c0714 to 008c071b has its CatchHandler @ 007c1510 */
  fVar63 = 0.0;
  uVar66 = 0;
  plVar47 = plVar41;
  if (*(int *)(lVar57 + 0x480c) == -1) {
    uVar66 = *(undefined4 *)(lVar58 + 0x10c);
    if (*(int *)(lVar57 + 0x4818) == -1) goto LAB_007c0754;
LAB_007c0738:
    if (plVar41 != (long *)0x0) goto LAB_007c0768;
LAB_007c0760:
    plVar47 = *(long **)(lVar58 + 0x4048);
    if (*(long **)(lVar58 + 0x4048) != (long *)0x0) goto LAB_007c0768;
  }
  else {
                    /* try { // try from 007c0734 to 008c073f has its CatchHandler @ 007c14e8 */
    if (*(int *)(lVar57 + 0x4818) != -1) goto LAB_007c0738;
LAB_007c0754:
    fVar63 = *(float *)(lVar58 + 0x108);
                    /* try { // try from 007c075c to 008c0763 has its CatchHandler @ 007c147c */
    if (plVar41 == (long *)0x0) goto LAB_007c0760;
LAB_007c0768:
    if (*(char *)((long)plVar47 + 0xcd) == '\0') {
      if (fVar63 == 0.0) {
        if (*(char *)(lVar58 + 0x114) == '\0') goto LAB_007c0bfc;
      }
      else if (*(char *)(lVar58 + 0x114) == '\0') {
LAB_007c0bfc:
        uVar46 = NEON_fmov(0x41f00000,4);
        fVar78 = (float)((ulong)uVar46 >> 0x20);
        bVar28 = *(char *)(lVar58 + 0x2b45) == '\0';
        fVar79 = (float)*(undefined8 *)(lVar58 + 0x408c);
        fVar75 = (float)((ulong)*(undefined8 *)(lVar58 + 0x408c) >> 0x20);
                    /* try { // try from 007c0c30 to 008c0c4f has its CatchHandler @ 007c1608 */
        uVar37 = ((ulong)(uint)fVar63 ^ CONCAT44(fVar63,uVar66)) &
                 CONCAT44(-(uint)((int)((uint)bVar28 << 0x1f) < 0),
                          -(uint)((int)((uint)bVar28 << 0x1f) < 0));
        fVar63 = (float)((uint)fVar63 ^ (uint)uVar37);
        fVar97 = (float)(uVar37 >> 0x20);
        fVar64 = *(float *)(lVar58 + 0x4084);
        fVar77 = *(float *)(lVar58 + 0x4088);
        *(undefined4 *)(lVar58 + 0x4084) = 0;
        *(undefined4 *)(lVar58 + 0x4088) = 0;
        fVar64 = fVar63 + fVar64;
                    /* try { // try from 007c0c50 to 008c0e53 has its CatchHandler @ 007c02d4 */
        fVar77 = fVar97 + fVar77;
        fVar63 = (fVar79 - fVar79 / (float)uVar46) + ABS(fVar63) / (float)uVar46;
        fVar97 = (fVar75 - fVar75 / fVar78) + ABS(fVar97) / fVar78;
        *(ulong *)(lVar58 + 0x408c) = CONCAT44(fVar97,fVar63);
        lVar57 = DAT_00993190;
        if ((fVar64 != 0.0) || (fVar77 != 0.0)) {
          if (plVar41 == (long *)0x0) {
            if (fVar64 == 0.0) {
              if (fVar77 == 0.0) goto LAB_007c0770;
              plVar38 = *(long **)(DAT_00993190 + 0x4048);
              plVar47 = (long *)0x0;
              uVar36 = *(uint *)((long)plVar38 + 0x14);
            }
            else {
              plVar38 = *(long **)(DAT_00993190 + 0x4048);
              uVar36 = *(uint *)((long)plVar38 + 0x14);
              plVar47 = plVar38;
              uVar31 = uVar36;
              while (((uVar31 >> 0x18 & 1) != 0 &&
                     (((uVar31 & 0x210) == 0x10 || (*(float *)(plVar47 + 0x14) == 0.0))))) {
                plVar47 = (long *)plVar47[0x70];
                uVar31 = *(uint *)((long)plVar47 + 0x14);
              }
              plVar41 = plVar47;
              if (fVar77 == 0.0) goto LAB_007c0c70;
            }
            uVar31 = uVar36 & 0x1000000;
            while ((uVar31 != 0 &&
                   (((uVar36 & 0x210) == 0x10 || (*(float *)((long)plVar38 + 0xa4) == 0.0))))) {
              plVar38 = (long *)plVar38[0x70];
              uVar36 = *(uint *)((long)plVar38 + 0x14);
              uVar31 = uVar36 >> 0x18 & 1;
            }
            plVar41 = plVar38;
            if (((fVar77 != 0.0) && (plVar47 != (long *)0x0)) && (plVar47 != plVar38)) {
              iVar65 = *(int *)(DAT_00993190 + 0x3f88);
              iVar74 = *(int *)(DAT_00993190 + 0x4078);
              if (*(int *)(DAT_00993190 + 0x4078) == -1) {
                *(int *)(DAT_00993190 + 0x4078) = iVar65;
                iVar74 = iVar65;
              }
              if ((fVar64 == 0.0) || (iVar74 != iVar65)) {
                if (*(float *)(lVar57 + 0x408c) != *(float *)(lVar57 + 0x4090)) {
                  plVar41 = plVar47;
                  if (*(float *)(lVar57 + 0x408c) <= *(float *)(lVar57 + 0x4090)) {
                    plVar41 = plVar38;
                  }
                  goto LAB_007c0c70;
                }
              }
              *(float *)(lVar57 + 0x4084) = fVar64;
              *(float *)(lVar57 + 0x4088) = fVar77;
              goto LAB_007c0770;
            }
          }
LAB_007c0c70:
          if ((*(ushort *)((long)plVar41 + 0x14) & 0x210) == 0) {
            if (fVar64 == 0.0) {
              bVar28 = false;
            }
            else {
              bVar28 = *(float *)(plVar41 + 0x14) != 0.0;
            }
            if (fVar77 == 0.0) {
              local_90._0_2_ = (ushort)bVar28;
            }
            else {
              bVar23 = *(float *)((long)plVar41 + 0xa4) != 0.0;
              local_90._0_2_ = CONCAT11(bVar23,bVar28);
              if ((bVar28 != false) && (bVar23)) {
                *(undefined1 *)((ulong)&local_90 | (ulong)-(uint)(fVar97 < fVar63) & 1) = 0;
              }
            }
            if (bVar28 != false) {
              FUN_007d42b0(plVar41);
                    /* catch(, ) { ... } // from try @ 007c041c with catch @ 007c0e3c */
                    /* try { // try from 007c0e54 to 008c0e63 has its CatchHandler @ 007c127c */
              fVar97 = *(float *)(*plVar41 + 0x3d64) * *(float *)(plVar41 + 0x55);
                    /* try { // try from 007c0e68 to 008c0e6b has its CatchHandler @ 007c1274 */
              fVar63 = (*(float *)(plVar41 + 0x43) - *(float *)(plVar41 + 0x42)) * 0.67;
                    /* try { // try from 007c0e6c to 008c0f2b has its CatchHandler @ 007c02d4 */
              if (plVar41[0x70] != 0) {
                fVar97 = fVar97 * *(float *)(plVar41[0x70] + 0x2a8);
              }
              *(undefined4 *)(plVar41 + 0x16) = 0;
              *(undefined4 *)(plVar41 + 0x17) = 0;
              fVar78 = fVar97 + fVar97;
              if (fVar63 <= fVar97 + fVar97) {
                fVar78 = fVar63;
              }
              *(float *)(plVar41 + 0x15) = *(float *)(plVar41 + 0x13) - (float)(int)fVar78 * fVar64;
              *(undefined4 *)(lVar58 + 0x407c) = *(undefined4 *)(lVar58 + 0x3f88);
            }
            if (local_90._1_1_ != '\0') {
              FUN_007d42b0(plVar41);
              fVar64 = *(float *)(*plVar41 + 0x3d64) * *(float *)(plVar41 + 0x55);
              fVar63 = (*(float *)((long)plVar41 + 0x21c) - *(float *)((long)plVar41 + 0x214)) *
                       0.67;
              if (plVar41[0x70] != 0) {
                fVar64 = fVar64 * *(float *)(plVar41[0x70] + 0x2a8);
              }
              *(undefined4 *)((long)plVar41 + 0xb4) = 0;
              *(undefined4 *)((long)plVar41 + 0xbc) = 0;
              fVar97 = fVar64 * 5.0;
              if (fVar63 <= fVar64 * 5.0) {
                fVar97 = fVar63;
              }
              *(float *)((long)plVar41 + 0xac) =
                   *(float *)((long)plVar41 + 0x9c) - (float)(int)fVar97 * fVar77;
              *(undefined4 *)(lVar58 + 0x407c) = *(undefined4 *)(lVar58 + 0x3f88);
                    /* try { // try from 007c0f2c to 008c0f33 has its CatchHandler @ 007c1508 */
            }
          }
        }
      }
      else if (*(char *)(lVar58 + 0x44) != '\0') {
                    /* try { // try from 007c07d8 to 008c07e7 has its CatchHandler @ 007c162c */
                    /* try { // try from 007c07e8 to 008c0843 has its CatchHandler @ 007c02d4 */
        fVar63 = (float)NEON_fminnm(*(float *)(lVar57 + 0x4080) + ABS(fVar63) * 0.7,0x3f333333);
        *(float *)(lVar57 + 0x4080) = fVar63;
        if (*(long **)(lVar57 + 0x4068) != plVar47) {
          if ((*(byte *)(lVar57 + 0x6084) >> 6 & 1) != 0) {
            FUN_007b2504("[io] LockWheelingWindow() \"%s\"\n",plVar47[1]);
          }
          *(long **)(lVar57 + 0x4068) = plVar47;
          *(undefined8 *)(lVar57 + 0x4070) = *(undefined8 *)(lVar57 + 0xf8);
        }
        fVar63 = *(float *)(plVar47 + 0x55);
                    /* try { // try from 007c0844 to 008c084b has its CatchHandler @ 007c144c */
        fVar64 = fVar63 + *(float *)(lVar58 + 0x108) * 0.1;
        uVar91 = 0x40;
        uVar82 = 0;
        uVar85 = 0;
        uVar88 = 0x20;
        if (fVar64 <= 2.5) {
          uVar82 = SUB41(fVar64,0);
          uVar85 = (undefined1)((uint)fVar64 >> 8);
          uVar88 = (undefined1)((uint)fVar64 >> 0x10);
          uVar91 = (undefined1)((uint)fVar64 >> 0x18);
        }
        fVar97 = 0.5;
        if (0.5 <= fVar64) {
          fVar97 = (float)CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)));
        }
        *(float *)(plVar47 + 0x55) = fVar97;
        if (plVar47 == (long *)plVar47[0x72]) {
          fVar97 = fVar97 / fVar63;
          fVar63 = (float)plVar47[5];
          fVar64 = (float)((ulong)plVar47[5] >> 0x20);
          fVar77 = (float)plVar47[6];
          fVar78 = (float)((ulong)plVar47[6] >> 0x20);
          iVar65 = (int)(fVar64 + (fVar78 * (1.0 - fVar97) *
                                  ((float)((ulong)*(undefined8 *)(lVar58 + 0xf8) >> 0x20) - fVar64))
                                  / fVar78);
          lVar58 = NEON_scvtf(CONCAT17((char)((uint)iVar65 >> 0x18),
                                       CONCAT16((char)((uint)iVar65 >> 0x10),
                                                CONCAT15((char)((uint)iVar65 >> 8),
                                                         CONCAT14((char)iVar65,
                                                                  (int)(fVar63 + (fVar77 * (1.0 - 
                                                  fVar97) * ((float)*(undefined8 *)(lVar58 + 0xf8) -
                                                            fVar63)) / fVar77))))),4);
          fVar63 = (float)lVar58 - fVar63;
          fVar64 = (float)((ulong)lVar58 >> 0x20) - fVar64;
          uVar82 = (undefined1)((uint)fVar64 >> 8);
          uVar85 = (undefined1)((uint)fVar64 >> 0x10);
          uVar88 = (undefined1)((uint)fVar64 >> 0x18);
          *(uint *)(plVar47 + 0x1e) = *(uint *)(plVar47 + 0x1e) & 0xfffffff1;
          plVar47[5] = lVar58;
          *(undefined8 *)((long)plVar47 + 0xf4) = 0x7f7fffff7f7fffff;
          if ((fVar63 != 0.0) || (fVar64 != 0.0)) {
            if (((*(byte *)((long)plVar47 + 0x15) & 1) == 0) &&
               (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)) {
              *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
            }
                    /* try { // try from 007c0904 to 008c091b has its CatchHandler @ 007c1600 */
            uVar15 = CONCAT15(uVar82,CONCAT14(SUB41(fVar64,0),fVar63));
            fVar79 = fVar64 + (float)((ulong)plVar47[0x27] >> 0x20);
            plVar47[0x23] =
                 CONCAT44(fVar64 + (float)((ulong)plVar47[0x23] >> 0x20),
                          fVar63 + (float)plVar47[0x23]);
            fVar64 = (float)CONCAT13(uVar88,CONCAT12(uVar85,(short)(CONCAT15(uVar82,CONCAT14(SUB41(
                                                  fVar64,0),fVar63)) >> 0x20))) +
                     (float)((ulong)plVar47[0x25] >> 0x20);
            fVar75 = (float)CONCAT22((short)(CONCAT17(uVar88,CONCAT16(uVar85,uVar15)) >> 0x30),
                                     (short)((uint6)uVar15 >> 0x20)) +
                     (float)((ulong)plVar47[0x26] >> 0x20);
            plVar47[0x27] =
                 CONCAT17((char)((uint)fVar79 >> 0x18),
                          CONCAT16((char)((uint)fVar79 >> 0x10),
                                   CONCAT15((char)((uint)fVar79 >> 8),
                                            CONCAT14(SUB41(fVar79,0),fVar63 + (float)plVar47[0x27]))
                                  ));
            plVar47[0x26] =
                 CONCAT26((short)((uint)fVar75 >> 0x10),
                          CONCAT24(SUB42(fVar75,0),fVar63 + (float)plVar47[0x26]));
            plVar47[0x25] =
                 CONCAT17((char)((uint)fVar64 >> 0x18),
                          CONCAT16((char)((uint)fVar64 >> 0x10),
                                   CONCAT15((char)((uint)fVar64 >> 8),
                                            CONCAT14(SUB41(fVar64,0),fVar63 + (float)plVar47[0x25]))
                                  ));
          }
          auVar73._0_4_ = (int)(fVar77 * fVar97);
          auVar73._4_4_ = (int)(fVar78 * fVar97);
          auVar73._8_4_ = (int)((float)plVar47[7] * fVar97);
          auVar73._12_4_ = (int)((float)((ulong)plVar47[7] >> 0x20) * fVar97);
          auVar69 = NEON_scvtf(auVar73,4);
          plVar47[7] = auVar69._8_8_;
          plVar47[6] = auVar69._0_8_;
                    /* try { // try from 007c0944 to 008c094f has its CatchHandler @ 007c162c */
        }
      }
    }
  }
LAB_007c0770:
  if (*(char *)(lVar21 + 0x3f97) == '\0') {
    if (0.0 <= *(float *)(lVar21 + 0x60)) {
                    /* try { // try from 007c0950 to 008c095b has its CatchHandler @ 007c15ec */
      fVar63 = (float)*(double *)(lVar21 + 0x3f80) - *(float *)(lVar21 + 0x60);
      iVar65 = *(int *)(lVar21 + 0x3fe0);
    }
    else {
      fVar63 = 3.4028235e+38;
      iVar65 = *(int *)(lVar21 + 0x3fe0);
    }
  }
  else {
    fVar63 = 3.4028235e+38;
    iVar65 = *(int *)(lVar21 + 0x3fe0);
  }
  if (iVar65 != 0) {
                    /* try { // try from 007c095c to 008c096f has its CatchHandler @ 007c1454 */
    plVar41 = *(long **)(lVar21 + 0x3fe8);
    lVar58 = (long)iVar65 << 3;
    do {
      lVar57 = *plVar41;
      cVar94 = *(char *)(lVar57 + 0xca);
      *(undefined1 *)(lVar57 + 0xca) = 0;
      *(undefined1 *)(lVar57 + 0xcc) = 0;
      *(char *)(lVar57 + 0xcb) = cVar94;
      *(undefined2 *)(lVar57 + 0xda) = *(undefined2 *)(lVar57 + 0xd8);
      *(undefined2 *)(lVar57 + 0xd8) = 0;
      if (((cVar94 == '\0') && (*(char *)(lVar57 + 0x404) == '\0')) &&
         (*(float *)(lVar57 + 0x27c) < fVar63)) {
        FUN_007ba310();
      }
      lVar58 = lVar58 + -8;
      plVar41 = plVar41 + 1;
                    /* try { // try from 007c0970 to 008c0a63 has its CatchHandler @ 007c02d4 */
    } while (lVar58 != 0);
  }
  iVar65 = *(int *)(lVar21 + 0x4e90);
  if (0 < iVar65) {
    lVar57 = 0;
    lVar58 = 0;
    do {
      fVar64 = *(float *)(*(long *)(lVar21 + 0x4e98) + lVar58 * 4);
      bVar28 = false;
      if ((0.0 <= fVar64) && (bVar28 = false, !NAN(fVar64) && !NAN(fVar63))) {
        bVar28 = fVar64 < fVar63;
      }
      if (bVar28) {
        FUN_007f56f4(*(long *)(lVar21 + 0x4e70) + lVar57);
        iVar65 = *(int *)(lVar21 + 0x4e90);
      }
      lVar58 = lVar58 + 1;
      lVar57 = lVar57 + 0x250;
    } while (lVar58 < iVar65);
  }
  if (*(int *)(lVar21 + 0x4e58) != 0) {
    lVar58 = *(long *)(lVar21 + 0x4e60);
    lVar57 = (long)*(int *)(lVar21 + 0x4e58) * 0x88;
    do {
      fVar64 = *(float *)(lVar58 + 4);
      bVar28 = false;
      if ((0.0 <= fVar64) && (bVar28 = false, !NAN(fVar64) && !NAN(fVar63))) {
        bVar28 = fVar64 < fVar63;
      }
      if (bVar28) {
        FUN_007f57f0(lVar58);
      }
      lVar57 = lVar57 + -0x88;
      lVar58 = lVar58 + 0x88;
    } while (lVar57 != 0);
  }
  if (*(char *)(lVar21 + 0x3f97) != '\0') {
    FUN_007ba180();
  }
  *(undefined1 *)(lVar21 + 0x3f97) = 0;
                    /* try { // try from 007c0a64 to 008c0a6b has its CatchHandler @ 007c1314 */
  if ((*(long *)(lVar21 + 0x4b60) == 0) || (*(char *)(*(long *)(lVar21 + 0x4b60) + 0xcb) != '\0')) {
    if (-1 < *(int *)(lVar21 + 0x4014)) goto LAB_007c0a70;
LAB_007c0b80:
    FUN_007d5f04(lVar21 + 0x4010,0);
    *(undefined4 *)(lVar21 + 0x4010) = 0;
    if (*(int *)(lVar21 + 0x4b34) < 0) goto LAB_007c0b98;
LAB_007c0a7c:
    iVar65 = *(int *)(lVar21 + 0x4b04);
    *(undefined4 *)(lVar21 + 0x4b30) = 0;
    if (-1 < iVar65) goto LAB_007c0a88;
LAB_007c0bb0:
                    /* try { // try from 007c0bb0 to 008c0bbb has its CatchHandler @ 007c1608 */
    FUN_007d5024(piVar6,0);
                    /* try { // try from 007c0bbc to 008c0bc7 has its CatchHandler @ 007c1318 */
    iVar65 = *(int *)(lVar21 + 0x4b04);
    *piVar6 = 0;
                    /* try { // try from 007c0bc8 to 008c0c2f has its CatchHandler @ 007c02d4 */
  }
  else {
    if (0 < *(int *)(DAT_00993190 + 0x3ff0)) {
      uVar37 = (ulong)(*(int *)(DAT_00993190 + 0x3ff0) - 1);
      do {
        lVar58 = *(long *)(*(long *)(DAT_00993190 + 0x3ff8) + uVar37 * 8);
        if (((lVar58 != 0) && (*(char *)(lVar58 + 0xcb) != '\0')) &&
           (((*(uint *)(lVar58 + 0x14) ^ 0xffffffff) & 0x10200) != 0)) {
          FUN_007bb9ec(lVar58,1);
          iVar65 = *(int *)(lVar21 + 0x4014);
          goto joined_r0x007c0b7c;
        }
        bVar28 = 0 < (long)uVar37;
        uVar37 = uVar37 - 1;
      } while (bVar28);
    }
    FUN_007bb9ec(0,1);
    iVar65 = *(int *)(lVar21 + 0x4014);
joined_r0x007c0b7c:
    if (iVar65 < 0) goto LAB_007c0b80;
LAB_007c0a70:
    *(undefined4 *)(lVar21 + 0x4010) = 0;
    if (-1 < *(int *)(lVar21 + 0x4b34)) goto LAB_007c0a7c;
LAB_007c0b98:
    FUN_007d60d0(lVar21 + 0x4b30,0);
    iVar65 = *(int *)(lVar21 + 0x4b04);
    *(undefined4 *)(lVar21 + 0x4b30) = 0;
    if (iVar65 < 0) goto LAB_007c0bb0;
LAB_007c0a88:
    *piVar6 = 0;
  }
  iVar74 = 0;
  if (iVar65 == 0) {
                    /* WARNING: Read-only address (ram,0x0015fa70) is written */
    FUN_007d5024(piVar6,8);
    iVar74 = *piVar6;
  }
  *(undefined4 *)(*(long *)(lVar21 + 0x4b08) + (long)iVar74 * 4) = 0;
  *piVar6 = *piVar6 + 1;
  if (*(int *)(lVar21 + 0x4b14) < 0) {
    FUN_007d629c(lVar21 + 0x4b10,0);
  }
  *(undefined4 *)(lVar21 + 0x4b10) = 0;
  lVar58 = DAT_00993190;
                    /* try { // try from 007c0ac0 to 008c0ac7 has its CatchHandler @ 007c1608 */
                    /* try { // try from 007c0ac8 to 008c0ad3 has its CatchHandler @ 007c1320 */
  pcVar55 = (char *)(DAT_00993190 + 0x60bd);
  *(undefined4 *)(DAT_00993190 + 0x60c0) = 0;
  if (*pcVar55 != '\0') {
    iVar65 = *(int *)(lVar58 + 0x409c);
    *(undefined4 *)(lVar58 + 0x4f18) = 7;
    if (*(char *)(lVar58 + 0x21fc) != '\0') {
      fVar63 = *(float *)(lVar58 + 0x2200);
                    /* try { // try from 007c0b10 to 008c0b1f has its CatchHandler @ 007c131c */
      if (0.0 <= fVar63) {
        if (fVar63 == 0.0) goto LAB_007c0b18;
        fVar64 = *(float *)(lVar58 + 0x70);
        if ((fVar64 < fVar63) && (fVar97 = fVar63 - *(float *)(lVar58 + 0x18), fVar97 < fVar63)) {
          fVar77 = *(float *)(lVar58 + 0x74);
          if (fVar77 <= 0.0) {
            if ((fVar64 <= fVar63) && (fVar97 < fVar64)) goto LAB_007c0b18;
          }
          else {
            if (fVar64 <= fVar97) {
                    /* try { // try from 007c0f34 to 008c0f3f has its CatchHandler @ 007c02d4 */
              iVar74 = (int)((fVar97 - fVar64) / fVar77);
            }
            else {
              iVar74 = -1;
            }
                    /* try { // try from 007c0f40 to 008c0f4b has its CatchHandler @ 007c12e8 */
            if (fVar64 <= fVar63) {
              iVar67 = (int)((fVar63 - fVar64) / fVar77);
            }
            else {
              iVar67 = -1;
            }
            if (iVar74 < iVar67) {
LAB_007c0b18:
              if (*(char *)(lVar58 + 0x41cc) == '\0') {
                    /* try { // try from 007c0b20 to 008c0baf has its CatchHandler @ 007c02d4 */
                *pcVar55 = '\0';
              }
            }
          }
        }
      }
    }
    iVar74 = *(int *)(lVar58 + 0x118);
    if (iVar74 == 0x3000) {
                    /* try { // try from 007c0f6c to 008c0f83 has its CatchHandler @ 007c12e0 */
                    /* try { // try from 007c0f84 to 008c0f93 has its CatchHandler @ 007c02d4 */
      if (((*(char *)(lVar58 + 0x100) != '\0') && (*(float *)(lVar58 + 0x2b48) == 0.0)) &&
         (*(char *)(lVar58 + 0x47d8) == '\0')) {
        *(undefined1 *)(lVar58 + 0x60be) = 0;
      }
                    /* try { // try from 007c0f94 to 008c0fa3 has its CatchHandler @ 007c1304 */
      if (((*(char *)(lVar58 + 0x101) != '\0') && (*(float *)(lVar58 + 0x2b4c) == 0.0)) &&
         (*(char *)(lVar58 + 0x47e4) == '\0')) {
                    /* try { // try from 007c0fa8 to 008c0fef has its CatchHandler @ 007c1288 */
        *(undefined1 *)(lVar58 + 0x60be) = 1;
      }
      if (((*(char *)(lVar58 + 0x102) != '\0') && (*(float *)(lVar58 + 0x2b50) == 0.0)) &&
         (*(char *)(lVar58 + 0x47f0) == '\0')) {
        *(undefined1 *)(lVar58 + 0x60be) = 2;
      }
    }
    else {
      uVar37 = (ulong)*(byte *)(lVar58 + 0x60be);
                    /* try { // try from 007c0ff0 to 008c0fff has its CatchHandler @ 007c02d4 */
      if ((*(char *)(lVar58 + uVar37 + 0x100) != '\0') &&
         (*(float *)(lVar58 + uVar37 * 4 + 0x2b48) == 0.0)) {
        if (*(byte *)(lVar58 + 0x60be) < 0xb) {
                    /* try { // try from 007c1000 to 008c1013 has its CatchHandler @ 007c12d0 */
          bVar28 = *(char *)(lVar58 + uVar37 * 0xc + 0x47d8) == '\0';
                    /* try { // try from 007c1018 to 008c105f has its CatchHandler @ 007c12ac */
        }
        else {
          bVar28 = true;
        }
        if ((bVar28) && (iVar65 != 0)) {
          *(int *)(lVar58 + 0x60c0) = iVar65;
          *pcVar55 = '\0';
        }
      }
    }
    *(undefined4 *)(lVar58 + 0x4aa8) = 0x3f333333;
    *(uint *)(lVar58 + 0x4a48) = *(uint *)(lVar58 + 0x4a48) | 0x40;
    FUN_007ce044(0,0);
                    /* try { // try from 007c1060 to 008c1083 has its CatchHandler @ 007c02d4 */
    FUN_007f65c4("HoveredId: 0x%08X",iVar65);
    FUN_007f65c4("Press ESC to abort picking.");
    if (iVar74 == 0x3000) {
      FUN_007f65c4("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.");
                    /* try { // try from 007c1084 to 008c1093 has its CatchHandler @ 007c1250 */
    }
    else {
                    /* try { // try from 007c1094 to 008c10a7 has its CatchHandler @ 007c02d4 */
                    /* try { // try from 007c10a8 to 008c10af has its CatchHandler @ 007c11ec */
      FUN_007f672c(DAT_00993190 + (ulong)(iVar65 == 0) * 0x10 + 0x39d4,
                   "Click %s Button to break in debugger! (remap w/ Ctrl+Shift)",
                   &UNK_001a504c + *(int *)(&UNK_001a504c + (ulong)*(byte *)(lVar58 + 0x60be) * 4));
    }
    FUN_007c6f78();
                    /* try { // try from 007c10cc to 008c1113 has its CatchHandler @ 007c11b8 */
    lVar58 = DAT_00993190;
  }
  piVar6 = (int *)(lVar58 + 0x4094);
  *piVar6 = 0;
  if (*(int *)(lVar58 + 0x3f88) == *(int *)(lVar58 + 0x60f8) + 1) {
    iVar65 = *(int *)(lVar58 + 0x409c);
    if (iVar65 == 0) {
                    /* try { // try from 007c1114 to 008c1123 has its CatchHandler @ 007c02d4 */
      iVar65 = *(int *)(lVar58 + 0x40ac);
      if (*(int *)(lVar58 + 0x6100) != iVar65) goto LAB_007c1124;
    }
    else if (*(int *)(lVar58 + 0x6100) != iVar65) {
LAB_007c1124:
                    /* try { // try from 007c1124 to 008c1133 has its CatchHandler @ 007c1264 */
      *(undefined4 *)(lVar58 + 0x60fc) = 0xffffffff;
      *(int *)(lVar58 + 0x6100) = iVar65;
      if (*(int *)(lVar58 + 0x610c) < 0) {
                    /* try { // try from 007c1134 to 008c1147 has its CatchHandler @ 007c02d4 */
        FUN_007d490c(lVar58 + 0x6108,0);
      }
      *(undefined4 *)(lVar58 + 0x6108) = 0;
    }
    if (iVar65 != 0) {
                    /* try { // try from 007c1148 to 008c114f has its CatchHandler @ 007c1238 */
      uVar36 = *(uint *)(lVar58 + 0x60fc);
      if ((int)uVar36 < 0) {
        if (uVar36 == 0xffffffff) {
                    /* try { // try from 007c11b4 to 008c125b has its CatchHandler @ 007c02d4 */
          *piVar6 = iVar65;
        }
      }
      else {
                    /* try { // try from 007c116c to 008c11b3 has its CatchHandler @ 007c1204 */
        if (((int)uVar36 < *(int *)(lVar58 + 0x6108)) &&
           ((lVar57 = *(long *)(lVar58 + 0x6110) + (ulong)uVar36 * 0x40,
            *(char *)(lVar57 + 5) != '\0' || ('\x02' < *(char *)(lVar57 + 4))))) {
          uVar36 = uVar36 + 1;
          *(uint *)(lVar58 + 0x60fc) = uVar36;
        }
        if ((int)uVar36 < *(int *)(lVar58 + 0x6108)) {
          piVar1 = (int *)(*(long *)(lVar58 + 0x6110) + (ulong)uVar36 * 0x40);
          *piVar6 = *piVar1;
          *(char *)(piVar1 + 1) = (char)piVar1[1] + '\x01';
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 007c10cc with catch @ 007c11b8 */
  lVar58 = DAT_00993190;
  piVar6 = (int *)(DAT_00993190 + 0x4abc);
  if (*(float *)(DAT_00993190 + 0x60c4) <= 0.0) goto LAB_007c1314;
  fVar64 = cosf(*(float *)(DAT_00993190 + 0x60c4) * 6.0);
  fVar63 = 0.5;
  iVar65 = *piVar6;
                    /* catch() { ... } // from try @ 007c10a8 with catch @ 007c11ec */
  lVar57 = lVar58 + (long)iVar65 * 0x10;
                    /* catch() { ... } // from try @ 007c116c with catch @ 007c1204 */
  fVar64 = fmodf(fVar64 * 0.5 + 0.5,1.0);
  fVar64 = fVar64 / 0.16666667;
  iVar74 = (int)fVar64;
                    /* catch() { ... } // from try @ 007c1148 with catch @ 007c1238 */
  fVar97 = ((fVar64 - (float)(int)fVar64) * -0.5 + 1.0) * 0.5;
  fVar64 = ((1.0 - (fVar64 - (float)(int)fVar64)) * -0.5 + 1.0) * 0.5;
                    /* catch() { ... } // from try @ 007c1084 with catch @ 007c1250 */
  if (iVar74 < 2) {
                    /* catch() { ... } // from try @ 007c0e54 with catch @ 007c127c */
    if (iVar74 == 0) {
      fVar77 = 0.25;
      uVar82 = SUB41(fVar64,0);
      uVar85 = (undefined1)((uint)fVar64 >> 8);
      uVar88 = (undefined1)((uint)fVar64 >> 0x10);
      uVar91 = (undefined1)((uint)fVar64 >> 0x18);
    }
    else {
                    /* try { // try from 007c1280 to 008c1283 has its CatchHandler @ 007c1440 */
                    /* try { // try from 007c1284 to 008c1343 has its CatchHandler @ 007c02d4 */
      if (iVar74 == 1) {
                    /* catch() { ... } // from try @ 007c0fa8 with catch @ 007c1288 */
        uVar82 = 0;
        uVar85 = 0;
        uVar88 = 0;
        uVar91 = 0x3f;
        fVar77 = 0.25;
        fVar63 = fVar97;
      }
      else {
LAB_007c12c4:
        uVar82 = 0;
        uVar85 = 0;
        uVar88 = 0x80;
        uVar91 = 0x3e;
        fVar77 = fVar97;
      }
    }
  }
  else if (iVar74 == 2) {
    uVar82 = 0;
    uVar85 = 0;
    uVar88 = 0;
    uVar91 = 0x3f;
    fVar63 = 0.25;
    fVar77 = fVar64;
  }
  else {
                    /* try { // try from 007c125c to 008c125f has its CatchHandler @ 007c1440 */
                    /* try { // try from 007c1260 to 008c127f has its CatchHandler @ 007c02d4 */
    if (iVar74 == 3) {
                    /* catch() { ... } // from try @ 007c1018 with catch @ 007c12ac */
      uVar82 = SUB41(fVar97,0);
      uVar85 = (undefined1)((uint)fVar97 >> 8);
      uVar88 = (undefined1)((uint)fVar97 >> 0x10);
      uVar91 = (undefined1)((uint)fVar97 >> 0x18);
      fVar63 = 0.25;
      fVar77 = 0.5;
    }
    else {
                    /* catch() { ... } // from try @ 007c1124 with catch @ 007c1264 */
      if (iVar74 != 4) goto LAB_007c12c4;
      uVar82 = 0;
      uVar85 = 0;
      uVar88 = 0x80;
      uVar91 = 0x3e;
      fVar63 = fVar64;
      fVar77 = 0.5;
                    /* catch() { ... } // from try @ 007c0e68 with catch @ 007c1274 */
    }
  }
  *(float *)(lVar57 + 0x39d4) = fVar63;
                    /* catch() { ... } // from try @ 007c1000 with catch @ 007c12d0 */
  *(uint *)(lVar57 + 0x39d8) = CONCAT13(uVar91,CONCAT12(uVar88,CONCAT11(uVar85,uVar82)));
  fVar63 = *(float *)(lVar58 + 0x60c4);
  fVar64 = *(float *)(lVar58 + 0x18);
  *(undefined4 *)(lVar57 + 0x39e0) = 0x3f800000;
                    /* catch() { ... } // from try @ 007c0f6c with catch @ 007c12e0 */
  *(float *)(lVar57 + 0x39dc) = fVar77;
                    /* catch() { ... } // from try @ 007c0f40 with catch @ 007c12e8 */
  fVar63 = fVar63 - fVar64;
  *(float *)(lVar58 + 0x60c4) = fVar63;
  if (fVar63 <= 0.0) {
    if (iVar65 != 0x37) {
                    /* catch() { ... } // from try @ 007c0f94 with catch @ 007c1304 */
      auVar69 = *(undefined1 (*) [16])(lVar58 + 0x60c8);
      *(long *)(lVar57 + 0x39dc) = auVar69._8_8_;
      *(long *)(lVar57 + 0x39d4) = auVar69._0_8_;
    }
    *piVar6 = 0x37;
  }
LAB_007c1314:
                    /* catch() { ... } // from try @ 007c0a64 with catch @ 007c1314 */
                    /* catch() { ... } // from try @ 007c0bbc with catch @ 007c1318 */
  cVar94 = *(char *)(lVar21 + 0x60b5);
                    /* catch() { ... } // from try @ 007c0b10 with catch @ 007c131c */
                    /* catch() { ... } // from try @ 007c0ac8 with catch @ 007c1320 */
  if ((cVar94 != '\0') && (*(char *)(lVar21 + 0x60b5) = cVar94 + -1, cVar94 == '\x01')) {
    *(undefined4 *)(lVar21 + 0x49c8) = 0;
    *(undefined1 *)(lVar21 + 0x60b6) = 0;
  }
                    /* try { // try from 007c1344 to 008c1347 has its CatchHandler @ 007c142c */
                    /* try { // try from 007c1348 to 008c135f has its CatchHandler @ 007c02d4 */
  if ((*(char *)(lVar21 + 0x60b4) != '\0') &&
     (cVar94 = *(char *)(lVar21 + 0x60b4) + -1, *(char *)(lVar21 + 0x60b4) = cVar94, cVar94 == '\0')
     ) {
    FUN_007b2504("(Debug Log: Auto-disabled some ImGuiDebugLogFlags after 2 frames)\n");
                    /* try { // try from 007c1360 to 008c1367 has its CatchHandler @ 007c1428 */
    uVar36 = *(uint *)(lVar21 + 0x60b0);
                    /* try { // try from 007c1368 to 008c1377 has its CatchHandler @ 007c1410 */
    *(undefined4 *)(lVar21 + 0x60b0) = 0;
    *(uint *)(lVar21 + 0x6084) = *(uint *)(lVar21 + 0x6084) & (uVar36 ^ 0xffffffff);
    lVar58 = DAT_00993190;
  }
  *(undefined1 *)(lVar21 + 0x3f95) = 1;
                    /* try { // try from 007c1394 to 008c13db has its CatchHandler @ 007c13dc */
  *(uint *)(lVar58 + 0x4a48) = *(uint *)(lVar58 + 0x4a48) | 2;
  *(undefined8 *)(lVar58 + 0x4a68) = 0x43c8000043c80000;
  *(undefined4 *)(lVar58 + 0x4a50) = 4;
  FUN_007c1f04("Debug##Default",0,0);
  if (*(char *)(lVar21 + 0x7a) == '\0') {
    iVar65 = *(int *)(lVar21 + 0x5fe8);
    *(undefined1 *)(lVar21 + 0x60bc) = 0xff;
  }
  else {
    iVar74 = (int)*(char *)(lVar21 + 0x60bc);
    if (iVar74 == -1) {
                    /* catch() { ... } // from try @ 007c1344 with catch @ 007c142c */
      iVar65 = *(int *)(lVar21 + 0x5fe8);
                    /* try { // try from 007c1438 to 008c143b has its CatchHandler @ 007c1440 */
      *(undefined1 *)(lVar21 + 0x60bc) = 0;
                    /* try { // try from 007c143c to 008c1677 has its CatchHandler @ 007c02d4 */
    }
    else {
                    /* catch() { ... } // from try @ 007c1394 with catch @ 007c13dc
                       try { // try from 007c13dc to 008c1437 has its CatchHandler @ 007c02d4 */
      if ((*(byte *)(lVar21 + 0x3f88) & 3) == 0) {
        iVar74 = *(char *)(lVar21 + 0x60bc) + 1;
      }
      iVar65 = *(int *)(lVar21 + 0x5fe8);
      *(char *)(lVar21 + 0x60bc) =
           (char)iVar74 + ((char)(iVar74 * 0x6667 >> 0x12) - (char)(iVar74 * 0x6667 >> 0x1f)) * -10;
    }
  }
  if (iVar65 != 0) {
                    /* catch() { ... } // from try @ 007c125c with catch @ 007c1440
                       catch() { ... } // from try @ 007c1280 with catch @ 007c1440
                       catch() { ... } // from try @ 007c1438 with catch @ 007c1440 */
    lVar58 = *(long *)(lVar21 + 0x5ff0);
                    /* catch() { ... } // from try @ 007c0404 with catch @ 007c1444 */
    lVar57 = (long)iVar65 << 5;
    do {
      if (*(int *)(lVar58 + 4) == 1) {
                    /* catch() { ... } // from try @ 007c05dc with catch @ 007c146c */
        (**(code **)(lVar58 + 0x10))(lVar21,lVar58);
      }
                    /* catch() { ... } // from try @ 007c0844 with catch @ 007c144c */
      lVar57 = lVar57 + -0x20;
      lVar58 = lVar58 + 0x20;
                    /* catch() { ... } // from try @ 007c095c with catch @ 007c1454 */
    } while (lVar57 != 0);
  }
                    /* catch() { ... } // from try @ 007c075c with catch @ 007c147c */
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c14d0 | FUN_007c14d0 */

void FUN_007c14d0(ulong param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  char *pcVar11;
  bool bVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char cVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  bool bVar28;
  ulong uVar29;
  bool bVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_78;
  
  lVar8 = DAT_00993190;
                    /* catch() { ... } // from try @ 007c0734 with catch @ 007c14e8 */
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
                    /* catch() { ... } // from try @ 007c0f2c with catch @ 007c1508 */
                    /* catch() { ... } // from try @ 007c0714 with catch @ 007c1510 */
  puVar2 = (undefined8 *)(DAT_00993190 + 0x2b48);
  if ((param_1 & 1) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = *(int *)(DAT_00993190 + 0x6260) == 1;
  }
  iVar13 = *(int *)(DAT_00993190 + 0x3fb8);
  local_80 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  if (iVar13 < 1) {
LAB_007c19a8:
    uVar26 = 0;
    iVar13 = *(int *)(lVar8 + 0x3fb8);
    if (iVar13 != 0) {
LAB_007c19bc:
      memmove(*(void **)(lVar8 + 0x3fc0),
              (void *)((long)*(void **)(lVar8 + 0x3fc0) + (uVar26 & 0xffffffff) * 0x1c),
              ((long)iVar13 - (uVar26 & 0xffffffff)) * 0x1c);
                    /* try { // try from 007c19e4 to 008c19ef has its CatchHandler @ 007c1a9c */
      cVar24 = *(char *)(lVar8 + 0x2b88);
      *(int *)(lVar8 + 0x3fb8) = *(int *)(lVar8 + 0x3fb8) - (int)uVar26;
      goto joined_r0x007c1ca4;
    }
  }
  else {
    lVar27 = 0;
    uVar26 = 0;
    bVar7 = false;
    bVar28 = false;
    bVar30 = false;
    bVar10 = false;
    uVar17 = 0;
    lVar25 = DAT_00993190 + 0x11c;
    do {
      lVar3 = DAT_00993190;
      lVar18 = *(long *)(lVar8 + 0x3fc0);
      iVar16 = *(int *)(lVar18 + lVar27);
                    /* catch() { ... } // from try @ 007c04e8 with catch @ 007c15c4 */
                    /* catch() { ... } // from try @ 007c065c with catch @ 007c15c8 */
      if (iVar16 < 4) {
        if (iVar16 == 1) {
          if (*(char *)(lVar8 + 0xcd) != '\0') goto LAB_007c15ac;
          if (((param_1 & 1) != 0) && (uVar17 != 0 || (bool)(bVar28 | bVar30 | bVar10)))
          goto LAB_007c18cc;
          *(undefined8 *)(lVar8 + 0xf8) = *(undefined8 *)(lVar18 + lVar27 + 0xc);
          bVar7 = true;
          uVar15 = *(undefined4 *)(lVar18 + lVar27 + 0x14);
        }
        else {
                    /* catch() { ... } // from try @ 007c04dc with catch @ 007c15d8 */
          if (iVar16 == 2) {
            if (((param_1 & 1) != 0) && (bVar7 || uVar17 != 0)) {
LAB_007c18cc:
              if ((int)uVar26 == 0) goto LAB_007c19a8;
              break;
            }
            lVar18 = lVar18 + lVar27;
            bVar28 = true;
            *(float *)(lVar8 + 0x10c) = *(float *)(lVar18 + 0xc) + *(float *)(lVar8 + 0x10c);
            *(float *)(lVar8 + 0x108) = *(float *)(lVar18 + 0x10) + *(float *)(lVar8 + 0x108);
            uVar15 = *(undefined4 *)(lVar18 + 0x14);
          }
          else {
                    /* catch() { ... } // from try @ 007c0638 with catch @ 007c15dc */
            if (iVar16 != 3) goto LAB_007c15ac;
            lVar3 = lVar18 + lVar27;
                    /* catch() { ... } // from try @ 007c0950 with catch @ 007c15ec */
            uVar21 = 1 << (ulong)(*(uint *)(lVar3 + 0xc) & 0x1f);
                    /* catch() { ... } // from try @ 007c0614 with catch @ 007c15f0 */
                    /* catch() { ... } // from try @ 007c03e8 with catch @ 007c1600
                       catch() { ... } // from try @ 007c0904 with catch @ 007c1600 */
                    /* catch() { ... } // from try @ 007c0ac0 with catch @ 007c1608
                       catch() { ... } // from try @ 007c0bb0 with catch @ 007c1608
                       catch() { ... } // from try @ 007c0c30 with catch @ 007c1608 */
                    /* catch() { ... } // from try @ 007c03bc with catch @ 007c1618 */
            if (((param_1 & 1) != 0) &&
               (((uVar21 & uVar17) != 0 || bVar28 ||
                ((bool)(*(int *)(lVar18 + lVar27 + 0x14) == 1 & bVar7))))) goto LAB_007c18cc;
                    /* catch() { ... } // from try @ 007c06dc with catch @ 007c1594 */
            uVar17 = uVar21 | uVar17;
            *(undefined1 *)(lVar8 + (int)*(uint *)(lVar3 + 0xc) + 0x100) =
                 *(undefined1 *)(lVar3 + 0x10);
                    /* catch() { ... } // from try @ 007c06b8 with catch @ 007c15a4 */
            uVar15 = *(undefined4 *)(lVar3 + 0x14);
          }
        }
        *(undefined4 *)(lVar8 + 0x110) = uVar15;
      }
      else if (iVar16 == 4) {
        if ((*(byte *)(lVar8 + 8) >> 6 & 1) == 0) {
          uVar21 = *(uint *)(lVar18 + lVar27 + 0xc);
          if ((uVar21 & 0xf000) == 0) {
            if ((uVar21 < 0x200) &&
               (uVar22 = *(uint *)(DAT_00993190 + (ulong)uVar21 * 4 + 0x2ba0), uVar22 != 0xffffffff)
               ) {
              uVar21 = uVar22;
            }
          }
          else {
            uVar29 = CONCAT44(uVar21,uVar21 - 0x1000) >> 0xc;
            uVar22 = (uint)uVar29;
            if ((uVar22 < 8) && ((0x8bU >> (ulong)(uVar22 & 0x1f) & 1) != 0)) {
              uVar21 = *(uint *)(&DAT_0016be3c + (uVar29 & 0xffffffff) * 4);
            }
          }
          pcVar1 = (char *)(DAT_00993190 + (long)(int)uVar21 * 0x10 + 0x11c);
          uVar23 = (uint)((ulong)((long)pcVar1 - lVar25) >> 4);
          uVar22 = (int)uVar23 >> 5;
          if ((param_1 & 1) == 0) {
            cVar24 = *(char *)(lVar18 + lVar27 + 0x10);
          }
          else {
            cVar5 = *(char *)(lVar18 + lVar27 + 0x10);
            cVar24 = *pcVar1;
            if ((*pcVar1 != cVar5) &&
               (((*(uint *)((long)&local_d0 + (long)(int)uVar22 * 4) >> (ulong)(uVar23 & 0x1f) & 1)
                 != 0 || bVar10 || (cVar24 = cVar5, uVar17 != 0)))) goto LAB_007c18cc;
          }
          *pcVar1 = cVar24;
          uVar29 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
          bVar30 = true;
          iVar16 = *(int *)(lVar8 + 8 + (long)(int)uVar23 * 4 + 0x2b98);
                    /* catch() { ... } // from try @ 007c1810 with catch @ 007c17c4 */
          uVar22 = *(uint *)((long)&local_d0 + uVar29);
          *(undefined4 *)(lVar3 + (long)(int)uVar21 * 0x10 + 0x128) =
               *(undefined4 *)(lVar18 + lVar27 + 0x14);
          *(uint *)((long)&local_d0 + uVar29) = uVar22 | 1 << (ulong)(uVar23 & 0x1f);
          *(char *)(lVar8 + 8 + (long)(int)uVar23 + 0x3600) = cVar24;
          if (iVar16 != -1) {
            *(char *)(lVar8 + iVar16 + 0x3608) = *pcVar1;
          }
        }
      }
      else {
                    /* catch() { ... } // from try @ 007c07d8 with catch @ 007c162c
                       catch() { ... } // from try @ 007c0944 with catch @ 007c162c */
        if (iVar16 == 5) {
          if ((*(byte *)(lVar8 + 8) >> 6 & 1) == 0) {
            if ((param_1 & 1) != 0) {
              bVar12 = uVar17 != 0;
              if ((bVar30) && (bVar12 = bVar9, uVar17 != 0)) {
                bVar12 = true;
              }
              if (bVar12 || (bVar7 || bVar28)) goto LAB_007c18cc;
            }
                    /* try { // try from 007c180c to 008c180f has its CatchHandler @ 007c1888 */
                    /* try { // try from 007c1810 to 008c189f has its CatchHandler @ 007c17c4 */
            uVar21 = *(uint *)(lVar18 + lVar27 + 0xc);
            iVar13 = *(int *)(lVar8 + 0x2b90);
            if (0xffff < uVar21) {
              uVar21 = 0xfffffffd;
            }
            if (iVar13 == *(int *)(lVar8 + 0x2b94)) {
              param_1 = param_1 & 0xffffffff;
              if (iVar13 == 0) {
                iVar16 = 8;
              }
              else {
                iVar16 = iVar13;
                if (iVar13 < 0) {
                  iVar16 = iVar13 + 1;
                }
                iVar16 = iVar13 + (iVar16 >> 1);
              }
              if (iVar16 <= iVar13 + 1) {
                iVar16 = iVar13 + 1;
              }
              FUN_007ba620(lVar8 + 0x2b90,iVar16);
              iVar13 = *(int *)(lVar8 + 0x2b90);
                    /* catch() { ... } // from try @ 007c180c with catch @ 007c1888 */
                    /* catch() { ... } // from try @ 007c18ec with catch @ 007c18a0 */
            }
            bVar10 = (bool)(bVar9 | bVar10);
            *(short *)(*(long *)(lVar8 + 0x2b98) + (long)iVar13 * 2) = (short)uVar21;
            iVar13 = *(int *)(lVar8 + 0x3fb8);
            *(int *)(lVar8 + 0x2b90) = *(int *)(lVar8 + 0x2b90) + 1;
          }
        }
        else if (iVar16 == 6) {
          *(byte *)(lVar8 + 0x2b88) = *(byte *)(lVar18 + lVar27 + 0xc) ^ 1;
        }
      }
LAB_007c15ac:
      uVar26 = uVar26 + 1;
      lVar27 = lVar27 + 0x1c;
                    /* catch() { ... } // from try @ 007c0694 with catch @ 007c15b4 */
    } while ((long)uVar26 < (long)iVar13);
    iVar13 = *(int *)(lVar8 + 0x3fc8);
    lVar25 = 0;
    uVar29 = uVar26 & 0xffffffff;
                    /* try { // try from 007c18e8 to 008c18eb has its CatchHandler @ 007c1924 */
                    /* try { // try from 007c18ec to 008c193b has its CatchHandler @ 007c18a0 */
    do {
      lVar27 = *(long *)(lVar8 + 0x3fc0);
      if (iVar13 == *(int *)(lVar8 + 0x3fcc)) {
        if (iVar13 == 0) {
          iVar16 = 8;
        }
        else {
          iVar16 = iVar13;
          if (iVar13 < 0) {
            iVar16 = iVar13 + 1;
          }
          iVar16 = iVar13 + (iVar16 >> 1);
        }
        if (iVar16 <= iVar13 + 1) {
          iVar16 = iVar13 + 1;
        }
        FUN_007d4c94(lVar8 + 0x3fc8,iVar16);
        iVar13 = *(int *)(lVar8 + 0x3fc8);
      }
      puVar19 = (undefined8 *)(lVar27 + lVar25);
      puVar14 = (undefined8 *)(*(long *)(lVar8 + 0x3fd0) + (long)iVar13 * 0x1c);
                    /* catch() { ... } // from try @ 007c18e8 with catch @ 007c1924 */
      auVar33 = *(undefined1 (*) [16])((long)puVar19 + 0xc);
      uVar34 = puVar19[1];
      uVar35 = *puVar19;
      uVar29 = uVar29 - 1;
      lVar25 = lVar25 + 0x1c;
      *(long *)((long)puVar14 + 0x14) = auVar33._8_8_;
      *(long *)((long)puVar14 + 0xc) = auVar33._0_8_;
      puVar14[1] = uVar34;
      *puVar14 = uVar35;
                    /* try { // try from 007c193c to 008c198f has its CatchHandler @ 007c193c
                       catch() { ... } // from try @ 007c193c with catch @ 007c193c
                       catch() { ... } // from try @ 007c1a68 with catch @ 007c193c */
      iVar13 = *(int *)(lVar8 + 0x3fc8) + 1;
      *(int *)(lVar8 + 0x3fc8) = iVar13;
    } while (uVar29 != 0);
    iVar13 = *(int *)(lVar8 + 0x3fb8);
    if (((*(byte *)(lVar8 + 0x6084) >> 6 & 1) != 0) && (0 < iVar13)) {
      lVar25 = 0;
      uVar29 = 0;
                    /* try { // try from 007c1990 to 008c199f has its CatchHandler @ 007c1aac */
      do {
        lVar27 = *(long *)(lVar8 + 0x3fc0);
        pcVar1 = "Processed";
        if ((uVar26 & 0xffffffff) <= uVar29) {
          pcVar1 = "Remaining";
        }
        iVar13 = *(int *)(lVar27 + lVar25);
        if (iVar13 < 4) {
                    /* try { // try from 007c1a5c to 008c1a67 has its CatchHandler @ 007c1a84 */
          if (iVar13 == 1) {
            fVar31 = *(float *)(lVar27 + lVar25 + 0xc);
            if ((fVar31 == -3.4028235e+38) && (*(float *)(lVar27 + lVar25 + 0x10) == -3.4028235e+38)
               ) {
              if ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0) {
                FUN_007b2504("[io] %s: MousePos (-FLT_MAX, -FLT_MAX)\n",pcVar1);
              }
            }
            else if ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0) {
              auVar33._0_8_ = (double)fVar31;
              auVar33._8_8_ = 0;
              FUN_007b2504(auVar33,(double)*(float *)(lVar27 + lVar25 + 0x10),
                           "[io] %s: MousePos (%.1f, %.1f) (%s)\n",pcVar1,
                           (&PTR_s_Mouse_00879288)[*(int *)(lVar27 + lVar25 + 0x14)]);
            }
          }
          else {
                    /* try { // try from 007c1a68 to 008c1adf has its CatchHandler @ 007c193c */
            if (iVar13 == 2) {
              if ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0) {
                lVar27 = lVar27 + lVar25;
                auVar32._0_8_ = (double)*(float *)(lVar27 + 0xc);
                auVar32._8_8_ = 0;
                FUN_007b2504(auVar32,(double)*(float *)(lVar27 + 0x10),
                             "[io] %s: MouseWheel (%.3f, %.3f) (%s)\n",pcVar1,
                             (&PTR_s_Mouse_00879288)[*(int *)(lVar27 + 0x14)]);
              }
            }
            else if ((iVar13 == 3) && ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0)) {
              lVar27 = lVar27 + lVar25;
                    /* catch() { ... } // from try @ 007c1a5c with catch @ 007c1a84 */
                    /* catch() { ... } // from try @ 007c1a0c with catch @ 007c1a98 */
                    /* catch() { ... } // from try @ 007c19e4 with catch @ 007c1a9c */
                    /* catch() { ... } // from try @ 007c1990 with catch @ 007c1aac */
              puVar4 = &DAT_0016ec03;
              if (*(char *)(lVar27 + 0x10) != '\0') {
                puVar4 = &DAT_0016d625;
              }
              FUN_007b2504("[io] %s: MouseButton %d %s (%s)\n",pcVar1,*(undefined4 *)(lVar27 + 0xc),
                           puVar4,(&PTR_s_Mouse_00879288)[*(int *)(lVar27 + 0x14)]);
            }
          }
        }
        else if (iVar13 == 4) {
          if ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0) {
            uVar17 = *(uint *)(lVar27 + lVar25 + 0xc);
            uVar20 = (ulong)uVar17;
            if (uVar17 == 0) {
              pcVar11 = "None";
            }
            else if ((uVar17 < 0x200) &&
                    (uVar17 = *(uint *)(DAT_00993190 + uVar20 * 4 + 0x2ba0), uVar20 = (ulong)uVar17,
                    uVar17 == 0xffffffff)) {
              pcVar11 = "N/A";
            }
            else if ((uVar20 & 0xf000) == 0) {
              uVar17 = (int)uVar20 - 0x200;
              pcVar11 = "Unknown";
              if (uVar17 < 0x9a) goto code_r0x007c1c48;
            }
            else {
              pcVar11 = "Unknown";
              uVar20 = (uVar20 << 0x20 | (ulong)((int)uVar20 - 0x1000)) >> 0xc;
              uVar17 = (uint)uVar20;
              if ((uVar17 < 8) && ((0x8bU >> (ulong)(uVar17 & 0x1f) & 1) != 0)) {
                uVar17 = *(uint *)(&DAT_0016c51c + (uVar20 & 0xffffffff) * 4);
code_r0x007c1c48:
                pcVar11 = (&PTR_DAT_00878db8)[uVar17];
              }
            }
                    /* try { // try from 007c1a0c to 008c1a17 has its CatchHandler @ 007c1a98 */
            puVar4 = &DAT_0016ec03;
            if (*(char *)(lVar27 + lVar25 + 0x10) != '\0') {
              puVar4 = &DAT_0016d625;
            }
            FUN_007b2504("[io] %s: Key \"%s\" %s\n",pcVar1,pcVar11,puVar4);
          }
        }
        else if (iVar13 == 5) {
          if ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0) {
            uVar15 = *(undefined4 *)(lVar27 + lVar25 + 0xc);
            FUN_007b2504("[io] %s: Text: %c (U+%08X)\n",pcVar1,uVar15,uVar15);
          }
        }
        else if ((iVar13 == 6) && ((*(byte *)(DAT_00993190 + 0x6084) >> 6 & 1) != 0)) {
          FUN_007b2504("[io] %s: AppFocused %d\n",pcVar1,*(undefined1 *)(lVar27 + lVar25 + 0xc));
        }
        uVar29 = uVar29 + 1;
        lVar25 = lVar25 + 0x1c;
        iVar13 = *(int *)(lVar8 + 0x3fb8);
      } while ((long)uVar29 < (long)iVar13);
    }
    if ((int)uVar26 != iVar13) goto LAB_007c19bc;
  }
  if (*(int *)(lVar8 + 0x3fbc) < 0) {
    FUN_007d4c94(lVar8 + 0x3fb8,0);
    cVar24 = *(char *)(lVar8 + 0x2b88);
    *(undefined4 *)(lVar8 + 0x3fb8) = 0;
  }
  else {
    cVar24 = *(char *)(lVar8 + 0x2b88);
    *(undefined4 *)(lVar8 + 0x3fb8) = 0;
  }
joined_r0x007c1ca4:
  if (cVar24 != '\0') {
    memset((void *)(lVar8 + 0x3608),0,0x29a);
    uVar35 = NEON_fmov(0xbf800000,4);
    lVar25 = 0;
    puVar19 = (undefined8 *)(lVar8 + 0x120);
    do {
      if (6 < (int)lVar25 - 0x28fU) {
        *(undefined1 *)((long)puVar19 + -4) = 0;
        *puVar19 = uVar35;
      }
      lVar25 = lVar25 + 1;
      puVar19 = puVar19 + 2;
                    /* try { // try from 007c1ce0 to 008c1e2b has its CatchHandler @ 007c1ce0
                       catch() { ... } // from try @ 007c1ce0 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c1e34 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c1f58 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c1fec with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c2124 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c2188 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c220c with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c2240 with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c227c with catch @ 007c1ce0
                       catch() { ... } // from try @ 007c22c0 with catch @ 007c1ce0 */
    } while (lVar25 != 0x29a);
    *(undefined8 *)(lVar8 + 0x114) = 0;
    if (*(int *)(lVar8 + 0x2b94) < 0) {
      FUN_007ba620(lVar8 + 0x2b90,0);
    }
    *(undefined4 *)(lVar8 + 0x2b90) = 0;
    *(undefined1 *)(lVar8 + 0x2a0c) = 0;
    *(undefined8 *)(lVar8 + 0x2a10) = uVar35;
    *(undefined8 *)(lVar8 + 0xf8) = 0xff7fffffff7fffff;
    auVar33 = NEON_fmov(0xbf800000,4);
    *(undefined1 *)(lVar8 + 0x2a1c) = 0;
    *(undefined8 *)(lVar8 + 0x2a20) = uVar35;
    *(undefined1 *)(lVar8 + 0x2a2c) = 0;
    *(undefined8 *)(lVar8 + 0x2a30) = uVar35;
    *(undefined1 *)(lVar8 + 0x2a3c) = 0;
    *(undefined8 *)(lVar8 + 0x2a40) = uVar35;
    *(undefined1 *)(lVar8 + 0x2a4c) = 0;
    *(undefined8 *)(lVar8 + 0x2a50) = uVar35;
    *(undefined1 *)(lVar8 + 0x2a5c) = 0;
    *(undefined8 *)(lVar8 + 0x2a60) = uVar35;
    *(undefined1 *)(lVar8 + 0x2a6c) = 0;
    *(undefined8 *)(lVar8 + 0x2a70) = uVar35;
    *(undefined4 *)(lVar8 + 0x100) = 0;
    *(undefined1 *)(lVar8 + 0x104) = 0;
    *(undefined8 *)(lVar8 + 0x2b68) = uVar35;
    *(long *)(lVar8 + 0x2b50) = auVar33._8_8_;
    *puVar2 = auVar33._0_8_;
    *(long *)(lVar8 + 0x2b60) = auVar33._8_8_;
    *(long *)(lVar8 + 0x2b58) = auVar33._0_8_;
    *(undefined8 *)(lVar8 + 0x108) = 0;
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c1db8 | FUN_007c1db8 */

void FUN_007c1db8(uint param_1,undefined4 param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  
  if ((param_1 & 0xf000) != 0) {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar2 = (uint)uVar1;
    if ((uVar2 < 8) && ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
      param_1 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  lVar3 = DAT_00993190 + (long)(int)param_1 * 0xc;
  *(ulong *)(lVar3 + 0x291c) = CONCAT44(param_2,param_2);
  *(byte *)(lVar3 + 0x2925) = (byte)(param_3 >> 0x15) & 1;
  *(bool *)(lVar3 + 0x2924) = (param_3 & 0x300000) != 0;
  return;
}


/* ELF VA 0x006c1e24 | FUN_007c1e24 */

void FUN_007c1e24(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
                    /* try { // try from 007c1e2c to 008c1e33 has its CatchHandler @ 007c22b0 */
  if (param_1 == 0) {
    iVar3 = *(int *)(DAT_00993190 + 0x3ff0);
  }
  else {
                    /* try { // try from 007c1e34 to 008c1eeb has its CatchHandler @ 007c1ce0 */
    if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
      do {
        param_1 = *(long *)(param_1 + 0x380);
      } while ((*(byte *)(param_1 + 0x17) & 1) != 0);
      uVar4 = (uint)*(short *)(param_1 + 0xe0);
      goto joined_r0x007c1e68;
    }
    iVar3 = (int)*(short *)(param_1 + 0xe0);
  }
  uVar4 = iVar3 - 1;
joined_r0x007c1e68:
  if (-1 < (int)uVar4) {
    uVar5 = (ulong)uVar4;
    do {
      lVar2 = *(long *)(*(long *)(DAT_00993190 + 0x3ff8) + uVar5 * 8);
      if (((lVar2 != param_2) && (*(char *)(lVar2 + 0xcb) != '\0')) &&
         (((*(uint *)(lVar2 + 0x14) ^ 0xffffffff) & 0x10200) != 0)) {
        FUN_007bb9ec(lVar2,param_4);
        return;
      }
      bVar1 = 0 < (long)uVar5;
      uVar5 = uVar5 - 1;
    } while (bVar1);
  }
  FUN_007bb9ec(0,param_4);
  return;
}


/* ELF VA 0x006c1ecc | FUN_007c1ecc */

void FUN_007c1ecc(undefined8 *param_1,uint param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_00993190;
  if (param_2 < 2) {
    param_2 = 1;
  }
                    /* try { // try from 007c1eec to 008c1eff has its CatchHandler @ 007c2284 */
  *(uint *)(DAT_00993190 + 0x4a48) = *(uint *)(DAT_00993190 + 0x4a48) | 2;
  uVar2 = *param_1;
  *(uint *)(lVar1 + 0x4a50) = param_2;
  *(undefined8 *)(lVar1 + 0x4a68) = uVar2;
                    /* try { // try from 007c1f00 to 008c1f0b has its CatchHandler @ 007c2248 */
  return;
}


/* ELF VA 0x006c1f04 | FUN_007c1f04 */

/* WARNING: Type propagation algorithm not settling */

void FUN_007c1f04(byte *param_1,undefined1 *param_2,uint param_3)

{
  long *plVar1;
  void *__dest;
  int *piVar2;
  uint *puVar3;
  float *pfVar4;
  float *pfVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined2 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  byte bVar17;
  bool bVar18;
  long lVar19;
  code *pcVar20;
  bool bVar21;
  bool bVar22;
  int iVar23;
  long *plVar24;
  long *plVar25;
  int *piVar26;
  byte *pbVar27;
  char cVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  uint uVar37;
  uint *puVar38;
  uint uVar39;
  uint uVar40;
  ulong uVar41;
  long lVar42;
  int *piVar43;
  long *plVar44;
  long *plVar45;
  long lVar46;
  byte bVar47;
  short sVar48;
  long lVar49;
  uint uVar50;
  long lVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  char *__s2;
  int iVar55;
  undefined4 *puVar56;
  float fVar57;
  undefined4 uVar58;
  double dVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  float fVar62;
  undefined4 uVar63;
  float fVar64;
  float fVar65;
  undefined8 uVar66;
  ulong uVar67;
  ulong uVar68;
  undefined8 uVar69;
  float fVar72;
  ulong uVar70;
  ulong uVar71;
  undefined8 uVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined1 auVar84 [16];
  float fVar85;
  float fVar88;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  int iVar100;
  int iVar101;
  undefined1 auVar97 [12];
  int iVar102;
  undefined1 auVar99 [16];
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  ulong uVar107;
  float fVar108;
  float fVar109;
  undefined8 uVar110;
  float fVar111;
  float fVar114;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  float fVar119;
  float fVar120;
  uint local_2c8;
  ulong local_2b0;
  ulong local_2a0;
  float local_270;
  uint local_218;
  uint local_1f0;
  uint local_1e4;
  undefined8 local_180;
  float fStack_178;
  float fStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  float local_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined1 auVar98 [16];
  
  lVar19 = DAT_00993190;
                    /* try { // try from 007c1f18 to 008c1f27 has its CatchHandler @ 007c2244 */
  lVar13 = tpidr_el0;
                    /* try { // try from 007c1f4c to 008c1f57 has its CatchHandler @ 007c2214 */
  local_b0 = *(long *)(lVar13 + 0x28);
                    /* try { // try from 007c1f58 to 008c1fe3 has its CatchHandler @ 007c1ce0 */
  piVar2 = (int *)(DAT_00993190 + 0x4010);
  if (*param_1 == 0) {
    uVar29 = 0;
                    /* try { // try from 007c1fe4 to 008c1feb has its CatchHandler @ 007c22b0 */
    iVar30 = *(int *)(DAT_00993190 + 0x4020);
                    /* try { // try from 007c1fec to 008c20cf has its CatchHandler @ 007c1ce0 */
    if (iVar30 != 0) goto LAB_007c1ff8;
LAB_007c204c:
    lVar34 = DAT_00993190 + 0x4020;
    plVar24 = (long *)(*(code *)PTR_malloc_0093ceb8)(0x408,DAT_009931a0);
    lVar51 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar43 = (int *)(DAT_00993190 + 0x3f88);
      piVar26 = (int *)(DAT_00993190 + 0x6120);
      lVar42 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar49 = DAT_00993190 + lVar42 * 8;
      if (*(int *)(lVar49 + 0x612c) == *piVar43) {
        sVar48 = *(short *)(lVar49 + 0x6130) + 1;
      }
      else {
        iVar30 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar49 = DAT_00993190 + (long)iVar30 * 8;
                    /* try { // try from 007c20d0 to 008c20e3 has its CatchHandler @ 007c21e4 */
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar30;
        lVar42 = (long)iVar30;
        *(int *)(lVar49 + 0x612c) = *piVar43;
        *(undefined4 *)(lVar49 + 0x6130) = 0;
        sVar48 = 1;
      }
                    /* try { // try from 007c20e8 to 008c2123 has its CatchHandler @ 007c21b0 */
      *(short *)(lVar51 + lVar42 * 8 + 0x6130) = sVar48;
      *piVar26 = *piVar26 + 1;
    }
    FUN_007b93ec(plVar24,lVar19,param_1);
    *(uint *)((long)plVar24 + 0x14) = param_3;
    FUN_007b3f94(lVar34,(int)plVar24[2],plVar24);
    if ((param_3 >> 8 & 1) == 0) {
                    /* try { // try from 007c2124 to 008c2133 has its CatchHandler @ 007c1ce0 */
      if (*(int *)((long)plVar24 + 0x2ac) == -1) {
                    /* try { // try from 007c2208 to 008c220b has its CatchHandler @ 007c2210 */
        if (*(long *)(DAT_00993190 + 0x5fd0) != 0) {
                    /* try { // try from 007c220c to 008c2237 has its CatchHandler @ 007c1ce0 */
                    /* catch() { ... } // from try @ 007c2208 with catch @ 007c2210 */
          piVar43 = (int *)(*(long *)(DAT_00993190 + 0x5fd0) + 4);
          piVar26 = piVar43;
                    /* catch() { ... } // from try @ 007c1f4c with catch @ 007c2214 */
          do {
                    /* try { // try from 007c2238 to 008c223f has its CatchHandler @ 007c22b8 */
                    /* try { // try from 007c2240 to 008c226f has its CatchHandler @ 007c1ce0 */
                    /* catch() { ... } // from try @ 007c1f18 with catch @ 007c2244 */
                    /* catch() { ... } // from try @ 007c1f00 with catch @ 007c2248 */
            if ((*piVar26 == (int)plVar24[2]) && (*(char *)((long)piVar26 + 0xf) == '\0'))
            goto LAB_007c2144;
            piVar26 = (int *)((long)piVar26 + (long)piVar26[-1]);
          } while (piVar26 != (int *)((long)piVar43 + (long)*(int *)(DAT_00993190 + 0x5fc8)));
        }
        goto LAB_007c21c0;
      }
                    /* try { // try from 007c2134 to 008c2147 has its CatchHandler @ 007c21d4 */
      if (*(long *)(DAT_00993190 + 0x5fd0) == 0) goto LAB_007c21c0;
      piVar26 = (int *)(*(long *)(DAT_00993190 + 0x5fd0) + (long)*(int *)((long)plVar24 + 0x2ac));
LAB_007c2144:
                    /* try { // try from 007c214c to 008c2187 has its CatchHandler @ 007c218c */
      *(int *)((long)plVar24 + 0x2ac) = (int)piVar26 - *(int *)(lVar19 + 0x5fd0);
      FUN_007d13f4(plVar24);
      uVar29 = *(uint *)(lVar19 + 0x3fe0);
      if ((param_3 >> 0xd & 1) == 0) goto LAB_007c21d8;
LAB_007c2168:
      if (uVar29 == 0) {
        if (*(int *)(lVar19 + 0x3fe4) == 0) {
                    /* catch() { ... } // from try @ 007c1eec with catch @ 007c2284 */
          FUN_007c7368(lVar19 + 0x3fe0,8);
                    /* try { // try from 007c2290 to 008c22af has its CatchHandler @ 007c22b8 */
          lVar51 = (long)*(int *)(lVar19 + 0x3fe0);
        }
        else {
          lVar51 = 0;
        }
        plVar25 = (long *)(*(long *)(lVar19 + 0x3fe8) + lVar51 * 8);
      }
      else {
        if (uVar29 == *(uint *)(lVar19 + 0x3fe4)) {
          uVar39 = uVar29;
          if ((int)uVar29 < 0) {
            uVar39 = uVar29 + 1;
          }
                    /* try { // try from 007c2188 to 008c2207 has its CatchHandler @ 007c1ce0 */
          iVar30 = uVar29 + ((int)uVar39 >> 1);
                    /* catch() { ... } // from try @ 007c214c with catch @ 007c218c */
          if (iVar30 <= (int)(uVar29 + 1)) {
            iVar30 = uVar29 + 1;
          }
          FUN_007c7368(lVar19 + 0x3fe0,iVar30);
          uVar29 = *(uint *)(lVar19 + 0x3fe0);
        }
        plVar25 = *(long **)(lVar19 + 0x3fe8);
        if (0 < (int)uVar29) {
                    /* catch() { ... } // from try @ 007c20e8 with catch @ 007c21b0 */
          memmove(plVar25 + 1,plVar25,(ulong)uVar29 << 3);
          plVar25 = *(long **)(lVar19 + 0x3fe8);
        }
      }
    }
    else {
LAB_007c21c0:
      FUN_007d13f4(plVar24,0);
      uVar29 = *(uint *)(lVar19 + 0x3fe0);
                    /* catch() { ... } // from try @ 007c2134 with catch @ 007c21d4 */
      if ((param_3 >> 0xd & 1) != 0) goto LAB_007c2168;
LAB_007c21d8:
      if (uVar29 == *(uint *)(lVar19 + 0x3fe4)) {
                    /* catch() { ... } // from try @ 007c20d0 with catch @ 007c21e4 */
        if (uVar29 == 0) {
          iVar30 = 8;
        }
        else {
          uVar39 = uVar29;
          if ((int)uVar29 < 0) {
            uVar39 = uVar29 + 1;
          }
          iVar30 = uVar29 + ((int)uVar39 >> 1);
        }
        if (iVar30 <= (int)(uVar29 + 1)) {
          iVar30 = uVar29 + 1;
        }
                    /* try { // try from 007c2270 to 008c2273 has its CatchHandler @ 007c2274 */
        FUN_007c7368(lVar19 + 0x3fe0,iVar30);
                    /* catch() { ... } // from try @ 007c2270 with catch @ 007c2274 */
        uVar29 = *(uint *)(lVar19 + 0x3fe0);
      }
                    /* try { // try from 007c2278 to 008c227b has its CatchHandler @ 007c2280 */
                    /* try { // try from 007c227c to 008c228f has its CatchHandler @ 007c1ce0 */
      plVar25 = (long *)(*(long *)(lVar19 + 0x3fe8) + (long)(int)uVar29 * 8);
                    /* catch() { ... } // from try @ 007c2278 with catch @ 007c2280 */
    }
    *plVar25 = (long)plVar24;
    *(int *)(lVar19 + 0x3fe0) = *(int *)(lVar19 + 0x3fe0) + 1;
    uVar29 = 1;
  }
  else {
    pbVar27 = param_1 + 2;
    uVar29 = 0xffffffff;
    uVar39 = (uint)*param_1;
    do {
      uVar50 = (uint)pbVar27[-1];
      if (((uVar39 == 0x23) && (uVar50 == 0x23)) && (*pbVar27 == 0x23)) {
        uVar29 = 0xffffffff;
      }
      pbVar27 = pbVar27 + 1;
      uVar29 = *(uint *)(&DAT_001a4678 + (ulong)(uVar29 & 0xff ^ uVar39) * 4) ^ uVar29 >> 8;
      uVar39 = uVar50;
    } while (uVar50 != 0);
    uVar29 = ~uVar29;
    iVar30 = *(int *)(DAT_00993190 + 0x4020);
    if (iVar30 == 0) goto LAB_007c204c;
LAB_007c1ff8:
    uVar41 = (ulong)iVar30;
    lVar51 = uVar41 * 4;
    puVar38 = *(uint **)(DAT_00993190 + 0x4028);
    do {
      uVar67 = uVar41 >> 1;
      puVar3 = puVar38 + uVar67 * 4 + 4;
      uVar41 = uVar41 + ~uVar67;
      if (uVar29 <= puVar38[uVar67 * 4]) {
        puVar3 = puVar38;
        uVar41 = uVar67;
      }
      puVar38 = puVar3;
    } while (uVar41 != 0);
    if (((puVar3 == *(uint **)(DAT_00993190 + 0x4028) + lVar51) || (*puVar3 != uVar29)) ||
       (plVar24 = *(long **)(puVar3 + 2), plVar24 == (long *)0x0)) goto LAB_007c204c;
    uVar29 = 0;
  }
                    /* catch() { ... } // from try @ 007c1e2c with catch @ 007c22b0
                       catch() { ... } // from try @ 007c1fe4 with catch @ 007c22b0 */
                    /* catch() { ... } // from try @ 007c2238 with catch @ 007c22b8
                       catch() { ... } // from try @ 007c2290 with catch @ 007c22b8 */
                    /* try { // try from 007c22bc to 008c22bf has its CatchHandler @ 007c22e8 */
                    /* try { // try from 007c22c0 to 008c22eb has its CatchHandler @ 007c1ce0 */
  if (*(int *)(lVar19 + 0x403c) == (int)plVar24[2]) {
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(0xf000,0x7c22d0);
    (*pcVar20)();
  }
  iVar30 = *(int *)(lVar19 + 0x3f88);
  puVar38 = (uint *)(lVar19 + 0x4a48);
                    /* catch() { ... } // from try @ 007c22bc with catch @ 007c22e8 */
  uVar39 = param_3 | 6;
  if (((param_3 ^ 0xffffffff) & 0x30200) != 0) {
    uVar39 = param_3;
  }
  if (*piVar2 == 0) {
    iVar55 = (int)plVar24[0x4f];
    *(bool *)((long)plVar24 + 0xd3) = *(char *)(lVar19 + 0x3f95) != '\0';
    if ((uVar39 >> 0x1a & 1) == 0) goto LAB_007c230c;
LAB_007c2388:
    piVar43 = (int *)(*(long *)(lVar19 + 0x4b28) + (long)*(int *)(lVar19 + 0x4b30) * 0x38);
    bVar21 = *(int *)((long)plVar24 + 0x94) != *piVar43;
    bVar22 = plVar24 != *(long **)(piVar43 + 2);
    *(bool *)((long)plVar24 + 0xd1) = (bVar21 || bVar22) || iVar55 < iVar30 + -1;
    if ((!bVar21 && !bVar22) && iVar30 + -1 <= iVar55) goto LAB_007c231c;
LAB_007c23c0:
    *(uint *)(plVar24 + 0x1e) = *(uint *)(plVar24 + 0x1e) | 0x80808;
    local_1e4 = 1;
    if (iVar55 == iVar30) goto LAB_007c2328;
LAB_007c23e4:
    lVar51 = DAT_00993190;
    uVar50 = (uint)((uVar39 & 0x14000000) != 0x4000000) & uVar39 >> 0x18;
    uVar52 = 0;
    if (*(byte *)((long)plVar24 + 0xd4) == uVar50) {
      uVar52 = uVar29 ^ 1;
    }
    if ((uVar50 == 0) && (uVar52 == 0)) {
      iVar23 = *(int *)(DAT_00993190 + 0x3ff0);
      if (iVar23 == *(int *)(DAT_00993190 + 0x3ff4)) {
        if (iVar23 == 0) {
          iVar100 = 8;
        }
        else {
          iVar100 = iVar23;
          if (iVar23 < 0) {
            iVar100 = iVar23 + 1;
          }
          iVar100 = iVar23 + (iVar100 >> 1);
        }
        if (iVar100 <= iVar23 + 1) {
          iVar100 = iVar23 + 1;
        }
        FUN_007c7368(DAT_00993190 + 0x3ff0,iVar100);
        iVar23 = *(int *)(lVar51 + 0x3ff0);
      }
      *(long **)(*(long *)(lVar51 + 0x3ff8) + (long)iVar23 * 8) = plVar24;
      iVar23 = *(int *)(lVar51 + 0x3ff0);
      *(int *)(lVar51 + 0x3ff0) = iVar23 + 1;
      *(short *)(plVar24 + 0x1c) = (short)iVar23;
      *(undefined1 *)((long)plVar24 + 0xd4) = 0;
      *(uint *)((long)plVar24 + 0x14) = uVar39;
      if ((*(byte *)(lVar19 + 0x4a49) & 1) == 0) goto LAB_007c24f8;
LAB_007c254c:
      uVar63 = *(undefined4 *)(lVar19 + 0x4a80);
    }
    else {
      if ((uVar29 == 0 && uVar50 == 1) && (*(byte *)((long)plVar24 + 0xd4) != uVar50)) {
        sVar48 = (short)plVar24[0x1c];
        iVar23 = *(int *)(DAT_00993190 + 0x3ff0);
        lVar34 = *(long *)(DAT_00993190 + 0x3ff8);
        if (sVar48 + 1 < iVar23) {
          plVar25 = (long *)(lVar34 + (long)(int)sVar48 * 8);
          lVar49 = ~(long)(int)sVar48 + (long)iVar23;
          do {
            plVar25 = plVar25 + 1;
            lVar49 = lVar49 + -1;
            *(short *)(*plVar25 + 0xe0) = *(short *)(*plVar25 + 0xe0) + -1;
          } while (lVar49 != 0);
          sVar48 = (short)plVar24[0x1c];
        }
        __dest = (void *)(lVar34 + (long)sVar48 * 8);
        memmove(__dest,(void *)((long)__dest + 8),((long)iVar23 + ~(long)sVar48) * 8);
        *(int *)(lVar51 + 0x3ff0) = *(int *)(lVar51 + 0x3ff0) + -1;
        *(undefined2 *)(plVar24 + 0x1c) = 0xffff;
      }
      *(char *)((long)plVar24 + 0xd4) = (char)uVar50;
      *(uint *)((long)plVar24 + 0x14) = uVar39;
      if ((*(byte *)(lVar19 + 0x4a49) & 1) != 0) goto LAB_007c254c;
LAB_007c24f8:
      uVar63 = 0;
    }
    *(undefined4 *)(plVar24 + 3) = uVar63;
    *(int *)(plVar24 + 0x4f) = iVar30;
    dVar59 = *(double *)(lVar19 + 0x3f80);
    *(undefined2 *)((long)plVar24 + 0xdc) = 0;
    *(float *)((long)plVar24 + 0x27c) = (float)dVar59;
    iVar23 = *(int *)(lVar19 + 0x4030);
    *(int *)(lVar19 + 0x4030) = iVar23 + 1;
    *(short *)((long)plVar24 + 0xde) = (short)iVar23;
    iVar23 = *piVar2;
    if (iVar23 != 0) goto LAB_007c2334;
LAB_007c2580:
    lVar51 = 0;
    if (iVar55 == iVar30) goto LAB_007c2350;
LAB_007c258c:
    lVar34 = 0;
    if ((uVar39 & 0x5000000) != 0) {
      lVar34 = lVar51;
    }
    iVar23 = (int)plVar24[0x21];
  }
  else {
    iVar55 = (int)plVar24[0x4f];
    *(undefined1 *)((long)plVar24 + 0xd3) = 0;
    if ((uVar39 >> 0x1a & 1) != 0) goto LAB_007c2388;
LAB_007c230c:
    *(bool *)((long)plVar24 + 0xd1) = iVar55 < iVar30 + -1;
    if (iVar55 < iVar30 + -1) goto LAB_007c23c0;
LAB_007c231c:
    local_1e4 = 0;
    if (iVar55 != iVar30) goto LAB_007c23e4;
LAB_007c2328:
    uVar39 = *(uint *)((long)plVar24 + 0x14);
    iVar23 = *piVar2;
    if (iVar23 == 0) goto LAB_007c2580;
LAB_007c2334:
    lVar51 = *(long *)(*(long *)(lVar19 + 0x4018) + (long)iVar23 * 0x70 + -0x70);
    if (iVar55 != iVar30) goto LAB_007c258c;
LAB_007c2350:
    lVar34 = plVar24[0x70];
    iVar23 = (int)plVar24[0x21];
  }
  if (iVar23 == 0) {
    if (*(int *)((long)plVar24 + 0x10c) == 0) {
      FUN_007d4ad0(plVar24 + 0x21,8);
      iVar23 = (int)plVar24[0x21];
    }
    else {
      iVar23 = 0;
    }
    *(int *)(plVar24[0x22] + (long)iVar23 * 4) = (int)plVar24[2];
    iVar23 = (int)plVar24[0x21] + 1;
    *(int *)(plVar24 + 0x21) = iVar23;
  }
  piVar43 = (int *)(lVar19 + 0x4b30);
  iVar100 = *piVar43;
  uStack_128 = *(undefined8 *)(lVar19 + 0x4a20);
  local_130 = *(undefined8 *)(lVar19 + 0x4a18);
  uStack_118 = *(undefined8 *)(lVar19 + 0x4a30);
  local_120 = *(undefined8 *)(lVar19 + 0x4a28);
                    /* try { // try from 007c260c to 008c26c7 has its CatchHandler @ 007c260c
                       catch() { ... } // from try @ 007c260c with catch @ 007c260c
                       catch() { ... } // from try @ 007c26e0 with catch @ 007c260c */
  *(long **)(lVar19 + 0x4040) = plVar24;
  uStack_108 = SUB168(*(undefined1 (*) [16])(lVar19 + 19000),8);
  local_110 = SUB168(*(undefined1 (*) [16])(lVar19 + 19000),0);
  uStack_148 = *(undefined8 *)(lVar19 + 0x4a00);
  local_150 = *(undefined8 *)(lVar19 + 0x49f8);
  uStack_138 = *(undefined8 *)(lVar19 + 0x4a10);
  local_140 = *(undefined8 *)(lVar19 + 0x4a08);
  if ((uVar39 >> 0x19 & 1) == 0) {
    bVar47 = 0;
  }
  else {
    bVar47 = *(byte *)(lVar19 + 0x49c4) >> 2 & 1;
  }
  iVar101 = *piVar2;
  uVar63 = *(undefined4 *)(lVar19 + 0x4ac0);
  uVar58 = *(undefined4 *)(lVar19 + 0x4ad0);
  uVar7 = *(undefined4 *)(lVar19 + 0x4ae0);
  uVar8 = *(undefined4 *)(lVar19 + 0x4af0);
  uVar9 = *(undefined4 *)(lVar19 + 0x4b10);
  uVar10 = *(undefined4 *)(lVar19 + 0x4b00);
  uVar12 = *(undefined2 *)(lVar19 + 0x5eec);
  if (iVar101 == *(int *)(lVar19 + 0x4014)) {
    if (iVar101 == 0) {
      iVar102 = 8;
    }
    else {
      iVar102 = iVar101;
      if (iVar101 < 0) {
        iVar102 = iVar101 + 1;
      }
      iVar102 = iVar101 + (iVar102 >> 1);
    }
    if (iVar102 <= iVar101 + 1) {
      iVar102 = iVar101 + 1;
    }
    FUN_007d5f04(piVar2,iVar102);
    iVar101 = *piVar2;
                    /* try { // try from 007c26c8 to 008c26d3 has its CatchHandler @ 007c2850 */
                    /* try { // try from 007c26d4 to 008c26df has its CatchHandler @ 007c2814 */
  }
                    /* try { // try from 007c26e0 to 008c287b has its CatchHandler @ 007c260c */
  puVar35 = (undefined8 *)(*(long *)(lVar19 + 0x4018) + (long)iVar101 * 0x70);
  puVar35[4] = uStack_138;
  puVar35[3] = local_140;
  puVar35[6] = uStack_128;
  puVar35[5] = local_130;
  *puVar35 = plVar24;
  puVar35[2] = uStack_148;
  puVar35[1] = local_150;
  puVar35[8] = uStack_118;
  puVar35[7] = local_120;
  puVar35[10] = uStack_108;
  puVar35[9] = local_110;
  *(short *)(puVar35 + 0xb) = (short)iVar23;
  *(short *)((long)puVar35 + 0x5a) = (short)uVar63;
  *(short *)((long)puVar35 + 0x5c) = (short)uVar58;
  *(short *)((long)puVar35 + 0x5e) = (short)uVar7;
  *(short *)(puVar35 + 0xc) = (short)uVar8;
  *(short *)((long)puVar35 + 0x62) = (short)uVar9;
  *(short *)((long)puVar35 + 100) = (short)uVar10;
  *(short *)((long)puVar35 + 0x66) = (short)iVar100;
  *(undefined2 *)(puVar35 + 0xd) = uVar12;
  *(byte *)((long)puVar35 + 0x6a) = bVar47;
  *(undefined1 *)((long)puVar35 + 0x6f) = local_c4;
  *(undefined4 *)((long)puVar35 + 0x6b) = local_c8;
  *piVar2 = *piVar2 + 1;
  if ((uVar39 >> 0x1c & 1) != 0) {
    *(int *)(lVar19 + 0x5e5c) = *(int *)(lVar19 + 0x5e5c) + 1;
  }
  if (iVar55 == iVar30) {
    uVar50 = *(uint *)(plVar24 + 3);
  }
  else {
    plVar24[0x70] = lVar34;
    plVar24[0x75] = (long)plVar24;
    plVar24[0x74] = (long)plVar24;
    plVar24[0x73] = (long)plVar24;
    plVar24[0x72] = (long)plVar24;
    if (((uVar39 & 0x3000000) == 0x1000000) && (lVar34 != 0)) {
      plVar24[0x72] = *(long *)(lVar34 + 0x390);
    }
    if (((uVar39 >> 0x1a & 1) != 0) && (lVar34 != 0)) {
      plVar24[0x73] = *(long *)(lVar34 + 0x398);
    }
    if ((((uVar39 >> 0x1b & 1) == 0) && ((uVar39 & 0x5000000) != 0)) && (lVar34 != 0)) {
      plVar24[0x74] = *(long *)(lVar34 + 0x3a0);
    }
    uVar50 = *(uint *)(plVar24 + 3);
    plVar25 = plVar24;
    if ((uVar50 >> 8 & 1) != 0) {
      do {
        plVar25 = (long *)plVar25[0x70];
                    /* catch() { ... } // from try @ 007c26d4 with catch @ 007c2814 */
      } while ((*(byte *)((long)plVar25 + 0x19) & 1) != 0);
      plVar24[0x75] = (long)plVar25;
    }
    plVar24[0x71] = lVar51;
    lVar49 = 0;
    if ((uVar39 & 0x1000000) != 0) {
      lVar49 = lVar51;
    }
    plVar24[0x76] = lVar49;
  }
  lVar49 = DAT_00993190;
  plVar25 = plVar24 + 2;
  if ((uVar50 & 0x100) != 0) {
    plVar25 = (long *)(lVar19 + 0x49c0);
  }
  iVar23 = *(int *)(DAT_00993190 + 0x4af0);
                    /* catch() { ... } // from try @ 007c26c8 with catch @ 007c2850 */
  lVar42 = *plVar25;
  uVar63 = *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x10);
  if (iVar23 == *(int *)(DAT_00993190 + 0x4af4)) {
    piVar26 = (int *)(DAT_00993190 + 0x4af0);
    if (iVar23 == 0) {
      iVar100 = 8;
    }
    else {
      iVar100 = iVar23;
      if (iVar23 < 0) {
        iVar100 = iVar23 + 1;
      }
      iVar100 = iVar23 + (iVar100 >> 1);
    }
    if (iVar100 <= iVar23 + 1) {
      iVar100 = iVar23 + 1;
    }
    FUN_007d67f0(piVar26,iVar100);
    iVar23 = *piVar26;
  }
  *(ulong *)(*(long *)(lVar49 + 0x4af8) + (long)iVar23 * 8) = CONCAT44(uVar63,(int)lVar42);
  *(int *)(lVar49 + 0x49c0) = (int)lVar42;
  *(int *)(lVar49 + 0x4af0) = *(int *)(lVar49 + 0x4af0) + 1;
  *(int *)(plVar24 + 0x7f) = *(int *)(lVar19 + 0x49c0);
  if ((uVar39 >> 0x1a & 1) != 0) {
    iVar23 = *(int *)(lVar19 + 0x4b30);
    puVar35 = (undefined8 *)(*(long *)(lVar19 + 0x4b28) + (long)iVar23 * 0x38);
    puVar35[1] = plVar24;
    *(undefined4 *)(puVar35 + 3) = *(undefined4 *)(lVar51 + 0x170);
    if (iVar23 == *(int *)(lVar19 + 0x4b34)) {
      if (iVar23 == 0) {
        iVar100 = 8;
      }
      else {
        iVar100 = iVar23;
        if (iVar23 < 0) {
          iVar100 = iVar23 + 1;
        }
        iVar100 = iVar23 + (iVar100 >> 1);
      }
      if (iVar100 <= iVar23 + 1) {
        iVar100 = iVar23 + 1;
      }
      FUN_007d60d0(piVar43,iVar100);
      iVar23 = *piVar43;
    }
    uVar73 = puVar35[1];
    uVar66 = *puVar35;
    puVar36 = (undefined8 *)(*(long *)(lVar19 + 0x4b38) + (long)iVar23 * 0x38);
    uVar60 = puVar35[2];
    uVar110 = puVar35[3];
    uVar61 = puVar35[5];
    uVar69 = puVar35[4];
    puVar36[6] = puVar35[6];
    puVar36[3] = uVar110;
    puVar36[2] = uVar60;
    puVar36[5] = uVar61;
    puVar36[4] = uVar69;
    puVar36[1] = uVar73;
    *puVar36 = uVar66;
    *piVar43 = *piVar43 + 1;
    *(undefined4 *)((long)plVar24 + 0x94) = *(undefined4 *)puVar35;
  }
  if ((*(byte *)puVar38 & 1) == 0) {
    uVar52 = 0;
    uVar50 = *puVar38;
joined_r0x007c2a08:
    if ((uVar50 >> 1 & 1) != 0) goto LAB_007c2a2c;
LAB_007c29a0:
    bVar21 = false;
    bVar22 = false;
  }
  else {
    uVar50 = (int)(char)*(uint *)(plVar24 + 0x1e) & *(uint *)(lVar19 + 0x4a4c);
    uVar52 = (uint)(uVar50 != 0);
    if ((uVar50 != 0) &&
       (1e-05 < *(float *)(lVar19 + 0x4a64) * *(float *)(lVar19 + 0x4a64) +
                *(float *)(lVar19 + 0x4a60) * *(float *)(lVar19 + 0x4a60))) {
      uVar52 = 1;
      *(undefined8 *)((long)plVar24 + 0xf4) = *(undefined8 *)(lVar19 + 0x4a58);
      uVar60 = *(undefined8 *)(lVar19 + 0x4a60);
      *(uint *)(plVar24 + 0x1e) = *(uint *)(plVar24 + 0x1e) & 0xfffffff1;
      *(undefined8 *)((long)plVar24 + 0xfc) = uVar60;
      uVar50 = *puVar38;
      goto joined_r0x007c2a08;
    }
    FUN_007bc068(plVar24,lVar19 + 0x4a58);
    uVar50 = *puVar38;
    if ((uVar50 >> 1 & 1) == 0) goto LAB_007c29a0;
LAB_007c2a2c:
    if ((*(uint *)(lVar19 + 0x4a50) & (int)(*(uint *)(plVar24 + 0x1e) << 0x10) >> 0x18) == 0) {
      bVar22 = false;
      bVar21 = false;
      uVar50 = *(uint *)(plVar24 + 3);
    }
    else {
      bVar22 = 0.0 < *(float *)(lVar19 + 0x4a68);
      bVar21 = 0.0 < *(float *)(lVar19 + 0x4a6c);
      uVar50 = *(uint *)(plVar24 + 3);
    }
    if (((*(uint *)(plVar24 + 0x1e) >> 10 & 1) == 0) && ((uVar50 >> 2 & 1) != 0)) {
      *(int *)(lVar19 + 0x4a68) = (int)plVar24[7];
    }
    if (((uVar50 >> 3 & 1) != 0) && ((*(byte *)((long)plVar24 + 0xf1) >> 2 & 1) == 0)) {
      *(undefined4 *)(lVar19 + 0x4a6c) = *(undefined4 *)((long)plVar24 + 0x3c);
    }
                    /* catch() { ... } // from try @ 007c2b3c with catch @ 007c2aa4 */
    FUN_007c9e20(plVar24,lVar19 + 0x4a68);
    uVar50 = *puVar38;
  }
  if ((uVar50 >> 7 & 1) != 0) {
    if (0.0 <= *(float *)(lVar19 + 0x4a78)) {
      *(float *)(plVar24 + 0x15) = *(float *)(lVar19 + 0x4a78);
      *(undefined4 *)(plVar24 + 0x16) = 0;
    }
    if (0.0 <= *(float *)(lVar19 + 0x4a7c)) {
      *(float *)((long)plVar24 + 0xac) = *(float *)(lVar19 + 0x4a7c);
      *(undefined4 *)((long)plVar24 + 0xb4) = 0;
    }
  }
  if ((uVar50 >> 2 & 1) == 0) {
    if (iVar55 != iVar30) {
      plVar24[10] = 0;
    }
  }
  else {
    plVar24[10] = *(long *)(lVar19 + 0x4a70);
  }
  uVar50 = *puVar38;
  if ((uVar50 >> 3 & 1) != 0) {
    if ((*(uint *)(lVar19 + 0x4a54) == 0) ||
       ((*(uint *)(lVar19 + 0x4a54) & (int)(*(uint *)(plVar24 + 0x1e) << 8) >> 0x18) != 0)) {
      *(undefined1 *)((long)plVar24 + 0xcd) = *(undefined1 *)(lVar19 + 0x4a84);
                    /* try { // try from 007c2b2c to 008c2b3b has its CatchHandler @ 007c2b60 */
      *(uint *)(plVar24 + 0x1e) = *(uint *)(plVar24 + 0x1e) & 0xfff1ffff;
      uVar50 = *puVar38;
    }
  }
  if ((uVar50 >> 5 & 1) != 0) {
                    /* try { // try from 007c2b3c to 008c2b8b has its CatchHandler @ 007c2aa4 */
    FUN_007bb9ec(plVar24,0);
  }
  if (*(char *)((long)plVar24 + 0xd1) != '\0') {
                    /* catch() { ... } // from try @ 007c2b2c with catch @ 007c2b60 */
    *(uint *)(plVar24 + 0x1e) = *(uint *)(plVar24 + 0x1e) & 0xfff7f7f7;
  }
  lVar51 = DAT_00993190;
  *(undefined1 *)(plVar24 + 0x1a) = 0;
  puVar3 = (uint *)(lVar51 + 0x49c4);
  if (((((((*(byte *)(lVar51 + 0x4a49) >> 1 & 1) == 0) ||
         (uVar50 = *(uint *)(lVar51 + 0x4ab4), (uVar50 & 1) == 0)) ||
        (*(char *)((long)plVar24 + 0xd1) != '\0')) || (*(char *)((long)plVar24 + 0xd2) != '\0')) ||
      ((((uVar50 >> 1 & 1) != 0 && (*(long *)(lVar51 + 0x4048) != 0)) &&
       (plVar24[0x72] == *(long *)(*(long *)(lVar51 + 0x4048) + 0x390))))) ||
     ((((uVar50 >> 2 & 1) != 0 && (*(long *)(lVar51 + 0x4b60) != 0)) &&
      (plVar24[0x72] == *(long *)(*(long *)(lVar51 + 0x4b60) + 0x390))))) {
    cVar28 = '\0';
    if (bVar47 != 0) goto LAB_007c2ba8;
LAB_007c2bb4:
    *(undefined8 *)(lVar19 + 0x4040) = 0;
    if (iVar55 != iVar30) goto LAB_007c2ce4;
LAB_007c2bc8:
    lVar51 = DAT_00993190;
    if (cVar28 != '\0') goto LAB_007c2ce8;
    *(long **)(DAT_00993190 + 0x4040) = plVar24;
    iVar23 = (int)plVar24[0x39];
    if (iVar23 == -1) goto LAB_007c2d08;
LAB_007c2be4:
    lVar49 = *(long *)(lVar51 + 0x4e70) + (long)iVar23 * 0x250;
LAB_007c2d0c:
    *(long *)(lVar51 + 0x4e48) = lVar49;
    *(undefined4 *)(lVar51 + 0x3d68) = 0x3f800000;
    fVar57 = *(float *)(*plVar24 + 0x3d64) * *(float *)(plVar24 + 0x55);
    if (plVar24[0x70] != 0) {
      fVar57 = fVar57 * *(float *)(plVar24[0x70] + 0x2a8);
    }
                    /* catch() { ... } // from try @ 007c2dc4 with catch @ 007c2d3c */
    *(float *)(lVar51 + 0x3d80) = fVar57;
    *(float *)(lVar51 + 0x3d60) = fVar57;
    if (lVar49 == 0) {
      bVar21 = plVar24[0x38] == 0;
    }
    else {
      bVar21 = false;
    }
    *(bool *)(plVar24 + 0x2f) = bVar21;
    fVar57 = *(float *)(plVar24 + 5);
    fVar62 = *(float *)((long)plVar24 + 0x2c);
    fVar74 = fVar57 + *(float *)(plVar24 + 7);
    fVar79 = fVar62 + *(float *)(plVar24 + 0xd);
    if (fVar57 - *(float *)(lVar51 + 0x394c) <= *(float *)(lVar51 + 0xf8)) {
      uVar50 = 0;
                    /* try { // try from 007c2db4 to 008c2dc3 has its CatchHandler @ 007c2de8 */
      if ((fVar62 - *(float *)(lVar51 + 0x3950) <= *(float *)(lVar51 + 0xfc)) &&
         (*(float *)(lVar51 + 0xf8) < fVar74 + *(float *)(lVar51 + 0x394c))) {
                    /* try { // try from 007c2dc4 to 008c2e13 has its CatchHandler @ 007c2d3c */
        uVar50 = (uint)(*(float *)(lVar51 + 0xfc) < fVar79 + *(float *)(lVar51 + 0x3950));
      }
    }
    else {
      uVar50 = 0;
    }
    *(undefined4 *)(lVar51 + 0x49f8) = *(undefined4 *)((long)plVar24 + 0x8c);
    *(undefined4 *)(lVar51 + 0x49fc) = *(undefined4 *)(lVar51 + 0x49c4);
    *(uint *)(lVar51 + 0x4a00) = uVar50;
    *(float *)(lVar51 + 0x4a14) = fVar57;
    *(float *)(lVar51 + 0x4a18) = fVar62;
    *(float *)(lVar51 + 0x4a1c) = fVar74;
    *(float *)(lVar51 + 0x4a20) = fVar79;
    *(float *)(lVar51 + 0x4a04) = fVar57;
    *(float *)(lVar51 + 0x4a08) = fVar62;
    *(float *)(lVar51 + 0x4a0c) = fVar74;
    *(float *)(lVar51 + 0x4a10) = fVar79;
  }
  else {
    cVar28 = '\x01';
    plVar24[0x56] = 0;
    *(undefined1 *)(plVar24 + 0x1a) = 1;
    if (bVar47 == 0) goto LAB_007c2bb4;
LAB_007c2ba8:
    if ((long *)plVar24[0x72] != plVar24) goto LAB_007c2bb4;
    piVar26 = (int *)(lVar51 + 0x4b00);
    iVar23 = *piVar26;
    *puVar3 = *puVar3 & 0xfffffffb;
    *(undefined4 *)(lVar51 + 0x38e8) = *(undefined4 *)(lVar51 + 0x5ee8);
    if (iVar23 == *(int *)(lVar51 + 0x4b04)) {
      if (iVar23 == 0) {
        iVar100 = 8;
      }
      else {
        iVar100 = iVar23;
        if (iVar23 < 0) {
          iVar100 = iVar23 + 1;
        }
        iVar100 = iVar23 + (iVar100 >> 1);
      }
      if (iVar100 <= iVar23 + 1) {
        iVar100 = iVar23 + 1;
      }
      FUN_007d5024(piVar26,iVar100);
      iVar23 = *piVar26;
    }
    *(uint *)(*(long *)(lVar51 + 0x4b08) + (long)iVar23 * 4) = *puVar3;
    *piVar26 = *piVar26 + 1;
    *(short *)(lVar51 + 0x5eec) = *(short *)(lVar51 + 0x5eec) + 1;
    cVar28 = (char)plVar24[0x1a];
    *(undefined8 *)(lVar19 + 0x4040) = 0;
    if (iVar55 == iVar30) goto LAB_007c2bc8;
LAB_007c2ce4:
    if (cVar28 != '\0') {
LAB_007c2ce8:
      *(undefined1 *)((long)plVar24 + 0xca) = 1;
      lVar51 = DAT_00993190;
      *(long **)(DAT_00993190 + 0x4040) = plVar24;
      iVar23 = (int)plVar24[0x39];
      if (iVar23 != -1) goto LAB_007c2be4;
LAB_007c2d08:
      lVar49 = 0;
      goto LAB_007c2d0c;
    }
    cVar28 = *(char *)((long)plVar24 + 0xed);
    iVar23 = *(int *)((long)plVar24 + 0x10c);
    *(undefined1 *)((long)plVar24 + 0xca) = 1;
    *(bool *)((long)plVar24 + 0xd5) = param_2 != (undefined1 *)0x0;
    plVar24[0x4b] = 0x7f7fffff7f7fffff;
    plVar24[0x4a] = -0x80000000800001;
    if (iVar23 < 1) {
      iVar100 = iVar23 - ((uint)-iVar23 >> 1);
      if (iVar100 < 2) {
        iVar100 = 1;
      }
      iVar101 = 8;
      if (iVar23 != 0) {
        iVar101 = iVar100;
      }
      FUN_007d4ad0(plVar24 + 0x21,iVar101);
    }
    *(undefined4 *)(plVar24 + 0x21) = 1;
    FUN_007d7248(plVar24[0x56]);
    *(undefined4 *)(plVar24 + 0x39) = 0xffffffff;
    if (*(char *)((long)plVar24 + 0x404) != '\0') {
                    /* catch() { ... } // from try @ 007c2f38 with catch @ 007c2eec */
      *(undefined1 *)((long)plVar24 + 0x404) = 0;
      FUN_007ba620(plVar24[0x56] + 0x10,*(undefined4 *)((long)plVar24 + 0x3fc));
      FUN_007ba7e4(plVar24[0x56] + 0x20,(int)plVar24[0x80]);
      *(undefined8 *)((long)plVar24 + 0x3fc) = 0;
    }
    if ((*(long *)(lVar19 + 0x4d50) != 0) &&
       (uVar29 == 0 && (*(byte *)((long)plVar24 + 0x16) & 2) == 0)) {
                    /* try { // try from 007c2f34 to 008c2f37 has its CatchHandler @ 007c2f70 */
      __s2 = (char *)plVar24[1];
                    /* try { // try from 007c2f38 to 008c2f87 has its CatchHandler @ 007c2eec */
      iVar23 = strcmp((char *)param_1,__s2);
      if (iVar23 != 0) {
        local_f0 = (long)(int)plVar24[0x11];
        lVar51 = FUN_007b2954(__s2,&local_f0,param_1);
        plVar24[1] = lVar51;
        *(int *)(plVar24 + 0x11) = (int)local_f0;
      }
    }
                    /* catch() { ... } // from try @ 007c2f34 with catch @ 007c2f70 */
    FUN_007c9924(plVar24,plVar24 + 8,plVar24 + 9);
    if ('\0' < *(char *)((long)plVar24 + 0xec)) {
                    /* catch() { ... } // from try @ 007c2fd4 with catch @ 007c2f88 */
      *(char *)((long)plVar24 + 0xec) = *(char *)((long)plVar24 + 0xec) + -1;
    }
    if ('\0' < *(char *)((long)plVar24 + 0xed)) {
      *(char *)((long)plVar24 + 0xed) = *(char *)((long)plVar24 + 0xed) + -1;
    }
    if ('\0' < *(char *)((long)plVar24 + 0xee)) {
      *(char *)((long)plVar24 + 0xee) = *(char *)((long)plVar24 + 0xee) + -1;
    }
    if ((uVar29 != 0) && (!(bool)(bVar22 & bVar21))) {
      *(undefined1 *)((long)plVar24 + 0xed) = 1;
    }
                    /* try { // try from 007c2fd0 to 008c2fd3 has its CatchHandler @ 007c3058 */
                    /* try { // try from 007c2fd4 to 008c306f has its CatchHandler @ 007c2f88 */
    uVar50 = 0;
    if ((uVar39 & 0x6000000) != 0) {
      uVar50 = local_1e4;
    }
    if ((uVar50 == 1) && (*(undefined1 *)((long)plVar24 + 0xed) = 1, (uVar39 >> 6 & 1) != 0)) {
      if (!bVar22) {
        *(undefined4 *)(plVar24 + 7) = 0;
        *(undefined4 *)(plVar24 + 6) = 0;
      }
      if (!bVar21) {
        *(undefined4 *)((long)plVar24 + 0x3c) = 0;
        *(undefined4 *)((long)plVar24 + 0x34) = 0;
      }
      plVar24[8] = 0;
      plVar24[9] = 0;
    }
    lVar51 = DAT_00993190;
    lVar49 = **(long **)(DAT_00993190 + 0x4b58);
    plVar24[4] = lVar49;
    *(long **)(lVar51 + 0x4040) = plVar24;
    if ((int)plVar24[0x39] == -1) {
      lVar42 = 0;
    }
    else {
      lVar42 = *(long *)(lVar51 + 0x4e70) + (long)(int)plVar24[0x39] * 0x250;
    }
                    /* catch() { ... } // from try @ 007c3100 with catch @ 007c3070 */
    *(long *)(lVar51 + 0x4e48) = lVar42;
    *(undefined4 *)(lVar51 + 0x3d68) = 0x3f800000;
    fVar57 = *(float *)(*plVar24 + 0x3d64) * *(float *)(plVar24 + 0x55);
    if (plVar24[0x70] != 0) {
      fVar57 = fVar57 * *(float *)(plVar24[0x70] + 0x2a8);
    }
    *(float *)(lVar51 + 0x3d80) = fVar57;
    *(float *)(lVar51 + 0x3d60) = fVar57;
    if (lVar42 == 0) {
      *(bool *)(plVar24 + 0x2f) = plVar24[0x38] == 0;
                    /* catch() { ... } // from try @ 007c30f0 with catch @ 007c3124 */
      if ((uVar39 >> 0x18 & 1) != 0) goto LAB_007c30b4;
LAB_007c3128:
      bVar18 = true;
      lVar42 = 0x3920;
      if ((uVar39 & 0x8000000) != 0 || (uVar39 & 0x6000000) == 0) {
        lVar42 = 0x38fc;
      }
      *(undefined4 *)((long)plVar24 + 100) = *(undefined4 *)(lVar19 + lVar42);
      lVar42 = *(long *)(lVar19 + 0x38f0);
      plVar24[0xb] = lVar42;
      fVar57 = (float)lVar42;
    }
    else {
      *(undefined1 *)(plVar24 + 0x2f) = 0;
      if ((uVar39 >> 0x18 & 1) == 0) goto LAB_007c3128;
LAB_007c30b4:
      fVar62 = *(float *)(lVar19 + 0x3918);
      *(float *)((long)plVar24 + 100) = fVar62;
      fVar57 = (float)*(long *)(lVar19 + 0x38f0);
      plVar24[0xb] = *(long *)(lVar19 + 0x38f0);
      if ((uVar39 & 0x5000000) == 0x1000000) {
        bVar18 = false;
        if (((*(byte *)(plVar24 + 3) >> 1 & 1) == 0) && (fVar62 == 0.0)) {
                    /* try { // try from 007c30f0 to 008c30ff has its CatchHandler @ 007c3124 */
          fVar57 = 0.0;
          uVar63 = 0;
          if ((uVar39 >> 10 & 1) != 0) {
            uVar63 = *(undefined4 *)(lVar19 + 0x38f4);
          }
                    /* try { // try from 007c3100 to 008c314f has its CatchHandler @ 007c3070 */
          bVar18 = false;
          *(undefined4 *)(plVar24 + 0xb) = 0;
          *(undefined4 *)((long)plVar24 + 0x5c) = uVar63;
        }
      }
      else {
        bVar18 = true;
      }
    }
    fVar74 = 0.0;
    fVar62 = 0.0;
    if (fVar57 < *(float *)(lVar19 + 0x3934)) {
      fVar57 = *(float *)(lVar19 + 0x3934);
    }
    fVar79 = *(float *)(lVar19 + 0x4aac);
    if (fVar57 < fVar79) {
      fVar57 = fVar79;
    }
    *(float *)((long)plVar24 + 0x17c) = fVar57;
    fVar57 = *(float *)(lVar19 + 0x4ab0);
    *(float *)(plVar24 + 0x30) = fVar57;
    if ((uVar39 & 1) == 0) {
      fVar79 = 2.0;
      fVar62 = *(float *)(lVar19 + 0x3d60) + *(float *)(lVar19 + 0x3928) * 2.0;
      *(float *)(plVar24 + 0xd) = fVar62;
      if ((uVar39 >> 10 & 1) == 0) goto LAB_007c325c;
LAB_007c3228:
      fVar79 = 2.0;
      fVar74 = fVar57 + *(float *)(lVar19 + 0x3d60) + *(float *)(lVar19 + 0x3928) * 2.0;
      *(float *)((long)plVar24 + 0x6c) = fVar74;
    }
    else {
      *(undefined4 *)(plVar24 + 0xd) = 0;
      if ((uVar39 >> 10 & 1) != 0) goto LAB_007c3228;
LAB_007c325c:
      *(undefined4 *)((long)plVar24 + 0x6c) = 0;
    }
    uVar50 = uVar29;
    if ((bVar22) && (*(float *)(plVar24 + 10) != 0.0)) {
      uVar50 = 1;
    }
    local_218 = uVar29;
    if ((bVar21) && (*(float *)((long)plVar24 + 0x54) != 0.0)) {
      local_218 = 1;
    }
    if ((uVar39 & 0x21) == 0) {
      fVar79 = *(float *)(plVar24 + 5);
      local_f0 = plVar24[5];
      uStack_e8 = CONCAT44(fVar62 + *(float *)((long)plVar24 + 0x2c),
                           fVar79 + *(float *)(plVar24 + 7));
                    /* try { // try from 007c3380 to 008c338f has its CatchHandler @ 007c33b4 */
                    /* try { // try from 007c3390 to 008c33df has its CatchHandler @ 007c32f4 */
      if ((((*(long **)(lVar19 + 0x4048) == plVar24) && (*(int *)(lVar19 + 0x4098) == 0)) &&
          (*(int *)(lVar19 + 0x409c) == 0)) &&
         (((uVar41 = FUN_007bb21c(&local_f0,&uStack_e8,1), (uVar41 & 1) != 0 &&
           (*(short *)(lVar19 + 0x2b22) == 2)) && (*(int *)(lVar51 + 0x47d0) == -1)))) {
        *(undefined1 *)((long)plVar24 + 0xce) = 1;
      }
                    /* catch() { ... } // from try @ 007c3380 with catch @ 007c33b4 */
      if (*(char *)((long)plVar24 + 0xce) != '\0') {
        bVar47 = *(byte *)((long)plVar24 + 0xcd);
        *(byte *)((long)plVar24 + 0xcd) = bVar47 ^ 1;
        if (bVar47 != 0) {
          local_218 = 1;
        }
        if (((*(byte *)((long)plVar24 + 0x15) & 1) == 0) && (*(float *)(lVar51 + 0x5fa4) <= 0.0)) {
          *(undefined4 *)(lVar51 + 0x5fa4) = *(undefined4 *)(lVar51 + 0x1c);
        }
      }
    }
    else {
      *(undefined1 *)((long)plVar24 + 0xcd) = 0;
    }
    fVar104 = *(float *)(plVar24 + 0x18);
    fVar108 = *(float *)((long)plVar24 + 0xc4);
    *(undefined1 *)((long)plVar24 + 0xce) = 0;
    *(undefined4 *)(plVar24 + 0xe) = 0;
    plVar24[0xf] = 0;
    *(float *)((long)plVar24 + 0x74) = fVar62 + fVar74;
    plVar24[0x18] = 0;
    fVar57 = (float)FUN_007c9a5c(plVar24,plVar24 + 9);
                    /* catch() { ... } // from try @ 007c3390 with catch @ 007c32f4 */
    if (((uVar39 >> 6 & 1) == 0) || (*(char *)((long)plVar24 + 0xcd) != '\0')) {
      if (*(char *)((long)plVar24 + 0xe2) < '\x01') {
        if (*(char *)((long)plVar24 + 0xe3) < '\x01') goto LAB_007c3490;
      }
      else if (!bVar22) {
        fVar62 = fVar57;
        if ((*(char *)((long)plVar24 + 0xe4) != '\0') &&
           (fVar62 = *(float *)(plVar24 + 7), *(float *)(plVar24 + 7) < fVar57)) {
          fVar62 = fVar57;
        }
        uVar50 = 1;
        *(float *)(plVar24 + 7) = fVar62;
      }
      if ((!bVar21) && ('\0' < *(char *)((long)plVar24 + 0xe3))) {
        fVar62 = fVar79;
        if ((*(char *)((long)plVar24 + 0xe4) != '\0') &&
           (fVar62 = *(float *)((long)plVar24 + 0x3c), *(float *)((long)plVar24 + 0x3c) < fVar79)) {
          fVar62 = fVar79;
        }
        *(float *)((long)plVar24 + 0x3c) = fVar62;
        local_218 = 1;
      }
      if (((*(char *)((long)plVar24 + 0xcd) == '\0') && ((*(byte *)((long)plVar24 + 0x15) & 1) == 0)
          ) && (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)) {
        *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
      }
    }
    else {
      if (!bVar22) {
        uVar50 = 1;
        *(float *)(plVar24 + 7) = fVar57;
      }
      if (!bVar21) {
        *(float *)((long)plVar24 + 0x3c) = fVar79;
        local_218 = 1;
      }
    }
LAB_007c3490:
    fVar62 = fVar79;
    fVar74 = (float)FUN_007c9c74(plVar24,plVar24[7]);
    *(float *)(plVar24 + 7) = fVar74;
    *(float *)((long)plVar24 + 0x3c) = fVar62;
    if (*(char *)((long)plVar24 + 0xcd) == '\0') {
      *(float *)(plVar24 + 6) = fVar74;
      *(float *)((long)plVar24 + 0x34) = fVar62;
    }
    else {
      if ((uVar39 >> 0x18 & 1) == 0) {
        fVar74 = (fVar74 + *(float *)(plVar24 + 5)) - *(float *)(plVar24 + 5);
        fVar62 = (*(float *)((long)plVar24 + 0x2c) + *(float *)(plVar24 + 0xd)) -
                 *(float *)((long)plVar24 + 0x2c);
      }
      *(float *)(plVar24 + 6) = fVar74;
      *(float *)((long)plVar24 + 0x34) = fVar62;
    }
    if (local_1e4 != 0) {
      uVar31 = uVar52;
      if ((uVar39 & 0xc000000) != 0x4000000) {
        uVar31 = 1;
      }
      *(undefined4 *)(plVar24 + 0x1d) = 0xffffffff;
      if (uVar31 == 0) {
        plVar24[5] = *(long *)(*(long *)(lVar19 + 0x4b38) + (long)*piVar43 * 0x38 + -0x14);
      }
    }
    uVar37 = uVar39 >> 0x1a & 1;
    uVar31 = uVar39 & 0x3000000;
    if ((uVar39 >> 0x18 & 1) != 0) {
      iVar23 = *(int *)(lVar34 + 0x1a8);
      *(short *)((long)plVar24 + 0xdc) = (short)iVar23;
      if (iVar23 == *(int *)(lVar34 + 0x1ac)) {
        if (iVar23 == 0) {
          iVar100 = 8;
        }
        else {
          iVar100 = iVar23;
          if (iVar23 < 0) {
            iVar100 = iVar23 + 1;
          }
          iVar100 = iVar23 + (iVar100 >> 1);
        }
        if (iVar100 <= iVar23 + 1) {
          iVar100 = iVar23 + 1;
        }
        FUN_007c7368((int *)(lVar34 + 0x1a8),iVar100);
        iVar23 = *(int *)(lVar34 + 0x1a8);
      }
      *(long **)(*(long *)(lVar34 + 0x1b0) + (long)iVar23 * 8) = plVar24;
      *(int *)(lVar34 + 0x1a8) = *(int *)(lVar34 + 0x1a8) + 1;
      if ((uVar52 == 0 && uVar37 == 0) && (uVar31 != 0x3000000)) {
        plVar24[5] = *(long *)(lVar34 + 0x118);
      }
    }
    fVar62 = *(float *)((long)plVar24 + 0xf4);
    uVar63 = 0x7f7fffff;
    if ((fVar62 == 3.4028235e+38) || (*(char *)((long)plVar24 + 0xed) != '\0')) {
      if ((uVar39 >> 0x1c & 1) == 0) {
        uVar40 = uVar52;
        if ((uVar39 & 0x4000000) == 0) {
          uVar40 = 1;
        }
        if ((uVar40 != 0) || (cVar28 < '\x01')) {
          uVar40 = uVar52;
          if ((uVar39 & 0x2000000) == 0) {
            uVar40 = 1;
          }
          if ((uVar40 != 0) || (uVar31 == 0x3000000)) goto LAB_007c37cc;
        }
      }
      uVar58 = FUN_007c9f50(plVar24);
      *(undefined4 *)(plVar24 + 5) = uVar58;
      *(undefined4 *)((long)plVar24 + 0x2c) = uVar63;
    }
    else {
      *(uint *)(plVar24 + 0x1e) = *(uint *)(plVar24 + 0x1e) & 0xfffffff1;
      *(undefined8 *)((long)plVar24 + 0xf4) = 0x7f7fffff7f7fffff;
      lVar51 = NEON_scvtf(CONCAT44((int)(*(float *)(plVar24 + 0x1f) -
                                        (float)((ulong)plVar24[6] >> 0x20) *
                                        (float)((ulong)*(undefined8 *)((long)plVar24 + 0xfc) >> 0x20
                                               )),
                                   (int)(fVar62 - (float)plVar24[6] *
                                                  (float)*(undefined8 *)((long)plVar24 + 0xfc))),4);
      fVar62 = (float)lVar51 - (float)plVar24[5];
      fVar74 = (float)((ulong)lVar51 >> 0x20) - (float)((ulong)plVar24[5] >> 0x20);
      plVar24[5] = lVar51;
                    /* try { // try from 007c3aa4 to 008c3bdb has its CatchHandler @ 007c3aa4
                       catch() { ... } // from try @ 007c3aa4 with catch @ 007c3aa4
                       catch() { ... } // from try @ 007c3be4 with catch @ 007c3aa4 */
      if ((fVar62 != 0.0) || (fVar74 != 0.0)) {
        if (((*(byte *)((long)plVar24 + 0x15) & 1) == 0) &&
           (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)) {
          *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
        }
        plVar24[0x23] =
             CONCAT44(fVar74 + (float)((ulong)plVar24[0x23] >> 0x20),fVar62 + (float)plVar24[0x23]);
        plVar24[0x27] =
             CONCAT44(fVar74 + (float)((ulong)plVar24[0x27] >> 0x20),fVar62 + (float)plVar24[0x27]);
        plVar24[0x26] =
             CONCAT44(fVar74 + *(float *)((long)plVar24 + 0x134),fVar62 + *(float *)(plVar24 + 0x26)
                     );
        plVar24[0x25] =
             CONCAT44(fVar74 + *(float *)((long)plVar24 + 300),fVar62 + *(float *)(plVar24 + 0x25));
      }
    }
LAB_007c37cc:
    uVar41 = *(ulong *)(lVar19 + 0x39b4);
    uVar67 = *(ulong *)(lVar19 + 0x39bc);
    fVar74 = (float)*(undefined8 *)(lVar49 + 0x18);
    fVar75 = (float)((ulong)*(undefined8 *)(lVar49 + 0x18) >> 0x20);
    uVar67 = uVar67 ^ (uVar67 ^ uVar41) &
                      CONCAT44(-(uint)((float)(uVar67 >> 0x20) <= (float)(uVar41 >> 0x20)),
                               -(uint)((float)uVar67 <= (float)uVar41));
    fStack_15c = *(float *)(lVar49 + 0xc);
    local_160 = *(float *)(lVar49 + 8);
    fStack_158 = local_160 + *(float *)(lVar49 + 0x10);
    fStack_154 = fStack_15c + *(float *)(lVar49 + 0x14);
    fVar85 = (float)uVar67;
    fVar83 = fVar74 + fVar85;
    fVar88 = (float)(uVar67 >> 0x20);
    fVar62 = fVar75 + fVar88;
    fVar85 = (fVar74 + (float)*(undefined8 *)(lVar49 + 0x20)) - fVar85;
    fVar88 = (fVar75 + (float)((ulong)*(undefined8 *)(lVar49 + 0x20) >> 0x20)) - fVar88;
    uVar41 = CONCAT44(fVar88,fVar85);
    if ((((uVar52 | (uVar39 & 0x1000000) >> 0x18) == 1) || (fStack_158 - local_160 <= 0.0)) ||
       (fStack_154 - fStack_15c <= 0.0)) {
      lVar51 = plVar24[5];
      lVar51 = NEON_scvtf(CONCAT44((int)(float)((ulong)lVar51 >> 0x20),(int)(float)lVar51),4);
      plVar24[5] = lVar51;
      if ((uVar39 >> 0x18 & 1) == 0) goto LAB_007c38b4;
      lVar51 = 0x3914;
    }
    else {
      fVar74 = *(float *)((long)plVar24 + 0x34);
      if ((*(char *)(DAT_00993190 + 0x5f) != '\0') && ((*(byte *)((long)plVar24 + 0x14) & 1) == 0))
      {
        fVar74 = *(float *)(plVar24 + 0xd);
      }
      uVar68 = plVar24[5];
      fVar75 = (float)(uVar68 >> 0x20);
      uVar67 = CONCAT44(fVar62 - fVar74,fVar83 - *(float *)(plVar24 + 6));
      uVar67 = uVar67 ^ (uVar67 ^ uVar68 ^ (uVar68 ^ uVar41) &
                                           CONCAT44(-(uint)(fVar88 < fVar75),
                                                    -(uint)(fVar85 < (float)uVar68))) &
                        ~CONCAT44(-(uint)(fVar75 < fVar62 - fVar74),
                                  -(uint)((float)uVar68 < fVar83 - *(float *)(plVar24 + 6)));
      uVar67 = NEON_scvtf(CONCAT44((int)(float)(uVar67 >> 0x20),(int)(float)uVar67),4);
      plVar24[5] = uVar67;
LAB_007c38b4:
      if ((uVar39 & 0xc000000) == 0x4000000) {
        lVar51 = 0x391c;
      }
      else {
        lVar51 = 0x38f8;
      }
    }
    fVar74 = *(float *)(lVar19 + lVar51);
    local_c0 = 0;
    uStack_b8 = 0;
    uVar40 = local_1e4 ^ 1 | (uVar39 & 0x1000) >> 0xc;
    *(float *)(plVar24 + 0xc) = fVar74;
    lVar51 = DAT_00993190;
    uVar52 = uVar40 ^ 1;
    if (uVar40 == 0 && uVar37 == 0) {
      uVar52 = (uint)(uVar31 == 0);
    }
    if (bVar18) {
      uVar31 = 1;
      if (*(char *)(lVar19 + 0x5e) != '\0') {
        uVar31 = 2;
      }
    }
    else {
      uVar31 = 0;
    }
    fVar74 = fVar74 + 1.0;
    local_1f0 = uVar39 & 0x3000000;
    fVar75 = *(float *)(lVar19 + 0x3d60) * 1.1;
    fVar64 = fVar74 + *(float *)(lVar19 + 0x3d60) * 0.2;
    if (fVar75 < fVar64) {
      fVar75 = fVar64;
    }
    uVar67 = NEON_fmov(0x3f800000,4);
    fVar64 = (float)uVar67;
    fVar114 = (float)(uVar67 >> 0x20);
    if (((*(char *)((long)plVar24 + 0xcd) == '\0') &&
        (uVar37 = *(uint *)((long)plVar24 + 0x14), (uVar37 & 0x42) == 0)) &&
       ((*(char *)((long)plVar24 + 0xe2) < '\x01' &&
        ((*(char *)((long)plVar24 + 0xe3) < '\x01' && (*(char *)((long)plVar24 + 0xcb) != '\0'))))))
    {
                    /* try { // try from 007c5720 to 008c5723 has its CatchHandler @ 007c5b80 */
      fVar74 = fVar74 + *(float *)(DAT_00993190 + 0x3d60) * 0.2;
      fVar120 = *(float *)(DAT_00993190 + 0x3d60) * 1.35;
      if (fVar120 < fVar74) {
        fVar120 = fVar74;
      }
      fVar74 = 0.0;
      if (uVar31 != 0) {
        fVar74 = (float)(int)((float)(int)fVar120 * 0.75);
      }
      fVar119 = 0.0;
      if (*(char *)(DAT_00993190 + 0x5e) != '\0') {
        fVar119 = 4.0;
      }
      uVar32 = (uint)(*(char *)(DAT_00993190 + 0x5f) == '\0');
      pfVar4 = (float *)(DAT_00993190 + 0x4d70);
      if ((uVar37 & 1) == 0 && uVar32 == 0) {
        fVar62 = fVar62 - *(float *)(plVar24 + 0xd);
      }
      *(undefined4 *)(plVar24 + 0x2e) = 1;
      FUN_007cbc74("#RESIZE");
      if (uVar31 == 0) {
        local_2c8 = 0;
                    /* catch() { ... } // from try @ 007c5310 with catch @ 007c5bd0
                       catch() { ... } // from try @ 007c53a4 with catch @ 007c5bd0
                       catch() { ... } // from try @ 007c5594 with catch @ 007c5bd0
                       catch() { ... } // from try @ 007c5854 with catch @ 007c5bd0
                       catch() { ... } // from try @ 007c5b68 with catch @ 007c5bd0 */
        local_2b0 = 0x7f7fffff7f7fffff;
        local_2a0._0_4_ = 0x7f7fffff;
        local_270 = 3.4028235e+38;
      }
      else {
        fVar120 = -(float)(int)((float)(int)fVar120 * 0.75);
        uVar68 = 0;
        puVar35 = &DAT_001a4f84;
        local_2c8 = 0;
        local_2b0 = 0x7f7fffff7f7fffff;
        local_270 = 3.4028235e+38;
        local_2a0 = 0x7f7fffff;
        do {
          fVar81 = (float)plVar24[5];
          fVar105 = (float)((ulong)plVar24[5] >> 0x20);
          fVar76 = (float)puVar35[-1];
          fVar106 = (float)((ulong)puVar35[-1] >> 0x20);
          fVar81 = fVar81 + fVar76 * ((fVar81 + (float)plVar24[6]) - fVar81);
          fVar105 = fVar105 + fVar106 * ((fVar105 + (float)((ulong)plVar24[6] >> 0x20)) - fVar105);
          fVar82 = (float)*puVar35;
          fVar109 = fVar82 * fVar119;
          fVar103 = (float)((ulong)*puVar35 >> 0x20);
          fVar111 = fVar103 * fVar119;
          fVar65 = fVar81 - fVar109;
          fVar72 = fVar105 - fVar111;
          fVar81 = fVar81 + fVar82 * fVar74;
          fVar105 = fVar105 + fVar103 * fVar74;
          fVar80 = fVar65;
          if (fVar81 < fVar65) {
            fVar80 = fVar81;
            fVar81 = fVar65;
          }
          uVar107 = (ulong)(uint)fVar72;
          fVar65 = fVar72;
          if (fVar105 < fVar72) {
            fVar65 = fVar105;
            fVar105 = fVar72;
          }
          uStack_e8 = CONCAT44(fVar105,fVar81);
          local_f0 = CONCAT44(fVar65,fVar80);
          uVar40 = *(uint *)(plVar24[0x22] + (long)(int)plVar24[0x21] * 4 + -4);
          uVar33 = (uint)uVar68;
          uVar40 = *(uint *)(&DAT_001a4678 + (ulong)((uVar40 ^ uVar33 ^ 0xffffffff) & 0xff) * 4) ^
                   ~uVar40 >> 8;
          uVar40 = *(uint *)(&DAT_001a4678 + (ulong)((uVar40 ^ uVar33 >> 8) & 0xff) * 4) ^
                   uVar40 >> 8;
          uVar40 = *(uint *)(&DAT_001a4678 + (ulong)((uVar40 ^ uVar33 >> 0x10) & 0xff) * 4) ^
                   uVar40 >> 8;
          uVar40 = *(uint *)(&DAT_001a4678 + (ulong)(uVar40 & 0xff ^ uVar33 >> 0x18) * 4) ^
                   uVar40 >> 8 ^ 0xffffffff;
          if (*(uint *)(*plVar24 + 0x4094) == uVar40) {
            FUN_007cba24(uVar40,4,uVar68,0);
          }
          FUN_007c8e04(&local_f0,uVar40,0,8);
                    /* try { // try from 007c5a2c to 008c5a2f has its CatchHandler @ 007c5bb8 */
                    /* try { // try from 007c5a30 to 008c5b03 has its CatchHandler @ 007c5198 */
          FUN_007f6ad4(&local_f0,uVar40,&local_100,&local_170,0x40800);
          if ((char)local_100 != '\0' || (char)local_170 != '\0') {
            uVar63 = 5;
            if ((uVar68 & 1) == 0) {
              uVar63 = 6;
            }
            *(undefined4 *)(lVar51 + 0x4f18) = uVar63;
            if ((char)local_170 != '\0') {
              if (*(char *)(lVar51 + 0x2b1d) == '\0') {
                uVar71 = CONCAT44(-(uint)(fVar106 == 0.0),-(uint)(fVar76 == 0.0));
                    /* try { // try from 007c5b04 to 008c5b13 has its CatchHandler @ 007c5be4 */
                uVar70 = uVar41 ^ (uVar41 ^ 0x7f7fffff7f7fffff) & ~uVar71;
                    /* try { // try from 007c5b28 to 008c5b3f has its CatchHandler @ 007c5b98 */
                fVar80 = fVar109 + fVar76 * (fVar82 * fVar120 - fVar109) +
                         ((float)*(undefined8 *)(lVar51 + 0xf8) -
                         (float)*(undefined8 *)(lVar51 + 0x40c0));
                fVar81 = fVar111 + fVar106 * (fVar103 * fVar120 - fVar111) +
                         ((float)((ulong)*(undefined8 *)(lVar51 + 0xf8) >> 0x20) -
                         (float)((ulong)*(undefined8 *)(lVar51 + 0x40c0) >> 0x20));
                uVar107 = CONCAT44(fVar62,0xff7fffff) ^
                          (CONCAT44(fVar62,0xff7fffff) ^ CONCAT44(0xff7fffff,fVar83)) &
                          CONCAT44(-(uint)((int)(((uint)(fVar106 != 1.0) &
                                                 (uVar37 | uVar32 | (uint)(fVar106 != 0.0))) << 0x1f
                                                ) < 0),
                                   -(uint)((int)((uint)(fVar76 == 1.0) << 0x1f) < 0));
                uVar70 = uVar70 ^ (uVar70 ^ CONCAT44(fVar81,fVar80)) &
                                  ~CONCAT44(-(uint)((float)(uVar70 >> 0x20) < fVar81),
                                            -(uint)((float)uVar70 < fVar80));
                    /* try { // try from 007c5b54 to 008c5b57 has its CatchHandler @ 007c5ba0 */
                uVar70 = uVar70 ^ (uVar70 ^ uVar107) &
                                  CONCAT44(-(uint)(fVar81 < (float)(uVar107 >> 0x20)),
                                           -(uint)(fVar80 < (float)uVar107));
                fVar105 = (float)plVar24[5];
                fVar80 = fVar105 + (float)plVar24[6];
                fVar65 = (float)((ulong)plVar24[5] >> 0x20);
                fVar81 = fVar65 + (float)((ulong)plVar24[6] >> 0x20);
                fVar72 = (float)uVar70;
                fVar105 = fVar105 - fVar72;
                fVar82 = (float)(uVar70 >> 0x20);
                fVar65 = fVar65 - fVar82;
                local_2a0 = CONCAT44(fVar65,fVar105);
                fVar105 = fVar72 + fVar76 * fVar105;
                fVar65 = fVar82 + fVar106 * fVar65;
                    /* try { // try from 007c5b68 to 008c5b6b has its CatchHandler @ 007c5bd0 */
                fVar80 = (fVar80 + fVar76 * (fVar72 - fVar80)) - fVar105;
                fVar81 = (fVar81 + fVar106 * (fVar82 - fVar81)) - fVar65;
                    /* try { // try from 007c5b7c to 008c5b7f has its CatchHandler @ 007c5b80 */
                    /* catch() { ... } // from try @ 007c5720 with catch @ 007c5b80
                       catch() { ... } // from try @ 007c5b7c with catch @ 007c5b80
                       try { // try from 007c5b80 to 008c5c1b has its CatchHandler @ 007c5198 */
                local_270 = (float)FUN_007c9c74(plVar24,CONCAT44(fVar81,fVar80));
                    /* catch() { ... } // from try @ 007c5350 with catch @ 007c5b90 */
                    /* catch() { ... } // from try @ 007c5b28 with catch @ 007c5b98 */
                uVar71 = CONCAT44((float)local_2a0 - fVar81,local_270 - fVar80) & uVar71;
                local_2b0 = CONCAT44(fVar65 - (float)(uVar71 >> 0x20),fVar105 - (float)uVar71);
                    /* catch() { ... } // from try @ 007c5b54 with catch @ 007c5ba0 */
                    /* catch() { ... } // from try @ 007c54b0 with catch @ 007c5ba4 */
              }
              else {
                local_270 = (float)FUN_007c9c74(plVar24,CONCAT44(fVar79,fVar57));
                FUN_007ba9b0(0,0);
                local_2c8 = 3;
                local_2a0 = uVar107;
              }
            }
          }
                    /* catch() { ... } // from try @ 007c5a2c with catch @ 007c5bb8 */
          if (((uVar68 == 0) || ((char)local_170 != '\0')) || ((char)local_100 != '\0')) {
            lVar49 = 0x1e;
            if ((char)local_100 != '\0') {
              lVar49 = 0x1f;
            }
                    /* try { // try from 007c5854 to 008c5857 has its CatchHandler @ 007c5bd0 */
                    /* try { // try from 007c5858 to 008c5a2b has its CatchHandler @ 007c5198 */
            if ((char)local_170 != '\0') {
              lVar49 = 0x20;
            }
            lVar49 = DAT_00993190 + 0x38e8 + lVar49 * 0x10;
            fVar65 = *(float *)(lVar49 + 0xec);
            fVar81 = *(float *)(lVar49 + 0xf8) * *(float *)(DAT_00993190 + 0x38e8);
            fVar72 = *(float *)(lVar49 + 0xf0);
            fVar105 = *(float *)(lVar49 + 0xf4);
            fVar80 = 1.0;
            if (fVar65 <= 1.0) {
              fVar80 = fVar65;
            }
            fVar76 = 0.0;
            if (0.0 <= fVar65) {
              fVar76 = fVar80;
            }
            iVar23 = -(uint)(fVar105 < 0.0);
            iVar100 = -(uint)(fVar81 < 0.0);
            uVar107 = CONCAT44(fVar81,fVar105) ^
                      (CONCAT44(fVar81,fVar105) ^ uVar67) &
                      CONCAT44(-(uint)(fVar114 < fVar81),-(uint)(fVar64 < fVar105));
            fVar80 = 1.0;
            if (fVar72 <= 1.0) {
              fVar80 = fVar72;
            }
            fVar105 = (float)CONCAT13((byte)(uVar107 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                      CONCAT12((byte)(uVar107 >> 0x10) &
                                               ~(byte)((uint)iVar23 >> 0x10),
                                               CONCAT11((byte)(uVar107 >> 8) &
                                                        ~(byte)((uint)iVar23 >> 8),
                                                        (byte)uVar107 & ~(byte)iVar23)));
            fVar81 = 0.0;
            if (0.0 <= fVar72) {
              fVar81 = fVar80;
            }
            uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar107 >> 0x38) &
                                                               ~(byte)((uint)iVar100 >> 0x18),
                                                               CONCAT16((byte)(uVar107 >> 0x30) &
                                                                        ~(byte)((uint)iVar100 >>
                                                                               0x10),
                                                                        CONCAT15((byte)(uVar107 >>
                                                                                       0x28) &
                                                                                 ~(byte)((uint)
                                                  iVar100 >> 8),
                                                  CONCAT14((byte)(uVar107 >> 0x20) & ~(byte)iVar100,
                                                           fVar105)))) >> 0x20) * 255.0 + 0.5),
                                        (int)(fVar105 * 255.0 + 0.5)),0x1800000010,4);
            *(uint *)((long)&local_c0 + uVar68 * 4) =
                 (int)(fVar76 * 255.0 + 0.5) | (int)(fVar81 * 255.0 + 0.5) << 8 | (uint)uVar60 |
                 (uint)((ulong)uVar60 >> 0x20);
          }
          uVar68 = uVar68 + 1;
          puVar35 = puVar35 + 3;
        } while (uVar31 != uVar68);
      }
                    /* catch() { ... } // from try @ 007c5b04 with catch @ 007c5be4 */
      pfVar5 = (float *)(lVar51 + 0x5ebc);
      local_100 = CONCAT44((undefined4)local_2a0,local_270);
      if ((*(byte *)((long)plVar24 + 0x17) & 1) == 0) {
                    /* catch() { ... } // from try @ 007c5c5c with catch @ 007c5c1c */
        uVar33 = 0;
        if (*(char *)(lVar51 + 0x5e) != '\0') {
          uVar33 = 0xf;
        }
      }
      else {
        uVar33 = *(uint *)(plVar24 + 3) >> 1 & 2 | *(uint *)(plVar24 + 3) & 8;
      }
                    /* try { // try from 007c5c48 to 008c5c5b has its CatchHandler @ 007c5cec */
                    /* try { // try from 007c5c5c to 008c5d1b has its CatchHandler @ 007c5c1c */
      fVar120 = (float)(local_2b0 >> 0x20);
      uVar41 = 0;
      uVar54 = 0xffffffff;
      uVar40 = 0xffffffff;
      do {
        uVar53 = (uint)uVar41;
        if ((uVar33 >> (ulong)(uVar53 & 0x1f) & 1) != 0) {
          fVar119 = *(float *)(plVar24 + 5);
          fVar80 = *(float *)((long)plVar24 + 0x2c);
                    /* catch() { ... } // from try @ 007c5c48 with catch @ 007c5cec */
          fVar105 = fVar119 + *(float *)(plVar24 + 6);
          fVar81 = fVar80 + *(float *)((long)plVar24 + 0x34);
          if ((int)uVar53 < 2) {
            fVar72 = fVar74 + fVar80;
            fVar81 = fVar81 - fVar74;
            if (uVar53 == 0) {
                    /* catch() { ... } // from try @ 007c5d58 with catch @ 007c5d1c */
              fVar65 = fVar119 + -4.0;
              fVar119 = fVar119 + 4.0;
            }
            else {
                    /* try { // try from 007c5d48 to 008c5d57 has its CatchHandler @ 007c5e08 */
              fVar65 = fVar105 + -4.0;
              fVar119 = fVar105 + 4.0;
            }
          }
          else {
            fVar65 = fVar74 + fVar119;
            fVar119 = fVar105 - fVar74;
            if (uVar53 == 2) {
              fVar72 = fVar80 + -4.0;
              fVar81 = fVar80 + 4.0;
            }
            else {
              fVar72 = fVar81 + -4.0;
                    /* try { // try from 007c5d58 to 008c5e37 has its CatchHandler @ 007c5d1c */
              fVar81 = fVar81 + 4.0;
            }
          }
          local_f0 = CONCAT44(fVar72,fVar65);
          uStack_e8 = CONCAT44(fVar81,fVar119);
          uVar11 = *(uint *)(plVar24[0x22] + (long)(int)plVar24[0x21] * 4 + -4);
          uVar11 = *(uint *)(&DAT_001a4678 +
                            (ulong)((uVar11 ^ 0xffffffff) & 0xff ^ (uint)(uVar41 | 4)) * 4) ^
                   ~uVar11 >> 8;
          uVar11 = *(uint *)(&DAT_001a4678 + (ulong)(uVar11 & 0xff) * 4) ^ uVar11 >> 8;
          uVar11 = *(uint *)(&DAT_001a4678 + (ulong)(uVar11 & 0xff) * 4) ^ uVar11 >> 8;
          uVar11 = *(uint *)(&DAT_001a4678 + (ulong)(uVar11 & 0xff) * 4) ^ uVar11 >> 8 ^ 0xffffffff;
          if (*(uint *)(*plVar24 + 0x4094) == uVar11) {
            FUN_007cba24(uVar11,4,uVar41 | 4,0);
          }
          FUN_007c8e04(&local_f0,uVar11,0,8);
                    /* catch() { ... } // from try @ 007c5d48 with catch @ 007c5e08 */
          FUN_007f6ad4(&local_f0,uVar11,&local_d0,&local_d8,0x40800);
          if ((char)local_d0 == '\0') {
LAB_007c5e5c:
            if ((char)local_d8 == '\0') goto LAB_007c5cd0;
                    /* try { // try from 007c5e64 to 008c5e73 has its CatchHandler @ 007c5f24 */
            uVar63 = 3;
            if (uVar41 < 2) {
              uVar63 = 4;
            }
                    /* try { // try from 007c5e74 to 008c5f53 has its CatchHandler @ 007c5e38 */
            *(undefined4 *)(lVar51 + 0x4f18) = uVar63;
LAB_007c5e78:
            if (*(char *)(lVar51 + 0x2b1d) != '\0') {
              if ((uVar53 | 2) == 3) {
                uVar63 = FUN_007c9c74(plVar24,CONCAT44(fVar79,fVar57));
                lVar49 = (ulong)(1 < uVar41) * 4;
                local_170 = CONCAT44(fVar119,uVar63);
                local_2c8 = 1 << (ulong)(1 < uVar41) | local_2c8;
                local_d8 = local_d8 & 0xffffffffffffff00;
                *(undefined4 *)((long)&local_100 + lVar49) =
                     *(undefined4 *)((long)&local_170 + lVar49);
                local_d0 = local_d0 & 0xffffffffffffff00;
              }
              FUN_007ba9b0(0,0);
              uVar68 = local_180;
              goto LAB_007c5cb0;
            }
            plVar25 = *(long **)(lVar51 + 0x4068);
            if ((plVar25 == (long *)0x0) ||
               (plVar45 = plVar24, *(int *)(lVar51 + 0x407c) != *(int *)(lVar51 + 0x3f88))) {
LAB_007c5f54:
                    /* catch() { ... } // from try @ 007c5f90 with catch @ 007c5f54 */
              if (*(char *)(lVar51 + 0x40b8) != '\0') goto LAB_007c5f60;
            }
            else {
              do {
                plVar44 = plVar45;
                    /* catch() { ... } // from try @ 007c5e64 with catch @ 007c5f24 */
                plVar45 = (long *)plVar44[0x72];
              } while (plVar44 != (long *)plVar44[0x72]);
              plVar45 = plVar24;
              if (plVar44 != plVar25) {
                do {
                  if (plVar45 == plVar25) goto LAB_007c5f60;
                } while ((plVar45 != plVar44) &&
                        (plVar1 = plVar45 + 0x70, plVar45 = (long *)*plVar1,
                        (long *)*plVar1 != (long *)0x0));
                goto LAB_007c5f54;
              }
LAB_007c5f60:
              *(undefined1 *)(lVar51 + 0x5ecc) = 0;
              *(long *)(lVar51 + 0x5ec4) = uStack_e8;
              *(long *)pfVar5 = local_f0;
            }
                    /* try { // try from 007c5f80 to 008c5f8f has its CatchHandler @ 007c6040 */
            if (((*(byte *)((long)plVar24 + 0x17) & 1) != 0) &&
               (*(long *)pfVar5 != local_f0 || *(long *)(lVar51 + 0x5ec4) != uStack_e8)) {
                    /* try { // try from 007c5f90 to 008c606f has its CatchHandler @ 007c5f54 */
              *(undefined1 *)(lVar51 + 0x5ecc) = 1;
            }
            uVar107 = (ulong)(1 < uVar41);
            lVar49 = uVar107 * 4;
            uVar68 = *(ulong *)((long)&DAT_001a4fe4 + uVar41 * 0x1c);
            uVar71 = *(ulong *)((long)&DAT_001a4fec + uVar41 * 0x1c);
            uVar71 = uVar71 ^ (uVar71 ^ uVar68) &
                              CONCAT44(-(uint)((float)(uVar68 >> 0x20) < (float)(uVar71 >> 0x20)),
                                       -(uint)((float)uVar68 < (float)uVar71));
            fVar119 = (float)plVar24[6];
            fVar72 = (float)uVar71;
            fVar80 = (float)((ulong)plVar24[6] >> 0x20);
            fVar76 = (float)(uVar71 >> 0x20);
            local_170 = CONCAT44(fVar76 * fVar80 + (float)((ulong)plVar24[5] >> 0x20),
                                 fVar72 * fVar119 + (float)plVar24[5]);
            uVar68 = plVar24[5];
            fVar105 = *(float *)(lVar51 + 0xe8 + lVar49);
            fVar65 = *(float *)((ulong)&local_170 | uVar107 << 2);
            fVar81 = (*(float *)(lVar51 + 0xf8 + lVar49) - *(float *)(lVar51 + 0x40c0 + lVar49)) +
                     4.0;
            *(float *)((ulong)&local_180 | uVar107 << 2) = fVar81;
            if (*(char *)(lVar51 + 0x5ecc) == '\0') {
LAB_007c605c:
              bVar21 = false;
            }
            else {
              fVar65 = fVar65 + fVar105;
              *(float *)((ulong)&local_180 | uVar107 << 2) = fVar65;
                    /* catch() { ... } // from try @ 007c5f80 with catch @ 007c6040 */
              if ((fVar105 != 0.0) && (0.0 <= fVar105 == fVar65 <= fVar81)) goto LAB_007c605c;
              bVar21 = true;
            }
            fVar81 = fVar83;
            if (uVar41 != 1) {
              fVar81 = -3.4028235e+38;
            }
            fVar105 = fVar62;
            if (((uVar53 != 3) && (fVar105 = -3.4028235e+38, uVar53 == 2)) &&
               (fVar105 = fVar62, (uVar37 & 1) != 0 || uVar32 != 0)) {
              fVar105 = -3.4028235e+38;
            }
            local_180._0_4_ = (float)uVar68;
            local_180._4_4_ = (float)(uVar68 >> 0x20);
            fVar65 = fVar85;
            if (uVar41 != 0) {
              fVar65 = 3.4028235e+38;
            }
            fVar106 = fVar88;
            if (uVar41 != 2) {
              fVar106 = 3.4028235e+38;
            }
            if ((float)local_180 <= fVar65) {
              fVar65 = (float)local_180;
            }
            if (fVar81 <= (float)local_180) {
              fVar81 = fVar65;
            }
            if (local_180._4_4_ <= fVar106) {
              fVar106 = local_180._4_4_;
            }
            if (fVar105 <= local_180._4_4_) {
              fVar105 = fVar106;
            }
            fVar65 = fVar105;
            if ((uVar37 >> 0x18 & 1) != 0) {
              lVar49 = plVar24[0x70];
              fVar82 = *(float *)(lVar49 + 100);
              uVar11 = *(uint *)(lVar49 + 0x14);
              fVar106 = *(float *)(lVar49 + 0x58);
              if (*(float *)(lVar49 + 0x58) < fVar82) {
                fVar106 = fVar82;
              }
              fVar103 = *(float *)(lVar49 + 0x5c);
              if (*(float *)(lVar49 + 0x5c) < fVar82) {
                fVar103 = fVar82;
              }
              if (uVar41 < 2) {
                if (((uVar11 & 0x8800) == 0) || ((uVar11 >> 3 & 1) != 0)) {
                  fVar105 = *(float *)(lVar49 + 0x218) - fVar106;
                  fVar106 = *(float *)(lVar49 + 0x210) + fVar106;
                  if (fVar81 <= fVar105) {
                    fVar105 = fVar81;
                  }
                  bVar22 = fVar106 <= fVar81;
                  fVar81 = fVar106;
                  if (bVar22) {
                    fVar81 = fVar105;
                  }
                }
              }
              else if ((uVar11 >> 3 & 1) != 0) {
                fVar106 = *(float *)(lVar49 + 0x21c) - fVar103;
                fVar65 = *(float *)(lVar49 + 0x214) + fVar103;
                if (fVar105 <= fVar106) {
                  fVar106 = fVar105;
                }
                if (fVar65 <= fVar105) {
                  fVar65 = fVar106;
                }
              }
            }
            if (!bVar21) {
              fVar119 = fVar119 + (float)local_180;
              fVar80 = fVar80 + local_180._4_4_;
              fVar105 = fVar81 + fVar72 * ((float)local_180 - fVar81);
              fVar120 = fVar65 + (local_180._4_4_ - fVar65) * fVar76;
              fVar106 = (fVar119 + fVar72 * (fVar81 - fVar119)) - fVar105;
              fVar80 = (fVar80 + (fVar65 - fVar80) * fVar76) - fVar120;
              local_180 = uVar68;
              fVar119 = (float)FUN_007c9c74(plVar24,CONCAT44(fVar80,fVar106));
                    /* catch() { ... } // from try @ 007c6ae0 with catch @ 007c614c */
              fVar80 = fVar81 - fVar80;
              local_100 = CONCAT44(fVar81,fVar119);
              fVar119 = fVar119 - fVar106;
              if (fVar72 != 0.0) {
                fVar119 = 0.0;
              }
              if (fVar76 != 0.0) {
                fVar80 = 0.0;
              }
              local_2b0 = (ulong)(uint)(fVar105 - fVar119);
              fVar120 = fVar120 - fVar80;
              uVar68 = local_180;
            }
          }
          else {
            fVar119 = 0.04;
            if (*(float *)(lVar51 + 0x40a0) <= 0.04) {
              local_d0 = local_d0 & 0xffffffffffffff00;
              fVar119 = 0.04;
              goto LAB_007c5e5c;
            }
                    /* catch() { ... } // from try @ 007c5e74 with catch @ 007c5e38 */
            uVar63 = 3;
            if (uVar41 < 2) {
              uVar63 = 4;
            }
            *(undefined4 *)(lVar51 + 0x4f18) = uVar63;
            uVar68 = local_180;
            if ((char)local_d8 != '\0') goto LAB_007c5e78;
          }
LAB_007c5cb0:
          local_180 = uVar68;
          if ((char)local_d0 != '\0') {
            uVar54 = uVar53;
          }
          if ((char)local_d8 != '\0') {
            uVar40 = uVar53;
          }
        }
LAB_007c5cd0:
        lVar49 = DAT_00993190;
        uVar89 = (undefined1)uVar54;
        uVar41 = uVar41 + 1;
      } while (uVar41 != 4);
      *(int *)(*(long *)(DAT_00993190 + 0x4040) + 0x108) =
           *(int *)(*(long *)(DAT_00993190 + 0x4040) + 0x108) + -1;
      *(undefined4 *)(plVar24 + 0x2e) = 0;
      if ((*(long *)(lVar51 + 0x4d40) != 0) &&
         (*(long **)(*(long *)(lVar51 + 0x4d40) + 0x390) == plVar24)) {
        if (*(int *)(lVar51 + 0x4ba8) == 3) {
          fVar57 = *(float *)(lVar49 + 0x2908);
          fVar79 = *(float *)(lVar49 + 0x28f8);
          lVar42 = 0x2928;
          lVar46 = 0x2918;
LAB_007c6294:
          fVar57 = fVar57 - fVar79;
                    /* try { // try from 007c6298 to 008c62a3 has its CatchHandler @ 007c6af4 */
          fVar79 = *(float *)(lVar49 + lVar42) - *(float *)(lVar49 + lVar46);
        }
        else {
          fVar57 = 0.0;
          fVar79 = 0.0;
          if ((*(int *)(lVar51 + 0x4ba8) == 2) && (*(char *)(lVar51 + 0x115) != '\0')) {
            fVar57 = *(float *)(lVar49 + 0x2148);
            fVar79 = *(float *)(lVar49 + 0x2138);
            lVar42 = 0x2168;
            lVar46 = 0x2158;
            goto LAB_007c6294;
          }
        }
        if ((fVar57 != 0.0) || (fVar79 != 0.0)) {
          fVar85 = *(float *)(lVar51 + 0x50);
          if (*(float *)(lVar51 + 0x54) <= *(float *)(lVar51 + 0x50)) {
            fVar85 = *(float *)(lVar51 + 0x54);
          }
          fVar85 = *(float *)(lVar51 + 0x18) * 600.0 * fVar85;
          fVar57 = *pfVar4 + fVar57 * fVar85;
          fVar79 = *(float *)(lVar51 + 0x4d74) + fVar79 * fVar85;
          *pfVar4 = fVar57;
          *(float *)(lVar51 + 0x4d74) = fVar79;
          fVar85 = *(float *)(plVar24 + 5);
          fVar119 = *(float *)((long)plVar24 + 0x2c);
          fVar88 = *(float *)(plVar24 + 6);
          fVar80 = *(float *)((long)plVar24 + 0x34);
          *(undefined1 *)(lVar51 + 0x4d60) = 0;
          *(undefined1 *)(lVar51 + 0x4bbb) = 1;
          fVar88 = (fVar83 - fVar85) - fVar88;
          fVar80 = (fVar62 - fVar119) - fVar80;
          if (fVar57 < fVar88) {
            fVar57 = fVar88;
          }
          if (fVar79 < fVar80) {
            fVar79 = fVar80;
          }
          *pfVar4 = fVar57;
          *(float *)(lVar51 + 0x4d74) = fVar79;
          uVar63 = FUN_007b56a4(0x3f800000,0x20);
          local_c0 = CONCAT44(local_c0._4_4_,uVar63);
          if ((int)fVar57 != 0 || (int)fVar79 != 0) {
            fVar62 = (float)(int)fVar57;
            fVar79 = (float)(int)fVar79;
            fVar57 = *(float *)((long)plVar24 + 0x3c) + fVar79;
            uVar63 = FUN_007c9c74(plVar24,CONCAT44(fVar57,*(float *)(plVar24 + 7) + fVar62));
            local_100 = CONCAT44(fVar57,uVar63);
            fVar57 = *(float *)(lVar51 + 0x4d74);
            *pfVar4 = *pfVar4 - fVar62;
            *(float *)(lVar51 + 0x4d74) = fVar57 - fVar79;
          }
        }
      }
      fVar62 = *(float *)(plVar24 + 7);
      fVar57 = fVar62;
      if (((float)local_100 != 3.4028235e+38) &&
         ((*(float *)(plVar24 + 6) != (float)local_100 || (fVar62 != (float)local_100)))) {
        *(float *)(plVar24 + 7) = (float)local_100;
        *(float *)(plVar24 + 6) = (float)local_100;
        fVar57 = (float)local_100;
      }
      fVar83 = *(float *)((long)plVar24 + 0x3c);
      fVar79 = fVar83;
                    /* try { // try from 007c6400 to 008c640b has its CatchHandler @ 007c6af0 */
      if ((local_100._4_4_ != 3.4028235e+38) &&
         ((*(float *)((long)plVar24 + 0x34) != local_100._4_4_ || (fVar83 != local_100._4_4_)))) {
        *(float *)((long)plVar24 + 0x3c) = local_100._4_4_;
        *(float *)((long)plVar24 + 0x34) = local_100._4_4_;
        fVar79 = local_100._4_4_;
      }
      fVar85 = *(float *)(plVar24 + 5);
      fVar119 = *(float *)((long)plVar24 + 0x2c);
      fVar88 = fVar85;
      if (((float)local_2b0 != 3.4028235e+38) &&
         (fVar80 = (float)(int)(float)local_2b0, fVar85 != fVar80)) {
        *(float *)(plVar24 + 5) = fVar80;
        fVar88 = fVar80;
      }
      fVar80 = fVar119;
      if ((fVar120 != 3.4028235e+38) && (fVar120 = (float)(int)fVar120, fVar119 != fVar120)) {
        *(float *)((long)plVar24 + 0x2c) = fVar120;
        fVar80 = fVar120;
      }
      if (((((fVar85 != fVar88) || (fVar119 != fVar80)) || (fVar62 != fVar57)) || (fVar83 != fVar79)
          ) && (((*(byte *)((long)plVar24 + 0x15) & 1) == 0 &&
                (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)))) {
        *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
      }
      if (uVar40 != 0xffffffff) {
        fVar57 = *(float *)((long)plVar24 + 0x2c);
        fVar83 = fVar88 + *(float *)(plVar24 + 6);
        fVar79 = fVar57 + *(float *)((long)plVar24 + 0x34);
        fVar62 = 0.0;
        if ((int)uVar40 < 2) {
          if (uVar40 == 0) {
            fVar85 = fVar88 + -4.0;
            fVar120 = fVar88 + 4.0;
            fVar57 = fVar74 + fVar57;
            uVar90 = SUB41(fVar57,0);
            uVar92 = (undefined1)((uint)fVar57 >> 8);
            uVar94 = (undefined1)((uint)fVar57 >> 0x10);
            uVar96 = (undefined1)((uint)fVar57 >> 0x18);
            fVar62 = fVar79 - fVar74;
          }
          else {
            fVar120 = 0.0;
            uVar90 = 0;
            uVar92 = 0;
            uVar94 = 0;
            uVar96 = 0;
            fVar85 = 0.0;
            if (uVar40 == 1) {
              fVar85 = fVar83 + -4.0;
              fVar120 = fVar83 + 4.0;
              fVar57 = fVar74 + fVar57;
              uVar90 = SUB41(fVar57,0);
              uVar92 = (undefined1)((uint)fVar57 >> 8);
              uVar94 = (undefined1)((uint)fVar57 >> 0x10);
              uVar96 = (undefined1)((uint)fVar57 >> 0x18);
              fVar62 = fVar79 - fVar74;
            }
          }
        }
        else if (uVar40 == 2) {
          fVar85 = fVar74 + fVar88;
          fVar120 = fVar83 - fVar74;
          fVar62 = fVar57 + -4.0;
          uVar90 = SUB41(fVar62,0);
          uVar92 = (undefined1)((uint)fVar62 >> 8);
          uVar94 = (undefined1)((uint)fVar62 >> 0x10);
          uVar96 = (undefined1)((uint)fVar62 >> 0x18);
          fVar62 = fVar57 + 4.0;
        }
        else {
          fVar120 = 0.0;
          uVar90 = 0;
          uVar92 = 0;
          uVar94 = 0;
          uVar96 = 0;
                    /* try { // try from 007c6548 to 008c654b has its CatchHandler @ 007c6ae4 */
          fVar85 = 0.0;
          if (uVar40 == 3) {
            fVar85 = fVar74 + fVar88;
            fVar120 = fVar83 - fVar74;
            fVar57 = fVar79 + -4.0;
            uVar90 = SUB41(fVar57,0);
            uVar92 = (undefined1)((uint)fVar57 >> 8);
            uVar94 = (undefined1)((uint)fVar57 >> 0x10);
            uVar96 = (undefined1)((uint)fVar57 >> 0x18);
            fVar62 = fVar79 + 4.0;
          }
        }
        *pfVar5 = fVar85;
        *(uint *)(lVar51 + 0x5ec0) = CONCAT13(uVar96,CONCAT12(uVar94,CONCAT11(uVar92,uVar90)));
        *(float *)(lVar51 + 0x5ec4) = fVar120;
        *(float *)(lVar51 + 0x5ec8) = fVar62;
      }
      if ((local_2c8 != 0) && (uVar50 = uVar50 | local_2c8, local_2c8 != 1)) {
        local_218 = 1;
      }
    }
    else {
      uVar40 = 0xffffffff;
      uVar89 = 0xff;
    }
    fVar57 = *(float *)((long)plVar24 + 0x7c);
    *(undefined1 *)((long)plVar24 + 0xd6) = uVar89;
    *(char *)((long)plVar24 + 0xd7) = (char)uVar40;
    if (*(char *)((long)plVar24 + 0xcd) == '\0') {
      fVar62 = 0.0;
      fVar74 = 0.0;
      if (uVar29 == 0) {
        fVar62 = (float)plVar24[0xb];
        fVar74 = (float)((ulong)plVar24[0xb] >> 0x20);
        fVar62 = fVar62 + fVar62 + (float)plVar24[8];
        fVar74 = fVar74 + fVar74 + (float)((ulong)plVar24[8] >> 0x20);
      }
      fVar79 = *(float *)(plVar24 + 7);
      if ((uVar50 & 1) == 0) {
        fVar79 = fVar104 + (*(float *)(plVar24 + 0x43) - *(float *)(plVar24 + 0x42));
      }
      fVar104 = *(float *)((long)plVar24 + 0x3c) - (*(float *)((long)plVar24 + 0x74) + fVar57);
      if (local_218 == 0) {
        fVar104 = fVar108 + (*(float *)((long)plVar24 + 0x21c) - *(float *)((long)plVar24 + 0x214));
      }
      if ((uVar39 >> 0xe & 1) == 0) {
        bVar22 = (uVar39 & 8) == 0;
        bVar21 = bVar22 && fVar104 < fVar74;
        *(bool *)((long)plVar24 + 0xc9) = bVar21;
        if ((uVar39 >> 0xf & 1) == 0) {
          if (bVar21) goto LAB_007c3b24;
          uVar89 = 0;
          uVar90 = 0;
          uVar92 = 0;
          uVar94 = 0;
LAB_007c3b2c:
          if ((fVar62 <= fVar79 - (float)CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar90,uVar89))))
             || ((uVar39 >> 3 & 1) != 0)) {
            uVar50 = 0;
            *(undefined1 *)(plVar24 + 0x19) = 0;
          }
          else {
            uVar50 = (uVar39 & 0x800) >> 0xb;
            bVar22 = bVar21;
            if ((uVar39 & 0x800) == 0) {
              bVar22 = true;
            }
            *(char *)(plVar24 + 0x19) = (char)uVar50;
            if (!bVar22) {
              uVar37 = 0;
              goto LAB_007c3b74;
            }
          }
        }
        else {
          uVar50 = 1;
          *(undefined1 *)(plVar24 + 0x19) = 1;
          if (!bVar22 || fVar104 >= fVar74) {
            uVar37 = uVar39 & 8;
LAB_007c3b74:
            uVar50 = 1;
            bVar21 = fVar104 - *(float *)(lVar19 + 0x395c) < fVar74 && uVar37 == 0;
            *(bool *)((long)plVar24 + 0xc9) = bVar21;
          }
        }
        if (bVar21) goto LAB_007c3ba4;
        fVar62 = 0.0;
      }
      else {
        uVar50 = 1;
        *(undefined1 *)((long)plVar24 + 0xc9) = 1;
        if ((uVar39 >> 0xf & 1) == 0) {
LAB_007c3b24:
          uVar63 = *(undefined4 *)(lVar19 + 0x395c);
          uVar89 = (undefined1)uVar63;
          uVar90 = (undefined1)((uint)uVar63 >> 8);
          uVar92 = (undefined1)((uint)uVar63 >> 0x10);
          uVar94 = (undefined1)((uint)uVar63 >> 0x18);
          bVar21 = true;
          goto LAB_007c3b2c;
        }
        *(undefined1 *)(plVar24 + 0x19) = 1;
LAB_007c3ba4:
        fVar62 = *(float *)(lVar19 + 0x395c);
      }
      if (uVar50 == 0) {
        fVar74 = 0.0;
      }
      else {
        fVar74 = *(float *)(lVar19 + 0x395c);
      }
      fVar57 = fVar57 + fVar74;
      *(float *)(plVar24 + 0x18) = fVar62;
      *(float *)((long)plVar24 + 0xc4) = fVar74;
      uVar41 = CONCAT44(fVar62 + *(float *)(plVar24 + 0xf),*(float *)((long)plVar24 + 0x74));
      *(float *)(plVar24 + 0xf) = fVar62 + *(float *)(plVar24 + 0xf);
      *(float *)((long)plVar24 + 0x7c) = fVar57;
    }
    else {
      uVar41 = *(ulong *)((long)plVar24 + 0x74);
    }
    auVar77._8_8_ = 0;
    auVar77._0_8_ = uVar41;
                    /* try { // try from 007c3bdc to 008c3be3 has its CatchHandler @ 007c3c78 */
                    /* try { // try from 007c3be4 to 008c3c9f has its CatchHandler @ 007c3aa4 */
    if (local_1f0 == 0x3000000) {
      bVar18 = true;
    }
    pfVar4 = &local_160;
    if (!bVar18) {
      pfVar4 = (float *)(lVar34 + 0x250);
    }
    uStack_168 = *(undefined8 *)(pfVar4 + 2);
    local_170 = *(undefined8 *)pfVar4;
    fVar62 = *(float *)((long)plVar24 + 100);
    pfVar4 = (float *)(plVar24 + 5);
    fStack_178 = *pfVar4;
    fStack_174 = *(float *)((long)plVar24 + 0x2c);
    local_180 = *(ulong *)pfVar4;
    auVar112 = NEON_ext(ZEXT416(*(uint *)(plVar24 + 0xe)),ZEXT416(*(uint *)(plVar24 + 0xe)),4,1);
    fVar74 = (float)local_170;
    fVar79 = (float)((ulong)local_170 >> 0x20);
    fVar104 = (float)uStack_168;
    fVar108 = (float)((ulong)uStack_168 >> 0x20);
    pfVar5 = (float *)((long)plVar24 + 100);
    if ((uVar39 & 0x401) != 1) {
      pfVar5 = (float *)(lVar19 + 0x3930);
    }
    auVar77 = NEON_ext(auVar112,auVar77,0xc,1);
    fVar83 = fStack_178;
    if (fStack_178 < fVar74) {
      fVar83 = fVar74;
    }
    auVar112._0_12_ = auVar77._0_12_;
    auVar112._12_4_ = fVar57;
    fVar85 = (float)plVar24[6];
    fVar119 = fStack_178 + fVar85;
    fVar120 = fStack_174 + (float)((ulong)plVar24[6] >> 0x20);
    fVar88 = fStack_174;
    if (fStack_174 < fVar79) {
      fVar88 = fVar79;
    }
    *(float *)(plVar24 + 0x40) = fVar83;
                    /* catch() { ... } // from try @ 007c3bdc with catch @ 007c3c78 */
    *(float *)((long)plVar24 + 0x204) = fVar88;
    fVar83 = (float)*(long *)pfVar4 + auVar77._0_4_;
    fVar80 = (float)((ulong)*(long *)pfVar4 >> 0x20);
    fVar88 = fVar80 + auVar77._4_4_;
    auVar16._4_8_ = auVar112._8_8_;
    auVar16._0_4_ = fVar80 - auVar77._4_4_;
    auVar78._0_8_ = auVar16._0_8_ << 0x20;
    auVar78._8_4_ = fVar119 - auVar77._8_4_;
    auVar78._12_4_ = fVar120 - fVar57;
    if (fVar104 <= fVar119) {
      fVar119 = fVar104;
    }
    if (fVar108 <= fVar120) {
      fVar120 = fVar108;
    }
    *(float *)(plVar24 + 0x41) = fVar119;
    *(float *)((long)plVar24 + 0x20c) = fVar120;
    plVar24[0x43] = auVar78._8_8_;
    plVar24[0x42] = CONCAT44(fVar88,fVar83);
    fVar57 = (auVar78._8_4_ + 0.5) - fVar62;
    fVar120 = (auVar78._12_4_ + 0.5) - fVar62;
    fVar62 = fVar83 + 0.5 + fVar62;
    fVar119 = fVar88 + 0.5 + *pfVar5;
    auVar86._0_4_ = (int)fVar62;
    auVar86._4_4_ = (int)fVar119;
    auVar86._8_4_ = (int)fVar57;
    auVar86._12_4_ = (int)fVar120;
    iVar115 = -(uint)(0.0 <= fVar62);
    iVar116 = -(uint)(0.0 <= fVar119);
    iVar117 = -(uint)(0.0 <= fVar57);
    iVar118 = -(uint)(0.0 <= fVar120);
    auVar77 = NEON_scvtf(auVar86,4);
    iVar23 = -(uint)(fVar62 == auVar77._0_4_);
    iVar100 = -(uint)(fVar119 == auVar77._4_4_);
    iVar101 = -(uint)(fVar57 == auVar77._8_4_);
    iVar102 = -(uint)(fVar120 == auVar77._12_4_);
    iVar23 = CONCAT13(~(byte)((uint)iVar115 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar115 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar115 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                        ~(byte)iVar115 & ~(byte)iVar23)));
    auVar97._0_8_ =
         CONCAT17(~(byte)((uint)iVar116 >> 0x18) & ~(byte)((uint)iVar100 >> 0x18),
                  CONCAT16(~(byte)((uint)iVar116 >> 0x10) & ~(byte)((uint)iVar100 >> 0x10),
                           CONCAT15(~(byte)((uint)iVar116 >> 8) & ~(byte)((uint)iVar100 >> 8),
                                    CONCAT14(~(byte)iVar116 & ~(byte)iVar100,iVar23))));
    auVar97[8] = ~(byte)iVar117 & ~(byte)iVar101;
    auVar97[9] = ~(byte)((uint)iVar117 >> 8) & ~(byte)((uint)iVar101 >> 8);
    auVar97[10] = ~(byte)((uint)iVar117 >> 0x10) & ~(byte)((uint)iVar101 >> 0x10);
    auVar97[0xb] = ~(byte)((uint)iVar117 >> 0x18) & ~(byte)((uint)iVar101 >> 0x18);
    auVar98[0xc] = ~(byte)iVar118 & ~(byte)iVar102;
    auVar98._0_12_ = auVar97;
    auVar98[0xd] = ~(byte)((uint)iVar118 >> 8) & ~(byte)((uint)iVar102 >> 8);
    auVar98[0xe] = ~(byte)((uint)iVar118 >> 0x10) & ~(byte)((uint)iVar102 >> 0x10);
    auVar98[0xf] = ~(byte)((uint)iVar118 >> 0x18) & ~(byte)((uint)iVar102 >> 0x18);
    auVar87._0_4_ = iVar23 + auVar86._0_4_;
    auVar87._4_4_ = (int)((ulong)auVar97._0_8_ >> 0x20) + auVar86._4_4_;
    auVar87._8_4_ = auVar97._8_4_ + auVar86._8_4_;
    auVar87._12_4_ = auVar98._12_4_ + auVar86._12_4_;
    auVar77 = NEON_scvtf(auVar87,4);
    auVar99._0_4_ = -(uint)(fVar104 < auVar77._0_4_);
    auVar99._4_4_ = -(uint)(fVar108 < auVar77._4_4_);
    auVar99._8_4_ = -(uint)(fVar104 < auVar77._8_4_);
    auVar99._12_4_ = -(uint)(fVar108 < auVar77._12_4_);
    auVar113._0_8_ = CONCAT44(-(uint)(auVar77._4_4_ < fVar79),-(uint)(auVar77._0_4_ < fVar74));
    auVar113._8_4_ = -(uint)(auVar77._8_4_ < fVar74);
    auVar113._12_4_ = -(uint)(auVar77._12_4_ < fVar79);
    auVar15._8_4_ = fVar104;
    auVar15._0_8_ = uStack_168;
    auVar15._12_4_ = fVar108;
    auVar77 = auVar77 ^ (auVar77 ^ auVar15) & auVar99;
    fStack_178 = fStack_178 + *(float *)(plVar24 + 7);
    fStack_174 = fStack_174 + *(float *)(plVar24 + 0xd);
    auVar84._8_8_ = auVar113._8_8_;
    auVar84._0_8_ = auVar113._0_8_;
    auVar14._8_4_ = fVar74;
    auVar14._0_8_ = local_170;
    auVar14._12_4_ = fVar79;
    auVar77 = auVar77 ^ (auVar77 ^ auVar14) & auVar84;
    plVar24[0x45] = auVar77._8_8_;
    plVar24[0x44] = auVar77._0_8_;
    if ((((uVar39 >> 6 & 1) != 0) || (fVar85 <= 0.0)) || ((uVar39 >> 0x19 & 1) != 0)) {
      fVar85 = *(float *)(lVar19 + 0x3d60) * 16.0;
    }
    else {
      fVar85 = fVar85 * 0.65;
    }
    fVar74 = (*(float *)(plVar24 + 8) + *(float *)(plVar24 + 0xb) * 2.0) - (auVar78._8_4_ - fVar83);
    fVar62 = (*(float *)((long)plVar24 + 0x44) + *(float *)((long)plVar24 + 0x5c) * 2.0) -
             (auVar78._12_4_ - fVar88);
    fVar57 = 0.0;
    if (0.0 < fVar74) {
      fVar57 = fVar74;
    }
    *(float *)(plVar24 + 0x50) = (float)(int)fVar85;
    fVar74 = 0.0;
    if (0.0 < fVar62) {
      fVar74 = fVar62;
    }
    *(float *)(plVar24 + 0x14) = fVar57;
    *(float *)((long)plVar24 + 0xa4) = fVar74;
    uVar63 = FUN_007ca364(plVar24);
    *(undefined4 *)(plVar24 + 0x13) = uVar63;
    *(float *)((long)plVar24 + 0x9c) = fVar57;
    plVar24[0x10] = 0;
    plVar24[0x15] = 0x7f7fffff7f7fffff;
    FUN_007d8064(plVar24[0x56],*(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x3d58) + 0x40) + 8));
    lVar49 = *(long *)(DAT_00993190 + 0x4040);
    *(undefined1 *)(lVar49 + 0xcc) = 1;
    FUN_007d7d60(*(undefined8 *)(lVar49 + 0x2b0),&local_170,(ulong)&local_170 | 8,0);
    bVar21 = false;
    lVar51 = *(long *)(*(long *)(lVar49 + 0x2b0) + 0xa0) +
             (long)*(int *)(*(long *)(lVar49 + 0x2b0) + 0x98) * 0x10;
    uVar60 = *(undefined8 *)(lVar51 + -0x10);
    *(undefined8 *)(lVar49 + 600) = *(undefined8 *)(lVar51 + -8);
    *(undefined8 *)(lVar49 + 0x250) = uVar60;
    if (!bVar18) {
      if (((int)*(uint *)(lVar34 + 0x1a8) < 2) ||
         (lVar51 = *(long *)(*(long *)(lVar34 + 0x1b0) + (ulong)*(uint *)(lVar34 + 0x1a8) * 8 +
                            -0x10), lVar51 == 0)) {
        bVar22 = false;
      }
      else {
        bVar22 = false;
        if ((*(float *)((long)plVar24 + 0x2c) <
             *(float *)(lVar51 + 0x2c) + *(float *)(lVar51 + 0x34)) &&
           (*(float *)(lVar51 + 0x2c) <
            *(float *)((long)plVar24 + 0x2c) + *(float *)((long)plVar24 + 0x34))) {
          if (*(float *)(plVar24 + 5) < *(float *)(lVar51 + 0x28) + *(float *)(lVar51 + 0x30)) {
            bVar22 = *(float *)(lVar51 + 0x28) < *(float *)(plVar24 + 5) + *(float *)(plVar24 + 6);
          }
        }
      }
      bVar21 = false;
      if (((*(int *)(*(long *)((int *)plVar24[0x56] + 2) + (long)*(int *)plVar24[0x56] * 0x38 +
                    -0x18) == 0) && (*(int *)(*(long *)(lVar34 + 0x2b0) + 0x20) != 0)) && (!bVar22))
      {
        bVar21 = true;
        plVar24[0x56] = *(long *)(lVar34 + 0x2b0);
      }
    }
    lVar51 = DAT_00993190;
    lVar49 = *(long *)(lVar19 + 0x4d40);
    if (lVar49 == 0) {
      lVar49 = *(long *)(lVar19 + 0x4b60);
      if (uVar52 != 0) goto LAB_007c3ee4;
LAB_007c3efc:
      if (lVar49 == 0) {
        bVar22 = false;
      }
      else {
        bVar22 = plVar24[0x74] == *(long *)(lVar49 + 0x3a0);
      }
    }
    else {
      if (uVar52 == 0) goto LAB_007c3efc;
LAB_007c3ee4:
      bVar22 = true;
    }
    fVar57 = *(float *)(plVar24 + 0xc);
    fVar62 = *(float *)((long)plVar24 + 100);
    uVar50 = *(uint *)((long)plVar24 + 0x14);
    pbVar27 = (byte *)(DAT_00993190 + 0x4a48);
    *(undefined1 *)((long)plVar24 + 0xcf) = 0;
    if (*(char *)((long)plVar24 + 0xcd) == '\0') {
      if ((uVar50 >> 7 & 1) == 0) {
        lVar49 = 2;
        if ((uVar50 & 0x1000000) != 0) {
          lVar49 = 3;
        }
        if ((uVar50 & 0x6000000) != 0) {
          lVar49 = 4;
        }
        lVar49 = lVar51 + 0x38e8 + lVar49 * 0x10;
        uVar41 = *(ulong *)(lVar49 + 0xf0);
        fVar79 = *(float *)(lVar49 + 0xec);
        fVar74 = (float)(uVar41 >> 0x20);
        iVar23 = -(uint)((float)uVar41 < 0.0);
        iVar100 = -(uint)(fVar74 < 0.0);
        uVar89 = 0;
        uVar90 = 0;
        uVar92 = 0x80;
        uVar94 = 0x3f;
        if (fVar79 <= 1.0) {
          uVar89 = SUB41(fVar79,0);
          uVar90 = (undefined1)((uint)fVar79 >> 8);
          uVar92 = (undefined1)((uint)fVar79 >> 0x10);
          uVar94 = (undefined1)((uint)fVar79 >> 0x18);
        }
        uVar41 = uVar41 ^ (uVar41 ^ uVar67) &
                          CONCAT44(-(uint)(fVar114 < fVar74),-(uint)(fVar64 < (float)uVar41));
        fVar74 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                 CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                          CONCAT11((byte)(uVar41 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                                   (byte)uVar41 & ~(byte)iVar23)));
        fVar104 = *(float *)(lVar49 + 0xf8) * *(float *)(lVar51 + 0x38e8);
        uVar96 = 0;
        uVar91 = 0;
        uVar93 = 0;
        uVar95 = 0;
        if (0.0 <= fVar79) {
          uVar96 = uVar89;
          uVar91 = uVar90;
          uVar93 = uVar92;
          uVar95 = uVar94;
        }
        uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                           ~(byte)((uint)iVar100 >> 0x18),
                                                           CONCAT16((byte)(uVar41 >> 0x30) &
                                                                    ~(byte)((uint)iVar100 >> 0x10),
                                                                    CONCAT15((byte)(uVar41 >> 0x28)
                                                                             & ~(byte)((uint)iVar100
                                                                                      >> 8),
                                                                             CONCAT14((byte)(uVar41 
                                                  >> 0x20) & ~(byte)iVar100,fVar74)))) >> 0x20) *
                                          255.0 + 0.5),(int)(fVar74 * 255.0 + 0.5)),0x1000000008,4);
        fVar74 = 1.0;
        if (fVar104 <= 1.0) {
          fVar74 = fVar104;
        }
        fVar79 = 0.0;
        if (0.0 <= fVar104) {
          fVar79 = fVar74;
        }
        uVar37 = (uint)uVar60 |
                 (int)((float)CONCAT13(uVar95,CONCAT12(uVar93,CONCAT11(uVar91,uVar96))) * 255.0 +
                      0.5) | (uint)((ulong)uVar60 >> 0x20);
        if ((*pbVar27 >> 6 & 1) == 0) {
          uVar37 = uVar37 | (int)(fVar79 * 255.0 + 0.5) << 0x18;
        }
        else {
          fVar79 = *(float *)(lVar51 + 0x4aa8);
          fVar74 = 1.0;
          if (fVar79 <= 1.0) {
            fVar74 = fVar79;
          }
          fVar104 = 0.0;
          if (0.0 <= fVar79) {
            fVar104 = fVar74;
          }
          uVar37 = uVar37 & 0xffffff | (int)(fVar104 * 255.0 + 0.5) << 0x18;
        }
        uVar63 = 0xc0;
        if ((uVar50 & 1) != 0) {
          uVar63 = 0;
        }
        fVar79 = (float)((ulong)plVar24[5] >> 0x20);
        fVar74 = (float)plVar24[5];
        local_100 = CONCAT44(fVar79 + (float)((ulong)plVar24[6] >> 0x20),fVar74 + (float)plVar24[6])
        ;
        local_f0 = CONCAT44(*(float *)(plVar24 + 0xd) + fVar79,fVar74 + 0.0);
        FUN_007da43c(fVar57,plVar24[0x56],&local_f0,&local_100,uVar37,uVar63);
      }
      if ((uVar50 & 1) == 0) {
        lVar49 = 0xb0;
        if (!bVar22) {
          lVar49 = 0xa0;
        }
        lVar49 = DAT_00993190 + 0x38e8 + lVar49;
        fVar104 = *(float *)(lVar49 + 0xf4);
        fVar108 = *(float *)(lVar49 + 0xec);
        fVar83 = *(float *)(lVar49 + 0xf0);
        fVar79 = *(float *)(lVar49 + 0xf8) * *(float *)(DAT_00993190 + 0x38e8);
        fVar74 = 1.0;
        if (fVar108 <= 1.0) {
          fVar74 = fVar108;
        }
        iVar23 = -(uint)(fVar104 < 0.0);
        iVar100 = -(uint)(fVar79 < 0.0);
        fVar85 = 0.0;
        if (0.0 <= fVar108) {
          fVar85 = fVar74;
        }
        uVar41 = CONCAT44(fVar79,fVar104) ^
                 (CONCAT44(fVar79,fVar104) ^ uVar67) &
                 CONCAT44(-(uint)(fVar114 < fVar79),-(uint)(fVar64 < fVar104));
        fVar74 = 1.0;
        if (fVar83 <= 1.0) {
          fVar74 = fVar83;
        }
        fVar104 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                  CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                           CONCAT11((byte)(uVar41 >> 8) & ~(byte)((uint)iVar23 >> 8)
                                                    ,(byte)uVar41 & ~(byte)iVar23)));
        fVar79 = 0.0;
        if (0.0 <= fVar83) {
          fVar79 = fVar74;
        }
        uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                           ~(byte)((uint)iVar100 >> 0x18),
                                                           CONCAT16((byte)(uVar41 >> 0x30) &
                                                                    ~(byte)((uint)iVar100 >> 0x10),
                                                                    CONCAT15((byte)(uVar41 >> 0x28)
                                                                             & ~(byte)((uint)iVar100
                                                                                      >> 8),
                                                                             CONCAT14((byte)(uVar41 
                                                  >> 0x20) & ~(byte)iVar100,fVar104)))) >> 0x20) *
                                          255.0 + 0.5),(int)(fVar104 * 255.0 + 0.5)),0x1800000010,4)
        ;
        FUN_007da43c(fVar57,plVar24[0x56],&local_180,&fStack_178,
                     (int)(fVar85 * 255.0 + 0.5) | (int)(fVar79 * 255.0 + 0.5) << 8 | (uint)uVar60 |
                     (uint)((ulong)uVar60 >> 0x20),0x30);
      }
      if ((uVar50 >> 10 & 1) != 0) {
        fVar83 = *(float *)(plVar24 + 5);
        fVar104 = *(float *)((long)plVar24 + 0x2c);
        fVar74 = fVar104 + *(float *)(plVar24 + 0xd);
        fVar108 = fVar104 + *(float *)((long)plVar24 + 0x34);
        fVar79 = fVar74 + *(float *)((long)plVar24 + 0x6c);
        if (fVar74 < fVar104) {
          fVar74 = fVar104;
        }
        fVar85 = *(float *)(DAT_00993190 + 0x3ab0) * *(float *)(DAT_00993190 + 0x38e8);
        fVar104 = fVar83 + *(float *)(plVar24 + 7);
        if (fVar83 + *(float *)(plVar24 + 6) <= fVar83 + *(float *)(plVar24 + 7)) {
          fVar104 = fVar83 + *(float *)(plVar24 + 6);
        }
        fVar88 = *(float *)(DAT_00993190 + 0x3aa4);
        fVar120 = *(float *)(DAT_00993190 + 0x3aac);
        if (fVar108 <= fVar79) {
          fVar79 = fVar108;
        }
        fVar108 = 1.0;
        if (fVar88 <= 1.0) {
          fVar108 = fVar88;
        }
        fVar80 = *(float *)(DAT_00993190 + 0x3aa8);
        iVar23 = -(uint)(fVar120 < 0.0);
        iVar100 = -(uint)(fVar85 < 0.0);
        fVar119 = 0.0;
        if (0.0 <= fVar88) {
          fVar119 = fVar108;
        }
        uVar41 = CONCAT44(fVar85,fVar120) ^
                 (CONCAT44(fVar85,fVar120) ^ uVar67) &
                 CONCAT44(-(uint)(fVar114 < fVar85),-(uint)(fVar64 < fVar120));
        fVar108 = 1.0;
        if (fVar80 <= 1.0) {
          fVar108 = fVar80;
        }
        fVar88 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                 CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                          CONCAT11((byte)(uVar41 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                                   (byte)uVar41 & ~(byte)iVar23)));
        fVar85 = 0.0;
        if (0.0 <= fVar80) {
          fVar85 = fVar108;
        }
        fVar108 = 0.0;
        if ((uVar50 & 1) != 0) {
          fVar108 = fVar57;
        }
        uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                           ~(byte)((uint)iVar100 >> 0x18),
                                                           CONCAT16((byte)(uVar41 >> 0x30) &
                                                                    ~(byte)((uint)iVar100 >> 0x10),
                                                                    CONCAT15((byte)(uVar41 >> 0x28)
                                                                             & ~(byte)((uint)iVar100
                                                                                      >> 8),
                                                                             CONCAT14((byte)(uVar41 
                                                  >> 0x20) & ~(byte)iVar100,fVar88)))) >> 0x20) *
                                          255.0 + 0.5),(int)(fVar88 * 255.0 + 0.5)),0x1800000010,4);
        local_f0 = CONCAT44(fVar74 + 0.0,fVar62 + fVar83);
        local_100 = CONCAT44(fVar79,fVar104 - fVar62);
        FUN_007da43c(fVar108,plVar24[0x56],&local_f0,&local_100,
                     (int)(fVar119 * 255.0 + 0.5) | (int)(fVar85 * 255.0 + 0.5) << 8 | (uint)uVar60
                     | (uint)((ulong)uVar60 >> 0x20),0x30);
        if ((0.0 < *(float *)(lVar51 + 0x3930)) &&
           (fVar79 < *(float *)((long)plVar24 + 0x2c) + *(float *)((long)plVar24 + 0x34))) {
          fVar85 = *(float *)(DAT_00993190 + 0x3a24);
          fVar88 = *(float *)(DAT_00993190 + 0x3a2c);
          fVar74 = *(float *)(DAT_00993190 + 0x3a28);
          fVar108 = *(float *)(DAT_00993190 + 0x3a30) * *(float *)(DAT_00993190 + 0x38e8);
          local_f0 = CONCAT44(fVar79,fVar83);
          local_100 = CONCAT44(fVar79,fVar104);
          fVar79 = 1.0;
          if (fVar85 <= 1.0) {
            fVar79 = fVar85;
          }
                    /* try { // try from 007c43e4 to 008c43e7 has its CatchHandler @ 007c442c */
          iVar23 = -(uint)(fVar88 < 0.0);
          iVar100 = -(uint)(fVar108 < 0.0);
          fVar104 = 0.0;
          if (0.0 <= fVar85) {
            fVar104 = fVar79;
          }
          uVar41 = CONCAT44(fVar108,fVar88) ^
                   (CONCAT44(fVar108,fVar88) ^ uVar67) &
                   CONCAT44(-(uint)(fVar114 < fVar108),-(uint)(fVar64 < fVar88));
          fVar79 = 1.0;
          if (fVar74 <= 1.0) {
            fVar79 = fVar74;
          }
          fVar83 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                   CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                            CONCAT11((byte)(uVar41 >> 8) &
                                                     ~(byte)((uint)iVar23 >> 8),
                                                     (byte)uVar41 & ~(byte)iVar23)));
          fVar108 = 0.0;
          if (0.0 <= fVar74) {
            fVar108 = fVar79;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c43e4 with catch @ 007c442c
                        */
          uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                             ~(byte)((uint)iVar100 >> 0x18),
                                                             CONCAT16((byte)(uVar41 >> 0x30) &
                                                                      ~(byte)((uint)iVar100 >> 0x10)
                                                                      ,CONCAT15((byte)(uVar41 >>
                                                                                      0x28) &
                                                                                ~(byte)((uint)
                                                  iVar100 >> 8),
                                                  CONCAT14((byte)(uVar41 >> 0x20) & ~(byte)iVar100,
                                                           fVar83)))) >> 0x20) * 255.0 + 0.5),
                                      (int)(fVar83 * 255.0 + 0.5)),0x1800000010,4);
          FUN_007da1cc(plVar24[0x56],&local_f0,&local_100,
                       (int)(fVar104 * 255.0 + 0.5) | (int)(fVar108 * 255.0 + 0.5) << 8 |
                       (uint)uVar60 | (uint)((ulong)uVar60 >> 0x20));
        }
      }
      if ((char)plVar24[0x19] != '\0') {
        FUN_007f79ac(0);
      }
      if (*(char *)((long)plVar24 + 0xc9) != '\0') {
        FUN_007f79ac(1);
      }
      if ((uVar31 != 0) && ((uVar50 >> 1 & 1) == 0)) {
        uVar41 = 0;
        puVar56 = &DAT_001a4f8c;
        uVar68 = NEON_rev64(CONCAT44((float)(int)fVar75,fVar62),4);
        do {
          uVar50 = *(uint *)((long)&local_c0 + uVar41 * 4);
          if ((uVar50 & 0xff000000) != 0) {
            lVar51 = plVar24[0x56];
            lVar49 = plVar24[5];
            lVar42 = plVar24[6];
            uVar110 = *(undefined8 *)(puVar56 + -4);
            uVar60 = *(undefined8 *)(puVar56 + -2);
            bVar22 = (uVar41 & 1) == 0;
            piVar43 = (int *)(lVar51 + 0x50);
            iVar23 = *piVar43;
            if (iVar23 == *(int *)(lVar51 + 0x54)) {
              if (iVar23 == 0) {
                iVar100 = 8;
              }
              else {
                iVar100 = iVar23;
                if (iVar23 < 0) {
                  iVar100 = iVar23 + 1;
                }
                iVar100 = iVar23 + (iVar100 >> 1);
              }
              if (iVar100 <= iVar23 + 1) {
                iVar100 = iVar23 + 1;
              }
              FUN_007d3f28(piVar43,iVar100);
              iVar23 = *piVar43;
            }
            fVar74 = (float)lVar49;
            fVar79 = (float)((ulong)lVar49 >> 0x20);
            uVar107 = uVar68 ^ (uVar68 ^ CONCAT44((float)(int)fVar75,fVar62)) &
                               CONCAT44(-(uint)((int)((uint)bVar22 << 0x1f) < 0),
                                        -(uint)((int)((uint)bVar22 << 0x1f) < 0));
            uVar69 = NEON_rev64(uVar107,4);
            fVar74 = fVar74 + (float)uVar110 * ((fVar74 + (float)lVar42) - fVar74);
            fVar79 = fVar79 + (float)((ulong)uVar110 >> 0x20) *
                              ((fVar79 + (float)((ulong)lVar42 >> 0x20)) - fVar79);
            fVar104 = (float)uVar60;
            fVar108 = (float)((ulong)uVar60 >> 0x20);
            *(ulong *)(*(long *)(lVar51 + 0x58) + (long)iVar23 * 8) =
                 CONCAT44(fVar79 + (float)((ulong)uVar69 >> 0x20) * fVar108,
                          fVar74 + (float)uVar69 * fVar104);
            *(int *)(lVar51 + 0x50) = *(int *)(lVar51 + 0x50) + 1;
            lVar51 = plVar24[0x56];
            piVar43 = (int *)(lVar51 + 0x50);
            iVar23 = *piVar43;
            if (iVar23 == *(int *)(lVar51 + 0x54)) {
              if (iVar23 == 0) {
                iVar100 = 8;
              }
              else {
                iVar100 = iVar23;
                if (iVar23 < 0) {
                  iVar100 = iVar23 + 1;
                }
                iVar100 = iVar23 + (iVar100 >> 1);
              }
              if (iVar100 <= iVar23 + 1) {
                iVar100 = iVar23 + 1;
              }
              FUN_007d3f28(piVar43,iVar100);
              iVar23 = *piVar43;
            }
            local_f0 = CONCAT44(fVar79 + (fVar57 + fVar62) * fVar108,
                                fVar74 + (fVar57 + fVar62) * fVar104);
            *(ulong *)(*(long *)(lVar51 + 0x58) + (long)iVar23 * 8) =
                 CONCAT44(fVar79 + (float)(uVar107 >> 0x20) * fVar108,
                          fVar74 + (float)uVar107 * fVar104);
            *(int *)(lVar51 + 0x50) = *(int *)(lVar51 + 0x50) + 1;
            FUN_007d97a4(fVar57,plVar24[0x56],&local_f0,*puVar56,puVar56[1]);
            lVar51 = plVar24[0x56];
            FUN_007d8cfc(lVar51,*(undefined8 *)(lVar51 + 0x58),*(undefined4 *)(lVar51 + 0x50),uVar50
                        );
            *(undefined4 *)(lVar51 + 0x50) = 0;
          }
          uVar41 = uVar41 + 1;
          puVar56 = puVar56 + 6;
        } while (uVar31 != uVar41);
      }
      lVar51 = DAT_00993190;
      fVar79 = *(float *)((long)plVar24 + 100);
      fVar62 = *(float *)(DAT_00993190 + 0x3a24);
      fVar74 = *(float *)(DAT_00993190 + 0x3a30) * *(float *)(DAT_00993190 + 0x38e8);
      fVar57 = 1.0;
      if (fVar62 <= 1.0) {
        fVar57 = fVar62;
      }
      fVar108 = *(float *)(DAT_00993190 + 0x3a28);
      fVar104 = 0.0;
      if (0.0 <= fVar62) {
        fVar104 = fVar57;
      }
      fVar57 = 1.0;
      if (fVar108 <= 1.0) {
        fVar57 = fVar108;
      }
      fVar83 = *(float *)(DAT_00993190 + 0x3a2c);
      fVar62 = 0.0;
      if (0.0 <= fVar108) {
        fVar62 = fVar57;
      }
      uVar89 = 0;
      uVar90 = 0;
      uVar92 = 0x80;
      uVar94 = 0x3f;
      if (fVar83 <= 1.0) {
        uVar89 = SUB41(fVar83,0);
        uVar90 = (undefined1)((uint)fVar83 >> 8);
        uVar92 = (undefined1)((uint)fVar83 >> 0x10);
        uVar94 = (undefined1)((uint)fVar83 >> 0x18);
      }
      fVar57 = 0.0;
      if (0.0 <= fVar83) {
        fVar57 = (float)CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar90,uVar89)));
      }
      fVar108 = 1.0;
      if (fVar74 <= 1.0) {
        fVar108 = fVar74;
      }
      fVar83 = 0.0;
      if (0.0 <= fVar74) {
        fVar83 = fVar108;
      }
      uVar50 = (int)(fVar104 * 255.0 + 0.5) | (int)(fVar62 * 255.0 + 0.5) << 8 |
               (int)(fVar57 * 255.0 + 0.5) << 0x10 | (int)(fVar83 * 255.0 + 0.5) << 0x18;
      if (0.0 < fVar79) {
        if (*(char *)((long)plVar24 + 0x14) < '\0') {
          uVar31 = *(uint *)(plVar24 + 3);
          if ((uVar31 >> 2 & 1) != 0) {
            fVar62 = *(float *)(plVar24 + 0xc);
            fVar74 = fVar62 + *(float *)((long)plVar24 + 0x2c);
            fVar57 = *(float *)(plVar24 + 5) + *(float *)(plVar24 + 6) + -1.0;
            fVar104 = ((*(float *)((long)plVar24 + 0x2c) + *(float *)((long)plVar24 + 0x34) + -1.0)
                      - fVar62) - fVar74;
            fVar57 = (fVar57 + (fVar57 - fVar57) + 0.5) - fVar62;
                    /* try { // try from 007c476c to 008c481b has its CatchHandler @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c476c with catch @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c48fc with catch @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4adc with catch @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4d34 with catch @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4de0 with catch @ 007c476c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4ef4 with catch @ 007c476c
                        */
            local_f0 = CONCAT44(fVar62 * 0.0 + fVar74 + fVar104 * 0.0 + 0.5,fVar57);
            FUN_007d988c(fVar62,0xbf490fdb,ZEXT816(0),plVar24[0x56],&local_f0,0);
            local_f0 = CONCAT44(fVar62 * 0.0 + fVar74 + fVar104 + 0.5,fVar57);
            FUN_007d988c(fVar62,0,plVar24[0x56],&local_f0,0);
            lVar49 = plVar24[0x56];
            FUN_007d843c(fVar79,lVar49,*(undefined8 *)(lVar49 + 0x58),*(undefined4 *)(lVar49 + 0x50)
                         ,uVar50,0);
            *(undefined4 *)(lVar49 + 0x50) = 0;
            uVar31 = *(uint *)(plVar24 + 3);
          }
          if ((uVar31 >> 3 & 1) != 0) {
            fVar62 = *(float *)(plVar24 + 0xc);
            fVar74 = fVar62 + *(float *)(plVar24 + 5);
                    /* try { // try from 007c481c to 008c4823 has its CatchHandler @ 007c4f10 */
            fVar57 = *(float *)((long)plVar24 + 0x2c) + *(float *)((long)plVar24 + 0x34) + -1.0;
            fVar104 = ((*(float *)(plVar24 + 5) + *(float *)(plVar24 + 6) + -1.0) - fVar62) - fVar74
            ;
            fVar57 = (fVar57 + (fVar57 - fVar57) + 0.5) - fVar62;
            local_f0 = CONCAT44(fVar57,fVar62 * 0.0 + fVar74 + fVar104 + 0.5);
                    /* try { // try from 007c4864 to 008c4867 has its CatchHandler @ 007c4f28 */
            FUN_007d988c(fVar62,0x3f490fdb,plVar24[0x56],&local_f0,0);
            local_f0 = CONCAT44(fVar57,fVar62 * 0.0 + fVar74 + fVar104 * 0.0 + 0.5);
            FUN_007d988c(fVar62,0x3fc90fdb,plVar24[0x56],&local_f0,0);
            lVar49 = plVar24[0x56];
            FUN_007d843c(fVar79,lVar49,*(undefined8 *)(lVar49 + 0x58),*(undefined4 *)(lVar49 + 0x50)
                         ,uVar50,0);
            *(undefined4 *)(lVar49 + 0x50) = 0;
          }
        }
        else {
          lVar49 = plVar24[5];
          local_f0 = CONCAT44((float)((ulong)lVar49 >> 0x20) + (float)((ulong)plVar24[6] >> 0x20),
                              (float)lVar49 + (float)plVar24[6]);
          FUN_007da364((int)plVar24[0xc],fVar79,plVar24[0x56],plVar24 + 5,&local_f0,uVar50,0);
        }
      }
      cVar28 = *(char *)((long)plVar24 + 0xd7);
      if ((*(char *)((long)plVar24 + 0xd6) != -1) || (cVar28 != -1)) {
                    /* try { // try from 007c48f8 to 008c48fb has its CatchHandler @ 007c4f34 */
        lVar49 = 0x1c0;
        cVar6 = *(char *)((long)plVar24 + 0xd6);
        if (cVar28 != -1) {
          lVar49 = 0x1d0;
          cVar6 = cVar28;
        }
                    /* try { // try from 007c48fc to 008c49b3 has its CatchHandler @ 007c476c */
        lVar49 = DAT_00993190 + 0x38e8 + lVar49;
        fVar57 = 0.0;
        fVar74 = *(float *)(lVar49 + 0xec);
        fVar104 = *(float *)(lVar49 + 0xf0);
        fVar62 = 1.0;
        if (fVar74 <= 1.0) {
          fVar62 = fVar74;
        }
        fVar108 = 0.0;
        if (0.0 <= fVar74) {
          fVar108 = fVar62;
        }
        fVar62 = 1.0;
        if (fVar104 <= 1.0) {
          fVar62 = fVar104;
        }
        fVar83 = *(float *)(lVar49 + 0xf4);
        fVar74 = 0.0;
        if (0.0 <= fVar104) {
          fVar74 = fVar62;
        }
        fVar62 = *(float *)(lVar49 + 0xf8) * *(float *)(DAT_00993190 + 0x38e8);
        uVar89 = 0;
        uVar90 = 0;
        uVar92 = 0x80;
        uVar94 = 0x3f;
        if (fVar83 <= 1.0) {
          uVar89 = SUB41(fVar83,0);
          uVar90 = (undefined1)((uint)fVar83 >> 8);
          uVar92 = (undefined1)((uint)fVar83 >> 0x10);
          uVar94 = (undefined1)((uint)fVar83 >> 0x18);
        }
        fVar104 = fVar57;
        if (0.0 <= fVar83) {
          fVar104 = (float)CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar90,uVar89)));
        }
        fVar83 = 1.0;
        if (fVar62 <= 1.0) {
          fVar83 = fVar62;
        }
        fVar75 = 0.0;
        if (0.0 <= fVar62) {
          fVar75 = fVar83;
        }
        fVar83 = *(float *)(plVar24 + 5);
        fVar85 = *(float *)((long)plVar24 + 0x2c);
        fVar88 = *(float *)(plVar24 + 0xc);
                    /* try { // try from 007c49b4 to 008c49b7 has its CatchHandler @ 007c4f28 */
        fVar62 = 2.0;
        if (2.0 < *(float *)((long)plVar24 + 100)) {
          fVar62 = *(float *)((long)plVar24 + 100);
        }
        fVar120 = fVar83 + *(float *)(plVar24 + 6) + -1.0;
        fVar119 = fVar85 + *(float *)((long)plVar24 + 0x34) + -1.0;
        if (cVar6 < '\x02') {
                    /* try { // try from 007c49d8 to 008c49db has its CatchHandler @ 007c4f30 */
          if (cVar6 == '\0') {
            fVar81 = fVar83 + 0.0;
            fVar57 = fVar119 - fVar88;
            fVar80 = fVar88 + fVar85;
            fVar105 = fVar83;
          }
          else {
            fVar80 = 0.0;
            fVar81 = 0.0;
            fVar105 = 0.0;
            if (cVar6 == '\x01') {
              fVar57 = fVar119 - fVar88;
              fVar80 = fVar88 + fVar85;
              fVar81 = fVar120;
              fVar105 = fVar120;
            }
          }
        }
        else if (cVar6 == '\x02') {
          fVar105 = fVar88 + fVar83;
          fVar81 = fVar120 - fVar88;
          fVar57 = fVar85 + 0.0;
          fVar80 = fVar85;
        }
        else {
          fVar81 = 0.0;
          fVar105 = 0.0;
          fVar80 = 0.0;
          if (cVar6 == '\x03') {
            fVar105 = fVar88 + fVar83;
            fVar81 = fVar120 - fVar88;
            fVar57 = fVar119;
            fVar80 = fVar119;
          }
        }
        lVar49 = (long)(int)cVar6 * 0x1c;
        fVar120 = *(float *)(&UNK_001a4ff4 + lVar49);
        fVar83 = *(float *)(&UNK_001a4fdc + lVar49);
        fVar85 = *(float *)(&UNK_001a4fe0 + lVar49);
                    /* try { // try from 007c4ad4 to 008c4adb has its CatchHandler @ 007c4f28 */
                    /* try { // try from 007c4adc to 008c4d0b has its CatchHandler @ 007c476c */
        local_f0 = CONCAT44(fVar80 + *(float *)((long)&DAT_001a4fe4 + lVar49 + 4) *
                                     (fVar57 - fVar80) + 0.5 + fVar88 * fVar85,
                            fVar105 + *(float *)((long)&DAT_001a4fe4 + lVar49) * (fVar81 - fVar105)
                            + 0.5 + fVar88 * fVar83);
        FUN_007d988c(fVar88,fVar120 + -0.7853982,plVar24[0x56],&local_f0,0);
        local_f0 = CONCAT44(fVar88 * fVar85 +
                            fVar80 + *(float *)((long)&DAT_001a4fec + lVar49 + 4) *
                                     (fVar57 - fVar80) + 0.5,
                            fVar88 * fVar83 +
                            fVar105 + *(float *)((long)&DAT_001a4fec + lVar49) * (fVar81 - fVar105)
                            + 0.5);
        FUN_007d988c(fVar88,fVar120,plVar24[0x56],&local_f0,0);
        lVar49 = plVar24[0x56];
        FUN_007d843c(fVar62,lVar49,*(undefined8 *)(lVar49 + 0x58),*(undefined4 *)(lVar49 + 0x50),
                     (int)(fVar108 * 255.0 + 0.5) | (int)(fVar74 * 255.0 + 0.5) << 8 |
                     (int)(fVar104 * 255.0 + 0.5) << 0x10 | (int)(fVar75 * 255.0 + 0.5) << 0x18,0);
        *(undefined4 *)(lVar49 + 0x50) = 0;
      }
      if ((0.0 < *(float *)(lVar51 + 0x3930)) && ((*(byte *)((long)plVar24 + 0x14) & 1) == 0)) {
        fVar57 = *(float *)((long)plVar24 + 0x2c) + *(float *)(plVar24 + 0xd) + -1.0;
        local_f0 = CONCAT44(fVar57,fVar79 + *(float *)(plVar24 + 5));
        local_100 = CONCAT44(fVar57,(*(float *)(plVar24 + 5) + *(float *)(plVar24 + 6)) - fVar79);
        FUN_007da1cc(plVar24[0x56],&local_f0,&local_100,uVar50);
      }
    }
    else {
      uVar63 = *(undefined4 *)(lVar51 + 0x3930);
      *(float *)(lVar51 + 0x3930) = fVar62;
      if (bVar22) {
        lVar49 = 0xb;
        if (*(char *)(lVar51 + 0x4bba) != '\0') {
          lVar49 = 0xc;
        }
      }
      else {
        lVar49 = 0xc;
      }
      lVar49 = lVar51 + 0x38e8 + lVar49 * 0x10;
      fVar74 = *(float *)(lVar49 + 0xf4);
      fVar79 = *(float *)(lVar49 + 0xec);
      fVar104 = *(float *)(lVar49 + 0xf0);
      fVar62 = *(float *)(lVar49 + 0xf8) * *(float *)(lVar51 + 0x38e8);
      fVar57 = 1.0;
      if (fVar79 <= 1.0) {
        fVar57 = fVar79;
      }
      iVar23 = -(uint)(fVar74 < 0.0);
      iVar100 = -(uint)(fVar62 < 0.0);
      fVar108 = 0.0;
      if (0.0 <= fVar79) {
        fVar108 = fVar57;
      }
      uVar41 = CONCAT44(fVar62,fVar74) ^
               (CONCAT44(fVar62,fVar74) ^ uVar67) &
               CONCAT44(-(uint)(fVar114 < fVar62),-(uint)(fVar64 < fVar74));
      fVar57 = 1.0;
      if (fVar104 <= 1.0) {
        fVar57 = fVar104;
      }
      fVar74 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                               CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                        CONCAT11((byte)(uVar41 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                                 (byte)uVar41 & ~(byte)iVar23)));
      fVar62 = 0.0;
      if (0.0 <= fVar104) {
        fVar62 = fVar57;
      }
      uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                         ~(byte)((uint)iVar100 >> 0x18),
                                                         CONCAT16((byte)(uVar41 >> 0x30) &
                                                                  ~(byte)((uint)iVar100 >> 0x10),
                                                                  CONCAT15((byte)(uVar41 >> 0x28) &
                                                                           ~(byte)((uint)iVar100 >>
                                                                                  8),
                                                                           CONCAT14((byte)(uVar41 >>
                                                                                          0x20) &
                                                                                    ~(byte)iVar100,
                                                                                    fVar74)))) >>
                                               0x20) * 255.0 + 0.5),(int)(fVar74 * 255.0 + 0.5)),
                         0x1800000010,4);
      FUN_007b6b80(local_180 & 0xffffffff,local_180._4_4_,fStack_178,fStack_174,
                   (int)(fVar108 * 255.0 + 0.5) | (int)(fVar62 * 255.0 + 0.5) << 8 | (uint)uVar60 |
                   (uint)((ulong)uVar60 >> 0x20),1);
      *(undefined4 *)(lVar51 + 0x3930) = uVar63;
    }
    if (bVar21) {
      plVar24[0x56] = (long)(plVar24 + 0x57);
      fVar57 = *(float *)(plVar24 + 10);
      uVar89 = SUB41(fVar57,0);
      uVar90 = (undefined1)((uint)fVar57 >> 8);
      uVar92 = (undefined1)((uint)fVar57 >> 0x10);
      uVar94 = (undefined1)((uint)fVar57 >> 0x18);
      if (fVar57 != 0.0) goto LAB_007c4c7c;
LAB_007c4be8:
      fVar62 = 0.0;
      if ((uVar39 & 0x808) == 0x800) {
        fVar62 = *(float *)(plVar24 + 8);
      }
      fVar74 = (*(float *)(plVar24 + 6) + *(float *)(plVar24 + 0xb) * -2.0) -
               (*(float *)(plVar24 + 0xe) + *(float *)(plVar24 + 0xf));
      uVar89 = SUB41(fVar62,0);
      uVar90 = (undefined1)((uint)fVar62 >> 8);
      uVar92 = (undefined1)((uint)fVar62 >> 0x10);
      uVar94 = (undefined1)((uint)fVar62 >> 0x18);
      if (fVar62 < fVar74) {
        uVar89 = SUB41(fVar74,0);
        uVar90 = (undefined1)((uint)fVar74 >> 8);
        uVar92 = (undefined1)((uint)fVar74 >> 0x10);
        uVar94 = (undefined1)((uint)fVar74 >> 0x18);
      }
      fVar62 = *(float *)((long)plVar24 + 0x54);
      if (fVar62 != 0.0) goto LAB_007c4c88;
LAB_007c4c34:
      fVar74 = 0.0;
      if ((uVar39 >> 3 & 1) == 0) {
        fVar74 = *(float *)((long)plVar24 + 0x44);
      }
      fVar104 = *(float *)((long)plVar24 + 0x5c);
      fVar79 = *(float *)((long)plVar24 + 0x74);
      fVar108 = (*(float *)((long)plVar24 + 0x34) + fVar104 * -2.0) -
                (fVar79 + *(float *)((long)plVar24 + 0x7c));
      if (fVar74 < fVar108) {
        fVar74 = fVar108;
      }
    }
    else {
      fVar57 = *(float *)(plVar24 + 10);
      uVar89 = SUB41(fVar57,0);
      uVar90 = (undefined1)((uint)fVar57 >> 8);
      uVar92 = (undefined1)((uint)fVar57 >> 0x10);
      uVar94 = (undefined1)((uint)fVar57 >> 0x18);
      if (fVar57 == 0.0) goto LAB_007c4be8;
LAB_007c4c7c:
      fVar62 = *(float *)((long)plVar24 + 0x54);
      if (fVar62 == 0.0) goto LAB_007c4c34;
LAB_007c4c88:
      fVar104 = *(float *)((long)plVar24 + 0x5c);
      fVar79 = *(float *)((long)plVar24 + 0x74);
      fVar74 = fVar62;
    }
    fVar83 = *(float *)(plVar24 + 0xb);
    fVar108 = *(float *)((long)plVar24 + 100);
    fVar75 = (float)plVar24[0x13];
    fVar85 = (float)((ulong)plVar24[0x13] >> 0x20);
    uVar41 = CONCAT44(fVar104,fVar83) ^
             (CONCAT44(fVar104,fVar83) ^ CONCAT44(fVar108,fVar108)) &
             ~CONCAT44(-(uint)(fVar108 <= fVar104),-(uint)(fVar108 <= fVar83));
    lVar51 = NEON_scvtf(CONCAT44((int)(((float)((ulong)plVar24[0x42] >> 0x20) - fVar85) +
                                      (float)(uVar41 >> 0x20)),
                                 (int)(((float)plVar24[0x42] - fVar75) + (float)uVar41)),4);
    fVar108 = *(float *)(plVar24 + 0xe);
    plVar24[0x46] = lVar51;
    fVar120 = fVar108 + fVar83 + (*(float *)(plVar24 + 5) - fVar75);
    fVar88 = fVar79 + fVar104 + (*(float *)((long)plVar24 + 0x2c) - fVar85);
    plVar24[0x47] =
         CONCAT44(fVar74 + (float)((ulong)lVar51 >> 0x20),
                  (float)CONCAT13(uVar94,CONCAT12(uVar92,CONCAT11(uVar90,uVar89))) + (float)lVar51);
    *(float *)(plVar24 + 0x4c) = fVar120;
    plVar24[0x49] = plVar24[0x47];
    plVar24[0x48] = plVar24[0x46];
                    /* try { // try from 007c4d0c to 008c4d33 has its CatchHandler @ 007c4f24 */
    *(float *)((long)plVar24 + 0x264) = fVar88;
    if (fVar57 == 0.0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c4e04 with catch @ 007c4ef4
                       try { // try from 007c4ef4 to 008c4f63 has its CatchHandler @ 007c476c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c481c with catch @ 007c4f10
                        */
      *(float *)(plVar24 + 0x4d) =
           fVar120 + ((*(float *)(plVar24 + 6) + fVar83 * -2.0) -
                     (fVar108 + *(float *)(plVar24 + 0xf)));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c4dd8 with catch @ 007c4f0c
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4eec with catch @ 007c4f0c
                        */
    }
    else {
      *(float *)(plVar24 + 0x4d) = fVar120 + fVar57;
    }
    if (fVar62 == 0.0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c4d0c with catch @ 007c4f24
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c4864 with catch @ 007c4f28
                       catch(type#1 @ 00000000) { ... } // from try @ 007c49b4 with catch @ 007c4f28
                       catch(type#1 @ 00000000) { ... } // from try @ 007c4ad4 with catch @ 007c4f28
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c4a40 with catch @ 007c4f2c
                        */
      fVar62 = (*(float *)((long)plVar24 + 0x34) + fVar104 * -2.0) -
               (fVar79 + *(float *)((long)plVar24 + 0x7c));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c49d8 with catch @ 007c4f30
                        */
    }
                    /* try { // try from 007c4d34 to 008c4dd7 has its CatchHandler @ 007c476c */
    uVar12 = *(undefined2 *)((long)plVar24 + 0x176);
    *(undefined4 *)((long)plVar24 + 0x176) = 0x10000;
    plVar24[0x2c] = 0;
    *(undefined4 *)(plVar24 + 0x2e) = 0;
    *(float *)((long)plVar24 + 0x26c) = fVar88 + fVar62;
    plVar24[0x29] = 0;
    plVar24[0x2a] = 0;
    plVar24[0x28] = 0;
    *(undefined2 *)(plVar24 + 0x2b) = 0;
    *(float *)((long)plVar24 + 0x15c) = (fVar83 + fVar108) - fVar75;
    *(bool *)((long)plVar24 + 0x17a) = 0.0 < *(float *)((long)plVar24 + 0xa4);
    fVar79 = ((fVar104 + *(float *)((long)plVar24 + 0x2c)) - fVar85) + fVar79;
    *(undefined2 *)((long)plVar24 + 0x174) = uVar12;
    *(undefined1 *)((long)plVar24 + 0x17b) = 0;
    fVar57 = ((fVar83 + *(float *)(plVar24 + 5)) - fVar75) + fVar108 + 0.0;
    *(float *)((long)plVar24 + 300) = fVar79;
    *(float *)(plVar24 + 0x25) = fVar57;
                    /* try { // try from 007c4dd8 to 008c4ddf has its CatchHandler @ 007c4f0c */
    lVar51 = plVar24[0x25];
    plVar24[0x23] = lVar51;
    plVar24[0x24] = lVar51;
                    /* try { // try from 007c4de0 to 008c4e03 has its CatchHandler @ 007c476c */
    plVar24[0x26] = lVar51;
    plVar24[0x27] = lVar51;
    *(float *)((long)plVar24 + 0x16c) = fVar79 - fVar79;
    *(float *)(plVar24 + 0x2d) = fVar57 - fVar57;
    FUN_0080a15c(*(undefined4 *)(lVar19 + 0x3934),(long)plVar24 + 0x184,local_1e4);
                    /* try { // try from 007c4e04 to 008c4e0b has its CatchHandler @ 007c4ef4 */
    plVar24[0x34] = 0;
    if (*(int *)((long)plVar24 + 0x1ac) < 0) {
      FUN_007c7368(plVar24 + 0x35,0);
    }
    *(undefined4 *)(plVar24 + 0x35) = 0;
    plVar24[0x37] = (long)(plVar24 + 0x51);
    plVar24[0x38] = 0;
    uVar63 = 1;
    *(undefined4 *)((long)plVar24 + 0x1cc) = 1;
    if (lVar34 != 0) {
      uVar63 = *(undefined4 *)(lVar34 + 0x1cc);
    }
    *(undefined4 *)(plVar24 + 0x3a) = uVar63;
    *(undefined4 *)((long)plVar24 + 0x1dc) = 0xbf800000;
    *(int *)(plVar24 + 0x3b) = (int)plVar24[0x50];
    if (*(int *)((long)plVar24 + 0x1e4) < 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007c48f8 with catch @ 007c4f34
                        */
      FUN_007d6468(plVar24 + 0x3c,0);
      *(undefined4 *)(plVar24 + 0x3c) = 0;
      if (-1 < *(int *)((long)plVar24 + 500)) goto LAB_007c4e64;
LAB_007c4f54:
      FUN_007d6468(plVar24 + 0x3e,0);
                    /* try { // try from 007c4f64 to 008c4fdb has its CatchHandler @ 007c4f64
                       catch() { ... } // from try @ 007c4f64 with catch @ 007c4f64
                       catch() { ... } // from try @ 007c5034 with catch @ 007c4f64 */
      *(undefined4 *)(plVar24 + 0x3e) = 0;
      if ((uVar39 >> 0x1b & 1) == 0) goto LAB_007c4e6c;
LAB_007c4f6c:
      fVar62 = *(float *)(DAT_00993190 + 0x3d34);
      uVar41 = *(ulong *)(DAT_00993190 + 0x3d3c);
      fVar74 = (float)(uVar41 >> 0x20);
      iVar23 = -(uint)((float)uVar41 < 0.0);
      iVar100 = -(uint)(fVar74 < 0.0);
      fVar57 = 1.0;
      if (fVar62 <= 1.0) {
        fVar57 = fVar62;
      }
      fVar79 = *(float *)(DAT_00993190 + 0x3d38);
      uVar41 = uVar41 ^ (uVar41 ^ uVar67) &
                        CONCAT44(-(uint)(fVar114 < fVar74),-(uint)(fVar64 < (float)uVar41));
      fVar74 = 0.0;
      if (0.0 <= fVar62) {
        fVar74 = fVar57;
      }
      fVar57 = 1.0;
      if (fVar79 <= 1.0) {
        fVar57 = fVar79;
      }
      fVar104 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                         CONCAT11((byte)(uVar41 >> 8) & ~(byte)((uint)iVar23 >> 8),
                                                  (byte)uVar41 & ~(byte)iVar23)));
      fVar62 = 0.0;
      if (0.0 <= fVar79) {
        fVar62 = fVar57;
      }
                    /* try { // try from 007c4fdc to 008c4fe3 has its CatchHandler @ 007c5074 */
      uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                         ~(byte)((uint)iVar100 >> 0x18),
                                                         CONCAT16((byte)(uVar41 >> 0x30) &
                                                                  ~(byte)((uint)iVar100 >> 0x10),
                                                                  CONCAT15((byte)(uVar41 >> 0x28) &
                                                                           ~(byte)((uint)iVar100 >>
                                                                                  8),
                                                                           CONCAT14((byte)(uVar41 >>
                                                                                          0x20) &
                                                                                    ~(byte)iVar100,
                                                                                    fVar104)))) >>
                                               0x20) * 255.0 + 0.5),(int)(fVar104 * 255.0 + 0.5)),
                         0x1800000010,4);
      *(uint *)((long)plVar24 + 0x1d4) =
           (int)(fVar74 * 255.0 + 0.5) | (int)(fVar62 * 255.0 + 0.5) << 8 | (uint)uVar60 |
           (uint)((ulong)uVar60 >> 0x20);
      cVar28 = *(char *)((long)plVar24 + 0xe2);
    }
    else {
      *(undefined4 *)(plVar24 + 0x3c) = 0;
      if (*(int *)((long)plVar24 + 500) < 0) goto LAB_007c4f54;
LAB_007c4e64:
      *(undefined4 *)(plVar24 + 0x3e) = 0;
      if ((uVar39 >> 0x1b & 1) != 0) goto LAB_007c4f6c;
LAB_007c4e6c:
      cVar28 = *(char *)((long)plVar24 + 0xe2);
    }
    if ('\0' < cVar28) {
      *(char *)((long)plVar24 + 0xe2) = cVar28 + -1;
    }
    if ('\0' < *(char *)((long)plVar24 + 0xe3)) {
      *(char *)((long)plVar24 + 0xe3) = *(char *)((long)plVar24 + 0xe3) + -1;
    }
    if ((uVar52 != 0) && (FUN_007bb9ec(plVar24,2), plVar24 == *(long **)(lVar19 + 0x4b60))) {
      FUN_007c8998(plVar24,0);
    }
    fVar57 = fStack_174;
    lVar51 = DAT_00993190;
    if ((uVar39 & 1) == 0) {
      uVar50 = *(uint *)((long)plVar24 + 0x14);
      fVar62 = *(float *)((long)plVar24 + 100);
      if ((uVar50 >> 5 & 1) == 0) {
        bVar21 = *(int *)(DAT_00993190 + 0x3910) != -1;
                    /* try { // try from 007c4eec to 008c4ef3 has its CatchHandler @ 007c4f0c */
      }
      else {
        bVar21 = false;
      }
                    /* try { // try from 007c502c to 008c5033 has its CatchHandler @ 007c504c */
      uVar52 = *(uint *)(DAT_00993190 + 0x49c4);
      fVar108 = fStack_178 - fVar62;
                    /* try { // try from 007c5034 to 008c508b has its CatchHandler @ 007c4f64 */
      fVar104 = local_180._4_4_;
      *(uint *)(DAT_00993190 + 0x49c4) = uVar52 | 0x10;
      *(undefined4 *)(plVar24 + 0x2e) = 1;
      fVar79 = *(float *)(lVar51 + 0x3924);
                    /* catch() { ... } // from try @ 007c502c with catch @ 007c504c */
      fVar83 = *(float *)(lVar51 + 0x3d60);
      local_d8 = 0;
      local_d0 = 0;
      fVar74 = fVar79;
      if (param_2 != (undefined1 *)0x0) {
                    /* catch() { ... } // from try @ 007c4fdc with catch @ 007c5074 */
        fVar74 = fVar79 + fVar83 + *(float *)(lVar51 + 0x393c);
        local_d0 = CONCAT44(local_180._4_4_ + *(float *)(lVar51 + 0x3928),
                            (fVar108 - fVar79) - fVar83);
      }
      fVar62 = (float)local_180 + fVar62;
      if (bVar21) {
        if (*(int *)(lVar51 + 0x3910) == 0) {
          fVar75 = fVar62 + fVar79;
                    /* try { // try from 007c50c4 to 008c50d7 has its CatchHandler @ 007c5168 */
          fVar79 = fVar79 + fVar83 + *(float *)(lVar51 + 0x393c);
          local_d8 = CONCAT44(local_180._4_4_ + *(float *)(lVar51 + 0x3928),fVar75);
        }
        else {
                    /* catch() { ... } // from try @ 007c50d8 with catch @ 007c508c */
          if (*(int *)(lVar51 + 0x3910) == 1) {
            fVar75 = fVar108 - fVar74;
            fVar74 = fVar74 + fVar83 + *(float *)(lVar51 + 0x393c);
            local_d8 = CONCAT44(local_180._4_4_ + *(float *)(lVar51 + 0x3928),fVar75 - fVar83);
          }
        }
                    /* try { // try from 007c50d8 to 008c5197 has its CatchHandler @ 007c508c */
        uVar31 = *(uint *)(plVar24[0x22] + (long)(int)plVar24[0x21] * 4 + -4);
        uVar31 = *(uint *)(&DAT_001a4678 + ((ulong)uVar31 & 0xff ^ 0xdc) * 4) ^ ~uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x43) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x4f) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x4c) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x4c) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x41) * 4) ^ uVar31 >> 8;
                    /* catch() { ... } // from try @ 007c50c4 with catch @ 007c5168 */
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x50) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x53) * 4) ^ uVar31 >> 8;
                    /* try { // try from 007c5198 to 008c530f has its CatchHandler @ 007c5198
                       catch() { ... } // from try @ 007c5198 with catch @ 007c5198
                       catch() { ... } // from try @ 007c53a8 with catch @ 007c5198
                       catch() { ... } // from try @ 007c559c with catch @ 007c5198
                       catch() { ... } // from try @ 007c5858 with catch @ 007c5198
                       catch() { ... } // from try @ 007c5a30 with catch @ 007c5198
                       catch() { ... } // from try @ 007c5b80 with catch @ 007c5198 */
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x45) * 4) ^
                 uVar31 >> 8 ^ 0xffffffff;
        if (*(uint *)(*plVar24 + 0x4094) == uVar31) {
          FUN_007cba24(uVar31,0xb,"#COLLAPSE",0);
        }
        uVar41 = FUN_007f7798(uVar31,&local_d8);
        if ((uVar41 & 1) != 0) {
          *(undefined1 *)((long)plVar24 + 0xce) = 1;
        }
      }
      if (param_2 != (undefined1 *)0x0) {
        uVar31 = *(uint *)(plVar24[0x22] + (long)(int)plVar24[0x21] * 4 + -4);
        uVar31 = *(uint *)(&DAT_001a4678 + ((ulong)uVar31 & 0xff ^ 0xdc) * 4) ^ ~uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x43) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x4c) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x4f) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x53) * 4) ^ uVar31 >> 8;
        uVar31 = *(uint *)(&DAT_001a4678 + (ulong)(uVar31 & 0xff ^ 0x45) * 4) ^
                 uVar31 >> 8 ^ 0xffffffff;
        if (*(uint *)(*plVar24 + 0x4094) == uVar31) {
          FUN_007cba24(uVar31,0xb,"#CLOSE",0);
        }
        uVar41 = FUN_007f7550(uVar31,&local_d0);
        if ((uVar41 & 1) != 0) {
          *param_2 = 0;
        }
      }
      local_e0 = 0.0;
      *(undefined4 *)(plVar24 + 0x2e) = 0;
      lVar49 = DAT_00993190;
      *(uint *)(lVar51 + 0x49c4) = uVar52;
      fVar75 = 0.0;
      if ((uVar50 & 0x40000) != 0) {
        fVar75 = fVar83 * 0.8;
      }
      pbVar27 = param_1;
      if (param_1 == (byte *)0xffffffffffffffff) {
        fVar85 = *(float *)(lVar49 + 0x3d60);
      }
      else {
        do {
          if (*pbVar27 == 0x23) {
                    /* try { // try from 007c5310 to 008c534f has its CatchHandler @ 007c5bd0 */
            if (pbVar27[1] == 0x23) break;
          }
          else if (*pbVar27 == 0) break;
          pbVar27 = pbVar27 + 1;
        } while (pbVar27 != (byte *)0xffffffffffffffff);
        fVar85 = *(float *)(lVar49 + 0x3d60);
        if (pbVar27 == param_1) {
          local_e0 = 0.0;
        }
        else {
          fVar85 = 3.4028235e+38;
                    /* try { // try from 007c5350 to 008c535f has its CatchHandler @ 007c5b90 */
          fVar88 = (float)FUN_007eaa04(*(undefined8 *)(lVar49 + 0x3d58),param_1,pbVar27,0);
          local_e0 = (float)(int)(fVar88 + 0.99999);
        }
      }
      local_e0 = fVar75 + local_e0;
      fVar75 = *(float *)(lVar51 + 0x3924);
      fStack_dc = fVar85 + 0.0;
                    /* try { // try from 007c53a4 to 008c53a7 has its CatchHandler @ 007c5bd0 */
      if (fVar79 <= fVar75) {
        if (fVar74 <= fVar75) goto LAB_007c53b8;
LAB_007c53d0:
        fVar74 = fVar74 + *(float *)(lVar51 + 0x393c);
        fVar75 = *(float *)(lVar51 + 0x3908);
      }
      else {
                    /* try { // try from 007c53a8 to 008c54af has its CatchHandler @ 007c5198 */
        fVar79 = fVar79 + *(float *)(lVar51 + 0x393c);
        if (fVar75 < fVar74) goto LAB_007c53d0;
LAB_007c53b8:
        fVar75 = *(float *)(lVar51 + 0x3908);
      }
      if ((0.0 < fVar75) && (fVar75 < 1.0)) {
        fVar88 = ABS(fVar75 + -0.5) * -2.0 + 1.0;
        fVar85 = 1.0;
        if (fVar88 <= 1.0) {
          fVar85 = fVar88;
        }
        fVar120 = 0.0;
        if (0.0 <= fVar88) {
          fVar120 = fVar85;
        }
        fVar88 = (((fVar108 - fVar62) - fVar79) - fVar74) - local_e0;
        fVar85 = fVar79;
        if (fVar79 < fVar74) {
          fVar85 = fVar74;
        }
        if (fVar88 <= fVar85) {
          fVar85 = fVar88;
        }
        fVar85 = fVar85 * fVar120;
        if (fVar79 < fVar85) {
          fVar79 = fVar85;
        }
        if (fVar74 < fVar85) {
          fVar74 = fVar85;
        }
      }
      fVar74 = fVar108 - fVar74;
      fVar85 = fVar74 + *(float *)(lVar51 + 0x393c);
      fVar62 = fVar62 + fVar79;
      uStack_e8 = CONCAT44(fVar57,fVar74);
      local_f0 = CONCAT44(fVar104,fVar62);
      local_100 = CONCAT44(fVar104,fVar62);
      if (fVar108 <= fVar85) {
        fVar85 = fVar108;
      }
      fStack_f4 = fVar57;
      local_f8 = fVar85;
      if ((uVar50 >> 0x12 & 1) != 0) {
        fVar79 = local_e0 + fVar62 + fVar75 * ((fVar74 - fVar62) - local_e0);
        if (fVar79 <= fVar74) {
          fVar74 = fVar79;
        }
        fVar108 = fVar62;
        if (fVar62 <= fVar79) {
          fVar108 = fVar74;
        }
        if (fVar62 < fVar108) {
                    /* try { // try from 007c54b0 to 008c54b3 has its CatchHandler @ 007c5ba4 */
          fVar79 = *(float *)(DAT_00993190 + 0x39d4);
          fVar75 = *(float *)(DAT_00993190 + 0x39dc);
          fVar88 = *(float *)(DAT_00993190 + 0x39d8);
          fVar74 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
          fVar62 = 1.0;
          if (fVar79 <= 1.0) {
            fVar62 = fVar79;
          }
          iVar23 = -(uint)(fVar75 < 0.0);
          iVar100 = -(uint)(fVar74 < 0.0);
          fVar120 = 0.0;
          if (0.0 <= fVar79) {
            fVar120 = fVar62;
          }
          uVar41 = CONCAT44(fVar74,fVar75) ^
                   (CONCAT44(fVar74,fVar75) ^ uVar67) &
                   CONCAT44(-(uint)(fVar114 < fVar74),-(uint)(fVar64 < fVar75));
          fVar62 = 1.0;
          if (fVar88 <= 1.0) {
            fVar62 = fVar88;
          }
          fVar79 = (float)CONCAT13((byte)(uVar41 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18),
                                   CONCAT12((byte)(uVar41 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10),
                                            CONCAT11((byte)(uVar41 >> 8) &
                                                     ~(byte)((uint)iVar23 >> 8),
                                                     (byte)uVar41 & ~(byte)iVar23)));
          fVar74 = 0.0;
          if (0.0 <= fVar88) {
            fVar74 = fVar62;
          }
          uVar60 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar41 >> 0x38) &
                                                             ~(byte)((uint)iVar100 >> 0x18),
                                                             CONCAT16((byte)(uVar41 >> 0x30) &
                                                                      ~(byte)((uint)iVar100 >> 0x10)
                                                                      ,CONCAT15((byte)(uVar41 >>
                                                                                      0x28) &
                                                                                ~(byte)((uint)
                                                  iVar100 >> 8),
                                                  CONCAT14((byte)(uVar41 >> 0x20) & ~(byte)iVar100,
                                                           fVar79)))) >> 0x20) * 255.0 + 0.5),
                                      (int)(fVar79 * 255.0 + 0.5)),0x1800000010,4);
          FUN_007eafe8(fVar108,(fVar104 + fVar57) * 0.5,plVar24[0x56],
                       (int)(fVar120 * 255.0 + 0.5) | (int)(fVar74 * 255.0 + 0.5) << 8 |
                       (uint)uVar60 | (uint)((ulong)uVar60 >> 0x20));
          fVar108 = fVar108 - (float)(int)(fVar83 * 0.8 * 0.5);
          local_f8 = fVar85;
          if (fVar108 <= fVar85) {
            local_f8 = fVar108;
          }
        }
      }
      lVar49 = DAT_00993190;
      pbVar27 = param_1;
      if (param_1 != (byte *)0xffffffffffffffff) {
        do {
          if (*pbVar27 == 0x23) {
                    /* try { // try from 007c5594 to 008c559b has its CatchHandler @ 007c5bd0 */
                    /* try { // try from 007c559c to 008c571f has its CatchHandler @ 007c5198 */
            if (pbVar27[1] == 0x23) break;
          }
          else if (*pbVar27 == 0) break;
          pbVar27 = pbVar27 + 1;
        } while (pbVar27 != (byte *)0xffffffffffffffff);
        if (((int)pbVar27 != (int)param_1) &&
           (FUN_007b61fc(*(undefined8 *)(*(long *)(DAT_00993190 + 0x4040) + 0x2b0),&local_f0,
                         &uStack_e8,param_1,pbVar27,&local_e0,lVar51 + 0x3908,&local_100),
           *(char *)(lVar49 + 0x6040) != '\0')) {
          FUN_007b5ea4(&local_f0,param_1,pbVar27);
        }
      }
    }
    lVar51 = DAT_00993190;
    *(undefined4 *)(plVar24 + 0x4e) = 0;
    uVar50 = 0;
    if ((float)local_180 - *(float *)(lVar51 + 0x394c) <= *(float *)(lVar51 + 0xf8)) {
      uVar50 = 0;
      if ((local_180._4_4_ - *(float *)(lVar51 + 0x3950) <= *(float *)(lVar51 + 0xfc)) &&
         (*(float *)(lVar51 + 0xf8) < *(float *)(lVar51 + 0x394c) + fStack_178)) {
        uVar50 = (uint)(*(float *)(lVar51 + 0xfc) < fStack_174 + *(float *)(lVar51 + 0x3950));
      }
    }
    *(undefined4 *)(lVar51 + 0x49f8) = *(undefined4 *)((long)plVar24 + 0x8c);
    *(undefined4 *)(lVar51 + 0x49fc) = *(undefined4 *)(lVar51 + 0x49c4);
    *(uint *)(lVar51 + 0x4a00) = uVar50;
    *(ulong *)(lVar51 + 0x4a1c) = CONCAT44(fStack_174,fStack_178);
    *(ulong *)(lVar51 + 0x4a14) = local_180;
    *(ulong *)(lVar51 + 0x4a0c) = CONCAT44(fStack_174,fStack_178);
    *(ulong *)(lVar51 + 0x4a04) = local_180;
    iVar23 = *(int *)(lVar19 + 0x49c8);
    if ((iVar23 != 0) && (((int)plVar24[2] == iVar23 || (*(int *)((long)plVar24 + 0x8c) == iVar23)))
       ) {
      FUN_007ca670();
    }
  }
                    /* catch() { ... } // from try @ 007c2db4 with catch @ 007c2de8 */
  if ((char)plVar24[0x1a] == '\0') {
    lVar49 = *(long *)(DAT_00993190 + 0x4040);
    *(undefined1 *)(lVar49 + 0xcc) = 1;
    FUN_007d7d60(*(undefined8 *)(lVar49 + 0x2b0),plVar24 + 0x44,plVar24 + 0x45,1);
    lVar51 = *(long *)(*(long *)(lVar49 + 0x2b0) + 0xa0) +
             (long)*(int *)(*(long *)(lVar49 + 0x2b0) + 0x98) * 0x10;
    uVar60 = *(undefined8 *)(lVar51 + -0x10);
    *(undefined8 *)(lVar49 + 600) = *(undefined8 *)(lVar51 + -8);
    *(undefined8 *)(lVar49 + 0x250) = uVar60;
  }
  *(undefined1 *)((long)plVar24 + 0xcc) = 0;
  *(short *)(plVar24 + 0x1b) = (short)plVar24[0x1b] + 1;
  *puVar38 = 0;
  if (iVar55 != iVar30) {
    if ((char)plVar24[0x1a] == '\0') {
      if ((uVar39 & 0x11000000) == 0x1000000) {
                    /* catch() { ... } // from try @ 007c2fd0 with catch @ 007c3058 */
        if ((*(byte *)((long)plVar24 + 0x19) & 1) == 0) {
          bVar21 = false;
        }
        else {
          bVar21 = false;
          if (*(char *)(lVar19 + 0x4bbc) != '\0') {
            bVar21 = false;
            if (*(long *)(lVar19 + 0x4b60) != 0) {
              bVar21 = *(long *)(*(long *)(lVar19 + 0x4b60) + 0x3a8) == plVar24[0x75];
            }
          }
        }
        if (((*(char *)(lVar19 + 0x6040) == '\0') && (!bVar21)) &&
           ((*(float *)(plVar24 + 0x41) <= *(float *)(plVar24 + 0x40) ||
            (*(float *)((long)plVar24 + 0x20c) <= *(float *)((long)plVar24 + 0x204))))) {
          if ((*(char *)((long)plVar24 + 0xe2) < '\x01') &&
             (*(char *)((long)plVar24 + 0xe3) < '\x01')) {
            *(undefined1 *)((long)plVar24 + 0xec) = 1;
          }
          else {
            *(undefined1 *)((long)plVar24 + 0xed) = 1;
          }
        }
        if (lVar34 != 0) {
          if (*(char *)(lVar34 + 0xcd) == '\0') {
            if ('\0' < *(char *)(lVar34 + 0xec)) {
              *(undefined1 *)((long)plVar24 + 0xec) = 1;
            }
            if (*(char *)(lVar34 + 0xed) < '\x01') goto LAB_007c3598;
          }
          else {
            *(undefined1 *)((long)plVar24 + 0xec) = 1;
          }
          *(undefined1 *)((long)plVar24 + 0xed) = 1;
        }
      }
LAB_007c3598:
      if (*(float *)(lVar19 + 0x38e8) <= 0.0) {
        *(undefined1 *)((long)plVar24 + 0xec) = 1;
        cVar28 = *(char *)((long)plVar24 + 0xef);
        *(undefined1 *)((long)plVar24 + 0xd2) = 1;
joined_r0x007c35f0:
        bVar17 = 1;
        bVar47 = 1;
      }
      else {
        if (('\0' < *(char *)((long)plVar24 + 0xec)) || ('\0' < *(char *)((long)plVar24 + 0xed))) {
          cVar28 = *(char *)((long)plVar24 + 0xef);
          *(undefined1 *)((long)plVar24 + 0xd2) = 1;
          goto joined_r0x007c35f0;
        }
        bVar17 = 0;
        bVar47 = 0;
                    /* try { // try from 007c4a40 to 008c4a43 has its CatchHandler @ 007c4f2c */
        cVar28 = *(char *)((long)plVar24 + 0xef);
        *(bool *)((long)plVar24 + 0xd2) = '\0' < *(char *)((long)plVar24 + 0xee);
      }
      if ('\0' < cVar28) {
        *(char *)((long)plVar24 + 0xef) = cVar28 + -1;
        *(uint *)((long)plVar24 + 0x14) = *(uint *)((long)plVar24 + 0x14) | 0x30200;
        bVar47 = bVar17;
      }
      if ((((*(char *)((long)plVar24 + 0xcd) == '\0') &&
           ((bool)(*(char *)((long)plVar24 + 0xca) != '\0' & (bVar47 ^ 1)))) ||
          ('\0' < *(char *)((long)plVar24 + 0xe2))) || ('\0' < *(char *)((long)plVar24 + 0xe3))) {
        bVar21 = false;
      }
      else {
        bVar21 = *(char *)((long)plVar24 + 0xed) < '\x01';
      }
    }
    else {
      bVar21 = true;
    }
    *(bool *)((long)plVar24 + 0xcf) = bVar21;
  }
  if (*(char *)((long)plVar24 + 0xd3) == '\0') {
    uVar39 = 0;
    if (*(char *)(lVar19 + 0x79) != '\0') {
      uVar39 = uVar29;
    }
    if ((uVar39 != 0) ||
       ((*(char *)(lVar19 + 0x7a) != '\0' && (*piVar2 == (int)*(char *)(lVar19 + 0x60bc))))) {
      if ('\0' < *(char *)((long)plVar24 + 0xe2)) {
        *(char *)((long)plVar24 + 0xe2) = *(char *)((long)plVar24 + 0xe2) + '\x01';
      }
      bVar21 = false;
      if ('\0' < *(char *)((long)plVar24 + 0xe3)) {
        *(char *)((long)plVar24 + 0xe3) = *(char *)((long)plVar24 + 0xe3) + '\x01';
      }
      goto LAB_007c3660;
    }
  }
  bVar21 = *(char *)((long)plVar24 + 0xcf) == '\0';
LAB_007c3660:
  if (*(long *)(lVar13 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar21);
  }
  return;
}


/* ELF VA 0x006c65d4 | FUN_007c65d4 */

void FUN_007c65d4(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar2 + 0xcc) = 1;
  FUN_007d7d60(*(undefined8 *)(lVar2 + 0x2b0),param_1,param_2,param_3);
  lVar1 = *(long *)(*(long *)(lVar2 + 0x2b0) + 0xa0) +
          (long)*(int *)(*(long *)(lVar2 + 0x2b0) + 0x98) * 0x10;
  uVar3 = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar2 + 600) = *(undefined8 *)(lVar1 + -8);
  *(undefined8 *)(lVar2 + 0x250) = uVar3;
  return;
}


/* ELF VA 0x006c6634 | FUN_007c6634 */

void FUN_007c6634(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar2 + 0xcc) = 1;
  FUN_007d7f90(*(undefined8 *)(lVar2 + 0x2b0));
  lVar1 = *(long *)(*(long *)(lVar2 + 0x2b0) + 0xa0) +
          (long)*(int *)(*(long *)(lVar2 + 0x2b0) + 0x98) * 0x10;
  uVar3 = *(undefined8 *)(lVar1 + -0x10);
  *(undefined8 *)(lVar2 + 600) = *(undefined8 *)(lVar1 + -8);
  *(undefined8 *)(lVar2 + 0x250) = uVar3;
  return;
}


/* ELF VA 0x006c6688 | FUN_007c6688 */

void FUN_007c6688(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  char *__s1;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  int *piVar23;
  long *plVar24;
  long lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 local_80;
  long local_78;
  
  lVar7 = DAT_00993190;
                    /* try { // try from 007c66a4 to 008c66a7 has its CatchHandler @ 007c6b00 */
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if (*(int *)(DAT_00993190 + 0x3f8c) == *(int *)(DAT_00993190 + 0x3f88)) goto LAB_007c6d90;
  puVar1 = (undefined1 *)(DAT_00993190 + 0x5f80);
  if (*(int *)(DAT_00993190 + 0x5fe8) != 0) {
    lVar22 = *(long *)(DAT_00993190 + 0x5ff0);
    lVar25 = (long)*(int *)(DAT_00993190 + 0x5fe8) << 5;
    do {
      if (*(int *)(lVar22 + 4) == 2) {
        (**(code **)(lVar22 + 0x10))(lVar7,lVar22);
      }
      lVar25 = lVar25 + -0x20;
      lVar22 = lVar22 + 0x20;
    } while (lVar25 != 0);
  }
  lVar22 = DAT_00993190;
  iVar9 = *(int *)(DAT_00993190 + 0x4010);
  while (1 < iVar9) {
    FUN_007c6f78();
    iVar9 = *(int *)(lVar22 + 0x4010);
  }
  pcVar13 = *(code **)(lVar7 + 0xc0);
                    /* try { // try from 007c6764 to 008c6767 has its CatchHandler @ 007c6b08 */
  if ((pcVar13 != (code *)0x0) &&
     (*(long *)(lVar7 + 0x5f80) != *(long *)(lVar7 + 0x5f90) ||
      *(long *)(lVar7 + 0x5f88) != *(long *)(lVar7 + 0x5f98))) {
    if ((*(byte *)(lVar7 + 0x6084) >> 6 & 1) != 0) {
      FUN_007b2504((double)*(float *)(lVar7 + 0x5f84),(double)*(float *)(lVar7 + 0x5f88),
                   "[io] Calling io.SetPlatformImeDataFn(): WantVisible: %d, InputPos (%.2f,%.2f)\n"
                   ,*puVar1);
      pcVar13 = *(code **)(lVar7 + 0xc0);
    }
    (*pcVar13)(**(undefined8 **)(DAT_00993190 + 0x4b58),puVar1);
  }
  lVar22 = *(long *)(lVar7 + 0x4040);
  *(undefined1 *)(lVar7 + 0x3f95) = 0;
  if ((lVar22 != 0) && (*(char *)(lVar22 + 0xcc) == '\0')) {
    *(undefined1 *)(lVar22 + 0xca) = 0;
  }
  FUN_007c6f78();
  lVar22 = DAT_00993190;
  puVar2 = (uint *)(DAT_00993190 + 0x4a48);
  lVar25 = DAT_00993190;
  if ((*(long *)(DAT_00993190 + 0x4d40) != 0) && (0.15 <= *(float *)(DAT_00993190 + 0x4d58))) {
    pcVar17 = (char *)(DAT_00993190 + 0x3fa8);
    if (*(long *)(DAT_00993190 + 0x4d50) == 0) {
      lVar25 = 0;
      uVar10 = 0xffffffff;
      uVar20 = 0x23;
      do {
        lVar19 = lVar25 + 1;
        if (((uVar20 == 0x23) && ((byte)"###NavWindowingList"[lVar19] == 0x23)) &&
           ("###NavWindowingList"[lVar25 + 2] == '#')) {
          uVar10 = 0xffffffff;
        }
        lVar25 = lVar25 + 1;
        uVar10 = *(uint *)(&DAT_001a4678 + (ulong)(uVar10 & 0xff ^ uVar20) * 4) ^ uVar10 >> 8;
        uVar20 = (uint)(byte)"###NavWindowingList"[lVar19];
      } while (lVar25 != 0x13);
      uVar18 = (ulong)*(int *)(DAT_00993190 + 0x4020);
      if (*(int *)(DAT_00993190 + 0x4020) == 0) {
LAB_007c68cc:
        uVar14 = 0;
      }
      else {
        lVar25 = uVar18 * 4;
        puVar16 = *(uint **)(DAT_00993190 + 0x4028);
        do {
          uVar21 = uVar18 >> 1;
          puVar3 = puVar16 + uVar21 * 4 + 4;
          uVar18 = uVar18 + ~uVar21;
          if (~uVar10 <= puVar16[uVar21 * 4]) {
            puVar3 = puVar16;
            uVar18 = uVar21;
          }
          puVar16 = puVar3;
        } while (uVar18 != 0);
        if ((puVar3 == *(uint **)(DAT_00993190 + 0x4028) + lVar25) || (*puVar3 != ~uVar10))
        goto LAB_007c68cc;
        uVar14 = *(undefined8 *)(puVar3 + 2);
      }
      *(undefined8 *)(DAT_00993190 + 0x4d50) = uVar14;
    }
    uVar32 = *(undefined8 *)(lVar22 + 0x38f0);
    iVar9 = *(int *)(lVar22 + 0x4ad4);
    lVar25 = **(long **)(lVar22 + 0x4b58);
    fVar27 = (float)((ulong)uVar32 >> 0x20);
    uVar10 = *puVar2;
    uVar14 = *(undefined8 *)(lVar25 + 0x10);
    *(undefined8 *)(lVar22 + 0x4aa0) = 0;
    *(undefined8 *)(lVar22 + 0x4a98) = 0;
    *puVar2 = uVar10 | 0x11;
    *(undefined4 *)(lVar22 + 0x4a4c) = 1;
    *(undefined8 *)(lVar22 + 0x4a90) = 0x7f7fffff7f7fffff;
    *(ulong *)(lVar22 + 0x4a88) = CONCAT44((float)((ulong)uVar14 >> 0x20) * 0.2,(float)uVar14 * 0.2)
    ;
    uVar14 = *(undefined8 *)(lVar25 + 8);
    uVar30 = *(undefined8 *)(lVar25 + 0x10);
    *(undefined8 *)(lVar22 + 0x4a60) = 0x3f0000003f000000;
    piVar23 = (int *)(lVar22 + 0x4ad0);
    iVar11 = *piVar23;
    *(ulong *)(lVar22 + 0x4a58) =
         CONCAT44((float)((ulong)uVar14 >> 0x20) + (float)((ulong)uVar30 >> 0x20) * 0.5,
                  (float)uVar14 + (float)uVar30 * 0.5);
                    /* try { // try from 007c6948 to 008c694f has its CatchHandler @ 007c6aec */
    if (iVar11 == iVar9) {
      if (iVar11 == 0) {
        iVar9 = 8;
      }
      else {
        iVar9 = iVar11;
        if (iVar11 < 0) {
          iVar9 = iVar11 + 1;
        }
        iVar9 = iVar11 + (iVar9 >> 1);
      }
      if (iVar9 <= iVar11 + 1) {
        iVar9 = iVar11 + 1;
      }
      FUN_007d5580(piVar23,iVar9);
      iVar11 = *piVar23;
    }
    puVar15 = (undefined4 *)(*(long *)(lVar22 + 0x4ad8) + (long)iVar11 * 0xc);
    *puVar15 = 2;
    *(undefined8 *)(puVar15 + 1) = uVar32;
    *(ulong *)(lVar22 + 0x38f0) = CONCAT44(fVar27 + fVar27,(float)uVar32 + (float)uVar32);
    *piVar23 = *piVar23 + 1;
    FUN_007c1f04("###NavWindowingList",0,0x31347);
                    /* try { // try from 007c69bc to 008c69c3 has its CatchHandler @ 007c6b04 */
    if (*pcVar17 != '\0') {
      FUN_007f8c54(pcVar17);
    }
    uVar18 = (ulong)*(uint *)(lVar22 + 0x3ff0);
    if (0 < (int)*(uint *)(lVar22 + 0x3ff0)) {
      do {
                    /* try { // try from 007c6aa0 to 008c6aab has its CatchHandler @ 007c6b14 */
        lVar25 = *(long *)(*(long *)(lVar22 + 0x3ff8) + (uVar18 - 1) * 8);
                    /* try { // try from 007c6ac0 to 008c6adf has its CatchHandler @ 007c6ae8 */
        if (((*(char *)(lVar25 + 0xcb) != '\0') && (*(long *)(lVar25 + 0x390) == lVar25)) &&
           (uVar10 = *(uint *)(lVar25 + 0x14), (uVar10 >> 0x11 & 1) == 0)) {
          __s1 = *(char **)(lVar25 + 8);
          pcVar17 = __s1;
          if (__s1 == (char *)0xffffffffffffffff) {
LAB_007c6b08:
                    /* catch() { ... } // from try @ 007c6764 with catch @ 007c6b08 */
            if ((uVar10 >> 0x1a & 1) == 0) {
                    /* catch() { ... } // from try @ 007c6a28 with catch @ 007c6b0c */
                    /* catch() { ... } // from try @ 007c6aa0 with catch @ 007c6b14 */
              if (((uVar10 >> 10 & 1) == 0) || (iVar9 = strcmp(__s1,"##MainMenuBar"), iVar9 != 0)) {
                lVar19 = 0x6038;
              }
              else {
                lVar19 = 0x6028;
              }
            }
            else {
              lVar19 = 0x6030;
            }
            __s1 = "*Missing Text*";
            if (*(char **)(DAT_00993190 + lVar19) != (char *)0x0) {
              __s1 = *(char **)(DAT_00993190 + lVar19);
            }
          }
          else {
            do {
                    /* catch() { ... } // from try @ 007c6400 with catch @ 007c6af0 */
                    /* catch() { ... } // from try @ 007c6298 with catch @ 007c6af4 */
              if (*pcVar17 == '#') {
                    /* catch() { ... } // from try @ 007c69fc with catch @ 007c6ae0
                       try { // try from 007c6ae0 to 008c6b53 has its CatchHandler @ 007c614c */
                if (pcVar17[1] == '#') break;
              }
              else if (*pcVar17 == '\0') break;
                    /* catch() { ... } // from try @ 007c6548 with catch @ 007c6ae4 */
              pcVar17 = pcVar17 + 1;
                    /* catch() { ... } // from try @ 007c6ac0 with catch @ 007c6ae8 */
                    /* catch() { ... } // from try @ 007c6948 with catch @ 007c6aec */
            } while (pcVar17 != (char *)0xffffffffffffffff);
                    /* catch() { ... } // from try @ 007c66a4 with catch @ 007c6b00 */
                    /* catch() { ... } // from try @ 007c69bc with catch @ 007c6b04 */
            if (__s1 == pcVar17) goto LAB_007c6b08;
          }
          local_80 = 0;
          FUN_007f93b0(__s1,*(long *)(lVar22 + 0x4d40) == lVar25,0,&local_80);
        }
        bVar8 = 1 < (long)uVar18;
        uVar18 = uVar18 - 1;
      } while (bVar8);
    }
    FUN_007c6f78();
    lVar25 = DAT_00993190;
    uVar10 = *(uint *)(DAT_00993190 + 0x4ad0);
    if (0 < (int)uVar10) {
                    /* try { // try from 007c69fc to 008c6a0b has its CatchHandler @ 007c6ae0 */
      lVar19 = *(long *)(DAT_00993190 + 0x4ad8) + (ulong)uVar10 * 0xc;
      iVar9 = *(int *)(lVar19 + -0xc);
                    /* try { // try from 007c6a28 to 008c6a2b has its CatchHandler @ 007c6b0c */
      puVar15 = (undefined4 *)
                (DAT_00993190 + 0x38e8 + (ulong)*(uint *)(&DAT_001a4ad0 + (long)iVar9 * 0xc));
      if ((0x23fd379bU >> ((long)iVar9 & 0x3fU) & 1) == 0) {
        if ((0xdc02c864U >> ((long)iVar9 & 0x3fU) & 1) != 0) {
          *puVar15 = *(undefined4 *)(lVar19 + -8);
          puVar15[1] = *(undefined4 *)(lVar19 + -4);
        }
      }
      else {
        *puVar15 = *(undefined4 *)(lVar19 + -8);
      }
      *(uint *)(lVar25 + 0x4ad0) = uVar10 - 1;
    }
  }
  if (((((*(long *)(lVar22 + 0x4b60) != 0) && (*(char *)(lVar25 + 0x4bf9) != '\0')) &&
       (*(int *)(lVar25 + 0x4c48) == 0)) &&
      ((*(int *)(lVar25 + 0x4cb8) == 0 && ((*(uint *)(lVar22 + 0x4bfc) & 0xf) != 0)))) &&
     ((*(uint *)(lVar22 + 0x4bfc) >> 7 & 1) == 0)) {
    lVar19 = *(long *)(lVar25 + 0x4b60);
    iVar9 = *(int *)(lVar25 + 0x4c08);
    lVar22 = lVar19 + (ulong)*(uint *)(lVar25 + 0x4b70) * 0x10;
    uVar10 = *(uint *)(lVar25 + 0x4bfc);
    fVar27 = *(float *)(lVar22 + 0x3cc);
    fVar31 = *(float *)(lVar22 + 0x3d4);
    if (iVar9 == 0) {
      if ((uVar10 & 5) == 0) goto LAB_007c6b6c;
      fVar28 = *(float *)(lVar19 + 0x40) + *(float *)(lVar19 + 0x58);
      fVar26 = fVar28;
      if ((uVar10 >> 2 & 1) == 0) {
        uVar12 = 0;
      }
      else {
        fVar29 = fVar31 - fVar27;
        uVar12 = 2;
        fVar31 = fVar31 - fVar29;
        fVar27 = fVar27 - fVar29;
      }
    }
    else {
      fVar26 = *(float *)(lVar22 + 0x3c8);
      fVar28 = *(float *)(lVar22 + 0x3d0);
      if ((iVar9 == 1) && ((uVar10 & 5) != 0)) {
        fVar28 = -*(float *)(lVar19 + 0x58);
        fVar26 = fVar28;
        if ((uVar10 >> 2 & 1) == 0) {
          uVar12 = 1;
        }
        else {
          fVar29 = fVar31 - fVar27;
          uVar12 = 3;
          fVar31 = fVar31 + fVar29;
          fVar27 = fVar27 + fVar29;
        }
      }
      else if ((iVar9 == 2) && ((uVar10 & 10) != 0)) {
        fVar31 = *(float *)(lVar19 + 0x44) + *(float *)(lVar19 + 0x5c);
        fVar27 = fVar31;
        if ((uVar10 >> 3 & 1) == 0) {
          uVar12 = 2;
        }
        else {
          fVar29 = fVar28 - fVar26;
          uVar12 = 0;
          fVar26 = fVar26 - fVar29;
          fVar28 = fVar28 - fVar29;
        }
      }
      else {
        if ((iVar9 != 3) || ((uVar10 & 10) == 0)) goto LAB_007c6b6c;
        fVar31 = -*(float *)(lVar19 + 0x5c);
        fVar27 = fVar31;
        if ((uVar10 >> 3 & 1) == 0) {
          uVar12 = 3;
        }
        else {
          fVar29 = fVar28 - fVar26;
          uVar12 = 1;
          fVar26 = fVar26 + fVar29;
          fVar28 = fVar28 + fVar29;
        }
      }
    }
    *(float *)(lVar22 + 0x3c8) = fVar26;
    *(float *)(lVar22 + 0x3cc) = fVar27;
    *(float *)(lVar22 + 0x3d0) = fVar28;
    *(float *)(lVar22 + 0x3d4) = fVar31;
    lVar22 = DAT_00993190;
    uVar4 = *(undefined4 *)(lVar25 + 0x4c08);
    uVar5 = *(undefined4 *)(lVar25 + 0x4c00);
    plVar24 = (long *)(DAT_00993190 + 0x4b60);
    *(undefined1 *)(DAT_00993190 + 0x4bfa) = 1;
    lVar25 = *(long *)(*plVar24 + 0x3a8);
    *(undefined4 *)(lVar22 + 0x4c10) = uVar12;
    *(uint *)(lVar22 + 0x4bfc) = uVar10 | 0x80;
    *(undefined4 *)(lVar22 + 0x4c08) = uVar4;
                    /* try { // try from 007c6f48 to 008c6fdb has its CatchHandler @ 007c6f48
                       catch() { ... } // from try @ 007c6f48 with catch @ 007c6f48
                       catch() { ... } // from try @ 007c6fe0 with catch @ 007c6f48 */
    *(undefined1 *)(lVar22 + 0x4bbc) = *(undefined1 *)(lVar22 + 0x4bbd);
    *(undefined8 *)(lVar25 + (ulong)*(uint *)(lVar22 + 0x4b70) * 8 + 1000) = 0x7f7fffff7f7fffff;
    *(undefined2 *)(lVar22 + 0x4bf8) = 0;
    *(undefined4 *)(lVar22 + 0x4c00) = uVar5;
    lVar25 = lVar22;
  }
LAB_007c6b6c:
  iVar9 = *(int *)(lVar7 + 0x3f88);
  if (*(char *)(lVar7 + 0x4d7c) != '\0') {
    if (*(int *)(lVar7 + 0x4d84) + 1 < iVar9) {
      if ((*(byte *)(lVar7 + 0x4d80) >> 5 & 1) == 0) {
        iVar11 = *(int *)(lVar7 + 0x4d88);
        if ((iVar11 != -1) && (*(char *)(lVar25 + iVar11 + 0x100) != '\0')) {
          uVar10 = iVar11 + 0x28f;
          if (0x99 < iVar11 + 0x8fU) {
            uVar20 = (uint)(CONCAT44(uVar10,iVar11 + -0xd71) >> 0xc);
            bVar8 = false;
            if ((7 < uVar20) || ((1 << (ulong)(uVar20 & 0x1f) & 0x8bU) == 0)) goto LAB_007c6c34;
          }
          if ((uVar10 & 0xf000) != 0) {
            uVar18 = CONCAT44(uVar10,iVar11 + -0xd71) >> 0xc;
            uVar20 = (uint)uVar18;
            if ((uVar20 < 8) && ((0x8bU >> (ulong)(uVar20 & 0x1f) & 1) != 0)) {
              uVar10 = *(uint *)(&DAT_0016be3c + (uVar18 & 0xffffffff) * 4);
            }
          }
          bVar8 = *(char *)(lVar25 + (long)(int)uVar10 * 0xc + 0x2924) != '\0';
          goto LAB_007c6c34;
        }
      }
LAB_007c6c3c:
      FUN_007c7214();
      iVar9 = *(int *)(lVar7 + 0x3f88);
      if (*(char *)(lVar7 + 0x4d7c) == '\0') goto LAB_007c6c7c;
    }
    else {
      bVar8 = false;
LAB_007c6c34:
      if ((*(char *)(lVar7 + 0x4dca) != '\0') || (bVar8)) goto LAB_007c6c3c;
    }
    if ((*(int *)(lVar7 + 0x4d84) < iVar9) && ((*(byte *)(lVar7 + 0x4d80) & 1) == 0)) {
      *(undefined1 *)(lVar7 + 0x4d7d) = 1;
      FUN_007bb2c4(&DAT_001709b6);
      iVar9 = *(int *)(lVar7 + 0x3f88);
      *(undefined1 *)(lVar7 + 0x4d7d) = 0;
    }
  }
LAB_007c6c7c:
  *(undefined1 *)(lVar7 + 0x3f94) = 0;
  *(int *)(lVar7 + 0x3f8c) = iVar9;
  FUN_007bc124();
  if (*(int *)(lVar7 + 0x4004) < 0) {
    FUN_007c7368(lVar7 + 0x4000,0);
  }
  *(undefined4 *)(lVar7 + 0x4000) = 0;
  FUN_007c7368(lVar7 + 0x4000,*(undefined4 *)(lVar7 + 0x3fe0));
  plVar24 = *(long **)(lVar7 + 0x3fe8);
  uVar12 = 0;
  if (*(int *)(lVar7 + 0x3fe0) != 0) {
    lVar22 = (long)*(int *)(lVar7 + 0x3fe0) << 3;
    do {
      if ((*(char *)(*plVar24 + 0xca) == '\0') || ((*(byte *)(*plVar24 + 0x17) & 1) == 0)) {
        FUN_007c752c(lVar7 + 0x4000);
      }
      lVar22 = lVar22 + -8;
      plVar24 = plVar24 + 1;
    } while (lVar22 != 0);
    uVar12 = *(undefined4 *)(lVar7 + 0x3fe0);
    plVar24 = *(long **)(lVar7 + 0x3fe8);
  }
  uVar30 = *(undefined8 *)(lVar7 + 0x4000);
  uVar4 = *(undefined4 *)(lVar7 + 0x4030);
  *(undefined1 *)(lVar7 + 0x2b88) = 0;
  *(undefined4 *)(lVar7 + 0x4000) = uVar12;
  *(undefined4 *)(lVar7 + 0x4004) = *(undefined4 *)(lVar7 + 0x3fe4);
  uVar14 = *(undefined8 *)(lVar7 + 0x4008);
  *(undefined8 *)(lVar7 + 0x3fe0) = uVar30;
  *(undefined1 *)(*(long *)(lVar7 + 0x38) + 0x18) = 0;
  *(long **)(lVar7 + 0x4008) = plVar24;
  *(undefined8 *)(lVar7 + 0x3fe8) = uVar14;
  *(undefined8 *)(lVar7 + 0x2ac0) = *(undefined8 *)(lVar7 + 0xf8);
  *(undefined4 *)(lVar7 + 0xe4) = uVar4;
  *(undefined8 *)(lVar7 + 0x108) = 0;
  if (*(int *)(lVar7 + 0x2b94) < 0) {
    FUN_007ba620(lVar7 + 0x2b90,0);
  }
  *(undefined4 *)(lVar7 + 0x2b90) = 0;
  if (*(int *)(lVar7 + 0x5fe8) != 0) {
    lVar22 = *(long *)(lVar7 + 0x5ff0);
    lVar25 = (long)*(int *)(lVar7 + 0x5fe8) << 5;
    do {
      if (*(int *)(lVar22 + 4) == 3) {
        (**(code **)(lVar22 + 0x10))(lVar7,lVar22);
      }
      lVar25 = lVar25 + -0x20;
      lVar22 = lVar22 + 0x20;
    } while (lVar25 != 0);
  }
LAB_007c6d90:
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c6f60 | FUN_007c6f60 */

undefined8 FUN_007c6f60(void)

{
  return **(undefined8 **)(DAT_00993190 + 0x4b58);
}


/* ELF VA 0x006c6f78 | FUN_007c6f78 */

void FUN_007c6f78(void)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  float fVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  lVar8 = DAT_00993190;
  lVar9 = *(long *)(DAT_00993190 + 0x4040);
  iVar3 = *(int *)(DAT_00993190 + 0x4010);
  if ((iVar3 < 2) && (*(char *)(DAT_00993190 + 0x3f95) != '\0')) {
    return;
  }
  lVar10 = *(long *)(DAT_00993190 + 0x4018);
  if (*(long *)(lVar9 + 0x1c0) != 0) {
    FUN_007f5d08();
  }
                    /* try { // try from 007c6fdc to 008c6fdf has its CatchHandler @ 007c7074 */
  lVar10 = lVar10 + (long)iVar3 * 0x70;
                    /* try { // try from 007c6fe0 to 008c708b has its CatchHandler @ 007c6f48 */
  lVar5 = DAT_00993190;
  if (*(char *)(lVar9 + 0xd0) == '\0') {
    lVar11 = *(long *)(DAT_00993190 + 0x4040);
    *(undefined1 *)(lVar11 + 0xcc) = 1;
    FUN_007d7f90(*(undefined8 *)(lVar11 + 0x2b0));
    lVar5 = DAT_00993190;
    lVar7 = *(long *)(*(long *)(lVar11 + 0x2b0) + 0xa0) +
            (long)*(int *)(*(long *)(lVar11 + 0x2b0) + 0x98) * 0x10;
    uVar13 = *(undefined8 *)(lVar7 + -0x10);
    *(undefined8 *)(lVar11 + 600) = *(undefined8 *)(lVar7 + -8);
    *(undefined8 *)(lVar11 + 0x250) = uVar13;
  }
  if (*(int *)(lVar5 + 0x4af0) != 0) {
    iVar3 = *(int *)(lVar5 + 0x4af0) + -1;
    *(int *)(lVar5 + 0x4af0) = iVar3;
    uVar6 = 0;
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(*(long *)(lVar5 + 0x4af8) + (long)iVar3 * 8 + -8);
    }
    *(undefined4 *)(lVar5 + 0x49c0) = uVar6;
  }
  if ((*(char *)(lVar10 + -6) != '\0') && (*(long *)(lVar9 + 0x390) == lVar9)) {
    lVar7 = (long)*(int *)(lVar5 + 0x4b00) + -1;
                    /* catch() { ... } // from try @ 007c6fdc with catch @ 007c7074 */
    *(int *)(lVar5 + 0x4b00) = (int)lVar7;
    uVar6 = *(undefined4 *)(*(long *)(lVar5 + 0x4b08) + lVar7 * 4 + -4);
    *(short *)(lVar5 + 0x5eec) = *(short *)(lVar5 + 0x5eec) + -1;
    *(undefined4 *)(lVar5 + 0x49c4) = uVar6;
                    /* try { // try from 007c708c to 008c718b has its CatchHandler @ 007c708c
                       catch() { ... } // from try @ 007c708c with catch @ 007c708c
                       catch() { ... } // from try @ 007c71a8 with catch @ 007c708c */
    *(float *)(lVar5 + 0x38e8) = *(float *)(lVar5 + 0x5ee8) * *(float *)(lVar5 + 0x38ec);
  }
  if (*(char *)(lVar9 + 0xd0) != '\0') {
    *(long *)(lVar9 + 0x2b0) = lVar9 + 0x2b8;
  }
  if ((*(byte *)(lVar9 + 0x17) & 1) == 0) {
    FUN_007ca79c();
  }
  if (*(char *)(lVar9 + 0x159) != '\0') {
    lVar5 = *(long *)(DAT_00993190 + 0x4040);
    uVar14 = *(ulong *)(lVar5 + 0x130);
    uVar17 = *(ulong *)(lVar5 + 0x118);
    *(undefined1 *)(lVar5 + 0x159) = 0;
    *(ulong *)(lVar5 + 0x130) =
         uVar14 ^ (uVar14 ^ uVar17) &
                  ~CONCAT44(-(uint)((float)(uVar17 >> 0x20) <= (float)(uVar14 >> 0x20)),
                            -(uint)((float)uVar17 <= (float)uVar14));
  }
  uVar13 = *(undefined8 *)(lVar10 + -0x68);
  *(undefined8 *)(lVar8 + 0x4a00) = *(undefined8 *)(lVar10 + -0x60);
  *(undefined8 *)(lVar8 + 0x49f8) = uVar13;
  uVar15 = *(undefined8 *)(lVar10 + -0x20);
  uVar13 = *(undefined8 *)(lVar10 + -0x28);
  uVar18 = *(undefined8 *)(lVar10 + -0x38);
  uVar20 = *(undefined8 *)(lVar10 + -0x50);
  uVar19 = *(undefined8 *)(lVar10 + -0x58);
  uVar22 = *(undefined8 *)(lVar10 + -0x40);
  uVar21 = *(undefined8 *)(lVar10 + -0x48);
  *(undefined8 *)(lVar8 + 0x4a30) = *(undefined8 *)(lVar10 + -0x30);
  *(undefined8 *)(lVar8 + 0x4a28) = uVar18;
  *(undefined8 *)(lVar8 + 0x4a40) = uVar15;
  *(undefined8 *)(lVar8 + 19000) = uVar13;
  *(undefined8 *)(lVar8 + 0x4a10) = uVar20;
  *(undefined8 *)(lVar8 + 0x4a08) = uVar19;
  *(undefined8 *)(lVar8 + 0x4a20) = uVar22;
  *(undefined8 *)(lVar8 + 0x4a18) = uVar21;
  uVar1 = *(uint *)(lVar9 + 0x14);
  if ((uVar1 >> 0x1c & 1) != 0) {
    *(int *)(lVar8 + 0x5e5c) = *(int *)(lVar8 + 0x5e5c) + -1;
  }
  if ((uVar1 >> 0x1a & 1) == 0) {
    lVar9 = (long)*(int *)(lVar8 + 0x4010) + -1;
    iVar3 = (int)lVar9;
    *(int *)(lVar8 + 0x4010) = iVar3;
    lVar10 = DAT_00993190;
  }
  else {
    *(int *)(lVar8 + 0x4b30) = *(int *)(lVar8 + 0x4b30) + -1;
    lVar9 = (long)*(int *)(lVar8 + 0x4010) + -1;
    iVar3 = (int)lVar9;
    *(int *)(lVar8 + 0x4010) = iVar3;
    lVar10 = DAT_00993190;
  }
  DAT_00993190 = lVar10;
  if (iVar3 == 0) {
                    /* try { // try from 007c718c to 008c71a7 has its CatchHandler @ 007c71c0 */
    *(undefined8 *)(lVar10 + 0x4040) = 0;
  }
  else {
    plVar4 = *(long **)(*(long *)(lVar8 + 0x4018) + lVar9 * 0x70 + -0x70);
    *(long **)(lVar10 + 0x4040) = plVar4;
    if (plVar4 != (long *)0x0) {
      if ((int)plVar4[0x39] == -1) {
        lVar8 = 0;
      }
      else {
        lVar8 = *(long *)(lVar10 + 0x4e70) + (long)(int)plVar4[0x39] * 0x250;
      }
                    /* try { // try from 007c71a8 to 008c71d7 has its CatchHandler @ 007c708c */
      lVar9 = *plVar4;
      fVar16 = *(float *)(plVar4 + 0x55);
      *(long *)(lVar10 + 0x4e48) = lVar8;
      fVar12 = *(float *)(lVar9 + 0x3d64);
      lVar9 = plVar4[0x70];
                    /* catch() { ... } // from try @ 007c718c with catch @ 007c71c0 */
      *(undefined4 *)(lVar10 + 0x3d68) = 0x3f800000;
      fVar12 = fVar12 * fVar16;
      if (lVar9 != 0) {
        fVar12 = fVar12 * *(float *)(lVar9 + 0x2a8);
      }
      *(float *)(lVar10 + 0x3d80) = fVar12;
      *(float *)(lVar10 + 0x3d60) = fVar12;
      if (lVar8 == 0) {
        bVar2 = plVar4[0x38] == 0;
      }
      else {
        bVar2 = false;
      }
      *(bool *)(plVar4 + 0x2f) = bVar2;
      return;
    }
  }
  *(undefined8 *)(lVar10 + 0x4e48) = 0;
  *(undefined4 *)(lVar10 + 0x3d68) = 0x3f800000;
  return;
}


/* ELF VA 0x006c7214 | FUN_007c7214 */

void FUN_007c7214(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  lVar4 = DAT_00993190;
  pcVar1 = (char *)(DAT_00993190 + 0x4d7c);
  if ((*pcVar1 != '\0') && ((*(byte *)(DAT_00993190 + 0x6084) & 1) != 0)) {
    FUN_007b2504("[dragdrop] ClearDragDrop()\n");
  }
  lVar6 = *(long *)(lVar4 + 0x4e18);
  *(undefined4 *)(lVar4 + 0x4da0) = 0;
  *(undefined1 *)(lVar4 + 0x4dc8) = 0;
  *(undefined8 *)(lVar4 + 0x4db0) = 0;
  *(undefined8 *)(lVar4 + 0x4da8) = 0;
  *(undefined8 *)(lVar4 + 0x4dc0) = 0;
  *(undefined8 *)(lVar4 + 0x4db8) = 0;
  *pcVar1 = '\0';
  *(undefined8 *)(lVar4 + 0x4d98) = 0;
  *(undefined8 *)(lVar4 + 0x4d90) = 0;
  *(undefined4 *)(lVar4 + 0x4da4) = 0xffffffff;
  *(undefined2 *)(lVar4 + 0x4dc9) = 0;
  *(undefined8 *)(lVar4 + 0x4df4) = 0x7f7fffff00000000;
  *(undefined8 *)(lVar4 + 0x4dfc) = 0;
  *(undefined4 *)(lVar4 + 0x4e04) = 0xffffffff;
  lVar5 = DAT_00993190;
  if (lVar6 != 0) {
    *(undefined8 *)(lVar4 + 0x4e10) = 0;
    if (lVar5 != 0) {
      lVar7 = (long)*(short *)(lVar5 + 0x6128);
      lVar2 = lVar5 + lVar7 * 8;
      if (*(int *)(lVar2 + 0x612c) == *(int *)(lVar5 + 0x3f88)) {
        sVar8 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(lVar5 + 0x6128) + 1) % 6;
        lVar2 = lVar5 + (long)iVar3 * 8;
        *(short *)(lVar5 + 0x6128) = (short)iVar3;
        lVar7 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *(int *)(lVar5 + 0x3f88);
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar7 * 8 + 0x6132) = sVar8;
      *(int *)(lVar5 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
    *(undefined8 *)(lVar4 + 0x4e18) = 0;
  }
  *(undefined8 *)(lVar4 + 0x4e28) = 0;
  *(undefined8 *)(lVar4 + 20000) = 0;
  return;
}


/* ELF VA 0x006c7368 | FUN_007c7368 */

void FUN_007c7368(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 3);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006c752c | FUN_007c752c */

void FUN_007c752c(int *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = *param_1;
  if (iVar5 == param_1[1]) {
    iVar1 = iVar5;
    if (iVar5 < 0) {
      iVar1 = iVar5 + 1;
    }
    iVar2 = 8;
    if (iVar5 != 0) {
      iVar2 = iVar5 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar5 + 1) {
      iVar2 = iVar5 + 1;
    }
    FUN_007c7368(param_1,iVar2);
    iVar5 = *param_1;
  }
  *(long *)(*(long *)(param_1 + 2) + (long)iVar5 * 8) = param_2;
  cVar3 = *(char *)(param_2 + 0xca);
  *param_1 = *param_1 + 1;
  if (cVar3 != '\0') {
    uVar4 = *(uint *)(param_2 + 0x1a8);
    if (1 < uVar4) {
      qsort(*(void **)(param_2 + 0x1b0),(long)(int)uVar4,8,FUN_007d38bc);
    }
    if (0 < (int)uVar4) {
      lVar6 = 0;
      do {
        if (*(char *)(*(long *)(*(long *)(param_2 + 0x1b0) + lVar6) + 0xca) != '\0') {
          FUN_007c752c(param_1);
        }
        lVar6 = lVar6 + 8;
      } while ((ulong)uVar4 * 8 - lVar6 != 0);
    }
  }
  return;
}


/* ELF VA 0x006c7618 | FUN_007c7618 */

void FUN_007c7618(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  float fVar31;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  long local_78;
  
  lVar7 = DAT_00993190;
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  iVar28 = *(int *)(DAT_00993190 + 0x3f8c);
  if (iVar28 != *(int *)(DAT_00993190 + 0x3f88)) {
    FUN_007c6688();
    iVar28 = *(int *)(lVar7 + 0x3f88);
  }
  if (*(int *)(lVar7 + 0x3f90) == iVar28) goto LAB_007c7de8;
  *(int *)(lVar7 + 0x3f90) = iVar28;
  *(undefined4 *)(lVar7 + 0xe0) = 0;
  if (*(int *)(lVar7 + 0x5fe8) != 0) {
    lVar15 = *(long *)(lVar7 + 0x5ff0);
    lVar16 = (long)*(int *)(lVar7 + 0x5fe8) << 5;
    do {
      if (*(int *)(lVar15 + 4) == 4) {
        (**(code **)(lVar15 + 0x10))(lVar7,lVar15);
      }
      lVar16 = lVar16 + -0x20;
      lVar15 = lVar15 + 0x20;
    } while (lVar16 != 0);
  }
  lVar15 = DAT_00993190;
  uVar5 = *(uint *)(DAT_00993190 + 0x4b20);
  if (0 < (int)uVar5) {
    uVar30 = (ulong)uVar5 + 1;
    plVar14 = (long *)(*(long *)(DAT_00993190 + 0x4b28) + (ulong)uVar5 * 0x38 + -0x30);
    do {
      lVar16 = *plVar14;
      if ((((lVar16 != 0) && ((*(byte *)(lVar16 + 0x17) >> 3 & 1) != 0)) &&
          (*(char *)(lVar16 + 0xca) != '\0')) && (*(char *)(lVar16 + 0xd2) == '\0')) {
        fVar21 = *(float *)(DAT_00993190 + 0x4d78);
        if (fVar21 <= 0.0) goto LAB_007c7750;
        goto LAB_007c775c;
      }
      uVar30 = uVar30 - 1;
      plVar14 = plVar14 + -7;
    } while (1 < uVar30);
  }
  lVar16 = 0;
  fVar21 = *(float *)(DAT_00993190 + 0x4d78);
  if (0.0 < fVar21) {
LAB_007c775c:
    lVar9 = *(long *)(DAT_00993190 + 0x4d48);
    if (lVar9 == 0) {
      bVar8 = false;
    }
    else {
      bVar8 = *(char *)(lVar9 + 0xca) != '\0';
    }
    if ((lVar16 != 0) || (bVar8)) {
      if (lVar16 == 0) {
        if (bVar8) {
          fVar24 = *(float *)(DAT_00993190 + 0x3d24);
          uVar30 = NEON_fmov(0x3f800000,4);
          fVar26 = *(float *)(DAT_00993190 + 0x3d2c);
          fVar27 = *(float *)(DAT_00993190 + 0x3d28);
          fVar22 = *(float *)(DAT_00993190 + 0x3d30) * fVar21 * *(float *)(DAT_00993190 + 0x38e8);
          fVar21 = 1.0;
          if (fVar24 <= 1.0) {
            fVar21 = fVar24;
          }
          fVar31 = (float)(uVar30 >> 0x20);
          iVar28 = -(uint)(fVar26 < 0.0);
          iVar29 = -(uint)(fVar22 < 0.0);
          fVar23 = 0.0;
          if (0.0 <= fVar24) {
            fVar23 = fVar21;
          }
          uVar25 = CONCAT44(fVar22,fVar26) ^
                   (CONCAT44(fVar22,fVar26) ^ uVar30) &
                   CONCAT44(-(uint)(fVar31 < fVar22),-(uint)((float)uVar30 < fVar26));
          fVar21 = 1.0;
          if (fVar27 <= 1.0) {
            fVar21 = fVar27;
          }
          fVar24 = (float)CONCAT13((byte)(uVar25 >> 0x18) & ~(byte)((uint)iVar28 >> 0x18),
                                   CONCAT12((byte)(uVar25 >> 0x10) & ~(byte)((uint)iVar28 >> 0x10),
                                            CONCAT11((byte)(uVar25 >> 8) &
                                                     ~(byte)((uint)iVar28 >> 8),
                                                     (byte)uVar25 & ~(byte)iVar28)));
          fVar22 = 0.0;
          if (0.0 <= fVar27) {
            fVar22 = fVar21;
          }
          uVar11 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar25 >> 0x38) &
                                                             ~(byte)((uint)iVar29 >> 0x18),
                                                             CONCAT16((byte)(uVar25 >> 0x30) &
                                                                      ~(byte)((uint)iVar29 >> 0x10),
                                                                      CONCAT15((byte)(uVar25 >> 0x28
                                                                                     ) & ~(byte)((
                                                  uint)iVar29 >> 8),
                                                  CONCAT14((byte)(uVar25 >> 0x20) & ~(byte)iVar29,
                                                           fVar24)))) >> 0x20) * 255.0 + 0.5),
                                      (int)(fVar24 * 255.0 + 0.5)),0x1800000010,4);
          FUN_007d3904(lVar9,(int)(fVar23 * 255.0 + 0.5) | (int)(fVar22 * 255.0 + 0.5) << 8 |
                             (uint)uVar11 | (uint)((ulong)uVar11 >> 0x20));
          lVar9 = *(long *)(lVar15 + 0x4d48);
          fVar22 = *(float *)(lVar15 + 0x3d60);
          local_88 = *(float *)(lVar9 + 0x28) - fVar22;
          lVar16 = **(long **)(DAT_00993190 + 0x4b58);
          fStack_84 = *(float *)(lVar9 + 0x2c) - fVar22;
          local_80 = fVar22 + *(float *)(lVar9 + 0x28) + *(float *)(lVar9 + 0x30);
          fVar21 = *(float *)(lVar16 + 0x10);
          fStack_7c = fVar22 + *(float *)(lVar9 + 0x2c) + *(float *)(lVar9 + 0x34);
          if ((fVar21 <= local_80 - local_88) &&
             (*(float *)(lVar16 + 0x14) <= fStack_7c - fStack_84)) {
            fVar22 = -1.0 - fVar22;
            local_88 = local_88 - fVar22;
            fStack_84 = fStack_84 - fVar22;
            local_80 = fVar22 + local_80;
            fStack_7c = fVar22 + fStack_7c;
          }
          piVar10 = *(int **)(lVar9 + 0x2b0);
          if (*piVar10 == 0) {
            FUN_007d7b54();
            piVar10 = *(int **)(lVar9 + 0x2b0);
            fVar21 = *(float *)(lVar16 + 0x10);
          }
          uVar11 = *(undefined8 *)(lVar16 + 8);
          local_90 = CONCAT44(*(float *)(lVar16 + 0x14) + (float)((ulong)uVar11 >> 0x20),
                              fVar21 + (float)uVar11);
          FUN_007d7d60(piVar10,(undefined8 *)(lVar16 + 8),&local_90,0);
          fVar24 = *(float *)(DAT_00993190 + 0x3d14);
          fVar26 = *(float *)(DAT_00993190 + 0x3d1c);
          fVar27 = *(float *)(DAT_00993190 + 0x3d18);
          fVar22 = *(float *)(DAT_00993190 + 0x3d20) *
                   *(float *)(lVar15 + 0x4d5c) * *(float *)(DAT_00993190 + 0x38e8);
          fVar21 = 1.0;
          if (fVar24 <= 1.0) {
            fVar21 = fVar24;
          }
          iVar28 = -(uint)(fVar26 < 0.0);
          iVar29 = -(uint)(fVar22 < 0.0);
          fVar23 = 0.0;
          if (0.0 <= fVar24) {
            fVar23 = fVar21;
          }
          uVar30 = CONCAT44(fVar22,fVar26) ^
                   (CONCAT44(fVar22,fVar26) ^ uVar30) &
                   CONCAT44(-(uint)(fVar31 < fVar22),-(uint)((float)uVar30 < fVar26));
          fVar21 = 1.0;
          if (fVar27 <= 1.0) {
            fVar21 = fVar27;
          }
          fVar24 = (float)CONCAT13((byte)(uVar30 >> 0x18) & ~(byte)((uint)iVar28 >> 0x18),
                                   CONCAT12((byte)(uVar30 >> 0x10) & ~(byte)((uint)iVar28 >> 0x10),
                                            CONCAT11((byte)(uVar30 >> 8) &
                                                     ~(byte)((uint)iVar28 >> 8),
                                                     (byte)uVar30 & ~(byte)iVar28)));
          fVar22 = 0.0;
          if (0.0 <= fVar27) {
            fVar22 = fVar21;
          }
          uVar11 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar30 >> 0x38) &
                                                             ~(byte)((uint)iVar29 >> 0x18),
                                                             CONCAT16((byte)(uVar30 >> 0x30) &
                                                                      ~(byte)((uint)iVar29 >> 0x10),
                                                                      CONCAT15((byte)(uVar30 >> 0x28
                                                                                     ) & ~(byte)((
                                                  uint)iVar29 >> 8),
                                                  CONCAT14((byte)(uVar30 >> 0x20) & ~(byte)iVar29,
                                                           fVar24)))) >> 0x20) * 255.0 + 0.5),
                                      (int)(fVar24 * 255.0 + 0.5)),0x1800000010,4);
          FUN_007da364(*(undefined4 *)(lVar9 + 0x60),0x40400000,*(undefined8 *)(lVar9 + 0x2b0),
                       &local_88,&local_80,
                       (int)(fVar23 * 255.0 + 0.5) | (int)(fVar22 * 255.0 + 0.5) << 8 | (uint)uVar11
                       | (uint)((ulong)uVar11 >> 0x20),0);
          FUN_007d7f90(*(undefined8 *)(lVar9 + 0x2b0));
        }
      }
      else {
        plVar13 = *(long **)(DAT_00993190 + 0x3fe8);
        plVar14 = plVar13;
        if (0 < *(int *)(DAT_00993190 + 0x3fe0)) {
          do {
            if (*plVar14 == lVar16) break;
            plVar14 = plVar14 + 1;
          } while (plVar14 < plVar13 + *(int *)(DAT_00993190 + 0x3fe0));
        }
        lVar15 = lVar16;
        if (((ulong)((long)plVar14 - (long)plVar13) >> 0x22 & 1) == 0) {
          uVar30 = (ulong)((long)plVar14 - (long)plVar13) >> 3 & 0x7fffffff;
          do {
            lVar9 = plVar13[uVar30];
            if ((*(uint *)(lVar9 + 0x14) >> 0x18 & 1) == 0) {
              lVar12 = lVar9;
              if (*(long *)(lVar9 + 0x390) != lVar16) {
                while (lVar12 != lVar16) {
                  plVar14 = (long *)(lVar12 + 0x388);
                  lVar12 = *plVar14;
                  if (*plVar14 == 0) goto LAB_007c7838;
                }
              }
              if (((*(char *)(lVar9 + 0xca) != '\0') && (*(char *)(lVar9 + 0xd2) == '\0')) &&
                 ((*(uint *)(lVar9 + 0x14) >> 0x19 & 1) <= (*(uint *)(lVar16 + 0x14) >> 0x19 & 1)))
              {
                lVar15 = lVar9;
              }
            }
            bVar8 = 0 < (long)uVar30;
            uVar30 = uVar30 - 1;
          } while (bVar8);
        }
LAB_007c7838:
        uVar5 = *(uint *)(lVar16 + 0x1d4);
        fVar21 = fVar21 * *(float *)(DAT_00993190 + 0x38e8);
        if (fVar21 < 1.0) {
          uVar5 = uVar5 & 0xffffff | (int)(fVar21 * (float)(uVar5 >> 0x18)) << 0x18;
        }
        FUN_007d3904(lVar15,uVar5);
      }
    }
  }
  else {
LAB_007c7750:
    if (0.0 < *(float *)(DAT_00993190 + 0x4d5c)) goto LAB_007c775c;
  }
  iVar28 = *(int *)(lVar7 + 0x4b50);
  if (iVar28 != 0) {
    plVar14 = *(long **)(lVar7 + 0x4b58);
    lVar15 = (long)iVar28 << 3;
    do {
      lVar16 = DAT_00993190;
      lVar9 = *plVar14;
      puVar1 = (undefined4 *)(lVar9 + 0x60);
      puVar20 = (undefined4 *)(lVar9 + 0xa0);
      *(undefined4 **)(lVar9 + 0x90) = puVar1;
      *(undefined4 **)(lVar9 + 0x98) = puVar20;
      if (*(int *)(lVar9 + 100) < 0) {
        FUN_007d3ca8(puVar1,0);
        puVar20 = *(undefined4 **)(lVar9 + 0x98);
        iVar28 = puVar20[1];
        *puVar1 = 0;
      }
      else {
        iVar28 = *(int *)(lVar9 + 0xa4);
        *puVar1 = 0;
      }
      if (iVar28 < 0) {
        FUN_007d3ca8(puVar20,0);
      }
      *puVar20 = 0;
      *(undefined1 *)(lVar9 + 0x50) = 1;
      *(undefined8 *)(lVar9 + 0x58) = 0;
      *(undefined4 *)(lVar9 + 0x54) = 0;
      *(undefined8 *)(lVar9 + 0x78) = *(undefined8 *)(lVar9 + 0x10);
      *(undefined8 *)(lVar9 + 0x70) = *(undefined8 *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 0x80) = *(undefined8 *)(lVar16 + 0x50);
      *(long *)(lVar9 + 0x88) = lVar9;
      if (*(long *)(lVar9 + 0x40) != 0) {
        uVar19 = *(undefined8 *)(lVar9 + 0x90);
        uVar11 = FUN_007bb744(lVar9,0,"##Background");
        FUN_007dc168((undefined1 *)(lVar9 + 0x50),uVar19,uVar11);
      }
      lVar15 = lVar15 + -8;
      plVar14 = plVar14 + 1;
    } while (lVar15 != 0);
  }
  lVar15 = *(long *)(lVar7 + 0x4d40);
  if (lVar15 == 0) {
    lVar15 = 0;
    lVar16 = 0;
    iVar28 = *(int *)(lVar7 + 0x3fe0);
  }
  else {
    if ((*(byte *)(lVar15 + 0x15) >> 5 & 1) == 0) {
      lVar15 = *(long *)(lVar15 + 0x390);
    }
    else {
      lVar15 = 0;
    }
                    /* catch() { ... } // from try @ 007c7c48 with catch @ 007c7bb4 */
    lVar16 = *(long *)(lVar7 + 0x4d50);
    iVar28 = *(int *)(lVar7 + 0x3fe0);
  }
  if (iVar28 != 0) {
    plVar14 = *(long **)(lVar7 + 0x3fe8);
    lVar9 = (long)iVar28 << 3;
    do {
      lVar12 = *plVar14;
      if (((*(char *)(lVar12 + 0xca) != '\0') && (*(char *)(lVar12 + 0xd2) == '\0')) &&
         (((*(uint *)(lVar12 + 0x14) >> 0x18 & 1) == 0 && ((lVar12 != lVar15 && (lVar12 != lVar16)))
          ))) {
        FUN_007d3e6c(lVar12,*(uint *)(lVar12 + 0x14) >> 0x19 & 1);
      }
      lVar9 = lVar9 + -8;
      plVar14 = plVar14 + 1;
    } while (lVar9 != 0);
  }
  if (((lVar15 != 0) && (*(char *)(lVar15 + 0xca) != '\0')) && (*(char *)(lVar15 + 0xd2) == '\0')) {
    FUN_007d3e6c(lVar15,*(uint *)(lVar15 + 0x14) >> 0x19 & 1);
  }
                    /* try { // try from 007c7c38 to 008c7c47 has its CatchHandler @ 007c7c6c */
                    /* try { // try from 007c7c48 to 008c7c97 has its CatchHandler @ 007c7bb4 */
  if (((lVar16 != 0) && (*(char *)(lVar16 + 0xca) != '\0')) && (*(char *)(lVar16 + 0xd2) == '\0')) {
    FUN_007d3e6c(lVar16,*(uint *)(lVar16 + 0x14) >> 0x19 & 1);
  }
                    /* catch() { ... } // from try @ 007c7c38 with catch @ 007c7c6c */
  if ((*(char *)(lVar7 + 0x58) != '\0') && (*(int *)(lVar7 + 0x4f18) != -1)) {
    FUN_007b72c0(*(undefined4 *)(lVar7 + 0xf8),*(undefined4 *)(lVar7 + 0xfc),
                 *(undefined4 *)(lVar7 + 0x39c4),*(int *)(lVar7 + 0x4f18),0xffffffff,0xff000000,
                 0x30000000);
  }
  iVar28 = *(int *)(lVar7 + 0x4b50);
  *(undefined8 *)(lVar7 + 0xd8) = 0;
  if (iVar28 != 0) {
    plVar14 = *(long **)(lVar7 + 0x4b58);
    plVar13 = plVar14 + iVar28;
    do {
      lVar15 = *plVar14;
      piVar10 = *(int **)(lVar15 + 0x90);
      piVar17 = *(int **)(lVar15 + 0x98);
      iVar29 = *piVar10;
      iVar4 = piVar10[1];
      iVar28 = *piVar17 + iVar29;
      if (iVar4 < iVar28) {
        iVar2 = iVar4;
        if (iVar4 < 0) {
          iVar2 = iVar4 + 1;
        }
        iVar3 = 8;
        if (iVar4 != 0) {
          iVar3 = iVar4 + (iVar2 >> 1);
        }
        if (iVar3 <= iVar28) {
          iVar3 = iVar28;
        }
        FUN_007d3ca8(piVar10,iVar3);
        piVar17 = *(int **)(lVar15 + 0x98);
      }
      *piVar10 = iVar28;
      if (*piVar17 != 0) {
        memcpy((void *)(*(long *)(*(long *)(lVar15 + 0x90) + 8) + (long)iVar29 * 8),
               *(void **)(piVar17 + 2),(long)*piVar17 << 3);
        if (piVar17[1] < 0) {
          FUN_007d3ca8(piVar17,0);
        }
        *piVar17 = 0;
      }
      if (*(long *)(lVar15 + 0x48) != 0) {
        uVar19 = *(undefined8 *)(lVar15 + 0x90);
        uVar11 = FUN_007bb744(lVar15,1,"##Foreground");
        FUN_007dc168(lVar15 + 0x50,uVar19,uVar11);
      }
      if (*(int *)(lVar15 + 0x60) != 0) {
        lVar16 = (long)*(int *)(lVar15 + 0x60) << 3;
        puVar18 = *(undefined8 **)(lVar15 + 0x68);
        do {
          FUN_007d7c84(*puVar18);
          lVar16 = lVar16 + -8;
          puVar18 = puVar18 + 1;
        } while (lVar16 != 0);
      }
      plVar14 = plVar14 + 1;
      uVar11 = NEON_rev64(*(undefined8 *)(lVar15 + 0x58),4);
      *(ulong *)(lVar7 + 0xd8) =
           CONCAT44((int)((ulong)*(undefined8 *)(lVar7 + 0xd8) >> 0x20) +
                    (int)((ulong)uVar11 >> 0x20),(int)*(undefined8 *)(lVar7 + 0xd8) + (int)uVar11);
    } while (plVar14 != plVar13);
  }
  if (*(int *)(lVar7 + 0x5fe8) != 0) {
    lVar15 = *(long *)(lVar7 + 0x5ff0);
    lVar16 = (long)*(int *)(lVar7 + 0x5fe8) << 5;
    do {
      if (*(int *)(lVar15 + 4) == 5) {
        (**(code **)(lVar15 + 0x10))(lVar7,lVar15);
      }
      lVar16 = lVar16 + -0x20;
      lVar15 = lVar15 + 0x20;
    } while (lVar16 != 0);
  }
LAB_007c7de8:
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x006c7e24 | FUN_007c7e24 */

bool FUN_007c7e24(void)

{
  if (*(int *)(DAT_00993190 + 0x40ac) != 0) {
    return *(int *)(DAT_00993190 + 0x40ac) == *(int *)(DAT_00993190 + 0x49f8);
  }
  return false;
}


/* ELF VA 0x006c7e58 | FUN_007c7e58 */

undefined8 FUN_007c7e58(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00993190 + 0x40ac);
  if (((iVar1 != 0) && (iVar1 == *(int *)(DAT_00993190 + 0x49f8))) &&
     (*(int *)(DAT_00993190 + 0x40d4) != iVar1)) {
    return 1;
  }
  return 0;
}


/* ELF VA 0x006c7e9c | FUN_007c7e9c */

uint FUN_007c7e9c(void)

{
  int iVar1;
  
  if ((*(uint *)(DAT_00993190 + 0x4a00) >> 5 & 1) != 0) {
    return *(uint *)(DAT_00993190 + 0x4a00) >> 6 & 1;
  }
  iVar1 = *(int *)(DAT_00993190 + 0x40d4);
  if (iVar1 == 0 || iVar1 != *(int *)(DAT_00993190 + 0x49f8)) {
    return 0;
  }
  return (uint)(*(int *)(DAT_00993190 + 0x40ac) != iVar1);
}


/* ELF VA 0x006c7ef0 | FUN_007c7ef0 */

bool FUN_007c7ef0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007c7f54 with catch @ 007c7f08 */
  if ((*(uint *)(DAT_00993190 + 0x4a00) >> 5 & 1) == 0) {
    iVar1 = *(int *)(DAT_00993190 + 0x40d4);
    if (iVar1 == 0 || iVar1 != *(int *)(DAT_00993190 + 0x49f8)) {
      return false;
    }
    if (*(int *)(DAT_00993190 + 0x40ac) == iVar1) {
      return false;
    }
  }
  else if ((*(uint *)(DAT_00993190 + 0x4a00) >> 6 & 1) == 0) {
    return false;
  }
                    /* try { // try from 007c7f50 to 008c7f53 has its CatchHandler @ 007c8048 */
  if (*(char *)(DAT_00993190 + 0x40d9) != '\0') {
                    /* try { // try from 007c7f54 to 008c805f has its CatchHandler @ 007c7f08 */
    return true;
  }
  if (*(int *)(DAT_00993190 + 0x40ac) != 0) {
    return false;
  }
  return *(char *)(DAT_00993190 + 0x40bc) != '\0';
}


/* ELF VA 0x006c7f7c | FUN_007c7f7c */

bool FUN_007c7f7c(void)

{
  if (*(int *)(DAT_00993190 + 0x4098) != 0) {
    return true;
  }
  return *(int *)(DAT_00993190 + 0x409c) != 0;
}


/* ELF VA 0x006c7fac | FUN_007c7fac */

bool FUN_007c7fac(void)

{
  return *(int *)(DAT_00993190 + 0x40ac) != 0;
}


/* ELF VA 0x006c7fcc | FUN_007c7fcc */

byte FUN_007c7fcc(void)

{
  return *(byte *)(DAT_00993190 + 0x4a01) & 1;
}


/* ELF VA 0x006c7fe8 | FUN_007c7fe8 */

undefined4 FUN_007c7fe8(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x49f8);
}


/* ELF VA 0x006c8000 | FUN_007c8000 */

undefined4 FUN_007c8000(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x4a04);
}


/* ELF VA 0x006c801c | FUN_007c801c */

undefined4 FUN_007c801c(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x4a0c);
}


/* ELF VA 0x006c8038 | FUN_007c8038 */

void FUN_007c8038(byte *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  long *plVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
                    /* catch() { ... } // from try @ 007c7f50 with catch @ 007c8048 */
  plVar1 = *(long **)(DAT_00993190 + 0x4040);
  *(undefined1 *)((long)plVar1 + 0xcc) = 1;
  uVar7 = *(uint *)(plVar1[0x22] + (long)(int)plVar1[0x21] * 4 + -4);
  if (*param_1 != 0) {
    pbVar3 = param_1 + 2;
    uVar2 = (uint)*param_1;
    uVar5 = ~uVar7;
    do {
      uVar6 = (uint)pbVar3[-1];
      uVar4 = uVar5;
      if (((uVar2 == 0x23) && (uVar6 == 0x23)) && (uVar4 = ~uVar7, *pbVar3 != 0x23)) {
        uVar4 = uVar5;
      }
      pbVar3 = pbVar3 + 1;
      uVar5 = *(uint *)(&DAT_001a4678 + (ulong)(uVar4 & 0xff ^ uVar2) * 4) ^ uVar4 >> 8;
      uVar2 = uVar6;
    } while (uVar6 != 0);
    uVar7 = ~uVar5;
  }
  if (*(uint *)(*plVar1 + 0x4094) == uVar7) {
                    /* catch() { ... } // from try @ 007c814c with catch @ 007c80fc
                       catch() { ... } // from try @ 007c83dc with catch @ 007c80fc
                       catch() { ... } // from try @ 007c84d8 with catch @ 007c80fc
                       catch() { ... } // from try @ 007c8730 with catch @ 007c80fc
                       catch() { ... } // from try @ 007c8780 with catch @ 007c80fc
                       catch() { ... } // from try @ 007c8a1c with catch @ 007c80fc */
    FUN_007cba24(uVar7,0xb,param_1,0);
  }
  FUN_007c813c(param_1,uVar7,param_2,param_3,param_4);
  return;
}


/* ELF VA 0x006c813c | FUN_007c813c */

uint FUN_007c813c(long param_1,uint param_2,ulong *param_3,uint param_4,ulong param_5)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  long lVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  ulong uVar23;
  
  lVar3 = DAT_00993190;
                    /* try { // try from 007c814c to 008c82fb has its CatchHandler @ 007c80fc */
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  lVar16 = *(long *)(DAT_00993190 + 0x4040);
  puVar9 = (undefined8 *)(DAT_00993190 + 0x3924);
  if ((param_4 & 0x10) != 0) {
    param_4 = param_4 & 0xfffffffb;
  }
  if ((param_4 & 0x20) != 0) {
    param_4 = param_4 & 0xfffffff7;
  }
  uVar15 = (uint)(param_5 >> 0x1d) & 2 | ((uint)(param_5 >> 0x1f) & 1) << 8 | param_4;
  uVar4 = 0x1000001;
  if ((param_4 & 0x70) != 0) {
    uVar4 = 0x1000041;
  }
  uVar4 = uVar4 | *(uint *)(lVar16 + 0x14) & 4 | (uint)param_5;
  puVar1 = (uint *)(DAT_00993190 + 0x4a48);
  uVar12 = uVar4 | 0x102;
  if ((param_4 & 0xc) != 0) {
    uVar12 = uVar4;
  }
  lVar13 = DAT_00993190;
  lVar8 = lVar16;
  if ((param_4 & 0x80) != 0) {
    piVar14 = (int *)(DAT_00993190 + 0x4ac0);
    iVar6 = *piVar14;
    uStack_88 = *(undefined8 *)(DAT_00993190 + 0x3a0c);
    local_90 = *(undefined8 *)(DAT_00993190 + 0x3a04);
    if (iVar6 == *(int *)(DAT_00993190 + 0x4ac4)) {
      if (iVar6 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar6;
        if (iVar6 < 0) {
          iVar5 = iVar6 + 1;
        }
        iVar5 = iVar6 + (iVar5 >> 1);
      }
      if (iVar5 <= iVar6 + 1) {
        iVar5 = iVar6 + 1;
      }
      FUN_007d53b4(piVar14,iVar5);
      iVar6 = *piVar14;
    }
    puVar7 = (undefined4 *)(*(long *)(lVar3 + 0x4ac8) + (long)iVar6 * 0x14);
    *puVar7 = 3;
    *(undefined8 *)(puVar7 + 3) = uStack_88;
    *(undefined8 *)(puVar7 + 1) = local_90;
    *(int *)(lVar3 + 0x4ac0) = *(int *)(lVar3 + 0x4ac0) + 1;
    if (*(int *)(lVar3 + 0x4abc) != 3) {
      *(undefined8 *)(lVar3 + 0x3a0c) = *(undefined8 *)(lVar3 + 0x3a4c);
      *(undefined8 *)(lVar3 + 0x3a04) = *(undefined8 *)(lVar3 + 0x3a44);
    }
    lVar13 = DAT_00993190;
    uVar29 = *(undefined4 *)(lVar3 + 0x392c);
    uVar30 = *(undefined4 *)(DAT_00993190 + 0x3914);
    iVar6 = *(int *)(DAT_00993190 + 0x4ad0);
    piVar14 = (int *)(DAT_00993190 + 0x4ad0);
    if (iVar6 == *(int *)(DAT_00993190 + 0x4ad4)) {
      if (iVar6 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar6;
        if (iVar6 < 0) {
          iVar5 = iVar6 + 1;
        }
        iVar5 = iVar6 + (iVar5 >> 1);
      }
      if (iVar5 <= iVar6 + 1) {
        iVar5 = iVar6 + 1;
      }
                    /* try { // try from 007c82fc to 008c8323 has its CatchHandler @ 007c8928 */
      FUN_007d5580(piVar14,iVar5);
      iVar6 = *piVar14;
    }
    puVar7 = (undefined4 *)(*(long *)(lVar13 + 0x4ad8) + (long)iVar6 * 0xc);
    *puVar7 = 7;
    puVar7[1] = uVar30;
    iVar6 = *piVar14;
    *(undefined4 *)(lVar13 + 0x3914) = uVar29;
    *piVar14 = iVar6 + 1;
    lVar13 = DAT_00993190;
    uVar29 = *(undefined4 *)(lVar3 + 0x3930);
    uVar30 = *(undefined4 *)(DAT_00993190 + 0x3918);
    iVar6 = *(int *)(DAT_00993190 + 0x4ad0);
    piVar14 = (int *)(DAT_00993190 + 0x4ad0);
    if (iVar6 == *(int *)(DAT_00993190 + 0x4ad4)) {
      if (iVar6 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar6;
        if (iVar6 < 0) {
          iVar5 = iVar6 + 1;
        }
        iVar5 = iVar6 + (iVar5 >> 1);
      }
                    /* try { // try from 007c8378 to 008c837f has its CatchHandler @ 007c88f0 */
      if (iVar5 <= iVar6 + 1) {
        iVar5 = iVar6 + 1;
      }
      FUN_007d5580(piVar14,iVar5);
      iVar6 = *piVar14;
    }
    puVar7 = (undefined4 *)(*(long *)(lVar13 + 0x4ad8) + (long)iVar6 * 0xc);
    *puVar7 = 8;
    puVar7[1] = uVar30;
    iVar6 = *piVar14;
    *(undefined4 *)(lVar13 + 0x3918) = uVar29;
    *piVar14 = iVar6 + 1;
    lVar8 = DAT_00993190;
    uVar26 = *(undefined8 *)(DAT_00993190 + 0x38f0);
    iVar6 = *(int *)(DAT_00993190 + 0x4ad0);
    piVar14 = (int *)(DAT_00993190 + 0x4ad0);
    if (iVar6 == *(int *)(DAT_00993190 + 0x4ad4)) {
                    /* try { // try from 007c83d4 to 008c83db has its CatchHandler @ 007c8934 */
      if (iVar6 == 0) {
        iVar5 = 8;
      }
      else {
                    /* try { // try from 007c83dc to 008c84c7 has its CatchHandler @ 007c80fc */
        iVar5 = iVar6;
        if (iVar6 < 0) {
          iVar5 = iVar6 + 1;
        }
        iVar5 = iVar6 + (iVar5 >> 1);
      }
      if (iVar5 <= iVar6 + 1) {
        iVar5 = iVar6 + 1;
      }
      FUN_007d5580(piVar14,iVar5);
      iVar6 = *piVar14;
    }
    uVar15 = uVar15 | 3;
    puVar7 = (undefined4 *)(*(long *)(lVar8 + 0x4ad8) + (long)iVar6 * 0xc);
    uVar12 = uVar12 | 4;
    *puVar7 = 2;
    *(undefined8 *)(puVar7 + 1) = uVar26;
    *piVar14 = *piVar14 + 1;
    lVar13 = DAT_00993190;
    *(undefined8 *)(lVar8 + 0x38f0) = *puVar9;
    lVar8 = *(long *)(lVar13 + 0x4040);
  }
  uVar4 = *puVar1;
  *(uint *)(lVar3 + 0x4a80) = uVar15;
  *puVar1 = uVar4 | 0x100;
  if ((*(long *)(lVar8 + 0x1c0) == 0) && (*(long *)(lVar13 + 0x4e48) == 0)) {
    puVar9 = (undefined8 *)(lVar8 + 0x268);
  }
  else {
    puVar9 = (undefined8 *)(lVar8 + 0x238);
  }
  uVar26 = *puVar9;
  uVar18 = *param_3;
  fVar17 = (float)uVar18;
  fVar19 = (float)(uVar18 >> 0x20);
  uVar20 = CONCAT44(uVar15,uVar15) & 0x2000000010;
  fVar21 = (float)*(undefined8 *)(lVar8 + 0x118);
  fVar24 = (float)((ulong)*(undefined8 *)(lVar8 + 0x118) >> 0x20);
  uVar27 = 0;
                    /* try { // try from 007c84c8 to 008c84d7 has its CatchHandler @ 007c8940 */
  if (((-(uint)(fVar17 < 0.0) | -(uint)(fVar19 < 0.0)) & 1) != 0) {
    if ((*(long *)(lVar8 + 0x1c0) == 0) && (*(long *)(lVar13 + 0x4e48) == 0)) {
      puVar9 = (undefined8 *)(lVar8 + 0x268);
    }
    else {
                    /* try { // try from 007c84d8 to 008c8723 has its CatchHandler @ 007c80fc */
      puVar9 = (undefined8 *)(lVar8 + 0x238);
    }
    uVar27 = *puVar9;
  }
  uVar28 = NEON_fmov(0x40800000,4);
  *(uint *)(lVar13 + 0x4a48) = *(uint *)(lVar13 + 0x4a48) | 2;
  fVar22 = fVar17 + ((float)uVar27 - fVar21);
  fVar25 = fVar19 + ((float)((ulong)uVar27 >> 0x20) - fVar24);
  uVar23 = CONCAT44(fVar25,fVar22);
  *(undefined4 *)(lVar13 + 0x4a50) = 1;
  uVar18 = uVar18 ^ (uVar18 ^ CONCAT44((float)((ulong)uVar26 >> 0x20) - fVar24,
                                       (float)uVar26 - fVar21) &
                              CONCAT44(-(uint)((int)(uVar20 >> 0x20) == 0),-(uint)((int)uVar20 == 0)
                                      )) & CONCAT44(-(uint)(fVar19 == 0.0),-(uint)(fVar17 == 0.0));
  *(ulong *)(lVar13 + 0x4a68) =
       uVar18 ^ (uVar18 ^ uVar23 ^ (uVar23 ^ uVar28) &
                                   CONCAT44(-(uint)(fVar25 <= (float)(uVar28 >> 0x20)),
                                            -(uint)(fVar22 <= (float)uVar28))) &
                CONCAT44(-(uint)(fVar19 < 0.0),-(uint)(fVar17 < 0.0));
  if (param_1 == 0) {
    FUN_007b2db8(&local_90,0,"%s/%08X",*(undefined8 *)(lVar16 + 8),param_2);
    uVar29 = *(undefined4 *)(lVar3 + 0x3918);
  }
  else {
    FUN_007b2db8(&local_90,0,"%s/%s_%08X",*(undefined8 *)(lVar16 + 8),param_1,param_2);
    uVar29 = *(undefined4 *)(lVar3 + 0x3918);
  }
  if ((uVar15 & 1) == 0) {
    *(undefined4 *)(lVar3 + 0x3918) = 0;
  }
  uVar4 = FUN_007c1f04(local_90,0,uVar12);
  *(undefined4 *)(lVar3 + 0x3918) = uVar29;
  lVar13 = DAT_00993190;
  if ((uVar15 >> 7 & 1) != 0) {
    uVar12 = *(uint *)(DAT_00993190 + 0x4ad0);
    uVar18 = (ulong)uVar12;
    if (0 < (int)uVar12) {
      lVar10 = *(long *)(DAT_00993190 + 0x4ad8);
      lVar11 = lVar10 + uVar18 * 0xc;
      iVar6 = *(int *)(lVar11 + -0xc);
      lVar8 = DAT_00993190 + 0x38e8;
      puVar7 = (undefined4 *)(lVar8 + (ulong)*(uint *)(&DAT_001a4ad0 + (long)iVar6 * 0xc));
      if ((0x23fd379bU >> ((long)iVar6 & 0x3fU) & 1) == 0) {
        if ((0xdc02c864U >> ((long)iVar6 & 0x3fU) & 1) != 0) {
          *puVar7 = *(undefined4 *)(lVar11 + -8);
          puVar7[1] = *(undefined4 *)(lVar11 + -4);
        }
      }
      else {
        *puVar7 = *(undefined4 *)(lVar11 + -8);
      }
      *(int *)(lVar13 + 0x4ad0) = (int)(uVar18 - 1);
      if (uVar12 != 1) {
        lVar11 = lVar10 + (uVar18 - 1) * 0xc;
        iVar6 = *(int *)(lVar11 + -0xc);
        puVar7 = (undefined4 *)(lVar8 + (ulong)*(uint *)(&DAT_001a4ad0 + (long)iVar6 * 0xc));
        if ((0x23fd379bU >> ((long)iVar6 & 0x3fU) & 1) == 0) {
          if ((0xdc02c864U >> ((long)iVar6 & 0x3fU) & 1) != 0) {
            *puVar7 = *(undefined4 *)(lVar11 + -8);
            puVar7[1] = *(undefined4 *)(lVar11 + -4);
          }
        }
        else {
          *puVar7 = *(undefined4 *)(lVar11 + -8);
        }
        *(int *)(lVar13 + 0x4ad0) = (int)(uVar18 - 2);
        if (2 < (int)uVar12) {
          lVar10 = lVar10 + (uVar18 - 2) * 0xc;
          iVar6 = *(int *)(lVar10 + -0xc);
          puVar7 = (undefined4 *)(lVar8 + (ulong)*(uint *)(&DAT_001a4ad0 + (long)iVar6 * 0xc));
          if ((0x23fd379bU >> ((long)iVar6 & 0x3fU) & 1) == 0) {
            if ((0xdc02c864U >> ((long)iVar6 & 0x3fU) & 1) != 0) {
              *puVar7 = *(undefined4 *)(lVar10 + -8);
              puVar7[1] = *(undefined4 *)(lVar10 + -4);
            }
          }
          else {
            *puVar7 = *(undefined4 *)(lVar10 + -8);
          }
          *(uint *)(lVar13 + 0x4ad0) = uVar12 - 3;
        }
      }
    }
    if (0 < (int)*(uint *)(lVar13 + 0x4ac0)) {
      lVar10 = *(long *)(lVar13 + 0x4ac8) + (ulong)*(uint *)(lVar13 + 0x4ac0) * 0x14;
      uVar26 = *(undefined8 *)(lVar10 + -0x10);
      lVar8 = lVar13 + (long)*(int *)(lVar10 + -0x14) * 0x10;
      *(undefined8 *)(lVar8 + 0x39dc) = *(undefined8 *)(lVar10 + -8);
      *(undefined8 *)(lVar8 + 0x39d4) = uVar26;
      *(int *)(lVar13 + 0x4ac0) = *(int *)(lVar13 + 0x4ac0) + -1;
    }
  }
  lVar13 = *(long *)(lVar3 + 0x4040);
                    /* try { // try from 007c8724 to 008c872f has its CatchHandler @ 007c890c */
  *(uint *)(lVar13 + 0x90) = param_2;
                    /* try { // try from 007c8730 to 008c8773 has its CatchHandler @ 007c80fc */
  if (*(short *)(lVar13 + 0xd8) == 1) {
    *(undefined8 *)(lVar16 + 0x118) = *(undefined8 *)(lVar13 + 0x28);
  }
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(param_2 & 0xff ^ 0xdc) * 4) ^ ~param_2 >> 8;
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 0x23) * 4) ^ uVar12 >> 8;
                    /* try { // try from 007c8774 to 008c877f has its CatchHandler @ 007c88f4 */
                    /* try { // try from 007c8780 to 008c8983 has its CatchHandler @ 007c80fc */
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 0x43) * 4) ^ uVar12 >> 8;
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 0x68) * 4) ^ uVar12 >> 8;
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 0x69) * 4) ^ uVar12 >> 8;
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 0x6c) * 4) ^ uVar12 >> 8;
  uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ 100) * 4) ^ uVar12 >> 8 ^ 0xffffffff;
  if (*(uint *)(lVar3 + 0x40ac) == uVar12) {
    FUN_007ba9b0(0,0);
  }
  if ((((uVar15 >> 8 & 1) == 0) && (*(uint *)(lVar3 + 0x4b74) == param_2)) &&
     ((*(short *)(lVar13 + 0x174) != 0 || (*(char *)(lVar13 + 0x17a) != '\0')))) {
    FUN_007bb9ec(lVar13,0);
    FUN_007c8998(lVar13,0);
    FUN_007ba9b0(uVar12,lVar13);
    *(undefined4 *)(lVar3 + 0x40d0) = *(undefined4 *)(lVar3 + 0x4ba8);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c8878 | FUN_007c8878 */

void FUN_007c8878(void)

{
  if ((*(long *)(*(long *)(DAT_00993190 + 0x4040) + 0x1c0) == 0) &&
     (*(long *)(DAT_00993190 + 0x4e48) == 0)) {
    return;
  }
  return;
}


/* ELF VA 0x006c88c8 | FUN_007c88c8 */

float FUN_007c88c8(float param_1,float param_2,float param_3)

{
  float fVar1;
  long lVar2;
  float fVar3;
  
  lVar2 = *(long *)(DAT_00993190 + 0x4040);
  fVar1 = param_1;
  if ((param_1 < 0.0) || (fVar3 = 0.0, param_2 < 0.0)) {
    if ((*(long *)(lVar2 + 0x1c0) == 0) && (*(long *)(DAT_00993190 + 0x4e48) == 0)) {
                    /* try { // try from 007c8984 to 008c898b has its CatchHandler @ 007c8a14 */
      fVar3 = *(float *)(lVar2 + 0x268);
                    /* try { // try from 007c898c to 008c8993 has its CatchHandler @ 007c89fc */
      if (param_1 == 0.0) {
        fVar1 = param_3;
      }
    }
    else {
                    /* catch() { ... } // from try @ 007c82fc with catch @ 007c8928 */
      fVar3 = *(float *)(lVar2 + 0x238);
      if (param_1 == 0.0) {
        fVar1 = param_3;
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 007c8378 with catch @ 007c88f0 */
                    /* catch() { ... } // from try @ 007c8774 with catch @ 007c88f4 */
    if (param_1 == 0.0) {
      fVar1 = param_3;
    }
  }
  if (param_1 < 0.0) {
                    /* catch() { ... } // from try @ 007c84c8 with catch @ 007c8940 */
    param_1 = param_1 + (fVar3 - *(float *)(lVar2 + 0x118));
    fVar1 = 4.0;
    if (4.0 < param_1) {
      fVar1 = param_1;
    }
  }
  if (param_2 < 0.0) {
    return fVar1;
  }
                    /* catch() { ... } // from try @ 007c8724 with catch @ 007c890c */
  return fVar1;
}


/* ELF VA 0x006c8998 | FUN_007c8998 */

void FUN_007c8998(long param_1,ulong param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  lVar5 = DAT_00993190;
                    /* try { // try from 007c89a4 to 008c89a7 has its CatchHandler @ 007c89f8 */
                    /* try { // try from 007c89b4 to 008c89b7 has its CatchHandler @ 007c8a24 */
  puVar1 = (undefined4 *)(DAT_00993190 + 0x4b68);
  if ((*(uint *)(param_1 + 0x14) >> 0x10 & 1) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x3f8);
                    /* catch() { ... } // from try @ 007c89a4 with catch @ 007c89f8 */
    *puVar1 = 0;
                    /* catch() { ... } // from try @ 007c898c with catch @ 007c89fc */
    FUN_007ca948(uVar3);
    return;
  }
  if (((((*(uint *)(param_1 + 0x14) >> 0x1a & 1) == 0) && (*(long *)(param_1 + 0x390) != param_1))
      && (*(int *)(param_1 + 0x3c0) != 0)) && ((param_2 & 1) == 0)) {
    iVar9 = 0;
    bVar4 = *(byte *)(DAT_00993190 + 0x6084);
  }
  else {
    iVar9 = 1;
                    /* catch() { ... } // from try @ 007c8984 with catch @ 007c8a14 */
                    /* try { // try from 007c8a18 to 008c8a1b has its CatchHandler @ 007c8a20 */
    bVar4 = *(byte *)(DAT_00993190 + 0x6084);
  }
                    /* try { // try from 007c8a1c to 008c8a53 has its CatchHandler @ 007c80fc */
  if ((bVar4 >> 3 & 1) != 0) {
                    /* catch() { ... } // from try @ 007c8a18 with catch @ 007c8a20 */
                    /* catch() { ... } // from try @ 007c89b4 with catch @ 007c8a24 */
                    /* catch() { ... } // from try @ 007c813c with catch @ 007c8a28 */
    FUN_007b2504("[nav] NavInitRequest: from NavInitWindow(), init_for_nav=%d, window=\"%s\", layer=%d\n"
                 ,iVar9,*(undefined8 *)(param_1 + 8),*(undefined4 *)(DAT_00993190 + 0x4b70));
  }
  lVar8 = DAT_00993190;
  if (iVar9 != 0) {
    uVar2 = *(uint *)(lVar5 + 0x4b70);
    uVar3 = *(undefined4 *)(param_1 + 0x3f8);
                    /* catch() { ... } // from try @ 007c8aec with catch @ 007c8a54 */
    *(undefined4 *)(DAT_00993190 + 0x4b68) = 0;
    *(uint *)(lVar8 + 0x4b70) = uVar2;
    FUN_007ca948(uVar3);
    lVar7 = *(long *)(lVar8 + 0x4b60);
    lVar8 = lVar7 + (ulong)uVar2 * 0x10;
    *(undefined8 *)(lVar8 + 0x3c8) = 0;
    lVar6 = DAT_00993190;
    *(undefined8 *)(lVar8 + 0x3d0) = 0;
    *(undefined4 *)(lVar7 + (ulong)uVar2 * 4 + 0x3c0) = 0;
    lVar8 = *(long *)(lVar6 + 0x4b60);
    *(undefined4 *)(lVar5 + 0x4bc8) = 0;
    *(undefined8 *)(*(long *)(lVar8 + 0x3a8) + (ulong)*(uint *)(lVar6 + 0x4b70) * 8 + 1000) =
         0x7f7fffff7f7fffff;
    *(undefined2 *)(lVar5 + 0x4bbd) = 1;
    if (*(char *)(lVar6 + 0x4bf9) != '\0') {
      *(undefined1 *)(lVar6 + 0x4bbc) = 1;
      return;
    }
    *(bool *)(lVar6 + 0x4bbc) = *(char *)(lVar6 + 0x4bbd) != '\0';
                    /* catch() { ... } // from try @ 007c8adc with catch @ 007c8b10 */
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x3f8);
  *puVar1 = *(undefined4 *)(param_1 + 0x3c0);
                    /* try { // try from 007c8adc to 008c8aeb has its CatchHandler @ 007c8b10 */
                    /* try { // try from 007c8aec to 008c8b3b has its CatchHandler @ 007c8a54 */
  FUN_007ca948(uVar3);
  return;
}


/* ELF VA 0x006c8b14 | FUN_007c8b14 */

void FUN_007c8b14(void)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  long local_68;
  
  lVar3 = DAT_00993190;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(DAT_00993190 + 0x3f96) = 1;
  uVar6 = *(undefined8 *)(lVar4 + 0x30);
  local_70 = uVar6;
  FUN_007c6f78();
  if (*(short *)(lVar4 + 0xd8) != 1) goto LAB_007c8ca0;
  lVar5 = *(long *)(lVar3 + 0x4040);
  uVar7 = *(undefined8 *)(lVar5 + 0x118);
  fVar8 = *(float *)(lVar5 + 0x118) + (float)uVar6;
  fVar9 = *(float *)(lVar5 + 0x11c) + (float)((ulong)uVar6 >> 0x20);
  local_80 = uVar7;
  local_78 = fVar8;
  fStack_74 = fVar9;
  FUN_007c8ce4(0xbf800000,&local_70);
  uVar1 = *(uint *)(lVar4 + 0x18);
  if (*(short *)(lVar4 + 0x174) == 0) {
    if ((*(char *)(lVar4 + 0x17a) != '\0') && ((uVar1 >> 8 & 1) == 0)) goto LAB_007c8be8;
    FUN_007c8e04(&local_80,*(undefined4 *)(lVar4 + 0x90),0,8);
    if ((uVar1 >> 8 & 1) != 0) goto LAB_007c8c78;
  }
  else if ((uVar1 >> 8 & 1) == 0) {
LAB_007c8be8:
    FUN_007c8e04(&local_80,*(undefined4 *)(lVar4 + 0x90),0,0);
    FUN_007b6fd4(&local_80,*(undefined4 *)(lVar4 + 0x90),0);
    if ((*(short *)(lVar4 + 0x174) == 0) && (lVar4 == *(long *)(lVar3 + 0x4b60))) {
      local_90 = (float)uVar7 + -2.0;
      fStack_8c = (float)((ulong)uVar7 >> 0x20) + -2.0;
      local_88 = fVar8 + 2.0;
      fStack_84 = fVar9 + 2.0;
      FUN_007b6fd4(&local_90,*(undefined4 *)(lVar3 + 0x4b68),2);
    }
  }
  else {
    FUN_007c8e04(&local_80,*(undefined4 *)(lVar4 + 0x90),0,8);
LAB_007c8c78:
    *(ushort *)(lVar5 + 0x176) = *(ushort *)(lVar5 + 0x176) | *(ushort *)(lVar4 + 0x176);
  }
  if (*(long *)(lVar3 + 0x4048) == lVar4) {
    *(uint *)(lVar3 + 0x4a00) = *(uint *)(lVar3 + 0x4a00) | 0x80;
  }
LAB_007c8ca0:
  *(undefined1 *)(lVar3 + 0x3f96) = 0;
  *(undefined4 *)(lVar3 + 0x6070) = 0xff7fffff;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c8ce4 | FUN_007c8ce4 */

void FUN_007c8ce4(float param_1,float *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  float fVar13;
  ulong uVar14;
  
  lVar3 = DAT_00993190;
  lVar6 = *(long *)(DAT_00993190 + 0x4040);
  if (*(char *)(lVar6 + 0xcf) == '\0') {
    fVar7 = *(float *)(lVar6 + 0x150);
    cVar2 = *(char *)(lVar6 + 0x158);
    fVar13 = *param_2;
    fVar10 = param_2[1];
    *(undefined4 *)(lVar6 + 0x150) = 0;
    *(undefined2 *)(lVar6 + 0x158) = 0;
    bVar4 = true;
    bVar5 = false;
    if (0.0 < fVar7 - param_1) {
      bVar4 = false;
      bVar5 = true;
      if (!NAN(param_1)) {
        bVar4 = param_1 < 0.0;
        bVar5 = false;
      }
    }
    fVar9 = 0.0;
    if (bVar4 == bVar5) {
      fVar9 = fVar7 - param_1;
    }
    lVar1 = 0x11c;
    if (cVar2 != '\0') {
      lVar1 = 0x124;
    }
    fVar8 = *(float *)(lVar6 + lVar1);
                    /* try { // try from 007c8d5c to 008c8df3 has its CatchHandler @ 007c8d5c
                       catch() { ... } // from try @ 007c8d5c with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c8f74 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c903c with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c9178 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c91e0 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c92cc with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c9544 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c9614 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c987c with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c98a8 with catch @ 007c8d5c
                       catch() { ... } // from try @ 007c99f8 with catch @ 007c8d5c */
    *(float *)(lVar6 + 0x124) = fVar8;
    fVar11 = *(float *)(lVar3 + 0x3938);
    fVar9 = fVar9 + (*(float *)(lVar6 + 0x11c) - fVar8) + fVar10;
    fVar10 = *(float *)(lVar6 + 0x144);
    *(undefined4 *)(lVar6 + 0x144) = 0;
    if (fVar10 < fVar9) {
      fVar10 = fVar9;
    }
    if (fVar7 < param_1) {
      fVar7 = param_1;
    }
    *(float *)(lVar6 + 0x14c) = fVar10;
    *(float *)(lVar6 + 0x154) = fVar7;
    fVar10 = (float)(int)(fVar8 + fVar10 + fVar11);
    fVar13 = *(float *)(lVar6 + 0x118) + fVar13;
    fVar11 = fVar10 - fVar11;
    *(float *)(lVar6 + 0x11c) = fVar10;
    *(float *)(lVar6 + 0x120) = fVar13;
    uVar14 = CONCAT44(fVar11,fVar13);
    uVar12 = *(ulong *)(lVar6 + 0x130);
    *(float *)(lVar6 + 0x118) =
         (float)(int)(*(float *)(lVar6 + 0x28) + *(float *)(lVar6 + 0x15c) +
                     *(float *)(lVar6 + 0x160));
    *(ulong *)(lVar6 + 0x130) =
         uVar14 ^ (uVar14 ^ uVar12) &
                  CONCAT44(-(uint)(fVar11 <= (float)(uVar12 >> 0x20)),
                           -(uint)(fVar13 <= (float)uVar12));
    if (*(int *)(lVar6 + 0x1cc) == 0) {
      fVar10 = *(float *)(lVar3 + 0x3934);
      *(float *)(lVar6 + 0x11c) = fVar8;
      *(float *)(lVar6 + 0x150) = fVar7;
      *(undefined8 *)(lVar6 + 0x140) = *(undefined8 *)(lVar6 + 0x148);
                    /* try { // try from 007c8df4 to 008c8dfb has its CatchHandler @ 007c9a08 */
      *(undefined1 *)(lVar6 + 0x158) = 1;
      *(float *)(lVar6 + 0x118) = fVar13 + fVar10;
      return;
    }
  }
  return;
}


/* ELF VA 0x006c8e04 | FUN_007c8e04 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_007c8e04(float *param_1,int param_2,float *param_3,uint param_4)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  float fVar12;
  long lVar13;
  bool bVar14;
  float *pfVar15;
  long lVar16;
  undefined1 uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  lVar13 = DAT_00993190;
  pfVar15 = param_1;
  if (param_3 != (float *)0x0) {
    pfVar15 = param_3;
  }
  pbVar2 = (byte *)(DAT_00993190 + 0x49d0);
  *(int *)(DAT_00993190 + 0x49f8) = param_2;
                    /* try { // try from 007c8e54 to 008c8e73 has its CatchHandler @ 007c9a38 */
  lVar21 = *(long *)(lVar13 + 0x4040);
  uVar23 = *(undefined8 *)param_1;
  *(undefined8 *)(lVar13 + 0x4a0c) = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(lVar13 + 0x4a04) = uVar23;
  uVar23 = *(undefined8 *)pfVar15;
  uVar11 = *(uint *)(lVar13 + 0x49c4) | param_4 | *(uint *)(lVar13 + 0x49d4);
  *(undefined8 *)(lVar13 + 0x4a1c) = *(undefined8 *)(pfVar15 + 2);
  *(undefined8 *)(lVar13 + 0x4a14) = uVar23;
  *(uint *)(lVar13 + 0x49fc) = uVar11;
  *(undefined4 *)(lVar13 + 0x4a00) = 0;
  pfVar15 = param_1;
  if (param_2 != 0) {
    if (*(int *)(lVar13 + 0x40ac) == param_2) {
      *(int *)(lVar13 + 0x40b0) = param_2;
      iVar5 = *(int *)(lVar13 + 0x40d4);
    }
    else {
      iVar5 = *(int *)(lVar13 + 0x40d4);
    }
    if (iVar5 == param_2) {
                    /* try { // try from 007c8eac to 008c8ecb has its CatchHandler @ 007c9a6c */
      *(undefined1 *)(lVar13 + 0x40d8) = 1;
    }
    if ((uVar11 >> 3 & 1) == 0) {
      uVar6 = *(uint *)(lVar21 + 0x170);
      iVar5 = *(int *)(lVar13 + 0x4b68);
      *(ushort *)(lVar21 + 0x176) =
           *(ushort *)(lVar21 + 0x176) | (ushort)(1 << (ulong)(uVar6 & 0x1f));
      if ((((iVar5 == param_2) || (*(char *)(lVar13 + 0x4bbc) != '\0')) &&
          (lVar16 = *(long *)(lVar13 + 0x4b60),
          *(long *)(lVar16 + 0x3a8) == *(long *)(lVar21 + 0x3a8))) &&
         ((lVar21 == lVar16 ||
          (((*(uint *)(lVar16 + 0x18) | *(uint *)(lVar21 + 0x18)) >> 8 & 1) != 0)))) {
        fVar28 = *(float *)(lVar13 + 0x4a14);
                    /* try { // try from 007c8f60 to 008c8f73 has its CatchHandler @ 007c9a68 */
        if (*(char *)(lVar21 + 0x178) == '\0') {
          fVar22 = *(float *)(lVar21 + 600);
                    /* try { // try from 007c91e0 to 008c92b7 has its CatchHandler @ 007c8d5c */
          fVar29 = *(float *)(lVar21 + 0x250);
          fVar31 = *(float *)(lVar13 + 0x4a18);
          fVar24 = *(float *)(lVar13 + 0x4a1c);
          fVar30 = fVar22;
          if (fVar28 <= fVar22) {
            fVar30 = fVar28;
          }
          bVar14 = fVar29 <= fVar28;
          fVar28 = fVar29;
          if (bVar14) {
            fVar28 = fVar30;
          }
          if (fVar24 <= fVar22) {
            fVar22 = fVar24;
          }
          *(float *)(lVar13 + 0x4a14) = fVar28;
          if (fVar29 <= fVar24) {
            fVar29 = fVar22;
          }
          *(float *)(lVar13 + 0x4a1c) = fVar29;
          fVar30 = *(float *)(lVar13 + 0x4a20);
          if (*(char *)(lVar13 + 0x4bbd) == '\0') goto LAB_007c921c;
LAB_007c8f74:
                    /* try { // try from 007c8f74 to 008c9007 has its CatchHandler @ 007c8d5c */
          uVar19 = uVar11 & 4;
          uVar17 = 1;
          if ((*(uint *)(lVar13 + 0x4b70) == uVar6) && (uVar19 == 0)) {
            if (((uVar11 >> 4 & 1) == 0) || (*(int *)(lVar13 + 0x4bc8) == 0)) {
              *(long *)(lVar13 + 0x4bc0) = lVar21;
              *(int *)(lVar13 + 0x4bc8) = param_2;
              *(undefined4 *)(lVar13 + 0x4bcc) = *(undefined4 *)(lVar13 + 0x49c0);
              *(uint *)(lVar13 + 0x4be0) = uVar11;
              fVar22 = (float)*(undefined8 *)(lVar21 + 0x128);
              fVar24 = (float)((ulong)*(undefined8 *)(lVar21 + 0x128) >> 0x20);
              *(ulong *)(lVar13 + 0x4bd8) = CONCAT44(fVar30 - fVar24,fVar29 - fVar22);
              *(ulong *)(lVar13 + 0x4bd0) = CONCAT44(fVar31 - fVar24,fVar28 - fVar22);
              if ((uVar11 >> 0xb & 1) != 0) {
                *(undefined8 *)(lVar13 + 0x4bf0) = *(undefined8 *)(lVar13 + 0x49d8);
              }
              if ((uVar11 >> 4 & 1) == 0) {
                uVar19 = 0;
                uVar17 = 0;
                *(undefined1 *)(lVar13 + 0x4bbd) = 0;
                *(undefined1 *)(lVar13 + 0x4bbc) = *(undefined1 *)(lVar13 + 0x4bf9);
                goto LAB_007c9230;
              }
            }
            uVar19 = 0;
            uVar17 = 1;
          }
        }
        else {
          fVar31 = *(float *)(lVar13 + 0x4a18);
          fVar29 = *(float *)(lVar13 + 0x4a1c);
          fVar30 = *(float *)(lVar13 + 0x4a20);
          if (*(char *)(lVar13 + 0x4bbd) != '\0') goto LAB_007c8f74;
LAB_007c921c:
          uVar17 = 0;
          uVar19 = uVar11 & 4;
        }
LAB_007c9230:
        if ((*(char *)(lVar13 + 0x4bf9) != '\0') && (uVar19 == 0)) {
          uVar6 = *(uint *)(lVar13 + 0x4bfc);
          if ((uVar6 >> 9 & 1) == 0) {
            if ((*(byte *)(lVar21 + 0x16) & 1) == 0) {
              if ((uVar6 >> 10 & 1) == 0) goto LAB_007c92b4;
              if ((*(int *)(lVar13 + 0x4b70) == *(int *)(lVar21 + 0x170)) &&
                 (*(int *)(lVar13 + 0x4b6c) == *(int *)(lVar13 + 0x49c0))) {
                if ((uVar11 & 1) == 0) {
                  bVar14 = (uVar11 & 0x400) != 0 || (*(uint *)(lVar13 + 8) & 1) != 0;
                  iVar8 = *(int *)(lVar13 + 0x4c38);
                }
                else {
                  bVar14 = false;
                  iVar8 = *(int *)(lVar13 + 0x4c38);
                }
                goto joined_r0x007c9408;
              }
            }
          }
          else if ((uVar6 >> 10 & 1) == 0) {
LAB_007c92b4:
                    /* try { // try from 007c92b8 to 008c92cb has its CatchHandler @ 007c9a54 */
            if (((uVar6 >> 4 & 1) != 0) || (iVar5 != param_2)) {
                    /* try { // try from 007c92cc to 008c9527 has its CatchHandler @ 007c8d5c */
              lVar20 = lVar13 + 0x4c40;
              if (lVar21 != lVar16) {
                lVar20 = lVar13 + 0x4cb0;
              }
              lVar4 = 0x4c40;
              if (lVar21 != lVar16) {
                lVar4 = 0x4cb0;
              }
              pfVar15 = (float *)FUN_007d4394(lVar20);
              lVar16 = DAT_00993190;
              if (((ulong)pfVar15 & 1) != 0) {
                uVar9 = *(undefined4 *)(DAT_00993190 + 0x49c0);
                lVar18 = *(long *)(DAT_00993190 + 0x4040);
                uVar7 = *(undefined4 *)(DAT_00993190 + 0x49f8);
                uVar11 = *(uint *)(DAT_00993190 + 0x49fc);
                *(long *)(lVar13 + lVar4) = lVar18;
                uVar26 = *(undefined8 *)(lVar16 + 0x4a1c);
                uVar25 = *(undefined8 *)(lVar16 + 0x4a14);
                *(undefined4 *)(lVar20 + 8) = uVar7;
                *(undefined4 *)(lVar20 + 0xc) = uVar9;
                *(uint *)(lVar20 + 0x20) = uVar11;
                uVar23 = *(undefined8 *)(lVar18 + 0x128);
                fVar22 = (float)uVar23;
                fVar24 = (float)((ulong)uVar23 >> 0x20);
                *(ulong *)(lVar20 + 0x18) =
                     CONCAT44((float)((ulong)uVar26 >> 0x20) - fVar24,(float)uVar26 - fVar22);
                *(ulong *)(lVar20 + 0x10) =
                     CONCAT44((float)((ulong)uVar25 >> 0x20) - fVar24,(float)uVar25 - fVar22);
                if ((uVar11 >> 0xb & 1) != 0) {
                  *(undefined8 *)(lVar20 + 0x30) = *(undefined8 *)(lVar16 + 0x49d8);
                }
              }
              if (((((*(byte *)(lVar13 + 0x4bfc) >> 5 & 1) != 0) &&
                   (fVar22 = *(float *)(lVar21 + 0x25c), fVar31 < fVar22)) &&
                  (fVar24 = *(float *)(lVar21 + 0x254), fVar24 < fVar30)) &&
                 ((fVar28 < *(float *)(lVar21 + 600) && (*(float *)(lVar21 + 0x250) < fVar29)))) {
                fVar27 = fVar22;
                if (fVar30 <= fVar22) {
                  fVar27 = fVar30;
                }
                fVar12 = fVar24;
                if (fVar24 <= fVar30) {
                  fVar12 = fVar27;
                }
                if (fVar31 <= fVar22) {
                  fVar22 = fVar31;
                }
                if (fVar24 <= fVar31) {
                  fVar24 = fVar22;
                }
                if (((fVar30 - fVar31) * 0.7 <= fVar12 - fVar24) &&
                   (pfVar15 = (float *)FUN_007d4394(lVar13 + 0x4c78), ((ulong)pfVar15 & 1) != 0)) {
                  pfVar15 = (float *)FUN_007cb568(lVar13 + 0x4c78);
                }
              }
            }
          }
          else {
            bVar14 = true;
            iVar8 = *(int *)(lVar13 + 0x4c38);
joined_r0x007c9408:
            if (iVar8 == -1) {
              if (iVar5 == param_2) {
                if (*(int *)(lVar13 + 0x4c48) != 0) {
                  *(undefined1 *)(lVar13 + 0x4bf9) = 0;
                  *(undefined1 *)(lVar13 + 0x4bbc) = uVar17;
                }
              }
              else if (bVar14) {
                *(long *)(lVar13 + 0x4c40) = lVar21;
                *(int *)(lVar13 + 0x4c48) = param_2;
                *(undefined4 *)(lVar13 + 0x4c4c) = *(undefined4 *)(lVar13 + 0x49c0);
                    /* try { // try from 007c9528 to 008c9543 has its CatchHandler @ 007c9a04 */
                *(uint *)(lVar13 + 0x4c60) = uVar11;
                fVar22 = (float)*(undefined8 *)(lVar21 + 0x128);
                fVar24 = (float)((ulong)*(undefined8 *)(lVar21 + 0x128) >> 0x20);
                    /* try { // try from 007c9544 to 008c9603 has its CatchHandler @ 007c8d5c */
                *(ulong *)(lVar13 + 0x4c58) = CONCAT44(fVar30 - fVar24,fVar29 - fVar22);
                *(ulong *)(lVar13 + 0x4c50) = CONCAT44(fVar31 - fVar24,fVar28 - fVar22);
                if ((uVar11 >> 0xb & 1) != 0) {
                  *(undefined8 *)(lVar13 + 0x4c70) = *(undefined8 *)(lVar13 + 0x49d8);
                }
              }
            }
            else if (iVar8 == 0) {
              if (bVar14) {
                if (iVar5 == param_2) {
                  *(undefined1 *)(lVar13 + 0x4bf9) = 0;
                  *(long *)(lVar13 + 0x4c40) = lVar21;
                  *(int *)(lVar13 + 0x4c48) = param_2;
                  *(undefined4 *)(lVar13 + 0x4c4c) = *(undefined4 *)(lVar13 + 0x49c0);
                  *(uint *)(lVar13 + 0x4c60) = uVar11;
                  fVar22 = (float)*(undefined8 *)(lVar21 + 0x128);
                  fVar24 = (float)((ulong)*(undefined8 *)(lVar21 + 0x128) >> 0x20);
                  *(ulong *)(lVar13 + 0x4c58) = CONCAT44(fVar30 - fVar24,fVar29 - fVar22);
                  *(ulong *)(lVar13 + 0x4c50) = CONCAT44(fVar31 - fVar24,fVar28 - fVar22);
                  if ((uVar11 >> 0xb & 1) != 0) {
                    *(undefined8 *)(lVar13 + 0x4c70) = *(undefined8 *)(lVar13 + 0x49d8);
                  }
                  *(undefined1 *)(lVar13 + 0x4bbc) = uVar17;
                }
                if (*(int *)(lVar13 + 0x4cf0) == 0) {
                  pfVar15 = (float *)FUN_007cb568(lVar13 + 0x4ce8);
                }
              }
            }
            else if (iVar8 == 1) {
              if (bVar14) {
                if (*(int *)(lVar13 + 0x4cf0) == 0) {
                  *(long *)(lVar13 + 0x4ce8) = lVar21;
                  *(int *)(lVar13 + 0x4cf0) = param_2;
                  *(undefined4 *)(lVar13 + 0x4cf4) = *(undefined4 *)(lVar13 + 0x49c0);
                  *(uint *)(lVar13 + 0x4d08) = uVar11;
                  fVar22 = *(float *)(lVar21 + 0x128);
                  fVar24 = *(float *)(lVar21 + 300);
                  *(float *)(lVar13 + 0x4cf8) = fVar28 - fVar22;
                  *(float *)(lVar13 + 0x4cfc) = fVar31 - fVar24;
                  *(float *)(lVar13 + 0x4d00) = fVar29 - fVar22;
                  *(float *)(lVar13 + 0x4d04) = fVar30 - fVar24;
                  if ((uVar11 >> 0xb & 1) != 0) {
                    *(undefined8 *)(lVar13 + 0x4d18) = *(undefined8 *)(lVar13 + 0x49d8);
                  }
                }
                iVar8 = *(int *)(lVar13 + 0x4c3c) + -1;
                if ((0 < *(int *)(lVar13 + 0x4c3c)) &&
                   (*(int *)(lVar13 + 0x4c3c) = iVar8, iVar8 == 0)) {
                  pfVar15 = (float *)FUN_007cb3fc(lVar13 + 0x4c40);
                  goto LAB_007c9598;
                }
              }
              if (iVar5 == param_2) {
                *(undefined4 *)(lVar13 + 0x4c3c) = 1;
              }
            }
          }
        }
LAB_007c9598:
        lVar16 = DAT_00993190;
        if (*(int *)(lVar13 + 0x4b68) == param_2) {
          if (*(long *)(lVar13 + 0x4b60) != lVar21) {
            puVar3 = (undefined1 *)(DAT_00993190 + 0x4bbd);
            lVar20 = DAT_00993190;
            if (*(long *)(DAT_00993190 + 0x4b60) != lVar21) {
              if ((*(byte *)(DAT_00993190 + 0x6084) >> 1 & 1) != 0) {
                FUN_007b2504("[focus] SetNavWindow(\"%s\")\n",*(undefined8 *)(lVar21 + 8));
              }
                    /* try { // try from 007c9604 to 008c9613 has its CatchHandler @ 007c9a34 */
              lVar20 = DAT_00993190;
              *(long *)(lVar16 + 0x4b60) = lVar21;
              *(undefined8 *)(lVar16 + 0x4bb0) = 0xffffffffffffffff;
            }
                    /* try { // try from 007c9614 to 008c979b has its CatchHandler @ 007c8d5c */
            *(undefined2 *)(lVar16 + 0x4bf8) = 0;
            cVar10 = *(char *)(lVar20 + 0x4bf9);
            *puVar3 = 0;
            if (cVar10 == '\0') {
              bVar14 = *(char *)(lVar20 + 0x4bbd) != '\0';
            }
            else {
              bVar14 = true;
            }
            *(bool *)(lVar20 + 0x4bbc) = bVar14;
          }
          *(undefined4 *)(lVar13 + 0x4b70) = *(undefined4 *)(lVar21 + 0x170);
          pfVar15 = (float *)FUN_007ca948(*(undefined4 *)(lVar13 + 0x49c0));
          *(undefined1 *)(lVar13 + 0x4bb8) = 1;
          *(undefined4 *)(lVar13 + 0x4b6c) = *(undefined4 *)(lVar13 + 0x49c0);
          if ((*(byte *)(lVar13 + 0x49fd) >> 3 & 1) != 0) {
            *(undefined8 *)(lVar13 + 0x4bb0) = *(undefined8 *)(lVar13 + 0x49d8);
          }
          fVar22 = *(float *)(lVar21 + 0x128);
          fVar24 = *(float *)(lVar21 + 300);
          lVar16 = lVar21 + (ulong)*(uint *)(lVar21 + 0x170) * 0x10;
          *(float *)(lVar16 + 0x3c8) = fVar28 - fVar22;
          *(float *)(lVar16 + 0x3cc) = fVar31 - fVar24;
          *(float *)(lVar16 + 0x3d0) = fVar29 - fVar22;
          *(float *)(lVar16 + 0x3d4) = fVar30 - fVar24;
        }
      }
    }
    lVar16 = DAT_00993190;
    if (((*pbVar2 >> 2 & 1) != 0) && ((*(byte *)(DAT_00993190 + 0x49fc) >> 2 & 1) == 0)) {
      uVar11 = *(uint *)(DAT_00993190 + 0x49e8);
      if ((uVar11 >> 0x12 & 1) == 0) {
        pfVar15 = (float *)FUN_007cd4e0(*(undefined4 *)(DAT_00993190 + 0x49e4),uVar11 & 0x3fcff,
                                        param_2);
        lVar20 = DAT_00993190;
      }
      else {
        puVar1 = (uint *)(DAT_00993190 + 0x4a00);
        uVar7 = *(undefined4 *)(DAT_00993190 + 0x49e4);
        *(undefined4 *)(DAT_00993190 + 0x4a44) = uVar7;
                    /* try { // try from 007c9008 to 008c903b has its CatchHandler @ 007c9a38 */
        *(uint *)(lVar16 + 0x4a00) = *puVar1 | 0x400;
        pfVar15 = (float *)FUN_007cd4e0(uVar7,uVar11 & 0x3fcff,param_2);
        lVar20 = DAT_00993190;
      }
      DAT_00993190 = lVar20;
      if ((((ulong)pfVar15 & 1) != 0) && (*(int *)(lVar16 + 0x4b74) == 0)) {
        *(undefined4 *)(lVar16 + 0x4b80) = 0x11;
                    /* try { // try from 007c903c to 008c9083 has its CatchHandler @ 007c8d5c */
        *(int *)(lVar16 + 0x4b74) = param_2;
        *(ulong *)(lVar16 + 0x4b78) = CONCAT44(param_2,param_2);
        *(int *)(lVar20 + 0x4b98) = param_2;
        *(undefined4 *)(lVar20 + 0x4b9c) = 0x3dcccccd;
      }
    }
  }
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
                    /* try { // try from 007c9084 to 008c9087 has its CatchHandler @ 007c9a0c */
                    /* try { // try from 007c908c to 008c9093 has its CatchHandler @ 007c99f8 */
  if ((((param_1[3] <= *(float *)(lVar21 + 0x254)) || (*(float *)(lVar21 + 0x25c) <= param_1[1])) ||
      (param_1[2] <= *(float *)(lVar21 + 0x250))) || (*(float *)(lVar21 + 600) <= *param_1)) {
    if ((param_2 == 0) ||
       (((*(int *)(lVar13 + 0x40ac) != param_2 && (*(int *)(lVar13 + 0x40d4) != param_2)) &&
        ((*(int *)(lVar13 + 0x4b68) != param_2 && (*(int *)(lVar13 + 0x4b74) != param_2)))))) {
      uVar17 = false;
                    /* try { // try from 007c90e8 to 008c9113 has its CatchHandler @ 007c9a00 */
      pfVar15 = (float *)0x0;
      if (*(char *)(lVar13 + 0x40aa) == '\0') {
        return 0;
      }
      goto LAB_007c90f0;
    }
    uVar17 = false;
  }
  else {
    uVar17 = true;
LAB_007c90f0:
    if (param_2 == 0) goto joined_r0x007c9104;
  }
  if (*(int *)(lVar13 + 0x49c8) == param_2) {
    FUN_007ca670(pfVar15);
  }
joined_r0x007c9104:
  if ((bool)uVar17) {
    *(uint *)(lVar13 + 0x4a00) = *(uint *)(lVar13 + 0x4a00) | 0x100;
  }
  lVar21 = *(long *)(DAT_00993190 + 0x4040);
  fVar28 = *param_1;
  if (*param_1 < *(float *)(lVar21 + 0x250)) {
    fVar28 = *(float *)(lVar21 + 0x250);
  }
  if (fVar28 - *(float *)(DAT_00993190 + 0x394c) <= *(float *)(DAT_00993190 + 0xf8)) {
    fVar28 = param_1[3];
    if (*(float *)(lVar21 + 0x25c) <= param_1[3]) {
      fVar28 = *(float *)(lVar21 + 0x25c);
    }
                    /* try { // try from 007c9170 to 008c9177 has its CatchHandler @ 007c9a48 */
    fVar30 = param_1[2];
    if (*(float *)(lVar21 + 600) <= param_1[2]) {
      fVar30 = *(float *)(lVar21 + 600);
    }
                    /* try { // try from 007c9178 to 008c91d3 has its CatchHandler @ 007c8d5c */
    fVar22 = param_1[1];
    if (param_1[1] < *(float *)(lVar21 + 0x254)) {
      fVar22 = *(float *)(lVar21 + 0x254);
    }
    if (((fVar22 - *(float *)(DAT_00993190 + 0x3950) <= *(float *)(DAT_00993190 + 0xfc)) &&
        (*(float *)(DAT_00993190 + 0xf8) < *(float *)(DAT_00993190 + 0x394c) + fVar30)) &&
       (*(float *)(DAT_00993190 + 0xfc) < fVar28 + *(float *)(DAT_00993190 + 0x3950))) {
      *(uint *)(lVar13 + 0x4a00) = *(uint *)(lVar13 + 0x4a00) | 1;
    }
  }
                    /* try { // try from 007c91d4 to 008c91df has its CatchHandler @ 007c9a50 */
  return 1;
}


/* ELF VA 0x006c96b8 | FUN_007c96b8 */

undefined8 FUN_007c96b8(uint param_1)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = (ulong)*(int *)(DAT_00993190 + 0x4020);
  if (*(int *)(DAT_00993190 + 0x4020) != 0) {
    lVar2 = uVar4 * 4;
    puVar3 = *(uint **)(DAT_00993190 + 0x4028);
    do {
      uVar5 = uVar4 >> 1;
      puVar1 = puVar3 + uVar5 * 4 + 4;
      uVar4 = uVar4 + ~uVar5;
      if (param_1 <= puVar3[uVar5 * 4]) {
        puVar1 = puVar3;
        uVar4 = uVar5;
      }
      puVar3 = puVar1;
    } while (uVar4 != 0);
    if ((puVar1 != *(uint **)(DAT_00993190 + 0x4028) + lVar2) && (*puVar1 == param_1)) {
      return *(undefined8 *)(puVar1 + 2);
    }
  }
  return 0;
}


/* ELF VA 0x006c9720 | FUN_007c9720 */

undefined8 FUN_007c9720(byte *param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  if (*param_1 == 0) {
                    /* try { // try from 007c979c to 008c97a3 has its CatchHandler @ 007c99fc */
    uVar4 = 0;
                    /* try { // try from 007c97a4 to 008c97b3 has its CatchHandler @ 007c9a18 */
    iVar2 = *(int *)(DAT_00993190 + 0x4020);
  }
  else {
    pbVar5 = param_1 + 2;
    uVar4 = 0xffffffff;
    uVar7 = (uint)*param_1;
    do {
      uVar9 = (uint)pbVar5[-1];
      if (((uVar7 == 0x23) && (uVar9 == 0x23)) && (*pbVar5 == 0x23)) {
        uVar4 = 0xffffffff;
      }
      pbVar5 = pbVar5 + 1;
      uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar4 & 0xff ^ uVar7) * 4) ^ uVar4 >> 8;
      uVar7 = uVar9;
    } while (uVar9 != 0);
    uVar4 = ~uVar4;
    iVar2 = *(int *)(DAT_00993190 + 0x4020);
  }
  if (iVar2 != 0) {
    uVar8 = (ulong)iVar2;
    lVar3 = uVar8 * 4;
    puVar6 = *(uint **)(DAT_00993190 + 0x4028);
    do {
      uVar10 = uVar8 >> 1;
      puVar1 = puVar6 + uVar10 * 4 + 4;
      uVar8 = uVar8 + ~uVar10;
                    /* try { // try from 007c97d4 to 008c97ff has its CatchHandler @ 007c9a3c */
      if (uVar4 <= puVar6[uVar10 * 4]) {
        puVar1 = puVar6;
        uVar8 = uVar10;
      }
      puVar6 = puVar1;
    } while (uVar8 != 0);
    if ((puVar1 != *(uint **)(DAT_00993190 + 0x4028) + lVar3) && (*puVar1 == uVar4)) {
      return *(undefined8 *)(puVar1 + 2);
    }
  }
  return 0;
}


/* ELF VA 0x006c9804 | FUN_007c9804 */

void FUN_007c9804(undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((((*(char *)(param_3 + 0xcd) == '\0') || ('\0' < *(char *)(param_3 + 0xe2))) ||
      ('\0' < *(char *)(param_3 + 0xe3))) &&
     (((*(char *)(param_3 + 0xd2) == '\0' || (*(char *)(param_3 + 0xed) != '\0')) ||
      (*(char *)(param_3 + 0xec) < '\x01')))) {
    fVar4 = *(float *)(param_3 + 0x50);
    fVar2 = *(float *)(param_3 + 0x54);
    if (fVar4 == 0.0) {
                    /* try { // try from 007c987c to 008c989f has its CatchHandler @ 007c8d5c */
      fVar4 = *(float *)(param_3 + 0x130);
      if (*(float *)(param_3 + 0x130) < *(float *)(param_3 + 0x138)) {
        fVar4 = *(float *)(param_3 + 0x138);
      }
      fVar4 = (float)(int)(fVar4 - *(float *)(param_3 + 0x128));
    }
    param_2 = fVar4;
                    /* try { // try from 007c98a0 to 008c98a7 has its CatchHandler @ 007c9a10 */
    if (fVar2 == 0.0) {
                    /* try { // try from 007c98a8 to 008c99ef has its CatchHandler @ 007c8d5c */
      fVar2 = *(float *)(param_3 + 0x134);
      if (*(float *)(param_3 + 0x134) < *(float *)(param_3 + 0x13c)) {
        fVar2 = *(float *)(param_3 + 0x13c);
      }
      param_2 = *(float *)(param_3 + 300);
      fVar2 = (float)(int)(fVar2 - param_2);
    }
    local_30 = CONCAT44(fVar2,fVar4);
                    /* try { // try from 007c9874 to 008c987b has its CatchHandler @ 007c9a14 */
  }
  else {
    local_30 = *(undefined8 *)(param_3 + 0x48);
  }
  uVar3 = FUN_007c9a5c(param_3,&local_30);
  FUN_007c9c74(param_3,CONCAT44(param_2,uVar3));
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006c9924 | FUN_007c9924 */

void FUN_007c9924(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* catch() { ... } // from try @ 007c97d4 with catch @ 007c9a3c */
  if ((((*(char *)(param_1 + 0xcd) != '\0') && (*(char *)(param_1 + 0xe2) < '\x01')) &&
      (*(char *)(param_1 + 0xe3) < '\x01')) ||
     (((*(char *)(param_1 + 0xd2) != '\0' && (*(char *)(param_1 + 0xed) == '\0')) &&
      ('\0' < *(char *)(param_1 + 0xec))))) {
                    /* catch() { ... } // from try @ 007c9170 with catch @ 007c9a48 */
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 007c91d4 with catch @ 007c9a50 */
                    /* catch() { ... } // from try @ 007c92b8 with catch @ 007c9a54 */
    *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x48);
    return;
  }
  if (*(float *)(param_1 + 0x50) == 0.0) {
    fVar1 = *(float *)(param_1 + 0x54);
    *param_2 = (float)(int)(*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x128));
  }
  else {
    fVar1 = *(float *)(param_1 + 0x54);
    *param_2 = *(float *)(param_1 + 0x50);
  }
  if (fVar1 == 0.0) {
    fVar3 = *(float *)(param_1 + 0x50);
    param_2[1] = (float)(int)(*(float *)(param_1 + 0x134) - *(float *)(param_1 + 300));
  }
  else {
    fVar3 = *(float *)(param_1 + 0x50);
    param_2[1] = fVar1;
  }
  if (fVar3 == 0.0) {
    fVar1 = *(float *)(param_1 + 0x130);
                    /* try { // try from 007c99f0 to 008c99f7 has its CatchHandler @ 007c9a14 */
    if (*(float *)(param_1 + 0x130) < *(float *)(param_1 + 0x138)) {
      fVar1 = *(float *)(param_1 + 0x138);
    }
                    /* catch() { ... } // from try @ 007c908c with catch @ 007c99f8
                       try { // try from 007c99f8 to 008c9a9f has its CatchHandler @ 007c8d5c */
                    /* catch() { ... } // from try @ 007c979c with catch @ 007c99fc */
                    /* catch() { ... } // from try @ 007c90e8 with catch @ 007c9a00 */
                    /* catch() { ... } // from try @ 007c9528 with catch @ 007c9a04 */
    fVar2 = *(float *)(param_1 + 0x54);
                    /* catch() { ... } // from try @ 007c8df4 with catch @ 007c9a08 */
    *param_3 = (float)(int)(fVar1 - *(float *)(param_1 + 0x128));
                    /* catch() { ... } // from try @ 007c9084 with catch @ 007c9a0c */
  }
  else {
    fVar2 = *(float *)(param_1 + 0x54);
    *param_3 = fVar3;
  }
                    /* catch() { ... } // from try @ 007c98a0 with catch @ 007c9a10 */
  if (fVar2 == 0.0) {
                    /* catch() { ... } // from try @ 007c9874 with catch @ 007c9a14
                       catch() { ... } // from try @ 007c99f0 with catch @ 007c9a14 */
                    /* catch() { ... } // from try @ 007c97a4 with catch @ 007c9a18 */
    fVar1 = *(float *)(param_1 + 0x134);
    if (*(float *)(param_1 + 0x134) < *(float *)(param_1 + 0x13c)) {
      fVar1 = *(float *)(param_1 + 0x13c);
    }
                    /* catch() { ... } // from try @ 007c9604 with catch @ 007c9a34 */
    param_3[1] = (float)(int)(fVar1 - *(float *)(param_1 + 300));
                    /* catch() { ... } // from try @ 007c8e54 with catch @ 007c9a38
                       catch() { ... } // from try @ 007c9008 with catch @ 007c9a38 */
    return;
  }
  param_3[1] = fVar2;
  return;
}


/* ELF VA 0x006c9a5c | FUN_007c9a5c */

void FUN_007c9a5c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar4;
  ulong uVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
                    /* catch() { ... } // from try @ 007c8f60 with catch @ 007c9a68 */
  uVar1 = *(uint *)(param_1 + 0x14);
  fVar2 = (float)*(undefined8 *)(param_1 + 0x58);
                    /* catch() { ... } // from try @ 007c8eac with catch @ 007c9a6c */
  fVar4 = (float)((ulong)*(undefined8 *)(param_1 + 0x58) >> 0x20);
  fVar2 = (((float)*(undefined8 *)(param_1 + 0x70) + (float)*(undefined8 *)(param_1 + 0x78)) -
          (float)*(undefined8 *)(param_1 + 0xc0)) + fVar2 + fVar2 + (float)*param_2;
  fVar4 = (((float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20) +
           (float)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20)) -
          (float)((ulong)*(undefined8 *)(param_1 + 0xc0) >> 0x20)) +
          fVar4 + fVar4 + (float)((ulong)*param_2 >> 0x20);
  if ((uVar1 >> 0x19 & 1) != 0) {
    return;
  }
                    /* try { // try from 007c9aa0 to 008c9b4b has its CatchHandler @ 007c9aa0
                       catch() { ... } // from try @ 007c9aa0 with catch @ 007c9aa0
                       catch() { ... } // from try @ 007c9bb4 with catch @ 007c9aa0
                       catch() { ... } // from try @ 007c9cb0 with catch @ 007c9aa0
                       catch() { ... } // from try @ 007c9e44 with catch @ 007c9aa0 */
  if ((uVar1 & 0x5000000) == 0x1000000) {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) != 0) {
      fVar5 = *(float *)(DAT_00993190 + 0x3900);
    }
    if ((*(uint *)(param_1 + 0x18) >> 3 & 1) == 0) goto LAB_007c9af4;
  }
  else {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((uVar1 >> 6 & 1) != 0) goto LAB_007c9af4;
    fVar5 = *(float *)(DAT_00993190 + 0x3900);
  }
  fVar6 = *(float *)(DAT_00993190 + 0x3904);
LAB_007c9af4:
  fVar7 = *(float *)(DAT_00993190 + 0x38f8) + -1.0;
  fVar8 = 0.0;
  if (0.0 < fVar7) {
    fVar8 = fVar7;
  }
  fVar8 = *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c) + fVar8;
  if (fVar6 < fVar8) {
    fVar6 = fVar8;
  }
  if ((uVar1 & 0x5000000) == 0x1000000) {
    uVar3 = 0x7f7fffff7f7fffff;
  }
  else {
    fVar8 = (float)*(undefined8 *)(DAT_00993190 + 0x39bc);
    fVar7 = (float)((ulong)*(undefined8 *)(DAT_00993190 + 0x39bc) >> 0x20);
                    /* try { // try from 007c9b4c to 008c9b53 has its CatchHandler @ 007c9e8c */
    uVar9 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 0x20);
    uVar3 = CONCAT44((float)((ulong)uVar9 >> 0x20) - (fVar7 + fVar7),(float)uVar9 - (fVar8 + fVar8))
    ;
  }
  uVar1 = *(uint *)(param_1 + 0x18) & 0xc;
  uVar3 = CONCAT44(fVar4,fVar2) ^
          (CONCAT44(fVar4,fVar2) ^ uVar3) &
          CONCAT44(-(uint)((float)(uVar3 >> 0x20) < fVar4),-(uint)((float)uVar3 < fVar2));
  uVar3 = uVar3 ^ (uVar3 ^ CONCAT44(fVar6,fVar5)) &
                  CONCAT44(-(uint)(fVar4 < fVar6),-(uint)(fVar2 < fVar5));
  if (uVar1 == 8) {
    uVar3 = CONCAT44((int)(uVar3 >> 0x20),*(undefined4 *)(param_1 + 0x38));
  }
  else if (uVar1 == 4) {
    uVar3 = CONCAT44(*(undefined4 *)(param_1 + 0x3c),(int)uVar3);
  }
                    /* try { // try from 007c9bac to 008c9bb3 has its CatchHandler @ 007c9e90 */
                    /* try { // try from 007c9bb4 to 008c9c9f has its CatchHandler @ 007c9aa0 */
  FUN_007c9c74(param_1,uVar3);
  return;
}


/* ELF VA 0x006c9c74 | FUN_007c9c74 */

void FUN_007c9c74(long param_1,undefined8 param_2)

{
  long lVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  long local_38;
  
  fVar4 = (float)((ulong)param_2 >> 0x20);
  fVar3 = (float)param_2;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007c9ca0 to 008c9caf has its CatchHandler @ 007c9e94 */
                    /* try { // try from 007c9cb0 to 008c9dd3 has its CatchHandler @ 007c9aa0 */
  if ((*(byte *)(DAT_00993190 + 0x4a48) >> 4 & 1) != 0) {
    fVar6 = *(float *)(DAT_00993190 + 0x4a88);
    fVar5 = *(float *)(DAT_00993190 + 0x4a8c);
    if ((fVar6 < 0.0) || (fVar7 = *(float *)(DAT_00993190 + 0x4a90), fVar7 < 0.0)) {
      fVar6 = *(float *)(param_1 + 0x38);
      if (0.0 <= fVar5) goto LAB_007c9cfc;
LAB_007c9d24:
      fVar5 = *(float *)(param_1 + 0x3c);
      pcVar2 = *(code **)(DAT_00993190 + 0x4a98);
    }
    else {
      if (fVar3 <= fVar7) {
        fVar7 = fVar3;
      }
      if (fVar6 <= fVar3) {
        fVar6 = fVar7;
      }
      if (fVar5 < 0.0) goto LAB_007c9d24;
LAB_007c9cfc:
      fVar3 = *(float *)(DAT_00993190 + 0x4a94);
      if (fVar3 < 0.0) goto LAB_007c9d24;
      if (fVar4 <= fVar3) {
        fVar3 = fVar4;
      }
      if (fVar5 <= fVar4) {
        fVar5 = fVar3;
      }
      pcVar2 = *(code **)(DAT_00993190 + 0x4a98);
    }
    if (pcVar2 != (code *)0x0) {
      local_58 = *(undefined8 *)(DAT_00993190 + 0x4aa0);
      uStack_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x38);
      local_40 = fVar6;
      fStack_3c = fVar5;
      (*pcVar2)(&local_58);
      fVar6 = local_40;
      fVar5 = fStack_3c;
    }
    fVar3 = (float)(int)fVar6;
    fVar4 = (float)(int)fVar5;
  }
  if ((*(uint *)(param_1 + 0x14) & 0x5000000) == 0x1000000) {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) != 0) {
      fVar5 = *(float *)(DAT_00993190 + 0x3900);
    }
    if ((*(uint *)(param_1 + 0x18) >> 3 & 1) == 0) goto LAB_007c9db8;
  }
  else {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) != 0) goto LAB_007c9db8;
    fVar5 = *(float *)(DAT_00993190 + 0x3900);
  }
  fVar6 = *(float *)(DAT_00993190 + 0x3904);
LAB_007c9db8:
  fVar8 = *(float *)(DAT_00993190 + 0x38f8) + -1.0;
                    /* try { // try from 007c9dd4 to 008c9df3 has its CatchHandler @ 007c9ea4 */
  fVar7 = 0.0;
  if (0.0 < fVar8) {
    fVar7 = fVar8;
  }
  fVar7 = *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c) + fVar7;
  if (fVar6 < fVar7) {
    fVar6 = fVar7;
  }
  if (fVar3 < fVar5) {
    fVar3 = fVar5;
  }
  if (fVar4 < fVar6) {
    fVar4 = fVar6;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar3,fVar4);
}


/* ELF VA 0x006c9e20 | FUN_007c9e20 */

void FUN_007c9e20(long param_1,float *param_2,uint param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((param_3 != 0) && ((param_3 & (int)(*(uint *)(param_1 + 0xf0) << 0x10) >> 0x18) == 0)) {
    return;
  }
                    /* try { // try from 007c9e38 to 008c9e43 has its CatchHandler @ 007c9e8c */
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffff1ff;
                    /* try { // try from 007c9e44 to 008c9ecb has its CatchHandler @ 007c9aa0 */
  if (((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || (*(char *)(param_1 + 0xd1) != '\0')) {
    *(char *)(param_1 + 0xe2) = (*param_2 <= 0.0) << 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x18) >> 6 & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x18);
    }
    else {
      *(char *)(param_1 + 0xe2) = (*param_2 <= 0.0) << 1;
      bVar1 = *(byte *)(param_1 + 0x18);
    }
    if ((bVar1 >> 6 & 1) == 0) goto LAB_007c9e78;
  }
  *(char *)(param_1 + 0xe3) = (param_2[1] <= 0.0) << 1;
LAB_007c9e78:
  fVar2 = *(float *)(param_1 + 0x38);
  if (*param_2 <= 0.0) {
    *(undefined1 *)(param_1 + 0xe4) = 0;
    fVar5 = param_2[1];
    fVar4 = *(float *)(param_1 + 0x3c);
    fVar3 = fVar2;
  }
  else {
                    /* catch() { ... } // from try @ 007c9b4c with catch @ 007c9e8c
                       catch() { ... } // from try @ 007c9e38 with catch @ 007c9e8c */
    fVar3 = (float)(int)*param_2;
                    /* catch() { ... } // from try @ 007c9bac with catch @ 007c9e90 */
    *(float *)(param_1 + 0x38) = fVar3;
                    /* catch() { ... } // from try @ 007c9ca0 with catch @ 007c9e94 */
    fVar5 = param_2[1];
    fVar4 = *(float *)(param_1 + 0x3c);
  }
  if (fVar5 <= 0.0) {
                    /* catch() { ... } // from try @ 007c9dd4 with catch @ 007c9ea4 */
    *(undefined1 *)(param_1 + 0xe4) = 0;
    fVar5 = fVar4;
  }
  else {
    *(float *)(param_1 + 0x3c) = (float)(int)fVar5;
    fVar5 = (float)(int)fVar5;
  }
  if ((((fVar2 != fVar3) || (fVar4 != fVar5)) && ((*(uint *)(param_1 + 0x14) >> 8 & 1) == 0)) &&
     (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0)) {
    *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
    return;
  }
  return;
}


/* ELF VA 0x006c9f50 | FUN_007c9f50 */

void FUN_007c9f50(long param_1)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar7 = DAT_00993190;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar12 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 8);
  uVar16 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  fVar14 = (float)uVar12;
  fVar13 = fVar14 + (float)uVar16;
  fVar18 = (float)((ulong)uVar12 >> 0x20);
  fVar17 = fVar18 + (float)((ulong)uVar16 >> 0x20);
  fVar15 = (float)*(undefined8 *)(DAT_00993190 + 0x39bc);
  fVar11 = (float)((ulong)*(undefined8 *)(DAT_00993190 + 0x39bc) >> 0x20);
  uVar20 = CONCAT44(-fVar11,-fVar15) &
           CONCAT44(-(uint)(fVar11 + fVar11 < fVar17 - fVar18),
                    -(uint)(fVar15 + fVar15 < fVar13 - fVar14));
  fVar15 = (float)uVar20;
  fVar14 = fVar14 - fVar15;
  fVar11 = (float)(uVar20 >> 0x20);
  fVar18 = fVar18 - fVar11;
  uVar12 = CONCAT44(fVar18,fVar14);
  fVar13 = fVar13 + fVar15;
  fVar17 = fVar17 + fVar11;
  uStack_58 = CONCAT44(fVar17,fVar13);
  local_60 = uVar12;
  if ((uVar2 >> 0x1c & 1) == 0) {
    if ((uVar2 >> 0x1a & 1) == 0) {
      if ((uVar2 >> 0x19 & 1) == 0) {
        uVar20 = (ulong)*(uint *)(param_1 + 0x28);
        goto LAB_007ca090;
      }
      fVar24 = *(float *)(DAT_00993190 + 0x39c4);
      fVar11 = (float)FUN_007ce570();
      fVar26 = fVar24 * 16.0 + fVar11;
      fVar15 = (float)uVar12;
      if (((*(char *)(lVar7 + 0x4bba) == '\0') && (*(char *)(lVar7 + 0x4bbb) != '\0')) &&
         ((*(byte *)(lVar7 + 8) >> 2 & 1) == 0)) {
        fVar21 = 16.0;
        fVar24 = fVar15 + 8.0;
      }
      else {
        fVar21 = fVar24 * 24.0;
        fVar24 = fVar15 + fVar24 * 24.0;
      }
      fVar21 = fVar11 + fVar21;
      puVar8 = (uint *)(param_1 + 0xe8);
      uVar2 = *puVar8;
      fVar25 = *(float *)(param_1 + 0x30);
      fVar23 = *(float *)(param_1 + 0x34);
      fVar11 = fVar11 + -16.0;
      fVar22 = fVar13 - fVar25;
      if (fVar26 <= fVar13 - fVar25) {
        fVar22 = fVar26;
      }
      fVar4 = fVar14;
      if (fVar14 <= fVar26) {
        fVar4 = fVar22;
      }
      puVar1 = puVar8;
      if (uVar2 == 0xffffffff) {
        puVar1 = &DAT_001a4f6c;
      }
      uVar9 = *puVar1;
      bVar5 = uVar9 == 0;
      fVar22 = fVar11;
      if (!bVar5) {
        fVar22 = fVar13;
      }
      bVar6 = uVar9 == 1;
      fVar27 = fVar21;
      if (!bVar6) {
        fVar27 = fVar14;
      }
      fVar15 = fVar15 + -8.0;
      if (fVar22 - fVar27 < fVar25 && uVar9 < 2) {
LAB_007ca1c0:
        uVar9 = (&DAT_001a4f6c)[uVar2 == 0xffffffff];
        if (uVar9 != uVar2) {
          fVar22 = fVar21;
          if (uVar2 == 0xffffffff) {
            fVar22 = fVar14;
          }
          if (fVar25 <= fVar13 - fVar22 || uVar2 == 0xffffffff) {
            fVar22 = fVar18;
            if (uVar2 == 0xffffffff) {
              fVar22 = fVar24;
            }
            if (fVar23 <= fVar17 - fVar22 || uVar2 != 0xffffffff) {
              bVar5 = false;
              bVar6 = uVar2 != 0xffffffff;
              goto LAB_007ca31c;
            }
          }
        }
        lVar7 = 4;
        if (uVar2 == 0xffffffff) {
          lVar7 = 8;
        }
        uVar9 = *(uint *)((long)&DAT_001a4f6c + lVar7);
        if (uVar9 == uVar2) {
LAB_007ca248:
          lVar7 = 8;
          if (uVar2 == 0xffffffff) {
            lVar7 = 0xc;
          }
          uVar9 = *(uint *)((long)&DAT_001a4f6c + lVar7);
          if (uVar9 != uVar2) {
            if (uVar2 == 0xffffffff) {
              fVar13 = fVar11;
            }
            if (fVar25 <= fVar13 - fVar14 || uVar2 != 0xffffffff) {
              bVar5 = uVar2 == 0xffffffff;
              if (bVar5) {
                fVar15 = fVar17;
              }
              if (fVar23 <= fVar15 - fVar18 || uVar2 == 0xffffffff) goto LAB_007ca318;
            }
          }
          if (((uVar2 == 0xffffffff) || (uVar2 == 0)) || (fVar11 - fVar14 < fVar25)) {
            *puVar8 = 0xffffffff;
            uVar20 = (ulong)(uint)(fVar26 + 2.0);
            goto LAB_007ca090;
          }
          uVar9 = 0;
          bVar6 = false;
          bVar5 = true;
        }
        else {
          fVar22 = fVar17;
          if (uVar2 == 0xffffffff) {
            fVar24 = fVar18;
            fVar22 = fVar15;
          }
          if (fVar22 - fVar24 < fVar23) goto LAB_007ca248;
          bVar5 = false;
LAB_007ca318:
          bVar6 = false;
        }
      }
      else {
        fVar22 = fVar15;
        if (uVar9 != 2) {
          fVar22 = fVar17;
        }
        fVar27 = fVar24;
        if (uVar9 != 3) {
          fVar27 = fVar18;
        }
        if (fVar22 - fVar27 < fVar23 && (uVar9 & 0xfffffffe) == 2) goto LAB_007ca1c0;
      }
LAB_007ca31c:
      if (bVar5) {
        fVar21 = fVar11 - fVar25;
      }
      else if (!bVar6) {
        fVar21 = fVar4;
      }
      *puVar8 = uVar9;
      if (fVar21 < fVar14) {
        fVar21 = fVar14;
      }
      uVar20 = (ulong)(uint)fVar21;
      goto LAB_007ca090;
    }
    local_70 = *(undefined8 *)(param_1 + 0x28);
    local_68 = local_70;
  }
  else {
    lVar7 = *(long *)(*(long *)(DAT_00993190 + 0x4018) +
                      (long)*(int *)(DAT_00993190 + 0x4010) * 0x70 + -0xe0);
    if (*(char *)(lVar7 + 0x17b) == '\0') {
      fVar14 = *(float *)(DAT_00993190 + 0x393c) + *(float *)(lVar7 + 0x28);
      uVar10 = 0x7f7fffff;
      uVar19 = 0xff7fffff;
      fVar13 = ((*(float *)(lVar7 + 0x28) + *(float *)(lVar7 + 0x30)) -
               *(float *)(DAT_00993190 + 0x393c)) - *(float *)(lVar7 + 0xc0);
    }
    else {
      uVar19 = *(undefined4 *)(lVar7 + 0x254);
      uVar10 = *(undefined4 *)(lVar7 + 0x25c);
      fVar13 = 3.4028235e+38;
      fVar14 = -3.4028235e+38;
    }
    local_70 = CONCAT44(uVar19,fVar14);
    local_68 = CONCAT44(uVar10,fVar13);
  }
  uVar20 = FUN_007cf044(param_1 + 0x28,param_1 + 0x30,param_1 + 0xe8,&local_60,&local_70,0);
LAB_007ca090:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar20);
}


/* ELF VA 0x006ca364 | FUN_007ca364 */

float FUN_007ca364(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x78);
  fVar3 = *(float *)(param_1 + 0x98);
  if (*(char *)(param_1 + 0xcd) == '\0') {
    fVar2 = *(float *)(param_1 + 0xa8);
    if (*(char *)(param_1 + 0xcf) == '\0') {
      if (fVar2 < 3.4028235e+38) {
        fVar4 = *(float *)(param_1 + 0xb8);
        fVar3 = *(float *)(param_1 + 0xb0);
        if (0.0 < fVar4) {
          if (fVar2 <= fVar4 + 0.0) {
            fVar2 = fVar3 * fVar2 + 0.0;
          }
          else {
            fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
            if (fVar5 - fVar4 <= fVar2) {
              fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
            }
          }
        }
        fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
      }
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      fVar1 = (float)(int)(fVar3 + 0.5);
      if (*(float *)(param_1 + 0xa0) <= (float)(int)(fVar3 + 0.5)) {
        fVar1 = *(float *)(param_1 + 0xa0);
      }
      return fVar1;
    }
    if (fVar2 < 3.4028235e+38) {
      fVar4 = *(float *)(param_1 + 0xb8);
      fVar3 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar4) {
        if (fVar2 <= fVar4 + 0.0) {
          fVar2 = fVar3 * fVar2 + 0.0;
        }
        else {
          fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
          if (fVar5 - fVar4 <= fVar2) {
            fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
          }
        }
      }
      fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
    }
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0xa8);
    if (fVar2 < 3.4028235e+38) {
      fVar4 = *(float *)(param_1 + 0xb8);
      fVar3 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar4) {
        if (fVar2 <= fVar4 + 0.0) {
          fVar2 = fVar3 * fVar2 + 0.0;
        }
        else {
          fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
          if (fVar5 - fVar4 <= fVar2) {
            fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
          }
        }
      }
      fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
    }
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
  }
  return (float)(int)(fVar3 + 0.5);
}


/* ELF VA 0x006ca670 | FUN_007ca670 */

void FUN_007ca670(void)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  ulong local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar4 = DAT_00993190;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)(DAT_00993190 + 0x60b6) != '\0') {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf000,0x7ca6b4);
    (*pcVar5)();
  }
  pauVar1 = (undefined1 (*) [16])(DAT_00993190 + 0x49f8);
  uStack_68 = *(undefined8 *)(DAT_00993190 + 0x4a20);
  local_70 = *(undefined8 *)(DAT_00993190 + 0x4a18);
  uStack_60 = *(undefined8 *)(DAT_00993190 + 0x4a28);
  uStack_58 = *(undefined8 *)(DAT_00993190 + 0x4a30);
  uStack_48 = *(undefined8 *)(DAT_00993190 + 0x4a40);
  local_50 = *(undefined8 *)(DAT_00993190 + 19000);
  uVar6 = **(undefined8 **)(DAT_00993190 + 0x4b58);
  *(undefined4 *)(DAT_00993190 + 0x49c8) = 0;
  auVar11 = *pauVar1;
  uStack_88 = auVar11._8_4_;
  fStack_84 = auVar11._12_4_;
  local_90 = auVar11._0_8_;
  fStack_78 = (float)*(undefined8 *)(lVar4 + 0x4a10);
  uStack_74 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x4a10) >> 0x20);
  fStack_80 = (float)*(undefined8 *)(lVar4 + 0x4a08);
  fStack_7c = (float)((ulong)*(undefined8 *)(lVar4 + 0x4a08) >> 0x20);
  uVar6 = FUN_007bb744(uVar6,1,"##Foreground");
  local_a8 = *(ulong *)(lVar4 + 0xf8);
                    /* try { // try from 007ca728 to 008ca74b has its CatchHandler @ 007ca8c8 */
  fVar7 = fStack_84 + -3.0;
  fVar8 = fStack_80 + -3.0;
  fVar9 = fStack_7c + 3.0;
  fVar10 = fStack_78 + 3.0;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar9;
  auVar11._12_4_ = fVar10;
  auVar3._4_4_ = fVar8;
  auVar3._0_4_ = fVar7;
  auVar3._8_4_ = fVar9;
  auVar3._12_4_ = fVar10;
  auVar11 = NEON_ext(auVar11,auVar3,8,1);
  fVar12 = (float)(local_a8 >> 0x20);
  uStack_98 = CONCAT44(fVar10,fVar9);
  local_a0 = CONCAT44(fVar8,fVar7);
  local_b0 = auVar11._0_8_ ^
             (auVar11._0_8_ ^ local_a8) &
             ~CONCAT44(-(uint)(auVar11._4_4_ < fVar12),-(uint)(auVar11._0_4_ < (float)local_a8));
  local_b0 = local_b0 ^
             (local_b0 ^ CONCAT44(fVar8,fVar7)) &
             CONCAT44(-(uint)(fVar12 < fVar8),-(uint)((float)local_a8 < fVar7));
                    /* try { // try from 007ca74c to 008ca8ef has its CatchHandler @ 007ca644 */
  FUN_007da364(0,uVar6,&local_a0,(ulong)&local_a0 | 8,0xff00ff00,0);
  FUN_007da1cc(0x3f800000,uVar6,&local_a8,&local_b0,0xff00ff00);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ca79c | FUN_007ca79c */

void FUN_007ca79c(void)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  
  lVar5 = DAT_00993190;
  pcVar1 = (char *)(DAT_00993190 + 0x6040);
  if (*pcVar1 != '\0') {
    FUN_007d0b1c(&DAT_00173bcd);
    iVar4 = *(int *)(lVar5 + 0x6044);
    if (iVar4 == 4) {
      if (1 < *(int *)(lVar5 + 0x6050)) {
        if (*(code **)(DAT_00993190 + 0xb0) != (code *)0x0) {
          puVar3 = &DAT_00993198;
          if (*(undefined **)(lVar5 + 0x6058) != (undefined *)0x0) {
            puVar3 = *(undefined **)(lVar5 + 0x6058);
          }
          (**(code **)(DAT_00993190 + 0xb0))(*(undefined8 *)(DAT_00993190 + 0xb8),puVar3);
        }
      }
    }
    else if (iVar4 == 2) {
      fclose(*(FILE **)(lVar5 + 0x6048));
    }
    else if (iVar4 == 1) {
      fflush(*(FILE **)(lVar5 + 0x6048));
    }
    lVar7 = *(long *)(lVar5 + 0x6058);
    *(undefined1 *)(lVar5 + 0x40aa) = 0;
    *pcVar1 = '\0';
    *(undefined4 *)(lVar5 + 0x6044) = 0;
    *(undefined8 *)(lVar5 + 0x6048) = 0;
    lVar6 = DAT_00993190;
    if (lVar7 != 0) {
      *(undefined8 *)(lVar5 + 0x6050) = 0;
      if (lVar6 != 0) {
        lVar8 = (long)*(short *)(lVar6 + 0x6128);
        lVar2 = lVar6 + lVar8 * 8;
        if (*(int *)(lVar2 + 0x612c) == *(int *)(lVar6 + 0x3f88)) {
          sVar9 = *(short *)(lVar2 + 0x6132) + 1;
        }
        else {
          iVar4 = (*(short *)(lVar6 + 0x6128) + 1) % 6;
          lVar2 = lVar6 + (long)iVar4 * 8;
          *(short *)(lVar6 + 0x6128) = (short)iVar4;
                    /* catch() { ... } // from try @ 007ca728 with catch @ 007ca8c8 */
          lVar8 = (long)iVar4;
          *(int *)(lVar2 + 0x612c) = *(int *)(lVar6 + 0x3f88);
          *(undefined4 *)(lVar2 + 0x6130) = 0;
          sVar9 = 1;
        }
        iVar4 = *(int *)(lVar6 + 0x6124);
        *(short *)(lVar6 + lVar8 * 8 + 0x6132) = sVar9;
        *(int *)(lVar6 + 0x6124) = iVar4 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar7,DAT_009931a0);
      *(undefined8 *)(lVar5 + 0x6058) = 0;
    }
  }
  return;
}


/* ELF VA 0x006ca91c | FUN_007ca91c */

void FUN_007ca91c(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  uVar2 = *(ulong *)(lVar1 + 0x130);
  uVar3 = *(ulong *)(lVar1 + 0x118);
  *(undefined1 *)(lVar1 + 0x159) = 0;
  *(ulong *)(lVar1 + 0x130) =
       uVar2 ^ (uVar2 ^ uVar3) &
               ~CONCAT44(-(uint)((float)(uVar3 >> 0x20) <= (float)(uVar2 >> 0x20)),
                         -(uint)((float)uVar3 <= (float)uVar2));
  return;
}


/* ELF VA 0x006ca948 | FUN_007ca948 */

void FUN_007ca948(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
  lVar9 = DAT_00993190;
  piVar3 = (int *)(DAT_00993190 + 0x4b88);
  piVar2 = (int *)(DAT_00993190 + 0x4b8c);
  *(int *)(DAT_00993190 + 0x4b6c) = param_1;
  if (*piVar2 < 0) {
    FUN_007d67f0(piVar3,0);
  }
  *piVar3 = 0;
  if (param_1 != 0) {
    if (*(int *)(lVar9 + 0x49c0) == param_1) {
      uVar5 = *(uint *)(lVar9 + 0x4af0);
      if ((int)uVar5 < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        lVar12 = (ulong)uVar5 * 8 + -4;
        uVar8 = (ulong)uVar5;
        do {
          lVar13 = *(long *)(lVar9 + 0x4af8);
          if (*(int *)(lVar13 + lVar12) != *(int *)(*(long *)(lVar9 + 0x4040) + 0x10)) break;
          if (iVar10 == *(int *)(lVar9 + 0x4b8c)) {
            if (iVar10 == 0) {
              iVar11 = 8;
            }
            else {
              iVar11 = iVar10;
              if (iVar10 < 0) {
                iVar11 = iVar10 + 1;
              }
              iVar11 = iVar10 + (iVar11 >> 1);
            }
            if (iVar11 <= iVar10 + 1) {
              iVar11 = iVar10 + 1;
            }
            FUN_007d67f0(piVar3,iVar11);
            iVar10 = *piVar3;
          }
          lVar12 = lVar12 + -8;
          *(undefined8 *)(*(long *)(lVar9 + 0x4b90) + (long)iVar10 * 8) =
               *(undefined8 *)(lVar13 + (uVar8 - 1) * 8);
          iVar10 = *piVar3 + 1;
          *piVar3 = iVar10;
          bVar1 = 1 < uVar8;
          uVar8 = uVar8 - 1;
        } while (bVar1);
      }
    }
    else {
      if (*(int *)(*(long *)(lVar9 + 0x4b60) + 0x3f8) != param_1) {
        return;
      }
      uVar6 = *(undefined4 *)(*(long *)(lVar9 + 0x4b60) + 0x10);
      if (*(int *)(lVar9 + 0x4b8c) == 0) {
        FUN_007d67f0(piVar3,8);
        lVar12 = (long)*piVar3;
      }
      else {
        lVar12 = 0;
                    /* try { // try from 007caa64 to 008caaaf has its CatchHandler @ 007caa64
                       catch() { ... } // from try @ 007caa64 with catch @ 007caa64
                       catch() { ... } // from try @ 007caabc with catch @ 007caa64 */
      }
      *(ulong *)(*(long *)(lVar9 + 0x4b90) + lVar12 * 8) = CONCAT44(uVar6,param_1);
      iVar10 = *piVar3 + 1;
      *piVar3 = iVar10;
    }
    lVar12 = *(long *)(*(long *)(lVar9 + 0x4b60) + 0x3b0);
    while (lVar12 != 0) {
      uVar6 = *(undefined4 *)(lVar12 + 0x3f8);
      uVar7 = *(undefined4 *)(lVar12 + 0x10);
      if (iVar10 == *(int *)(lVar9 + 0x4b8c)) {
        iVar11 = iVar10;
        if (iVar10 < 0) {
          iVar11 = iVar10 + 1;
        }
        iVar4 = 8;
        if (iVar10 != 0) {
          iVar4 = iVar10 + (iVar11 >> 1);
        }
        if (iVar4 <= iVar10 + 1) {
          iVar4 = iVar10 + 1;
        }
        FUN_007d67f0(piVar3,iVar4);
        iVar10 = *piVar3;
      }
                    /* try { // try from 007caab0 to 008caabb has its CatchHandler @ 007cabd4 */
      *(ulong *)(*(long *)(lVar9 + 0x4b90) + (long)iVar10 * 8) = CONCAT44(uVar7,uVar6);
                    /* try { // try from 007caabc to 008cabfb has its CatchHandler @ 007caa64 */
      lVar12 = *(long *)(lVar12 + 0x3b0);
      iVar10 = *piVar3 + 1;
      *piVar3 = iVar10;
    }
  }
  return;
}


/* ELF VA 0x006cab2c | FUN_007cab2c */

void FUN_007cab2c(long param_1)

{
  float *pfVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  
  lVar3 = DAT_00993190;
  if ((param_1 == 0) && (param_1 = *(long *)(DAT_00993190 + 0x48), param_1 == 0)) {
    param_1 = **(long **)(*(long *)(DAT_00993190 + 0x38) + 0x60);
  }
  pfVar1 = (float *)(DAT_00993190 + 0x40);
  fVar11 = *(float *)(param_1 + 0x14);
  plVar7 = *(long **)(DAT_00993190 + 0x4040);
  *(long *)(DAT_00993190 + 0x3d58) = param_1;
  fVar10 = *pfVar1 * fVar11 * *(float *)(param_1 + 100);
  fVar11 = 1.0;
  if (1.0 < fVar10) {
    fVar11 = fVar10;
  }
  *(float *)(lVar3 + 0x3d64) = fVar11;
  if (plVar7 == (long *)0x0) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = *(float *)(*plVar7 + 0x3d64) * *(float *)(plVar7 + 0x55);
    if (plVar7[0x70] != 0) {
      fVar11 = fVar11 * *(float *)(plVar7[0x70] + 0x2a8);
    }
  }
  lVar8 = *(long *)(param_1 + 0x40);
  *(float *)(lVar3 + 0x3d60) = fVar11;
  piVar2 = (int *)(lVar3 + 0x4ae0);
  iVar6 = *(int *)(lVar3 + 0x4ae0);
                    /* catch() { ... } // from try @ 007caab0 with catch @ 007cabd4 */
  uVar9 = *(undefined8 *)(lVar8 + 0x50);
  *(long *)(lVar3 + 0x3d78) = param_1;
  *(long *)(lVar3 + 0x3f78) = lVar8 + 0x88;
  *(undefined8 *)(lVar3 + 0x3d70) = uVar9;
  *(float *)(lVar3 + 0x3d80) = fVar11;
  if (iVar6 == *(int *)(lVar3 + 0x4ae4)) {
    if (iVar6 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar6;
      if (iVar6 < 0) {
        iVar5 = iVar6 + 1;
      }
      iVar5 = iVar6 + (iVar5 >> 1);
    }
    if (iVar5 <= iVar6 + 1) {
      iVar5 = iVar6 + 1;
    }
    FUN_007d662c(piVar2,iVar5);
    iVar6 = *piVar2;
  }
  *(long *)(*(long *)(lVar3 + 0x4ae8) + (long)iVar6 * 8) = param_1;
  uVar9 = *(undefined8 *)(*(long *)(lVar3 + 0x4040) + 0x2b0);
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x40) + 8);
  *piVar2 = *piVar2 + 1;
                    /* catch() { ... } // from try @ 007cac9c with catch @ 007cac4c */
  FUN_007d8064(uVar9,uVar4);
  return;
}


/* ELF VA 0x006cac5c | FUN_007cac5c */

void FUN_007cac5c(void)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  lVar5 = DAT_00993190;
  FUN_007d81c8(*(undefined8 *)(*(long *)(DAT_00993190 + 0x4040) + 0x2b0));
  lVar4 = (long)*(int *)(lVar5 + 0x4ae0) + -1;
  iVar3 = (int)lVar4;
  *(int *)(lVar5 + 0x4ae0) = iVar3;
  lVar2 = DAT_00993190;
  if (iVar3 == 0) {
    lVar5 = *(long *)(DAT_00993190 + 0x48);
    if (lVar5 == 0) {
      lVar5 = **(long **)(*(long *)(DAT_00993190 + 0x38) + 0x60);
    }
  }
  else {
                    /* try { // try from 007cac94 to 008cac9b has its CatchHandler @ 007cad3c */
                    /* try { // try from 007cac9c to 008cad57 has its CatchHandler @ 007cac4c */
    lVar5 = *(long *)(*(long *)(lVar5 + 0x4ae8) + lVar4 * 8 + -8);
  }
  pfVar1 = (float *)(DAT_00993190 + 0x40);
  fVar9 = *(float *)(lVar5 + 0x14);
  plVar6 = *(long **)(DAT_00993190 + 0x4040);
  *(long *)(DAT_00993190 + 0x3d58) = lVar5;
  fVar8 = *pfVar1 * fVar9 * *(float *)(lVar5 + 100);
  fVar9 = 1.0;
  if (1.0 < fVar8) {
    fVar9 = fVar8;
  }
  *(float *)(lVar2 + 0x3d64) = fVar9;
  if (plVar6 == (long *)0x0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = *(float *)(*plVar6 + 0x3d64) * *(float *)(plVar6 + 0x55);
    if (plVar6[0x70] != 0) {
      fVar9 = fVar9 * *(float *)(plVar6[0x70] + 0x2a8);
    }
  }
  lVar4 = *(long *)(lVar5 + 0x40);
  *(float *)(lVar2 + 0x3d60) = fVar9;
  uVar7 = *(undefined8 *)(lVar4 + 0x50);
  *(long *)(lVar2 + 0x3d78) = lVar5;
  *(long *)(lVar2 + 0x3f78) = lVar4 + 0x88;
  *(undefined8 *)(lVar2 + 0x3d70) = uVar7;
  *(float *)(lVar2 + 0x3d80) = fVar9;
                    /* catch() { ... } // from try @ 007cac94 with catch @ 007cad3c */
  return;
}


/* ELF VA 0x006cad48 | FUN_007cad48 */

void FUN_007cad48(uint param_1,ulong param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  lVar6 = DAT_00993190;
                    /* catch() { ... } // from try @ 007cae48 with catch @ 007cad58
                       catch() { ... } // from try @ 007cae9c with catch @ 007cad58 */
  iVar7 = *(int *)(DAT_00993190 + 0x4b00);
  piVar1 = (int *)(DAT_00993190 + 0x4b04);
  piVar2 = (int *)(DAT_00993190 + 0x4b00);
  uVar4 = *(uint *)(DAT_00993190 + 0x49c4) | param_1;
  if ((param_2 & 1) == 0) {
    uVar4 = *(uint *)(DAT_00993190 + 0x49c4) & (param_1 ^ 0xffffffff);
  }
  *(uint *)(DAT_00993190 + 0x49c4) = uVar4;
  if (iVar7 == *piVar1) {
    iVar3 = iVar7;
    if (iVar7 < 0) {
      iVar3 = iVar7 + 1;
    }
    iVar5 = 8;
    if (iVar7 != 0) {
      iVar5 = iVar7 + (iVar3 >> 1);
    }
    if (iVar5 <= iVar7 + 1) {
      iVar5 = iVar7 + 1;
    }
    FUN_007d5024(piVar2,iVar5);
    iVar7 = *piVar2;
  }
  *(uint *)(*(long *)(lVar6 + 0x4b08) + (long)iVar7 * 4) = uVar4;
  *piVar2 = *piVar2 + 1;
  return;
}


/* ELF VA 0x006cadec | FUN_007cadec */

void FUN_007cadec(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = DAT_00993190;
  plVar1 = (long *)(DAT_00993190 + 0x4b08);
  lVar3 = (long)*(int *)(DAT_00993190 + 0x4b00) + -1;
  *(int *)(DAT_00993190 + 0x4b00) = (int)lVar3;
  *(undefined4 *)(lVar2 + 0x49c4) = *(undefined4 *)(*plVar1 + lVar3 * 4 + -4);
  return;
}


/* ELF VA 0x006cae1c | FUN_007cae1c */

void FUN_007cae1c(ulong param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  long lVar8;
  int iVar9;
  
  lVar8 = DAT_00993190;
                    /* try { // try from 007cae3c to 008cae47 has its CatchHandler @ 007cb018 */
  uVar6 = *(uint *)(DAT_00993190 + 0x49c4);
  piVar3 = (int *)(DAT_00993190 + 0x4b00);
                    /* try { // try from 007cae48 to 008cae93 has its CatchHandler @ 007cad58 */
  if (((uVar6 >> 2 & 1) == 0) && ((param_1 & 1) != 0)) {
    pfVar1 = (float *)(DAT_00993190 + 0x38e8);
    pfVar2 = (float *)(DAT_00993190 + 0x38ec);
    *(float *)(DAT_00993190 + 0x5ee8) = *pfVar1;
    *(float *)(lVar8 + 0x38e8) = *pfVar1 * *pfVar2;
  }
  if (((uVar6 >> 2 & 1) != 0) || ((param_1 & 1) != 0)) {
    *(uint *)(lVar8 + 0x49c4) = uVar6 | 4;
  }
  iVar9 = *piVar3;
  if (iVar9 == *(int *)(lVar8 + 0x4b04)) {
    iVar4 = iVar9;
    if (iVar9 < 0) {
      iVar4 = iVar9 + 1;
    }
                    /* try { // try from 007cae94 to 008cae9b has its CatchHandler @ 007cb018 */
    iVar5 = 8;
                    /* try { // try from 007cae9c to 008cb03f has its CatchHandler @ 007cad58 */
    if (iVar9 != 0) {
      iVar5 = iVar9 + (iVar4 >> 1);
    }
    if (iVar5 <= iVar9 + 1) {
      iVar5 = iVar9 + 1;
    }
    FUN_007d5024(piVar3,iVar5);
    iVar9 = *piVar3;
  }
  *(undefined4 *)(*(long *)(lVar8 + 0x4b08) + (long)iVar9 * 4) = *(undefined4 *)(lVar8 + 0x49c4);
  sVar7 = *(short *)(lVar8 + 0x5eec);
  *piVar3 = *piVar3 + 1;
  *(short *)(lVar8 + 0x5eec) = sVar7 + 1;
  return;
}


/* ELF VA 0x006caee8 | FUN_007caee8 */

void FUN_007caee8(void)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = DAT_00993190;
  lVar6 = *(long *)(DAT_00993190 + 0x4b08);
  uVar3 = *(uint *)(DAT_00993190 + 0x49c4);
  psVar1 = (short *)(DAT_00993190 + 0x5eec);
  lVar5 = (long)*(int *)(DAT_00993190 + 0x4b00) + -1;
  *(int *)(DAT_00993190 + 0x4b00) = (int)lVar5;
  *(short *)(lVar4 + 0x5eec) = *psVar1 + -1;
  uVar2 = *(uint *)(lVar6 + lVar5 * 4 + -4);
  *(uint *)(lVar4 + 0x49c4) = uVar2;
  if (((uVar3 >> 2 & 1) != 0) && ((uVar2 >> 2 & 1) == 0)) {
    *(undefined4 *)(lVar4 + 0x38e8) = *(undefined4 *)(lVar4 + 0x5ee8);
  }
  return;
}


/* ELF VA 0x006caf40 | FUN_007caf40 */

void FUN_007caf40(ulong param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  lVar5 = DAT_00993190;
  uVar7 = 2;
  if ((param_1 & 1) == 0) {
    uVar7 = 0;
  }
  iVar6 = *(int *)(DAT_00993190 + 0x4b00);
  piVar1 = (int *)(DAT_00993190 + 0x4b04);
  piVar2 = (int *)(DAT_00993190 + 0x4b00);
  uVar7 = *(uint *)(DAT_00993190 + 0x49c4) & 0xfffffffd | uVar7;
  *(uint *)(DAT_00993190 + 0x49c4) = uVar7;
  if (iVar6 == *piVar1) {
    iVar3 = iVar6;
    if (iVar6 < 0) {
      iVar3 = iVar6 + 1;
    }
    iVar4 = 8;
    if (iVar6 != 0) {
      iVar4 = iVar6 + (iVar3 >> 1);
    }
    if (iVar4 <= iVar6 + 1) {
      iVar4 = iVar6 + 1;
    }
    FUN_007d5024(piVar2,iVar4);
    iVar6 = *piVar2;
  }
  *(uint *)(*(long *)(lVar5 + 0x4b08) + (long)iVar6 * 4) = uVar7;
  *piVar2 = *piVar2 + 1;
  return;
}


/* ELF VA 0x006cafe8 | FUN_007cafe8 */

void FUN_007cafe8(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = DAT_00993190;
  plVar1 = (long *)(DAT_00993190 + 0x4b08);
  lVar3 = (long)*(int *)(DAT_00993190 + 0x4b00) + -1;
  *(int *)(DAT_00993190 + 0x4b00) = (int)lVar3;
  *(undefined4 *)(lVar2 + 0x49c4) = *(undefined4 *)(*plVar1 + lVar3 * 4 + -4);
  return;
}


/* ELF VA 0x006cb018 | FUN_007cb018 */

void FUN_007cb018(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  iVar3 = *(int *)(lVar4 + 0x1f0);
  *(undefined1 *)(lVar4 + 0xcc) = 1;
  if (iVar3 == *(int *)(lVar4 + 500)) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 1;
    }
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_007d6468((int *)(lVar4 + 0x1f0),iVar2);
    iVar3 = *(int *)(lVar4 + 0x1f0);
  }
  *(undefined4 *)(*(long *)(lVar4 + 0x1f8) + (long)iVar3 * 4) = *(undefined4 *)(lVar4 + 0x1dc);
  *(int *)(lVar4 + 0x1f0) = *(int *)(lVar4 + 0x1f0) + 1;
  *(undefined4 *)(lVar4 + 0x1dc) = param_1;
  return;
}


/* ELF VA 0x006cb0b8 | FUN_007cb0b8 */

void FUN_007cb0b8(void)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x1f8) + (long)*(int *)(lVar1 + 0x1f0) * 4 + -4);
  *(int *)(lVar1 + 0x1f0) = *(int *)(lVar1 + 0x1f0) + -1;
  *(undefined4 *)(lVar1 + 0x1dc) = uVar2;
  return;
}


/* ELF VA 0x006cb0f0 | FUN_007cb0f0 */

bool FUN_007cb0f0(long param_1,long param_2,uint param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == 0) {
    return param_2 == 0;
  }
  lVar2 = param_1;
  if ((param_3 & 1) == 0) {
    do {
      lVar3 = lVar2;
      lVar2 = *(long *)(lVar3 + 0x390);
    } while (lVar3 != *(long *)(lVar3 + 0x390));
  }
  else {
    do {
      lVar3 = lVar2;
      lVar2 = *(long *)(*(long *)(lVar3 + 0x390) + 0x398);
    } while (lVar3 != lVar2);
  }
  bVar1 = lVar3 == param_2;
  if ((!bVar1) && (param_1 != 0)) {
    while (bVar1 = param_1 == param_2, !bVar1) {
      if (param_1 == lVar3) {
        return bVar1;
      }
      param_1 = *(long *)(param_1 + 0x380);
      if (param_1 == 0) {
        return bVar1;
      }
    }
  }
  return bVar1;
}


/* ELF VA 0x006cb16c | FUN_007cb16c */

undefined4 FUN_007cb16c(void)

{
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x30);
}


/* ELF VA 0x006cb184 | FUN_007cb184 */

undefined4 FUN_007cb184(void)

{
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x28);
}


/* ELF VA 0x006cb19c | FUN_007cb19c */

undefined4 FUN_007cb19c(void)

{
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x30);
}


/* ELF VA 0x006cb1b4 | FUN_007cb1b4 */

void FUN_007cb1b4(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_00993190;
  if (param_2 < 2) {
    param_2 = 1;
  }
  *(uint *)(DAT_00993190 + 0x4a48) = *(uint *)(DAT_00993190 + 0x4a48) | 1;
  *(undefined8 *)(lVar1 + 0x4a58) = *param_1;
  uVar2 = *param_3;
  *(uint *)(lVar1 + 0x4a4c) = param_2;
  *(undefined8 *)(lVar1 + 0x4a60) = uVar2;
  return;
}


/* ELF VA 0x006cb1f4 | FUN_007cb1f4 */

void FUN_007cb1f4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = DAT_00993190;
  *(uint *)(DAT_00993190 + 0x4a48) = *(uint *)(DAT_00993190 + 0x4a48) | 0x10;
  uVar2 = *param_1;
  uVar3 = *param_2;
  *(undefined8 *)(lVar1 + 0x4a98) = param_3;
  *(undefined8 *)(lVar1 + 0x4aa0) = param_4;
                    /* try { // try from 007cb220 to 008cb227 has its CatchHandler @ 007cb358 */
  *(undefined8 *)(lVar1 + 0x4a88) = uVar2;
  *(undefined8 *)(lVar1 + 0x4a90) = uVar3;
                    /* try { // try from 007cb228 to 008cb37f has its CatchHandler @ 007cb1b4 */
  return;
}


/* ELF VA 0x006cb22c | FUN_007cb22c */

void FUN_007cb22c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_00993190;
  uVar2 = *param_1;
  *(uint *)(DAT_00993190 + 0x4a48) = *(uint *)(DAT_00993190 + 0x4a48) | 4;
  uVar2 = NEON_scvtf(CONCAT44((int)(float)((ulong)uVar2 >> 0x20),(int)(float)uVar2),4);
  *(undefined8 *)(lVar1 + 0x4a70) = uVar2;
  return;
}


/* ELF VA 0x006cb25c | FUN_007cb25c */

void FUN_007cb25c(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = DAT_00993190;
  *(uint *)(DAT_00993190 + 0x4a48) = *(uint *)(DAT_00993190 + 0x4a48) | 0x80;
  *(undefined8 *)(lVar1 + 0x4a78) = *param_1;
  return;
}


/* ELF VA 0x006cb284 | FUN_007cb284 */

undefined8 FUN_007cb284(void)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  return *(undefined8 *)(lVar1 + 0x2b0);
}


/* ELF VA 0x006cb2a4 | FUN_007cb2a4 */

undefined8 FUN_007cb2a4(void)

{
  return *(undefined8 *)(DAT_00993190 + 0x3d58);
}


/* ELF VA 0x006cb2b8 | FUN_007cb2b8 */

undefined4 FUN_007cb2b8(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x3d60);
}


/* ELF VA 0x006cb2cc | FUN_007cb2cc */

undefined4 FUN_007cb2cc(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x3d70);
}


/* ELF VA 0x006cb2e4 | FUN_007cb2e4 */

void FUN_007cb2e4(float param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = DAT_00993190;
  plVar2 = *(long **)(DAT_00993190 + 0x4040);
  *(undefined1 *)((long)plVar2 + 0xcc) = 1;
  *(float *)(plVar2 + 0x55) = param_1;
  param_1 = *(float *)(*plVar2 + 0x3d64) * param_1;
  if (plVar2[0x70] != 0) {
    param_1 = param_1 * *(float *)(plVar2[0x70] + 0x2a8);
  }
  *(float *)(lVar1 + 0x3d80) = param_1;
  *(float *)(lVar1 + 0x3d60) = param_1;
  return;
}


/* ELF VA 0x006cb328 | FUN_007cb328 */

void FUN_007cb328(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = DAT_00993190;
  uVar2 = 0;
  *(undefined2 *)(DAT_00993190 + 0x4bf8) = 0x101;
  *(undefined4 *)(lVar1 + 0x4c10) = param_2;
                    /* catch() { ... } // from try @ 007cb220 with catch @ 007cb358 */
  *(undefined4 *)(lVar1 + 0x4c00) = param_4;
  *(ulong *)(lVar1 + 0x4c08) = CONCAT44(param_1,param_1);
  *(uint *)(lVar1 + 0x4bfc) = param_3 >> 6 & 0x10 | param_3;
  *(undefined1 *)(lVar1 + 0x4bfa) = 0;
  if ((param_3 >> 9 & 1) == 0) {
    uVar2 = *(undefined4 *)(lVar1 + 0x118);
  }
  *(undefined4 *)(lVar1 + 0x4c04) = uVar2;
  *(undefined8 *)(lVar1 + 0x4c70) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x4ca8) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x4c48) = 0;
  *(undefined8 *)(lVar1 + 0x4c40) = 0;
  *(undefined8 *)(lVar1 + 0x4c64) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x4c80) = 0;
  *(undefined8 *)(lVar1 + 0x4c78) = 0;
  *(undefined8 *)(lVar1 + 0x4c9c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x4cd4) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(lVar1 + 0x4cb8) = 0;
  *(undefined8 *)(lVar1 + 0x4cb0) = 0;
  *(undefined8 *)(lVar1 + 0x4ce0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x4cf0) = 0;
  *(undefined8 *)(lVar1 + 0x4ce8) = 0;
  *(undefined8 *)(lVar1 + 0x4d18) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x4d0c) = 0x7f7fffff7f7fffff;
  *(undefined4 *)(lVar1 + 0x4c60) = 0;
  *(undefined4 *)(lVar1 + 0x4c6c) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x4c98) = 0;
  *(undefined4 *)(lVar1 + 0x4ca4) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x4cd0) = 0;
  *(undefined4 *)(lVar1 + 0x4cdc) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x4c3c) = 0;
  *(undefined4 *)(lVar1 + 0x4d08) = 0;
  *(undefined4 *)(lVar1 + 0x4d14) = 0x7f7fffff;
  *(undefined1 *)(lVar1 + 0x4bbc) = 1;
  return;
}


/* ELF VA 0x006cb3fc | FUN_007cb3fc */

void FUN_007cb3fc(long *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar4 = DAT_00993190;
                    /* try { // try from 007cb408 to 008cb53f has its CatchHandler @ 007cb408
                       catch() { ... } // from try @ 007cb408 with catch @ 007cb408
                       catch() { ... } // from try @ 007cb548 with catch @ 007cb408 */
  puVar1 = (undefined4 *)(DAT_00993190 + 0x49f8);
  uVar3 = *(undefined4 *)(DAT_00993190 + 0x49c0);
  uVar2 = *(uint *)(DAT_00993190 + 0x49fc);
  *(undefined1 *)(DAT_00993190 + 0x4bf9) = 0;
  uVar10 = *(undefined8 *)(lVar4 + 0x4a1c);
  uVar9 = *(undefined8 *)(lVar4 + 0x4a14);
  *(undefined4 *)(param_1 + 1) = *puVar1;
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  lVar5 = *(long *)(lVar4 + 0x4040);
  *(uint *)(param_1 + 4) = uVar2;
  *param_1 = lVar5;
  uVar7 = *(undefined8 *)(lVar5 + 0x128);
  fVar6 = (float)uVar7;
  fVar8 = (float)((ulong)uVar7 >> 0x20);
  param_1[3] = CONCAT44((float)((ulong)uVar10 >> 0x20) - fVar8,(float)uVar10 - fVar6);
  param_1[2] = CONCAT44((float)((ulong)uVar9 >> 0x20) - fVar8,(float)uVar9 - fVar6);
  if ((uVar2 >> 0xb & 1) != 0) {
    param_1[6] = *(long *)(lVar4 + 0x49d8);
  }
  if (*(char *)(DAT_00993190 + 0x4bf9) != '\0') {
    *(undefined1 *)(DAT_00993190 + 0x4bbc) = 1;
    return;
  }
  *(bool *)(DAT_00993190 + 0x4bbc) = *(char *)(DAT_00993190 + 0x4bbd) != '\0';
  return;
}


/* ELF VA 0x006cb480 | FUN_007cb480 */

void FUN_007cb480(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  if ((((*(char *)(lVar4 + 0xd1) != '\0') &&
       (*(long *)(DAT_00993190 + 0x4b60) == *(long *)(lVar4 + 0x3a8))) &&
      ((puVar1 = (undefined4 *)(DAT_00993190 + 0x49f8), *(char *)(DAT_00993190 + 0x4bbd) != '\0' ||
       (*(int *)(DAT_00993190 + 0x4bc8) != 0)))) &&
     (*(int *)(DAT_00993190 + 0x4b70) == *(int *)(lVar4 + 0x170))) {
    *(undefined1 *)(DAT_00993190 + 0x4bbd) = 0;
    uVar2 = *puVar1;
    *(long *)(lVar3 + 0x4bc0) = lVar4;
    *(undefined4 *)(lVar3 + 0x4bc8) = uVar2;
    *(undefined4 *)(lVar3 + 0x4bcc) = *(undefined4 *)(lVar3 + 0x49c0);
    *(uint *)(lVar3 + 0x4be0) = *(uint *)(lVar3 + 0x49fc);
    fVar6 = (float)*(undefined8 *)(lVar4 + 0x128);
    fVar5 = (float)((ulong)*(undefined8 *)(lVar4 + 0x128) >> 0x20);
    *(ulong *)(lVar3 + 0x4bd8) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x4a1c) >> 0x20) - fVar5,
                  (float)*(undefined8 *)(lVar3 + 0x4a1c) - fVar6);
    *(ulong *)(lVar3 + 0x4bd0) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x4a14) >> 0x20) - fVar5,
                  (float)*(undefined8 *)(lVar3 + 0x4a14) - fVar6);
    if ((*(uint *)(lVar3 + 0x49fc) >> 0xb & 1) != 0) {
      *(undefined8 *)(lVar3 + 0x4bf0) = *(undefined8 *)(lVar3 + 0x49d8);
    }
    fVar6 = *(float *)(lVar4 + 0x250);
    *(undefined1 *)(lVar3 + 0x4bbc) = *(undefined1 *)(lVar3 + 0x4bf9);
                    /* try { // try from 007cb540 to 008cb547 has its CatchHandler @ 007cb5f4 */
                    /* try { // try from 007cb548 to 008cb61b has its CatchHandler @ 007cb408 */
    if ((((*(float *)(lVar3 + 0x4a04) < fVar6) ||
         (*(float *)(lVar3 + 0x4a08) < *(float *)(lVar4 + 0x254))) ||
        (*(float *)(lVar4 + 600) < *(float *)(lVar3 + 0x4a0c))) ||
       (*(float *)(lVar4 + 0x25c) < *(float *)(lVar3 + 0x4a10))) {
      FUN_007cb5bc(lVar4,(float *)(lVar3 + 0x4a04),0);
      return;
    }
  }
  return;
}


/* ELF VA 0x006cb568 | FUN_007cb568 */

void FUN_007cb568(long *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar4 = DAT_00993190;
  uVar3 = *(undefined4 *)(DAT_00993190 + 0x49c0);
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  uVar1 = *(undefined4 *)(DAT_00993190 + 0x49f8);
  uVar2 = *(uint *)(DAT_00993190 + 0x49fc);
  *param_1 = lVar5;
  uVar10 = *(undefined8 *)(lVar4 + 0x4a1c);
  uVar9 = *(undefined8 *)(lVar4 + 0x4a14);
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  *(uint *)(param_1 + 4) = uVar2;
  uVar7 = *(undefined8 *)(lVar5 + 0x128);
  fVar6 = (float)uVar7;
  fVar8 = (float)((ulong)uVar7 >> 0x20);
  param_1[3] = CONCAT44((float)((ulong)uVar10 >> 0x20) - fVar8,(float)uVar10 - fVar6);
  param_1[2] = CONCAT44((float)((ulong)uVar9 >> 0x20) - fVar8,(float)uVar9 - fVar6);
  if ((uVar2 >> 0xb & 1) != 0) {
    param_1[6] = *(long *)(lVar4 + 0x49d8);
  }
  return;
}


/* ELF VA 0x006cb5bc | FUN_007cb5bc */

void FUN_007cb5bc(long param_1,float *param_2,uint param_3)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 007cb540 with catch @ 007cb5f4 */
  fVar16 = *(float *)(param_1 + 0x218) + 1.0;
  fVar14 = *(float *)(param_1 + 0x210) + -1.0 + *(float *)(param_1 + 0x80);
  fVar12 = *(float *)(param_1 + 0x214) + -1.0 + *(float *)(param_1 + 0x84);
  fVar11 = *(float *)(param_1 + 0x21c) + 1.0;
  if (fVar16 <= fVar14) {
    fVar14 = fVar16;
  }
  if (fVar11 <= fVar12) {
    fVar12 = fVar11;
  }
  uVar9 = param_3;
  if ((param_3 & 0x15) == 0) {
    uVar9 = *(byte *)(param_1 + 200) | param_3;
  }
  if ((uVar9 & 0x2a) == 0) {
    uVar6 = 2;
    if (*(char *)(param_1 + 0xd1) != '\0') {
      uVar6 = 0x20;
    }
    uVar9 = uVar6 | uVar9;
  }
  fVar20 = param_2[2];
  fVar15 = param_2[3];
  fVar18 = *param_2;
  fVar13 = param_2[1];
  fVar21 = *(float *)(DAT_00993190 + 0x3934);
  bVar3 = true;
  bVar4 = false;
  if (fVar20 <= fVar16) {
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fVar18) && !NAN(fVar14)) {
      bVar3 = fVar18 < fVar14;
      bVar4 = false;
    }
  }
  bVar3 = bVar3 == bVar4;
  bVar4 = true;
  bVar5 = false;
  if (fVar15 <= fVar11) {
    bVar4 = false;
    bVar5 = true;
    if (!NAN(fVar13) && !NAN(fVar12)) {
      bVar4 = fVar13 < fVar12;
      bVar5 = false;
    }
  }
  bVar4 = bVar4 == bVar5;
  if (((fVar20 - fVar18) + fVar21 * 2.0 <= fVar16 - fVar14) || ('\0' < *(char *)(param_1 + 0xe2))) {
    bVar8 = 1;
                    /* try { // try from 007cb6ac to 008cb7e3 has its CatchHandler @ 007cb6ac
                       catch() { ... } // from try @ 007cb6ac with catch @ 007cb6ac
                       catch() { ... } // from try @ 007cb7ec with catch @ 007cb6ac */
    fVar19 = *(float *)(DAT_00993190 + 0x3938);
    if (fVar11 - fVar12 < (fVar15 - fVar13) + fVar19 * 2.0) goto LAB_007cb6c0;
LAB_007cb760:
    bVar7 = 1;
    if ((uVar9 & 1) == 0 || bVar3) goto LAB_007cb774;
LAB_007cb6e4:
    bVar1 = 0;
    if (fVar14 <= fVar18) {
      bVar1 = bVar8;
    }
    if (bVar1 != 0) {
      if (fVar16 <= fVar20) {
        fVar18 = fVar20 + fVar21;
        uVar17 = 0x3f800000;
        goto LAB_007cb7e8;
      }
      goto LAB_007cb788;
    }
    fVar18 = fVar18 - fVar21;
    uVar17 = 0;
LAB_007cb7e8:
                    /* try { // try from 007cb7ec to 008cb8a7 has its CatchHandler @ 007cb6ac */
    *(undefined4 *)(param_1 + 0xb0) = uVar17;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(float *)(param_1 + 0xa8) =
         (float)(int)(*(float *)(param_1 + 0x98) +
                     (((fVar18 - *(float *)(param_1 + 0x28)) - *(float *)(param_1 + 0x70)) -
                     *(float *)(param_1 + 0x80)));
    if ((uVar9 & 2) == 0 || bVar4) goto LAB_007cb798;
LAB_007cb828:
    bVar8 = 0;
    if (fVar12 <= fVar13) {
      bVar8 = bVar7;
    }
    if (bVar8 == 0) {
      fVar13 = fVar13 - fVar19;
      fVar11 = 0.0;
    }
    else {
      if (fVar15 < fVar11) goto LAB_007cb880;
      fVar13 = fVar15 + fVar19;
      fVar11 = 1.0;
    }
  }
  else {
    bVar8 = *(byte *)(param_1 + 0x14) >> 6 & 1;
    fVar19 = *(float *)(DAT_00993190 + 0x3938);
    if ((fVar15 - fVar13) + fVar19 * 2.0 <= fVar11 - fVar12) goto LAB_007cb760;
LAB_007cb6c0:
    if ('\0' < *(char *)(param_1 + 0xe3)) goto LAB_007cb760;
    bVar7 = *(byte *)(param_1 + 0x14) >> 6 & 1;
    if ((uVar9 & 1) != 0 && !bVar3) goto LAB_007cb6e4;
LAB_007cb774:
    if (((uVar9 & 4) != 0 && !bVar3) || ((uVar9 >> 4 & 1) != 0)) {
      uVar17 = 0;
      if (bVar8 != 0) {
        uVar17 = 0x3f000000;
                    /* try { // try from 007cb7e4 to 008cb7eb has its CatchHandler @ 007cb880 */
        fVar18 = (float)(int)((fVar18 + fVar20) * 0.5);
      }
      goto LAB_007cb7e8;
    }
LAB_007cb788:
    if ((uVar9 & 2) != 0 && !bVar4) goto LAB_007cb828;
LAB_007cb798:
    if (((uVar9 & 8) == 0 || bVar4) && ((uVar9 >> 5 & 1) == 0)) goto LAB_007cb880;
    fVar11 = 0.0;
    if (bVar7 != 0) {
      fVar11 = 0.5;
      fVar13 = (float)(int)((fVar13 + fVar15) * 0.5);
    }
  }
  *(float *)(param_1 + 0xb4) = fVar11;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(float *)(param_1 + 0xac) =
       (float)(int)(*(float *)(param_1 + 0x9c) +
                   (((fVar13 - *(float *)(param_1 + 0x2c)) - *(float *)(param_1 + 0x74)) -
                   *(float *)(param_1 + 0x84)));
LAB_007cb880:
                    /* catch() { ... } // from try @ 007cb7e4 with catch @ 007cb880 */
  fVar12 = (float)FUN_007ca364(param_1);
  fVar12 = fVar12 - (float)*(undefined8 *)(param_1 + 0x98);
  fVar11 = fVar11 - (float)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
  uVar10 = CONCAT44(fVar11,fVar12);
  if (((uVar9 >> 6 & 1) == 0) && ((*(byte *)(param_1 + 0x17) & 1) != 0)) {
    if ((param_3 & 0x14) != 0) {
      param_3 = param_3 & 0xffffffea | 1;
    }
    if ((param_3 & 0x28) != 0) {
      param_3 = param_3 & 0xffffffd5 | 2;
    }
    local_60 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) - fVar11,
                        (float)*(undefined8 *)param_2 - fVar12);
    uStack_58 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20) - fVar11,
                         (float)*(undefined8 *)(param_2 + 2) - fVar12);
    fVar14 = fVar11;
    fVar16 = (float)FUN_007cb5bc(local_60,fVar11,*(undefined8 *)(param_1 + 0x380),&local_60,param_3)
    ;
    uVar10 = (ulong)(uint)(fVar12 + fVar16);
    fVar11 = fVar11 + fVar14;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10,fVar11);
  }
  return;
}


/* ELF VA 0x006cb94c | FUN_007cb94c */

undefined8 FUN_007cb94c(void)

{
  return *(undefined8 *)(*(long *)(DAT_00993190 + 0x4040) + 0x1b8);
}


/* ELF VA 0x006cb964 | FUN_007cb964 */

bool FUN_007cb964(float *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  if (((*(float *)(lVar1 + 0x11c) < *(float *)(lVar1 + 0x25c)) &&
      (*(float *)(lVar1 + 0x254) < *(float *)(lVar1 + 0x11c) + param_1[1])) &&
     (*(float *)(lVar1 + 0x118) < *(float *)(lVar1 + 600))) {
    return *(float *)(lVar1 + 0x250) < *(float *)(lVar1 + 0x118) + *param_1;
  }
  return false;
}


/* ELF VA 0x006cb9c8 | FUN_007cb9c8 */

bool FUN_007cb9c8(float *param_1,float *param_2)

{
  long lVar1;
  
                    /* try { // try from 007cb9d0 to 008cbb0b has its CatchHandler @ 007cb9d0
                       catch() { ... } // from try @ 007cb9d0 with catch @ 007cb9d0
                       catch() { ... } // from try @ 007cbb14 with catch @ 007cb9d0 */
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  if (((param_1[1] < *(float *)(lVar1 + 0x25c)) && (*(float *)(lVar1 + 0x254) < param_2[1])) &&
     (*param_1 < *(float *)(lVar1 + 600))) {
    return *(float *)(lVar1 + 0x250) < *param_2;
  }
  return false;
}


/* ELF VA 0x006cba24 | FUN_007cba24 */

void FUN_007cba24(undefined4 param_1,int param_2,char *param_3,long param_4)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined4 *puVar15;
  long lVar16;
  
  lVar1 = DAT_00993190;
  lVar9 = tpidr_el0;
  lVar11 = *(long *)(lVar9 + 0x28);
  lVar16 = *(long *)(DAT_00993190 + 0x4040);
  iVar8 = *(int *)(DAT_00993190 + 0x60fc);
  if (iVar8 == -1) {
    *(undefined4 *)(DAT_00993190 + 0x60fc) = 0;
    piVar2 = (int *)(lVar1 + 0x6108);
    iVar5 = *(int *)(lVar16 + 0x108);
    iVar13 = *(int *)(lVar1 + 0x610c);
    iVar8 = iVar5 + 1;
    if (iVar13 <= iVar5) {
      if (iVar13 == 0) {
        iVar13 = 8;
      }
      else {
        iVar4 = iVar13;
        if (iVar13 < 0) {
          iVar4 = iVar13 + 1;
        }
        iVar13 = iVar13 + (iVar4 >> 1);
      }
      if (iVar13 <= iVar8) {
        iVar13 = iVar8;
      }
      FUN_007d490c(piVar2,iVar13);
    }
    iVar13 = *piVar2;
    if (iVar13 <= iVar5) {
      lVar12 = (long)iVar13 << 6;
      iVar13 = (iVar5 - iVar13) + 1;
      do {
        iVar13 = iVar13 + -1;
        puVar3 = (undefined8 *)(*(long *)(lVar1 + 0x6110) + lVar12);
        lVar12 = lVar12 + 0x40;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[6] = 0;
      } while (iVar13 != 0);
    }
    uVar6 = *(uint *)(lVar16 + 0x108);
    *piVar2 = iVar8;
    if (-1 < (int)uVar6) {
      uVar14 = 0;
      puVar15 = *(undefined4 **)(lVar1 + 0x6110);
      do {
        uVar7 = param_1;
        if (uVar14 < uVar6) {
          uVar7 = *(undefined4 *)(*(long *)(lVar16 + 0x110) + uVar14 * 4);
        }
        uVar14 = uVar14 + 1;
        *puVar15 = uVar7;
        puVar15 = puVar15 + 0x10;
      } while (uVar6 + 1 != uVar14);
    }
  }
  else if (iVar8 == *(int *)(lVar16 + 0x108)) {
    lVar1 = *(long *)(DAT_00993190 + 0x6110) + (long)iVar8 * 0x40;
    if (param_2 < 0xc) {
      if (param_2 == 4) {
        FUN_007b2cf4(lVar1 + 7,0x39,&DAT_00173ede,(ulong)param_3 & 0xffffffff);
      }
      else if (param_2 == 0xb) {
        if (param_4 == 0) {
          sVar10 = strlen(param_3);
        }
        else {
          sVar10 = param_4 - (long)param_3;
        }
        FUN_007b2cf4(lVar1 + 7,0x39,&DAT_00172560,sVar10,param_3);
      }
    }
    else if (param_2 == 0xc) {
                    /* catch() { ... } // from try @ 007cbb0c with catch @ 007cbbf0 */
      FUN_007b2cf4(lVar1 + 7,0x39,"(void*)0x%p",param_3);
    }
    else if (param_2 == 0xd) {
      if (*(char *)(lVar1 + 7) != '\0') goto LAB_007cbc40;
                    /* try { // try from 007cbb0c to 008cbb13 has its CatchHandler @ 007cbbf0 */
                    /* try { // try from 007cbb14 to 008cbc1b has its CatchHandler @ 007cb9d0 */
      FUN_007b2cf4((char *)(lVar1 + 7),0x39,"0x%08X [override]",param_1);
    }
    *(char *)(lVar1 + 6) = (char)param_2;
    *(undefined1 *)(lVar1 + 5) = 1;
  }
LAB_007cbc40:
  if (*(long *)(lVar9 + 0x28) != lVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x006cbc74 | FUN_007cbc74 */

void FUN_007cbc74(byte *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  
  plVar11 = *(long **)(DAT_00993190 + 0x4040);
  iVar4 = (int)plVar11[0x21];
  uVar10 = *(uint *)(plVar11[0x22] + (long)iVar4 * 4 + -4);
  if (*param_1 != 0) {
    pbVar5 = param_1 + 2;
    uVar6 = (uint)*param_1;
    uVar8 = ~uVar10;
    do {
      uVar9 = (uint)pbVar5[-1];
      uVar7 = uVar8;
      if (((uVar6 == 0x23) && (uVar9 == 0x23)) && (uVar7 = ~uVar10, *pbVar5 != 0x23)) {
        uVar7 = uVar8;
      }
      pbVar5 = pbVar5 + 1;
      uVar8 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ uVar6) * 4) ^ uVar7 >> 8;
      uVar6 = uVar9;
    } while (uVar9 != 0);
    uVar10 = ~uVar8;
  }
  plVar1 = plVar11 + 0x21;
  if (*(uint *)(*plVar11 + 0x4094) == uVar10) {
    FUN_007cba24(uVar10,0xb,param_1,0);
    iVar4 = (int)*plVar1;
  }
  if (iVar4 == *(int *)((long)plVar11 + 0x10c)) {
    iVar2 = iVar4;
    if (iVar4 < 0) {
      iVar2 = iVar4 + 1;
    }
                    /* try { // try from 007cbd58 to 008cc48f has its CatchHandler @ 007cbd58
                       catch() { ... } // from try @ 007cbd58 with catch @ 007cbd58
                       catch() { ... } // from try @ 007cc4d0 with catch @ 007cbd58 */
    iVar3 = 8;
    if (iVar4 != 0) {
      iVar3 = iVar4 + (iVar2 >> 1);
    }
    if (iVar3 <= iVar4 + 1) {
      iVar3 = iVar4 + 1;
    }
    FUN_007d4ad0(plVar1,iVar3);
    iVar4 = (int)*plVar1;
  }
  *(uint *)(plVar11[0x22] + (long)iVar4 * 4) = uVar10;
  *(int *)(plVar11 + 0x21) = (int)plVar11[0x21] + 1;
  return;
}


/* ELF VA 0x006cbd9c | FUN_007cbd9c */

void FUN_007cbd9c(uint param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  
  plVar6 = *(long **)(DAT_00993190 + 0x4040);
  iVar5 = (int)plVar6[0x21];
  plVar1 = plVar6 + 0x21;
  uVar4 = *(uint *)(plVar6[0x22] + (long)iVar5 * 4 + -4);
  uVar4 = *(uint *)(&DAT_001a4678 + (ulong)((uVar4 ^ param_1 ^ 0xffffffff) & 0xff) * 4) ^
          ~uVar4 >> 8;
  uVar4 = *(uint *)(&DAT_001a4678 + (ulong)((uVar4 ^ param_1 >> 8) & 0xff) * 4) ^ uVar4 >> 8;
  uVar4 = *(uint *)(&DAT_001a4678 + (ulong)((uVar4 ^ param_1 >> 0x10) & 0xff) * 4) ^ uVar4 >> 8;
  uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar4 & 0xff ^ param_1 >> 0x18) * 4) ^
          uVar4 >> 8 ^ 0xffffffff;
  if (*(uint *)(*plVar6 + 0x4094) == uVar4) {
    FUN_007cba24(uVar4,4,(long)(int)param_1,0);
    iVar5 = (int)*plVar1;
  }
  if (iVar5 == *(int *)((long)plVar6 + 0x10c)) {
    iVar2 = iVar5;
    if (iVar5 < 0) {
      iVar2 = iVar5 + 1;
    }
    iVar3 = 8;
    if (iVar5 != 0) {
      iVar3 = iVar5 + (iVar2 >> 1);
    }
    if (iVar3 <= iVar5 + 1) {
      iVar3 = iVar5 + 1;
    }
    FUN_007d4ad0(plVar1,iVar3);
    iVar5 = (int)*plVar1;
  }
  *(uint *)(plVar6[0x22] + (long)iVar5 * 4) = uVar4;
  *(int *)(plVar6 + 0x21) = (int)plVar6[0x21] + 1;
  return;
}


/* ELF VA 0x006cbeac | FUN_007cbeac */

void FUN_007cbeac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  if (*(int *)(DAT_00993190 + 0x4094) == param_1) {
    FUN_007cba24(param_1,0xd,0,0);
  }
  iVar3 = *(int *)(lVar4 + 0x108);
  if (iVar3 == *(int *)(lVar4 + 0x10c)) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 1;
    }
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_007d4ad0((int *)(lVar4 + 0x108),iVar2);
    iVar3 = *(int *)(lVar4 + 0x108);
  }
  *(int *)(*(long *)(lVar4 + 0x110) + (long)iVar3 * 4) = param_1;
  *(int *)(lVar4 + 0x108) = *(int *)(lVar4 + 0x108) + 1;
  return;
}


/* ELF VA 0x006cbf60 | FUN_007cbf60 */

uint FUN_007cbf60(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  
  param_3 = ~param_3;
  uVar4 = param_3;
  if ((param_2 == (byte *)0x0) || (param_2 == param_1)) {
    if (*param_1 != 0) {
      pbVar5 = param_1 + 2;
      uVar2 = (uint)*param_1;
      do {
        uVar6 = (uint)pbVar5[-1];
        uVar3 = uVar4;
        if (((uVar2 == 0x23) && (uVar6 == 0x23)) && (uVar3 = param_3, *pbVar5 != 0x23)) {
          uVar3 = uVar4;
        }
        pbVar5 = pbVar5 + 1;
        uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar3 & 0xff ^ uVar2) * 4) ^ uVar3 >> 8;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
  }
  else {
    pbVar5 = param_1 + 2;
    param_2 = param_2 + ~(ulong)param_1;
    do {
      pbVar1 = pbVar5 + -2;
      uVar2 = uVar4;
      if ((((byte *)0x1 < param_2) && (*pbVar1 == 0x23)) &&
         ((pbVar5[-1] == 0x23 && (uVar2 = param_3, *pbVar5 != 0x23)))) {
        uVar2 = uVar4;
      }
      param_2 = param_2 + -1;
      pbVar5 = pbVar5 + 1;
      uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar2 & 0xff ^ (uint)*pbVar1) * 4) ^ uVar2 >> 8;
    } while (param_2 != (byte *)0xffffffffffffffff);
  }
  uVar4 = ~uVar4;
  if (*(uint *)(DAT_00993190 + 0x4094) == uVar4) {
    FUN_007cba24(uVar4,0xb,param_1);
  }
  return uVar4;
}


/* ELF VA 0x006cc094 | FUN_007cc094 */

uint FUN_007cc094(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((param_2 ^ param_1 ^ 0xffffffff) & 0xff) * 4) ^
          ~param_2 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ param_1 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)((uVar1 ^ param_1 >> 0x10) & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_001a4678 + (ulong)(uVar1 & 0xff ^ param_1 >> 0x18) * 4) ^
          uVar1 >> 8 ^ 0xffffffff;
  if (*(uint *)(DAT_00993190 + 0x4094) == uVar1) {
    FUN_007cba24(uVar1,4,(long)(int)param_1,0);
  }
  return uVar1;
}


/* ELF VA 0x006cc130 | FUN_007cc130 */

void FUN_007cc130(void)

{
  *(int *)(*(long *)(DAT_00993190 + 0x4040) + 0x108) =
       *(int *)(*(long *)(DAT_00993190 + 0x4040) + 0x108) + -1;
  return;
}


/* ELF VA 0x006cc150 | FUN_007cc150 */

uint FUN_007cc150(byte *param_1)

{
  long *plVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  plVar1 = *(long **)(DAT_00993190 + 0x4040);
  uVar7 = *(uint *)(plVar1[0x22] + (long)(int)plVar1[0x21] * 4 + -4);
  if (*param_1 != 0) {
    pbVar2 = param_1 + 2;
    uVar3 = (uint)*param_1;
    uVar5 = ~uVar7;
    do {
      uVar6 = (uint)pbVar2[-1];
      uVar4 = uVar5;
      if (((uVar3 == 0x23) && (uVar6 == 0x23)) && (uVar4 = ~uVar7, *pbVar2 != 0x23)) {
        uVar4 = uVar5;
      }
      pbVar2 = pbVar2 + 1;
      uVar5 = *(uint *)(&DAT_001a4678 + (ulong)(uVar4 & 0xff ^ uVar3) * 4) ^ uVar4 >> 8;
      uVar3 = uVar6;
    } while (uVar6 != 0);
    uVar7 = ~uVar5;
  }
  if (*(uint *)(*plVar1 + 0x4094) == uVar7) {
    FUN_007cba24(uVar7,0xb,param_1,0);
  }
  return uVar7;
}


/* ELF VA 0x006cc21c | FUN_007cc21c */

uint FUN_007cc21c(float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 == 0.0) {
    return 1;
  }
  if (param_2 <= param_1) {
    return 0;
  }
  if (param_4 <= 0.0) {
    bVar1 = false;
    if ((param_3 <= param_2) && (bVar1 = false, !NAN(param_1) && !NAN(param_3))) {
      bVar1 = param_1 < param_3;
    }
    return (uint)bVar1;
  }
  if (param_3 <= param_1) {
    iVar2 = (int)((param_1 - param_3) / param_4);
  }
  else {
    iVar2 = -1;
  }
  if (param_3 <= param_2) {
    return (int)((param_2 - param_3) / param_4) - iVar2;
  }
  return -iVar2 - 1;
}


/* ELF VA 0x006cc2a0 | FUN_007cc2a0 */

void FUN_007cc2a0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  short *psVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  undefined2 local_4a;
  
  lVar8 = DAT_00993190;
  lVar7 = tpidr_el0;
  uVar3 = param_1 & 0xf000;
  lVar10 = *(long *)(lVar7 + 0x28);
  uVar12 = param_1 & 0xffff0fff;
  if ((((param_1 & 0xffff0fff) == 0) && (uVar12 = uVar3, param_1 - 0x1000 >> 0xf == 0)) &&
     (uVar6 = param_1 - 0x1000 >> 0xc, (0x8bU >> (ulong)(uVar6 & 0x1f) & 1) != 0)) {
    uVar12 = *(uint *)(&DAT_0016be3c + (ulong)uVar6 * 4);
  }
  psVar13 = (short *)(DAT_00993190 + (long)(int)uVar12 * 2 + 0x4458);
  psVar9 = psVar13;
  do {
    if ((long)*psVar9 == -1) {
      iVar4 = *(int *)(DAT_00993190 + 0x4990);
      piVar2 = (int *)(DAT_00993190 + 0x4990);
      iVar11 = iVar4;
      if (iVar4 == *(int *)(DAT_00993190 + 0x4994)) {
        if (iVar4 == 0) {
          iVar11 = 8;
        }
        else {
          if (iVar4 < 0) {
            iVar11 = iVar4 + 1;
          }
          iVar11 = iVar4 + (iVar11 >> 1);
        }
        if (iVar11 <= iVar4 + 1) {
          iVar11 = iVar4 + 1;
        }
        FUN_007d40ec(piVar2,iVar11);
        iVar11 = *piVar2;
      }
      puVar1 = (undefined4 *)(*(long *)(lVar8 + 0x4998) + (long)iVar11 * 0x10);
      *puVar1 = 0xffff;
      *(undefined2 *)(puVar1 + 1) = 0xffff;
      *(undefined2 *)((long)puVar1 + 6) = local_4a;
      *(undefined8 *)(puVar1 + 2) = 0xffffffffffffffff;
      psVar9 = (short *)(*(long *)(lVar8 + 0x4998) + (long)(int)(short)iVar4 * 0x10);
      iVar11 = *piVar2;
      psVar9[1] = (short)uVar3;
      sVar5 = *psVar13;
      *piVar2 = iVar11 + 1;
      *psVar9 = sVar5;
      *psVar13 = (short)iVar4;
      break;
    }
    psVar9 = (short *)(*(long *)(DAT_00993190 + 0x4998) + (long)*psVar9 * 0x10);
  } while (uVar3 != (ushort)psVar9[1]);
  if (*(long *)(lVar7 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x006cc40c | FUN_007cc40c */

/* WARNING: Type propagation algorithm not settling */

bool FUN_007cc40c(ulong param_1,uint param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  
  lVar3 = DAT_00993190;
  uVar5 = (uint)param_1;
  uVar6 = uVar5 & 0xffff0fff;
  uVar1 = param_2 | 0xd000;
  if ((param_2 & 0x3c00) != 0) {
    uVar1 = param_2;
  }
  if (uVar6 - 0x20f < 8) {
    uVar10 = 0x1000;
    if ((uVar6 != 0x20f) && (uVar6 != 0x213)) {
      uVar6 = uVar5 & 0xffff0ffb;
      if (uVar6 != 0x210) {
        if (uVar6 == 0x211) {
          param_1 = (ulong)(uVar5 | 0x4000);
                    /* try { // try from 007cc490 to 008cc497 has its CatchHandler @ 007cc508 */
          if (*(uint *)(DAT_00993190 + 0x49b8) == (uVar5 | 0x4000)) goto LAB_007cc4a8;
        }
        else {
          uVar5 = (uint)(uVar6 == 0x212) << 0xf | uVar5;
          param_1 = (ulong)uVar5;
          if (*(uint *)(DAT_00993190 + 0x49b8) == uVar5) goto LAB_007cc4a8;
        }
        goto LAB_007cc4c8;
      }
      uVar10 = 0x2000;
    }
    param_1 = (ulong)(uVar10 | uVar5);
    if (*(uint *)(DAT_00993190 + 0x49b8) == (uVar10 | uVar5)) {
LAB_007cc4a8:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf000,0x7cc4ac);
      (*pcVar4)();
    }
  }
  else if (*(uint *)(DAT_00993190 + 0x49b8) == uVar5) goto LAB_007cc4a8;
LAB_007cc4c8:
                    /* try { // try from 007cc4c8 to 008cc4cf has its CatchHandler @ 007cc4f8 */
                    /* try { // try from 007cc4d0 to 008cc533 has its CatchHandler @ 007cbd58 */
  if (((uVar1 >> 0x10 & 1) != 0) && (*(long *)(DAT_00993190 + 0x4b60) == 0)) {
    return false;
  }
  if ((uVar1 >> 0xd & 1) != 0) {
                    /* try { // try from 007cc56c to 008cc5a7 has its CatchHandler @ 007cc56c
                       catch() { ... } // from try @ 007cc56c with catch @ 007cc56c
                       catch() { ... } // from try @ 007cc5b0 with catch @ 007cc56c
                       catch() { ... } // from try @ 007cc608 with catch @ 007cc56c
                       catch() { ... } // from try @ 007cc6fc with catch @ 007cc56c */
    if (*(char *)(DAT_00993190 + 0x6084) < '\0') {
      uVar7 = FUN_007bb388();
      FUN_007b2504("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> always, no register\n",
                   uVar7,uVar1,param_3);
    }
    return true;
  }
  if ((*(int *)(DAT_00993190 + 0x40ac) != 0) && (*(int *)(DAT_00993190 + 0x40ac) != param_3)) {
    if ((uVar1 >> 10 & 1) != 0) {
      return false;
    }
    uVar6 = (uint)param_1;
                    /* catch() { ... } // from try @ 007cc4c8 with catch @ 007cc4f8 */
                    /* catch() { ... } // from try @ 007cc490 with catch @ 007cc508 */
    if ((((*(char *)(DAT_00993190 + 0xcc) != '\0') && ((uVar6 & 0x5000) != 0x1000)) &&
        (((uVar6 >> 0xc & 1) == 0 || (*(char *)(DAT_00993190 + 0x59) == '\0')))) &&
       ((*(uint *)(DAT_00993190 + (long)((int)((uVar6 & 0xffff0fe0) - 0x200) >> 5) * 4 + 0x4108) >>
         (ulong)(uVar6 & 0x1f) & 1) != 0)) {
      if (-1 < *(char *)(DAT_00993190 + 0x6084)) {
        return false;
      }
      uVar7 = FUN_007bb388();
      FUN_007b2504("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> filtered as potential char input\n"
                   ,uVar7,uVar1,param_3);
      return false;
    }
                    /* try { // try from 007cc5a8 to 008cc5af has its CatchHandler @ 007cc704 */
                    /* try { // try from 007cc5b0 to 008cc5ff has its CatchHandler @ 007cc56c */
                    /* try { // try from 007cc600 to 008cc607 has its CatchHandler @ 007cc68c */
                    /* try { // try from 007cc608 to 008cc6af has its CatchHandler @ 007cc56c */
    if ((((uVar1 >> 0xf & 1) == 0) && (*(char *)(DAT_00993190 + 0x49b4) != '\0')) &&
       (((uVar5 = uVar6 & 0xffff0fff, (param_1 & 0xffff0fff) != 0 ||
         ((uVar10 = uVar6 - 0x1000 >> 0xc, uVar5 = uVar6, 7 < uVar10 ||
          ((1 << (ulong)(uVar10 & 0x1f) & 0x8bU) == 0)))) && (0xffffff88 < uVar5 - 0x277)))) {
      return false;
    }
  }
  if ((uVar1 >> 0x11 & 1) == 0) {
    piVar12 = (int *)(DAT_00993190 + 0x49c0);
    if ((uVar1 >> 0xb & 1) != 0) goto LAB_007cc62c;
LAB_007cc690:
    if ((uVar1 >> 10 & 1) == 0) {
      if ((uVar1 & 0x9000) == 0x1000) {
        iVar9 = 0xfe;
                    /* try { // try from 007cc6b0 to 008cc6b7 has its CatchHandler @ 007cc6f4 */
        if ((uVar1 & 0x4000) != 0) {
          iVar9 = 2;
        }
                    /* try { // try from 007cc6b8 to 008cc6bf has its CatchHandler @ 007cc6dc */
        cVar2 = *(char *)(DAT_00993190 + 0x6084);
      }
      else {
                    /* try { // try from 007cc6fc to 008cc72f has its CatchHandler @ 007cc56c */
        iVar9 = 0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 007cc6f8 with catch @ 007cc700
                        */
                    /* catch() { ... } // from try @ 007cc5a8 with catch @ 007cc704 */
        cVar2 = *(char *)(DAT_00993190 + 0x6084);
      }
      goto joined_r0x007cc7d0;
    }
                    /* try { // try from 007cc6d0 to 008cc6d3 has its CatchHandler @ 007cc6d8 */
    if ((param_3 != 0) && (*(int *)(DAT_00993190 + 0x40ac) == param_3)) goto LAB_007cc6d4;
  }
  else {
    piVar12 = (int *)(*(long *)(*(long *)(DAT_00993190 + 0x4040) + 0x390) + 0x10);
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cc600 with catch @ 007cc68c
                        */
    if ((uVar1 >> 0xb & 1) == 0) goto LAB_007cc690;
LAB_007cc62c:
    if ((param_3 != 0) && (*(int *)(DAT_00993190 + 0x40ac) == param_3)) {
LAB_007cc6d4:
      iVar9 = 1;
                    /* catch() { ... } // from try @ 007cc6d0 with catch @ 007cc6d8 */
                    /* catch() { ... } // from try @ 007cc6b8 with catch @ 007cc6dc */
      cVar2 = *(char *)(DAT_00993190 + 0x6084);
      goto joined_r0x007cc7d0;
    }
    if ((*piVar12 != 0) && (0 < (int)*(uint *)(DAT_00993190 + 0x4b88))) {
      uVar13 = 0;
      piVar11 = *(int **)(DAT_00993190 + 0x4b90);
      do {
        if (*piVar11 == *piVar12) {
          iVar9 = (int)uVar13 + 3;
          cVar2 = *(char *)(DAT_00993190 + 0x6084);
          goto joined_r0x007cc7d0;
        }
        uVar13 = uVar13 + 1;
        piVar11 = piVar11 + 2;
      } while (*(uint *)(DAT_00993190 + 0x4b88) != uVar13);
    }
  }
  iVar9 = 0xff;
  cVar2 = *(char *)(DAT_00993190 + 0x6084);
                    /* catch() { ... } // from try @ 007cc6b0 with catch @ 007cc6f4 */
joined_r0x007cc7d0:
  if (cVar2 < '\0') {
    param_1 = param_1 & 0xffffffff;
    uVar7 = FUN_007bb388();
    FUN_007b2504("SetShortcutRouting(%s, flags=%04X, owner_id=0x%08X) -> score %d\n",uVar7,uVar1,
                 param_3,iVar9);
                    /* try { // try from 007cc730 to 008cc76b has its CatchHandler @ 007cc730
                       catch() { ... } // from try @ 007cc730 with catch @ 007cc730
                       catch() { ... } // from try @ 007cc774 with catch @ 007cc730
                       catch() { ... } // from try @ 007cc8bc with catch @ 007cc730
                       catch() { ... } // from try @ 007cc930 with catch @ 007cc730 */
  }
  if (iVar9 == 0xff) {
    return false;
  }
  lVar8 = FUN_007cc2a0(param_1);
  if (iVar9 < (int)(uint)*(byte *)(lVar8 + 5)) {
    *(int *)(lVar8 + 0xc) = param_3;
                    /* try { // try from 007cc76c to 008cc773 has its CatchHandler @ 007cc938 */
    *(char *)(lVar8 + 5) = (char)iVar9;
  }
                    /* try { // try from 007cc774 to 008cc8af has its CatchHandler @ 007cc730 */
  iVar9 = *(int *)(lVar8 + 8);
  if ((*(int *)(lVar8 + 8) == param_3) && (iVar9 = param_3, *(char *)(lVar3 + 0x6084) < '\0')) {
    FUN_007b2504("--> granting current route\n");
    iVar9 = *(int *)(lVar8 + 8);
  }
  return iVar9 == param_3;
}


/* ELF VA 0x006cc7d8 | FUN_007cc7d8 */

void FUN_007cc7d8(undefined8 param_1)

{
  FUN_007cc7e4(param_1,0);
  return;
}


/* ELF VA 0x006cc7e4 | FUN_007cc7e4 */

bool FUN_007cc7e4(uint param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  uVar4 = param_1;
  if ((param_1 & 0xf000) == 0) {
    if ((param_1 < 0x200) &&
       (uVar6 = *(uint *)(DAT_00993190 + (ulong)param_1 * 4 + 0x2ba0), uVar6 != 0xffffffff)) {
      uVar4 = uVar6;
    }
  }
  else {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar6 = (uint)uVar1;
    if ((uVar6 < 8) && ((0x8bU >> (ulong)(uVar6 & 0x1f) & 1) != 0)) {
      uVar4 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  bVar3 = false;
  if (*(char *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x11c) != '\0') {
    if (0x99 < param_1 - 0x200) {
      uVar4 = (uint)(CONCAT44(param_1,param_1 - 0x1000) >> 0xc);
      if (7 < uVar4) {
        return true;
      }
      if ((1 << (ulong)(uVar4 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
    if ((((*(char *)(DAT_00993190 + 0x49b4) != '\0') && (param_1 - 0x200 < 0x77)) && (param_2 != 0))
       && (*(int *)(DAT_00993190 + 0x40ac) != param_2)) {
      return false;
    }
                    /* try { // try from 007cc8b0 to 008cc8bb has its CatchHandler @ 007cc8c0 */
    if ((param_1 & 0xf000) != 0) {
      uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
      uVar4 = (uint)uVar1;
                    /* try { // try from 007cc8bc to 008cc8e3 has its CatchHandler @ 007cc730 */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cc8b0 with catch @ 007cc8c0
                        */
      if ((uVar4 < 8) && ((0x8bU >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
        param_1 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
      }
    }
    lVar5 = (long)(int)param_1 + -0x200;
                    /* try { // try from 007cc8e4 to 008cc8eb has its CatchHandler @ 007cc928 */
    if (param_2 == 0) {
                    /* try { // try from 007cc92c to 008cc92f has its CatchHandler @ 007cc934 */
                    /* try { // try from 007cc930 to 008cc963 has its CatchHandler @ 007cc730 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 007cc92c with catch @ 007cc934
                        */
                    /* catch() { ... } // from try @ 007cc76c with catch @ 007cc938 */
      return *(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0';
    }
                    /* try { // try from 007cc8ec to 008cc8f3 has its CatchHandler @ 007cc910 */
    iVar2 = *(int *)(DAT_00993190 + lVar5 * 0xc + 0x411c);
                    /* try { // try from 007cc904 to 008cc907 has its CatchHandler @ 007cc90c */
                    /* catch() { ... } // from try @ 007cc904 with catch @ 007cc90c */
                    /* catch() { ... } // from try @ 007cc8ec with catch @ 007cc910 */
    if ((iVar2 == param_2) ||
       ((bVar3 = false, iVar2 == -1 && (*(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0')))) {
      bVar3 = true;
    }
  }
                    /* catch() { ... } // from try @ 007cc8e4 with catch @ 007cc928 */
  return bVar3;
}


/* ELF VA 0x006cc944 | FUN_007cc944 */

bool FUN_007cc944(uint param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  
  if (0x99 < param_1 - 0x200) {
    uVar3 = (uint)(CONCAT44(param_1,param_1 - 0x1000) >> 0xc);
                    /* try { // try from 007cc964 to 008cc9f7 has its CatchHandler @ 007cc964
                       catch() { ... } // from try @ 007cc964 with catch @ 007cc964
                       catch() { ... } // from try @ 007cca00 with catch @ 007cc964
                       catch() { ... } // from try @ 007ccb90 with catch @ 007cc964 */
    if (7 < uVar3) {
      return true;
    }
    if ((1 << (ulong)(uVar3 & 0x1f) & 0x8bU) == 0) {
      return true;
    }
  }
  if ((((*(char *)(DAT_00993190 + 0x49b4) != '\0') && (param_1 - 0x200 < 0x77)) && (param_2 != 0))
     && (*(int *)(DAT_00993190 + 0x40ac) != param_2)) {
    return false;
  }
  if ((param_1 & 0xf000) != 0) {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar3 = (uint)uVar1;
    if ((uVar3 < 8) && ((0x8bU >> (ulong)(uVar3 & 0x1f) & 1) != 0)) {
      param_1 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  lVar5 = (long)(int)param_1 + -0x200;
  if (param_2 != 0) {
    iVar2 = *(int *)(DAT_00993190 + lVar5 * 0xc + 0x411c);
                    /* try { // try from 007cc9f8 to 008cc9ff has its CatchHandler @ 007ccbb0 */
                    /* try { // try from 007cca00 to 008ccb4b has its CatchHandler @ 007cc964 */
    if ((iVar2 == param_2) ||
       ((bVar4 = false, iVar2 == -1 && (*(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0')))) {
      bVar4 = true;
    }
    return bVar4;
  }
  return *(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0';
}


/* ELF VA 0x006cca44 | FUN_007cca44 */

void FUN_007cca44(undefined8 param_1,uint param_2)

{
  FUN_007cca54(param_1,param_2 & 1,0);
  return;
}


/* ELF VA 0x006cca54 | FUN_007cca54 */

bool FUN_007cca54(uint param_1,uint param_2,int param_3)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar4 = param_1;
  if ((param_1 & 0xf000) == 0) {
    if ((param_1 < 0x200) &&
       (uVar7 = *(uint *)(DAT_00993190 + (ulong)param_1 * 4 + 0x2ba0), uVar7 != 0xffffffff)) {
      uVar4 = uVar7;
    }
  }
  else {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar7 = (uint)uVar1;
    if ((uVar7 < 8) && ((0x8bU >> (ulong)(uVar7 & 0x1f) & 1) != 0)) {
      uVar4 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  if (*(char *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x11c) != '\0') {
    fVar9 = *(float *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x120);
    bVar2 = fVar9 == 0.0;
    if (fVar9 < 0.0) {
      return false;
    }
    if (((param_2 & 0xff) != 0) && (fVar9 != 0.0)) {
      fVar11 = *(float *)(DAT_00993190 + 0x70);
      if ((param_2 & 0xe) == 8) {
                    /* try { // try from 007ccb4c to 008ccb8f has its CatchHandler @ 007ccbb0 */
        fVar11 = fVar11 * 0.72;
        fVar12 = *(float *)(DAT_00993190 + 0x74) * 0.3;
      }
      else if ((param_2 & 0xe) == 4) {
        fVar11 = fVar11 * 0.72;
        fVar12 = *(float *)(DAT_00993190 + 0x74) * 0.8;
      }
      else {
        fVar12 = *(float *)(DAT_00993190 + 0x74);
      }
      if (fVar9 <= fVar11) {
        return false;
      }
      uVar4 = param_1;
      if ((param_1 & 0xf000) == 0) {
                    /* catch() { ... } // from try @ 007cc9f8 with catch @ 007ccbb0
                       catch() { ... } // from try @ 007ccb4c with catch @ 007ccbb0 */
        if ((param_1 < 0x200) &&
           (uVar7 = *(uint *)(DAT_00993190 + (ulong)param_1 * 4 + 0x2ba0), uVar7 != 0xffffffff)) {
          uVar4 = uVar7;
        }
      }
      else {
        uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
        uVar7 = (uint)uVar1;
                    /* try { // try from 007ccb90 to 008ccbc7 has its CatchHandler @ 007cc964 */
        if ((uVar7 < 8) && ((0x8bU >> (ulong)(uVar7 & 0x1f) & 1) != 0)) {
          uVar4 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
        }
      }
                    /* try { // try from 007ccbc8 to 008ccdef has its CatchHandler @ 007ccbc8
                       catch() { ... } // from try @ 007ccbc8 with catch @ 007ccbc8
                       catch() { ... } // from try @ 007ccf0c with catch @ 007ccbc8
                       catch() { ... } // from try @ 007ccfdc with catch @ 007ccbc8 */
      if (*(char *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x11c) == '\0') {
        return false;
      }
      fVar13 = *(float *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x120);
      if (fVar13 == 0.0) {
        bVar2 = true;
      }
      else {
        fVar14 = fVar13 - *(float *)(DAT_00993190 + 0x18);
        if (fVar13 <= fVar14) {
          return false;
        }
        if (fVar12 <= 0.0) {
          bVar2 = true;
          bVar3 = false;
          if (fVar14 < fVar11) {
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar13) && !NAN(fVar11)) {
              bVar2 = fVar13 < fVar11;
              bVar3 = false;
            }
          }
          bVar2 = bVar2 == bVar3;
        }
        else {
          if (fVar11 <= fVar14) {
            iVar5 = (int)((fVar14 - fVar11) / fVar12);
          }
          else {
            iVar5 = -1;
          }
          if (fVar11 <= fVar13) {
            iVar8 = (int)((fVar13 - fVar11) / fVar12);
          }
          else {
            iVar8 = -1;
          }
          bVar2 = iVar5 < iVar8;
        }
      }
      if (((param_2 & 0xf0) != 0) && (bVar2)) {
        dVar10 = (*(double *)(DAT_00993190 + 0x3f80) - (double)fVar9) + 9.999999747378752e-06;
        if (((param_2 >> 5 & 1) == 0) || (*(double *)(DAT_00993190 + 0x40f0) <= dVar10)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (((param_2 >> 6 & 1) != 0) && (dVar10 < *(double *)(DAT_00993190 + 0x40f8))) {
          bVar2 = false;
        }
        if (((param_2 >> 7 & 1) != 0) && (dVar10 < *(double *)(DAT_00993190 + 0x4100))) {
          return false;
        }
      }
    }
    if (!bVar2) {
      return false;
    }
    if (0x99 < param_1 - 0x200) {
      uVar4 = (uint)(CONCAT44(param_1,param_1 - 0x1000) >> 0xc);
      if (7 < uVar4) {
        return true;
      }
      if ((1 << (ulong)(uVar4 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
    if ((((*(char *)(DAT_00993190 + 0x49b4) == '\0') || (0x76 < param_1 - 0x200)) || (param_3 == 0))
       || (*(int *)(DAT_00993190 + 0x40ac) == param_3)) {
      if ((param_1 & 0xf000) != 0) {
        uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
        uVar4 = (uint)uVar1;
        if ((uVar4 < 8) && ((0x8bU >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
          param_1 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
        }
      }
      lVar6 = (long)(int)param_1 + -0x200;
      if (param_3 != 0) {
        iVar5 = *(int *)(DAT_00993190 + lVar6 * 0xc + 0x411c);
        if ((iVar5 == param_3) ||
           ((bVar2 = false, iVar5 == -1 && (*(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0'))
           )) {
          bVar2 = true;
        }
        return bVar2;
      }
      return *(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0';
    }
  }
  return false;
}


/* ELF VA 0x006ccdac | FUN_007ccdac */

bool FUN_007ccdac(uint param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  uVar4 = param_1;
  if ((param_1 & 0xf000) == 0) {
    if ((param_1 < 0x200) &&
       (uVar6 = *(uint *)(DAT_00993190 + (ulong)param_1 * 4 + 0x2ba0), uVar6 != 0xffffffff)) {
      uVar4 = uVar6;
    }
  }
  else {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar6 = (uint)uVar1;
    if ((uVar6 < 8) && ((0x8bU >> (ulong)(uVar6 & 0x1f) & 1) != 0)) {
      uVar4 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
                    /* try { // try from 007ccdf0 to 008cce07 has its CatchHandler @ 007ccf68 */
    }
  }
  if (*(float *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x124) < 0.0) {
    return false;
  }
                    /* try { // try from 007cce30 to 008cce37 has its CatchHandler @ 007ccf64 */
  if (*(char *)(DAT_00993190 + (long)(int)uVar4 * 0x10 + 0x11c) != '\0') {
    return false;
  }
  if (0x99 < param_1 - 0x200) {
    uVar4 = (uint)(CONCAT44(param_1,param_1 - 0x1000) >> 0xc);
    if (7 < uVar4) {
      return true;
    }
                    /* try { // try from 007cce64 to 008cce73 has its CatchHandler @ 007ccf4c */
    if ((1 << (ulong)(uVar4 & 0x1f) & 0x8bU) == 0) {
      return true;
    }
  }
  if ((((*(char *)(DAT_00993190 + 0x49b4) != '\0') && (param_1 - 0x200 < 0x77)) && (param_2 != 0))
     && (*(int *)(DAT_00993190 + 0x40ac) != param_2)) {
    return false;
  }
  if ((param_1 & 0xf000) != 0) {
    uVar1 = CONCAT44(param_1,param_1 - 0x1000) >> 0xc;
    uVar4 = (uint)uVar1;
    if ((uVar4 < 8) && ((0x8bU >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
                    /* try { // try from 007ccebc to 008cced3 has its CatchHandler @ 007ccf50 */
      param_1 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  lVar5 = (long)(int)param_1 + -0x200;
  if (param_2 != 0) {
    iVar2 = *(int *)(DAT_00993190 + lVar5 * 0xc + 0x411c);
                    /* try { // try from 007ccf00 to 008ccf0b has its CatchHandler @ 007ccfe4 */
    if ((iVar2 == param_2) ||
       ((bVar3 = false, iVar2 == -1 && (*(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0')))) {
                    /* try { // try from 007ccf0c to 008ccf8f has its CatchHandler @ 007ccbc8 */
      bVar3 = true;
    }
    return bVar3;
  }
  return *(char *)(DAT_00993190 + lVar5 * 0xc + 0x4124) == '\0';
}


/* ELF VA 0x006ccf30 | FUN_007ccf30 */

bool FUN_007ccf30(int param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  
  bVar4 = false;
  if (*(char *)(DAT_00993190 + param_1 + 0x100) != '\0') {
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cce64 with catch @ 007ccf4c
                        */
    uVar5 = param_1 + 0x28f;
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007ccebc with catch @ 007ccf50
                        */
    if (0x99 < param_1 + 0x8fU) {
      uVar3 = (uint)(CONCAT44(uVar5,param_1 + -0xd71) >> 0xc);
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cce30 with catch @ 007ccf64
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007ccdf0 with catch @ 007ccf68
                        */
      if (7 < uVar3) {
        return true;
      }
      if ((1 << (ulong)(uVar3 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
                    /* try { // try from 007ccf90 to 008ccf97 has its CatchHandler @ 007ccfd4 */
                    /* try { // try from 007ccf98 to 008ccf9f has its CatchHandler @ 007ccfbc */
    if ((((*(char *)(DAT_00993190 + 0x49b4) != '\0') && (param_1 + 0x8fU < 0x77)) && (param_2 != 0))
       && (*(int *)(DAT_00993190 + 0x40ac) != param_2)) {
      return false;
    }
    if ((uVar5 & 0xf000) != 0) {
                    /* try { // try from 007ccfb0 to 008ccfb3 has its CatchHandler @ 007ccfb8 */
      uVar1 = CONCAT44(uVar5,param_1 + -0xd71) >> 0xc;
      uVar3 = (uint)uVar1;
                    /* catch() { ... } // from try @ 007ccfb0 with catch @ 007ccfb8 */
                    /* catch() { ... } // from try @ 007ccf98 with catch @ 007ccfbc */
      if ((uVar3 < 8) && ((0x8bU >> (ulong)(uVar3 & 0x1f) & 1) != 0)) {
                    /* catch() { ... } // from try @ 007ccf90 with catch @ 007ccfd4 */
        uVar5 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
      }
    }
                    /* try { // try from 007ccfd8 to 008ccfdb has its CatchHandler @ 007ccfe0 */
                    /* try { // try from 007ccfdc to 008cd00f has its CatchHandler @ 007ccbc8 */
    lVar6 = (long)(int)uVar5 + -0x200;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 007ccfd8 with catch @ 007ccfe0
                        */
                    /* catch() { ... } // from try @ 007ccf00 with catch @ 007ccfe4 */
    if (param_2 == 0) {
      return *(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0';
    }
    iVar2 = *(int *)(DAT_00993190 + lVar6 * 0xc + 0x411c);
                    /* try { // try from 007cd010 to 008cd06b has its CatchHandler @ 007cd010
                       catch() { ... } // from try @ 007cd010 with catch @ 007cd010
                       catch() { ... } // from try @ 007cd084 with catch @ 007cd010 */
    if ((iVar2 == param_2) ||
       ((bVar4 = false, iVar2 == -1 && (*(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0')))) {
      bVar4 = true;
    }
  }
  return bVar4;
}


/* ELF VA 0x006cd040 | FUN_007cd040 */

bool FUN_007cd040(int param_1,uint param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(char *)(DAT_00993190 + param_1 + 0x100) != '\0') {
    fVar8 = *(float *)(DAT_00993190 + (long)param_1 * 4 + 0x2b48);
    if (fVar8 < 0.0) {
      return false;
    }
    if (fVar8 != 0.0) {
      if ((param_2 & 1) == 0) {
        return false;
      }
      fVar9 = *(float *)(DAT_00993190 + 0x70);
      if (fVar8 <= fVar9) {
        return false;
      }
      fVar11 = fVar8 - *(float *)(DAT_00993190 + 0x18);
      if (fVar8 <= fVar11) {
        return false;
      }
      fVar10 = *(float *)(DAT_00993190 + 0x74);
      if (fVar10 <= 0.0) {
        if (fVar8 < fVar9) {
          return false;
        }
        if (fVar9 <= fVar11) {
          return false;
        }
      }
      else {
        if (fVar9 <= fVar11) {
          iVar4 = (int)((fVar11 - fVar9) / fVar10);
        }
        else {
          iVar4 = -1;
        }
        if (fVar9 <= fVar8) {
          iVar6 = (int)((fVar8 - fVar9) / fVar10);
        }
        else {
          iVar6 = -1;
        }
        if (iVar6 <= iVar4) {
          return false;
        }
      }
    }
    uVar5 = param_1 + 0x28f;
                    /* try { // try from 007cd084 to 008cd0b3 has its CatchHandler @ 007cd010 */
    if (0x99 < param_1 + 0x8fU) {
      uVar2 = (uint)(CONCAT44(uVar5,param_1 + -0xd71) >> 0xc);
      if (7 < uVar2) {
        return true;
      }
                    /* catch() { ... } // from try @ 007cd06c with catch @ 007cd09c */
      if ((1 << (ulong)(uVar2 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
                    /* try { // try from 007cd0b4 to 008cd10f has its CatchHandler @ 007cd0b4
                       catch() { ... } // from try @ 007cd0b4 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cd114 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cd450 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cd918 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cdaa8 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cdd18 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cde6c with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cdf18 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007cdf94 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce140 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce264 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce4b0 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce860 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce8c4 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ce940 with catch @ 007cd0b4
                       catch() { ... } // from try @ 007ceb00 with catch @ 007cd0b4 */
    if ((((*(char *)(DAT_00993190 + 0x49b4) == '\0') || (0x76 < param_1 + 0x8fU)) || (param_3 == 0))
       || (*(int *)(DAT_00993190 + 0x40ac) == param_3)) {
      if ((uVar5 & 0xf000) != 0) {
        uVar1 = CONCAT44(uVar5,param_1 + -0xd71) >> 0xc;
        uVar2 = (uint)uVar1;
        if ((uVar2 < 8) && ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
          uVar5 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
        }
      }
      lVar7 = (long)(int)uVar5 + -0x200;
      if (param_3 != 0) {
                    /* try { // try from 007cd110 to 008cd113 has its CatchHandler @ 007cea48 */
                    /* try { // try from 007cd114 to 008cd247 has its CatchHandler @ 007cd0b4 */
        iVar4 = *(int *)(DAT_00993190 + lVar7 * 0xc + 0x411c);
        if ((iVar4 == param_3) ||
           ((bVar3 = false, iVar4 == -1 && (*(char *)(DAT_00993190 + lVar7 * 0xc + 0x4124) == '\0'))
           )) {
          bVar3 = true;
        }
        return bVar3;
      }
      return *(char *)(DAT_00993190 + lVar7 * 0xc + 0x4124) == '\0';
    }
  }
                    /* try { // try from 007cd06c to 008cd083 has its CatchHandler @ 007cd09c */
  return false;
}


/* ELF VA 0x006cd1f0 | FUN_007cd1f0 */

bool FUN_007cd1f0(int param_1)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
  bVar3 = false;
  if (*(char *)(DAT_00993190 + param_1 + 0x2b36) != '\0') {
    uVar4 = param_1 + 0x28f;
    if (0x99 < param_1 + 0x8fU) {
      uVar2 = (uint)(CONCAT44(uVar4,param_1 + -0xd71) >> 0xc);
      if (7 < uVar2) {
        return true;
      }
      if ((1 << (ulong)(uVar2 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
    if ((uVar4 & 0xf000) != 0) {
                    /* try { // try from 007cd248 to 008cd24f has its CatchHandler @ 007cea70 */
      uVar1 = CONCAT44(uVar4,param_1 + -0xd71) >> 0xc;
      uVar2 = (uint)uVar1;
      if ((uVar2 < 8) && ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
        uVar4 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
      }
    }
    bVar3 = *(char *)(DAT_00993190 + (long)(int)uVar4 * 0xc + 0x2924) == '\0';
  }
  return bVar3;
}


/* ELF VA 0x006cd290 | FUN_007cd290 */

bool FUN_007cd290(int param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  
  bVar4 = false;
  if (*(char *)(DAT_00993190 + param_1 + 0x2b36) != '\0') {
    uVar5 = param_1 + 0x28f;
    if (0x99 < param_1 + 0x8fU) {
      uVar3 = (uint)(CONCAT44(uVar5,param_1 + -0xd71) >> 0xc);
      if (7 < uVar3) {
        return true;
      }
      if ((1 << (ulong)(uVar3 & 0x1f) & 0x8bU) == 0) {
        return true;
      }
    }
    if ((((*(char *)(DAT_00993190 + 0x49b4) != '\0') && (param_1 + 0x8fU < 0x77)) && (param_2 != 0))
       && (*(int *)(DAT_00993190 + 0x40ac) != param_2)) {
      return false;
    }
    if ((uVar5 & 0xf000) != 0) {
      uVar1 = CONCAT44(uVar5,param_1 + -0xd71) >> 0xc;
      uVar3 = (uint)uVar1;
      if ((uVar3 < 8) && ((0x8bU >> (ulong)(uVar3 & 0x1f) & 1) != 0)) {
        uVar5 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
      }
    }
    lVar6 = (long)(int)uVar5 + -0x200;
    if (param_2 == 0) {
      return *(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0';
    }
    iVar2 = *(int *)(DAT_00993190 + lVar6 * 0xc + 0x411c);
    if ((iVar2 == param_2) ||
       ((bVar4 = false, iVar2 == -1 && (*(char *)(DAT_00993190 + lVar6 * 0xc + 0x4124) == '\0')))) {
      bVar4 = true;
    }
  }
  return bVar4;
}


/* ELF VA 0x006cd3a4 | FUN_007cd3a4 */

bool FUN_007cd3a4(int param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_00993190 + (long)param_1 * 2 + 0x2b22) != 2) {
    return false;
  }
  uVar3 = param_1 + 0x28f;
  if (0x99 < param_1 + 0x8fU) {
    uVar2 = (uint)(CONCAT44(uVar3,param_1 + -0xd71) >> 0xc);
    if (7 < uVar2) {
      return true;
    }
    if ((1 << (ulong)(uVar2 & 0x1f) & 0x8bU) == 0) {
      return true;
    }
  }
  if ((uVar3 & 0xf000) != 0) {
    uVar1 = CONCAT44(uVar3,param_1 + -0xd71) >> 0xc;
    uVar2 = (uint)uVar1;
    if ((uVar2 < 8) && ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
      uVar3 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
                    /* try { // try from 007cd440 to 008cd44f has its CatchHandler @ 007cea54 */
  return *(char *)(DAT_00993190 + (long)(int)uVar3 * 0xc + 0x2924) == '\0';
}


/* ELF VA 0x006cd450 | FUN_007cd450 */

bool FUN_007cd450(float param_1,int param_2)

{
  if (param_1 < 0.0) {
    param_1 = *(float *)(DAT_00993190 + 0x6c);
  }
  return param_1 * param_1 <= *(float *)(DAT_00993190 + (long)param_2 * 4 + 0x2b70);
}


/* ELF VA 0x006cd480 | FUN_007cd480 */

bool FUN_007cd480(float param_1,int param_2)

{
  if (*(char *)(DAT_00993190 + param_2 + 0x100) != '\0') {
    if (param_1 < 0.0) {
      param_1 = *(float *)(DAT_00993190 + 0x6c);
    }
    return param_1 * param_1 <= *(float *)(DAT_00993190 + (long)param_2 * 4 + 0x2b70);
  }
  return false;
}


/* ELF VA 0x006cd4c8 | FUN_007cd4c8 */

void FUN_007cd4c8(undefined4 param_1)

{
  *(undefined4 *)(DAT_00993190 + 0x4f18) = param_1;
  return;
}


/* ELF VA 0x006cd4e0 | FUN_007cd4e0 */

undefined8 FUN_007cd4e0(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar6 = param_2 | 0x800;
  if ((param_2 & 0x3c00) != 0) {
    uVar6 = param_2;
  }
  if (param_3 + 1U < 2) {
    param_3 = *(int *)(DAT_00993190 + 0x49c0);
  }
  if (((*(byte *)(DAT_00993190 + 0x49c4) >> 2 & 1) == 0) &&
     (uVar5 = FUN_007cc40c(param_1,uVar6,param_3), lVar3 = DAT_00993190, (uVar5 & 1) != 0)) {
    uVar1 = param_1 & 0xffff0fff;
    uVar2 = uVar6 | 0x20;
    if ((uVar6 & 0xf1) != 1) {
      uVar2 = uVar6;
    }
    uVar6 = param_1;
    if (uVar1 - 0x20f < 8) {
      uVar6 = 0x1000;
      if ((uVar1 != 0x20f) && (uVar1 != 0x213)) {
        uVar6 = param_1 & 0xffff0ffb;
        if (uVar6 == 0x210) {
          uVar6 = 0x2000;
        }
        else if (uVar6 == 0x211) {
          uVar6 = 0x4000;
        }
        else {
          uVar6 = (uint)(uVar6 == 0x212) << 0xf;
        }
      }
      uVar6 = uVar6 | param_1;
    }
    uVar1 = uVar6 & 0xf000;
    if (*(uint *)(DAT_00993190 + 0x118) == uVar1) {
      uVar4 = uVar6 & 0xffff0fff;
      if (((uVar4 == 0) && (uVar4 = uVar1, uVar6 - 0x1000 >> 0xf == 0)) &&
         (uVar6 = uVar6 - 0x1000 >> 0xc, (0x8bU >> (ulong)(uVar6 & 0x1f) & 1) != 0)) {
        uVar4 = *(uint *)(&DAT_0016be3c + (ulong)uVar6 * 4);
      }
      uVar5 = FUN_007cca54(uVar4,uVar2 & 0xff,param_3);
      if ((uVar5 & 1) != 0) {
        if ((param_1 >> 0xc & 1) != 0) {
          *(int *)(lVar3 + 0x4824) = param_3;
          *(int *)(lVar3 + 0x4828) = param_3;
          *(undefined2 *)(lVar3 + 0x482c) = 0;
        }
        if ((param_1 >> 0xd & 1) != 0) {
          *(ulong *)(lVar3 + 0x4830) = CONCAT44(param_3,param_3);
          *(undefined2 *)(lVar3 + 0x4838) = 0;
        }
        if ((param_1 >> 0xe & 1) != 0) {
          *(int *)(lVar3 + 0x483c) = param_3;
          *(int *)(lVar3 + 0x4840) = param_3;
          *(undefined2 *)(lVar3 + 0x4844) = 0;
        }
        if ((param_1 >> 0xf & 1) == 0) {
          return 1;
        }
        *(ulong *)(lVar3 + 0x4848) = CONCAT44(param_3,param_3);
        *(undefined2 *)(lVar3 + 0x4850) = 0;
        return 1;
      }
    }
  }
  return 0;
}


/* ELF VA 0x006cd6a4 | FUN_007cd6a4 */

bool FUN_007cd6a4(char *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,"1.90.9");
                    /* try { // try from 007cd700 to 008cd707 has its CatchHandler @ 007cea5c */
  return (((((param_2 == 0x38e0 && param_3 == 0x470) && param_4 == 8) && param_5 == 0x10) &&
          param_6 == 0x14) && param_7 == 2) && iVar1 == 0;
}


/* ELF VA 0x006cd720 | FUN_007cd720 */

void FUN_007cd720(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  ulong uVar15;
  undefined8 local_70;
  undefined8 local_68;
  ulong uStack_60;
  long local_58;
  
  lVar8 = DAT_00993190;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar11 = *(long *)(DAT_00993190 + 0x4040);
  lVar12 = *(long *)(DAT_00993190 + 0x4b18) + (long)*(int *)(DAT_00993190 + 0x4b10) * 0x38;
  pcVar1 = (char *)(DAT_00993190 + 0x6040);
  if (*(char *)(lVar11 + 0x159) == '\0') {
    uVar15 = *(ulong *)(lVar11 + 0x130);
  }
  else {
    uVar13 = *(ulong *)(lVar11 + 0x130);
    uVar15 = *(ulong *)(lVar11 + 0x118);
    *(undefined1 *)(lVar11 + 0x159) = 0;
    uVar15 = uVar15 ^ (uVar15 ^ uVar13) &
                      CONCAT44(-(uint)((float)(uVar15 >> 0x20) <= (float)(uVar13 >> 0x20)),
                               -(uint)((float)uVar15 <= (float)uVar13));
    *(ulong *)(lVar11 + 0x130) = uVar15;
  }
  uStack_60 = *(ulong *)(lVar12 + -0x34);
  local_68 = *(undefined8 *)(lVar12 + -0x34);
  fVar14 = (float)(uVar15 >> 0x20);
  *(undefined8 *)(lVar11 + 0x118) = local_68;
  uStack_60 = uStack_60 ^
              (uStack_60 ^ uVar15) &
              CONCAT44(-(uint)((float)(uStack_60 >> 0x20) <= fVar14),
                       -(uint)((float)uStack_60 <= (float)uVar15));
  *(undefined8 *)(lVar11 + 0x120) = *(undefined8 *)(lVar12 + -0x24);
  uVar13 = *(ulong *)(lVar12 + -0x2c);
  *(ulong *)(lVar11 + 0x130) =
       uVar15 ^ (uVar15 ^ uVar13) &
                CONCAT44(-(uint)(fVar14 <= (float)(uVar13 >> 0x20)),
                         -(uint)((float)uVar15 <= (float)uVar13));
  *(undefined4 *)(lVar11 + 0x15c) = *(undefined4 *)(lVar12 + -0x1c);
  *(undefined4 *)(lVar11 + 0x164) = *(undefined4 *)(lVar12 + -0x18);
  *(undefined8 *)(lVar11 + 0x140) = *(undefined8 *)(lVar12 + -0x14);
  fVar14 = *(float *)(lVar12 + -0xc);
  cVar4 = *pcVar1;
  *(undefined1 *)(lVar11 + 0x158) = *(undefined1 *)(lVar12 + -2);
  *(float *)(lVar11 + 0x150) = fVar14;
  if (cVar4 != '\0') {
    *(undefined4 *)(lVar8 + 0x6070) = 0xff7fffff;
  }
  if (*(char *)(lVar12 + -1) == '\0') {
    *(int *)(lVar8 + 0x4b10) = *(int *)(lVar8 + 0x4b10) + -1;
    goto LAB_007cd9a0;
  }
  local_70 = CONCAT44((float)(uStack_60 >> 0x20) - (float)((ulong)local_68 >> 0x20),
                      (float)uStack_60 - (float)local_68);
  fVar6 = *(float *)(lVar11 + 0x154);
  if (*(float *)(lVar11 + 0x154) < fVar14) {
    fVar6 = fVar14;
  }
  *(float *)(lVar11 + 0x150) = fVar6;
  FUN_007c8ce4(0xbf800000,&local_70);
  FUN_007c8e04(&local_68,0,0,1);
  iVar2 = *(int *)(lVar8 + 0x40ac);
  if (*(int *)(lVar12 + -8) == iVar2) {
    if (*(char *)(lVar12 + -4) == '\0') {
      if (*(char *)(lVar8 + 0x40d8) != '\0') {
LAB_007cd8ec:
        iVar7 = *(int *)(lVar8 + 0x40d4);
        bVar9 = true;
        bVar10 = false;
        goto LAB_007cd8f8;
      }
      bVar9 = false;
      bVar10 = false;
    }
    else {
LAB_007cd878:
      bVar10 = false;
      bVar9 = false;
    }
  }
  else {
    bVar9 = *(int *)(lVar8 + 0x40b0) != iVar2;
    if (*(char *)(lVar12 + -4) == '\0') {
      bVar10 = *(char *)(lVar8 + 0x40d8) != '\0';
      if (iVar2 == 0 || bVar9) {
        if (*(char *)(lVar8 + 0x40d8) != '\0') goto LAB_007cd8ec;
        goto LAB_007cd878;
      }
    }
    else {
      bVar10 = false;
      if (iVar2 == 0 || bVar9) {
        bVar9 = false;
        goto LAB_007cd904;
      }
    }
    iVar7 = iVar2;
    bVar9 = bVar10;
    bVar10 = true;
LAB_007cd8f8:
    *(int *)(lVar8 + 0x49f8) = iVar7;
  }
LAB_007cd904:
  *(ulong *)(lVar8 + 0x4a0c) = uStack_60;
  *(undefined8 *)(lVar8 + 0x4a04) = local_68;
                    /* try { // try from 007cd914 to 008cd917 has its CatchHandler @ 007cea40 */
                    /* try { // try from 007cd918 to 008cda6b has its CatchHandler @ 007cd0b4 */
  if ((*(char *)(lVar12 + -3) == '\0') && (*(int *)(lVar8 + 0x4098) != 0)) {
    *(uint *)(lVar8 + 0x4a00) = *(uint *)(lVar8 + 0x4a00) | 0x80;
  }
  if ((bVar10) && (*(char *)(lVar8 + 0x40bd) != '\0')) {
    *(uint *)(lVar8 + 0x4a00) = *(uint *)(lVar8 + 0x4a00) | 4;
  }
  uVar3 = *(uint *)(lVar8 + 0x4a00);
  *(uint *)(lVar8 + 0x4a00) = uVar3 | 0x20;
  if ((bVar9) && (iVar2 != *(int *)(lVar8 + 0x40d4))) {
    *(uint *)(lVar8 + 0x4a00) = uVar3 | 0x60;
  }
  *(int *)(lVar8 + 0x4b10) = *(int *)(lVar8 + 0x4b10) + -1;
  if (*(char *)(lVar8 + 0x4ab8) != '\0') {
    FUN_007da364(0,0x3f800000,*(undefined8 *)(lVar11 + 0x2b0),&local_68,&uStack_60,0xffff00ff,0);
  }
LAB_007cd9a0:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006cd9d4 | FUN_007cd9d4 */

void FUN_007cd9d4(float param_1,float param_2)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  if (*(char *)(lVar1 + 0xcf) != '\0') {
    return;
  }
  if (param_1 == 0.0) {
    if (param_2 < 0.0) {
      param_2 = *(float *)(DAT_00993190 + 0x3934);
    }
    fVar2 = *(float *)(lVar1 + 0x120);
  }
  else {
    fVar2 = 0.0;
    if (0.0 <= param_2) {
      fVar2 = param_2;
    }
    fVar2 = *(float *)(lVar1 + 0x164) +
            fVar2 + (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1;
    param_2 = *(float *)(lVar1 + 0x160);
  }
  *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0x148);
  *(undefined4 *)(lVar1 + 0x11c) = *(undefined4 *)(lVar1 + 0x124);
  *(undefined4 *)(lVar1 + 0x150) = *(undefined4 *)(lVar1 + 0x154);
  *(float *)(lVar1 + 0x118) = param_2 + fVar2;
  *(undefined1 *)(lVar1 + 0x158) = 1;
  return;
}


/* ELF VA 0x006cda64 | FUN_007cda64 */

undefined4 FUN_007cda64(void)

{
                    /* try { // try from 007cda6c to 008cdaa7 has its CatchHandler @ 007cea48 */
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x118);
}


/* ELF VA 0x006cda80 | FUN_007cda80 */

void FUN_007cda80(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  uVar2 = *param_1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(undefined8 *)(lVar1 + 0x118) = uVar2;
  return;
}


/* ELF VA 0x006cdaa8 | FUN_007cdaa8 */

void FUN_007cdaa8(void)

{
  return;
}


/* ELF VA 0x006cdad4 | FUN_007cdad4 */

float FUN_007cdad4(void)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  return (*(float *)(lVar1 + 0x118) - *(float *)(lVar1 + 0x28)) + *(float *)(lVar1 + 0x98);
}


/* ELF VA 0x006cdafc | FUN_007cdafc */

float FUN_007cdafc(void)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  return (*(float *)(lVar1 + 0x11c) - *(float *)(lVar1 + 0x2c)) + *(float *)(lVar1 + 0x9c);
}


/* ELF VA 0x006cdb24 | FUN_007cdb24 */

void FUN_007cdb24(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(ulong *)(lVar1 + 0x118) =
       CONCAT44(((float)((ulong)*(undefined8 *)(lVar1 + 0x28) >> 0x20) -
                (float)((ulong)*(undefined8 *)(lVar1 + 0x98) >> 0x20)) +
                (float)((ulong)*param_1 >> 0x20),
                ((float)*(undefined8 *)(lVar1 + 0x28) - (float)*(undefined8 *)(lVar1 + 0x98)) +
                (float)*param_1);
  return;
}


/* ELF VA 0x006cdb5c | FUN_007cdb5c */

void FUN_007cdb5c(float param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(float *)(lVar1 + 0x118) = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + param_1;
  return;
}


/* ELF VA 0x006cdb90 | FUN_007cdb90 */

void FUN_007cdb90(float param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
                    /* try { // try from 007cdbac to 008cdbbb has its CatchHandler @ 007ce9d0 */
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  *(undefined1 *)(lVar1 + 0x159) = 1;
  *(float *)(lVar1 + 0x11c) = (*(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x9c)) + param_1;
  return;
}


/* ELF VA 0x006cdbc4 | FUN_007cdbc4 */

void FUN_007cdbc4(float param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = DAT_00993190;
  lVar2 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar2 + 0xcc) = 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar1 + 0x3954);
  }
  param_1 = param_1 + *(float *)(lVar2 + 0x15c);
  *(float *)(lVar2 + 0x15c) = param_1;
  *(float *)(lVar2 + 0x118) = param_1 + *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x160);
  return;
}


/* ELF VA 0x006cdc0c | FUN_007cdc0c */

void FUN_007cdc0c(float param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = DAT_00993190;
  lVar2 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar2 + 0xcc) = 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar1 + 0x3954);
  }
  param_1 = *(float *)(lVar2 + 0x15c) - param_1;
  *(float *)(lVar2 + 0x15c) = param_1;
  *(float *)(lVar2 + 0x118) = param_1 + *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x160);
  return;
}


/* ELF VA 0x006cdc54 | FUN_007cdc54 */

void FUN_007cdc54(float param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  lVar3 = DAT_00993190;
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  iVar4 = *(int *)(lVar5 + 0x1e0);
  if (iVar4 == *(int *)(lVar5 + 0x1e4)) {
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    iVar2 = 8;
    if (iVar4 != 0) {
      iVar2 = iVar4 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar4 + 1) {
      iVar2 = iVar4 + 1;
    }
    FUN_007d6468((int *)(lVar5 + 0x1e0),iVar2);
    iVar4 = *(int *)(lVar5 + 0x1e0);
  }
  *(undefined4 *)(*(long *)(lVar5 + 0x1e8) + (long)iVar4 * 4) = *(undefined4 *)(lVar5 + 0x1d8);
  *(int *)(lVar5 + 0x1e0) = *(int *)(lVar5 + 0x1e0) + 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar5 + 0x280);
  }
  *(float *)(lVar5 + 0x1d8) = param_1;
  *(uint *)(lVar3 + 0x49d0) = *(uint *)(lVar3 + 0x49d0) & 0xfffffffe;
  return;
}


/* ELF VA 0x006cdd10 | FUN_007cdd10 */

void FUN_007cdd10(void)

{
  long lVar1;
  undefined4 uVar2;
  
                    /* try { // try from 007cdd18 to 008cde63 has its CatchHandler @ 007cd0b4 */
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined1 *)(lVar1 + 0xcc) = 1;
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x1e8) + (long)*(int *)(lVar1 + 0x1e0) * 4 + -4);
  *(int *)(lVar1 + 0x1e0) = *(int *)(lVar1 + 0x1e0) + -1;
  *(undefined4 *)(lVar1 + 0x1d8) = uVar2;
  return;
}


/* ELF VA 0x006cdd48 | FUN_007cdd48 */

float FUN_007cdd48(void)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  pfVar2 = (float *)(lVar1 + 0x1d8);
  if ((*(byte *)(DAT_00993190 + 0x49d0) & 1) != 0) {
    pfVar2 = (float *)(DAT_00993190 + 0x49e0);
  }
  fVar3 = *pfVar2;
  if (fVar3 < 0.0) {
    if ((*(long *)(lVar1 + 0x1c0) == 0) && (*(long *)(DAT_00993190 + 0x4e48) == 0)) {
      pfVar2 = (float *)(lVar1 + 0x268);
    }
    else {
      pfVar2 = (float *)(lVar1 + 0x238);
    }
    fVar4 = fVar3 + (*pfVar2 - *(float *)(lVar1 + 0x118));
    fVar3 = 1.0;
    if (1.0 < fVar4) {
      fVar3 = fVar4;
    }
  }
  return (float)(int)fVar3;
}


/* ELF VA 0x006cddc4 | FUN_007cddc4 */

undefined4 FUN_007cddc4(void)

{
  return *(undefined4 *)(DAT_00993190 + 0x3d60);
}


/* ELF VA 0x006cddd8 | FUN_007cddd8 */

float FUN_007cddd8(void)

{
  return *(float *)(DAT_00993190 + 0x3d60) + *(float *)(DAT_00993190 + 0x3938);
}


/* ELF VA 0x006cddf4 | FUN_007cddf4 */

float FUN_007cddf4(void)

{
  return *(float *)(DAT_00993190 + 0x3d60) + *(float *)(DAT_00993190 + 0x3928) * 2.0;
}


/* ELF VA 0x006cde14 | FUN_007cde14 */

void FUN_007cde14(void)

{
  if ((*(long *)(*(long *)(DAT_00993190 + 0x4040) + 0x1c0) == 0) &&
     (*(long *)(DAT_00993190 + 0x4e48) == 0)) {
    return;
  }
  return;
}


/* ELF VA 0x006cde64 | FUN_007cde64 */

void FUN_007cde64(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  char cVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  lVar10 = DAT_00993190;
                    /* try { // try from 007cde6c to 008cdefb has its CatchHandler @ 007cd0b4 */
  piVar2 = (int *)(DAT_00993190 + 0x4b10);
  lVar13 = *(long *)(DAT_00993190 + 0x4040);
  pcVar3 = (char *)(DAT_00993190 + 0x6040);
  iVar11 = *(int *)(DAT_00993190 + 0x4b14);
  piVar4 = (int *)(DAT_00993190 + 0x4098);
  iVar1 = *piVar2 + 1;
  if (iVar11 <= *piVar2) {
    if (iVar11 == 0) {
      iVar11 = 8;
    }
    else {
      iVar5 = iVar11;
      if (iVar11 < 0) {
        iVar5 = iVar11 + 1;
      }
      iVar11 = iVar11 + (iVar5 >> 1);
    }
    if (iVar11 <= iVar1) {
      iVar11 = iVar1;
    }
    FUN_007d629c(piVar2,iVar11);
  }
  lVar12 = *(long *)(lVar10 + 0x4b18);
  *piVar2 = iVar1;
  lVar12 = lVar12 + (long)iVar1 * 0x38;
  *(undefined4 *)(lVar12 + -0x38) = *(undefined4 *)(lVar13 + 0x10);
  *(undefined8 *)(lVar12 + -0x34) = *(undefined8 *)(lVar13 + 0x118);
                    /* try { // try from 007cdefc to 008cdf17 has its CatchHandler @ 007ce9ec */
  *(undefined8 *)(lVar12 + -0x24) = *(undefined8 *)(lVar13 + 0x120);
  *(undefined8 *)(lVar12 + -0x2c) = *(undefined8 *)(lVar13 + 0x130);
  *(undefined4 *)(lVar12 + -0x1c) = *(undefined4 *)(lVar13 + 0x15c);
                    /* try { // try from 007cdf18 to 008cdf8f has its CatchHandler @ 007cd0b4 */
  *(undefined4 *)(lVar12 + -0x18) = *(undefined4 *)(lVar13 + 0x164);
  *(undefined8 *)(lVar12 + -0x14) = *(undefined8 *)(lVar13 + 0x140);
  uVar14 = *(undefined4 *)(lVar13 + 0x150);
  uVar6 = *(undefined4 *)(lVar10 + 0x40b0);
  fVar16 = *(float *)(lVar13 + 0x118);
  *(undefined1 *)(lVar12 + -1) = 1;
  iVar1 = *piVar4;
  uVar7 = *(undefined1 *)(lVar13 + 0x158);
  *(undefined4 *)(lVar12 + -0xc) = uVar14;
  fVar15 = *(float *)(lVar13 + 0x28);
  *(undefined4 *)(lVar12 + -8) = uVar6;
  uVar8 = *(undefined1 *)(lVar10 + 0x40d8);
  *(undefined1 *)(lVar12 + -2) = uVar7;
  fVar17 = *(float *)(lVar13 + 0x160);
  *(undefined1 *)(lVar12 + -4) = uVar8;
  *(bool *)(lVar12 + -3) = iVar1 != 0;
  *(undefined8 *)(lVar13 + 0x140) = 0;
  fVar17 = (fVar16 - fVar15) - fVar17;
  *(undefined8 *)(lVar13 + 0x130) = *(undefined8 *)(lVar13 + 0x118);
  cVar9 = *pcVar3;
  *(float *)(lVar13 + 0x164) = fVar17;
  *(float *)(lVar13 + 0x15c) = fVar17;
  if (cVar9 != '\0') {
                    /* try { // try from 007cdf90 to 008cdf93 has its CatchHandler @ 007ce9ec */
    *(undefined4 *)(lVar10 + 0x6070) = 0xff7fffff;
  }
                    /* try { // try from 007cdf94 to 008ce0d3 has its CatchHandler @ 007cd0b4 */
  return;
}


/* ELF VA 0x006cdfac | FUN_007cdfac */

void FUN_007cdfac(float param_1,undefined4 param_2,long param_3)

{
  *(undefined4 *)(param_3 + 0xb0) = param_2;
  *(undefined4 *)(param_3 + 0xb8) = 0;
  *(float *)(param_3 + 0xa8) =
       (float)(int)(((param_1 - *(float *)(param_3 + 0x70)) - *(float *)(param_3 + 0x80)) +
                   *(float *)(param_3 + 0x98));
  return;
}


/* ELF VA 0x006cdfe0 | FUN_007cdfe0 */

undefined4 FUN_007cdfe0(void)

{
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0x9c);
}


/* ELF VA 0x006cdff8 | FUN_007cdff8 */

undefined4 FUN_007cdff8(void)

{
  return *(undefined4 *)(*(long *)(DAT_00993190 + 0x4040) + 0xa4);
}


/* ELF VA 0x006ce010 | FUN_007ce010 */

void FUN_007ce010(undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0xac) = param_1;
  *(undefined4 *)(param_2 + 0xb4) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  return;
}


/* ELF VA 0x006ce024 | FUN_007ce024 */

void FUN_007ce024(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  *(undefined4 *)(lVar1 + 0xac) = param_1;
  *(undefined4 *)(lVar1 + 0xb4) = 0;
  *(undefined4 *)(lVar1 + 0xbc) = 0;
  return;
}


/* ELF VA 0x006ce044 | FUN_007ce044 */

undefined8 FUN_007ce044(uint param_1,uint param_2)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  byte local_58 [16];
  long local_48;
  
  lVar5 = DAT_00993190;
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar9 = (uint *)(DAT_00993190 + 0x4a48);
  if ((*(char *)(DAT_00993190 + 0x4d7d) != '\0') || (*(char *)(DAT_00993190 + 0x4d7e) != '\0')) {
    fVar14 = *(float *)(DAT_00993190 + 0x39c4);
    uVar16 = *(undefined8 *)(DAT_00993190 + 0xf8);
    param_1 = 2;
    fVar15 = *(float *)(DAT_00993190 + 0x3a20);
    *(undefined8 *)(DAT_00993190 + 0x4a60) = 0;
                    /* try { // try from 007ce0d4 to 008ce13f has its CatchHandler @ 007ce990 */
    *puVar9 = *puVar9 | 0x41;
    *(undefined4 *)(lVar5 + 0x4a4c) = 1;
    *(float *)(lVar5 + 0x4aa8) = fVar15 * 0.6;
    *(ulong *)(lVar5 + 0x4a58) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) + fVar14 * 10.0,(float)uVar16 + fVar14 * 16.0);
  }
  FUN_007b2cf4(local_58,0x10,"##Tooltip_%02d",(long)*(short *)(lVar5 + 0x5ef0));
  if ((param_1 >> 1 & 1) != 0) {
    if (local_58[0] == 0) {
      uVar6 = 0;
      iVar3 = *(int *)(DAT_00993190 + 0x4020);
    }
    else {
      pcVar8 = (char *)((ulong)local_58 | 2);
      uVar6 = 0xffffffff;
      uVar10 = (uint)local_58[0];
      do {
        uVar12 = (uint)(byte)pcVar8[-1];
        if (((uVar10 == 0x23) && (uVar12 == 0x23)) && (*pcVar8 == '#')) {
          uVar6 = 0xffffffff;
        }
        pcVar8 = pcVar8 + 1;
        uVar6 = *(uint *)(&DAT_001a4678 + (ulong)(uVar6 & 0xff ^ uVar10) * 4) ^ uVar6 >> 8;
                    /* try { // try from 007ce140 to 008ce25b has its CatchHandler @ 007cd0b4 */
        uVar10 = uVar12;
      } while (uVar12 != 0);
      uVar6 = ~uVar6;
      iVar3 = *(int *)(DAT_00993190 + 0x4020);
    }
    if (iVar3 != 0) {
      uVar11 = (ulong)iVar3;
      lVar7 = uVar11 * 4;
      puVar9 = *(uint **)(DAT_00993190 + 0x4028);
      do {
        uVar13 = uVar11 >> 1;
        puVar2 = puVar9 + uVar13 * 4 + 4;
        uVar11 = uVar11 + ~uVar13;
        if (uVar6 <= puVar9[uVar13 * 4]) {
          puVar2 = puVar9;
          uVar11 = uVar13;
        }
        puVar9 = puVar2;
      } while (uVar11 != 0);
      if (((puVar2 != *(uint **)(DAT_00993190 + 0x4028) + lVar7) && (*puVar2 == uVar6)) &&
         ((lVar7 = *(long *)(puVar2 + 2), lVar7 != 0 && (*(char *)(lVar7 + 0xca) != '\0')))) {
        sVar1 = *(short *)(lVar5 + 0x5ef0) + 1;
        *(undefined1 *)(lVar7 + 0xcf) = 1;
        *(undefined1 *)(lVar7 + 0xd2) = 1;
        *(undefined1 *)(lVar7 + 0xec) = 1;
        *(short *)(lVar5 + 0x5ef0) = sVar1;
        FUN_007b2cf4(local_58,0x10,"##Tooltip_%02d",(int)sVar1);
      }
    }
  }
  FUN_007c1f04(local_58,0,param_2 | 0x2030347);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 007ce25c to 008ce263 has its CatchHandler @ 007cea48 */
  return 1;
}


/* ELF VA 0x006ce264 | thunk_FUN_007c6f78 */

void thunk_FUN_007c6f78(void)

{
  FUN_007c6f78();
  return;
}


/* ELF VA 0x006ce26c | FUN_007ce26c */

void FUN_007ce26c(byte *param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar1 = DAT_00993190;
  plVar2 = *(long **)(DAT_00993190 + 0x4040);
  uVar8 = *(uint *)(plVar2[0x22] + (long)(int)plVar2[0x21] * 4 + -4);
  if (*param_1 != 0) {
    pbVar4 = param_1 + 2;
    uVar3 = (uint)*param_1;
    uVar6 = ~uVar8;
    do {
      uVar7 = (uint)pbVar4[-1];
      uVar5 = uVar6;
      if (((uVar3 == 0x23) && (uVar7 == 0x23)) && (uVar5 = ~uVar8, *pbVar4 != 0x23)) {
        uVar5 = uVar6;
      }
      pbVar4 = pbVar4 + 1;
      uVar6 = *(uint *)(&DAT_001a4678 + (ulong)(uVar5 & 0xff ^ uVar3) * 4) ^ uVar5 >> 8;
      uVar3 = uVar7;
    } while (uVar7 != 0);
    uVar8 = ~uVar6;
  }
  if (*(uint *)(*plVar2 + 0x4094) == uVar8) {
    FUN_007cba24(uVar8,0xb,param_1,0);
  }
                    /* try { // try from 007ce330 to 008ce3eb has its CatchHandler @ 007cea48 */
  if ((*(byte *)(lVar1 + 0x6084) >> 2 & 1) != 0) {
    FUN_007b2504("[popup] OpenPopup(\"%s\" -> 0x%08X)\n",param_1,uVar8);
  }
  FUN_007ce36c(uVar8,param_2);
  return;
}


/* ELF VA 0x006ce36c | FUN_007ce36c */

void FUN_007ce36c(undefined1 param_1 [16],undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  long local_68;
  
  lVar7 = DAT_00993190;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  piVar1 = (int *)(DAT_00993190 + 0x4b20);
  iVar12 = *(int *)(DAT_00993190 + 0x4b30);
  if (((param_4 >> 7 & 1) == 0) || (*piVar1 <= iVar12)) {
    uVar13 = *(undefined8 *)(DAT_00993190 + 0x4b60);
    iVar4 = *(int *)(DAT_00993190 + 0x3f88);
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    iVar5 = *(int *)(*(long *)(*(long *)(DAT_00993190 + 0x4040) + 0x110) +
                     (long)*(int *)(*(long *)(DAT_00993190 + 0x4040) + 0x108) * 4 + -4);
                    /* try { // try from 007ce3ec to 008ce497 has its CatchHandler @ 007cea24 */
    uVar15 = FUN_007ce570();
    fVar16 = *(float *)(lVar7 + 0xf8);
    local_80 = CONCAT44(param_2,uVar15);
    bVar8 = true;
    bVar9 = false;
    if (-256000.0 <= *(float *)(lVar7 + 0xfc)) {
      bVar8 = false;
      bVar9 = true;
      if (!NAN(fVar16)) {
        bVar8 = fVar16 < -256000.0;
        bVar9 = false;
      }
    }
    pfVar3 = (float *)(lVar7 + 0xf8);
    if (bVar8 != bVar9) {
      pfVar3 = (float *)&local_80;
    }
    uVar14 = *(undefined8 *)pfVar3;
    if ((*(byte *)(lVar7 + 0x6084) >> 2 & 1) != 0) {
      FUN_007b2504("[popup] OpenPopupEx(0x%08X)\n",param_3);
    }
    iVar10 = *piVar1;
    if (iVar12 < iVar10) {
      if (*(int *)(*(long *)(lVar7 + 0x4b28) + (long)iVar12 * 0x38) == param_3) {
        piVar11 = (int *)(*(long *)(lVar7 + 0x4b28) + (long)iVar12 * 0x38 + 0x1c);
        if (((param_4 >> 5 & 1) != 0) || (*piVar11 == *(int *)(lVar7 + 0x3f88) + -1)) {
          *piVar11 = iVar4;
          if (*(long *)(lVar6 + 0x28) == local_68) {
            return;
          }
          goto LAB_007ce56c;
        }
      }
      FUN_007ce750(iVar12,1);
      iVar10 = *piVar1;
      if (iVar10 == *(int *)(lVar7 + 0x4b24)) {
        iVar12 = iVar10 + 1;
        if (iVar10 != 0) goto LAB_007ce4b4;
LAB_007ce498:
        iVar10 = 8;
LAB_007ce4c0:
        if (iVar10 <= iVar12) {
          iVar10 = iVar12;
        }
        FUN_007d60d0(piVar1,iVar10);
        iVar10 = *piVar1;
      }
    }
    else {
                    /* try { // try from 007ce4a8 to 008ce4af has its CatchHandler @ 007cea48 */
      if (iVar10 == *(int *)(lVar7 + 0x4b24)) {
        iVar12 = iVar10 + 1;
                    /* try { // try from 007ce4b0 to 008ce59f has its CatchHandler @ 007cd0b4 */
        if (iVar10 == 0) goto LAB_007ce498;
LAB_007ce4b4:
        iVar2 = iVar10;
        if (iVar10 < 0) {
          iVar2 = iVar10 + 1;
        }
        iVar10 = iVar10 + (iVar2 >> 1);
        goto LAB_007ce4c0;
      }
    }
    piVar11 = (int *)(*(long *)(lVar7 + 0x4b28) + (long)iVar10 * 0x38);
    *(undefined8 *)(piVar11 + 1) = local_78;
    piVar11[6] = -1;
    piVar11[7] = iVar4;
    *piVar11 = param_3;
    piVar11[3] = local_70;
    *(undefined8 *)(piVar11 + 4) = uVar13;
    piVar11[8] = iVar5;
    *(undefined8 *)(piVar11 + 9) = local_80;
    *(undefined8 *)(piVar11 + 0xb) = uVar14;
    piVar11[0xd] = 0;
    *piVar1 = *piVar1 + 1;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_007ce56c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ce570 | FUN_007ce570 */

float FUN_007ce570(void)

{
  long lVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar5 = DAT_00993190;
  lVar6 = *(long *)(DAT_00993190 + 0x4b60);
                    /* try { // try from 007ce5a0 to 008ce5b7 has its CatchHandler @ 007ce968 */
  bVar4 = false;
  if (*(int *)(DAT_00993190 + 0x40ac) == 0) {
LAB_007ce5b8:
    bVar3 = bVar4;
    if (*(char *)(DAT_00993190 + 0x4bba) != '\0') goto LAB_007ce5c0;
LAB_007ce5d4:
                    /* try { // try from 007ce5d4 to 008ce5db has its CatchHandler @ 007ce958 */
    bVar4 = bVar3;
    if (*(char *)(DAT_00993190 + 0x4bbb) != '\0' && lVar6 != 0) {
      bVar4 = true;
    }
    if (!bVar4) goto LAB_007ce6e4;
    if (bVar3) goto LAB_007ce5ec;
    lVar1 = lVar6 + (ulong)*(uint *)(DAT_00993190 + 0x4b70) * 0x10;
    fVar10 = (float)*(undefined8 *)(lVar6 + 0x128);
    fVar8 = fVar10 + (float)*(undefined8 *)(lVar1 + 0x3c8);
    fVar10 = fVar10 + (float)*(undefined8 *)(lVar1 + 0x3d0);
    if (*(int *)(lVar6 + 0x278) == *(int *)(DAT_00993190 + 0x3f88)) goto LAB_007ce648;
  }
  else {
    if (*(char *)(DAT_00993190 + 0x40be) != '\0') {
      bVar4 = *(int *)(DAT_00993190 + 0x40ac) == *(int *)(DAT_00993190 + 0x49f8);
      goto LAB_007ce5b8;
    }
    bVar4 = false;
    bVar3 = false;
    if (*(char *)(DAT_00993190 + 0x4bba) == '\0') goto LAB_007ce5d4;
LAB_007ce5c0:
    if (!bVar4) {
LAB_007ce6e4:
      fVar8 = *(float *)(DAT_00993190 + 0xf8);
      bVar4 = true;
      bVar3 = false;
      if (-256000.0 <= *(float *)(DAT_00993190 + 0xfc)) {
        bVar4 = false;
        bVar3 = true;
        if (!NAN(fVar8)) {
          bVar4 = fVar8 < -256000.0;
          bVar3 = false;
        }
      }
      pfVar2 = (float *)(DAT_00993190 + 0xf8);
      if (bVar4 != bVar3) {
        pfVar2 = (float *)(DAT_00993190 + 0x4f20);
      }
      return *pfVar2 + 1.0;
    }
LAB_007ce5ec:
    fVar10 = (float)*(undefined8 *)(DAT_00993190 + 0x4a1c);
    fVar8 = (float)*(undefined8 *)(DAT_00993190 + 0x4a14);
    if (*(int *)(lVar6 + 0x278) == *(int *)(DAT_00993190 + 0x3f88)) goto LAB_007ce648;
  }
  if ((*(float *)(lVar6 + 0xa8) != 3.4028235e+38) || (*(float *)(lVar6 + 0xac) != 3.4028235e+38)) {
                    /* try { // try from 007ce624 to 008ce62f has its CatchHandler @ 007ce960 */
    fVar7 = (float)FUN_007ca364(lVar6);
                    /* try { // try from 007ce638 to 008ce63f has its CatchHandler @ 007ce948 */
    fVar7 = (float)*(undefined8 *)(lVar6 + 0x98) - fVar7;
    fVar8 = fVar8 + fVar7;
    fVar10 = fVar10 + fVar7;
  }
LAB_007ce648:
  fVar7 = *(float *)(lVar5 + 0x3924) * 4.0;
  lVar5 = **(long **)(lVar5 + 0x4b58);
  fVar9 = *(float *)(lVar5 + 8);
                    /* try { // try from 007ce67c to 008ce683 has its CatchHandler @ 007cea48 */
  if (fVar10 - fVar8 <= fVar7) {
    fVar7 = fVar10 - fVar8;
  }
                    /* try { // try from 007ce684 to 008ce723 has its CatchHandler @ 007ce964 */
  fVar8 = fVar8 + fVar7;
  fVar10 = fVar9 + *(float *)(lVar5 + 0x10);
  if (fVar8 <= fVar10) {
    fVar10 = fVar8;
  }
  if (fVar9 <= fVar8) {
    fVar9 = fVar10;
  }
  return (float)(int)fVar9;
}


/* ELF VA 0x006ce750 | FUN_007ce750 */

void FUN_007ce750(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  lVar4 = DAT_00993190;
                    /* try { // try from 007ce768 to 008ce76f has its CatchHandler @ 007ce944 */
  piVar1 = (int *)(DAT_00993190 + 0x4b20);
  if ((*(byte *)(DAT_00993190 + 0x6084) >> 2 & 1) != 0) {
    FUN_007b2504("[popup] ClosePopupToLevel(%d), restore_under=%d\n",param_1,param_2 & 1);
  }
  lVar6 = *(long *)(lVar4 + 0x4b28) + (long)param_1 * 0x38;
  iVar5 = *(int *)(lVar4 + 0x4b24);
  lVar3 = *(long *)(lVar6 + 8);
  lVar6 = *(long *)(lVar6 + 0x10);
  if (iVar5 < param_1) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar2 = iVar5;
      if (iVar5 < 0) {
        iVar2 = iVar5 + 1;
      }
      iVar5 = iVar5 + (iVar2 >> 1);
    }
    if (iVar5 <= param_1) {
      iVar5 = param_1;
    }
    FUN_007d60d0(piVar1,iVar5);
  }
  *piVar1 = param_1;
  if (((param_2 & 1) != 0) && (lVar3 != 0)) {
    if ((*(byte *)(lVar3 + 0x17) >> 4 & 1) != 0) {
      lVar6 = *(long *)(lVar3 + 0x380);
    }
    if (lVar6 != 0) {
      if (*(char *)(lVar6 + 0xcb) != '\0') {
                    /* try { // try from 007ce814 to 008ce85f has its CatchHandler @ 007ce940 */
        FUN_007bb9ec(lVar6,*(int *)(lVar4 + 0x4b70) == 0);
        return;
      }
                    /* try { // try from 007ce888 to 008ce8c3 has its CatchHandler @ 007ce994 */
      FUN_007c1e24(lVar3,0);
      return;
    }
                    /* try { // try from 007ce860 to 008ce86f has its CatchHandler @ 007cd0b4 */
                    /* try { // try from 007ce870 to 008ce883 has its CatchHandler @ 007ce9bc */
    FUN_007bb9ec(0,*(int *)(lVar4 + 0x4b70) == 0);
    return;
  }
  return;
}


/* ELF VA 0x006ce898 | FUN_007ce898 */

void FUN_007ce898(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  lVar2 = DAT_00993190;
  iVar1 = *(int *)(DAT_00993190 + 0x4b30);
  uVar3 = (ulong)(iVar1 - 1);
                    /* try { // try from 007ce8c4 to 008ce8d3 has its CatchHandler @ 007cd0b4 */
                    /* try { // try from 007ce8d4 to 008ce8e3 has its CatchHandler @ 007ce97c */
  if (((0 < iVar1) && (iVar1 <= *(int *)(DAT_00993190 + 0x4b20))) &&
     (lVar4 = *(long *)(DAT_00993190 + 0x4b28), uVar5 = uVar3,
     *(int *)(*(long *)(DAT_00993190 + 0x4b38) + uVar3 * 0x38) == *(int *)(lVar4 + uVar3 * 0x38))) {
                    /* try { // try from 007ce8f8 to 008ce90f has its CatchHandler @ 007ce95c */
    while (uVar7 = uVar5, uVar5 = (ulong)((int)uVar7 - 1), 0 < (int)uVar7) {
      lVar6 = *(long *)(lVar4 + uVar7 * 0x38 + 8);
                    /* try { // try from 007ce924 to 008ce93f has its CatchHandler @ 007ce9ec */
      if (((lVar6 == 0) || ((*(byte *)(lVar6 + 0x17) >> 4 & 1) == 0)) ||
         ((lVar6 = *(long *)(lVar4 + uVar5 * 0x38 + 8), lVar6 == 0 ||
          ((*(byte *)(lVar6 + 0x15) >> 2 & 1) != 0)))) goto LAB_007ce930;
    }
    uVar7 = 0;
LAB_007ce930:
    if ((*(byte *)(DAT_00993190 + 0x6084) >> 2 & 1) != 0) {
                    /* catch() { ... } // from try @ 007ce814 with catch @ 007ce940
                       try { // try from 007ce940 to 008ceaaf has its CatchHandler @ 007cd0b4 */
                    /* catch() { ... } // from try @ 007ce768 with catch @ 007ce944 */
                    /* catch() { ... } // from try @ 007ce638 with catch @ 007ce948 */
      FUN_007b2504("[popup] CloseCurrentPopup %d -> %d\n",uVar3,uVar7);
    }
                    /* catch() { ... } // from try @ 007ce5d4 with catch @ 007ce958 */
    FUN_007ce750(uVar7,1);
                    /* catch() { ... } // from try @ 007ce8f8 with catch @ 007ce95c */
                    /* catch() { ... } // from try @ 007ce5c4 with catch @ 007ce960
                       catch() { ... } // from try @ 007ce624 with catch @ 007ce960 */
    if (*(long *)(lVar2 + 0x4b60) != 0) {
                    /* catch() { ... } // from try @ 007ce684 with catch @ 007ce964 */
      *(undefined1 *)(*(long *)(lVar2 + 0x4b60) + 0x179) = 1;
    }
  }
                    /* catch() { ... } // from try @ 007ce5a0 with catch @ 007ce968 */
  return;
}


/* ELF VA 0x006ce978 | FUN_007ce978 */

uint FUN_007ce978(int param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_4c [20];
  long local_38;
  
                    /* catch() { ... } // from try @ 007ce8d4 with catch @ 007ce97c */
                    /* catch() { ... } // from try @ 007ce0d4 with catch @ 007ce990 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 007ce888 with catch @ 007ce994 */
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 007ce870 with catch @ 007ce9bc */
                    /* catch() { ... } // from try @ 007cdbac with catch @ 007ce9d0 */
  if ((*(int *)(DAT_00993190 + 0x4b30) < *(int *)(DAT_00993190 + 0x4b20)) &&
     (*(int *)(*(long *)(DAT_00993190 + 0x4b28) + (long)*(int *)(DAT_00993190 + 0x4b30) * 0x38) ==
      param_1)) {
    if ((param_2 >> 0x1c & 1) == 0) {
      pcVar5 = "##Popup_%08x";
    }
    else {
                    /* catch() { ... } // from try @ 007cdb90 with catch @ 007cea20
                       catch() { ... } // from try @ 007cdd10 with catch @ 007cea20 */
      param_1 = *(int *)(DAT_00993190 + 0x5e5c);
                    /* catch() { ... } // from try @ 007ce3ec with catch @ 007cea24 */
      pcVar5 = "##Menu_%02d";
    }
    FUN_007b2cf4(auStack_4c,0x14,pcVar5,param_1);
                    /* catch() { ... } // from try @ 007cd914 with catch @ 007cea40 */
    uVar4 = FUN_007c1f04(auStack_4c,0,param_2 | 0x4000000);
    lVar3 = DAT_00993190;
                    /* catch() { ... } // from try @ 007cd110 with catch @ 007cea48
                       catch() { ... } // from try @ 007cda6c with catch @ 007cea48
                       catch() { ... } // from try @ 007cde64 with catch @ 007cea48
                       catch() { ... } // from try @ 007ce25c with catch @ 007cea48
                       catch() { ... } // from try @ 007ce330 with catch @ 007cea48
                       catch() { ... } // from try @ 007ce4a8 with catch @ 007cea48
                       catch() { ... } // from try @ 007ce67c with catch @ 007cea48 */
    if ((uVar4 & 1) == 0) {
                    /* catch() { ... } // from try @ 007cd440 with catch @ 007cea54 */
      plVar1 = (long *)(DAT_00993190 + 0x4040);
                    /* catch() { ... } // from try @ 007cd700 with catch @ 007cea5c */
      if (((*(long *)(DAT_00993190 + 0x4b60) == *plVar1) &&
          (*(char *)(DAT_00993190 + 0x4bf9) != '\0')) && (*(int *)(DAT_00993190 + 0x4b70) == 0)) {
        *(uint *)(DAT_00993190 + 0x4bfc) = *(uint *)(DAT_00993190 + 0x4bfc) & 0xfffffff0 | 2;
      }
      if ((*(byte *)(*plVar1 + 0x17) & 1) != 0) {
                    /* catch() { ... } // from try @ 007cd248 with catch @ 007cea70 */
        *(undefined1 *)(lVar3 + 0x3f96) = 1;
      }
      FUN_007c6f78();
      *(undefined1 *)(lVar3 + 0x3f96) = 0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 007cdefc with catch @ 007ce9ec
                       catch() { ... } // from try @ 007cdf90 with catch @ 007ce9ec
                       catch() { ... } // from try @ 007ce924 with catch @ 007ce9ec */
    uVar4 = 0;
    *(undefined4 *)(DAT_00993190 + 0x4a48) = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007ceab0 to 008ceab7 has its CatchHandler @ 007ceaf8 */
  __stack_chk_fail();
}


/* ELF VA 0x006ceab4 | FUN_007ceab4 */

void FUN_007ceab4(void)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 007ceab8 to 008ceabf has its CatchHandler @ 007ceae0 */
  lVar2 = DAT_00993190;
                    /* try { // try from 007cead0 to 008cead3 has its CatchHandler @ 007cead8 */
  plVar1 = (long *)(DAT_00993190 + 0x4040);
                    /* catch() { ... } // from try @ 007cead0 with catch @ 007cead8 */
  if (((*(long *)(DAT_00993190 + 0x4b60) == *plVar1) && (*(char *)(DAT_00993190 + 0x4bf9) != '\0'))
     && (*(int *)(DAT_00993190 + 0x4b70) == 0)) {
                    /* catch() { ... } // from try @ 007ceafc with catch @ 007ceb2c */
    *(uint *)(DAT_00993190 + 0x4bfc) = *(uint *)(DAT_00993190 + 0x4bfc) & 0xfffffff0 | 2;
                    /* try { // try from 007ceb30 to 008ceb77 has its CatchHandler @ 007ceb30
                       catch() { ... } // from try @ 007ceb30 with catch @ 007ceb30
                       catch() { ... } // from try @ 007cec10 with catch @ 007ceb30
                       catch() { ... } // from try @ 007ced18 with catch @ 007ceb30 */
  }
                    /* catch() { ... } // from try @ 007ceab8 with catch @ 007ceae0 */
  if ((*(byte *)(*plVar1 + 0x17) & 1) != 0) {
    *(undefined1 *)(lVar2 + 0x3f96) = 1;
  }
  FUN_007c6f78();
  *(undefined1 *)(lVar2 + 0x3f96) = 0;
                    /* catch() { ... } // from try @ 007ceab0 with catch @ 007ceaf8 */
                    /* try { // try from 007ceafc to 008ceaff has its CatchHandler @ 007ceb2c */
                    /* try { // try from 007ceb00 to 008ceb2f has its CatchHandler @ 007cd0b4 */
  return;
}


/* ELF VA 0x006ceb34 | FUN_007ceb34 */

undefined8 FUN_007ceb34(byte *param_1,uint param_2)

{
  undefined8 uVar1;
  long *plVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (*(int *)(DAT_00993190 + 0x4b20) <= *(int *)(DAT_00993190 + 0x4b30)) {
    *(undefined4 *)(DAT_00993190 + 0x4a48) = 0;
    return 0;
  }
  plVar2 = *(long **)(DAT_00993190 + 0x4040);
                    /* try { // try from 007ceb78 to 008ceb83 has its CatchHandler @ 007ced20 */
  uVar8 = *(uint *)(plVar2[0x22] + (long)(int)plVar2[0x21] * 4 + -4);
  if (*param_1 != 0) {
    pbVar3 = param_1 + 2;
    uVar4 = (uint)*param_1;
    uVar6 = ~uVar8;
    do {
      uVar7 = (uint)pbVar3[-1];
      uVar5 = uVar6;
      if (((uVar4 == 0x23) && (uVar7 == 0x23)) && (uVar5 = ~uVar8, *pbVar3 != 0x23)) {
        uVar5 = uVar6;
      }
      pbVar3 = pbVar3 + 1;
      uVar6 = *(uint *)(&DAT_001a4678 + (ulong)(uVar5 & 0xff ^ uVar4) * 4) ^ uVar5 >> 8;
                    /* try { // try from 007cebb8 to 008cebbf has its CatchHandler @ 007ceca8 */
      uVar4 = uVar7;
    } while (uVar7 != 0);
    uVar8 = ~uVar6;
  }
                    /* try { // try from 007cec08 to 008cec0f has its CatchHandler @ 007ceca4 */
  if (*(uint *)(*plVar2 + 0x4094) == uVar8) {
                    /* try { // try from 007cec10 to 008ceccb has its CatchHandler @ 007ceb30 */
    FUN_007cba24(uVar8,0xb,param_1,0);
  }
  uVar1 = FUN_007ce978(uVar8,param_2 | 0x141);
  return uVar1;
}


/* ELF VA 0x006cec40 | FUN_007cec40 */

undefined8 FUN_007cec40(byte *param_1,char *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar3 = DAT_00993190;
  plVar6 = *(long **)(DAT_00993190 + 0x4040);
  uVar12 = *(uint *)(plVar6[0x22] + (long)(int)plVar6[0x21] * 4 + -4);
  if (*param_1 != 0) {
    pbVar8 = param_1 + 2;
    uVar7 = (uint)*param_1;
    uVar10 = ~uVar12;
    do {
      uVar11 = (uint)pbVar8[-1];
      uVar9 = uVar10;
                    /* try { // try from 007ceccc to 008cecd3 has its CatchHandler @ 007ced10 */
                    /* try { // try from 007cecd4 to 008cecdb has its CatchHandler @ 007cecf8 */
      if (((uVar7 == 0x23) && (uVar11 == 0x23)) && (uVar9 = ~uVar12, *pbVar8 != 0x23)) {
        uVar9 = uVar10;
      }
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cec08 with catch @ 007ceca4
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007cebb8 with catch @ 007ceca8
                        */
      pbVar8 = pbVar8 + 1;
      uVar10 = *(uint *)(&DAT_001a4678 + (ulong)(uVar9 & 0xff ^ uVar7) * 4) ^ uVar9 >> 8;
      uVar7 = uVar11;
    } while (uVar11 != 0);
    uVar12 = ~uVar10;
  }
                    /* try { // try from 007cecec to 008cecef has its CatchHandler @ 007cecf4 */
  pbVar8 = (byte *)(DAT_00993190 + 0x4a48);
                    /* catch() { ... } // from try @ 007cecec with catch @ 007cecf4 */
                    /* catch() { ... } // from try @ 007cecd4 with catch @ 007cecf8 */
  if (*(uint *)(*plVar6 + 0x4094) == uVar12) {
                    /* catch() { ... } // from try @ 007ceccc with catch @ 007ced10 */
    FUN_007cba24(uVar12,0xb,param_1,0);
                    /* try { // try from 007ced14 to 008ced17 has its CatchHandler @ 007ced1c */
  }
                    /* try { // try from 007ced18 to 008ced4b has its CatchHandler @ 007ceb30 */
  lVar4 = DAT_00993190;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 007ced14 with catch @ 007ced1c
                        */
  puVar1 = (uint *)(DAT_00993190 + 0x4a48);
                    /* catch() { ... } // from try @ 007ceb78 with catch @ 007ced20 */
  if ((*(int *)(DAT_00993190 + 0x4b30) < *(int *)(DAT_00993190 + 0x4b20)) &&
     (*(uint *)(*(long *)(DAT_00993190 + 0x4b28) + (long)*(int *)(DAT_00993190 + 0x4b30) * 0x38) ==
      uVar12)) {
                    /* try { // try from 007ced4c to 008ced7f has its CatchHandler @ 007ced4c
                       catch() { ... } // from try @ 007ced4c with catch @ 007ced4c
                       catch() { ... } // from try @ 007cede8 with catch @ 007ced4c */
    if ((*pbVar8 & 1) == 0) {
      uVar13 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 8);
      uVar14 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 0x10);
      uVar12 = *puVar1;
      *(undefined8 *)(DAT_00993190 + 0x4a60) = 0x3f0000003f000000;
      *(ulong *)(lVar4 + 0x4a58) =
           CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar14 >> 0x20) * 0.5,
                    (float)uVar13 + (float)uVar14 * 0.5);
      *puVar1 = uVar12 | 1;
      *(undefined4 *)(lVar4 + 0x4a4c) = 4;
    }
                    /* try { // try from 007ced80 to 008cede7 has its CatchHandler @ 007cee68 */
    uVar5 = FUN_007c1f04(param_1,param_2,param_3 | 0xc000020);
    lVar4 = DAT_00993190;
    if ((uVar5 & 1) == 0) {
      plVar6 = (long *)(DAT_00993190 + 0x4040);
      if (((*(long *)(DAT_00993190 + 0x4b60) == *plVar6) &&
          (*(char *)(DAT_00993190 + 0x4bf9) != '\0')) && (*(int *)(DAT_00993190 + 0x4b70) == 0)) {
        *(uint *)(DAT_00993190 + 0x4bfc) = *(uint *)(DAT_00993190 + 0x4bfc) & 0xfffffff0 | 2;
      }
      if ((*(byte *)(*plVar6 + 0x17) & 1) != 0) {
        *(undefined1 *)(lVar4 + 0x3f96) = 1;
      }
      FUN_007c6f78();
      *(undefined1 *)(lVar4 + 0x3f96) = 0;
      return 0;
    }
    if ((param_2 == (char *)0x0) || (*param_2 != '\0')) {
      return 1;
    }
                    /* catch() { ... } // from try @ 007ced80 with catch @ 007cee68 */
    plVar6 = (long *)(DAT_00993190 + 0x4040);
    if (((*(long *)(DAT_00993190 + 0x4b60) == *plVar6) && (*(char *)(DAT_00993190 + 0x4bf9) != '\0')
        ) && (*(int *)(DAT_00993190 + 0x4b70) == 0)) {
      *(uint *)(DAT_00993190 + 0x4bfc) = *(uint *)(DAT_00993190 + 0x4bfc) & 0xfffffff0 | 2;
    }
                    /* try { // try from 007cee80 to 008ceeaf has its CatchHandler @ 007cee80
                       catch() { ... } // from try @ 007cee80 with catch @ 007cee80
                       catch() { ... } // from try @ 007cef10 with catch @ 007cee80 */
    if ((*(byte *)(*plVar6 + 0x17) & 1) != 0) {
      *(undefined1 *)(lVar4 + 0x3f96) = 1;
    }
    FUN_007c6f78();
    uVar2 = *(undefined4 *)(lVar3 + 0x4b30);
    *(undefined1 *)(lVar4 + 0x3f96) = 0;
    FUN_007ce750(uVar2,1);
  }
  else {
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      *param_2 = '\0';
                    /* try { // try from 007cede8 to 008cee7f has its CatchHandler @ 007ced4c */
      return 0;
    }
  }
                    /* try { // try from 007ceeb0 to 008cef0f has its CatchHandler @ 007cef74 */
  return 0;
}


/* ELF VA 0x006ceeec | FUN_007ceeec */

void FUN_007ceeec(byte *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  
  lVar2 = DAT_00993190;
  uVar1 = param_2 & 0x1f;
                    /* try { // try from 007cef10 to 008cef8b has its CatchHandler @ 007cee80 */
  if ((*(char *)(DAT_00993190 + (ulong)uVar1 + 0x2b36) != '\0') &&
     (((plVar9 = *(long **)(DAT_00993190 + 0x4040), 10 < uVar1 ||
       (*(char *)(DAT_00993190 + (ulong)(uVar1 + 0x8f) * 0xc + 0x4124) == '\0')) &&
      (uVar3 = FUN_007bab90(0x20), (uVar3 & 1) != 0)))) {
    if (param_1 == (byte *)0x0) {
      FUN_007ce36c(*(undefined4 *)(lVar2 + 0x49f8),param_2);
      return;
    }
    uVar1 = *(uint *)(plVar9[0x22] + (long)(int)plVar9[0x21] * 4 + -4);
    if (*param_1 != 0) {
                    /* catch() { ... } // from try @ 007ceeb0 with catch @ 007cef74 */
      pbVar4 = param_1 + 2;
      uVar5 = (uint)*param_1;
      uVar7 = ~uVar1;
      do {
        uVar8 = (uint)pbVar4[-1];
        uVar6 = uVar7;
        if (((uVar5 == 0x23) && (uVar8 == 0x23)) && (uVar6 = ~uVar1, *pbVar4 != 0x23)) {
          uVar6 = uVar7;
        }
                    /* try { // try from 007cef8c to 008cf063 has its CatchHandler @ 007cef8c
                       catch() { ... } // from try @ 007cef8c with catch @ 007cef8c
                       catch() { ... } // from try @ 007cf06c with catch @ 007cef8c */
        pbVar4 = pbVar4 + 1;
        uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar6 & 0xff ^ uVar5) * 4) ^ uVar6 >> 8;
        uVar5 = uVar8;
      } while (uVar8 != 0);
      uVar1 = ~uVar7;
    }
    if (*(uint *)(*plVar9 + 0x4094) == uVar1) {
      FUN_007cba24(uVar1,0xb,param_1,0);
    }
    FUN_007ce36c(uVar1,param_2);
    return;
  }
  return;
}


/* ELF VA 0x006cf044 | FUN_007cf044 */

/* WARNING: Removing unreachable block (ram,0x007cf338) */

float FUN_007cf044(float *param_1,float *param_2,uint *param_3,float *param_4,float *param_5,
                  uint param_6)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar16 = param_4[2];
  fVar15 = param_4[3];
  fVar13 = *param_2;
  fVar12 = param_2[1];
  fVar17 = *param_1;
  fVar11 = *param_4;
  fVar10 = param_4[1];
                    /* try { // try from 007cf064 to 008cf06b has its CatchHandler @ 007cf090 */
  fVar20 = fVar16 - fVar13;
  if (fVar17 <= fVar16 - fVar13) {
    fVar20 = fVar17;
  }
  fVar14 = fVar11;
                    /* try { // try from 007cf06c to 008cf0a7 has its CatchHandler @ 007cef8c */
  if (fVar11 <= fVar17) {
    fVar14 = fVar20;
  }
  if (param_6 == 1) {
    fVar20 = param_5[3];
                    /* catch() { ... } // from try @ 007cf064 with catch @ 007cf090 */
    uVar3 = *param_3;
    fVar18 = param_5[2] - fVar13;
    fVar22 = *param_5;
    puVar2 = &DAT_0015ffe0;
    if (uVar3 != 0xffffffff) {
      puVar2 = param_3;
    }
                    /* try { // try from 007cf0a8 to 008cf13f has its CatchHandler @ 007cf0a8
                       catch() { ... } // from try @ 007cf0a8 with catch @ 007cf0a8
                       catch() { ... } // from try @ 007cf278 with catch @ 007cf0a8 */
    fVar19 = param_5[1] - fVar12;
    uVar8 = *puVar2;
    if ((int)uVar8 < 2) {
      fVar23 = fVar20;
      fVar9 = fVar18;
      if (uVar8 != 0) {
        fVar23 = 0.0;
        fVar21 = fVar22;
        fVar9 = 0.0;
        if (uVar8 == 1) goto LAB_007cf104;
      }
    }
    else {
      fVar21 = fVar18;
      if (uVar8 == 2) {
LAB_007cf104:
        fVar23 = fVar19;
        fVar9 = fVar21;
      }
      else {
        fVar23 = 0.0;
        fVar9 = 0.0;
        if (uVar8 == 3) {
          fVar23 = fVar20;
          fVar9 = fVar22;
        }
      }
    }
    if ((((fVar11 <= fVar9) && (fVar10 <= fVar23)) && (fVar13 + fVar9 <= fVar16)) &&
       (fVar12 + fVar23 <= fVar15)) {
LAB_007cf130:
      *param_3 = uVar8;
      return fVar9;
    }
                    /* try { // try from 007cf140 to 008cf14f has its CatchHandler @ 007cf294 */
    uVar8 = (&DAT_0015ffe0)[uVar3 == 0xffffffff];
    if (uVar8 != uVar3) {
      fVar21 = fVar20;
      if ((int)uVar8 < 2) {
        fVar9 = fVar18;
        if (uVar8 != 0) {
          fVar21 = 0.0;
          fVar9 = 0.0;
          if (uVar8 == 1) {
            fVar21 = fVar19;
            fVar9 = fVar22;
          }
        }
      }
      else {
        fVar9 = fVar22;
        if ((uVar8 != 3) && (fVar21 = 0.0, fVar9 = 0.0, uVar8 == 2)) {
          fVar21 = fVar19;
          fVar9 = fVar18;
        }
      }
                    /* try { // try from 007cf50c to 008cf51b has its CatchHandler @ 007cf540 */
                    /* try { // try from 007cf51c to 008cf56b has its CatchHandler @ 007cf494 */
      if (((fVar11 <= fVar9) && (fVar10 <= fVar21)) &&
         ((fVar13 + fVar9 <= fVar16 && (fVar12 + fVar21 <= fVar15)))) goto LAB_007cf130;
    }
    lVar1 = 8;
    if (uVar3 != 0xffffffff) {
      lVar1 = 4;
    }
    uVar8 = *(uint *)((long)&DAT_0015ffe0 + lVar1);
    if (uVar8 != uVar3) {
      fVar21 = fVar20;
      if ((int)uVar8 < 2) {
        fVar9 = fVar18;
        if (uVar8 != 0) {
          fVar21 = 0.0;
          fVar9 = 0.0;
          if (uVar8 == 1) {
            fVar21 = fVar19;
            fVar9 = fVar22;
          }
        }
      }
      else {
        fVar9 = fVar22;
        if ((uVar8 != 3) && (fVar21 = 0.0, fVar9 = 0.0, uVar8 == 2)) {
          fVar21 = fVar19;
          fVar9 = fVar18;
        }
      }
                    /* catch() { ... } // from try @ 007cf50c with catch @ 007cf540 */
      if ((((fVar11 <= fVar9) && (fVar10 <= fVar21)) && (fVar13 + fVar9 <= fVar16)) &&
         (fVar12 + fVar21 <= fVar15)) goto LAB_007cf130;
    }
    lVar1 = 0xc;
    if (uVar3 != 0xffffffff) {
      lVar1 = 8;
    }
    uVar8 = *(uint *)((long)&DAT_0015ffe0 + lVar1);
    if (uVar8 != uVar3) {
      if ((int)uVar8 < 2) {
        fVar9 = fVar18;
        if (uVar8 != 0) {
          fVar20 = 0.0;
          fVar9 = 0.0;
          if (uVar8 == 1) {
            fVar20 = fVar19;
            fVar9 = fVar22;
          }
        }
      }
      else {
        fVar9 = fVar22;
        if ((uVar8 != 3) && (fVar20 = 0.0, fVar9 = 0.0, uVar8 == 2)) {
          fVar20 = fVar19;
          fVar9 = fVar18;
        }
      }
      if (((fVar11 <= fVar9) && (fVar10 <= fVar20)) &&
         ((fVar13 + fVar9 <= fVar16 && (fVar12 + fVar20 <= fVar15)))) goto LAB_007cf130;
    }
    if (((((uVar3 != 0xffffffff) && (uVar3 != 2)) && (fVar11 <= fVar18)) &&
        ((fVar10 <= fVar19 && (fVar13 + fVar18 <= fVar16)))) && (fVar12 + fVar19 <= fVar15)) {
      *param_3 = 2;
      return fVar18;
    }
  }
  if ((param_6 | 2) != 2) goto LAB_007cf33c;
  uVar3 = *param_3;
  fVar19 = *param_5;
  fVar22 = param_5[1];
  bVar4 = uVar3 != 0xffffffff;
  fVar20 = param_5[2];
  fVar18 = param_5[3];
  puVar2 = param_3;
  if (!bVar4) {
    puVar2 = &DAT_001a4f6c;
  }
                    /* try { // try from 007cf1bc to 008cf277 has its CatchHandler @ 007cf27c */
  uVar8 = *puVar2;
  bVar5 = uVar8 == 0;
  fVar21 = fVar19;
  if (!bVar5) {
    fVar21 = fVar16;
  }
  bVar6 = uVar8 == 1;
  fVar23 = fVar20;
  if (!bVar6) {
    fVar23 = fVar11;
  }
  if (fVar13 <= fVar21 - fVar23 || 1 < uVar8) {
    bVar7 = uVar8 == 2;
    fVar21 = fVar22;
    if (!bVar7) {
      fVar21 = fVar15;
    }
    fVar23 = fVar18;
    if (uVar8 != 3) {
      fVar23 = fVar10;
    }
    if ((fVar21 - fVar23 < fVar12) && ((uVar8 & 0xfffffffe) == 2)) goto LAB_007cf21c;
    goto joined_r0x007cf5a8;
  }
LAB_007cf21c:
  uVar8 = (&DAT_001a4f6c)[uVar3 == 0xffffffff];
  if (uVar8 != uVar3) {
    fVar21 = fVar20;
    if (uVar3 == 0xffffffff) {
      fVar21 = fVar11;
    }
    if ((fVar13 <= fVar16 - fVar21) || (uVar3 == 0xffffffff)) {
      bVar7 = false;
      fVar21 = fVar10;
      if (uVar3 == 0xffffffff) {
        fVar21 = fVar18;
      }
      if ((fVar12 <= fVar15 - fVar21) || (uVar3 != 0xffffffff)) {
        bVar5 = false;
        bVar6 = bVar4;
        goto joined_r0x007cf5a8;
      }
    }
  }
                    /* try { // try from 007cf278 to 008cf2ab has its CatchHandler @ 007cf0a8 */
  lVar1 = 4;
  if (uVar3 == 0xffffffff) {
    lVar1 = 8;
  }
                    /* catch() { ... } // from try @ 007cf1bc with catch @ 007cf27c */
  uVar8 = *(uint *)((long)&DAT_001a4f6c + lVar1);
  if (uVar8 != uVar3) {
    bVar7 = uVar3 == 0xffffffff;
    fVar21 = fVar15;
    if (bVar7) {
      fVar18 = fVar10;
      fVar21 = fVar22;
    }
                    /* catch() { ... } // from try @ 007cf140 with catch @ 007cf294 */
    if (fVar12 <= fVar21 - fVar18) {
      bVar6 = false;
      goto LAB_007cf5ac;
    }
  }
                    /* catch() { ... } // from try @ 007cf340 with catch @ 007cf2ac */
  lVar1 = 8;
  if (uVar3 == 0xffffffff) {
    lVar1 = 0xc;
  }
  uVar8 = *(uint *)((long)&DAT_001a4f6c + lVar1);
  if (uVar8 != uVar3) {
    fVar18 = fVar16;
    if (uVar3 == 0xffffffff) {
      fVar18 = fVar19;
    }
    if ((fVar13 <= fVar18 - fVar11) || (uVar3 != 0xffffffff)) {
      bVar5 = uVar3 == 0xffffffff;
      if (bVar5) {
        fVar22 = fVar15;
      }
      bVar7 = bVar4;
      if (fVar12 <= fVar22 - fVar10) {
        bVar6 = false;
      }
      else {
        bVar6 = false;
        if (uVar3 != 0xffffffff) goto LAB_007cf308;
      }
joined_r0x007cf5a8:
      if (!bVar5) {
LAB_007cf5ac:
        if (bVar6) {
          *param_3 = uVar8;
          if (fVar20 < fVar11) {
            fVar20 = fVar11;
          }
          return fVar20;
        }
        if (bVar7) {
          *param_3 = uVar8;
          if (fVar14 < fVar11) {
            fVar14 = fVar11;
          }
          return fVar14;
        }
        *param_3 = uVar8;
        if (fVar14 < fVar11) {
          fVar14 = fVar11;
        }
        return fVar14;
      }
      goto LAB_007cf48c;
    }
  }
LAB_007cf308:
  if (((uVar3 == 0xffffffff) || (uVar3 == 0)) || (fVar19 - fVar11 < fVar13)) {
LAB_007cf33c:
                    /* try { // try from 007cf340 to 008cf38f has its CatchHandler @ 007cf2ac */
    *param_3 = 0xffffffff;
    if (param_6 == 2) {
      return fVar17 + 2.0;
    }
                    /* catch() { ... } // from try @ 007cf330 with catch @ 007cf364 */
    fVar20 = fVar13 + *param_1;
    if (fVar16 <= fVar13 + *param_1) {
      fVar20 = fVar16;
    }
    fVar10 = fVar20 - fVar13;
    if (fVar20 - fVar13 < fVar11) {
      fVar10 = fVar11;
    }
    return fVar10;
  }
  uVar8 = 0;
                    /* try { // try from 007cf330 to 008cf33f has its CatchHandler @ 007cf364 */
LAB_007cf48c:
                    /* catch() { ... } // from try @ 007cf51c with catch @ 007cf494 */
  *param_3 = uVar8;
  fVar20 = fVar19 - fVar13;
  if (fVar19 - fVar13 < fVar11) {
    fVar20 = fVar11;
  }
  return fVar20;
}


/* ELF VA 0x006cf60c | FUN_007cf60c */

void FUN_007cf60c(void)

{
  return;
}


/* ELF VA 0x006cf664 | FUN_007cf664 */

void FUN_007cf664(undefined4 param_1,uint param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar1 = DAT_00993190;
  *(undefined4 *)(DAT_00993190 + 0x4b68) = param_1;
  *(uint *)(lVar1 + 0x4b70) = param_2;
  FUN_007ca948(param_3);
  lVar2 = *(long *)(lVar1 + 0x4b60);
  lVar1 = lVar2 + (ulong)param_2 * 0x10;
                    /* try { // try from 007cf6b8 to 008cf72b has its CatchHandler @ 007cf6b8
                       catch() { ... } // from try @ 007cf6b8 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cf738 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cf880 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cf9bc with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cfa44 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cfb60 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cfccc with catch @ 007cf6b8
                       catch() { ... } // from try @ 007cfe30 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d009c with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d023c with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d02b0 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d0324 with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d035c with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d03bc with catch @ 007cf6b8
                       catch() { ... } // from try @ 007d0648 with catch @ 007cf6b8 */
  *(undefined4 *)(lVar2 + (ulong)param_2 * 4 + 0x3c0) = param_1;
  lVar2 = DAT_00993190;
  uVar3 = *param_4;
  *(undefined8 *)(lVar1 + 0x3d0) = param_4[1];
  *(undefined8 *)(lVar1 + 0x3c8) = uVar3;
  *(undefined8 *)
   (*(long *)(*(long *)(lVar2 + 0x4b60) + 0x3a8) + (ulong)*(uint *)(lVar2 + 0x4b70) * 8 + 1000) =
       0x7f7fffff7f7fffff;
  return;
}


/* ELF VA 0x006cf6fc | FUN_007cf6fc */

void FUN_007cf6fc(int param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  lVar6 = DAT_00993190;
                    /* try { // try from 007cf72c to 008cf737 has its CatchHandler @ 007d0658 */
  piVar1 = (int *)(DAT_00993190 + 0x49f8);
  puVar2 = (uint *)(DAT_00993190 + 0x40d0);
                    /* try { // try from 007cf738 to 008cf80b has its CatchHandler @ 007cf6b8 */
  if (*(long *)(DAT_00993190 + 0x4b60) != param_2) {
    if ((*(byte *)(DAT_00993190 + 0x6084) >> 1 & 1) != 0) {
      if (param_2 == 0) {
        pcVar8 = "<NULL>";
      }
      else {
        pcVar8 = *(char **)(param_2 + 8);
      }
      FUN_007b2504("[focus] SetNavWindow(\"%s\")\n",pcVar8);
    }
    lVar3 = DAT_00993190;
    *(undefined2 *)(lVar6 + 0x4bf8) = 0;
    cVar5 = *(char *)(lVar3 + 0x4bf9);
    *(long *)(lVar6 + 0x4b60) = param_2;
    *(undefined8 *)(lVar6 + 0x4bb0) = 0xffffffffffffffff;
    *(undefined1 *)(lVar6 + 0x4bbd) = 0;
    if (cVar5 == '\0') {
      bVar7 = *(char *)(lVar3 + 0x4bbd) != '\0';
    }
    else {
      bVar7 = true;
    }
    *(bool *)(lVar3 + 0x4bbc) = bVar7;
  }
  uVar4 = *(uint *)(param_2 + 0x170);
  *(int *)(lVar6 + 0x4b68) = param_1;
  *(uint *)(lVar6 + 0x4b70) = uVar4;
  FUN_007ca948(*(undefined4 *)(lVar6 + 0x49c0));
  *(int *)(param_2 + (ulong)uVar4 * 4 + 0x3c0) = param_1;
  if (*piVar1 == param_1) {
    uVar11 = *(undefined8 *)(lVar6 + 0x4a14);
    lVar3 = param_2 + (ulong)uVar4 * 0x10;
    fVar9 = (float)*(undefined8 *)(param_2 + 0x128);
    fVar10 = (float)((ulong)*(undefined8 *)(param_2 + 0x128) >> 0x20);
    *(ulong *)(lVar3 + 0x3d0) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x4a1c) >> 0x20) - fVar10,
                  (float)*(undefined8 *)(lVar6 + 0x4a1c) - fVar9);
    *(ulong *)(lVar3 + 0x3c8) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) - fVar10,(float)uVar11 - fVar9);
  }
  if ((*puVar2 & 0xfffffffe) == 2) {
    *(undefined1 *)(lVar6 + 0x4bbb) = 1;
  }
  else {
                    /* try { // try from 007cf80c to 008cf817 has its CatchHandler @ 007d01d0 */
    *(undefined1 *)(lVar6 + 0x4bba) = 1;
  }
                    /* try { // try from 007cf81c to 008cf827 has its CatchHandler @ 007d01cc */
                    /* try { // try from 007cf828 to 008cf837 has its CatchHandler @ 007d01b0 */
  *(undefined8 *)
   (*(long *)(*(long *)(DAT_00993190 + 0x4b60) + 0x3a8) +
    (ulong)*(uint *)(DAT_00993190 + 0x4b70) * 8 + 1000) = 0x7f7fffff7f7fffff;
  return;
}


/* ELF VA 0x006cf850 | FUN_007cf850 */

void FUN_007cf850(void)

{
  long lVar1;
  
  lVar1 = *(long *)(DAT_00993190 + 0x4040);
  if (*(long *)(DAT_00993190 + 0x4e48) != 0) {
    *(undefined1 *)(lVar1 + 0x178) = 0;
    return;
  }
                    /* try { // try from 007cf878 to 008cf87f has its CatchHandler @ 007d0198 */
  *(bool *)(lVar1 + 0x178) = *(long *)(lVar1 + 0x1c0) == 0;
                    /* try { // try from 007cf880 to 008cf95b has its CatchHandler @ 007cf6b8 */
  return;
}


/* ELF VA 0x006cf884 | FUN_007cf884 */

float FUN_007cf884(int param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  bVar3 = param_1 != 0;
  uVar5 = 0x27d;
  if (bVar3) {
    uVar5 = 0x27f;
  }
  uVar9 = 0x27e;
  if (bVar3) {
    uVar9 = 0x280;
  }
  uVar8 = 0x201;
  if (bVar3) {
    uVar8 = 0x203;
  }
  uVar10 = 0x202;
  if (bVar3) {
    uVar10 = 0x204;
  }
  bVar3 = *(int *)(DAT_00993190 + 0x4ba8) != 3;
  if (bVar3) {
    uVar9 = uVar10;
  }
  uVar11 = (ulong)uVar9;
  if (bVar3) {
    uVar5 = uVar8;
  }
  uVar4 = (ulong)uVar5;
  fVar12 = *(float *)(DAT_00993190 + 0x70) * 0.72;
  fVar13 = *(float *)(DAT_00993190 + 0x74) * 0.3;
  bVar3 = false;
  if (*(char *)(DAT_00993190 + uVar11 * 0x10 + 0x11c) == '\0') {
LAB_007cf9b4:
                    /* try { // try from 007cf9b4 to 008cf9bb has its CatchHandler @ 007d0184 */
    uVar5 = (uint)bVar3;
                    /* try { // try from 007cf9bc to 008cfa2f has its CatchHandler @ 007cf6b8 */
    cVar1 = *(char *)(DAT_00993190 + uVar4 * 0x10 + 0x11c);
joined_r0x007cf9c0:
    fVar14 = (float)(int)uVar5;
  }
  else {
    fVar14 = *(float *)(DAT_00993190 + uVar11 * 0x10 + 0x120);
    if (fVar14 == 0.0) {
      fVar14 = 1.0;
      cVar1 = *(char *)(DAT_00993190 + uVar4 * 0x10 + 0x11c);
    }
    else {
      fVar15 = fVar14 - *(float *)(DAT_00993190 + 0x18);
      if (fVar15 < fVar14) {
        if (fVar13 <= 0.0) {
          bVar3 = true;
          bVar2 = false;
          if (fVar15 < fVar12) {
            bVar3 = false;
            bVar2 = true;
            if (!NAN(fVar14) && !NAN(fVar12)) {
              bVar3 = fVar14 < fVar12;
              bVar2 = false;
            }
          }
          bVar3 = bVar3 == bVar2;
          goto LAB_007cf9b4;
        }
                    /* try { // try from 007cf95c to 008cf967 has its CatchHandler @ 007d019c */
        if (fVar12 <= fVar15) {
          iVar6 = (int)((fVar15 - fVar12) / fVar13);
        }
        else {
          iVar6 = -1;
        }
        if (fVar14 < fVar12) {
          uVar5 = -iVar6 - 1;
          cVar1 = *(char *)(DAT_00993190 + uVar4 * 0x10 + 0x11c);
          goto joined_r0x007cf9c0;
        }
        fVar14 = (float)((int)((fVar14 - fVar12) / fVar13) - iVar6);
        cVar1 = *(char *)(DAT_00993190 + uVar4 * 0x10 + 0x11c);
      }
      else {
        fVar14 = 0.0;
        cVar1 = *(char *)(DAT_00993190 + uVar4 * 0x10 + 0x11c);
      }
    }
  }
  if (cVar1 == '\0') {
LAB_007cfa88:
    uVar5 = 0;
    fVar14 = fVar14 - 0.0;
    goto joined_r0x007cfb00;
  }
  fVar15 = *(float *)(DAT_00993190 + uVar4 * 0x10 + 0x120);
  if (fVar15 == 0.0) {
    uVar5 = 1;
    fVar14 = fVar14 - 1.0;
    goto joined_r0x007cfb00;
  }
  fVar16 = fVar15 - *(float *)(DAT_00993190 + 0x18);
  if (fVar15 <= fVar16) goto LAB_007cfa88;
  if (fVar13 <= 0.0) {
    bVar3 = true;
    bVar2 = false;
    if (fVar16 < fVar12) {
      bVar3 = false;
      bVar2 = true;
      if (!NAN(fVar15) && !NAN(fVar12)) {
        bVar3 = fVar15 < fVar12;
        bVar2 = false;
      }
    }
                    /* try { // try from 007cfa44 to 008cfb07 has its CatchHandler @ 007cf6b8 */
    uVar5 = (uint)(bVar3 == bVar2);
    fVar14 = fVar14 - (float)(bVar3 == bVar2);
    goto joined_r0x007cfb00;
  }
  if (fVar12 <= fVar16) {
    iVar6 = (int)((fVar16 - fVar12) / fVar13);
    if (fVar15 < fVar12) goto LAB_007cfaec;
LAB_007cfa2c:
                    /* try { // try from 007cfa30 to 008cfa43 has its CatchHandler @ 007d01e4 */
    iVar7 = (int)((fVar15 - fVar12) / fVar13);
  }
  else {
    iVar6 = -1;
    if (fVar12 <= fVar15) goto LAB_007cfa2c;
LAB_007cfaec:
    iVar7 = -1;
  }
  uVar5 = iVar7 - iVar6;
  fVar14 = fVar14 - (float)(int)uVar5;
joined_r0x007cfb00:
  if ((fVar14 != 0.0) && (uVar4 = FUN_007cc7e4(uVar5,uVar4,0), (uVar4 & 1) != 0)) {
    uVar11 = FUN_007cc7e4(uVar11,0);
    fVar12 = 0.0;
    if ((uVar11 & 1) == 0) {
      fVar12 = fVar14;
    }
    return fVar12;
  }
  return fVar14;
}


/* ELF VA 0x006cfb08 | FUN_007cfb08 */

void FUN_007cfb08(void)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(DAT_00993190 + 0x4b60);
                    /* try { // try from 007cfb2c to 008cfb33 has its CatchHandler @ 007d012c */
  if (lVar4 != 0) {
    iVar6 = *(int *)(DAT_00993190 + 0x4bc8);
    if (*(int *)(DAT_00993190 + 0x4b68) != iVar6) {
      uVar1 = *(undefined4 *)(DAT_00993190 + 0x4bcc);
      uVar2 = *(uint *)(DAT_00993190 + 0x4be0);
      *(int *)(DAT_00993190 + 0x4d24) = iVar6;
                    /* try { // try from 007cfb54 to 008cfb5f has its CatchHandler @ 007d00e0 */
      *(undefined4 *)(lVar3 + 0x4d2c) = 0;
      *(undefined4 *)(lVar3 + 0x4d28) = uVar1;
                    /* try { // try from 007cfb60 to 008cfbcf has its CatchHandler @ 007cf6b8 */
      *(undefined1 *)(lVar3 + 0x4d30) = 0;
      *(byte *)(lVar3 + 0x4d31) = (byte)(uVar2 >> 0xb) & 1;
    }
    lVar7 = lVar3;
    if ((*(byte *)(lVar3 + 0x6084) >> 3 & 1) != 0) {
      FUN_007b2504("[nav] NavInitRequest: ApplyResult: NavID 0x%08X in Layer %d Window \"%s\"\n",
                   iVar6,*(undefined4 *)(lVar3 + 0x4b70),*(undefined8 *)(lVar4 + 8));
      iVar6 = *(int *)(lVar3 + 0x4bc8);
      lVar7 = DAT_00993190;
    }
    uVar2 = *(uint *)(lVar3 + 0x4b70);
    uVar1 = *(undefined4 *)(lVar3 + 0x4bcc);
    *(int *)(lVar7 + 0x4b68) = iVar6;
    *(uint *)(lVar7 + 0x4b70) = uVar2;
    FUN_007ca948(uVar1);
    lVar4 = *(long *)(lVar7 + 0x4b60) + (ulong)uVar2 * 0x10;
    *(int *)(*(long *)(lVar7 + 0x4b60) + (ulong)uVar2 * 4 + 0x3c0) = iVar6;
    lVar7 = DAT_00993190;
                    /* try { // try from 007cfbd0 to 008cfbdf has its CatchHandler @ 007d0144 */
    uVar8 = *(undefined8 *)(lVar3 + 0x4bd0);
    *(undefined8 *)(lVar4 + 0x3d0) = *(undefined8 *)(lVar3 + 0x4bd8);
    *(undefined8 *)(lVar4 + 0x3c8) = uVar8;
    uVar2 = *(uint *)(lVar7 + 0x4b70);
    lVar4 = *(long *)(lVar3 + 0x4bf0);
    lVar5 = *(long *)(*(long *)(lVar7 + 0x4b60) + 0x3a8);
                    /* try { // try from 007cfbf0 to 008cfc43 has its CatchHandler @ 007d015c */
    *(undefined1 *)(lVar3 + 0x4bb8) = 1;
    *(undefined8 *)(lVar5 + (ulong)uVar2 * 8 + 1000) = 0x7f7fffff7f7fffff;
    if (lVar4 != -1) {
      *(long *)(lVar3 + 0x4bb0) = lVar4;
    }
    if (*(char *)(lVar3 + 0x4bbe) != '\0') {
      *(undefined2 *)(lVar7 + 0x4bb9) = 1;
      *(undefined1 *)(lVar7 + 0x4bbb) = 1;
    }
  }
  return;
}


/* ELF VA 0x006cfc3c | FUN_007cfc3c */

void FUN_007cfc3c(void)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  long *plVar11;
  ulong uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar16;
  long lVar15;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = DAT_00993190;
  lVar3 = tpidr_el0;
                    /* try { // try from 007cfc68 to 008cfccb has its CatchHandler @ 007d01e4 */
  local_68 = *(long *)(lVar3 + 0x28);
  piVar1 = (int *)(DAT_00993190 + 0x40ac);
  if (*(int *)(DAT_00993190 + 0x4c48) == 0) {
    uVar9 = *(uint *)(DAT_00993190 + 0x4bfc);
    iVar7 = *(int *)(DAT_00993190 + 0x4cb8);
    if (((uVar9 >> 10 & 1) == 0) || (iVar7 != 0)) {
      plVar11 = (long *)0x0;
      if (iVar7 != 0) {
        plVar11 = (long *)(DAT_00993190 + 0x4cb0);
      }
      uVar12 = (ulong)((*(uint *)(DAT_00993190 + 0x4c08) & 0xfffffffe) == 2);
      if (iVar7 == 0) {
        if ((uVar9 >> 10 & 1) != 0) goto LAB_007d002c;
        goto LAB_007d0034;
      }
      goto joined_r0x007d000c;
    }
    if (((*(int *)(DAT_00993190 + 0x4c3c) == 1) || (*(int *)(DAT_00993190 + 0x4c38) == 0)) &&
       (*(int *)(DAT_00993190 + 0x4cf0) != 0)) {
      lVar6 = 0x4ce8;
      goto LAB_007cfc90;
    }
    uVar12 = (ulong)((*(uint *)(DAT_00993190 + 0x4c08) & 0xfffffffe) == 2);
LAB_007d002c:
    uVar9 = uVar9 | 0x4000;
    *(uint *)(DAT_00993190 + 0x4bfc) = uVar9;
LAB_007d0034:
    if ((*(int *)(lVar4 + 0x4b68) != 0) && ((uVar9 >> 0xe & 1) == 0)) {
      *(undefined2 *)(lVar4 + 0x4bb9) = 1;
      *(undefined1 *)(lVar4 + 0x4bbb) = 1;
    }
                    /* try { // try from 007d0064 to 008d0073 has its CatchHandler @ 007d00cc */
    *(undefined4 *)
     (*(long *)(*(long *)(lVar4 + 0x4b60) + 0x3a8) + (ulong)*(uint *)(lVar4 + 0x4b70) * 8 +
      uVar12 * 4 + 1000) = 0x7f7fffff;
    if ((*(byte *)(lVar4 + 0x6084) >> 3 & 1) != 0) {
                    /* try { // try from 007d0084 to 008d009b has its CatchHandler @ 007d0144 */
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch(, ) { ... } // from try @ 007cfde8 with catch @ 007d009c
                       try { // try from 007d009c to 008d022b has its CatchHandler @ 007cf6b8 */
        FUN_007b2504("[nav] NavMoveSubmitted but not led to a result!\n");
        return;
      }
      goto LAB_007d00b4;
    }
  }
  else {
    lVar6 = 0x4c40;
    uVar9 = *(uint *)(DAT_00993190 + 0x4bfc);
LAB_007cfc90:
    plVar11 = (long *)(DAT_00993190 + lVar6);
    uVar12 = (ulong)((*(uint *)(DAT_00993190 + 0x4c08) & 0xfffffffe) == 2);
joined_r0x007d000c:
    if ((((uVar9 >> 5 & 1) != 0) && (*(int *)(DAT_00993190 + 0x4c80) != 0)) &&
       (*(int *)(DAT_00993190 + 0x4c80) != *(int *)(DAT_00993190 + 0x4b68))) {
      plVar11 = (long *)(DAT_00993190 + 0x4c78);
    }
    puVar10 = (uint *)(DAT_00993190 + 0x4bfc);
    piVar8 = (int *)(DAT_00993190 + 0x4c08);
                    /* try { // try from 007cfccc to 008cfdd7 has its CatchHandler @ 007cf6b8 */
    if ((plVar11 == (long *)(DAT_00993190 + 0x4cb0)) ||
       (((*(int *)(DAT_00993190 + 0x4cb8) != 0 &&
         (*(long *)(*(long *)(DAT_00993190 + 0x4cb0) + 0x380) == *(long *)(DAT_00993190 + 0x4b60)))
        && ((*(float *)(DAT_00993190 + 0x4cd4) < *(float *)((long)plVar11 + 0x24) ||
            ((*(float *)(DAT_00993190 + 0x4cd4) == *(float *)((long)plVar11 + 0x24) &&
             (*(float *)(DAT_00993190 + 0x4cd8) < *(float *)(plVar11 + 5))))))))) {
      plVar11 = (long *)(DAT_00993190 + 0x4cb0);
    }
    if (*(int *)(DAT_00993190 + 0x4b70) == 0) {
      fVar13 = (float)*(undefined8 *)(*plVar11 + 0x128);
      fVar16 = (float)((ulong)*(undefined8 *)(*plVar11 + 0x128) >> 0x20);
      local_80 = CONCAT44(fVar16 + (float)((ulong)plVar11[2] >> 0x20),fVar13 + (float)plVar11[2]);
      uStack_78 = CONCAT44(fVar16 + (float)((ulong)plVar11[3] >> 0x20),fVar13 + (float)plVar11[3]);
      FUN_007cb5bc(*plVar11,&local_80,*(undefined4 *)(DAT_00993190 + 0x4c00));
      uVar9 = *(uint *)(lVar4 + 0x4bfc);
      if ((uVar9 >> 6 & 1) != 0) {
        uVar14 = 0;
        lVar6 = *plVar11;
        if (*piVar8 == 2) {
          uVar14 = *(undefined4 *)(lVar6 + 0xa4);
        }
        *(undefined4 *)(lVar6 + 0xac) = uVar14;
        *(undefined4 *)(lVar6 + 0xb4) = 0;
        *(undefined4 *)(lVar6 + 0xbc) = 0;
      }
    }
    lVar6 = *plVar11;
    if (*(long *)(lVar4 + 0x4b60) != lVar6) {
      if ((*(byte *)(lVar4 + 0x6084) >> 1 & 1) != 0) {
        FUN_007b2504("[focus] NavMoveRequest: SetNavWindow(\"%s\")\n",*(undefined8 *)(lVar6 + 8));
        lVar6 = *plVar11;
        uVar9 = *puVar10;
      }
      *(long *)(lVar4 + 0x4b60) = lVar6;
      *(undefined8 *)(lVar4 + 0x4bb0) = 0xffffffffffffffff;
    }
    iVar7 = *piVar1;
    if ((*piVar1 != (int)plVar11[1]) && (iVar7 = (int)plVar11[1], (uVar9 >> 0xf & 1) == 0)) {
                    /* try { // try from 007cfdd8 to 008cfde7 has its CatchHandler @ 007d00bc */
      FUN_007ba9b0(0,0);
      iVar7 = (int)plVar11[1];
      uVar9 = *puVar10;
    }
                    /* try { // try from 007cfde8 to 008cfdef has its CatchHandler @ 007d009c */
    uVar2 = uVar9 >> 0xb & 1;
    if (*(int *)(lVar4 + 0x4b68) != iVar7) {
      uVar2 = 1;
    }
    if ((uVar2 == 1) && ((uVar9 >> 0xd & 1) == 0)) {
      *(int *)(lVar4 + 0x4d24) = iVar7;
                    /* try { // try from 007cfe08 to 008cfe2f has its CatchHandler @ 007d0158 */
      uVar14 = *(undefined4 *)((long)plVar11 + 0xc);
      *(undefined4 *)(lVar4 + 0x4d2c) = *(undefined4 *)(lVar4 + 0x4c04);
      *(undefined4 *)(lVar4 + 0x4d28) = uVar14;
      *(byte *)(lVar4 + 0x4d30) = (byte)(uVar9 >> 10) & 1;
      *(byte *)(lVar4 + 0x4d31) = (byte)(*(uint *)(plVar11 + 4) >> 0xb) & 1;
    }
    uVar9 = *(uint *)(lVar4 + 0x4b70);
                    /* try { // try from 007cfe30 to 008d0063 has its CatchHandler @ 007cf6b8 */
    lVar6 = *(long *)(lVar4 + 0x4b60);
    if ((*(byte *)(lVar4 + 0x6084) >> 3 & 1) != 0) {
      FUN_007b2504("[nav] NavMoveRequest: result NavID 0x%08X in Layer %d Window \"%s\"\n",iVar7,
                   uVar9,*(undefined8 *)(lVar6 + 8));
      lVar6 = *(long *)(lVar4 + 0x4b60);
      uVar9 = *(uint *)(lVar4 + 0x4b70);
      iVar7 = (int)plVar11[1];
    }
    lVar5 = DAT_00993190;
    uVar14 = *(undefined4 *)((long)plVar11 + 0xc);
    local_80 = *(undefined8 *)(*(long *)(lVar6 + 0x3a8) + (ulong)uVar9 * 8 + 1000);
    *(int *)(DAT_00993190 + 0x4b68) = iVar7;
    *(uint *)(lVar5 + 0x4b70) = uVar9;
    FUN_007ca948(uVar14);
    lVar5 = *(long *)(lVar5 + 0x4b60);
    lVar6 = lVar5 + (ulong)uVar9 * 0x10;
    *(int *)(lVar5 + (ulong)uVar9 * 4 + 0x3c0) = iVar7;
    lVar5 = DAT_00993190;
    lVar15 = plVar11[2];
    *(long *)(lVar6 + 0x3d0) = plVar11[3];
    *(long *)(lVar6 + 0x3c8) = lVar15;
    *(undefined8 *)
     (*(long *)(*(long *)(lVar5 + 0x4b60) + 0x3a8) + (ulong)*(uint *)(lVar5 + 0x4b70) * 8 + 1000) =
         0x7f7fffff7f7fffff;
    if (plVar11[6] != -1) {
      *(long *)(lVar4 + 0x4bb0) = plVar11[6];
    }
    uVar9 = *puVar10;
    if ((uVar9 >> 10 & 1) == 0) {
      lVar6 = *(long *)(*(long *)(lVar4 + 0x4b60) + 0x3a8);
      local_88 = CONCAT44(((float)((ulong)plVar11[2] >> 0x20) + (float)((ulong)plVar11[3] >> 0x20))
                          * 0.5,((float)plVar11[2] + (float)plVar11[3]) * 0.5);
      uVar9 = *(uint *)(lVar4 + 0x4b70);
      *(undefined4 *)((ulong)&local_80 | uVar12 << 2) =
           *(undefined4 *)((ulong)&local_88 | uVar12 << 2);
      *(undefined8 *)(lVar6 + (ulong)uVar9 * 8 + 1000) = local_80;
      uVar9 = *(uint *)(lVar4 + 0x4bfc);
      if ((uVar9 >> 10 & 1) != 0) goto LAB_007cff30;
    }
    else {
LAB_007cff30:
      if ((*(byte *)((long)plVar11 + 0x21) >> 2 & 1) == 0) {
        uVar9 = uVar9 & 0xffffefff;
        *puVar10 = uVar9;
      }
    }
    if ((uVar9 >> 0xc & 1) != 0) {
      *(int *)(lVar4 + 0x4ba0) = (int)plVar11[1];
      *(uint *)(lVar4 + 0x4ba4) = (int)(uVar9 << 0x15) >> 0x1f & 0xd;
    }
    lVar4 = DAT_00993190;
    if ((uVar9 >> 0xe & 1) == 0) {
      *(undefined2 *)(DAT_00993190 + 0x4bb9) = 1;
      *(undefined1 *)(lVar4 + 0x4bbb) = 1;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_007d00b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006d00b8 | FUN_007d00b8 */

undefined8 FUN_007d00b8(uint param_1)

{
  int *piVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 uVar13;
  long lVar14;
  int iVar15;
  
                    /* catch(, ) { ... } // from try @ 007cfdd8 with catch @ 007d00bc */
  lVar6 = DAT_00993190;
                    /* catch(, ) { ... } // from try @ 007d0064 with catch @ 007d00cc */
                    /* catch(, ) { ... } // from try @ 007cfb54 with catch @ 007d00e0 */
  piVar1 = (int *)(DAT_00993190 + 0x49f8);
  pbVar2 = (byte *)(DAT_00993190 + 0x40b9);
  pcVar3 = (char *)(DAT_00993190 + 0x2b18);
  if ((param_1 >> 4 & 1) == 0) {
    iVar10 = *piVar1;
    lVar14 = *(long *)(DAT_00993190 + 0x4040);
    if (iVar10 == 0) {
      if ((*(char *)(DAT_00993190 + 0x100) != '\0') && (*(char *)(lVar14 + 0xcf) == '\0')) {
        if ((*(byte *)(DAT_00993190 + 0x4a00) & 1) == 0) {
          iVar15 = *(int *)(DAT_00993190 + 0x40ac);
          if (iVar15 != 0) {
            if ((param_1 >> 3 & 1) == 0) {
              return 0;
            }
                    /* try { // try from 007d0320 to 008d0323 has its CatchHandler @ 007d0620 */
            if (*(long *)(DAT_00993190 + 0x40c8) != lVar14) {
              return 0;
            }
LAB_007d0330:
            iVar10 = FUN_007bade4(lVar14,DAT_00993190 + 0x4a04);
            *piVar1 = iVar10;
                    /* try { // try from 007d034c to 008d0353 has its CatchHandler @ 007d0614 */
            if (iVar15 == iVar10) {
              *(int *)(lVar6 + 0x40b0) = iVar15;
                    /* try { // try from 007d0354 to 008d035b has its CatchHandler @ 007d05fc */
                    /* try { // try from 007d035c to 008d03ab has its CatchHandler @ 007cf6b8 */
              if (*(int *)(lVar6 + 0x40d4) != iVar10) goto LAB_007d0360;
LAB_007d0388:
              *(undefined1 *)(lVar6 + 0x40d8) = 1;
              bVar9 = FUN_007baf38(lVar6 + 0x4a04,iVar10,*(undefined4 *)(lVar6 + 0x49fc));
            }
            else {
              if (*(int *)(lVar6 + 0x40d4) == iVar10) goto LAB_007d0388;
LAB_007d0360:
              bVar9 = FUN_007baf38(lVar6 + 0x4a04,iVar10,*(undefined4 *)(lVar6 + 0x49fc));
            }
                    /* try { // try from 007d03ac to 008d03b3 has its CatchHandler @ 007d05ec */
            if (((bVar9 & 1) != 0) && (*pcVar3 != '\0')) {
                    /* try { // try from 007d03b8 to 008d03bb has its CatchHandler @ 007d05f4 */
              FUN_007ba9b0(iVar10,lVar14);
                    /* try { // try from 007d03bc to 008d0617 has its CatchHandler @ 007cf6b8 */
              FUN_007bb9ec(lVar14,0);
            }
            if (*(int *)(lVar6 + 0x40ac) != iVar10) {
              return 0;
            }
            iVar15 = 0;
            bVar9 = bVar9 & 1;
            goto LAB_007d0144;
          }
        }
        else if ((param_1 >> 3 & 1) != 0) {
          iVar15 = *(int *)(DAT_00993190 + 0x40ac);
          goto LAB_007d0330;
        }
      }
    }
    else if (*(int *)(DAT_00993190 + 0x40ac) == iVar10) {
      cVar4 = '\0';
      if (*(char *)(DAT_00993190 + 0x40bf) != -1) {
        cVar4 = *(char *)(DAT_00993190 + 0x40bf);
      }
                    /* catch(, ) { ... } // from try @ 007cfb2c with catch @ 007d012c */
      if (*(char *)(DAT_00993190 + cVar4 + 0x100) != '\0') {
                    /* catch(, ) { ... } // from try @ 007cfb08 with catch @ 007d0130 */
        if (*(char *)(lVar14 + 0xcf) != '\0') {
          return 0;
        }
        iVar15 = (int)cVar4;
        bVar9 = 0;
LAB_007d0144:
        lVar7 = DAT_00993190;
                    /* catch(, ) { ... } // from try @ 007cfbd0 with catch @ 007d0144
                       catch(, ) { ... } // from try @ 007d0084 with catch @ 007d0144 */
        lVar12 = *(long *)(lVar14 + 0x110);
        iVar5 = *(int *)(lVar14 + 0x108);
        *pbVar2 = bVar9;
                    /* catch() { ... } // from try @ 007cfe08 with catch @ 007d0158 */
                    /* catch(, ) { ... } // from try @ 007cfbf0 with catch @ 007d015c */
        uVar13 = *(undefined4 *)(lVar12 + (long)iVar5 * 4 + -4);
        if (*(char *)(lVar7 + iVar15 + 0x100) == '\0') {
          bVar8 = false;
        }
        else {
          bVar8 = *(float *)(lVar7 + 0x6c) * *(float *)(lVar7 + 0x6c) <=
                  *(float *)(lVar7 + (long)iVar15 * 4 + 0x2b70);
                    /* catch(, ) { ... } // from try @ 007cf9b4 with catch @ 007d0184 */
        }
        uVar11 = 0;
        *(undefined4 *)(lVar7 + 0x49b0) = 0xf;
        *(undefined1 *)(lVar7 + 0x49b4) = 1;
        *(undefined2 *)(lVar7 + 0x4bf8) = 0;
        *(undefined1 *)(lVar7 + 0x4bbc) = *(undefined1 *)(lVar7 + 0x4bbd);
        if (!bVar8) {
          return 0;
        }
        goto LAB_007d01d4;
      }
    }
    uVar11 = 0;
  }
  else {
    pcVar3 = (char *)(DAT_00993190 + 0x100);
                    /* catch(, ) { ... } // from try @ 007cf878 with catch @ 007d0198 */
    iVar10 = 0x4ba3b3d4;
                    /* catch(, ) { ... } // from try @ 007cf95c with catch @ 007d019c */
    if (*(int *)(DAT_00993190 + 0x40ac) == 0x4ba3b3d4) {
      *(undefined4 *)(DAT_00993190 + 0x40b0) = 0x4ba3b3d4;
    }
    iVar15 = *pcVar3 + -1;
                    /* catch(, ) { ... } // from try @ 007cf828 with catch @ 007d01b0 */
    if (*(int *)(lVar6 + 0x40d4) == 0x4ba3b3d4) {
      *(undefined1 *)(lVar6 + 0x40d8) = 1;
    }
                    /* catch(, ) { ... } // from try @ 007cf81c with catch @ 007d01cc */
    uVar11 = FUN_007ba9b0(0x4ba3b3d4,0);
                    /* catch(, ) { ... } // from try @ 007cf80c with catch @ 007d01d0 */
    uVar13 = 0;
LAB_007d01d4:
    if (*(char *)(lVar6 + 0x4d7c) == '\0') {
      FUN_007c7214(uVar11);
                    /* catch(, ) { ... } // from try @ 007cfa30 with catch @ 007d01e4
                       catch(, ) { ... } // from try @ 007cfc68 with catch @ 007d01e4 */
      if ((*(byte *)(lVar6 + 0x6084) & 1) != 0) {
        pcVar3 = "";
        if ((param_1 & 0x10) != 0) {
          pcVar3 = " (EXTERN)";
        }
        FUN_007b2504("[dragdrop] BeginDragDropSource() DragDropActive = true, source_id = 0x%08X%s\n"
                     ,iVar10,pcVar3);
      }
      *(int *)(lVar6 + 0x4d9c) = iVar10;
      *(undefined4 *)(lVar6 + 0x4da0) = uVar13;
      *(undefined1 *)(lVar6 + 0x4d7c) = 1;
                    /* try { // try from 007d022c to 008d0233 has its CatchHandler @ 007d0640 */
      *(uint *)(lVar6 + 0x4d80) = param_1;
      *(int *)(lVar6 + 0x4d88) = iVar15;
                    /* try { // try from 007d0234 to 008d023b has its CatchHandler @ 007d0628 */
      if (iVar10 == *(int *)(lVar6 + 0x40ac)) {
        *(undefined1 *)(lVar6 + 0x40ba) = 1;
      }
    }
                    /* try { // try from 007d023c to 008d02a7 has its CatchHandler @ 007cf6b8 */
    *(undefined1 *)(lVar6 + 0x4d7d) = 1;
    *(undefined4 *)(lVar6 + 0x4d84) = *(undefined4 *)(lVar6 + 0x3f88);
    lVar14 = DAT_00993190;
    if ((param_1 & 1) == 0) {
      if ((*(int *)(lVar6 + 0x4e00) == 0) || ((*(byte *)(lVar6 + 0x4df5) >> 4 & 1) == 0)) {
        FUN_007ce044(0,0);
      }
      else {
        FUN_007c1f04("##Tooltip_Hidden",0,0x2030347);
        lVar14 = *(long *)(lVar14 + 0x4040);
        *(undefined1 *)(lVar14 + 0xcf) = 1;
        *(undefined1 *)(lVar14 + 0xd2) = 1;
        *(undefined1 *)(lVar14 + 0xec) = 1;
                    /* try { // try from 007d02f8 to 008d0317 has its CatchHandler @ 007d05f0 */
      }
    }
    if ((param_1 & 0x12) == 0) {
      *(uint *)(lVar6 + 0x4a00) = *(uint *)(lVar6 + 0x4a00) & 0xfffffffe;
    }
    uVar11 = 1;
  }
                    /* try { // try from 007d02a8 to 008d02af has its CatchHandler @ 007d05f0 */
                    /* try { // try from 007d02b0 to 008d02f7 has its CatchHandler @ 007cf6b8 */
  return uVar11;
}


/* ELF VA 0x006d0410 | FUN_007d0410 */

void FUN_007d0410(void)

{
  int iVar1;
  long lVar2;
  
  lVar2 = DAT_00993190;
  if ((*(byte *)(DAT_00993190 + 0x4d80) & 1) == 0) {
    FUN_007c6f78();
    iVar1 = *(int *)(lVar2 + 0x4da4);
  }
  else {
    iVar1 = *(int *)(DAT_00993190 + 0x4da4);
  }
  if (iVar1 != -1) {
    *(undefined1 *)(lVar2 + 0x4d7d) = 0;
    return;
  }
  FUN_007c7214();
  *(undefined1 *)(lVar2 + 0x4d7d) = 0;
  return;
}


/* ELF VA 0x006d047c | FUN_007d047c */

bool FUN_007d047c(char *param_1,void *param_2,ulong param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  
  lVar3 = DAT_00993190;
  if ((1 < param_4) && (*(int *)(DAT_00993190 + 0x4da4) != -1)) goto LAB_007d0574;
  strncpy((char *)(DAT_00993190 + 0x4da8),param_1,0x20);
  piVar1 = (int *)(lVar3 + 0x4e10);
  *(undefined1 *)(lVar3 + 0x4dc8) = 0;
  iVar5 = (int)param_3;
  if (*(int *)(lVar3 + 0x4e14) < 0) {
    FUN_007d69b4(piVar1,0);
    *piVar1 = 0;
    if (param_3 < 0x11) goto LAB_007d0524;
LAB_007d04ec:
    iVar4 = *(int *)(lVar3 + 0x4e14);
    if (iVar4 < iVar5) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar2 = iVar4;
        if (iVar4 < 0) {
          iVar2 = iVar4 + 1;
        }
        iVar4 = iVar4 + (iVar2 >> 1);
      }
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      FUN_007d69b4(piVar1,iVar4);
    }
    __dest = *(void **)(lVar3 + 0x4e18);
    *piVar1 = iVar5;
LAB_007d0560:
    *(void **)(lVar3 + 0x4d90) = __dest;
    memcpy(__dest,param_2,param_3);
  }
  else {
    *piVar1 = 0;
    if (0x10 < param_3) goto LAB_007d04ec;
LAB_007d0524:
    if (param_3 != 0) {
      __dest = (void *)(lVar3 + 20000);
      *(undefined8 *)(lVar3 + 0x4e28) = 0;
      *(undefined8 *)(lVar3 + 20000) = 0;
      goto LAB_007d0560;
    }
    *(undefined8 *)(lVar3 + 0x4d90) = 0;
  }
  *(int *)(lVar3 + 0x4d98) = iVar5;
LAB_007d0574:
  iVar5 = *(int *)(lVar3 + 0x3f88);
  *(int *)(lVar3 + 0x4da4) = iVar5;
  return *(int *)(lVar3 + 0x4e04) == iVar5 || *(int *)(lVar3 + 0x4e04) == iVar5 + -1;
}


/* ELF VA 0x006d05a8 | FUN_007d05a8 */

undefined8 FUN_007d05a8(void)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar3 = DAT_00993190;
                    /* catch() { ... } // from try @ 007d03ac with catch @ 007d05ec */
                    /* catch() { ... } // from try @ 007d02a8 with catch @ 007d05f0
                       catch() { ... } // from try @ 007d02f8 with catch @ 007d05f0 */
                    /* catch() { ... } // from try @ 007d03b8 with catch @ 007d05f4 */
                    /* catch() { ... } // from try @ 007d0354 with catch @ 007d05fc */
  if ((((*(char *)(DAT_00993190 + 0x4d7c) != '\0') &&
       (uVar2 = *(uint *)(DAT_00993190 + 0x4a00), (uVar2 & 1) != 0)) &&
      (*(long *)(DAT_00993190 + 0x4050) != 0)) &&
     ((lVar5 = *(long *)(DAT_00993190 + 0x4040),
      *(long *)(lVar5 + 0x390) == *(long *)(*(long *)(DAT_00993190 + 0x4050) + 0x390) &&
      (*(char *)(lVar5 + 0xcf) == '\0')))) {
    iVar4 = *(int *)(DAT_00993190 + 0x49f8);
                    /* catch() { ... } // from try @ 007d034c with catch @ 007d0614 */
                    /* try { // try from 007d0618 to 008d0647 has its CatchHandler @ 007d0654 */
    puVar1 = (undefined8 *)(DAT_00993190 + 0x4a04);
    if ((uVar2 & 2) != 0) {
      puVar1 = (undefined8 *)(DAT_00993190 + 0x4a24);
    }
                    /* catch() { ... } // from try @ 007d0320 with catch @ 007d0620 */
    if (iVar4 == 0) {
                    /* catch() { ... } // from try @ 007d0234 with catch @ 007d0628 */
      iVar4 = FUN_007bade4(lVar5,puVar1);
      if (*(int *)(lVar3 + 0x40ac) == iVar4) {
                    /* catch() { ... } // from try @ 007d022c with catch @ 007d0640 */
        *(int *)(lVar3 + 0x40b0) = iVar4;
      }
                    /* try { // try from 007d0648 to 008d0683 has its CatchHandler @ 007cf6b8 */
      if (*(int *)(lVar3 + 0x40d4) == iVar4) {
                    /* catch() { ... } // from try @ 007d0618 with catch @ 007d0654 */
        *(undefined1 *)(lVar3 + 0x40d8) = 1;
      }
    }
                    /* catch() { ... } // from try @ 007cf72c with catch @ 007d0658 */
    if (*(int *)(lVar3 + 0x4d9c) != iVar4) {
      uVar6 = *puVar1;
      *(undefined8 *)(lVar3 + 0x4dd8) = puVar1[1];
      *(undefined8 *)(lVar3 + 0x4dd0) = uVar6;
      puVar1 = (undefined8 *)(lVar5 + 0x250);
      if ((uVar2 & 0x200) != 0) {
        puVar1 = (undefined8 *)(lVar3 + 0x4a34);
      }
      uVar7 = puVar1[1];
      uVar6 = *puVar1;
      *(int *)(lVar3 + 0x4df0) = iVar4;
      *(undefined1 *)(lVar3 + 0x4d7e) = 1;
      *(undefined8 *)(lVar3 + 0x4de8) = uVar7;
      *(undefined8 *)(lVar3 + 0x4de0) = uVar6;
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x006d06c8 | FUN_007d06c8 */

void FUN_007d06c8(char *param_1,uint param_2)

{
  uint *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  float fVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar7 = DAT_00993190;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  puVar1 = (uint *)(DAT_00993190 + 0x4d80);
  if ((param_1 == (char *)0x0) ||
     ((*(int *)(DAT_00993190 + 0x4da4) != -1 &&
      (iVar9 = strcmp(param_1,(char *)(DAT_00993190 + 0x4da8)), iVar9 == 0)))) {
    uStack_68 = *(undefined8 *)(lVar7 + 0x4dd8);
    local_70 = *(undefined8 *)(lVar7 + 0x4dd0);
    iVar9 = *(int *)(lVar7 + 0x4e00);
    iVar4 = *(int *)(lVar7 + 0x4df0);
    fVar12 = ((float)uStack_68 - (float)local_70) *
             ((float)((ulong)uStack_68 >> 0x20) - (float)((ulong)local_70 >> 0x20));
    if (fVar12 <= *(float *)(lVar7 + 0x4df8)) {
      uVar11 = *puVar1;
      *(uint *)(lVar7 + 0x4df4) = param_2;
      *(int *)(lVar7 + 0x4dfc) = iVar4;
      *(float *)(lVar7 + 0x4df8) = fVar12;
      *(bool *)(lVar7 + 0x4dc9) = iVar9 == iVar4;
                    /* catch() { ... } // from try @ 007d07f4 with catch @ 007d07a8 */
      if ((((uVar11 | param_2) >> 0xb & 1) == 0) && (iVar9 == iVar4)) {
        FUN_007d093c(&local_70,lVar7 + 0x4de0);
        uVar11 = *puVar1;
      }
      lVar2 = lVar7 + 0x4d90;
      *(int *)(lVar7 + 0x4e04) = *(int *)(lVar7 + 0x3f88);
      if (((uVar11 >> 4 & 1) == 0) || (*(int *)(lVar7 + 0x4d88) != -1)) {
        if (iVar9 == iVar4) {
          iVar9 = *(int *)(lVar7 + 0x4d88);
                    /* try { // try from 007d07f0 to 008d07f3 has its CatchHandler @ 007d082c */
                    /* try { // try from 007d07f4 to 008d0843 has its CatchHandler @ 007d07a8 */
          if (*(char *)(DAT_00993190 + iVar9 + 0x100) == '\0') {
            bVar8 = true;
LAB_007d08f4:
            *(bool *)(lVar7 + 0x4dca) = bVar8;
            lVar10 = 0;
            if ((param_2 & 0x400) != 0 || bVar8) {
              lVar10 = lVar2;
            }
          }
          else {
            uVar11 = iVar9 + 0x28f;
            if (0x99 < iVar9 + 0x8fU) {
              uVar6 = (uint)(CONCAT44(uVar11,iVar9 + -0xd71) >> 0xc);
              bVar8 = false;
                    /* catch() { ... } // from try @ 007d07f0 with catch @ 007d082c */
              if ((7 < uVar6) || ((1 << (ulong)(uVar6 & 0x1f) & 0x8bU) == 0)) goto LAB_007d08f4;
            }
            if ((uVar11 & 0xf000) != 0) {
              uVar3 = CONCAT44(uVar11,iVar9 + -0xd71) >> 0xc;
              uVar6 = (uint)uVar3;
              if ((uVar6 < 8) && ((0x8bU >> (ulong)(uVar6 & 0x1f) & 1) != 0)) {
                uVar11 = *(uint *)(&DAT_0016be3c + (uVar3 & 0xffffffff) * 4);
              }
            }
                    /* try { // try from 007d0868 to 008d0893 has its CatchHandler @ 007d08a4 */
            bVar8 = *(char *)(DAT_00993190 + (long)(int)uVar11 * 0xc + 0x2924) != '\0';
            *(bool *)(lVar7 + 0x4dca) = bVar8;
            lVar10 = 0;
            if ((param_2 & 0x400) != 0 || bVar8) {
              lVar10 = lVar2;
            }
          }
          goto joined_r0x007d0894;
        }
      }
      else if (iVar9 == iVar4) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007d0868 with catch @ 007d08a4
                        */
        bVar8 = *(int *)(lVar7 + 0x4d84) < *(int *)(lVar7 + 0x3f88);
        *(bool *)(lVar7 + 0x4dca) = bVar8;
        lVar10 = 0;
        if ((param_2 & 0x400) != 0 || bVar8) {
          lVar10 = lVar2;
        }
joined_r0x007d0894:
        if ((bVar8) && (lVar10 = lVar2, (*(byte *)(lVar7 + 0x6084) & 1) != 0)) {
          FUN_007b2504("[dragdrop] AcceptDragDropPayload(): 0x%08X: payload delivery\n",
                       *(undefined4 *)(lVar7 + 0x4df0));
        }
        goto LAB_007d0754;
      }
      *(undefined1 *)(lVar7 + 0x4dca) = 0;
      lVar10 = 0;
      if ((param_2 & 0x400) != 0) {
        lVar10 = lVar2;
      }
      goto LAB_007d0754;
    }
  }
  lVar10 = 0;
LAB_007d0754:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar10);
}


/* ELF VA 0x006d093c | FUN_007d093c */

void FUN_007d093c(undefined1 (*param_1) [16],undefined1 (*param_2) [12])

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  bool bVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar12;
  ulong uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  short sVar13;
  float fVar14;
  short sVar15;
  short sVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  undefined1 auVar11 [16];
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar6 = (float)((ulong)*(undefined8 *)(*param_2 + 8) >> 0x20);
  lVar5 = *(long *)(DAT_00993190 + 0x4040);
  sVar13 = -(ushort)((float)((ulong)*(undefined8 *)*param_2 >> 0x20) <=
                    (float)((ulong)*(undefined8 *)*param_1 >> 0x20));
  sVar15 = -(ushort)((float)*(undefined8 *)(*param_1 + 8) < (float)*(undefined8 *)(*param_2 + 8));
  sVar16 = -(ushort)((float)((ulong)*(undefined8 *)(*param_1 + 8) >> 0x20) < fVar6);
  auVar10._12_4_ = fVar6;
  auVar10._0_12_ = *param_2;
  auVar2._4_2_ = sVar13;
  auVar2._0_4_ = (int)(short)-(ushort)((float)*(undefined8 *)*param_2 <=
                                      (float)*(undefined8 *)*param_1);
  auVar2._6_2_ = sVar13 >> 0xf;
  auVar2._8_2_ = sVar15;
  auVar2._10_2_ = sVar15 >> 0xf;
  auVar2._12_2_ = sVar16;
  auVar2._14_2_ = sVar16 >> 0xf;
  auVar10 = *param_1 ^ (*param_1 ^ auVar10) & ~auVar2;
  fVar6 = auVar10._0_4_ + -3.5;
  fVar12 = auVar10._4_4_ + -3.5;
  auVar11._0_8_ = CONCAT44(fVar12,fVar6);
  auVar11._8_4_ = auVar10._8_4_ + 3.5;
  auVar11._12_4_ = auVar10._12_4_ + 3.5;
  uStack_48 = auVar11._8_8_;
  local_50 = auVar11._0_8_;
  if ((((fVar6 < *(float *)(lVar5 + 0x250)) || (fVar12 < *(float *)(lVar5 + 0x254))) ||
      (*(float *)(lVar5 + 600) < auVar11._8_4_)) || (*(float *)(lVar5 + 0x25c) < auVar11._12_4_)) {
    FUN_007d7f28(*(undefined8 *)(lVar5 + 0x2b0));
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  fVar6 = *(float *)(DAT_00993190 + 0x3cf4);
  fVar14 = *(float *)(DAT_00993190 + 0x3cfc);
                    /* catch() { ... } // from try @ 007d0a5c with catch @ 007d0a10 */
  fVar7 = *(float *)(DAT_00993190 + 0x3d00) * *(float *)(DAT_00993190 + 0x38e8);
  fVar18 = *(float *)(DAT_00993190 + 0x3cf8);
  uVar8 = NEON_fmov(0x3f800000,4);
  fVar12 = 1.0;
  if (fVar6 <= 1.0) {
    fVar12 = fVar6;
  }
  iVar3 = -(uint)((float)(uVar8 >> 0x20) < fVar7);
  iVar19 = -(uint)(fVar14 < 0.0);
  iVar20 = -(uint)(fVar7 < 0.0);
  fVar17 = 0.0;
  if (0.0 <= fVar6) {
    fVar17 = fVar12;
  }
  uVar8 = uVar8 ^ (uVar8 ^ CONCAT44(fVar7,fVar14)) &
                  ~CONCAT26((short)((uint)iVar3 >> 0x10),
                            CONCAT24((short)iVar3,-(uint)((float)uVar8 < fVar14)));
                    /* try { // try from 007d0a58 to 008d0a5b has its CatchHandler @ 007d0ac4 */
                    /* try { // try from 007d0a5c to 008d0adb has its CatchHandler @ 007d0a10 */
  fVar6 = 1.0;
  if (fVar18 <= 1.0) {
    fVar6 = fVar18;
  }
  fVar7 = (float)CONCAT13((byte)(uVar8 >> 0x18) & ~(byte)((uint)iVar19 >> 0x18),
                          CONCAT12((byte)(uVar8 >> 0x10) & ~(byte)((uint)iVar19 >> 0x10),
                                   CONCAT11((byte)(uVar8 >> 8) & ~(byte)((uint)iVar19 >> 8),
                                            (byte)uVar8 & ~(byte)iVar19)));
  fVar12 = 0.0;
  if (0.0 <= fVar18) {
    fVar12 = fVar6;
  }
  uVar9 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar8 >> 0x38) &
                                                    ~(byte)((uint)iVar20 >> 0x18),
                                                    CONCAT16((byte)(uVar8 >> 0x30) &
                                                             ~(byte)((uint)iVar20 >> 0x10),
                                                             CONCAT15((byte)(uVar8 >> 0x28) &
                                                                      ~(byte)((uint)iVar20 >> 8),
                                                                      CONCAT14((byte)(uVar8 >> 0x20)
                                                                               & ~(byte)iVar20,fVar7
                                                                              )))) >> 0x20) * 255.0
                                  + 0.5),(int)(fVar7 * 255.0 + 0.5)),0x1800000010,4);
  FUN_007da364(ZEXT816(0),0x40000000,*(undefined8 *)(lVar5 + 0x2b0),&local_50,(ulong)&local_50 | 8,
               (int)(fVar17 * 255.0 + 0.5) | (int)(fVar12 * 255.0 + 0.5) << 8 | (uint)uVar9 |
               (uint)((ulong)uVar9 >> 0x20),0);
  if (!bVar4) {
    FUN_007d7f90(*(undefined8 *)(lVar5 + 0x2b0));
  }
                    /* catch() { ... } // from try @ 007d0a58 with catch @ 007d0ac4 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 007d0b6c with catch @ 007d0adc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006d0af8 | FUN_007d0af8 */

void FUN_007d0af8(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_00993190 + 0x4dca);
  *(undefined1 *)(DAT_00993190 + 0x4d7e) = 0;
  if (*pcVar1 != '\0') {
    FUN_007c7214();
    return;
  }
  return;
}


/* ELF VA 0x006d0b1c | FUN_007d0b1c */

void FUN_007d0b1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *__ptr;
  long lVar2;
  long lVar3;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = DAT_00993190;
                    /* try { // try from 007d0b5c to 008d0b6b has its CatchHandler @ 007d0b90 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 007d0b6c to 008d0bbb has its CatchHandler @ 007d0adc */
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
  if (*(char *)(DAT_00993190 + 0x6040) != '\0') {
    puStack_a0 = auStack_f0;
                    /* catch() { ... } // from try @ 007d0b5c with catch @ 007d0b90 */
    ppuStack_a8 = &local_b0;
    uStack_98 = 0xffffff80ffffffc8;
    local_b0 = (undefined1 *)register0x00000008;
    if (*(long *)(DAT_00993190 + 0x6048) == 0) {
      uStack_58 = 0xffffff80ffffffc8;
      local_70 = (undefined1 *)register0x00000008;
      ppuStack_68 = ppuStack_a8;
      puStack_60 = puStack_a0;
      FUN_007b443c(DAT_00993190 + 0x6050,param_1,&local_70);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_007d0c64;
    }
    if (*(int *)(DAT_00993190 + 0x6054) < 0) {
      FUN_007b41d8(DAT_00993190 + 0x6050,0);
    }
    *(undefined4 *)(lVar3 + 0x6050) = 0;
    ppuStack_68 = ppuStack_a8;
    local_70 = local_b0;
    uStack_58 = uStack_98;
    puStack_60 = puStack_a0;
    FUN_007b443c(lVar3 + 0x6050,param_1,&local_70);
    iVar1 = 0;
    if (*(int *)(lVar3 + 0x6050) != 0) {
      iVar1 = *(int *)(lVar3 + 0x6050) + -1;
    }
    __ptr = &DAT_00993198;
    if (*(undefined **)(lVar3 + 0x6058) != (undefined *)0x0) {
      __ptr = *(undefined **)(lVar3 + 0x6058);
    }
    fwrite(__ptr,1,(long)iVar1,*(FILE **)(lVar3 + 0x6048));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_007d0c64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006d0c68 | FUN_007d0c68 */

void FUN_007d0c68(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = DAT_00993190;
  *(undefined8 *)(DAT_00993190 + 0x6060) = param_1;
  *(undefined8 *)(lVar1 + 0x6068) = param_2;
  return;
}


/* ELF VA 0x006d0c80 | FUN_007d0c80 */

void FUN_007d0c80(void)

{
  if (*(float *)(DAT_00993190 + 0x5fa4) <= 0.0) {
    *(float *)(DAT_00993190 + 0x5fa4) = *(float *)(DAT_00993190 + 0x1c);
  }
  return;
}


/* ELF VA 0x006d0cac | FUN_007d0cac */

void FUN_007d0cac(undefined8 param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  long local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_30 = 0;
  lVar6 = FUN_007b3124(param_1,&DAT_001722dd,&local_30,0);
  if (lVar6 != 0) {
    if (local_30 != 0) {
      FUN_007d0dcc();
    }
    lVar5 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar7 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007d0df0 with catch @ 007d0d60 */
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar7 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar7 * 8 + 0x6132) = sVar8;
      *(int *)(lVar5 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006d0dcc | FUN_007d0dcc */

void FUN_007d0dcc(char *param_1,size_t param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *__dest;
  undefined1 *puVar6;
  void *pvVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  
  lVar5 = DAT_00993190;
                    /* try { // try from 007d0de0 to 008d0def has its CatchHandler @ 007d0e14 */
                    /* try { // try from 007d0df0 to 008d0e3f has its CatchHandler @ 007d0d60 */
  piVar1 = (int *)(DAT_00993190 + 0x5fa8);
  if (param_2 == 0) {
    param_2 = strlen(param_1);
    iVar9 = *(int *)(lVar5 + 0x5fac);
    iVar15 = (int)param_2 + 1;
    if ((int)param_2 < iVar9) goto LAB_007d0e64;
  }
  else {
    iVar9 = *(int *)(DAT_00993190 + 0x5fac);
    iVar15 = (int)param_2 + 1;
                    /* catch() { ... } // from try @ 007d0de0 with catch @ 007d0e14 */
    if ((int)param_2 < iVar9) goto LAB_007d0e64;
  }
  if (iVar9 == 0) {
    iVar9 = 8;
  }
  else {
    iVar3 = iVar9;
    if (iVar9 < 0) {
      iVar3 = iVar9 + 1;
    }
    iVar9 = iVar9 + (iVar3 >> 1);
  }
  if (iVar9 <= iVar15) {
    iVar9 = iVar15;
  }
  FUN_007b41d8(piVar1,iVar9);
LAB_007d0e64:
  __dest = *(char **)(lVar5 + 0x5fb0);
  *piVar1 = iVar15;
  pcVar2 = __dest + param_2;
  memcpy(__dest,param_1,param_2);
  *pcVar2 = '\0';
  if (*(int *)(lVar5 + 0x5fb8) != 0) {
    lVar18 = *(long *)(lVar5 + 0x5fc0);
    lVar16 = (long)*(int *)(lVar5 + 0x5fb8) * 0x48;
    do {
      if (*(code **)(lVar18 + 0x18) != (code *)0x0) {
        (**(code **)(lVar18 + 0x18))(lVar5,lVar18);
      }
      lVar16 = lVar16 + -0x48;
      lVar18 = lVar18 + 0x48;
    } while (lVar16 != 0);
  }
  if (0 < (long)param_2) {
    lVar16 = 0;
    lVar18 = 0;
    pcVar8 = __dest;
    do {
      pcVar11 = pcVar8 + 2;
      pcVar17 = pcVar8 + 3;
      for (; (*pcVar8 == '\n' || (pcVar20 = pcVar8, pcVar4 = pcVar8, *pcVar8 == '\r'));
          pcVar8 = pcVar8 + 1) {
        pcVar11 = pcVar11 + 1;
        pcVar17 = pcVar17 + 1;
      }
      for (; ((pcVar4 < pcVar2 && (pcVar20 = pcVar4, *pcVar4 != '\n')) && (*pcVar4 != '\r'));
          pcVar4 = pcVar4 + 1) {
        pcVar20 = __dest + param_2;
      }
      *pcVar20 = '\0';
      if (*pcVar8 != ';') {
        if (((*pcVar8 == '[') && (pcVar8 < pcVar20)) && (pcVar20[-1] == ']')) {
          pcVar20[-1] = '\0';
          puVar6 = memchr(pcVar8 + 1,0x5d,(long)pcVar20 - (long)pcVar11);
          if ((puVar6 != (undefined1 *)0x0) &&
             (pvVar7 = memchr(puVar6 + 1,0x5b,(long)(pcVar20 + -1) - (long)(puVar6 + 1)),
             pvVar7 != (void *)0x0)) {
            *puVar6 = 0;
            if (pcVar8[1] == 0) {
              uVar10 = 0xffffffff;
            }
            else {
              uVar10 = 0xffffffff;
              uVar12 = (uint)(byte)pcVar8[1];
              do {
                uVar14 = (uint)(byte)pcVar17[-1];
                    /* try { // try from 007d1010 to 008d1147 has its CatchHandler @ 007d1010
                       catch() { ... } // from try @ 007d1010 with catch @ 007d1010
                       catch() { ... } // from try @ 007d1150 with catch @ 007d1010 */
                if (((uVar12 == 0x23) && (uVar14 == 0x23)) && (*pcVar17 == '#')) {
                  uVar10 = 0xffffffff;
                }
                pcVar17 = pcVar17 + 1;
                uVar10 = *(uint *)(&DAT_001a4678 + (ulong)(uVar10 & 0xff ^ uVar12) * 4) ^
                         uVar10 >> 8;
                uVar12 = uVar14;
              } while (uVar14 != 0);
            }
            if (*(int *)(DAT_00993190 + 0x5fb8) == 0) {
              lVar18 = 0;
              lVar16 = 0;
            }
            else {
              lVar19 = *(long *)(DAT_00993190 + 0x5fc0);
              lVar13 = (long)*(int *)(DAT_00993190 + 0x5fb8) * 0x48;
              do {
                if ((*(uint *)(lVar19 + 8) ^ uVar10) == 0xffffffff) {
                  lVar16 = (**(code **)(lVar19 + 0x20))(lVar5,lVar19,(long)pvVar7 + 1);
                  lVar18 = lVar19;
                  break;
                }
                lVar18 = 0;
                lVar16 = 0;
                lVar13 = lVar13 + -0x48;
                lVar19 = lVar19 + 0x48;
              } while (lVar13 != 0);
            }
          }
        }
        else if ((lVar18 != 0) && (lVar16 != 0)) {
          (**(code **)(lVar18 + 0x28))(lVar5,lVar18,lVar16);
        }
      }
      pcVar8 = pcVar20 + 1;
    } while (pcVar8 < pcVar2);
  }
  *(undefined1 *)(lVar5 + 0x5fa0) = 1;
  memcpy(__dest,param_1,param_2);
  if (*(int *)(lVar5 + 0x5fb8) != 0) {
    lVar18 = *(long *)(lVar5 + 0x5fc0);
    lVar16 = (long)*(int *)(lVar5 + 0x5fb8) * 0x48;
    do {
      if (*(code **)(lVar18 + 0x30) != (code *)0x0) {
        (**(code **)(lVar18 + 0x30))(lVar5,lVar18);
      }
      lVar16 = lVar16 + -0x48;
      lVar18 = lVar18 + 0x48;
    } while (lVar16 != 0);
  }
  return;
}


/* ELF VA 0x006d1134 | FUN_007d1134 */

undefined * FUN_007d1134(long *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar4 = DAT_00993190;
                    /* try { // try from 007d1148 to 008d114f has its CatchHandler @ 007d11e4 */
                    /* try { // try from 007d1150 to 008d120b has its CatchHandler @ 007d1010 */
  piVar1 = (int *)(DAT_00993190 + 0x5fa8);
  *(undefined4 *)(DAT_00993190 + 0x5fa4) = 0;
  iVar3 = *(int *)(lVar4 + 0x5fac);
  if (iVar3 < 0) {
    FUN_007b41d8(piVar1,0);
    iVar3 = *(int *)(lVar4 + 0x5fac);
    *piVar1 = 0;
  }
  else {
    *piVar1 = 0;
  }
  if (iVar3 == 0) {
    FUN_007b41d8(piVar1,8);
    lVar5 = (long)*piVar1;
  }
  else {
    lVar5 = 0;
  }
  *(undefined1 *)(*(long *)(lVar4 + 0x5fb0) + lVar5) = 0;
  iVar3 = *(int *)(lVar4 + 0x5fb8);
  *piVar1 = *piVar1 + 1;
  if (iVar3 != 0) {
    lVar5 = *(long *)(lVar4 + 0x5fc0);
    lVar6 = (long)iVar3 * 0x48;
    do {
      (**(code **)(lVar5 + 0x38))(lVar4,lVar5,piVar1);
                    /* catch() { ... } // from try @ 007d1148 with catch @ 007d11e4 */
      lVar6 = lVar6 + -0x48;
      lVar5 = lVar5 + 0x48;
    } while (lVar6 != 0);
  }
  if (param_1 != (long *)0x0) {
    iVar3 = 0;
    if (*piVar1 != 0) {
      iVar3 = *piVar1 + -1;
    }
    *param_1 = (long)iVar3;
  }
  puVar2 = &DAT_00993198;
  if (*(undefined **)(lVar4 + 0x5fb0) != (undefined *)0x0) {
    puVar2 = *(undefined **)(lVar4 + 0x5fb0);
  }
  return puVar2;
}


/* ELF VA 0x006d1234 | FUN_007d1234 */

int * FUN_007d1234(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  size_t sVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  
  lVar11 = DAT_00993190;
  piVar4 = (int *)(DAT_00993190 + 0x5fc8);
                    /* try { // try from 007d1268 to 008d131f has its CatchHandler @ 007d1268
                       catch() { ... } // from try @ 007d1268 with catch @ 007d1268
                       catch() { ... } // from try @ 007d1328 with catch @ 007d1268
                       catch() { ... } // from try @ 007d1380 with catch @ 007d1268 */
  if ((*(char *)(DAT_00993190 + 0x7c) == '\0') &&
     (pbVar9 = (byte *)strstr((char *)param_1,"###"), pbVar9 != (byte *)0x0)) {
    param_1 = pbVar9;
  }
  sVar10 = strlen((char *)param_1);
  iVar2 = ((uint)sVar10 & 0xfffffffc) + 0x18;
  iVar7 = *piVar4;
  iVar8 = *(int *)(lVar11 + 0x5fcc);
  iVar3 = iVar2 + iVar7;
  if (iVar8 < iVar3) {
    iVar5 = iVar8;
    if (iVar8 < 0) {
      iVar5 = iVar8 + 1;
    }
    iVar6 = 8;
    if (iVar8 != 0) {
      iVar6 = iVar8 + (iVar5 >> 1);
    }
    if (iVar6 <= iVar3) {
      iVar6 = iVar3;
    }
    FUN_007b41d8(piVar4,iVar6);
  }
  lVar11 = *(long *)(lVar11 + 0x5fd0);
  *piVar4 = iVar3;
  piVar4 = (int *)(lVar11 + iVar7);
  *piVar4 = iVar2;
  piVar16 = piVar4 + 1;
  piVar16[0] = 0;
  piVar16[1] = 0;
  piVar4[3] = 0;
  piVar4[4] = 0;
  if (sVar10 == 0) {
    if (*param_1 == 0) {
      uVar12 = 0xffffffff;
    }
    else {
      pbVar9 = param_1 + 2;
      uVar12 = 0xffffffff;
      uVar14 = (uint)*param_1;
                    /* try { // try from 007d1374 to 008d137f has its CatchHandler @ 007d1480 */
      do {
        uVar15 = (uint)pbVar9[-1];
        if (((uVar14 == 0x23) && (uVar15 == 0x23)) && (*pbVar9 == 0x23)) {
          uVar12 = 0xffffffff;
        }
        pbVar9 = pbVar9 + 1;
                    /* try { // try from 007d1380 to 008d14b3 has its CatchHandler @ 007d1268 */
        uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ uVar14) * 4) ^ uVar12 >> 8;
        uVar14 = uVar15;
      } while (uVar15 != 0);
    }
  }
  else {
    uVar13 = sVar10 - 1;
    pbVar9 = param_1 + 2;
    uVar12 = 0xffffffff;
    do {
      pbVar1 = pbVar9 + -2;
      if (((1 < uVar13) && (*pbVar1 == 0x23)) && ((pbVar9[-1] == 0x23 && (*pbVar9 == 0x23)))) {
        uVar12 = 0xffffffff;
      }
      uVar13 = uVar13 - 1;
      pbVar9 = pbVar9 + 1;
                    /* try { // try from 007d1320 to 008d1327 has its CatchHandler @ 007d1478 */
      uVar12 = *(uint *)(&DAT_001a4678 + (ulong)(uVar12 & 0xff ^ (uint)*pbVar1) * 4) ^ uVar12 >> 8;
                    /* try { // try from 007d1328 to 008d1373 has its CatchHandler @ 007d1268 */
    } while (uVar13 != 0xffffffffffffffff);
  }
  piVar4[1] = ~uVar12;
  memcpy(piVar4 + 5,param_1,sVar10 + 1);
  return piVar16;
}


/* ELF VA 0x006d13f4 | FUN_007d13f4 */

void FUN_007d13f4(long param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 8);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0xf0) = (uint)*(byte *)(param_1 + 0xf3) << 0x18 | 0xf0f0f;
  *(ulong *)(param_1 + 0x28) = CONCAT44((float)((ulong)uVar7 >> 0x20) + 60.0,(float)uVar7 + 60.0);
  if (param_2 == 0) {
    bVar1 = false;
    bVar6 = false;
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    bVar2 = *(byte *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x130) = uVar7;
    *(undefined8 *)(param_1 + 0x138) = uVar7;
    *(undefined8 *)(param_1 + 0x128) = uVar7;
  }
  else {
    *(uint *)(param_1 + 0xf0) = (uint)*(byte *)(param_1 + 0xf3) << 0x18 | 0xb0b0b;
    sVar4 = *(short *)(param_2 + 6);
    *(float *)(param_1 + 0x28) = (float)(int)*(short *)(param_2 + 4);
    *(float *)(param_1 + 0x2c) = (float)(int)sVar4;
    if (((short)*(ushort *)(param_2 + 8) < 1) ||
       (uVar5 = *(ushort *)(param_2 + 10), (short)uVar5 < 1)) {
                    /* catch() { ... } // from try @ 007d1590 with catch @ 007d14b4
                       catch() { ... } // from try @ 007d16cc with catch @ 007d14b4 */
      bVar1 = false;
      bVar6 = false;
    }
    else {
                    /* catch() { ... } // from try @ 007d1320 with catch @ 007d1478 */
                    /* catch() { ... } // from try @ 007d1374 with catch @ 007d1480 */
      *(float *)(param_1 + 0x38) = (float)*(ushort *)(param_2 + 8);
      *(float *)(param_1 + 0x3c) = (float)uVar5;
      uVar7 = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar7;
      bVar6 = 0.0 < (float)uVar7;
      bVar1 = 0.0 < (float)((ulong)uVar7 >> 0x20);
    }
    *(undefined1 *)(param_1 + 0xcd) = *(undefined1 *)(param_2 + 0xc);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    bVar2 = *(byte *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x130) = uVar7;
    *(undefined8 *)(param_1 + 0x138) = uVar7;
    *(undefined8 *)(param_1 + 0x128) = uVar7;
  }
  if ((bVar2 >> 6 & 1) == 0) {
    if (!bVar6) {
      *(undefined1 *)(param_1 + 0xe2) = 2;
    }
    if (bVar1) {
      cVar3 = *(char *)(param_1 + 0xe2);
    }
    else {
      *(undefined1 *)(param_1 + 0xe3) = 2;
      cVar3 = *(char *)(param_1 + 0xe2);
    }
    if ('\0' < cVar3) {
      *(undefined1 *)(param_1 + 0xe4) = 1;
      return;
    }
    *(bool *)(param_1 + 0xe4) = '\0' < *(char *)(param_1 + 0xe3);
    return;
  }
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined2 *)(param_1 + 0xe2) = 0x202;
  return;
}


/* ELF VA 0x006d1558 | FUN_007d1558 */

void FUN_007d1558(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar5 = DAT_00993190;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 007d158c to 008d158f has its CatchHandler @ 007d16cc */
                    /* try { // try from 007d1590 to 008d169f has its CatchHandler @ 007d14b4 */
  iVar1 = 0;
  if (*(int *)(DAT_00993190 + 0x6088) != 0) {
    iVar1 = *(int *)(DAT_00993190 + 0x6088) + -1;
  }
  if (*(char *)(DAT_00993190 + 0x3fa8) == '\0') {
    FUN_007b43a0(DAT_00993190 + 0x6088,"[%05d] ",*(undefined4 *)(DAT_00993190 + 0x3f88));
  }
  else {
    FUN_007b43a0(DAT_00993190 + 0x6088,"[%s] [%05d] ",(char *)(DAT_00993190 + 0x3fa8));
  }
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uStack_68 = param_2[3];
  uStack_70 = param_2[2];
  FUN_007b443c(lVar5 + 0x6088,param_1,&local_80);
  puVar3 = &DAT_00993198;
  if (*(undefined **)(lVar5 + 0x6090) != (undefined *)0x0) {
    puVar3 = *(undefined **)(lVar5 + 0x6090);
  }
  iVar2 = 0;
  if (*(int *)(lVar5 + 0x6088) != 0) {
    iVar2 = *(int *)(lVar5 + 0x6088) + -1;
  }
  uVar7 = FUN_007b4574(lVar5 + 0x6098,puVar3,iVar1,iVar2);
  if ((*(byte *)(lVar5 + 0x6086) >> 4 & 1) != 0) {
    puVar3 = &DAT_00993198;
    if (*(undefined **)(lVar5 + 0x6090) != (undefined *)0x0) {
      puVar3 = *(undefined **)(lVar5 + 0x6090);
    }
    uVar6 = printf("%s",puVar3 + iVar1);
    uVar7 = (ulong)uVar6;
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x006d1688 | FUN_007d1688 */

void FUN_007d1688(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
                    /* try { // try from 007d16a0 to 008d16af has its CatchHandler @ 007d16dc */
                    /* try { // try from 007d16b0 to 008d16c7 has its CatchHandler @ 007d16d0 */
                    /* try { // try from 007d16c8 to 008d16cb has its CatchHandler @ 007d16d4 */
                    /* catch() { ... } // from try @ 007d158c with catch @ 007d16cc
                       try { // try from 007d16cc to 008d16ff has its CatchHandler @ 007d14b4 */
                    /* catch() { ... } // from try @ 007d16b0 with catch @ 007d16d0 */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0xc,DAT_009931a0);
    lVar4 = DAT_00993190;
                    /* catch() { ... } // from try @ 007d16c8 with catch @ 007d16d4 */
                    /* catch() { ... } // from try @ 007d16a0 with catch @ 007d16dc */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
                    /* try { // try from 007d1700 to 008d17fb has its CatchHandler @ 007d1700
                       catch() { ... } // from try @ 007d1700 with catch @ 007d1700
                       catch() { ... } // from try @ 007d180c with catch @ 007d1700 */
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0xc);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* try { // try from 007d17fc to 008d180b has its CatchHandler @ 007d1834 */
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
                    /* try { // try from 007d180c to 008d185b has its CatchHandler @ 007d1700 */
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
                    /* catch() { ... } // from try @ 007d17fc with catch @ 007d1834 */
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d1854 | <EXTERNAL>::malloc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}


/* ELF VA 0x006d185c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x006d1864 | FUN_007d1864 */

void FUN_007d1864(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* try { // try from 007d18a4 to 008d18a7 has its CatchHandler @ 007d18e0 */
                    /* try { // try from 007d18a8 to 008d18f7 has its CatchHandler @ 007d185c */
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
                    /* catch() { ... } // from try @ 007d18a4 with catch @ 007d18e0 */
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
                    /* catch() { ... } // from try @ 007d198c with catch @ 007d18f8 */
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1930 | FUN_007d1930 */

void FUN_007d1930(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
                    /* try { // try from 007d197c to 008d198b has its CatchHandler @ 007d19b0 */
      }
      else {
                    /* try { // try from 007d198c to 008d19db has its CatchHandler @ 007d18f8 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* catch() { ... } // from try @ 007d197c with catch @ 007d19b0 */
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d19fc | FUN_007d19fc */

void FUN_007d19fc(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1ac8 | FUN_007d1ac8 */

void FUN_007d1ac8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
                    /* catch() { ... } // from try @ 007d1bbc with catch @ 007d1b70 */
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1b94 | FUN_007d1b94 */

void FUN_007d1b94(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d1bb8 to 008d1bbb has its CatchHandler @ 007d1c44 */
                    /* try { // try from 007d1bbc to 008d1c5b has its CatchHandler @ 007d1b70 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
                    /* catch() { ... } // from try @ 007d1bb8 with catch @ 007d1c44 */
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1c60 | FUN_007d1c60 */

void FUN_007d1c60(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1d2c | FUN_007d1d2c */

void FUN_007d1d2c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
                    /* try { // try from 007d1df0 to 008d1df7 has its CatchHandler @ 007d1ee0 */
  return;
}


/* ELF VA 0x006d1df8 | FUN_007d1df8 */

void FUN_007d1df8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1ec4 | FUN_007d1ec4 */

void FUN_007d1ec4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 007d1df0 with catch @ 007d1ee0 */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d1f90 | FUN_007d1f90 */

void FUN_007d1f90(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x40);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
                    /* catch() { ... } // from try @ 007d20c8 with catch @ 007d2028 */
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x30);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007d20b8 to 008d20c7 has its CatchHandler @ 007d20ec */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* try { // try from 007d20c8 to 008d2117 has its CatchHandler @ 007d2028 */
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
                    /* catch() { ... } // from try @ 007d20b8 with catch @ 007d20ec */
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d21c0 | FUN_007d21c0 */

void FUN_007d21c0(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d228c | FUN_007d228c */

void FUN_007d228c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2358 | FUN_007d2358 */

void FUN_007d2358(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  FUN_007b901c();
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d24e8 | FUN_007d24e8 */

void FUN_007d24e8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d25b4 | FUN_007d25b4 */

void FUN_007d25b4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* try { // try from 007d25fc to 008d2603 has its CatchHandler @ 007d2628 */
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007d25fc with catch @ 007d2628
                        */
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2680 | FUN_007d2680 */

void FUN_007d2680(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  FUN_007b9204();
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2810 | FUN_007d2810 */

void FUN_007d2810(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
                    /* try { // try from 007d2818 to 008d281f has its CatchHandler @ 007d2834 */
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007d2818 with catch @ 007d2834
                        */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d28dc | FUN_007d28dc */

void FUN_007d28dc(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d29a8 | FUN_007d29a8 */

void FUN_007d29a8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2a74 | FUN_007d2a74 */

void FUN_007d2a74(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2b40 | FUN_007d2b40 */

void FUN_007d2b40(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2c0c | FUN_007d2c0c */

void FUN_007d2c0c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2cd8 | FUN_007d2cd8 */

void FUN_007d2cd8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2da4 | FUN_007d2da4 */

void FUN_007d2da4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
                    /* try { // try from 007d2e38 to 008d2e97 has its CatchHandler @ 007d2e38
                       catch() { ... } // from try @ 007d2e38 with catch @ 007d2e38
                       catch() { ... } // from try @ 007d2ea8 with catch @ 007d2e38 */
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2e70 | FUN_007d2e70 */

void FUN_007d2e70(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d2e98 to 008d2ea7 has its CatchHandler @ 007d2f94 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
                    /* try { // try from 007d2ea8 to 008d2fc3 has its CatchHandler @ 007d2e38 */
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d2f3c | FUN_007d2f3c */

void FUN_007d2f3c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* catch() { ... } // from try @ 007d2e98 with catch @ 007d2f94 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d3008 | FUN_007d3008 */

void FUN_007d3008(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d30d4 | FUN_007d30d4 */

void FUN_007d30d4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d31a0 | FUN_007d31a0 */

void FUN_007d31a0(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x150);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x140);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d3328 | FUN_007d3328 */

void FUN_007d3328(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
                    /* try { // try from 007d3338 to 008d345b has its CatchHandler @ 007d3338
                       catch() { ... } // from try @ 007d3338 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3468 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3510 with catch @ 007d3338
                       catch() { ... } // from try @ 007d37c4 with catch @ 007d3338
                       catch() { ... } // from try @ 007d381c with catch @ 007d3338
                       catch() { ... } // from try @ 007d386c with catch @ 007d3338
                       catch() { ... } // from try @ 007d38c4 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3914 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3a14 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3d04 with catch @ 007d3338
                       catch() { ... } // from try @ 007d3d34 with catch @ 007d3338
                       catch() { ... } // from try @ 007d42b4 with catch @ 007d3338
                       catch() { ... } // from try @ 007d4484 with catch @ 007d3338
                       catch() { ... } // from try @ 007d4534 with catch @ 007d3338
                       catch() { ... } // from try @ 007d45ec with catch @ 007d3338
                       catch() { ... } // from try @ 007d46c0 with catch @ 007d3338
                       catch() { ... } // from try @ 007d4964 with catch @ 007d3338
                       catch() { ... } // from try @ 007d4adc with catch @ 007d3338
                       catch() { ... } // from try @ 007d4cb8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d4de8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5360 with catch @ 007d3338
                       catch() { ... } // from try @ 007d58d8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5984 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5a10 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5bd0 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5c8c with catch @ 007d3338
                       catch() { ... } // from try @ 007d5ce8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d5e14 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6038 with catch @ 007d3338
                       catch() { ... } // from try @ 007d61a0 with catch @ 007d3338
                       catch() { ... } // from try @ 007d622c with catch @ 007d3338
                       catch() { ... } // from try @ 007d6398 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6438 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6a10 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6a6c with catch @ 007d3338
                       catch() { ... } // from try @ 007d6b60 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6bb8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6c48 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6e08 with catch @ 007d3338
                       catch() { ... } // from try @ 007d6e9c with catch @ 007d3338
                       catch() { ... } // from try @ 007d70b0 with catch @ 007d3338
                       catch() { ... } // from try @ 007d728c with catch @ 007d3338
                       catch() { ... } // from try @ 007d7374 with catch @ 007d3338
                       catch() { ... } // from try @ 007d74c0 with catch @ 007d3338
                       catch() { ... } // from try @ 007d7508 with catch @ 007d3338
                       catch() { ... } // from try @ 007d7550 with catch @ 007d3338
                       catch() { ... } // from try @ 007d759c with catch @ 007d3338
                       catch() { ... } // from try @ 007d75e8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d7680 with catch @ 007d3338
                       catch() { ... } // from try @ 007d76c8 with catch @ 007d3338
                       catch() { ... } // from try @ 007d7810 with catch @ 007d3338
                       catch() { ... } // from try @ 007d79bc with catch @ 007d3338
                       catch() { ... } // from try @ 007d7c04 with catch @ 007d3338
                       catch() { ... } // from try @ 007d7cb8 with catch @ 007d3338 */
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d33f4 | FUN_007d33f4 */

void FUN_007d33f4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007d345c to 008d3467 has its CatchHandler @ 007d7cc0 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* try { // try from 007d3468 to 008d3503 has its CatchHandler @ 007d3338 */
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d34c0 | FUN_007d34c0 */

void FUN_007d34c0(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* try { // try from 007d3504 to 008d350f has its CatchHandler @ 007d7ccc */
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007d3510 to 008d3707 has its CatchHandler @ 007d3338 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d358c | FUN_007d358c */

void FUN_007d358c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d3658 | FUN_007d3658 */

void FUN_007d3658(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x2b90);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
                    /* try { // try from 007d3708 to 008d370f has its CatchHandler @ 007d7b54 */
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d3724 | FUN_007d3724 */

void FUN_007d3724(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007d3780 to 008d379f has its CatchHandler @ 007d7cc0 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
                    /* try { // try from 007d37b4 to 008d37c3 has its CatchHandler @ 007d7ccc */
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
                    /* try { // try from 007d37c4 to 008d380f has its CatchHandler @ 007d3338 */
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d37f0 | FUN_007d37f0 */

void FUN_007d37f0(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d3810 to 008d381b has its CatchHandler @ 007d7ccc */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
                    /* try { // try from 007d381c to 008d385b has its CatchHandler @ 007d3338 */
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007d385c to 008d386b has its CatchHandler @ 007d7ccc */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
                    /* try { // try from 007d386c to 008d38b7 has its CatchHandler @ 007d3338 */
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006d38bc | FUN_007d38bc */

int FUN_007d38bc(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
                    /* try { // try from 007d38c4 to 008d3903 has its CatchHandler @ 007d3338 */
  uVar1 = *(uint *)(*param_1 + 0x14);
  uVar2 = *(uint *)(*param_2 + 0x14);
  iVar3 = (uVar1 & 0x4000000) - (uVar2 & 0x4000000);
  if ((iVar3 == 0) && (iVar3 = (uVar1 & 0x2000000) - (uVar2 & 0x2000000), iVar3 == 0)) {
    return (int)*(short *)(*param_1 + 0xdc) - (int)*(short *)(*param_2 + 0xdc);
  }
  return iVar3;
}


/* ELF VA 0x006d3904 | FUN_007d3904 */

void FUN_007d3904(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *__src;
  uint uVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
                    /* try { // try from 007d3914 to 008d3a07 has its CatchHandler @ 007d3338 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((param_2 & 0xff000000) != 0) {
    local_50 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 8);
    uVar6 = *(undefined8 *)(**(long **)(DAT_00993190 + 0x4b58) + 0x10);
    puVar5 = *(uint **)(*(long *)(param_1 + 0x390) + 0x2b0);
    fVar8 = (float)local_50;
    fVar10 = fVar8 + (float)uVar6;
    fVar9 = (float)((ulong)local_50 >> 0x20);
    fVar11 = fVar9 + (float)((ulong)uVar6 >> 0x20);
    uStack_48 = CONCAT44(fVar11,fVar10);
    if (*puVar5 == 0) {
      FUN_007d7b54(puVar5);
    }
    uVar6 = NEON_fmov(0xbf800000,4);
    uVar7 = NEON_fmov(0x3f800000,4);
    local_90 = CONCAT44(fVar9 + (float)((ulong)uVar6 >> 0x20),fVar8 + (float)uVar6);
    local_58 = CONCAT44(fVar11 + (float)((ulong)uVar7 >> 0x20),fVar10 + (float)uVar7);
    FUN_007d7d60(puVar5,&local_90,&local_58,0);
    FUN_007da43c(0,puVar5,&local_50,(ulong)&local_50 | 8,param_2,0);
    uVar2 = *puVar5;
    __src = *(undefined8 **)(puVar5 + 2);
    uStack_88 = __src[(long)(int)uVar2 * 7 + -6];
    local_90 = __src[(long)(int)uVar2 * 7 + -7];
    uStack_78 = __src[(long)(int)uVar2 * 7 + -4];
    local_80 = __src[(long)(int)uVar2 * 7 + -5];
    uStack_68 = __src[(long)(int)uVar2 * 7 + -2];
    local_70 = __src[(long)(int)uVar2 * 7 + -3];
    local_60 = __src[(long)(int)uVar2 * 7 + -1];
    uVar4 = uVar2 - 1;
    *puVar5 = uVar4;
    if (uVar4 == 0) {
      if (puVar5[1] == 0) {
        FUN_007d3adc(puVar5,8);
        uVar4 = *puVar5;
        __src = *(undefined8 **)(puVar5 + 2);
      }
      else {
        uVar4 = 0;
      }
      __src = __src + (long)(int)uVar4 * 7;
    }
    else {
                    /* try { // try from 007d3a08 to 008d3a13 has its CatchHandler @ 007d7ad0 */
      if (uVar4 == puVar5[1]) {
        uVar1 = uVar4;
                    /* try { // try from 007d3a14 to 008d3cfb has its CatchHandler @ 007d3338 */
        if ((int)uVar4 < 0) {
          uVar1 = uVar2;
        }
        uVar4 = uVar4 + ((int)uVar1 >> 1);
        if ((int)uVar4 <= (int)uVar2) {
          uVar4 = uVar2;
        }
        FUN_007d3adc(puVar5,uVar4);
        uVar4 = *puVar5;
        __src = *(undefined8 **)(puVar5 + 2);
      }
      if (0 < (int)uVar4) {
        memmove(__src + 7,__src,(ulong)uVar4 * 0x38);
        __src = *(undefined8 **)(puVar5 + 2);
      }
    }
    __src[6] = local_60;
    __src[3] = uStack_78;
    __src[2] = local_80;
    __src[5] = uStack_68;
    __src[4] = local_70;
    __src[1] = uStack_88;
    *__src = local_90;
    *puVar5 = *puVar5 + 1;
    FUN_007d7b54(puVar5);
    FUN_007d7f90(puVar5);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006d3adc | FUN_007d3adc */

void FUN_007d3adc(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0x38,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x38);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d3ca8 | FUN_007d3ca8 */

void FUN_007d3ca8(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
                    /* try { // try from 007d3cfc to 008d3d03 has its CatchHandler @ 007d7d34 */
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d3d04 to 008d3d27 has its CatchHandler @ 007d3338 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
                    /* try { // try from 007d3d28 to 008d3d33 has its CatchHandler @ 007d7d5c */
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
                    /* try { // try from 007d3d34 to 008d404f has its CatchHandler @ 007d3338 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 3);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d3e6c | FUN_007d3e6c */

void FUN_007d3e6c(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x2b0);
  iVar1 = *(int *)(lVar2 + 0x84);
  lVar4 = **(long **)(DAT_00993190 + 0x4b58);
  *(int *)(DAT_00993190 + 0xe0) = *(int *)(DAT_00993190 + 0xe0) + 1;
  if (1 < iVar1) {
    FUN_007d7540(lVar2 + 0x80,lVar2);
    lVar2 = *(long *)(param_1 + 0x2b0);
  }
  FUN_007dc168(lVar4 + 0x50,*(undefined8 *)(lVar4 + (ulong)param_2 * 8 + 0x90),lVar2);
  if (*(int *)(param_1 + 0x1a8) != 0) {
    plVar3 = *(long **)(param_1 + 0x1b0);
    lVar2 = (long)*(int *)(param_1 + 0x1a8) << 3;
    do {
      lVar4 = *plVar3;
      if ((*(char *)(lVar4 + 0xca) != '\0') && (*(char *)(lVar4 + 0xd2) == '\0')) {
        FUN_007d3e6c(lVar4,param_2);
      }
      lVar2 = lVar2 + -8;
      plVar3 = plVar3 + 1;
    } while (lVar2 != 0);
  }
  return;
}


/* ELF VA 0x006d3f28 | FUN_007d3f28 */

void FUN_007d3f28(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 3);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
                    /* try { // try from 007d4050 to 008d405b has its CatchHandler @ 007d7744 */
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d40ec | FUN_007d40ec */

void FUN_007d40ec(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d4144 to 008d414b has its CatchHandler @ 007d77a8 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
                    /* try { // try from 007d41dc to 008d41e7 has its CatchHandler @ 007d770c */
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 4);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d42b0 | FUN_007d42b0 */

void FUN_007d42b0(float param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
                    /* try { // try from 007d42b4 to 008d43bf has its CatchHandler @ 007d3338 */
  lVar3 = DAT_00993190;
  puVar2 = (undefined4 *)(DAT_00993190 + 0x4078);
  if (param_2 == 0) {
    plVar1 = (long *)(DAT_00993190 + 0x4068);
    *(undefined4 *)(DAT_00993190 + 0x4080) = 0;
    if (*plVar1 == 0) {
      return;
    }
  }
  else {
    uVar5 = NEON_fminnm(*(float *)(DAT_00993190 + 0x4080) + ABS(param_1) * 0.7,0x3f333333);
    plVar1 = (long *)(DAT_00993190 + 0x4068);
    *(undefined4 *)(DAT_00993190 + 0x4080) = uVar5;
    if (*plVar1 == param_2) {
      return;
    }
  }
  if ((*(byte *)(lVar3 + 0x6084) >> 6 & 1) != 0) {
    if (param_2 == 0) {
      puVar4 = &DAT_0016cded;
    }
    else {
      puVar4 = *(undefined **)(param_2 + 8);
    }
    FUN_007b2504("[io] LockWheelingWindow() \"%s\"\n",puVar4);
  }
  *(long *)(lVar3 + 0x4068) = param_2;
  *(undefined8 *)(lVar3 + 0x4070) = *(undefined8 *)(lVar3 + 0xf8);
  if (param_2 != 0) {
    return;
  }
  *(undefined4 *)(lVar3 + 0x408c) = 0;
  *(undefined4 *)(lVar3 + 0x4090) = 0;
  *puVar2 = 0xffffffff;
  return;
}


/* ELF VA 0x006d4394 | FUN_007d4394 */

undefined4 FUN_007d4394(long param_1)

{
  uint *puVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  bool bVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  lVar4 = DAT_00993190;
  lVar8 = *(long *)(DAT_00993190 + 0x4040);
  puVar1 = (uint *)(DAT_00993190 + 0x49f8);
  iVar2 = *(int *)(DAT_00993190 + 0x4b70);
  if (iVar2 != *(int *)(lVar8 + 0x170)) {
    return 0;
  }
                    /* try { // try from 007d43c0 to 008d43c7 has its CatchHandler @ 007d7b08 */
  lVar7 = *(long *)(DAT_00993190 + 0x4b60);
  lVar11 = *(long *)(lVar8 + 0x380);
  fVar14 = *(float *)(DAT_00993190 + 0x4a14);
  fVar13 = *(float *)(DAT_00993190 + 0x4a18);
  fVar17 = *(float *)(DAT_00993190 + 0x4a1c);
  fVar15 = *(float *)(DAT_00993190 + 0x4a20);
  fVar19 = *(float *)(DAT_00993190 + 0x4c14);
  fVar16 = *(float *)(DAT_00993190 + 0x4c18);
  fVar21 = *(float *)(DAT_00993190 + 0x4c1c);
  pfVar3 = (float *)(DAT_00993190 + 0x4c20);
  *(int *)(DAT_00993190 + 0x4c34) = *(int *)(DAT_00993190 + 0x4c34) + 1;
  if (lVar11 == lVar7) {
    fVar12 = *(float *)(lVar8 + 0x25c);
    if (fVar12 <= fVar13) {
      return 0;
    }
    fVar23 = *(float *)(lVar8 + 0x254);
    if (fVar15 <= fVar23) {
      return 0;
    }
    fVar22 = *(float *)(lVar8 + 600);
    if (fVar22 <= fVar14) {
      return 0;
    }
    fVar24 = *(float *)(lVar8 + 0x250);
    if (fVar17 <= fVar24) {
      return 0;
    }
    fVar18 = fVar22;
    if (fVar14 <= fVar22) {
      fVar18 = fVar14;
    }
    bVar5 = fVar24 <= fVar14;
    fVar14 = fVar24;
    if (bVar5) {
      fVar14 = fVar18;
    }
    fVar18 = fVar12;
    if (fVar13 <= fVar12) {
      fVar18 = fVar13;
    }
    bVar5 = fVar23 <= fVar13;
    fVar13 = fVar23;
    if (bVar5) {
      fVar13 = fVar18;
    }
    if (fVar17 <= fVar22) {
      fVar22 = fVar17;
    }
    bVar5 = fVar24 <= fVar17;
    fVar17 = fVar24;
    if (bVar5) {
      fVar17 = fVar22;
    }
    if (fVar15 <= fVar12) {
      fVar12 = fVar15;
    }
    bVar5 = fVar23 <= fVar15;
    fVar15 = fVar23;
    if (bVar5) {
      fVar15 = fVar12;
    }
    if (fVar17 < fVar19) goto LAB_007d43f8;
LAB_007d4478:
                    /* try { // try from 007d4478 to 008d4483 has its CatchHandler @ 007d7cf4 */
    fVar12 = 0.0;
    if (fVar21 < fVar14) {
                    /* try { // try from 007d4484 to 008d452b has its CatchHandler @ 007d3338 */
      fVar12 = fVar14 - fVar21;
    }
  }
  else {
    if (fVar19 <= fVar17) goto LAB_007d4478;
LAB_007d43f8:
    fVar12 = fVar17 - fVar19;
  }
  fVar22 = *pfVar3 - fVar16;
  fVar23 = fVar13 + (fVar15 - fVar13) * 0.8;
  fVar24 = fVar16 + fVar22 * 0.2;
  if (fVar24 <= fVar23) {
    fVar23 = fVar13 + (fVar15 - fVar13) * 0.2;
    fVar22 = fVar16 + fVar22 * 0.8;
    if (fVar22 < fVar23) {
      fVar23 = fVar23 - fVar22;
      goto joined_r0x007d44f8;
    }
                    /* try { // try from 007d452c to 008d4533 has its CatchHandler @ 007d7aa4 */
    fVar23 = 0.0;
    bVar5 = false;
  }
  else {
    fVar23 = fVar23 - fVar24;
joined_r0x007d44f8:
    bVar5 = fVar23 != 0.0;
    if ((fVar12 != 0.0) && (fVar23 != 0.0)) {
      bVar5 = true;
      fVar22 = 1.0;
      if (fVar12 <= 0.0) {
        fVar22 = -1.0;
      }
      fVar12 = fVar12 / 1000.0 + fVar22;
    }
  }
                    /* try { // try from 007d4534 to 008d457b has its CatchHandler @ 007d3338 */
  fVar16 = fVar16 + *pfVar3;
  fVar22 = ABS((fVar17 + fVar14) - (fVar19 + fVar21));
  fVar20 = ABS((fVar15 + fVar13) - fVar16);
  fVar18 = ABS(fVar23) + ABS(fVar12);
  fVar24 = fVar20 + fVar22;
  if ((bVar5) || (fVar12 != 0.0)) {
    uVar9 = 3;
    if (fVar23 <= 0.0) {
      uVar9 = 2;
    }
    uVar10 = (uint)(0.0 < fVar12);
    if (ABS(fVar12) <= ABS(fVar23)) {
      uVar10 = uVar9;
    }
    uVar9 = *(uint *)(lVar4 + 0x4c08);
                    /* try { // try from 007d45e0 to 008d45eb has its CatchHandler @ 007d7a58 */
    fVar15 = *(float *)(param_1 + 0x24);
    fVar14 = fVar12;
    fVar16 = fVar23;
    fVar13 = fVar18;
    if (uVar10 == uVar9) goto LAB_007d4624;
  }
  else {
    fVar14 = (fVar17 + fVar14) - (fVar19 + fVar21);
    fVar16 = (fVar15 + fVar13) - fVar16;
                    /* try { // try from 007d457c to 008d4587 has its CatchHandler @ 007d7a40 */
    if ((fVar14 == 0.0) && (fVar16 == 0.0)) {
      fVar14 = 0.0;
      fVar16 = 0.0;
                    /* try { // try from 007d4590 to 008d4597 has its CatchHandler @ 007d794c */
      fVar13 = 0.0;
      uVar10 = 0;
      uVar9 = *(uint *)(lVar4 + 0x4c08);
      fVar15 = *(float *)(param_1 + 0x24);
      if (*(uint *)(lVar4 + 0x4b68) <= *puVar1 == uVar9) {
LAB_007d4624:
        if (fVar18 < fVar15) {
          *(float *)(param_1 + 0x24) = fVar18;
          *(float *)(param_1 + 0x28) = fVar24;
          return 1;
        }
        if (fVar18 == fVar15) {
          if (fVar24 < *(float *)(param_1 + 0x28)) {
            *(float *)(param_1 + 0x28) = fVar24;
LAB_007d466c:
            uVar6 = 1;
            goto LAB_007d4678;
          }
          if (fVar24 == *(float *)(param_1 + 0x28)) {
            if ((uVar10 & 2) != 2) {
              fVar23 = fVar12;
            }
            if (fVar23 < 0.0) goto LAB_007d466c;
          }
        }
      }
    }
    else {
      uVar9 = 3;
      if (fVar16 <= 0.0) {
        uVar9 = 2;
      }
      uVar10 = (uint)(0.0 < fVar14);
      if (fVar22 <= fVar20) {
        uVar10 = uVar9;
      }
      uVar9 = *(uint *)(lVar4 + 0x4c08);
      fVar15 = *(float *)(param_1 + 0x24);
      fVar13 = fVar24;
      if (uVar10 == uVar9) goto LAB_007d4624;
    }
  }
  uVar6 = 0;
LAB_007d4678:
                    /* try { // try from 007d46bc to 008d46bf has its CatchHandler @ 007d7a58 */
                    /* try { // try from 007d46c0 to 008d4877 has its CatchHandler @ 007d3338 */
  if (((((fVar15 == 3.4028235e+38) && (iVar2 == 1)) && (fVar13 < *(float *)(param_1 + 0x2c))) &&
      ((*(byte *)(lVar7 + 0x17) >> 4 & 1) == 0)) &&
     (((((uVar9 == 0 && (fVar14 < 0.0)) || ((uVar9 == 1 && (0.0 < fVar14)))) ||
       ((uVar9 == 2 && (fVar16 < 0.0)))) || ((uVar9 == 3 && (0.0 < fVar16)))))) {
    uVar6 = 1;
    *(float *)(param_1 + 0x2c) = fVar13;
  }
  return uVar6;
}


/* ELF VA 0x006d46f0 | FUN_007d46f0 */

void FUN_007d46f0(int param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar2 = DAT_00993190;
  if ((*(byte *)(*(long *)(DAT_00993190 + 0x4d40) + 0x17) >> 3 & 1) != 0) {
    return;
  }
  uVar3 = (uint)*(short *)(*(long *)(DAT_00993190 + 0x4d40) + 0xe0);
  uVar4 = uVar3 + param_1;
  if (-1 < (int)uVar4) {
    do {
      if (*(int *)(DAT_00993190 + 0x3ff0) <= (int)uVar4) break;
      lVar5 = *(long *)(*(long *)(DAT_00993190 + 0x3ff8) + (ulong)uVar4 * 8);
      if (((*(char *)(lVar5 + 0xcb) != '\0') && (*(long *)(lVar5 + 0x390) == lVar5)) &&
         ((*(byte *)(lVar5 + 0x16) >> 1 & 1) == 0)) goto LAB_007d47ac;
      uVar4 = uVar4 + param_1;
    } while (-1 < (int)uVar4);
  }
  iVar1 = *(int *)(DAT_00993190 + 0x3ff0);
  if (param_1 < 0) {
    uVar4 = iVar1 - 1;
    if (iVar1 < 1) goto LAB_007d47c0;
  }
  else {
    uVar4 = 0;
  }
  do {
    if ((uVar3 == uVar4) || (iVar1 <= (int)uVar4)) break;
    lVar5 = *(long *)(*(long *)(DAT_00993190 + 0x3ff8) + (ulong)uVar4 * 8);
    if ((*(char *)(lVar5 + 0xcb) != '\0') &&
       ((*(long *)(lVar5 + 0x390) == lVar5 && ((*(byte *)(lVar5 + 0x16) >> 1 & 1) == 0))))
    goto LAB_007d47ac;
    uVar4 = uVar4 + param_1;
  } while (-1 < (int)uVar4);
LAB_007d47c0:
  *(undefined1 *)(lVar2 + 0x4d60) = 0;
  return;
LAB_007d47ac:
  *(long *)(DAT_00993190 + 0x4d48) = lVar5;
  *(long *)(lVar2 + 0x4d40) = lVar5;
  *(undefined8 *)(lVar2 + 0x4d70) = 0;
  *(undefined8 *)(lVar2 + 0x4d68) = 0;
  goto LAB_007d47c0;
}


/* ELF VA 0x006d47cc | FUN_007d47cc */

void FUN_007d47cc(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  lVar5 = DAT_00993190;
  puVar1 = (uint *)(DAT_00993190 + 0x4b70);
  if (param_1 == 0) {
    lVar6 = *(long *)(DAT_00993190 + 0x4b60);
    lVar7 = *(long *)(lVar6 + 0x3b8);
    if ((lVar7 == 0) || (*(char *)(lVar7 + 0xcb) == '\0')) {
      lVar7 = lVar6;
    }
    *(long *)(DAT_00993190 + 0x4b60) = lVar7;
    *(undefined8 *)(lVar5 + 0x4bb0) = 0xffffffffffffffff;
    if ((*(byte *)(lVar5 + 0x6084) >> 1 & 1) != 0) {
      FUN_007b2504("[focus] NavRestoreLayer: from \"%s\" to SetNavWindow(\"%s\")\n",
                   *(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar7 + 8));
    }
  }
  lVar7 = DAT_00993190;
  lVar5 = *(long *)(lVar5 + 0x4b60);
  iVar3 = *(int *)(lVar5 + (ulong)param_1 * 4 + 0x3c0);
  if (iVar3 != 0) {
    uVar9 = (ulong)param_1;
    lVar5 = lVar5 + uVar9 * 0x10;
    puVar2 = (undefined4 *)(DAT_00993190 + 0x4b88);
    iVar4 = *(int *)(DAT_00993190 + 0x4b8c);
    *(int *)(DAT_00993190 + 0x4b68) = iVar3;
    *(uint *)(lVar7 + 0x4b70) = param_1;
                    /* try { // try from 007d4878 to 008d488b has its CatchHandler @ 007d7b50 */
    *(undefined4 *)(lVar7 + 0x4b6c) = 0;
    lVar6 = lVar7;
    if (iVar4 < 0) {
      FUN_007d67f0(puVar2,0);
      lVar6 = DAT_00993190;
    }
    lVar8 = *(long *)(lVar7 + 0x4b60);
    *puVar2 = 0;
    lVar7 = lVar8 + uVar9 * 0x10;
    *(int *)(lVar8 + uVar9 * 4 + 0x3c0) = iVar3;
    uVar10 = *(undefined8 *)(lVar5 + 0x3c8);
    *(undefined8 *)(lVar7 + 0x3d0) = *(undefined8 *)(lVar5 + 0x3d0);
    *(undefined8 *)(lVar7 + 0x3c8) = uVar10;
    *(undefined8 *)
     (*(long *)(*(long *)(lVar6 + 0x4b60) + 0x3a8) + (ulong)*(uint *)(lVar6 + 0x4b70) * 8 + 1000) =
         0x7f7fffff7f7fffff;
    return;
  }
  *puVar1 = param_1;
  FUN_007c8998(lVar5,1);
  return;
}


/* ELF VA 0x006d490c | FUN_007d490c */

void FUN_007d490c(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xffffffc000000000 | (ulong)param_2 << 6
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
                    /* try { // try from 007d4958 to 008d4963 has its CatchHandler @ 007d7b6c */
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d4964 to 008d49c7 has its CatchHandler @ 007d3338 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* try { // try from 007d49c8 to 008d4a07 has its CatchHandler @ 007d7d24 */
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 6);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
                    /* try { // try from 007d4ac4 to 008d4acf has its CatchHandler @ 007d7758 */
  }
  return;
}


/* ELF VA 0x006d4ad0 | FUN_007d4ad0 */

void FUN_007d4ad0(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
                    /* try { // try from 007d4adc to 008d4c57 has its CatchHandler @ 007d3338 */
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 2);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
                    /* try { // try from 007d4c58 to 008d4c8f has its CatchHandler @ 007d7d4c */
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d4c94 | FUN_007d4c94 */

void FUN_007d4c94(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
                    /* try { // try from 007d4cb0 to 008d4cb7 has its CatchHandler @ 007d7d08 */
                    /* try { // try from 007d4cb8 to 008d4ddf has its CatchHandler @ 007d3338 */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0x1c,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x1c);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
                    /* try { // try from 007d4de0 to 008d4de7 has its CatchHandler @ 007d7d3c */
                    /* try { // try from 007d4de8 to 008d4eb7 has its CatchHandler @ 007d3338 */
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d4e60 | FUN_007d4e60 */

void FUN_007d4e60(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
                    /* try { // try from 007d4eb8 to 008d4ebb has its CatchHandler @ 007d7b50 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
                    /* try { // try from 007d4ed8 to 008d4ee7 has its CatchHandler @ 007d7938 */
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 4);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
                    /* try { // try from 007d4fdc to 008d4fdf has its CatchHandler @ 007d7a64 */
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d5024 | FUN_007d5024 */

void FUN_007d5024(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 2);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d51e8 | FUN_007d51e8 */

void FUN_007d51e8(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0x28,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
                    /* try { // try from 007d52d4 to 008d52f7 has its CatchHandler @ 007d7b20 */
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x28);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
                    /* try { // try from 007d5328 to 008d5333 has its CatchHandler @ 007d7970 */
        }
        else {
                    /* try { // try from 007d5334 to 008d533b has its CatchHandler @ 007d7958 */
                    /* try { // try from 007d534c to 008d535f has its CatchHandler @ 007d7b20 */
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
                    /* try { // try from 007d5360 to 008d53af has its CatchHandler @ 007d3338 */
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
                    /* try { // try from 007d53b0 to 008d53bb has its CatchHandler @ 007d7930 */
  return;
}


/* ELF VA 0x006d53b4 | FUN_007d53b4 */

void FUN_007d53b4(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
                    /* try { // try from 007d53e0 to 008d53eb has its CatchHandler @ 007d7908 */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0x14,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
                    /* try { // try from 007d5464 to 008d546f has its CatchHandler @ 007d7b3c */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0x14);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
                    /* try { // try from 007d5514 to 008d551f has its CatchHandler @ 007d7a88 */
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
                    /* try { // try from 007d5548 to 008d5553 has its CatchHandler @ 007d7ab8 */
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d5580 | FUN_007d5580 */

void FUN_007d5580(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2 * 0xc,DAT_009931a0);
    lVar4 = DAT_00993190;
                    /* try { // try from 007d55cc to 008d55d7 has its CatchHandler @ 007d7d0c */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 * 0xc);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
                    /* try { // try from 007d56b8 to 008d56c3 has its CatchHandler @ 007d7d90 */
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006d574c | FUN_007d574c */

void FUN_007d574c(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* try { // try from 007d5800 to 008d581f has its CatchHandler @ 007d77a4 */
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 3);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
                    /* try { // try from 007d5858 to 008d5887 has its CatchHandler @ 007d7b38 */
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
                    /* try { // try from 007d58cc to 008d58d7 has its CatchHandler @ 007d7948 */
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
                    /* try { // try from 007d58d8 to 008d5927 has its CatchHandler @ 007d3338 */
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}

