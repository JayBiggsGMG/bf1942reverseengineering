/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager
 * Entry: 000375f4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager() */

void __thiscall dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager(PhysicsNodeManager *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  PhysicsNodeManager *local_18 [6];
  
  local_18[0] = this + 0xc;
  *(undefined ***)this = &PTR_addRef_008f3010;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  operator_delete(this);
  return;
}


