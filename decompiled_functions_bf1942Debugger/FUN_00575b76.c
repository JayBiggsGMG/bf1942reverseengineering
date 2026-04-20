/*
 * Program: BF1942_r.exe
 * Function: FUN_00575b76
 * Entry: 00575b76
 * Naming: address-based
 */


void FUN_00575b76(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    thunk_FUN_0042936f();
  }
  return;
}


