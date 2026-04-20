/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture2D::queryInterface
 * Entry: 0083c0b8
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture2D::queryInterface(unsigned int) const */

MemTexture2D * __thiscall
dice::ref2::rend::MemTexture2D::queryInterface(MemTexture2D *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a124)) && (param_1 != 0x7a125)) && (param_1 != 0x7a134)) {
    this = (MemTexture2D *)0x0;
  }
  return this;
}


