/*
 * Program: Battlefield 1942
 * Function: FUN_007a600c
 * Entry: 007a600c
 * Naming: address-based
 */


undefined8 FUN_007a600c(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = FUN_007aaf30();
  uVar2 = 0xffffffffe00002bc;
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x10))(*(int **)(param_1 + 4),param_1 + 8);
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar2 = _CFRunLoopGetCurrent();
      uVar1 = *(undefined4 *)PTR_DAT_00951784;
      iVar3 = _CFRunLoopContainsSource(uVar2,*(undefined4 *)(param_1 + 8),uVar1);
      if (iVar3 == 0) {
        uVar2 = _CFRunLoopGetCurrent();
        _CFRunLoopAddSource(uVar2,*(undefined4 *)(param_1 + 8),uVar1);
      }
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x40))
                      (*(int **)(param_1 + 4),param_2,param_1,param_1);
  }
  return uVar2;
}


