/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe902
 * Entry: 008fe902
 * Naming: address-based
 */


void FUN_008fe902(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bbc9c0;
  return;
}


