/*
 * Program: BF1942_r.exe
 * Function: FUN_007f55ed
 * Entry: 007f55ed
 * Naming: address-based
 */


void FUN_007f55ed(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_007f527b();
  }
  return;
}


