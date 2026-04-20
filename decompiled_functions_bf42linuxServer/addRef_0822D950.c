// Original: addRef
// Cleaned: addRef
// Address: 0x0822D950


/* dice::ref2::world::BFSoldierNetworkable::addRef() */

void __thiscall dice::ref2::world::BFSoldierNetworkable::addRef(BFSoldierNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

