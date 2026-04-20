/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::~AILODManager
 * Entry: 00736838
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::~AILODManager() */

void __thiscall dice::bf::ai::AILODManager::~AILODManager(AILODManager *this)

{
  *(undefined ***)this = &PTR__AILODManager_00945f74;
  if (m_instance == this) {
    m_instance = (AILODManager *)0x0;
  }
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(this + 0x10));
  std::
  __tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
                     *)(this + 4));
  operator_delete(this);
  return;
}


