// Original: ~DecalManager
// Cleaned: DecalManager
// Address: 0x081E7760


/* dice::ref2::world::DecalManager::~DecalManager() */

void __thiscall dice::ref2::world::DecalManager::~DecalManager(DecalManager *this)

{
  *(undefined ***)this = &PTR_addRef_086d2f68;
  decalManager = 0;
  std::
  _List_base<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
  ::clear((_List_base<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
           *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  operator_delete(this);
  return;
}

