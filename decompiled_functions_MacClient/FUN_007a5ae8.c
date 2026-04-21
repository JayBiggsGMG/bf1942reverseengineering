/*
 * Program: Battlefield 1942
 * Function: FUN_007a5ae8
 * Entry: 007a5ae8
 * Naming: address-based
 */


undefined8 FUN_007a5ae8(int *param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = FUN_007aaf74();
  uVar1 = 0xffffffffe00002bc;
  if (iVar2 != 0) {
    if ((param_1 == (int *)0x0) || (param_2 == 0)) {
      uVar1 = 0xffffffffe00002c2;
    }
    else if ((*param_1 == 0) || ((int *)param_1[1] == (int *)0x0)) {
      uVar1 = 0xffffffffe00002bc;
    }
    else {
      (**(code **)(*(int *)param_1[1] + 0x38))();
      iVar2 = (**(code **)(*(int *)param_1[1] + 0x30))
                        ((int *)param_1[1],*(undefined4 *)(param_2 + 0xc));
      if (iVar2 != 0) {
        (**(code **)(*(int *)param_1[1] + 0x2c))((int *)param_1[1],*(undefined4 *)(param_2 + 0xc));
      }
      iVar2 = FUN_007a5798(param_1);
      if (iVar2 == 0) {
        uVar1 = (**(code **)(*(int *)param_1[1] + 0x34))();
      }
      else {
        uVar1 = FUN_007a582c(param_1);
      }
    }
  }
  return uVar1;
}


