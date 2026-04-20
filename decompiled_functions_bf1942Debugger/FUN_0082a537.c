/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a537
 * Entry: 0082a537
 * Naming: address-based
 */


void FUN_0082a537(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba7b60;
  DAT_00d34f48 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


