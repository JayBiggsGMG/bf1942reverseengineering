/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004abe87
 * Entry: 0040b82a
 * Naming: address-based
 */


void thunk_FUN_004abe87(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    thunk_FUN_004ab358(in_ECX,param_1);
    in_ECX = in_ECX + 0x28;
  }
  return;
}


