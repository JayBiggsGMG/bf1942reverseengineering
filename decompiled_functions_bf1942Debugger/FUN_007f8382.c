/*
 * Program: BF1942_r.exe
 * Function: FUN_007f8382
 * Entry: 007f8382
 * Naming: address-based
 */


void FUN_007f8382(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba3008;
  DAT_00d34a38 = 0;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


