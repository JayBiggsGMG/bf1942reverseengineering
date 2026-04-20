/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a1f2e
 * Entry: 00402cf7
 * Naming: address-based
 */


void thunk_FUN_004a1f2e(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    thunk_FUN_004a10d3(in_ECX,param_1);
    in_ECX = in_ECX + 0x44;
  }
  return;
}


