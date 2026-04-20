/*
 * Program: BF1942_r.exe
 * Function: FUN_00754ece
 * Entry: 00754ece
 * Naming: address-based
 */


void FUN_00754ece(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_00754cdc(in_ECX,param_1);
    in_ECX = in_ECX + 0x38;
  }
  return;
}


