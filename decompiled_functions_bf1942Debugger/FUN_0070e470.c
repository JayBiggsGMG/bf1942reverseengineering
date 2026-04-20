/*
 * Program: BF1942_r.exe
 * Function: FUN_0070e470
 * Entry: 0070e470
 * Naming: address-based
 */


void FUN_0070e470(int *param_1)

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


