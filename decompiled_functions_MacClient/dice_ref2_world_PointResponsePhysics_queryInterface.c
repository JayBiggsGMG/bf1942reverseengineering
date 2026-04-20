/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::queryInterface
 * Entry: 007faa5c
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::queryInterface(unsigned int) const */

PointResponsePhysics * __thiscall
dice::ref2::world::PointResponsePhysics::queryInterface(PointResponsePhysics *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c42c)) {
    this = (PointResponsePhysics *)0x0;
  }
  return this;
}


