/*
 * Program: BF1942_r.exe
 * Function: FUN_0090049d
 * Entry: 0090049d
 * Naming: address-based
 */


void FUN_0090049d(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbd308;
  FUN_00900771();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


