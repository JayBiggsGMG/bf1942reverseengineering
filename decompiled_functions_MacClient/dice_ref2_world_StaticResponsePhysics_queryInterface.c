/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticResponsePhysics::queryInterface
 * Entry: 007fb598
 * Naming: semantic
 */


/* dice::ref2::world::StaticResponsePhysics::queryInterface(unsigned int) const */

StaticResponsePhysics * __thiscall
dice::ref2::world::StaticResponsePhysics::queryInterface(StaticResponsePhysics *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c42c)) {
    this = (StaticResponsePhysics *)0x0;
  }
  return this;
}


