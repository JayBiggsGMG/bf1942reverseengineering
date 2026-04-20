/*
 * Program: BF1942_r.exe
 * Function: FUN_008591c4
 * Entry: 008591c4
 * Naming: address-based
 */


void FUN_008591c4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baad54;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  FUN_008b621b();
  return;
}


