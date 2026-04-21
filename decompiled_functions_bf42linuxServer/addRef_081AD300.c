// Original: addRef
// Cleaned: addRef
// Address: 0x081AD300


/* dice::ref2::world::QuadTreeCuller::addRef() */

void __thiscall dice::ref2::world::QuadTreeCuller::addRef(QuadTreeCuller *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

