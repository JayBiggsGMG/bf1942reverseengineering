/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4e55
 * Entry: 007f4e55
 * Naming: address-based
 */


void FUN_007f4e55(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_007f4195(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return;
}


