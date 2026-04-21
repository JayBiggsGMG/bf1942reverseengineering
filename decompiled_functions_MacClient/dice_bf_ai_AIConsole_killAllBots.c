/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::killAllBots
 * Entry: 0070befc
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::killAllBots() */

void dice::bf::ai::AIConsole::killAllBots(void)

{
  int *piVar1;
  int iVar3;
  int *piVar4;
  AIPlayer *this;
  undefined8 uVar2;
  longlong lVar5;
  
  piVar1 = IBotManager::instance;
  if (IBotManager::instance != (int *)0x0) {
    iVar3 = (**(code **)(*IBotManager::instance + 8))();
    for (lVar5 = 0; (int)lVar5 < iVar3; lVar5 = lVar5 + 1) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,lVar5);
      if (piVar4 != (int *)0x0) {
        this = (AIPlayer *)(**(code **)(*piVar4 + 0xb4))();
        piVar4 = (int *)AIPlayer::getBFPlayer(this);
        if (piVar4 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar4 + 0x48))();
          (**(code **)(*game + 0xb4))(game,uVar2);
        }
      }
    }
  }
  return;
}


