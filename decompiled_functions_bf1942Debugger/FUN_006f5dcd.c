/*
 * Program: BF1942_r.exe
 * Function: FUN_006f5dcd
 * Entry: 006f5dcd
 * Naming: address-based
 */


void FUN_006f5dcd(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_006f4f9e(in_ECX,param_1);
    in_ECX = in_ECX + 0x14;
  }
  return;
}


