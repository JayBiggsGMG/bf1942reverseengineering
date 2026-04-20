/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplSoundModuleBF::queryInterface
 * Entry: 008079bc
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplSoundModuleBF::queryInterface(unsigned int) const */

ObjTemplSoundModuleBF * __thiscall
dice::ref2::world::ObjTemplSoundModuleBF::queryInterface(ObjTemplSoundModuleBF *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ObjTemplSoundModuleBF *)0x0;
  }
  return this;
}


