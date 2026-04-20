/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4460
 * Entry: 008b4460
 * Naming: address-based
 */


void FUN_008b4460(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1640;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  thunk_FUN_00494f9e(in_ECX[5]);
  FUN_008b621b();
  return;
}


