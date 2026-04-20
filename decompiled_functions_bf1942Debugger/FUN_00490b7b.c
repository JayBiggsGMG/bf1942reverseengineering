/*
 * Program: BF1942_r.exe
 * Function: FUN_00490b7b
 * Entry: 00490b7b
 * Naming: address-based
 */


void FUN_00490b7b(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    thunk_FUN_004292f5();
  }
  return;
}


