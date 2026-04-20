// Original: addRef
// Cleaned: addRef
// Address: 0x08256490


/* dice::ref2::world::PhysicsWing::addRef() */

void __thiscall dice::ref2::world::PhysicsWing::addRef(PhysicsWing *this)

{
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}

