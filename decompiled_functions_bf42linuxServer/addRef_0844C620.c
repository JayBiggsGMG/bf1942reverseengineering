// Original: addRef
// Cleaned: addRef
// Address: 0x0844C620


/* dice::ref2::rend::MemVertexBlock::addRef() */

void __thiscall dice::ref2::rend::MemVertexBlock::addRef(MemVertexBlock *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

