// Original: ~MemIndexBlock
// Cleaned: MemIndexBlock
// Address: 0x0844BF60


/* dice::ref2::rend::MemIndexBlock::~MemIndexBlock() */

void __thiscall dice::ref2::rend::MemIndexBlock::~MemIndexBlock(MemIndexBlock *this)

{
  *(undefined ***)this = &PTR_addRef_086fa1a8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  operator_delete(this);
  return;
}

