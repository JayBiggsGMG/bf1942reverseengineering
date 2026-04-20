/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::queryInterface
 * Entry: 007f8314
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::queryInterface(unsigned int) const */

ResponsePhysics * __thiscall
dice::ref2::world::ResponsePhysics::queryInterface(ResponsePhysics *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c42c)) {
    this = (ResponsePhysics *)0x0;
  }
  return this;
}


