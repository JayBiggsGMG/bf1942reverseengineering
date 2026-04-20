/*
 * Program: BF1942_r.exe
 * Function: FUN_0064090e
 * Entry: 0064090e
 * Naming: address-based
 */


void FUN_0064090e(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0063fc07(param_1);
    }
    in_ECX = in_ECX + 0x4c;
  }
  return;
}


