/*
 * Program: BF1942_r.exe
 * Function: FUN_008acd13
 * Entry: 008acd13
 * Naming: address-based
 */


void FUN_008acd13(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00bb04e0;
  in_ECX[1] = param_1;
  return;
}


