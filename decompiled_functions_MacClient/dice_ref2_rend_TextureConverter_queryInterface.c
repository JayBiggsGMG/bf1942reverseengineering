/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureConverter::queryInterface
 * Entry: 0083c668
 * Naming: semantic
 */


/* dice::ref2::rend::TextureConverter::queryInterface(unsigned int) const */

TextureConverter * __thiscall
dice::ref2::rend::TextureConverter::queryInterface(TextureConverter *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a133)) {
    this = (TextureConverter *)0x0;
  }
  return this;
}


