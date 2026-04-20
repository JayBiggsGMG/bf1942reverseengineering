/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d91a
 * Entry: 0071d91a
 * Naming: address-based
 */


void FUN_0071d91a(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0063f80c(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return;
}


