/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::queryInterface
 * Entry: 0080a0a0
 * Naming: semantic
 */


/* dice::ref2::world::Sector::queryInterface(unsigned int) const */

Sector * __thiscall dice::ref2::world::Sector::queryInterface(Sector *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7b0fc3fd)) {
    this = (Sector *)0x0;
  }
  return this;
}


