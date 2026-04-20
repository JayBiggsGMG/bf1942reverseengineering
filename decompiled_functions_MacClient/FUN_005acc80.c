/*
 * Program: Battlefield 1942
 * Function: FUN_005acc80
 * Entry: 005acc80
 * Naming: address-based
 */


undefined8 FUN_005acc80(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::enableConsoleInfoServer(dice::bf::setup);
  }
  return 0;
}


