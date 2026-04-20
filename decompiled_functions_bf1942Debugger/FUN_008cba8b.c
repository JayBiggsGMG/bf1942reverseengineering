/*
 * Program: BF1942_r.exe
 * Function: FUN_008cba8b
 * Entry: 008cba8b
 * Naming: address-based
 */


void FUN_008cba8b(byte param_1)

{
  int in_ECX;
  
  thunk_FUN_00494f9e(*(undefined4 *)(in_ECX + 0xc));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


