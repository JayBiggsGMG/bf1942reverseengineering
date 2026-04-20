/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab502
 * Entry: 008ab502
 * Naming: address-based
 */


void FUN_008ab502(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb01d0;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  *in_ECX = &PTR_LAB_00ba8358;
  return;
}


