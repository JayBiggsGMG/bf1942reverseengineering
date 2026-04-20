/*
 * Program: BF1942_r.exe
 * Function: FUN_00854a63
 * Entry: 00854a63
 * Naming: address-based
 */


void FUN_00854a63(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baa8a0;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  FUN_008b621b();
  return;
}


