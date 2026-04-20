/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc0d4
 * Entry: 008cc0d4
 * Naming: address-based
 */


void FUN_008cc0d4(byte param_1)

{
  int in_ECX;
  
  thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


