/*
 * Program: Battlefield 1942
 * Function: FUN_007a60e0
 * Entry: 007a60e0
 * Naming: address-based
 */


undefined8
FUN_007a60e0(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_007aaf30();
  uVar2 = 0xffffffffe00002bc;
  if (iVar1 != 0) {
    param_1 = (int *)*param_1;
    if (param_1 != (int *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0x4c))
                        (param_1,param_2,param_3,param_4,param_5,0xffffffffffffffff,0,0);
    }
  }
  return uVar2;
}


