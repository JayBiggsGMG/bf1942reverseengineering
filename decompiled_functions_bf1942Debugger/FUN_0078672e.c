/*
 * Program: BF1942_r.exe
 * Function: FUN_0078672e
 * Entry: 0078672e
 * Naming: address-based
 */


void FUN_0078672e(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8c5b4;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


