/*
 * Program: BF1942_r.exe
 * Function: FUN_00707fee
 * Entry: 00707fee
 * Naming: address-based
 */


void FUN_00707fee(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_00707d4a(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


