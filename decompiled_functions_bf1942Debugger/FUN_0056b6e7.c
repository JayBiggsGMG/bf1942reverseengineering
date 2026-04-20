/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b6e7
 * Entry: 0056b6e7
 * Naming: address-based
 */


void FUN_0056b6e7(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *in_ECX = (*param_1 - *in_ECX) * param_2 + *in_ECX;
  in_ECX[1] = (fVar1 - in_ECX[1]) * param_2 + in_ECX[1];
  in_ECX[2] = (fVar2 - in_ECX[2]) * param_2 + in_ECX[2];
  return;
}


