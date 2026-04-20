/*
 * Program: Battlefield 1942
 * Function: FUN_005acb38
 * Entry: 005acb38
 * Naming: address-based
 */


undefined8 FUN_005acb38(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::disableRemoteConsole(dice::bf::setup);
  }
  return 0;
}


