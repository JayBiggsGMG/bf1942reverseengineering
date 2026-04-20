// Original: ~AILODManager
// Cleaned: AILODManager
// Address: 0x0847C8E0


/* dice::bf::ai::AILODManager::~AILODManager() */

void __thiscall dice::bf::ai::AILODManager::~AILODManager(AILODManager *this)

{
  bool bVar1;
  
  bVar1 = m_instance == this;
  *(undefined ***)this = &PTR__AILODManager_086fc988;
  if (bVar1) {
    m_instance = (AILODManager *)0x0;
  }
  if (*(int *)(this + 0x14) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0x10),*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0x10),1);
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
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

