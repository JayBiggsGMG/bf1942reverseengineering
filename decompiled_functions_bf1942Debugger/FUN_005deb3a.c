/*
 * Program: BF1942_r.exe
 * Function: FUN_005deb3a
 * Entry: 005deb3a
 * Naming: address-based
 */


void FUN_005deb3a(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = param_1[1] + in_ECX[1];
  in_ECX[2] = param_1[2] + in_ECX[2];
  in_ECX[3] = param_1[3] + in_ECX[3];
  return;
}


