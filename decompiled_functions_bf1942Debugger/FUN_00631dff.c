/*
 * Program: BF1942_r.exe
 * Function: FUN_00631dff
 * Entry: 00631dff
 * Naming: address-based
 */


void FUN_00631dff(int *param_1)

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


