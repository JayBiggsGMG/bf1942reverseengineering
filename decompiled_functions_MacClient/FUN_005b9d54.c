/*
 * Program: Battlefield 1942
 * Function: FUN_005b9d54
 * Entry: 005b9d54
 * Naming: address-based
 */


undefined8 FUN_005b9d54(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::toggleFullscreenMap(dice::bf::setup);
  }
  return 0;
}


