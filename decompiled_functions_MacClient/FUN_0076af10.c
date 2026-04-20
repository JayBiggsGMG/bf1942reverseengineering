/*
 * Program: Battlefield 1942
 * Function: FUN_0076af10
 * Entry: 0076af10
 * Naming: address-based
 */


undefined8 FUN_0076af10(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::debug();
  }
  return 0;
}


