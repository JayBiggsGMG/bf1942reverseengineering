/*
 * Program: BF1942_r.exe
 * Function: FUN_005eedb6
 * Entry: 005eedb6
 * Naming: address-based
 */


void FUN_005eedb6(void)

{
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 5) = 0;
  FUN_005eed35();
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  FUN_005ee86f();
  return;
}


