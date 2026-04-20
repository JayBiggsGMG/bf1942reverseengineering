// Original: addRef
// Cleaned: addRef
// Address: 0x0823FCD0


/* dice::ref2::world::SimpleObjectNetworkable::addRef() */

void __thiscall dice::ref2::world::SimpleObjectNetworkable::addRef(SimpleObjectNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

