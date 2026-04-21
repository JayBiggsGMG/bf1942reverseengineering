/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::queryInterface
 * Entry: 00809f84
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::queryInterface(unsigned int) const */

PortalPassing * __thiscall
dice::ref2::world::PortalPassing::queryInterface(PortalPassing *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xeaa654fb)) {
    this = (PortalPassing *)0x0;
  }
  return this;
}


