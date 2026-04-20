/*
 * Program: BF1942_r.exe
 * Function: FUN_00873eee
 * Entry: 00873eee
 * Naming: address-based
 */


void FUN_00873eee(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab820;
  FUN_0085e17c();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


