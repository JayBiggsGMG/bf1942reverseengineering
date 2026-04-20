/*
 * Program: BF1942_r.exe
 * Function: FUN_00901374
 * Entry: 00901374
 * Naming: address-based
 */


void FUN_00901374(float *param_1,float *param_2,float param_3)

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
  float *in_ECX;
  
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  fVar4 = param_1[1];
  fVar5 = param_2[1];
  fVar6 = param_1[1];
  *in_ECX = (*param_2 - *param_1) * param_3 + *param_1;
  in_ECX[1] = (fVar5 - fVar6) * param_3 + fVar4;
  in_ECX[2] = (fVar2 - fVar3) * param_3 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_1[6];
  fVar3 = param_1[6];
  fVar4 = param_2[5];
  fVar5 = param_1[5];
  fVar6 = param_1[5];
  fVar7 = param_2[4];
  fVar8 = param_1[4];
  fVar9 = param_1[4];
  in_ECX[3] = (param_2[3] - param_1[3]) * param_3 + param_1[3];
  in_ECX[4] = (fVar7 - fVar8) * param_3 + fVar9;
  in_ECX[5] = (fVar4 - fVar5) * param_3 + fVar6;
  in_ECX[6] = (fVar1 - fVar2) * param_3 + fVar3;
  return;
}


