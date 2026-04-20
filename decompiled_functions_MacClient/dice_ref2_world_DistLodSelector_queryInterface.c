/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelector::queryInterface
 * Entry: 0080e294
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelector::queryInterface(unsigned int) const */

DistLodSelector * __thiscall
dice::ref2::world::DistLodSelector::queryInterface(DistLodSelector *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xc4e2)) && (param_1 != 0xc4e6)) {
    this = (DistLodSelector *)0x0;
  }
  return this;
}


