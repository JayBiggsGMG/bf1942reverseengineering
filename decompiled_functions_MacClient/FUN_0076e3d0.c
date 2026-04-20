/*
 * Program: Battlefield 1942
 * Function: FUN_0076e3d0
 * Entry: 0076e3d0
 * Naming: address-based
 */


undefined8 FUN_0076e3d0(int param_1)

{
  AIMain *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::ai::AIConsole::getInstance();
    this = (AIMain *)dice::bf::ai::AIConsole::getActiveAIMain();
    dice::bf::ai::AIMain::createSAI(this);
  }
  return 0;
}


