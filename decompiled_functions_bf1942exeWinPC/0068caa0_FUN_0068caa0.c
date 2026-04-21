// Function: FUN_0068caa0
// Address: 0068caa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0068caa0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float afStack_ac [4];
  float afStack_9c [4];
  int local_8c;
  float fStack_88;
  float fStack_84;
  float afStack_80 [6];
  float fStack_68;
  float fStack_58;
  float fStack_48;
  float afStack_40 [16];
  
  if (param_4 != (int *)0x0) {
    local_8c = param_1;
    pfVar7 = (float *)(**(code **)(*param_4 + 0x3c))();
    pfVar12 = afStack_40;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_0068b9c0();
    pfVar7 = afStack_40;
    pfVar12 = afStack_80;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_0040d240(afStack_80);
    pfVar7 = (float *)(**(code **)(*param_5 + 0x60))();
    iVar8 = *param_4;
    pfVar12 = afStack_80;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    pfVar7 = (float *)(**(code **)(iVar8 + 0x34))();
    afStack_9c[0] = 0.0;
    afStack_9c[1] = 0.0;
    afStack_9c[2] = 0.0;
    afStack_ac[0] = 0.0;
    afStack_ac[1] = 0.0;
    afStack_ac[2] = 0.0;
    fVar2 = (*pfVar7 * afStack_80[2] + pfVar7[1] * fStack_68 + pfVar7[2] * fStack_58 + fStack_48) *
            *(float *)(param_1 + 0x40);
    FUN_00440610(param_2,afStack_9c);
    FUN_00440610(param_3,afStack_ac);
    iVar8 = local_8c;
    fVar5 = _DAT_008c41ac;
    afStack_ac[2] = afStack_ac[2] - afStack_9c[2];
    afStack_ac[0] = afStack_ac[0] - afStack_9c[0];
    afStack_ac[1] = afStack_ac[1] - afStack_9c[1];
    fVar3 = *(float *)(param_1 + 0x3c) / *(float *)(param_1 + 0x44);
    iVar9 = 0;
    iVar13 = 2;
    do {
      iVar10 = (iVar13 + -1) % 3;
      iVar11 = iVar13 % 3;
      afStack_ac[3] =
           (afStack_ac[iVar11] * afStack_ac[iVar11] + afStack_ac[iVar10] * afStack_ac[iVar10]) -
           afStack_ac[iVar9] * afStack_ac[iVar9] * fVar3 * fVar3;
      fVar4 = afStack_9c[iVar9] - fVar2;
      afStack_9c[3] =
           (afStack_ac[iVar11] * afStack_9c[iVar11] + afStack_9c[iVar10] * afStack_ac[iVar10]) -
           fVar4 * afStack_ac[iVar9] * fVar3 * fVar3;
      afStack_9c[3] = afStack_9c[3] + afStack_9c[3];
      fVar1 = afStack_9c[iVar10];
      fVar1 = (afStack_9c[3] * afStack_9c[3]) / (afStack_ac[3] * afStack_ac[3] * _DAT_008d8f34) -
              ((afStack_9c[iVar11] * afStack_9c[iVar11] + fVar1 * fVar1) -
              fVar4 * fVar4 * fVar3 * fVar3) / afStack_ac[3];
      if (_DAT_008c41ac <= fVar1) {
        fVar1 = SQRT(fVar1);
        fVar4 = afStack_9c[3] / (afStack_ac[3] + afStack_ac[3]);
        fStack_88 = fVar1 - fVar4;
        fStack_84 = -fVar4 - fVar1;
        fVar1 = fStack_88 * afStack_ac[iVar9] + afStack_9c[iVar9];
        if (((fVar1 < fVar2) &&
            (((float)_DAT_008d1a60 - *(float *)(local_8c + 0x44)) * fVar2 < fVar1)) ||
           ((fVar1 = fStack_84 * afStack_ac[iVar9] + afStack_9c[iVar9], fVar1 < fVar2 &&
            (((float)_DAT_008d1a60 - *(float *)(local_8c + 0x44)) * fVar2 < fVar1)))) break;
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < 5);
    if (iVar9 == 0) {
      *(undefined4 *)(local_8c + 0x50) = 0x3f800000;
      *(float *)(local_8c + 0x54) = fVar5;
      *(float *)(local_8c + 0x58) = fVar5;
    }
    else if (iVar9 == 1) {
      *(float *)(local_8c + 0x50) = _DAT_008c41ac;
      *(undefined4 *)(local_8c + 0x54) = 0x3f800000;
      *(float *)(local_8c + 0x58) = fVar5;
    }
    else if (iVar9 == 2) {
      *(float *)(local_8c + 0x50) = _DAT_008c41ac;
      *(float *)(local_8c + 0x54) = fVar5;
      *(undefined4 *)(local_8c + 0x58) = 0x3f800000;
    }
    cVar6 = FUN_0066c090(fVar2 * *(float *)(local_8c + 0x3c),&fStack_88);
    if (cVar6 != '\0') {
      *(undefined4 *)(iVar8 + 0x48) = 3;
      *(undefined1 *)(iVar8 + 0x4d) = 1;
      return;
    }
    if (iVar9 != 3) {
      *(int *)(iVar8 + 0x48) = iVar9;
      *(undefined1 *)(iVar8 + 0x4c) = 1;
    }
  }
  return;
}


