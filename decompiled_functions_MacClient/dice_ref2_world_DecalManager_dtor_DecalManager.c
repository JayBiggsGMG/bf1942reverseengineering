/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalManager::~DecalManager
 * Entry: 00086f20
 * Naming: semantic
 */


/* dice::ref2::world::DecalManager::~DecalManager() */

void __thiscall dice::ref2::world::DecalManager::~DecalManager(DecalManager *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  DecalManager *local_8 [2];
  
  local_8[0] = this + 0xc;
  *(undefined ***)this = &PTR_addRef_008f77bc;
  decalManager = 0;
  local_c = *(undefined4 *)(this + 0x10);
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>,std::allocator<dice::ref2::SmartPtr<dice::ref2::world::DecalEmitter>>>
  ::erase(auStack_10,(longlong)(int)this + 8,&local_c,local_8);
  return;
}


