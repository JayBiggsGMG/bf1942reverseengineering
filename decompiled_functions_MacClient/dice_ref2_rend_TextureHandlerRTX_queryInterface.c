/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerRTX::queryInterface
 * Entry: 0083c79c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerRTX::queryInterface(unsigned int) const */

TextureHandlerRTX * __thiscall
dice::ref2::rend::TextureHandlerRTX::queryInterface(TextureHandlerRTX *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12c)) {
    this = (TextureHandlerRTX *)0x0;
  }
  return this;
}


