/*
 * Program: BF1942_r.exe
 * Function: FUN_00733b00
 * Entry: 00733b00
 * Naming: address-based
 */


void FUN_00733b00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85fac;
  FUN_00642e7b();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


