// Original: ~AIObjectArmament
// Cleaned: AIObjectArmament
// Address: 0x085D99D0


/* dice::bf::ai::AIObjectArmament::~AIObjectArmament() */

void __thiscall dice::bf::ai::AIObjectArmament::~AIObjectArmament(AIObjectArmament *this)

{
  *(undefined ***)this = &PTR__AIObjectArmament_0870e648;
  if (*(int *)(this + 0x20) != 0) {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)(this + 0x1c),*(_Rb_tree_node **)(*(int *)(this + 0x1c) + 4));
    *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
    *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
    *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<unsigned_int>,std::__default_alloc_template<true,0>>::
  deallocate(*(_Rb_tree_node **)(this + 0x1c),1);
  std::__simple_alloc<dice::bf::ai::Weapon*,std::__default_alloc_template<true,0>>::deallocate
            (*(Weapon ***)(this + 8),*(int *)(this + 0x10) - (int)*(Weapon ***)(this + 8) >> 2);
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x28);
  return;
}

