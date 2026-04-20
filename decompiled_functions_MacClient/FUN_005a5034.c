/*
 * Program: Battlefield 1942
 * Function: FUN_005a5034
 * Entry: 005a5034
 * Naming: address-based
 */


undefined8 FUN_005a5034(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::restartServer(dice::bf::setup);
  }
  return 0;
}


