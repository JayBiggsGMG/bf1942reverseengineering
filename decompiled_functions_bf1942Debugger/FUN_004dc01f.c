/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc01f
 * Entry: 004dc01f
 * Naming: address-based
 */


void FUN_004dc01f(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_004db48c(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


