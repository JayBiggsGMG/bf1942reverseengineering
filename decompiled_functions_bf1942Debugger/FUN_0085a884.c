/*
 * Program: BF1942_r.exe
 * Function: FUN_0085a884
 * Entry: 0085a884
 * Naming: address-based
 */


void FUN_0085a884(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baae30;
  FUN_008baded();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


