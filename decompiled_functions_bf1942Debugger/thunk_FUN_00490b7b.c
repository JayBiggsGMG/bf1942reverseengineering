/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490b7b
 * Entry: 0040a47f
 * Naming: address-based
 */


void thunk_FUN_00490b7b(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    thunk_FUN_004292f5();
  }
  return;
}


