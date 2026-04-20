/*
 * Program: BF1942_r.exe
 * Function: FUN_005e61a4
 * Entry: 005e61a4
 * Naming: address-based
 */


undefined4 FUN_005e61a4(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*(int *)*in_ECX + 4))();
  *in_ECX = 0;
  return uVar1;
}


