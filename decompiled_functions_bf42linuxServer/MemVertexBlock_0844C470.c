// Original: ~MemVertexBlock
// Cleaned: MemVertexBlock
// Address: 0x0844C470


/* dice::ref2::rend::MemVertexBlock::~MemVertexBlock() */

void __thiscall dice::ref2::rend::MemVertexBlock::~MemVertexBlock(MemVertexBlock *this)

{
  *(undefined ***)this = &PTR_addRef_086fa228;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  return;
}

