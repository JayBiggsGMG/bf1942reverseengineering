/*
 * Program: Battlefield 1942
 * Function: FUN_007a5d64
 * Entry: 007a5d64
 * Naming: address-based
 */


undefined8 FUN_007a5d64(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_007aaf30();
  if (iVar1 != 0) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x24))();
      uVar2 = (**(code **)(*(int *)*param_1 + 0xc))();
      *param_1 = 0;
    }
  }
  return uVar2;
}


