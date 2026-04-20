/*
 * Program: BF1942_r.exe
 * Function: FUN_006be12d
 * Entry: 006be12d
 * Naming: address-based
 */


void FUN_006be12d(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_006bde92(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


