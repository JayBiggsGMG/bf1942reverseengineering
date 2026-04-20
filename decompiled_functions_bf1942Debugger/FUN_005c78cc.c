/*
 * Program: BF1942_r.exe
 * Function: FUN_005c78cc
 * Entry: 005c78cc
 * Naming: address-based
 */


void FUN_005c78cc(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_005c732d(in_ECX,param_1);
    in_ECX = in_ECX + 0x20;
  }
  return;
}


