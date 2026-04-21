/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfo::queryInterface
 * Entry: 0080cdd4
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfo::queryInterface(unsigned int) const */

NetworkableInfo * __thiscall
dice::ref2::world::NetworkableInfo::queryInterface(NetworkableInfo *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xbb1fd9fc)) {
    this = (NetworkableInfo *)0x0;
  }
  return this;
}


