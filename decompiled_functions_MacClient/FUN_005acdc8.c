/*
 * Program: Battlefield 1942
 * Function: FUN_005acdc8
 * Entry: 005acdc8
 * Naming: address-based
 */


undefined8 FUN_005acdc8(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::disableConsoleInfoServer(dice::bf::setup);
  }
  return 0;
}


