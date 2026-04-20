/*
 * Program: BF1942_r.exe
 * Function: FUN_004d33b1
 * Entry: 004d33b1
 * Naming: address-based
 */


void FUN_004d33b1(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  return;
}


