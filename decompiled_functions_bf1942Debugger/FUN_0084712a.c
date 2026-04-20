/*
 * Program: BF1942_r.exe
 * Function: FUN_0084712a
 * Entry: 0084712a
 * Naming: address-based
 */


void FUN_0084712a(void)

{
  float *in_ECX;
  float *in_EDX;
  
  *in_EDX = *in_ECX + *in_EDX;
  in_EDX[2] = in_ECX[1] + in_EDX[2];
  return;
}


