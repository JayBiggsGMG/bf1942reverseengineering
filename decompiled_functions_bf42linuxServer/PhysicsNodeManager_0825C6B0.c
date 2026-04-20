// Original: ~PhysicsNodeManager
// Cleaned: PhysicsNodeManager
// Address: 0x0825C6B0


/* dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager() */

void __thiscall dice::ref2::world::PhysicsNodeManager::~PhysicsNodeManager(PhysicsNodeManager *this)

{
  *(undefined ***)this = &PTR_addRef_086dbb28;
  std::_List_base<dice::ref2::world::IPhysicsNode*,std::allocator<dice::ref2::world::IPhysicsNode*>>
  ::clear((_List_base<dice::ref2::world::IPhysicsNode*,std::allocator<dice::ref2::world::IPhysicsNode*>>
           *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  operator_delete(this);
  return;
}

