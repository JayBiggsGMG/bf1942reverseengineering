// Original: addRef
// Cleaned: addRef
// Address: 0x082390D0


/* dice::ref2::world::ObjectiveNetworkable::addRef() */

void __thiscall dice::ref2::world::ObjectiveNetworkable::addRef(ObjectiveNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

