// Function: FUN_004a1900
// Address: 004a1900


/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_004a1900(int *param_1)

{
  float fVar1;
  float fVar2;
  char extraout_AL;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float unaff_ESI;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float *pfStack_30;
  float fStack_2c;
  float *pfStack_24;
  float fStack_1c;
  float afStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int local_4;
  
  if ((char)param_1[0x55] == '\0') {
    return 0;
  }
  local_4 = param_1[0x13];
  piVar4 = (int *)FUN_00484900();
  if ((piVar4 != (int *)0x0) && ((**(code **)(*piVar4 + 0xcc))(), extraout_AL != '\0')) {
    return 0;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
  uStack_c = *puVar5;
  iVar6 = (**(code **)(*param_1 + 0x34))();
  uStack_8 = *(undefined4 *)(iVar6 + 8);
  cVar3 = (**(code **)(*DAT_0095f8d4 + 0xbc))();
  if (cVar3 == '\0') {
    afStack_18[1] = 0.0;
    uStack_10 = 0;
    fVar8 = (float10)(**(code **)(*DAT_009a9458 + 0xc))();
    fStack_1c = (float)fVar8;
    pfStack_24 = (float *)0x4a19c6;
    fVar8 = (float10)(**(code **)(*DAT_009a9458 + 0x10))();
  }
  else {
    pfStack_24 = afStack_18;
    pfStack_30 = afStack_18 + 1;
    (**(code **)(*DAT_0095f8d4 + 0xc4))();
    fStack_2c = (float)pfStack_24 + (float)&uStack_10;
    fVar8 = (float10)unaff_ESI + (float10)(float)&fStack_1c;
  }
  piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  fVar1 = fStack_1c;
  if ((float)fVar8 <= unaff_ESI) {
    if (fStack_1c < (float)pfStack_24) {
      return 0;
    }
    if ((float)pfStack_30 < unaff_ESI) {
      return 0;
    }
    if (fStack_2c < fStack_1c) {
      return 0;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*DAT_009a9458 + 0x4c))(unaff_ESI,fStack_1c);
      uVar7 = (**(code **)(*piVar4 + 0x2c0))();
      if (fStack_1c == (float)(uVar7 & 0xff)) {
        return 0;
      }
    }
    fVar2 = afStack_18[0];
    if (*(int *)((int)afStack_18[0] + 0x210) != -0x40800000) {
      iVar6 = (**(code **)(*param_1 + 0x34))();
      afStack_18[0] = *(float *)(iVar6 + 4);
      fVar12 = fVar1;
      fVar8 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))(unaff_ESI,fVar1);
      fVar8 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(unaff_ESI,fVar1,(float)fVar8);
      fVar8 = (float10)FUN_004966c0((float)fVar8,fVar12);
      if ((float10)afStack_18[0] - fVar8 < (float10)*(float *)((int)fVar2 + 0x210)) {
        return 0;
      }
    }
    if ((*(char *)((int)fVar2 + 0x20e) == '\0') || ((char)uStack_10 == '\0')) {
      if (*(char *)((int)fVar2 + 0x20d) == '\0') {
        return 1;
      }
      uVar13 = 0;
      uVar11 = 0;
      uVar10 = 0;
      if ((char)uStack_10 == '\0') {
        uVar9 = 0x40a00000;
        (**(code **)(*param_1 + 0x34))(0x40a00000,0,0,0);
        iVar6 = FUN_00546340(uVar9,uVar10,uVar11,uVar13);
        if (iVar6 != 0) {
          return 1;
        }
        return 0;
      }
      uVar9 = 0x41700000;
      (**(code **)(*param_1 + 0x34))(0x41700000);
    }
    else {
      uVar13 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0x41700000;
      (**(code **)(*param_1 + 0x34))(0x41700000,0,0,0);
    }
    iVar6 = FUN_00546340(uVar9,uVar10,uVar11,uVar13);
    if (iVar6 != 0) {
      return 1;
    }
  }
  return 0;
}


