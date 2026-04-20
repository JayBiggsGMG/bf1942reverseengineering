/*
 * Program: BF1942_r.exe
 * Function: FUN_0084163a
 * Entry: 0084163a
 * Naming: address-based
 */


void FUN_0084163a(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0083e9d3(param_1);
    }
    in_ECX = in_ECX + 0xc;
  }
  return;
}


