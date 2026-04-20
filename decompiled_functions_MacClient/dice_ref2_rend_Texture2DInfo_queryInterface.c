/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Texture2DInfo::queryInterface
 * Entry: 008459f4
 * Naming: semantic
 */


/* dice::ref2::rend::Texture2DInfo::queryInterface(unsigned int) const */

Texture2DInfo * __thiscall
dice::ref2::rend::Texture2DInfo::queryInterface(Texture2DInfo *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a12e)) && (param_1 != 0x7a12f)) {
    this = (Texture2DInfo *)0x0;
  }
  return this;
}


