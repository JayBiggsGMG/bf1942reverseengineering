/*
 * Program: BF1942_r.exe
 * Function: FUN_00718df9
 * Entry: 00718df9
 * Naming: address-based
 */


void FUN_00718df9(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_007189c4(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


