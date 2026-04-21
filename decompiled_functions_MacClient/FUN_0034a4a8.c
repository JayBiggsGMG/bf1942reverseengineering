/*
 * Program: Battlefield 1942
 * Function: FUN_0034a4a8
 * Entry: 0034a4a8
 * Naming: address-based
 */


undefined8 FUN_0034a4a8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(dice::ref2::fx::mySky + 0x10) = uVar1;
  }
  return 0;
}


