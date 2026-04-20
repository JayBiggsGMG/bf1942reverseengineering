/*
 * Program: BF1942_r.exe
 * Function: FUN_0052b76b
 * Entry: 0052b76b
 * Naming: address-based
 */


void FUN_0052b76b(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  return;
}


