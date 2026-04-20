/*
 * Program: BF1942_r.exe
 * Function: FUN_008ead8b
 * Entry: 008ead8b
 * Naming: address-based
 */


float10 FUN_008ead8b(void)

{
  float *in_ECX;
  
  if (*in_ECX < 0.0) {
    return -((float10)*in_ECX + (float10)1.0);
  }
  return (float10)*in_ECX;
}


