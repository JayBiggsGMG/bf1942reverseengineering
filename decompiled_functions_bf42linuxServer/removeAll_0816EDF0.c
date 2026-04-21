// Original: removeAll
// Cleaned: removeAll
// Address: 0x0816EDF0


/* dice::bf::BFSpawnPointManager::removeAll() */

void __thiscall dice::bf::BFSpawnPointManager::removeAll(BFSpawnPointManager *this)

{
  void *pvVar1;
  int iVar2;
  int local_2c [7];
  
  local_2c[0] = *(int *)(*(int *)(this + 0x4c) + 8);
  iVar2 = *(int *)(this + 0x4c);
  if (local_2c[0] != iVar2) {
    do {
      pvVar1 = *(void **)(local_2c[0] + 0x14);
      if (pvVar1 != (void *)0x0) {
        std::__simple_alloc<dice::ref2::world::ISpawnPoint*,std::__default_alloc_template<true,0>>::
        deallocate(*(ISpawnPoint ***)((int)pvVar1 + 0x18),
                   *(int *)((int)pvVar1 + 0x20) - (int)*(ISpawnPoint ***)((int)pvVar1 + 0x18) >> 2);
        std::string::~string((string *)((int)pvVar1 + 0x10));
        operator_delete(pvVar1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      iVar2 = *(int *)(this + 0x4c);
    } while (local_2c[0] != iVar2);
  }
  if (*(int *)(this + 0x50) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
                *)(this + 0x4c),*(_Rb_tree_node **)(iVar2 + 4));
    *(int *)(*(int *)(this + 0x4c) + 8) = *(int *)(this + 0x4c);
    *(undefined4 *)(*(int *)(this + 0x4c) + 4) = 0;
    *(int *)(*(int *)(this + 0x4c) + 0xc) = *(int *)(this + 0x4c);
    *(undefined4 *)(this + 0x50) = 0;
  }
  return;
}

