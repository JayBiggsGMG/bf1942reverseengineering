/*
 * Program: BF1942_r.exe
 * Function: FUN_0061fbe0
 * Entry: 0061fbe0
 * Naming: address-based
 */


void FUN_0061fbe0(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0061f45c(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return;
}


