/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::removePlayer
 * Entry: 00737244
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::removePlayer(dice::ref2::world::IPlayer*) */

AILODManager * __thiscall
dice::bf::ai::AILODManager::removePlayer(AILODManager *this,IPlayer *param_1)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;
  
  if (param_1 != (IPlayer *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (*(int *)(this + 0x2c) == iVar1) {
      *(undefined4 *)(this + 0x2c) = 0xffffffff;
    }
    local_20 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    std::
    __tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
    ::erase_one<int>((__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
                      *)(this + 4),&local_20);
    local_1c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    this = (AILODManager *)
           std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase_one<int>
                     ((int *)(this + 0x10));
  }
  return this;
}


