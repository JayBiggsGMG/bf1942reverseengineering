/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae533
 * Entry: 008ae533
 * Naming: address-based
 */


void FUN_008ae533(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb0758;
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[3]);
  *in_ECX = &PTR_LAB_00bad580;
  return;
}


