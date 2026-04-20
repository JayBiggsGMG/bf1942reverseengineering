/*
 * Program: BF1942_r.exe
 * Function: FUN_007be1cb
 * Entry: 007be1cb
 * Naming: address-based
 */


void FUN_007be1cb(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b9556c;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


