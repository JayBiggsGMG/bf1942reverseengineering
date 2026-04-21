/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture3DInfo::queryInterface
 * Entry: 00845aac
 * Naming: semantic
 */


/* dice::ref2::rend::Texture3DInfo::queryInterface(unsigned int) const */

Texture3DInfo * __thiscall
dice::ref2::rend::Texture3DInfo::queryInterface(Texture3DInfo *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a12e)) && (param_1 != 0x7a130)) {
    this = (Texture3DInfo *)0x0;
  }
  return this;
}


