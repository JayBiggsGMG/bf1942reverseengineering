// Original: addRef
// Cleaned: addRef
// Address: 0x082653B0


/* dice::ref2::world::ResponsePhysicsManager::addRef() */

void __thiscall dice::ref2::world::ResponsePhysicsManager::addRef(ResponsePhysicsManager *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

