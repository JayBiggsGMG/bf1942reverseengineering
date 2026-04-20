/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::queryInterface
 * Entry: 00842004
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::queryInterface(unsigned int) const */

PCDX8VertexBlock * __thiscall
dice::ref2::rend::PCDX8VertexBlock::queryInterface(PCDX8VertexBlock *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a121)) && (param_1 != 0x10c8ea)) {
    this = (PCDX8VertexBlock *)0x0;
  }
  return this;
}


