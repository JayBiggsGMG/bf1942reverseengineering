/*
 * Program: Battlefield 1942
 * Function: FUN_007a59c0
 * Entry: 007a59c0
 * Naming: address-based
 */


undefined8 FUN_007a59c0(int *param_1)

{
  int iVar2;
  undefined8 uVar1;
  int iVar3;
  
  iVar2 = FUN_007aaf30();
  uVar1 = 0xffffffffe00002bc;
  if (((iVar2 != 0) && (uVar1 = 0xffffffffe00002c2, param_1 != (int *)0x0)) &&
     (uVar1 = 0xffffffffe00002bc, *param_1 != 0)) {
    uVar1 = 0xffffffffe00002bc;
    if (param_1[1] == 0) {
      uVar1 = FUN_007a5708(param_1);
    }
    if ((int)uVar1 == 0) {
      if ((int *)param_1[1] == (int *)0x0) {
        uVar1 = 0xffffffffe00002bc;
      }
      else {
        (**(code **)(*(int *)param_1[1] + 0x38))();
        for (iVar2 = FUN_007a7e5c(param_1,10); iVar2 != 0; iVar2 = FUN_007a7ed4(iVar2,10)) {
          iVar3 = (**(code **)(*(int *)param_1[1] + 0x30))
                            ((int *)param_1[1],*(undefined4 *)(iVar2 + 0xc));
          if (iVar3 == 0) {
            (**(code **)(*(int *)param_1[1] + 0x28))
                      ((int *)param_1[1],*(undefined4 *)(iVar2 + 0xc),0);
          }
        }
        uVar1 = (**(code **)(*(int *)param_1[1] + 0x34))();
      }
    }
  }
  return uVar1;
}


