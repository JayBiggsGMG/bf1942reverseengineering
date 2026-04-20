// Original: addRef
// Cleaned: addRef
// Address: 0x08197170


/* dice::ref2::world::BinTreeCuller::addRef() */

void __thiscall dice::ref2::world::BinTreeCuller::addRef(BinTreeCuller *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

