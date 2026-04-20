/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f375
 * Entry: 0063f375
 * Naming: address-based
 */


void FUN_0063f375(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_0063f184(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


