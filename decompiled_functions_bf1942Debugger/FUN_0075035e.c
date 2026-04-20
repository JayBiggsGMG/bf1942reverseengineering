/*
 * Program: BF1942_r.exe
 * Function: FUN_0075035e
 * Entry: 0075035e
 * Naming: address-based
 */


void FUN_0075035e(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0074fe65(param_1);
    }
    in_ECX = in_ECX + 0x20;
  }
  return;
}


