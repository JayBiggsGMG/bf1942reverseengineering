// Original: addRef
// Cleaned: addRef
// Address: 0x08233100


/* dice::ref2::world::KitNetworkable::addRef() */

void __thiscall dice::ref2::world::KitNetworkable::addRef(KitNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

