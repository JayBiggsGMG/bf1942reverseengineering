/*
 * Program: BF1942_r.exe
 * Function: FUN_007beb5a
 * Entry: 007beb5a
 * Naming: address-based
 */


void FUN_007beb5a(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b9574c;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


