/*
 * Program: BF1942_r.exe
 * Function: FUN_00736c29
 * Entry: 00736c29
 * Naming: address-based
 */


undefined2
FUN_00736c29(int param_1,float *param_2,float *param_3,float *param_4,int param_5,float *param_6,
            float *param_7,char param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *in_ECX;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int in_EDX;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float local_24 [4];
  float *local_14;
  float *local_10;
  int local_c;
  int local_8;
  
  fVar2 = *param_4 - *param_3;
  local_24[1] = param_4[1] - param_3[1];
  local_24[2] = param_4[2] - param_3[2];
  if (((fVar2 == 0.0) && (local_24[1] == 0.0)) && (local_24[2] == 0.0)) {
    return 0;
  }
  local_24[3] = (*param_4 - *in_ECX) * *param_2 +
                (param_4[2] - in_ECX[2]) * param_2[2] + (param_4[1] - in_ECX[1]) * param_2[1];
  if (0.0 < local_24[3]) {
    return 0;
  }
  fVar4 = (*param_3 - *in_ECX) * *param_2 +
          (param_3[2] - in_ECX[2]) * param_2[2] + (param_3[1] - in_ECX[1]) * param_2[1];
  if (!NAN(fVar4) && fVar4 < 0.0 != (fVar4 == 0.0)) {
    return 0;
  }
  fVar3 = fVar2 * *param_2 + local_24[2] * param_2[2] + local_24[1] * param_2[1];
  if ((param_8 == '\0') && (0.0 <= fVar3)) {
    return 0;
  }
  fVar4 = -(fVar4 / fVar3);
  local_24[0] = fVar2;
  local_c = in_EDX;
  fVar15 = (float10)thunk_FUN_004273cc(param_2[1]);
  if ((float10)0.7 <= fVar15) {
    iVar7 = 0;
    local_8 = 1;
  }
  else {
    fVar15 = (float10)thunk_FUN_004273cc(param_2[2]);
    if ((float10)0.3 < fVar15) {
      iVar7 = 0;
      iVar9 = 1;
      local_8 = 2;
      goto LAB_00736d90;
    }
    iVar7 = 1;
    local_8 = 0;
  }
  iVar9 = 2;
LAB_00736d90:
  iVar8 = iVar7 * 4;
  pfVar1 = (float *)(iVar8 + param_5);
  iVar10 = iVar9 * 4;
  *pfVar1 = fVar4 * local_24[iVar7] + param_3[iVar7];
  fVar3 = fVar4 * local_24[iVar9] + param_3[iVar9];
  local_10 = in_ECX + iVar7;
  local_14 = in_ECX + iVar9;
  *(float *)(iVar10 + param_5) = fVar3;
  pfVar13 = (float *)(local_c + iVar8);
  pfVar14 = (float *)(local_c + iVar10);
  pfVar12 = (float *)(param_1 + iVar8);
  pfVar11 = (float *)(iVar10 + param_1);
  fVar5 = (*pfVar14 - *local_14) * (*pfVar1 - *local_10) -
          (fVar3 - *local_14) * (*pfVar13 - *local_10);
  fVar6 = (*pfVar11 - *pfVar14) * (*pfVar1 - *pfVar13) - (fVar3 - *pfVar14) * (*pfVar12 - *pfVar13);
  if (((((0.0 <= fVar5) || (fVar6 <= 0.0)) && ((fVar5 <= 0.0 || (0.0 <= fVar6)))) &&
      ((fVar3 = (*local_14 - *pfVar11) * (*pfVar1 - *pfVar12) -
                (fVar3 - *pfVar11) * (*local_10 - *pfVar12), 0.0 <= fVar5 || (fVar3 <= 0.0)))) &&
     ((fVar5 <= 0.0 || (0.0 <= fVar3)))) {
    *(float *)(local_8 * 4 + param_5) = fVar4 * local_24[local_8] + param_3[local_8];
    *param_6 = local_24[3];
    fVar15 = (float10)thunk_FUN_004273e3(fVar2 * fVar2 +
                                         local_24[2] * local_24[2] + local_24[1] * local_24[1]);
    *param_7 = (float)(((float10)fVar4 - (float10)1.0) * fVar15);
    return 1;
  }
  return 0;
}


