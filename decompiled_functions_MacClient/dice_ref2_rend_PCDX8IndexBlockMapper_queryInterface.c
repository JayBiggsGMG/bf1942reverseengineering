/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::queryInterface
 * Entry: 00840d8c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::queryInterface(unsigned int) const */

PCDX8IndexBlockMapper * __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::queryInterface(PCDX8IndexBlockMapper *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x10c944)) {
    this = (PCDX8IndexBlockMapper *)0x0;
  }
  return this;
}


