// Original: killAllBots
// Cleaned: killAllBots
// Address: 0x08474140


/* dice::bf::ai::AIConsole::killAllBots() */

void dice::bf::ai::AIConsole::killAllBots(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  AIPlayer *this;
  undefined4 uVar4;
  int unaff_EBX;
  int iVar5;
  
  piVar1 = IBotManager::instance;
  if (IBotManager::instance != (int *)0x0) {
    iVar5 = 0;
    iVar2 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    if (0 < iVar2) {
      do {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,iVar5,unaff_EBX,unaff_EBX);
        if (piVar3 != (int *)0x0) {
          this = (AIPlayer *)(**(code **)(*piVar3 + 0xb4))(piVar3);
          piVar3 = (int *)AIPlayer::getBFPlayer(this);
          if (piVar3 != (int *)0x0) {
            unaff_EBX = *game;
            uVar4 = (**(code **)(*piVar3 + 0x48))(piVar3);
            (**(code **)(unaff_EBX + 0xb4))(game,uVar4);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  return;
}

