/*
 * Program: BF1942_r.exe
 * Function: FUN_007051c5
 * Entry: 007051c5
 * Naming: address-based
 */


void FUN_007051c5(int param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  *in_ECX = param_1;
  return;
}


