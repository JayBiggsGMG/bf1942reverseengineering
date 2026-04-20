/*
 * Program: BF1942_r.exe
 * Function: FUN_0085308f
 * Entry: 0085308f
 * Naming: address-based
 */


void FUN_0085308f(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baa6d8;
  FUN_008b33fd();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


