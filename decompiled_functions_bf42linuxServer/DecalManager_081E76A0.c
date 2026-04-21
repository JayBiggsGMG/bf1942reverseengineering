// Original: DecalManager
// Cleaned: DecalManager
// Address: 0x081E76A0


/* dice::ref2::world::DecalManager::DecalManager() */

void __thiscall dice::ref2::world::DecalManager::DecalManager(DecalManager *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086d2f68;
  *(undefined4 *)(this + 4) = 1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  decalManager = this;
  return;
}

