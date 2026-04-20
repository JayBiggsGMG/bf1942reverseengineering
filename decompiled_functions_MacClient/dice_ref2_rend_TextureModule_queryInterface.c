/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureModule::queryInterface
 * Entry: 0083cecc
 * Naming: semantic
 */


/* dice::ref2::rend::TextureModule::queryInterface(unsigned int) const */

TextureModule * __thiscall
dice::ref2::rend::TextureModule::queryInterface(TextureModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (TextureModule *)0x0;
  }
  return this;
}


