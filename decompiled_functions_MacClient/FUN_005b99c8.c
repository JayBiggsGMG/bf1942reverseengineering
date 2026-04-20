/*
 * Program: Battlefield 1942
 * Function: FUN_005b99c8
 * Entry: 005b99c8
 * Naming: address-based
 */


undefined8 FUN_005b99c8(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::toggleUseThumbnailMap(dice::bf::setup);
  }
  return 0;
}


