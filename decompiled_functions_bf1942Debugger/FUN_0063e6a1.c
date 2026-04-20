/*
 * Program: BF1942_r.exe
 * Function: FUN_0063e6a1
 * Entry: 0063e6a1
 * Naming: address-based
 */


void FUN_0063e6a1(int *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*param_1;
  *in_ECX = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return;
}


