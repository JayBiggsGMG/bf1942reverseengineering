/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::updateAllPlayers
 * Entry: 007368a8
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::updateAllPlayers() */

void __thiscall dice::bf::ai::AILODManager::updateAllPlayers(AILODManager *this)

{
  int iVar1;
  int iVar2;
  
  if (this[0x28] != (AILODManager)0x0) {
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      updatePlayer(this,*(IPlayer **)(iVar1 + 8));
    }
    updatePlayerMap(this);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::clear
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
  }
  return;
}


