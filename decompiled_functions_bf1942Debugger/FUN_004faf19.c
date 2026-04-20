/*
 * Program: BF1942_r.exe
 * Function: FUN_004faf19
 * Entry: 004faf19
 * Naming: address-based
 */


void FUN_004faf19(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_004fa7c1(in_ECX,param_1);
    in_ECX = in_ECX + 0xf0;
  }
  return;
}


