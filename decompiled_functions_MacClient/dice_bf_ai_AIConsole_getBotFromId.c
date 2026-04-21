/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::getBotFromId
 * Entry: 0070e9cc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::getBotFromId(int) */

undefined8 dice::bf::ai::AIConsole::getBotFromId(int param_1)

{
  undefined8 uVar1;
  
  if (IBotManager::instance == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*IBotManager::instance + 0x18))();
  }
  return uVar1;
}


