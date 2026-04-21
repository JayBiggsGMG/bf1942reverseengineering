/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerDDS::queryInterface
 * Entry: 0083cb80
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerDDS::queryInterface(unsigned int) const */

TextureHandlerDDS * __thiscall
dice::ref2::rend::TextureHandlerDDS::queryInterface(TextureHandlerDDS *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12c)) {
    this = (TextureHandlerDDS *)0x0;
  }
  return this;
}


