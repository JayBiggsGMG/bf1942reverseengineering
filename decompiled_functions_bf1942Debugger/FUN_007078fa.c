/*
 * Program: BF1942_r.exe
 * Function: FUN_007078fa
 * Entry: 007078fa
 * Naming: address-based
 */


void FUN_007078fa(int param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  *in_ECX = param_1;
  return;
}


