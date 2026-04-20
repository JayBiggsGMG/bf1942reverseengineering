/*
 * Program: BF1942_r.exe
 * Function: FUN_008470e2
 * Entry: 008470e2
 * Naming: address-based
 */


void FUN_008470e2(void)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_EDX = *in_ECX + *in_EDX;
  in_EDX[2] = in_ECX[1] + in_EDX[2];
  return;
}


