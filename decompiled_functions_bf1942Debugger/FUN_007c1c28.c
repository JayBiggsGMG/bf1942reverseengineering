/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1c28
 * Entry: 007c1c28
 * Naming: address-based
 */


void FUN_007c1c28(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b960e8;
  FUN_00772af0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


