/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::reset
 * Entry: 00737204
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::reset() */

undefined8 __thiscall dice::bf::ai::AILODManager::reset(AILODManager *this)

{
  updatePlayers(this);
  std::
  __tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
  ::clear((__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
           *)(this + 4));
  this[0x28] = (AILODManager)0x1;
  return 1;
}


