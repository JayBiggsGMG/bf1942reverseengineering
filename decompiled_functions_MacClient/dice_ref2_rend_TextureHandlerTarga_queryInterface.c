/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerTarga::queryInterface
 * Entry: 0083ccc4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerTarga::queryInterface(unsigned int) const */

TextureHandlerTarga * __thiscall
dice::ref2::rend::TextureHandlerTarga::queryInterface(TextureHandlerTarga *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12c)) {
    this = (TextureHandlerTarga *)0x0;
  }
  return this;
}


