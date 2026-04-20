/*
 * Program: Battlefield 1942
 * Function: FUN_00349ef4
 * Entry: 00349ef4
 * Naming: address-based
 */


undefined4 * FUN_00349ef4(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    *puVar1 = *(undefined4 *)(dice::ref2::fx::mySky + 0x14);
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


