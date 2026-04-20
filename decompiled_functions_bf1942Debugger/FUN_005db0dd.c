/*
 * Program: BF1942_r.exe
 * Function: FUN_005db0dd
 * Entry: 005db0dd
 * Naming: address-based
 */


void FUN_005db0dd(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_00575120();
  }
  return;
}


