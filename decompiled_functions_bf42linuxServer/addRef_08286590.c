// Original: addRef
// Cleaned: addRef
// Address: 0x08286590


/* dice::ref2::world::BFSoldier::addRef() */

void __thiscall dice::ref2::world::BFSoldier::addRef(BFSoldier *this)

{
  *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + 1;
  return;
}

