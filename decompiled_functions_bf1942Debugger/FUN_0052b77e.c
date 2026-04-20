/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b77e
 * Entry: 0052b77e
 * Naming: address-based
 */


void FUN_0052b77e(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  return;
}


