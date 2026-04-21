/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::queryInterface
 * Entry: 0083c1ac
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::queryInterface(unsigned int) const */

MemTexture3D * __thiscall
dice::ref2::rend::MemTexture3D::queryInterface(MemTexture3D *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a124)) && (param_1 != 0x7a126)) && (param_1 != 0x7a135)) {
    this = (MemTexture3D *)0x0;
  }
  return this;
}


