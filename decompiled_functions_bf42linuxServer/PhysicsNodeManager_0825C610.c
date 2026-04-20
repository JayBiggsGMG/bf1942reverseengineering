// Original: PhysicsNodeManager
// Cleaned: PhysicsNodeManager
// Address: 0x0825C610


/* dice::ref2::world::PhysicsNodeManager::PhysicsNodeManager() */

void __thiscall dice::ref2::world::PhysicsNodeManager::PhysicsNodeManager(PhysicsNodeManager *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_addRef_086dbb28;
  *(undefined4 *)(this + 4) = 1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPhysicsNode*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  return;
}

