/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc6f5
 * Entry: 008cc6f5
 * Naming: address-based
 */


float10 FUN_008cc6f5(float *param_1)

{
  float *in_ECX;
  float *in_EDX;
  
  return ((float10)*in_EDX - (float10)*in_ECX) * ((float10)param_1[2] - (float10)in_ECX[2]) -
         ((float10)*param_1 - (float10)*in_ECX) * ((float10)in_EDX[2] - (float10)in_ECX[2]);
}


