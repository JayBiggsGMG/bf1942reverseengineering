// Original: addRef
// Cleaned: addRef
// Address: 0x081992D0


/* dice::ref2::world::CompositeObject::addRef() */

void __thiscall dice::ref2::world::CompositeObject::addRef(CompositeObject *this)

{
  *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + 1;
  return;
}

