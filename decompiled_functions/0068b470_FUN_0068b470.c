// Function: FUN_0068b470
// Address: 0068b470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0068b470(int *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float unaff_EBX;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_90;
  float afStack_80 [4];
  float fStack_70;
  float fStack_60;
  float afStack_40 [16];
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x3c))();
  pfVar5 = pfVar2;
  pfVar7 = afStack_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar5 = afStack_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar5 = pfVar5 + 1;
  }
  iVar4 = FUN_0040d240(afStack_40);
  FUN_00462520(iVar4,iVar4 + 0x10,iVar4 + 0x20,iVar4 + 0x30);
  fVar1 = afStack_80[0] * *param_2 + fStack_60 * param_2[2] + fStack_70 * param_2[1];
  piVar3 = (int *)(**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_009034a8);
  if (piVar3 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*piVar3 + 0x1c))();
    iVar4 = (**(code **)(*piVar3 + 0x18))();
    if (iVar4 != 0) {
      iVar8 = 1;
      fVar9 = (float10)unaff_EBX * (float10)*pfVar2 +
              (float10)fStack_90 * (float10)pfVar2[1] + (float10)fVar1 * (float10)pfVar2[2];
      if (3 < iVar4 + -1) {
        iVar6 = 4;
        pfVar5 = pfVar2 + 9;
        do {
          fVar10 = (float10)unaff_EBX * (float10)pfVar5[-5] +
                   (float10)fStack_90 * (float10)pfVar5[-4] + (float10)fVar1 * (float10)pfVar5[-3];
          if (fVar9 < fVar10) {
            fVar9 = (float10)(float)fVar10;
          }
          fVar10 = (float10)fStack_90 * (float10)*pfVar5 +
                   (float10)unaff_EBX * (float10)pfVar5[-1] + (float10)fVar1 * (float10)pfVar5[1];
          if (fVar9 < fVar10) {
            fVar9 = (float10)(float)fVar10;
          }
          fVar10 = (float10)unaff_EBX * (float10)pfVar5[3] +
                   (float10)fStack_90 * (float10)pfVar5[4] + (float10)fVar1 * (float10)pfVar5[5];
          if (fVar9 < fVar10) {
            fVar9 = (float10)(float)fVar10;
          }
          fVar10 = (float10)unaff_EBX * (float10)pfVar5[7] +
                   (float10)fStack_90 * (float10)pfVar5[8] + (float10)fVar1 * (float10)pfVar5[9];
          if (fVar9 < fVar10) {
            fVar9 = (float10)(float)fVar10;
          }
          iVar6 = iVar6 + 4;
          iVar8 = iVar8 + 4;
          pfVar5 = pfVar5 + 0x10;
        } while (iVar6 < iVar4);
      }
      if (iVar8 < iVar4) {
        pfVar2 = pfVar2 + iVar8 * 4 + 1;
        iVar4 = iVar4 - iVar8;
        do {
          fVar10 = (float10)fStack_90 * (float10)*pfVar2 +
                   (float10)unaff_EBX * (float10)pfVar2[-1] + (float10)fVar1 * (float10)pfVar2[1];
          if (fVar9 < fVar10) {
            fVar9 = (float10)(float)fVar10;
          }
          pfVar2 = pfVar2 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      return fVar9;
    }
  }
  return (float10)_DAT_008c41ac;
}


