/*
 * Program: BF1942_r.exe
 * Function: FUN_0084702f
 * Entry: 0084702f
 * Naming: address-based
 */


void FUN_0084702f(void)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  *in_EDX = *in_ECX;
  in_EDX[1] = 0;
  in_EDX[2] = in_ECX[1];
  return;
}


