/*
 * Program: BF1942_r.exe
 * Function: FUN_00629666
 * Entry: 00629666
 * Naming: address-based
 */


void FUN_00629666(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  return;
}


