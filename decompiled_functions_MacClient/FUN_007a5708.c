/*
 * Program: Battlefield 1942
 * Function: FUN_007a5708
 * Entry: 007a5708
 * Naming: address-based
 */


undefined8 FUN_007a5708(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = 0xffffffffe00002bc;
  iVar1 = FUN_007aaf30();
  if ((iVar1 != 0) && (param_1[1] == 0)) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)*param_1 + 0x40))();
      param_1[1] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,0,0x32);
      }
    }
  }
  return uVar3;
}


