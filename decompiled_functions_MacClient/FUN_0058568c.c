/*
 * Program: Battlefield 1942
 * Function: FUN_0058568c
 * Entry: 0058568c
 * Naming: address-based
 */


undefined8 FUN_0058568c(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_005856d8(uVar1);
  }
  return 0;
}


