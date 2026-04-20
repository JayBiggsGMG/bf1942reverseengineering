/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b1d5
 * Entry: 0090b1d5
 * Naming: address-based
 */


void FUN_0090b1d5(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc0500;
  FUN_0090b4a8();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


