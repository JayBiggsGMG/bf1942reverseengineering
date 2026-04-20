// Original: ~BFSpawnPointManager
// Cleaned: BFSpawnPointManager
// Address: 0x0816E6E0


/* dice::bf::BFSpawnPointManager::~BFSpawnPointManager() */

void __thiscall dice::bf::BFSpawnPointManager::~BFSpawnPointManager(BFSpawnPointManager *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  
  *(undefined ***)this = &PTR_addRef_086c9e08;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9e44;
  removeAll(this);
  for (iVar3 = *(int *)(this + 0x70); iVar3 != *(int *)(this + 0x74); iVar3 = iVar3 + 0xc) {
  }
  std::__simple_alloc<dice::bf::BFSpawnPointManager::SPLine,std::__default_alloc_template<true,0>>::
  deallocate(*(SPLine **)(this + 0x70),
             (*(int *)(this + 0x78) - (int)*(SPLine **)(this + 0x70) >> 2) * -0x55555555);
  iVar2 = *(int *)(this + 0x68);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 100);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x5c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x5c),0xc);
  if (*(int *)(this + 0x50) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
                *)(this + 0x4c),*(_Rb_tree_node **)(*(int *)(this + 0x4c) + 4));
    *(int *)(*(int *)(this + 0x4c) + 8) = *(int *)(this + 0x4c);
    *(undefined4 *)(*(int *)(this + 0x4c) + 4) = 0;
    *(int *)(*(int *)(this + 0x4c) + 0xc) = *(int *)(this + 0x4c);
    *(undefined4 *)(this + 0x50) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x4c),1);
  if (*(int *)(this + 0x44) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
                *)(this + 0x40),*(_Rb_tree_node **)(*(int *)(this + 0x40) + 4));
    *(int *)(*(int *)(this + 0x40) + 8) = *(int *)(this + 0x40);
    *(undefined4 *)(*(int *)(this + 0x40) + 4) = 0;
    *(int *)(*(int *)(this + 0x40) + 0xc) = *(int *)(this + 0x40);
    *(undefined4 *)(this + 0x44) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x40),1);
  std::_List_base<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>::
  clear((_List_base<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>
         *)(this + 0x3c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x3c),0xc);
  if (this[0x1c] == (BFSpawnPointManager)0x0) {
    ref2::Malloc::free(this);
  }
  else {
    (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0x10))
              (ref2::world::NetworkableBase::mMemoryPool,this,extraout_ECX,extraout_ECX);
  }
  return;
}

