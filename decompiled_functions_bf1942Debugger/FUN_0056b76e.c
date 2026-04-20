/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b76e
 * Entry: 0056b76e
 * Naming: address-based
 */


void FUN_0056b76e(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_0056b15c(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


