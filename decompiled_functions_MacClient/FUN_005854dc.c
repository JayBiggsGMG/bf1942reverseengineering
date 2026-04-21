/*
 * Program: Battlefield 1942
 * Function: FUN_005854dc
 * Entry: 005854dc
 * Naming: address-based
 */


undefined8 FUN_005854dc(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_00585528(uVar1);
  }
  return 0;
}


