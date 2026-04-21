/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemIndexBlock::queryInterface
 * Entry: 0084259c
 * Naming: semantic
 */


/* dice::ref2::rend::MemIndexBlock::queryInterface(unsigned int) const */

MemIndexBlock * __thiscall
dice::ref2::rend::MemIndexBlock::queryInterface(MemIndexBlock *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a122)) && (param_1 != 0x20ac3b71)) {
    this = (MemIndexBlock *)0x0;
  }
  return this;
}


