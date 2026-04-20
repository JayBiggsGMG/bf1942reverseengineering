/*
 * Program: BF1942_r.exe
 * Function: FUN_00633c71
 * Entry: 00633c71
 * Naming: address-based
 */


void FUN_00633c71(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float *in_EDX;
  
  fVar1 = in_EDX[2];
  fVar2 = param_1[2];
  fVar3 = in_EDX[1];
  fVar4 = param_1[1];
  *in_ECX = *in_EDX / *param_1;
  in_ECX[1] = fVar3 / fVar4;
  in_ECX[2] = fVar1 / fVar2;
  return;
}


