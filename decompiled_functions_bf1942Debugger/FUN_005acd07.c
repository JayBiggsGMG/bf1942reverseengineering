/*
 * Program: BF1942_r.exe
 * Function: FUN_005acd07
 * Entry: 005acd07
 * Naming: address-based
 */


void FUN_005acd07(int param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  *in_ECX = param_1;
  return;
}


