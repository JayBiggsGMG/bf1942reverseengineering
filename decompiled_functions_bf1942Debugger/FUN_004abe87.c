/*
 * Program: BF1942_r.exe
 * Function: FUN_004abe87
 * Entry: 004abe87
 * Naming: address-based
 */


void FUN_004abe87(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    thunk_FUN_004ab358(in_ECX,param_1);
    in_ECX = in_ECX + 0x28;
  }
  return;
}


