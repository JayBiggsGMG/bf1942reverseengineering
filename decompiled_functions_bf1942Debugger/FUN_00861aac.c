/*
 * Program: BF1942_r.exe
 * Function: FUN_00861aac
 * Entry: 00861aac
 * Naming: address-based
 */


void FUN_00861aac(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar3 = (1.0 - param_2) * *in_ECX;
  *in_ECX = fVar3;
  fVar2 = (1.0 - param_2) * in_ECX[1];
  in_ECX[1] = fVar2;
  fVar1 = param_1[1];
  *in_ECX = fVar3 + param_2 * *param_1;
  in_ECX[1] = fVar2 + param_2 * fVar1;
  return;
}


