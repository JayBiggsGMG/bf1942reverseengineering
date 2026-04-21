// Original: addRef
// Cleaned: addRef
// Address: 0x08254560


/* dice::ref2::world::PhysicsEngine::addRef() */

void __thiscall dice::ref2::world::PhysicsEngine::addRef(PhysicsEngine *this)

{
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}

