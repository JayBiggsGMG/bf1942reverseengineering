/*
 * Program: BF1942_r.exe
 * Function: FUN_00857dd0
 * Entry: 00857dd0
 * Naming: address-based
 */


void FUN_00857dd0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baac50;
  thunk_FUN_00494f9e(in_ECX[3]);
  thunk_FUN_00494f9e(in_ECX[4]);
  FUN_008b621b();
  return;
}


