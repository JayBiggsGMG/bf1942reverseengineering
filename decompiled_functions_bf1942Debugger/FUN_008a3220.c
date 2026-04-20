/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3220
 * Entry: 008a3220
 * Naming: address-based
 */


void FUN_008a3220(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_008a1aef(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


