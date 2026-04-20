/*
 * Program: BF1942_r.exe
 * Function: FUN_0052044e
 * Entry: 0052044e
 * Naming: address-based
 */


void FUN_0052044e(float param_1)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  *in_ECX = param_1 + fVar1;
  if (in_ECX[1] < param_1 + fVar1) {
    FUN_007894c7();
    *in_ECX = 0.0;
  }
  return;
}


