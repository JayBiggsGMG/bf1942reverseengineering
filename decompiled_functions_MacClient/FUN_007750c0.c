/*
 * Program: Battlefield 1942
 * Function: FUN_007750c0
 * Entry: 007750c0
 * Naming: address-based
 */


undefined8 FUN_007750c0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    dice::bf::ai::AIConsole::createAllSearchTypes();
  }
  return 0;
}


