/*
 * Program: BF1942_r.exe
 * Function: FUN_00803afe
 * Entry: 00803afe
 * Naming: address-based
 */


void FUN_00803afe(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_00802c16(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return;
}


