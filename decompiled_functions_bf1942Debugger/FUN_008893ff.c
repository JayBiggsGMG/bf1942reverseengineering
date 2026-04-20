/*
 * Program: BF1942_r.exe
 * Function: FUN_008893ff
 * Entry: 008893ff
 * Naming: address-based
 */


void FUN_008893ff(float *param_1,float *param_2,undefined4 *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float local_34 [12];
  
  iVar9 = 4;
  pfVar8 = local_34;
  do {
    *pfVar8 = 0.0;
    pfVar8[1] = 0.0;
    pfVar8 = pfVar8 + 2;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  fVar2 = *param_4;
  fVar3 = *param_1;
  iVar9 = 0;
  fVar4 = param_4[1];
  fVar5 = param_1[1];
  local_34[0] = *param_2;
  local_34[1] = param_2[1];
  local_34[5] = param_2[1];
  local_34[2] = *param_2;
  local_34[4] = (float)*param_3;
  local_34[3] = (float)param_3[1];
  local_34[6] = (float)*param_3;
  local_34[7] = (float)param_3[1];
  do {
    pfVar8 = local_34 + iVar9 * 2;
    pfVar1 = local_34 + iVar9 * 2 + 1;
    fVar6 = *pfVar1;
    fVar7 = param_1[1];
    *pfVar8 = *pfVar8 - *param_1;
    *pfVar1 = fVar6 - fVar7;
    if ((fVar4 - fVar5) * *pfVar1 + (fVar2 - fVar3) * *pfVar8 <= 0.0) {
      local_34[iVar9 + 8] = -1.0;
    }
    else {
      local_34[iVar9 + 8] = *pfVar1 * *pfVar1 + *pfVar8 * *pfVar8;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  param_4 = (float *)0x8;
  param_1 = (float *)0x2;
  uVar10 = (uint)(local_34[9] < local_34[8]);
  uVar12 = (uint)(local_34[8] <= local_34[9]);
  iVar9 = (uint)(local_34[8] <= local_34[9]) << 2;
  do {
    iVar14 = uVar10 * 4;
    pfVar8 = (float *)((int)local_34 + (int)param_4 + 0x20);
    uVar11 = (uint)param_1;
    uVar13 = uVar10;
    if ((local_34[uVar10 + 8] <= *pfVar8) &&
       (uVar11 = uVar10, uVar13 = uVar12, iVar14 = iVar9,
       *pfVar8 < *(float *)((int)local_34 + iVar9 + 0x20))) {
      uVar13 = (uint)param_1;
      iVar14 = (int)param_4;
    }
    param_4 = (float *)((int)param_4 + 4);
    param_1 = (float *)((int)param_1 + 1);
    uVar10 = uVar11;
    uVar12 = uVar13;
    iVar9 = iVar14;
  } while ((int)param_4 < 0x10);
  fVar3 = local_34[uVar11 * 2];
  param_5[1] = local_34[uVar11 * 2 + 1];
  fVar2 = local_34[uVar13 * 2];
  *param_5 = fVar3;
  *param_5 = (fVar2 + *param_5) * 0.5;
  param_5[1] = (local_34[uVar13 * 2 + 1] + param_5[1]) * 0.5;
  return;
}


