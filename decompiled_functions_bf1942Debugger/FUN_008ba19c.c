/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba19c
 * Entry: 008ba19c
 * Naming: address-based
 */


void FUN_008ba19c(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00bb20f8;
  return;
}


