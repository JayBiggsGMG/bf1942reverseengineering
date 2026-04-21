// Original: reset
// Cleaned: reset
// Address: 0x0847D330


/* dice::bf::ai::AILODManager::reset() */

undefined4 __thiscall dice::bf::ai::AILODManager::reset(AILODManager *this)

{
  updatePlayers(this);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
                *)(this + 4),*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  this[0x28] = (AILODManager)0x1;
  return 1;
}

