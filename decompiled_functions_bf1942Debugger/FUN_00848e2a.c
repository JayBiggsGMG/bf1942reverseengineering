/*
 * Program: BF1942_r.exe
 * Function: FUN_00848e2a
 * Entry: 00848e2a
 * Naming: address-based
 */


void FUN_00848e2a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba9b90;
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[3]);
  *in_ECX = &PTR_LAB_00ba81a0;
  return;
}


