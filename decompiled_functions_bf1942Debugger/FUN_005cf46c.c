/*
 * Program: BF1942_r.exe
 * Function: FUN_005cf46c
 * Entry: 005cf46c
 * Naming: address-based
 */


void FUN_005cf46c(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_005cf312();
  }
  return;
}


