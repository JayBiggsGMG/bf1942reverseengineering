// Original: addRef
// Cleaned: addRef
// Address: 0x08240810


/* dice::ref2::world::SpringNetworkable::addRef() */

void __thiscall dice::ref2::world::SpringNetworkable::addRef(SpringNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

