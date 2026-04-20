/*
 * Program: BF1942_r.exe
 * Function: FUN_0070126c
 * Entry: 0070126c
 * Naming: address-based
 */


void FUN_0070126c(int *param_1)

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


