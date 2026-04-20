/*
 * Program: BF1942_r.exe
 * Function: FUN_005aeade
 * Entry: 005aeade
 * Naming: address-based
 */


void FUN_005aeade(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_005ae9ae(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


