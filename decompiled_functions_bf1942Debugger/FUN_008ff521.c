/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff521
 * Entry: 008ff521
 * Naming: address-based
 */


void FUN_008ff521(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbcd48;
  FUN_00900771();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


