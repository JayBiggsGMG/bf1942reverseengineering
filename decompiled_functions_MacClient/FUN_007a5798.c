/*
 * Program: Battlefield 1942
 * Function: FUN_007a5798
 * Entry: 007a5798
 * Naming: address-based
 */


undefined8 FUN_007a5798(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_007aaf30();
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    for (iVar1 = FUN_007a7e5c(param_1,0xe); iVar1 != 0; iVar1 = FUN_007a7ed4(iVar1,0xe)) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x30))
                        (*(int **)(param_1 + 4),*(undefined4 *)(iVar1 + 0xc));
      if (iVar2 != 0) {
        return 0;
      }
    }
  }
  return 1;
}


