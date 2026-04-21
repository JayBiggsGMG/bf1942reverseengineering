/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::~MemVertexBlock
 * Entry: 0024934c
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::~MemVertexBlock() */

void __thiscall dice::ref2::rend::MemVertexBlock::~MemVertexBlock(MemVertexBlock *this)

{
  *(undefined ***)this = &PTR_addRef_0091525c;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}


