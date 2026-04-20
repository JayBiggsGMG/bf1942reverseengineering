/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7570
 * Entry: 007f7570
 * Naming: address-based
 */


void FUN_007f7570(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_007f7327(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


