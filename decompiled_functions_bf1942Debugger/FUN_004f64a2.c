/*
 * Program: BF1942_r.exe
 * Function: FUN_004f64a2
 * Entry: 004f64a2
 * Naming: address-based
 */


void FUN_004f64a2(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_004f6297(in_ECX,param_1);
    in_ECX = in_ECX + 0x10;
  }
  return;
}


