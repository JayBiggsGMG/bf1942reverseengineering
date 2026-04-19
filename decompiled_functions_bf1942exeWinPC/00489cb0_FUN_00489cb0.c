// Function: FUN_00489cb0
// Address: 00489cb0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00489cb0(float param_1,float param_2,int *param_3,int param_4,undefined4 param_5,
                    float param_6,float param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  float afStack_c [3];
  
  iVar1 = **(int **)(*(int *)((int)param_1 + 0x10) + 4);
  iVar11 = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(iVar11 + 4);
  iVar8 = (**(code **)(*param_3 + 0x44))();
  if (iVar2 != iVar8) {
    iVar11 = *(int *)(iVar11 + 8);
    piVar9 = (int *)FUN_00508de0();
    pfVar10 = (float *)(**(code **)(*piVar9 + 0x34))();
    fVar3 = *(float *)(param_4 + 0x30) - *pfVar10;
    fVar5 = *(float *)(param_4 + 0x34) - pfVar10[1];
    fVar4 = *(float *)(param_4 + 0x38) - pfVar10[2];
    fVar3 = fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar3 < param_7 != (fVar3 == param_7)) {
      fVar3 = *pfVar10 - *(float *)(param_4 + 0x30);
      fVar4 = pfVar10[1] - *(float *)(param_4 + 0x34);
      fVar5 = pfVar10[2] - *(float *)(param_4 + 0x38);
      fVar6 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
      if (fVar6 < _DAT_008d8410) {
        fVar6 = _DAT_008d5bc4;
      }
      param_3 = (int *)0x3f800000;
      fVar7 = _DAT_008c53c8 / fVar6;
      fVar6 = _DAT_008c53c8 - fVar6 / param_6;
      if (fVar3 * fVar7 * *(float *)(param_4 + 0x20) +
          fVar4 * fVar7 * *(float *)(param_4 + 0x24) + fVar5 * fVar7 * *(float *)(param_4 + 0x28) <
          param_2) {
        param_3 = (int *)0x0;
      }
      piVar9 = *(int **)(iVar11 + 0x60);
      if (piVar9 == (int *)0x0) {
        afStack_c[0] = 0.0;
        afStack_c[1] = 0.0;
        afStack_c[2] = 0.0;
        pfVar10 = afStack_c;
      }
      else {
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x38))();
      }
      param_1 = (*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2]) *
                _DAT_008d89ac;
      if (_DAT_008c53c8 <= param_1) {
        param_1 = 1.0;
      }
      iVar11 = (**(code **)(**(int **)(iVar11 + 0x4c) + 0xc))();
      if (iVar11 != DAT_008dcd18) {
        return ((float10)0.0 + (float10)param_1 + (float10)(float)param_3 + (float10)fVar6) *
               (float10)*(float *)(iVar1 + 0x10);
      }
      return ((float10)_DAT_008d6434 + (float10)param_1 + (float10)(float)param_3 + (float10)fVar6)
             * (float10)*(float *)(iVar1 + 0x10);
    }
  }
  return (float10)_DAT_008c41ac;
}


