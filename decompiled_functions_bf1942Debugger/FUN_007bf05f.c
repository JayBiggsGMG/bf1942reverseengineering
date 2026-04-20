/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf05f
 * Entry: 007bf05f
 * Naming: address-based
 */


void FUN_007bf05f(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b95854;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


