/*
 * Program: BF1942_r.exe
 * Function: FUN_0084d99d
 * Entry: 0084d99d
 * Naming: address-based
 */


void FUN_0084d99d(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baa160;
  FUN_008b33fd();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


