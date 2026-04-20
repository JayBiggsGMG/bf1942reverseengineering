/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00604d7c
 * Entry: 00604dcf
 * Naming: address-based
 */


undefined4 thunk_FUN_00604d7c(void)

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


