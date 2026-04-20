/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::queryInterface
 * Entry: 0080d8a4
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::queryInterface(unsigned int) const */

CompareLodSelector * __thiscall
dice::ref2::world::CompareLodSelector::queryInterface(CompareLodSelector *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xc4e2)) && (param_1 != 0xc4e6)) {
    this = (CompareLodSelector *)0x0;
  }
  return this;
}


