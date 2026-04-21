/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::updateBot
 * Entry: 0070b5c4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::updateBot(int) */

void dice::bf::ai::AIConsole::updateBot(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = getActiveAIMain();
  if ((iVar1 != 0) && (piVar2 = (int *)getBotFromId(param_1), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x34))();
  }
  return;
}


