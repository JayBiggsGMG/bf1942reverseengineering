// Original: addRef
// Cleaned: addRef
// Address: 0x0825CD90


/* dice::ref2::world::PhysicsNodeManager::addRef() */

void __thiscall dice::ref2::world::PhysicsNodeManager::addRef(PhysicsNodeManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

