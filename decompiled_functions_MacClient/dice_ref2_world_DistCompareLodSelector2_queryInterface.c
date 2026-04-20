/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::queryInterface
 * Entry: 0080de88
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::queryInterface(unsigned int) const */

DistCompareLodSelector2 * __thiscall
dice::ref2::world::DistCompareLodSelector2::queryInterface
          (DistCompareLodSelector2 *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xc4e2)) && (param_1 != 0xc4e6)) {
    this = (DistCompareLodSelector2 *)0x0;
  }
  return this;
}


