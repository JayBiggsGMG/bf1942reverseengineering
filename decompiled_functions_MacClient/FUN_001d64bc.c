/*
 * Program: Battlefield 1942
 * Function: FUN_001d64bc
 * Entry: 001d64bc
 * Naming: address-based
 */


undefined8 FUN_001d64bc(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(dice::ref2::tool::objectEditor + 0x50) = uVar1;
  }
  return 0;
}


