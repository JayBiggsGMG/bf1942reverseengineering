/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureBinkModule::queryInterface
 * Entry: 0083bd60
 * Naming: semantic
 */


/* dice::ref2::rend::TextureBinkModule::queryInterface(unsigned int) const */

TextureBinkModule * __thiscall
dice::ref2::rend::TextureBinkModule::queryInterface(TextureBinkModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (TextureBinkModule *)0x0;
  }
  return this;
}


