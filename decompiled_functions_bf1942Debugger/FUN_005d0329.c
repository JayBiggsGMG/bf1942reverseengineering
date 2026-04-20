/*
 * Program: BF1942_r.exe
 * Function: FUN_005d0329
 * Entry: 005d0329
 * Naming: address-based
 */


void FUN_005d0329(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5c784;
  thunk_FUN_0042d5fe();
  FUN_005cf9d0();
  thunk_FUN_00494f9e(in_ECX[6]);
  FUN_005cfd27();
  return;
}


