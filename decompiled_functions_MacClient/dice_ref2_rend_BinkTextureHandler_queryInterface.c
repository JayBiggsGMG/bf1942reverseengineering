/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::queryInterface
 * Entry: 0083bc90
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::queryInterface(unsigned int) const */

BinkTextureHandler * __thiscall
dice::ref2::rend::BinkTextureHandler::queryInterface(BinkTextureHandler *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a129)) && (param_1 != 0x7a12a)) && (param_1 != 0x7a138)) {
    this = (BinkTextureHandler *)0x0;
  }
  return this;
}


