/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::~MemIndexBlock
 * Entry: 00248da8
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::~MemIndexBlock() */

void __thiscall dice::ref2::rend::MemIndexBlock::~MemIndexBlock(MemIndexBlock *this)

{
  *(undefined ***)this = &PTR_addRef_00915218;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  return;
}


