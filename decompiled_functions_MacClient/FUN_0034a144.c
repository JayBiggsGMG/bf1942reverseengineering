/*
 * Program: Battlefield 1942
 * Function: FUN_0034a144
 * Entry: 0034a144
 * Naming: address-based
 */


undefined8 FUN_0034a144(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::fx::Sky::removeAll(dice::ref2::fx::mySky);
  }
  return 0;
}


