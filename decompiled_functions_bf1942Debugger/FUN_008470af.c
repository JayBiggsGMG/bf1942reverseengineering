/*
 * Program: BF1942_r.exe
 * Function: FUN_008470af
 * Entry: 008470af
 * Naming: address-based
 */


void FUN_008470af(void)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_EDX = in_ECX[2];
  in_EDX[1] = -*in_ECX;
  return;
}


