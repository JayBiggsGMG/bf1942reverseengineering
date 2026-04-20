/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::DecalManager
 * Entry: 00086eb0
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::DecalManager() */

void __thiscall dice::ref2::world::DecalManager::DecalManager(DecalManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_008f77bc;
  *(undefined4 *)(this + 4) = 1;
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
  ::__list_deleter((__list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
                    *)(this + 8));
  decalManager = this;
  return;
}


