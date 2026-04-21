/*
 * Program: Battlefield 1942
 * Function: dice::ref2::animationTools::AnimModule::queryInterface
 * Entry: 00884358
 * Naming: semantic
 */


/* dice::ref2::animationTools::AnimModule::queryInterface(unsigned int) const */

AnimModule * __thiscall
dice::ref2::animationTools::AnimModule::queryInterface(AnimModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (AnimModule *)0x0;
  }
  return this;
}


