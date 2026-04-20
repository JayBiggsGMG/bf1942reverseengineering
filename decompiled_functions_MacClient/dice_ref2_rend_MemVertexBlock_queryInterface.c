/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::queryInterface
 * Entry: 00842668
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::queryInterface(unsigned int) const */

MemVertexBlock * __thiscall
dice::ref2::rend::MemVertexBlock::queryInterface(MemVertexBlock *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a121)) && (param_1 != 0x28d02d4b)) {
    this = (MemVertexBlock *)0x0;
  }
  return this;
}


