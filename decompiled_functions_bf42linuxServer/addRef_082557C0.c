// Original: addRef
// Cleaned: addRef
// Address: 0x082557C0


/* dice::ref2::world::PhysicsSpring::addRef() */

void __thiscall dice::ref2::world::PhysicsSpring::addRef(PhysicsSpring *this)

{
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}

