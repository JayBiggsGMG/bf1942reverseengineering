// Function: FUN_00775160
// Address: 00775160


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00775160(int *param_1,int *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  float unaff_ESI;
  int *piVar23;
  int *unaff_EDI;
  bool bVar24;
  float10 fVar25;
  int unaff_retaddr;
  float fVar26;
  int **ppiVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int *piStack_d8;
  float fStack_c4;
  float fStack_c0;
  int *piStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_98;
  int *piStack_94;
  float fStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  float fStack_7c;
  int *piStack_78;
  int *piStack_74;
  float fStack_70;
  int *piStack_6c;
  int *piStack_68;
  float fStack_64;
  float afStack_50 [6];
  float afStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar8 = (int *)(**(code **)(*param_1 + 0x140))();
  uVar9 = (**(code **)(*param_1 + 0xcc))();
  if (((uVar9 & 0xffff) == 0) ||
     (piVar23 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
     *(short *)((int)piVar23 + 6) != (short)(uVar9 >> 0x10))) {
    iStack_8c = 0;
  }
  else {
    iStack_8c = *piVar23;
  }
  if (iStack_8c == -0x24) {
    piVar23 = (int *)0x0;
    uStack_a0 = 0;
    uStack_a4 = 0;
  }
  else {
    piVar23 = *(int **)(iStack_8c + 0x34);
    uStack_a0 = *(undefined4 *)(iStack_8c + 0x38);
    uStack_a4 = *(undefined4 *)(iStack_8c + 0x2c);
  }
  piStack_d8 = (int *)*param_2;
  uVar10 = (**(code **)(*piVar23 + 0x18))();
  if (*param_2 != -1) {
    iVar12 = *piVar23;
    uVar11 = (**(code **)(*param_1 + 0xd4))();
    (**(code **)(iVar12 + 0x14))(*param_2,uVar11);
  }
  iVar12 = (**(code **)(*param_1 + 0xdc))();
  uVar9 = *(uint *)(*(int *)((int)fStack_c0 + 0xc) + iVar12 * 4);
  if (((uVar9 & 0xffff) == 0) ||
     (piVar23 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
     *(short *)((int)piVar23 + 6) != (short)(uVar9 >> 0x10))) {
    iVar12 = 0;
  }
  else {
    iVar12 = *piVar23;
  }
  if (iVar12 == -0x24) {
    iVar22 = 0;
  }
  else {
    iVar22 = *(int *)(iVar12 + 0x30);
  }
  piStack_94 = (int *)uVar9;
  fVar25 = (float10)(**(code **)(*DAT_00a89778 + 0xc))();
  piVar23 = (int *)(float)fVar25;
  fVar25 = (float10)(**(code **)(*DAT_00a89778 + 0xc))();
  piStack_98 = (int *)(float)fVar25;
  fVar26 = *(float *)(iVar12 + 0x20);
  piVar13 = (int *)(**(code **)(*DAT_00a897d4 + 0x10))();
  if (piVar13 == (int *)0x0) {
    fStack_c0 = (float)((uint)fStack_c0._1_3_ << 8);
  }
  else {
    iVar12 = (**(code **)(*piVar13 + 8))();
    fStack_c0 = (float)CONCAT31(fStack_c0._1_3_,0 < iVar12);
  }
  switch(*(undefined4 *)(unaff_retaddr + 4)) {
  case 0:
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007ad2e0();
    }
    piVar13 = (int *)FUN_00727470();
    piStack_94 = piVar13;
    iVar12 = FUN_007223b0(0xc);
    if (iVar12 != 0) {
      FUN_007ae240(uVar9);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piVar13 + 0xc))(uVar11);
    if ((iVar22 != 0) && (cVar7 = FUN_0073c020(), cVar7 != '\0')) {
      iVar12 = FUN_007223b0(0xc);
      if (iVar12 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_007ad990(uVar9);
      }
      (**(code **)(*piVar13 + 0xc))(uVar11);
    }
    iVar12 = FUN_007223b0(0x10);
    if (iVar12 != 0) {
      FUN_007ae300(uVar9,0);
    }
    uVar11 = FUN_00727470();
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007a8f00(uVar11);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piVar13 + 0xc))(uVar11);
    cVar7 = (**(code **)(*unaff_EDI + 0x70))();
    if (cVar7 != '\0') {
      iVar12 = FUN_007223b0(0x18);
      if (iVar12 != 0) {
        uVar29 = 0x3f000000;
        uVar11 = FUN_0075ed80(&stack0xffffff2c,0);
        FUN_007b15c0(uVar11,uVar29);
      }
      uVar11 = FUN_00727470();
      (**(code **)(*piVar13 + 0xc))(uVar11);
    }
    iVar12 = FUN_007223b0(0xc);
    if (iVar12 != 0) {
      FUN_007b2df0(0x43160000);
    }
    piStack_94 = (int *)FUN_00727470();
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007ad2e0();
    }
    piVar13 = (int *)FUN_00727470();
    iVar12 = FUN_007223b0(0x18);
    if (iVar12 != 0) {
      FUN_007ad710(uVar9,0x3f666666,*(undefined4 *)(unaff_EDI[3] + 0x1c),0,0);
    }
    uVar11 = FUN_00727470();
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007b0cf0(uVar9,uVar10);
    }
    uVar10 = FUN_00727470();
    (**(code **)(*piVar13 + 0xc))(uVar11);
    (**(code **)(*piVar13 + 0xc))(uVar10);
    piStack_74 = (int *)FUN_00774a90(iStack_14,uStack_10);
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007ad2e0();
    }
    piVar14 = (int *)FUN_00727470();
    iVar12 = FUN_007223b0(0x18);
    if (iVar12 != 0) {
      FUN_007ad710(uVar9,0x3f4ccccd,*(undefined4 *)(*(int *)((int)fVar26 + 0xc) + 0x1c),0,0);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007b0cf0(uStack_a8,unaff_ESI);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piVar14 + 0xc))(uVar10);
    (**(code **)(*piVar14 + 0xc))(uVar11);
    iVar12 = FUN_007223b0(0x80);
    if (iVar12 != 0) {
      uVar10 = *(undefined4 *)((int)fVar26 + 8);
      iVar12 = FUN_00752a40(uVar10);
      iVar22 = iVar12 >> 0x1f;
      uVar11 = 0x42480000;
      fVar25 = (float10)FUN_00742490(0x42480000,piVar14,iVar12,iVar22);
      fVar15 = (float)(fVar25 * (float10)_DAT_008c4220);
      fVar25 = (float10)FUN_00742490(fVar15);
      FUN_007ab080(uStack_b0,*(undefined4 *)(iStack_18 + 8),(float)fVar25,fVar15,uVar11,piVar14,
                   iVar12,iVar22,uVar10);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x30);
    if (iVar12 != 0) {
      FUN_007ade20(piVar13,fStack_7c,uVar10,*(undefined4 *)((int)fVar26 + 8),0);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x78);
    if (iVar12 != 0) {
      iVar12 = FUN_007223b0(0xc);
      if (iVar12 != 0) {
        FUN_007b2df0(0x43480000);
      }
      uVar11 = *(undefined4 *)((int)fVar26 + 8);
      afStack_50[0] = unaff_ESI * _DAT_008c4220;
      uVar28 = 0x43480000;
      afStack_38[1] = 200.0;
      afStack_50[1] = 200.0;
      afStack_50[2] = (float)piVar23 * _DAT_008c4220;
      afStack_38[0] = afStack_50[0];
      afStack_38[2] = afStack_50[2];
      iVar12 = FUN_00752a40(0x43480000,uVar11);
      iVar22 = iVar12 >> 0x1f;
      uVar29 = FUN_00727470(iVar12,iVar22);
      fVar25 = (float10)FUN_00742490(uVar29);
      fVar15 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar15);
      FUN_007a9b30(uStack_1c,afStack_50,afStack_38,(float)fVar25,fVar15,uVar29,iVar12,iVar22,uVar28,
                   uVar11);
    }
    uVar11 = FUN_00727470();
    iVar12 = FUN_007223b0(0x30);
    if (iVar12 != 0) {
      FUN_007ade20(uStack_a4,uVar10,uVar11,*(undefined4 *)((int)fVar26 + 8),1);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x28);
    if (iVar12 == 0) {
      piVar8 = (int *)FUN_00727470();
      return piVar8;
    }
    FUN_007ab8a0(piVar8,uVar10,*(undefined4 *)((int)fVar26 + 8));
    piVar8 = (int *)FUN_00727470();
    return piVar8;
  case 1:
    iVar12 = FUN_007223b0(0x30);
    if (iVar12 != 0) {
      FUN_007a80d0(*(undefined4 *)((int)fStack_c4 + 8));
    }
    piStack_74 = (int *)FUN_00727470();
    iVar12 = FUN_007223b0(0x14);
    if (iVar12 != 0) {
      FUN_007ad2e0();
    }
    piVar23 = (int *)FUN_00727470();
    piStack_68 = piVar23;
    iVar12 = FUN_007223b0(0xc);
    if (iVar12 != 0) {
      FUN_007ae240(uVar9);
    }
    iVar12 = FUN_00727470();
    (**(code **)(*piVar23 + 0xc))();
    if ((iVar22 != 0) && (cVar7 = FUN_0073c020(), cVar7 != '\0')) {
      iVar22 = FUN_007223b0(0xc);
      if (iVar22 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_007ad990(uVar9);
      }
      (**(code **)(*piVar23 + 0xc))(uVar10);
    }
    iVar22 = FUN_007223b0(0x10);
    if (iVar22 != 0) {
      FUN_007ae300(uVar9,0);
    }
    uVar10 = FUN_00727470();
    iVar22 = FUN_007223b0(0x14);
    if (iVar22 != 0) {
      FUN_007a8f00(uVar10);
    }
    uVar10 = FUN_00727470();
    (**(code **)(*piVar23 + 0xc))(uVar10);
    cVar7 = (**(code **)(*unaff_EDI + 0x70))();
    if (cVar7 != '\0') {
      iVar22 = FUN_007223b0(0x18);
      if (iVar22 != 0) {
        uVar11 = 0x3f4ccccd;
        uVar10 = FUN_0075ed80(&stack0xffffff2c,0);
        FUN_007b15c0(uVar10,uVar11);
      }
      uVar10 = FUN_00727470();
      (**(code **)(*piVar23 + 0xc))(uVar10);
    }
    iVar22 = FUN_007223b0(0xc);
    if (iVar22 != 0) {
      FUN_007b2df0(0x43160000);
    }
    piStack_74 = (int *)FUN_00727470();
    iVar22 = FUN_007223b0(0x14);
    if (iVar22 != 0) {
      FUN_007ad2e0();
    }
    piVar23 = (int *)FUN_00727470();
    piStack_78 = piVar23;
    iVar22 = FUN_007223b0(0x10);
    if (iVar22 != 0) {
      FUN_007b2c30(uVar9,0x41200000);
    }
    iVar22 = FUN_00727470();
    (**(code **)(*piVar23 + 0xc))();
    iVar17 = FUN_007223b0(0x40);
    if (iVar17 != 0) {
      FUN_007ab6b0(*(undefined4 *)((int)unaff_ESI + 8));
    }
    piVar23 = (int *)FUN_00727470();
    piStack_94 = piVar23;
    iVar17 = FUN_007223b0(0x20);
    if (iVar17 != 0) {
      FUN_007adb50(1);
    }
    uVar10 = FUN_00727470();
    uVar11 = FUN_00774a90(uStack_10,uStack_c);
    (**(code **)(*piVar23 + 0x18))(uVar10);
    (**(code **)(*piVar23 + 0x18))(uVar11);
    iVar17 = FUN_007223b0(0x40);
    if (iVar17 != 0) {
      FUN_007ab6b0(*(undefined4 *)((int)unaff_ESI + 8));
    }
    piVar23 = (int *)FUN_00727470();
    iVar17 = FUN_007223b0(0x20);
    if (iVar17 != 0) {
      FUN_007adb50(0);
    }
    piStack_98 = (int *)FUN_00727470();
    iVar17 = FUN_007223b0(0x30);
    if (iVar17 != 0) {
      FUN_007a80d0(piStack_d8[2]);
    }
    piVar13 = (int *)FUN_00727470();
    iVar17 = FUN_007223b0(0x18);
    if (iVar17 != 0) {
      FUN_007ad6d0(piVar8,*(float *)(*(int *)(iVar12 + 0xc) + 0x1c) * _DAT_008d1a88,0,1);
    }
    uVar10 = FUN_00727470();
    iVar17 = FUN_007223b0(0x90);
    if (iVar17 != 0) {
      iVar17 = FUN_007223b0(0x14);
      if (iVar17 != 0) {
        FUN_007a8f00(uVar10);
      }
      iVar17 = piStack_d8[2];
      fVar16 = *(float *)(*(int *)(iVar12 + 0xc) + 0x1c);
      uVar11 = 0x43480000;
      iVar12 = FUN_00752a40(0x43480000,iVar17);
      iVar21 = iVar12 >> 0x1f;
      uVar10 = FUN_00727470(iVar12,iVar21);
      fVar25 = (float10)FUN_00742490(uVar10);
      fVar15 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar15);
      FUN_007b3040(fVar16 * _DAT_008d1a88,(float)fVar25,fVar15,uVar10,iVar12,iVar21,uVar11,iVar17);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x10);
    if (iVar12 != 0) {
      FUN_007b2c30(piVar8,0);
    }
    uVar11 = FUN_00727470();
    iVar12 = FUN_007223b0(0x80);
    if (iVar12 != 0) {
      iVar12 = piStack_d8[2];
      iVar17 = FUN_00752a40(iVar12);
      iVar21 = iVar17 >> 0x1f;
      uVar29 = 0x43480000;
      fVar25 = (float10)FUN_00742490(0x43480000,uVar11,iVar17,iVar21);
      fVar15 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar15);
      FUN_007ab080(piVar8,*(undefined4 *)(iStack_14 + 8),(float)fVar25,fVar15,uVar29,uVar11,iVar17,
                   iVar21,iVar12);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piVar13 + 0x18))(uVar10);
    (**(code **)(*piVar13 + 0x18))(uVar11);
    (**(code **)(*piVar23 + 0x18))(uStack_a0);
    (**(code **)(*piVar23 + 0x18))(piVar13);
    iVar12 = FUN_007223b0(0x30);
    if (iVar12 != 0) {
      FUN_007ade20(piStack_94,piVar8,piVar23,*(undefined4 *)(iVar22 + 8),1);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x78);
    if (iVar12 != 0) {
      iVar12 = FUN_007223b0(0xc);
      if (iVar12 != 0) {
        FUN_007b2df0(0x43480000);
      }
      uVar11 = *(undefined4 *)(iVar22 + 8);
      afStack_50[0] = fVar26 * _DAT_008c4220;
      uVar28 = 0x43480000;
      afStack_50[1] = 200.0;
      afStack_38[1] = 200.0;
      afStack_50[2] = fStack_c0 * _DAT_008c4220;
      afStack_38[0] = afStack_50[0];
      afStack_38[2] = afStack_50[2];
      iVar12 = FUN_00752a40(0x43480000,uVar11);
      iVar17 = iVar12 >> 0x1f;
      uVar29 = FUN_00727470(iVar12,iVar17);
      fVar25 = (float10)FUN_00742490(uVar29);
      fVar26 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar26);
      FUN_007a9b30(uStack_28,afStack_38,afStack_50,(float)fVar25,fVar26,uVar29,iVar12,iVar17,uVar28,
                   uVar11);
    }
    uVar11 = FUN_00727470();
    iVar12 = FUN_007223b0(0x30);
    if (iVar12 != 0) {
      FUN_007ade20(fStack_90,uVar10,uVar11,*(undefined4 *)(iVar22 + 8),1);
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x28);
    if (iVar12 != 0) {
      FUN_007ab8a0(iStack_8c,uVar10,*(undefined4 *)(iVar22 + 8));
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x20);
    if (iVar12 != 0) {
      FUN_007adb50(*(int *)(iVar22 + 8) != 0);
    }
    uVar11 = FUN_00727470();
    piVar8 = piStack_98;
    (**(code **)(*piStack_98 + 0x18))(uVar10);
    (**(code **)(*piVar8 + 0x18))(uVar11);
    return piVar8;
  case 2:
    break;
  case 3:
    piVar8 = (int *)FUN_00774a90(param_1,unaff_retaddr);
    return piVar8;
  default:
    return (int *)0x0;
  }
  iVar12 = FUN_007223b0(0x30);
  if (iVar12 != 0) {
    FUN_007a80d0(*(undefined4 *)((int)fStack_c4 + 8));
  }
  fStack_90 = (float)FUN_00727470();
  iVar12 = FUN_007223b0(0x14);
  if (iVar12 != 0) {
    FUN_007ad2e0();
  }
  piVar13 = (int *)FUN_00727470();
  piStack_84 = piVar13;
  iVar12 = FUN_007223b0(0xc);
  if (iVar12 != 0) {
    FUN_007ae240(uVar9);
  }
  fVar15 = (float)FUN_00727470();
  (**(code **)(*piVar13 + 0xc))();
  if ((iVar22 != 0) && (cVar7 = FUN_0073c020(), cVar7 != '\0')) {
    iVar12 = FUN_007223b0(0xc);
    if (iVar12 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_007ad990(uVar9);
    }
    (**(code **)(*piVar13 + 0xc))(uVar10);
  }
  iVar12 = FUN_007223b0(0x10);
  if (iVar12 != 0) {
    FUN_007ae300(uVar9,0);
  }
  uVar10 = FUN_00727470();
  iVar12 = FUN_007223b0(0x14);
  if (iVar12 != 0) {
    FUN_007a8f00(uVar10);
  }
  fVar16 = (float)FUN_00727470();
  (**(code **)(*piVar13 + 0xc))();
  cVar7 = (**(code **)(*unaff_EDI + 0x70))();
  if (cVar7 != '\0') {
    iVar12 = FUN_007223b0(0x18);
    if (iVar12 != 0) {
      uVar11 = 0x3f4ccccd;
      uVar10 = FUN_0075ed80(&stack0xffffff2c,0);
      FUN_007b15c0(uVar10,uVar11);
    }
    uVar10 = FUN_00727470();
    (**(code **)(*piVar13 + 0xc))(uVar10);
  }
  iVar12 = FUN_007223b0(0xc);
  if (iVar12 != 0) {
    FUN_007b2df0(0x43160000);
  }
  fStack_90 = (float)FUN_00727470();
  iVar12 = FUN_007223b0(0x14);
  if (iVar12 != 0) {
    FUN_007ad2e0();
  }
  piVar13 = (int *)FUN_00727470();
  piStack_78 = piVar13;
  iVar12 = FUN_007223b0(0x10);
  if (iVar12 != 0) {
    FUN_007b2c30(uVar9,0x41200000);
  }
  uVar10 = FUN_00727470();
  (**(code **)(*piVar13 + 0xc))(uVar10);
  iVar12 = FUN_007223b0(0x40);
  if (iVar12 != 0) {
    FUN_007ab6b0(*(undefined4 *)((int)unaff_ESI + 8));
  }
  piVar13 = (int *)FUN_00727470();
  piStack_78 = piVar13;
  iVar12 = FUN_007223b0(0x20);
  if (iVar12 != 0) {
    FUN_007adb50(1);
  }
  iVar12 = FUN_00727470();
  uVar10 = FUN_00774a90(uStack_10,uStack_c);
  (**(code **)(*piVar13 + 0x18))();
  (**(code **)(*piVar13 + 0x18))(uVar10);
  iVar22 = FUN_007223b0(0x40);
  if (iVar22 != 0) {
    FUN_007ab6b0(*(undefined4 *)((int)unaff_ESI + 8));
  }
  uStack_88 = FUN_00727470();
  iVar22 = FUN_007223b0(0x20);
  if (iVar22 != 0) {
    FUN_007adb50(0);
  }
  fStack_7c = (float)FUN_00727470();
  iVar22 = FUN_007223b0(0x30);
  if (iVar22 != 0) {
    FUN_007a80d0(*(undefined4 *)((int)unaff_ESI + 8));
  }
  piVar13 = (int *)FUN_00727470();
  iVar22 = (**(code **)(**(int **)(*(int *)((int)fStack_c0 + 4) + 0x20) + 0x94))(2);
  fVar2 = *(float *)(*(int *)(iVar22 + 0x14) + 0xc) * _DAT_0093751c;
  iVar22 = FUN_007223b0(0x18);
  if (iVar22 != 0) {
    FUN_007ad6d0(uStack_b0,fVar2,0,1);
  }
  uVar10 = FUN_00727470();
  iVar22 = (**(code **)(*piVar8 + 0x24))();
  iVar17 = (**(code **)(*piVar8 + 0x24))();
  piVar14 = *(int **)(iVar22 + 0x38);
  piVar1 = *(int **)(iVar17 + 0x30);
  iVar22 = (**(code **)(*piVar8 + 0x24))();
  iVar17 = (**(code **)(*piVar8 + 0x24))();
  piStack_6c = *(int **)(iVar22 + 0x28);
  fStack_70 = *(float *)(iVar17 + 0x20);
  piStack_78 = (int *)((float)piStack_6c * fVar2);
  fVar3 = fStack_70 * fVar2 + (float)piVar1;
  piStack_94 = (int *)((float)piVar14 + (float)piStack_78);
  piStack_b8 = piVar23;
  if ((float)piVar14 < (float)piVar23) {
    piStack_b8 = piVar14;
  }
  if ((float)piStack_b8 <= _DAT_008c41ac) {
    piStack_b8 = (int *)0x0;
  }
  piStack_98 = piVar1;
  if ((((_DAT_008c41ac <= fVar3) && (_DAT_008c41ac <= (float)piStack_94)) &&
      (fVar3 < unaff_ESI != (fVar3 == unaff_ESI))) &&
     (fStack_90 < (float)piVar23 != (fStack_90 == (float)piVar23))) {
    iVar22 = FUN_007223b0(0x90);
    if (iVar22 != 0) {
      iVar22 = FUN_007223b0(0x14);
      if (iVar22 != 0) {
        FUN_007a8f00(uVar10);
      }
      uVar10 = *(undefined4 *)((int)fVar26 + 8);
      fVar2 = *(float *)(*(int *)((int)fVar16 + 0xc) + 0x1c);
      uVar29 = 0x42c80000;
      iVar22 = FUN_00752a40(0x42c80000,uVar10);
      iVar17 = iVar22 >> 0x1f;
      uVar11 = FUN_00727470(iVar22,iVar17);
      fVar25 = (float10)FUN_00742490(uVar11);
      fVar16 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar16);
      FUN_007b3040(fVar2 * _DAT_008d1a88,(float)fVar25,fVar16,uVar11,iVar22,iVar17,uVar29,uVar10);
    }
LAB_00775ff7:
    uVar10 = FUN_00727470();
    iVar22 = FUN_007223b0(0x10);
    if (iVar22 != 0) {
      FUN_007b2c30(uStack_b0,0);
    }
    uVar11 = FUN_00727470();
    iVar22 = FUN_007223b0(0x80);
    if (iVar22 != 0) {
      uVar29 = *(undefined4 *)((int)fVar26 + 8);
      iVar22 = FUN_00752a40(uVar29);
      iVar17 = iVar22 >> 0x1f;
      uVar28 = 0x42c80000;
      fVar25 = (float10)FUN_00742490(0x42c80000,uVar11,iVar22,iVar17);
      fVar26 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar26);
      FUN_007ab080(uStack_b0,*(undefined4 *)(iStack_18 + 8),(float)fVar25,fVar26,uVar28,uVar11,
                   iVar22,iVar17,uVar29);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piVar13 + 0x18))(uVar10);
    (**(code **)(*piVar13 + 0x18))(uVar11);
    piVar23 = piStack_94;
    (**(code **)(*piStack_94 + 0x18))(uStack_88);
    (**(code **)(*piVar23 + 0x18))(piVar13);
    iVar22 = FUN_007223b0(0x30);
    if (iVar22 != 0) {
      FUN_007ade20(piStack_98,piStack_94,piVar23,*(undefined4 *)(iVar12 + 8),1);
    }
    uVar10 = FUN_00727470();
    iVar22 = FUN_007223b0(0x78);
    if (iVar22 != 0) {
      iVar22 = FUN_007223b0(0xc);
      if (iVar22 != 0) {
        FUN_007b2df0(0x43480000);
      }
      piStack_78 = (int *)(fVar15 * _DAT_008c4220);
      uVar11 = *(undefined4 *)(iVar12 + 8);
      uVar28 = 0x43480000;
      piStack_74 = (int *)0x43480000;
      fStack_70 = fStack_c4 * _DAT_008c4220;
      piStack_68 = (int *)0x43480000;
      piStack_6c = piStack_78;
      fStack_64 = fStack_70;
      iVar22 = FUN_00752a40(0x43480000,uVar11);
      iVar17 = iVar22 >> 0x1f;
      uVar29 = FUN_00727470(iVar22,iVar17);
      fVar25 = (float10)FUN_00742490(uVar29);
      fVar26 = (float)fVar25;
      fVar25 = (float10)FUN_00742490(fVar26);
      FUN_007a9b30(uStack_2c,&piStack_6c,&piStack_78,(float)fVar25,fVar26,uVar29,iVar22,iVar17,
                   uVar28,uVar11);
    }
    uVar11 = FUN_00727470();
    iVar22 = FUN_007223b0(0x30);
    if (iVar22 != 0) {
      FUN_007ade20(uStack_b0,uVar10,uVar11,*(undefined4 *)(iVar12 + 8),1);
    }
    uVar10 = FUN_00727470();
    iVar22 = FUN_007223b0(0x28);
    if (iVar22 != 0) {
      FUN_007ab8a0(piVar8,uVar10,*(undefined4 *)(iVar12 + 8));
    }
    uVar10 = FUN_00727470();
    iVar12 = FUN_007223b0(0x20);
    if (iVar12 != 0) {
      FUN_007adb50(0);
    }
    uVar11 = FUN_00727470();
    (**(code **)(*piStack_b8 + 0x18))(uVar10);
    (**(code **)(*piStack_b8 + 0x18))(uVar11);
    return piStack_b8;
  }
  fVar6 = (float)CONCAT13(1,SUB43(fVar15,0));
  if (_DAT_008c41ac <= fVar3) {
    fVar6 = (float)((uint)fVar15 & 0xffffff);
  }
  fVar15 = fVar6;
  bVar20 = (float)piStack_94 < _DAT_008c41ac;
  bVar4 = unaff_ESI < (float)piStack_94;
  if (((char)((uint)fVar15 >> 0x18) != '\0') || (bVar5 = false, unaff_ESI < fVar3)) {
    bVar5 = true;
  }
  bVar24 = _DAT_008c41ac <= (float)piStack_94;
  do {
    if ((!bVar24) || (bVar4)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    do {
      if (!bVar5) {
        if (!bVar4) {
          piStack_78 = (int *)0x42c80000;
          piStack_74 = piStack_d8;
          fStack_7c = fVar16;
          iVar22 = (**(code **)(*piVar8 + 0x24))();
          piStack_98 = *(int **)(iVar22 + 0x20);
          piStack_94 = *(int **)(iVar22 + 0x24);
          fStack_90 = *(float *)(iVar22 + 0x28);
          iVar22 = FUN_007223b0(0x90);
          if (iVar22 != 0) {
            iVar22 = FUN_007223b0(0x14);
            if (iVar22 != 0) {
              FUN_007a8f00(uVar10);
            }
            uVar10 = *(undefined4 *)((int)fVar26 + 8);
            uVar29 = 0x42c80000;
            iVar22 = FUN_00752a40(0x42c80000,uVar10);
            iVar17 = iVar22 >> 0x1f;
            uVar11 = FUN_00727470(iVar22,iVar17);
            ppiVar27 = &piStack_98;
            fVar25 = (float10)FUN_00742490(ppiVar27,uVar11);
            fVar16 = (float)fVar25;
            fVar25 = (float10)FUN_00742490(fVar16);
            FUN_007b2f60(&fStack_7c,(float)fVar25,fVar16,ppiVar27,uVar11,iVar22,iVar17,uVar29,uVar10
                        );
          }
          goto LAB_00775ff7;
        }
        break;
      }
      if ((char)((uint)fVar15 >> 0x18) == '\0') {
        fVar16 = unaff_ESI;
        pfVar18 = (float *)FUN_0040caf0(0);
        fVar3 = *pfVar18;
        puVar19 = (undefined4 *)FUN_0040caf0(1);
        fVar25 = (float10)FUN_004f70e0(*puVar19);
        pfVar18 = (float *)FUN_0040caf0(1);
        fVar15 = (float)CONCAT13(1,SUB43(fVar15,0));
        piStack_d8 = (int *)((float)(SQRT((float10)fVar2 -
                                          (float10)(fVar3 - unaff_ESI) *
                                          (float10)(fVar3 - unaff_ESI)) * fVar25) + *pfVar18);
        if (_DAT_008c41ac <= unaff_ESI) goto LAB_00775e69;
      }
      else {
        fVar16 = 0.0;
        pfVar18 = (float *)FUN_0040caf0(0);
        fVar3 = *pfVar18;
        puVar19 = (undefined4 *)FUN_0040caf0(1);
        fVar25 = (float10)FUN_004f70e0(*puVar19);
        pfVar18 = (float *)FUN_0040caf0(1);
        piStack_d8 = (int *)((float)(SQRT((float10)fVar2 - (float10)fVar3 * (float10)fVar3) * fVar25
                                    ) + *pfVar18);
LAB_00775e69:
        fVar15 = (float)((uint)fVar15 & 0xffffff);
      }
      if (((char)((uint)fVar15 >> 0x18) != '\0') || (bVar5 = false, unaff_ESI < fVar16)) {
        bVar5 = true;
      }
    } while (!bVar4);
    if (bVar20) {
      piStack_d8 = (int *)0x0;
      pfVar18 = (float *)FUN_0040caf0(1);
      fStack_7c = *pfVar18;
      puVar19 = (undefined4 *)FUN_0040caf0(0);
      fVar25 = (float10)FUN_004f70e0(*puVar19);
      fVar16 = (float)(SQRT((float10)fVar2 - (float10)fStack_7c * (float10)fStack_7c) * fVar25);
      pfVar18 = (float *)FUN_0040caf0(0);
      fVar16 = fVar16 + *pfVar18;
LAB_00775f05:
      bVar20 = false;
    }
    else {
      pfVar18 = (float *)FUN_0040caf0(1);
      fVar16 = *pfVar18 - (float)piVar23;
      puVar19 = (undefined4 *)FUN_0040caf0(0);
      fVar25 = (float10)FUN_004f70e0(*puVar19);
      fVar16 = (float)(SQRT((float10)fVar2 - (float10)fVar16 * (float10)fVar16) * fVar25);
      pfVar18 = (float *)FUN_0040caf0(0);
      fVar16 = fVar16 + *pfVar18;
      piStack_d8 = piVar23;
      if (_DAT_008c41ac <= (float)piVar23) goto LAB_00775f05;
      bVar20 = true;
    }
    if ((float)piStack_d8 <= unaff_ESI) {
      bVar4 = false;
      bVar24 = !bVar20;
    }
    else {
      bVar4 = true;
      bVar24 = !bVar20;
    }
  } while( true );
}


