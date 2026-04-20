/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1805
 * Entry: 006c1805
 * Naming: address-based
 */


void FUN_006c1805(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c58c;
  FUN_006c14d0();
  thunk_FUN_00494f9e(in_ECX[6]);
  FUN_004fb790();
  return;
}


