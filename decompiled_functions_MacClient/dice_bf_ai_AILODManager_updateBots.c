/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updateBots
 * Entry: 00736d3c
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updateBots() */

void __thiscall dice::bf::ai::AILODManager::updateBots(AILODManager *this)

{
  int *piVar1;
  int iVar2;
  Bot *pBVar3;
  char cVar6;
  uint uVar4;
  uint uVar5;
  
  piVar1 = IBotManager::instance;
  if ((IBotManager::instance != (int *)0x0) &&
     (iVar2 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance), iVar2 != 0)) {
    iVar2 = 0;
    pBVar3 = (Bot *)(**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(this + 0x30));
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
    if (this[0x28] == (AILODManager)0x0) {
      (**(code **)(*(int *)pBVar3 + 8))(pBVar3,0);
    }
    else {
      cVar6 = updateBot(this,pBVar3);
      if (cVar6 != '\0') {
        iVar2 = 1;
      }
      while (iVar2 < 4) {
        uVar5 = *(uint *)(this + 0x30);
        uVar4 = (**(code **)(*piVar1 + 8))(piVar1);
        if (uVar4 <= uVar5) break;
        pBVar3 = (Bot *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar5);
        cVar6 = updateBot(this,pBVar3);
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
        if (cVar6 != '\0') {
          iVar2 = iVar2 + 1;
        }
      }
    }
    uVar5 = (**(code **)(*piVar1 + 8))(piVar1);
    if (uVar5 <= *(uint *)(this + 0x30)) {
      *(undefined4 *)(this + 0x30) = 0;
    }
  }
  return;
}


