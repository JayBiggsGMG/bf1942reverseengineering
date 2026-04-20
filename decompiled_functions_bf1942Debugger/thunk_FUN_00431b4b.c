/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00431b4b
 * Entry: 0040499e
 * Naming: address-based
 */


void thunk_FUN_00431b4b(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x24;
    param_2 = param_2 + -0x24;
    thunk_FUN_0043188e(param_2);
  }
  *in_ECX = param_3;
  return;
}


