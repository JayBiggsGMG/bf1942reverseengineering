/*
 * Program: BF1942_r.exe
 * Function: FUN_005f556f
 * Entry: 005f556f
 * Naming: address-based
 */


void FUN_005f556f(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float *in_EDX;
  
  fVar3 = (float)param_1;
  fVar4 = (float)(param_1 + 1);
  fVar1 = in_EDX[2];
  fVar2 = in_EDX[1];
  *in_ECX = (fVar3 * *in_ECX + *in_EDX) / fVar4;
  in_ECX[1] = (fVar2 + fVar3 * in_ECX[1]) / fVar4;
  in_ECX[2] = (fVar1 + fVar3 * in_ECX[2]) / fVar4;
  return;
}


