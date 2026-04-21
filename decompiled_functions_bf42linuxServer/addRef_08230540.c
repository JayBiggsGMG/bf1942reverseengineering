// Original: addRef
// Cleaned: addRef
// Address: 0x08230540


/* dice::ref2::world::FireArmsNetworkable::addRef() */

void __thiscall dice::ref2::world::FireArmsNetworkable::addRef(FireArmsNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

