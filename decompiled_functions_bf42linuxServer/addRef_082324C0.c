// Original: addRef
// Cleaned: addRef
// Address: 0x082324C0


/* dice::ref2::world::ItemNetworkable::addRef() */

void __thiscall dice::ref2::world::ItemNetworkable::addRef(ItemNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

