/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a47e
 * Entry: 0082a47e
 * Naming: address-based
 */


void FUN_0082a47e(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba7a48;
  DAT_00d34f44 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


