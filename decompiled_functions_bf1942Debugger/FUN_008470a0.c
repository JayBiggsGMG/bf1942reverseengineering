/*
 * Program: BF1942_r.exe
 * Function: FUN_008470a0
 * Entry: 008470a0
 * Naming: address-based
 */


void FUN_008470a0(void)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_EDX = in_ECX[1];
  in_EDX[1] = -*in_ECX;
  return;
}


