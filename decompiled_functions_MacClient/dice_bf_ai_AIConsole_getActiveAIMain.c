/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getActiveAIMain
 * Entry: 0070b158
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getActiveAIMain() */

ulonglong dice::bf::ai::AIConsole::getActiveAIMain(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)IAIMain::instance;
  if (uVar1 != 0) {
    uVar1 = uVar1 - 4;
  }
  return uVar1;
}


