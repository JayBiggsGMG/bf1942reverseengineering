/*
 * Program: BF1942_r.exe
 * Function: FUN_00871ae4
 * Entry: 00871ae4
 * Naming: address-based
 */


void FUN_00871ae4(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008bbf89();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00bab7a8;
  return;
}


