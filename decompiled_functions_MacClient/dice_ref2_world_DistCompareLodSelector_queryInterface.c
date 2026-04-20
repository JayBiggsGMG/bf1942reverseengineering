/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector::queryInterface
 * Entry: 0080ddb4
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector::queryInterface(unsigned int) const */

DistCompareLodSelector * __thiscall
dice::ref2::world::DistCompareLodSelector::queryInterface(DistCompareLodSelector *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xc4e2)) && (param_1 != 0xc4e6)) {
    this = (DistCompareLodSelector *)0x0;
  }
  return this;
}


