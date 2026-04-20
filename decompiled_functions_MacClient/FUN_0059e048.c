/*
 * Program: Battlefield 1942
 * Function: FUN_0059e048
 * Entry: 0059e048
 * Naming: address-based
 */


undefined8 FUN_0059e048(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::saveServerSettings(dice::bf::setup);
  }
  return 0;
}


