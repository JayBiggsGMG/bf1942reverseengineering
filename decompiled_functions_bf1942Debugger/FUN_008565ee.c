/*
 * Program: BF1942_r.exe
 * Function: FUN_008565ee
 * Entry: 008565ee
 * Naming: address-based
 */


void FUN_008565ee(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baaa38;
  thunk_FUN_00494f9e(in_ECX[2]);
  FUN_008b33fd();
  return;
}


