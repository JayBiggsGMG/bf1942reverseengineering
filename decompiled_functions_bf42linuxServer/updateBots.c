// Original: updateBots
// Cleaned: updateBots
// Address: 0x0847CF70


/* dice::bf::ai::AILODManager::updateBots() */

void __thiscall dice::bf::ai::AILODManager::updateBots(AILODManager *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  Bot *pBVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar6;
  
  piVar1 = IBotManager::instance;
  if (IBotManager::instance != (int *)0x0) {
    iVar3 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    if (iVar3 != 0) {
      iVar3 = 0;
      pBVar4 = (Bot *)(**(code **)(*piVar1 + 0x14))
                                (piVar1,*(undefined4 *)(this + 0x30),extraout_ECX,extraout_ECX);
      uVar5 = *(int *)(this + 0x30) + 1;
      *(uint *)(this + 0x30) = uVar5;
      if (this[0x28] == (AILODManager)0x0) {
        (**(code **)(*(int *)pBVar4 + 8))(pBVar4,0,extraout_ECX_00,extraout_ECX_00);
      }
      else {
        uVar6 = uVar5;
        cVar2 = updateBot(this,pBVar4);
        if (cVar2 != '\0') {
          iVar3 = 1;
        }
        while (iVar3 < 4) {
          uVar5 = (**(code **)(*piVar1 + 8))(piVar1,pBVar4,uVar5,uVar6);
          if (uVar5 <= *(uint *)(this + 0x30)) break;
          uVar6 = uVar5;
          pBVar4 = (Bot *)(**(code **)(*piVar1 + 0x14))(piVar1,*(uint *)(this + 0x30));
          cVar2 = updateBot(this,pBVar4);
          *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
          if (cVar2 != '\0') {
            iVar3 = iVar3 + 1;
          }
        }
      }
      uVar5 = (**(code **)(*piVar1 + 8))(piVar1);
      if (uVar5 <= *(uint *)(this + 0x30)) {
        *(undefined4 *)(this + 0x30) = 0;
      }
    }
  }
  return;
}

