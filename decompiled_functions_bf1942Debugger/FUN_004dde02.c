/*
 * Program: BF1942_r.exe
 * Function: FUN_004dde02
 * Entry: 004dde02
 * Naming: address-based
 */


float10 FUN_004dde02(float param_1,float param_2,int *param_3,int param_4,undefined4 param_5,
                    float param_6,float param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float local_20 [4];
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = **(int **)(*(int *)((int)param_1 + 0x10) + 4);
  iVar7 = *(int *)(local_8 + 0x18);
  iVar1 = *(int *)(iVar7 + 4);
  iVar4 = (**(code **)(*param_3 + 0x44))();
  if (iVar1 == iVar4) {
    fVar8 = (float10)0.0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 8);
    piVar5 = (int *)FUN_0057b6bd();
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x34))();
    local_10 = pfVar6[1];
    local_20[3] = *pfVar6;
    local_c = pfVar6[2];
    fVar8 = (float10)FUN_004dd28c();
    if (fVar8 < (float10)param_7 == (fVar8 == (float10)param_7)) {
      fVar8 = (float10)0.0;
    }
    else {
      local_20[3] = local_20[3] - *(float *)(param_4 + 0x30);
      local_10 = local_10 - *(float *)(param_4 + 0x34);
      local_c = local_c - *(float *)(param_4 + 0x38);
      fVar8 = (float10)thunk_FUN_004273e3(local_20[3] * local_20[3] +
                                          local_10 * local_10 + local_c * local_c);
      if (fVar8 < (float10)1.1920929e-07) {
        fVar8 = (float10)0.001;
      }
      fVar9 = (float10)1 / fVar8;
      fVar10 = (float10)local_20[3];
      local_20[3] = (float)(fVar10 * fVar9);
      fVar11 = (float10)local_10;
      local_10 = (float)(fVar11 * fVar9);
      fVar12 = (float10)local_c;
      local_c = (float)(fVar12 * fVar9);
      if ((float)(fVar10 * fVar9) * *(float *)(param_4 + 0x20) +
          (float)(fVar11 * fVar9) * *(float *)(param_4 + 0x24) +
          (float)(fVar12 * fVar9) * *(float *)(param_4 + 0x28) < param_2) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = 1.0;
      }
      piVar5 = *(int **)(iVar7 + 0x60);
      if (piVar5 == (int *)0x0) {
        pfVar6 = local_20;
        local_20[0] = 0.0;
        local_20[1] = 0.0;
        local_20[2] = 0.0;
      }
      else {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))();
      }
      local_20[3] = *pfVar6;
      local_10 = pfVar6[1];
      local_c = pfVar6[2];
      fVar3 = (local_20[3] * local_20[3] + local_10 * local_10 + local_c * local_c) * 0.000625;
      if (1.0 <= fVar3) {
        fVar3 = 1.0;
      }
      param_1 = 0.0;
      iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
      if (iVar7 == 0x9495) {
        param_1 = 0.3;
      }
      fVar8 = (float10)*(float *)(local_8 + 0x10) *
              ((float10)param_1 + (float10)fVar3 + (float10)fVar2 +
              (float10)(float)((float10)1.0 - fVar8 / (float10)param_6));
    }
  }
  return fVar8;
}


