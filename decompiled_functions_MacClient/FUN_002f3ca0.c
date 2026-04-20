/*
 * Program: Battlefield 1942
 * Function: FUN_002f3ca0
 * Entry: 002f3ca0
 * Naming: address-based
 */


undefined8
FUN_002f3ca0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  fVar1 = param_1[2];
  fVar4 = param_3[2] - fVar1;
  fVar2 = *param_1;
  fVar5 = param_2[2] - fVar1;
  fVar3 = param_1[1];
  fVar6 = *param_3 - fVar2;
  fVar8 = param_3[1] - fVar3;
  fVar9 = param_2[1] - fVar3;
  fVar7 = *param_2 - fVar2;
  fVar11 = param_4[5] * fVar6 - param_4[3] * fVar4;
  fVar12 = param_4[4] * fVar4 - param_4[5] * fVar8;
  fVar10 = param_4[3] * fVar8 - param_4[4] * fVar6;
  fVar13 = fVar5 * fVar10 + fVar7 * fVar12 + fVar9 * fVar11;
  if ((fVar13 <= -1e-05) || (1e-05 <= fVar13)) {
    fVar3 = param_4[1] - fVar3;
    fVar13 = 1.0 / fVar13;
    fVar2 = *param_4 - fVar2;
    fVar1 = param_4[2] - fVar1;
    fVar10 = fVar13 * (fVar1 * fVar10 + fVar2 * fVar12 + fVar3 * fVar11);
    *param_6 = fVar10;
    if ((fVar10 < 0.0) || (1.0 < fVar10)) {
      uVar14 = 0;
    }
    else {
      fVar10 = fVar1 * fVar7 - fVar2 * fVar5;
      fVar5 = fVar3 * fVar5 - fVar1 * fVar9;
      fVar2 = fVar2 * fVar9 - fVar3 * fVar7;
      fVar1 = fVar13 * (param_4[5] * fVar2 + param_4[3] * fVar5 + param_4[4] * fVar10);
      *param_7 = fVar1;
      if ((fVar1 < 0.0) || (1.0 < *param_6 + fVar1)) {
        uVar14 = 0;
      }
      else {
        uVar14 = 1;
        *param_5 = fVar13 * (fVar4 * fVar2 + fVar6 * fVar5 + fVar8 * fVar10);
      }
    }
  }
  else {
    uVar14 = 0;
  }
  return uVar14;
}


