/*
 * Program: Battlefield 1942
 * Function: FUN_007a582c
 * Entry: 007a582c
 * Naming: address-based
 */


undefined8 FUN_007a582c(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_007aaf30();
  uVar2 = 0xffffffffe00002bc;
  if (iVar1 != 0) {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x38))();
      (**(code **)(**(int **)(param_1 + 4) + 0x24))();
      uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return uVar2;
}


