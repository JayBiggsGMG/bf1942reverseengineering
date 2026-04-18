// Function: FUN_0068ebd0
// Address: 0068ebd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0068ebd0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5)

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
  float afStack_b0 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float afStack_94 [4];
  float fStack_84;
  float afStack_80 [4];
  undefined4 auStack_70 [12];
  float afStack_40 [6];
  float fStack_28;
  float fStack_18;
  float fStack_8;
  
  if (param_4 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*param_4 + 0x3c))();
    pfVar12 = afStack_80;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_0068b9c0();
    pfVar7 = afStack_80;
    pfVar12 = afStack_40;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_0040d240(afStack_40);
    pfVar7 = (float *)(**(code **)(*param_5 + 0x60))();
    iVar8 = *param_4;
    pfVar12 = afStack_40;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    pfVar7 = (float *)(**(code **)(iVar8 + 0x34))();
    fStack_a0 = *pfVar7;
    fStack_9c = pfVar7[1];
    fStack_98 = pfVar7[2];
    afStack_94[0] = 0.0;
    afStack_94[1] = 0.0;
    afStack_94[2] = 0.0;
    afStack_b0[0] = 0.0;
    afStack_b0[1] = 0.0;
    afStack_b0[2] = 0.0;
    fVar2 = (fStack_a0 * afStack_40[2] + fStack_9c * fStack_28 + fStack_98 * fStack_18 + fStack_8) *
            *(float *)(param_1 + 0x40);
    FUN_00440610(param_2,afStack_94);
    FUN_00440610(param_3,afStack_b0);
    fStack_98 = afStack_b0[2] - afStack_94[2];
    afStack_b0[2] = afStack_b0[2] - afStack_94[2];
    afStack_b0[0] = afStack_b0[0] - afStack_94[0];
    afStack_b0[1] = afStack_b0[1] - afStack_94[1];
    iVar9 = 0;
    fVar3 = *(float *)(param_1 + 0x3c) / *(float *)(param_1 + 0x44);
    iVar8 = 2;
    do {
      iVar10 = (iVar8 + -1) % 3;
      iVar11 = iVar8 % 3;
      afStack_b0[3] =
           (afStack_b0[iVar11] * afStack_b0[iVar11] + afStack_b0[iVar10] * afStack_b0[iVar10]) -
           afStack_b0[iVar9] * afStack_b0[iVar9] * fVar3 * fVar3;
      fVar4 = afStack_94[iVar9] - fVar2;
      fVar5 = (afStack_b0[iVar11] * afStack_94[iVar11] + afStack_94[iVar10] * afStack_b0[iVar10]) -
              fVar4 * afStack_b0[iVar9] * fVar3 * fVar3;
      fVar5 = fVar5 + fVar5;
      fVar1 = afStack_94[iVar10];
      fVar1 = (fVar5 * fVar5) / (afStack_b0[3] * afStack_b0[3] * _DAT_008d8f34) -
              ((afStack_94[iVar11] * afStack_94[iVar11] + fVar1 * fVar1) -
              fVar4 * fVar4 * fVar3 * fVar3) / afStack_b0[3];
      if (_DAT_008c41ac <= fVar1) {
        fVar1 = SQRT(fVar1);
        fVar5 = fVar5 / (afStack_b0[3] + afStack_b0[3]);
        afStack_94[3] = fVar1 - fVar5;
        fStack_84 = -fVar5 - fVar1;
        fVar1 = afStack_94[3] * afStack_b0[iVar9] + afStack_94[iVar9];
        if (((fVar1 < fVar2) &&
            (((float)_DAT_008d1a60 - *(float *)(param_1 + 0x44)) * fVar2 < fVar1)) ||
           ((fVar1 = fStack_84 * afStack_b0[iVar9] + afStack_94[iVar9], fVar1 < fVar2 &&
            (((float)_DAT_008d1a60 - *(float *)(param_1 + 0x44)) * fVar2 < fVar1)))) break;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    fStack_a0 = afStack_80[iVar9];
    fStack_9c = (float)auStack_70[iVar9];
    *(float *)(param_1 + 0x50) = afStack_80[iVar9];
    fStack_98 = afStack_40[iVar9 + -8];
    *(float *)(param_1 + 0x54) = fStack_9c;
    *(float *)(param_1 + 0x58) = fStack_98;
    cVar6 = FUN_0066c090(fVar2 * *(float *)(param_1 + 0x3c),afStack_94 + 3);
    if (cVar6 != '\0') {
      *(undefined4 *)(param_1 + 0x48) = 3;
      *(undefined1 *)(param_1 + 0x4d) = 1;
      return;
    }
    if (iVar9 != 3) {
      *(int *)(param_1 + 0x48) = iVar9;
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
  }
  return;
}


