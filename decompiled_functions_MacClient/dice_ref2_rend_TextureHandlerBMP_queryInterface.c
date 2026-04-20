/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::queryInterface
 * Entry: 0083c8e8
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::queryInterface(unsigned int) const */

TextureHandlerBMP * __thiscall
dice::ref2::rend::TextureHandlerBMP::queryInterface(TextureHandlerBMP *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12c)) {
    this = (TextureHandlerBMP *)0x0;
  }
  return this;
}


