/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6d2a
 * Entry: 007f6d2a
 * Naming: address-based
 */


void FUN_007f6d2a(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba2ee0;
  DAT_00d349e0 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


