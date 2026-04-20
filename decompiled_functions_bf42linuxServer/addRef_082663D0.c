// Original: addRef
// Cleaned: addRef
// Address: 0x082663D0


/* dice::ref2::world::StaticResponsePhysics::addRef() */

void __thiscall dice::ref2::world::StaticResponsePhysics::addRef(StaticResponsePhysics *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

