/*
 * Program: BF1942_r.exe
 * Function: FUN_008dbb02
 * Entry: 008dbb02
 * Naming: address-based
 */


void FUN_008dbb02(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_008a60fc();
  *in_ECX = &PTR_LAB_00baf114;
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


