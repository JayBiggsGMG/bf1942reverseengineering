/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2e85
 * Entry: 006e2e85
 * Naming: address-based
 */


void FUN_006e2e85(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006e242c(param_1);
    }
    in_ECX = in_ECX + 0x30;
  }
  return;
}


