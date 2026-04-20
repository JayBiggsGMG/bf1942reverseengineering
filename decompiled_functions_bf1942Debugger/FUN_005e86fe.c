/*
 * Program: BF1942_r.exe
 * Function: FUN_005e86fe
 * Entry: 005e86fe
 * Naming: address-based
 */


void FUN_005e86fe(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_005e81ef();
  }
  return;
}


