/*
 * Program: BF1942_r.exe
 * Function: FUN_008ead6b
 * Entry: 008ead6b
 * Naming: address-based
 */


float10 FUN_008ead6b(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 4) < 0.0) {
    return -((float10)*(float *)(in_ECX + 4) + (float10)1.0);
  }
  return (float10)*(float *)(in_ECX + 4);
}


