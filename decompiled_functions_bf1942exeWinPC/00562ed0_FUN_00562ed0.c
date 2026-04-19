// Function: FUN_00562ed0
// Address: 00562ed0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00562ed0(float *param_1,float *param_2,float *param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float *local_88;
  float *pfStack_84;
  float afStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_60;
  float fStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float afStack_40 [16];
  
  piVar1 = (int *)param_4[0x17];
  if (piVar1 != (int *)0x0) {
    local_88 = param_1;
    iVar4 = (**(code **)(*piVar1 + 0x1c))();
    pfStack_84 = (float *)(**(code **)(*piVar1 + 0x1c))();
    pfVar5 = (float *)(**(code **)(*param_4 + 0x3c))();
    fStack_94 = *param_2;
    pfVar7 = pfVar5;
    pfVar8 = afStack_80;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    fStack_94 = fStack_94 - fStack_50;
    fStack_90 = param_2[1] - fStack_4c;
    fStack_8c = param_2[2] - fStack_48;
    pfVar7 = afStack_40;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    FUN_0040d240(afStack_40);
    fStack_9c = fStack_6c * fStack_90 + afStack_80[1] * fStack_94 + fStack_5c * fStack_8c;
    fStack_a0 = fStack_70 * fStack_90 + afStack_80[0] * fStack_94 + fStack_60 * fStack_8c;
    if (*param_3 != -4711.0) {
      fStack_a0 = *param_3;
    }
    fVar3 = *pfStack_84 + _DAT_008eb264;
    if ((*pfStack_84 + _DAT_008eb264 <= fStack_a0) &&
       (fVar2 = *(float *)(iVar4 + 0xc) - _DAT_008eb264, fVar3 = fStack_a0, fVar2 < fStack_a0)) {
      fVar3 = fVar2;
    }
    fStack_a0 = fVar3;
    if (*param_3 == -4711.0) {
      *param_3 = fStack_a0;
    }
    pfVar5 = &fStack_a0;
    fStack_98 = -0.48;
    (**(code **)(*param_4 + 0x3c))(pfVar5);
    FUN_0054f260(pfVar5);
    *local_88 = fStack_a0;
    local_88[1] = fStack_9c;
    local_88[2] = fStack_98;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}


