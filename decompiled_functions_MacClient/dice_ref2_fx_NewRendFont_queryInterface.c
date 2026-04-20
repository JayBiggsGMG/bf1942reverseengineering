/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::queryInterface
 * Entry: 0087c198
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::queryInterface(unsigned int) const */

NewRendFont * __thiscall dice::ref2::fx::NewRendFont::queryInterface(NewRendFont *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x13881)) {
    this = (NewRendFont *)0x0;
  }
  return this;
}


