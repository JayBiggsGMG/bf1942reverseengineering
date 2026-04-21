/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullHeightMap::queryInterface
 * Entry: 00878c4c
 * Naming: semantic
 */


/* dice::ref2::geom::NullHeightMap::queryInterface(unsigned int) const */

NullHeightMap * __thiscall
dice::ref2::geom::NullHeightMap::queryInterface(NullHeightMap *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x6fb4f5fd)) {
    this = (NullHeightMap *)0x0;
  }
  return this;
}


