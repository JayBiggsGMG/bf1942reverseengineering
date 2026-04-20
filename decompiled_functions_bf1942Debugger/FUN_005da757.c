/*
 * Program: BF1942_r.exe
 * Function: FUN_005da757
 * Entry: 005da757
 * Naming: address-based
 */


void FUN_005da757(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_005da3c8();
  }
  return;
}


