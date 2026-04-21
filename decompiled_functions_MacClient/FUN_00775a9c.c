/*
 * Program: Battlefield 1942
 * Function: FUN_00775a9c
 * Entry: 00775a9c
 * Naming: address-based
 */


undefined8 FUN_00775a9c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::loadSearchTypes();
  }
  return 0;
}


