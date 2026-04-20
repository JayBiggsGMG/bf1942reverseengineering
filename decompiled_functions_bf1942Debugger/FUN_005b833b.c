/*
 * Program: BF1942_r.exe
 * Function: FUN_005b833b
 * Entry: 005b833b
 * Naming: address-based
 */


void FUN_005b833b(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_005b828b(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


