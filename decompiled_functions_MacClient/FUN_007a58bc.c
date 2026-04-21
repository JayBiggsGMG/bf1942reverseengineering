/*
 * Program: Battlefield 1942
 * Function: FUN_007a58bc
 * Entry: 007a58bc
 * Naming: address-based
 */


undefined8 FUN_007a58bc(int *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_007aaf74();
  uVar2 = 0xffffffffe00002bc;
  if (iVar1 == 0) {
    uVar2 = 0xffffffffe00002c2;
  }
  else if (*param_1 != 0) {
    if (param_1[1] == 0) {
      uVar2 = FUN_007a5708(param_1);
    }
    if ((int)uVar2 == 0) {
      if ((int *)param_1[1] == (int *)0x0) {
        uVar2 = 0xffffffffe00002bc;
      }
      else {
        (**(code **)(*(int *)param_1[1] + 0x38))();
        iVar1 = (**(code **)(*(int *)param_1[1] + 0x30))
                          ((int *)param_1[1],*(undefined4 *)(param_2 + 0xc));
        if (iVar1 == 0) {
          (**(code **)(*(int *)param_1[1] + 0x28))
                    ((int *)param_1[1],*(undefined4 *)(param_2 + 0xc),0);
        }
        uVar2 = (**(code **)(*(int *)param_1[1] + 0x34))();
      }
    }
  }
  return uVar2;
}


