/*
 * Program: BF1942_r.exe
 * Function: FUN_00909622
 * Entry: 00909622
 * Naming: address-based
 */


void FUN_00909622(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc0008;
  in_ECX[1] = param_1;
  return;
}


