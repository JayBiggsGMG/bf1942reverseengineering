/*
 * Program: BF1942_r.exe
 * Function: FUN_008d4006
 * Entry: 008d4006
 * Naming: address-based
 */


void FUN_008d4006(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_008d39e7(in_ECX,param_1);
    in_ECX = in_ECX + 0x10;
  }
  return;
}


