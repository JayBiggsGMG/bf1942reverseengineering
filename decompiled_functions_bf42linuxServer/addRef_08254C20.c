// Original: addRef
// Cleaned: addRef
// Address: 0x08254C20


/* dice::ref2::world::PhysicsFloatingBundle::addRef() */

void __thiscall dice::ref2::world::PhysicsFloatingBundle::addRef(PhysicsFloatingBundle *this)

{
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}

