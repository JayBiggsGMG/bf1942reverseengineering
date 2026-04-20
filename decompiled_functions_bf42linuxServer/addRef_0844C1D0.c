// Original: addRef
// Cleaned: addRef
// Address: 0x0844C1D0


/* dice::ref2::rend::MemIndexBlock::addRef() */

void __thiscall dice::ref2::rend::MemIndexBlock::addRef(MemIndexBlock *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

