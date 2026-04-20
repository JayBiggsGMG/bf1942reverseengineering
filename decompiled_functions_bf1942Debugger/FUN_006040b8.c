/*
 * Program: BF1942_r.exe
 * Function: FUN_006040b8
 * Entry: 006040b8
 * Naming: address-based
 */


float10 FUN_006040b8(void)

{
  float *in_ECX;
  
  return (float10)in_ECX[2] * (float10)in_ECX[2] +
         (float10)in_ECX[1] * (float10)in_ECX[1] + (float10)*in_ECX * (float10)*in_ECX +
         (float10)in_ECX[3];
}


