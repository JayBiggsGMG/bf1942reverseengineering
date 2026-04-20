/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::queryInterface
 * Entry: 00854274
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::queryInterface(unsigned int) const */

ControlMap * __thiscall dice::ref2::io::ControlMap::queryInterface(ControlMap *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xa4ee47fc)) {
    this = (ControlMap *)0x0;
  }
  return this;
}


