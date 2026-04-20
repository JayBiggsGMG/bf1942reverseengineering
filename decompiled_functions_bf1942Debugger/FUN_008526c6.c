/*
 * Program: BF1942_r.exe
 * Function: FUN_008526c6
 * Entry: 008526c6
 * Naming: address-based
 */


void FUN_008526c6(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baa528;
  FUN_008b33fd();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


