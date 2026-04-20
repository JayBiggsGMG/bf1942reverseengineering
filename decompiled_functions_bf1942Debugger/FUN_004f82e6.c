/*
 * Program: BF1942_r.exe
 * Function: FUN_004f82e6
 * Entry: 004f82e6
 * Naming: address-based
 */


void FUN_004f82e6(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  return;
}


