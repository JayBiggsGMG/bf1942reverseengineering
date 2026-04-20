/*
 * Program: BF1942_r.exe
 * Function: FUN_006d34b0
 * Entry: 006d34b0
 * Naming: address-based
 */


void FUN_006d34b0(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_006d339f(in_ECX,param_1);
    in_ECX = in_ECX + 0x18;
  }
  return;
}


