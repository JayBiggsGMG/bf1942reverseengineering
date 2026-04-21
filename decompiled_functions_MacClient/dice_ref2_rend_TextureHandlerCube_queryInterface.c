/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::queryInterface
 * Entry: 0083ca34
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::queryInterface(unsigned int) const */

TextureHandlerCube * __thiscall
dice::ref2::rend::TextureHandlerCube::queryInterface(TextureHandlerCube *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12c)) {
    this = (TextureHandlerCube *)0x0;
  }
  return this;
}


