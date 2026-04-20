/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049d0a6
 * Entry: 00403dc3
 * Naming: address-based
 */


void thunk_FUN_0049d0a6(int param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  *in_ECX = param_1;
  return;
}


