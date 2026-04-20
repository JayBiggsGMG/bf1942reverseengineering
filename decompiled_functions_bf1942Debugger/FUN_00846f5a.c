/*
 * Program: BF1942_r.exe
 * Function: FUN_00846f5a
 * Entry: 00846f5a
 * Naming: address-based
 */


float10 FUN_00846f5a(void)

{
  float *in_ECX;
  float *in_EDX;
  
  return ((float10)*in_ECX - (float10)*in_EDX) * ((float10)*in_ECX - (float10)*in_EDX) +
         ((float10)in_ECX[2] - (float10)in_EDX[2]) * ((float10)in_ECX[2] - (float10)in_EDX[2]);
}


