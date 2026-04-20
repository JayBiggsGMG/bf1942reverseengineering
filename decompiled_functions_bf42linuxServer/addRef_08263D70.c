// Original: addRef
// Cleaned: addRef
// Address: 0x08263D70


/* dice::ref2::world::ResponsePhysics::addRef() */

void __thiscall dice::ref2::world::ResponsePhysics::addRef(ResponsePhysics *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

