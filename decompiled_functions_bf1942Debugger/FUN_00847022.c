/*
 * Program: BF1942_r.exe
 * Function: FUN_00847022
 * Entry: 00847022
 * Naming: address-based
 */


void FUN_00847022(void)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  *in_EDX = *in_ECX;
  in_EDX[1] = in_ECX[2];
  return;
}


