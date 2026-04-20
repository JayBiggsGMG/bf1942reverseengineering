/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1501
 * Entry: 006c1501
 * Naming: address-based
 */


void FUN_006c1501(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_004fa419();
  }
  return;
}


