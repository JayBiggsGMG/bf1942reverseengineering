/*
 * Program: Battlefield 1942
 * Function: FUN_0077596c
 * Entry: 0077596c
 * Naming: address-based
 */


undefined8 FUN_0077596c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::loadSearchMaps();
  }
  return 0;
}


