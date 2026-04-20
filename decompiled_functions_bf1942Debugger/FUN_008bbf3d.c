/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbf3d
 * Entry: 008bbf3d
 * Naming: address-based
 */


void FUN_008bbf3d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb2970;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  FUN_008b621b();
  return;
}


