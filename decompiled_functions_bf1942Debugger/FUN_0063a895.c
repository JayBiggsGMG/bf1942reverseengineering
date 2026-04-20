/*
 * Program: BF1942_r.exe
 * Function: FUN_0063a895
 * Entry: 0063a895
 * Naming: address-based
 */


void FUN_0063a895(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_00639ceb(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return;
}


