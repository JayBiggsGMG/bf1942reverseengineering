/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b125
 * Entry: 0088b125
 * Naming: address-based
 */


void FUN_0088b125(float param_1)

{
  float *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 == 0.0) {
    param_1 = 0.0;
  }
  else {
    param_1 = 1.0 / param_1;
  }
  in_ECX[1] = param_1;
  return;
}


