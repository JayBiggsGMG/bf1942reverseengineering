/*
 * Program: Battlefield 1942
 * Function: FUN_002b0d2c
 * Entry: 002b0d2c
 * Naming: address-based
 */


undefined4 * FUN_002b0d2c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined4 *)(param_1 + 0xa4);
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


