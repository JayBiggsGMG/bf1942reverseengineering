/*
 * Program: BF1942_r.exe
 * Function: FUN_007203f2
 * Entry: 007203f2
 * Naming: address-based
 */


void FUN_007203f2(byte param_1)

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


