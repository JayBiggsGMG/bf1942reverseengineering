/*
 * Program: Battlefield 1942
 * Function: FUN_00774d30
 * Entry: 00774d30
 * Naming: address-based
 */


undefined8 FUN_00774d30(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::clearMaps();
  }
  return 0;
}


