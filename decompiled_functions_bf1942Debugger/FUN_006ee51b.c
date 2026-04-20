/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee51b
 * Entry: 006ee51b
 * Naming: address-based
 */


void FUN_006ee51b(int *param_1)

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


