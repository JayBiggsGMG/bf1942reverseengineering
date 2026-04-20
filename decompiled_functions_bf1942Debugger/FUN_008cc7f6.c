/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc7f6
 * Entry: 008cc7f6
 * Naming: address-based
 */


void FUN_008cc7f6(byte param_1)

{
  int in_ECX;
  
  thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0xc));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


