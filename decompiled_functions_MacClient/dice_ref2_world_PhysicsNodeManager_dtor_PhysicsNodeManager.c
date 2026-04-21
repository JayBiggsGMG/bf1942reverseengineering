/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager
 * Entry: 00037598
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager() */

void __thiscall dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager(PhysicsNodeManager *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  PhysicsNodeManager *local_8 [2];
  
  local_8[0] = this + 0xc;
  *(undefined ***)this = &PTR_addRef_008f3010;
  local_c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,(longlong)(int)this + 8,&local_c,local_8);
  return;
}


