/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::queryInterface
 * Entry: 0084410c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::queryInterface(unsigned int) const */

DX8SysmemVertexBlock * __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::queryInterface(DX8SysmemVertexBlock *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a121)) && (param_1 != 0x10c99e)) && (param_1 != 0x10c8ea))
  {
    this = (DX8SysmemVertexBlock *)0x0;
  }
  return this;
}


