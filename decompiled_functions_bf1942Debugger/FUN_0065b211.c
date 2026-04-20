/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b211
 * Entry: 0065b211
 * Naming: address-based
 */


void FUN_0065b211(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006326bf(param_1);
    }
    in_ECX = in_ECX + 0x50;
  }
  return;
}


