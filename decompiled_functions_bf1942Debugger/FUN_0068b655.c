/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b655
 * Entry: 0068b655
 * Naming: address-based
 */


void FUN_0068b655(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b78e48;
  FUN_006432c7();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


