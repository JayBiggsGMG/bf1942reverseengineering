/*
 * Program: BF1942_r.exe
 * Function: FUN_00693c9c
 * Entry: 00693c9c
 * Naming: address-based
 */


void FUN_00693c9c(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_0069308a();
  }
  return;
}


