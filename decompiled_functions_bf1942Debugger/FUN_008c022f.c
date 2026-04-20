/*
 * Program: BF1942_r.exe
 * Function: FUN_008c022f
 * Entry: 008c022f
 * Naming: address-based
 */


void FUN_008c022f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb34f8;
  thunk_FUN_00494f9e(in_ECX[3]);
  FUN_008b621b();
  return;
}


