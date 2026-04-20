/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8326
 * Entry: 008b8326
 * Naming: address-based
 */


void FUN_008b8326(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1d78;
  FUN_008b621b();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


