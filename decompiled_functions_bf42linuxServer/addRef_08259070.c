// Original: addRef
// Cleaned: addRef
// Address: 0x08259070


/* dice::ref2::world::BasicPhysicsSystem::addRef() */

void __thiscall dice::ref2::world::BasicPhysicsSystem::addRef(BasicPhysicsSystem *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

