/*
 * Program: BF1942_r.exe
 * Function: FUN_00632013
 * Entry: 00632013
 * Naming: address-based
 */


void FUN_00632013(byte param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


