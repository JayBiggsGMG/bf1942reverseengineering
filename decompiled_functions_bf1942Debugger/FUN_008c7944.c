/*
 * Program: BF1942_r.exe
 * Function: FUN_008c7944
 * Entry: 008c7944
 * Naming: address-based
 */


void FUN_008c7944(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = in_ECX[2];
  if (*in_ECX == 0.0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    thunk_FUN_0042adec(param_3 * in_ECX[3]);
    fVar2 = param_3 * param_3 * 0.5;
    fVar3 = fVar2 * 0.0;
    *param_1 = fVar3 + *param_1;
    param_1[1] = fVar1 * fVar2 + param_1[1];
    param_1[2] = fVar3 + param_1[2];
  }
  else {
    fVar2 = in_ECX[3];
    fVar4 = *param_2;
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    fVar3 = *in_ECX;
    *param_1 = fVar4 * fVar2 * fVar3;
    param_1[1] = fVar5 * fVar2 * fVar3 + fVar1;
    param_1[2] = fVar6 * fVar2 * fVar3;
    thunk_FUN_0042adec(0.5 / (1.0 - *in_ECX));
    thunk_FUN_0042adec(param_3 * param_3);
    *param_1 = fVar4 * fVar2 * param_3 + *param_1;
    param_1[1] = fVar5 * fVar2 * param_3 + param_1[1];
    param_1[2] = fVar6 * fVar2 * param_3 + param_1[2];
  }
  return;
}


