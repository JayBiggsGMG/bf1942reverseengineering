/*
 * Program: BF1942_r.exe
 * Function: FUN_008397aa
 * Entry: 008397aa
 * Naming: address-based
 */


void FUN_008397aa(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_00836b3b();
  }
  return;
}


