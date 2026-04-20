/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updatePlayers
 * Entry: 00736950
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updatePlayers() */

void __thiscall dice::bf::ai::AILODManager::updatePlayers(AILODManager *this)

{
  IPlayer *pIVar2;
  int *piVar3;
  char cVar7;
  undefined8 uVar1;
  IPlayer *pIVar4;
  undefined4 uVar5;
  int iVar6;
  
  pIVar2 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))
                     (ref2::world::playerManager,*(undefined4 *)(this + 0x2c));
  if (pIVar2 == (IPlayer *)0x0) {
    piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))();
    if (*piVar3 == 0) {
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
                ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
      return;
    }
    pIVar2 = *(IPlayer **)(piVar3[2] + 8);
  }
  iVar6 = 0;
  pIVar4 = pIVar2;
  do {
    if ((pIVar4 == (IPlayer *)0x0) || (2 < iVar6)) break;
    cVar7 = updatePlayer(this,pIVar4);
    if (cVar7 != '\0') {
      iVar6 = iVar6 + 1;
    }
    uVar1 = (**(code **)(*(int *)pIVar4 + 0x48))(pIVar4);
    pIVar4 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x1c))(ref2::world::playerManager,uVar1);
  } while (pIVar2 != pIVar4);
  if (pIVar4 == (IPlayer *)0x0) {
    updatePlayerMap(this);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
  }
  else {
    uVar5 = (**(code **)(*(int *)pIVar4 + 0x48))(pIVar4);
    *(undefined4 *)(this + 0x2c) = uVar5;
    piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))();
    if ((*piVar3 != 0) &&
       (iVar6 = (**(code **)(**(int **)(piVar3[2] + 8) + 0x48))(), *(int *)(this + 0x2c) == iVar6))
    {
      updatePlayerMap(this);
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
                ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
    }
  }
  return;
}


