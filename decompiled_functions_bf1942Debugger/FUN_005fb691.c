/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb691
 * Entry: 005fb691
 * Naming: address-based
 */


void FUN_005fb691(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_005fb32c();
  }
  return;
}


