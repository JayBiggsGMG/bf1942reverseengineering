/*
 * Program: BF1942_r.exe
 * Function: FUN_0077622d
 * Entry: 0077622d
 * Naming: address-based
 */


void FUN_0077622d(int *param_1)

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


