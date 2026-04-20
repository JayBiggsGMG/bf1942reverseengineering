/*
 * Program: BF1942_r.exe
 * Function: FUN_00848db1
 * Entry: 00848db1
 * Naming: address-based
 */


void FUN_00848db1(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba9b50;
  FUN_00832149();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


