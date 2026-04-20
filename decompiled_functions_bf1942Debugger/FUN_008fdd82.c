/*
 * Program: BF1942_r.exe
 * Function: FUN_008fdd82
 * Entry: 008fdd82
 * Naming: address-based
 */


void FUN_008fdd82(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bbc478;
  FUN_008fe9de();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


