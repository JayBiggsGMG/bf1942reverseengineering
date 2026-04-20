/*
 * Program: BF1942_r.exe
 * Function: FUN_00847041
 * Entry: 00847041
 * Naming: address-based
 */


void FUN_00847041(void)

{
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  *in_EDX = *in_ECX;
  in_EDX[1] = in_ECX[2];
  return;
}


