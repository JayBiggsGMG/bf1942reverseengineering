/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8eff
 * Entry: 006c8eff
 * Naming: address-based
 */


void FUN_006c8eff(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006c7b87(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return;
}


