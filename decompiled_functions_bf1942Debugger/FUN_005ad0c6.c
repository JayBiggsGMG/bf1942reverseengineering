/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad0c6
 * Entry: 005ad0c6
 * Naming: address-based
 */


void FUN_005ad0c6(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_00501e9d();
  }
  return;
}


