/*
 * Program: Battlefield 1942
 * Function: FUN_0076b5fc
 * Entry: 0076b5fc
 * Naming: address-based
 */


undefined8 FUN_0076b5fc(int param_1)

{
  AIMain *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    this = (AIMain *)dice::bf::ai::AIConsole::getActiveAIMain();
    dice::bf::ai::AIMain::getSAIQuotient(this);
  }
  return 0;
}


