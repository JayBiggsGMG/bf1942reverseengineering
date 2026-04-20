/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::queryInterface
 * Entry: 00878ae4
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::NullTerrain::queryInterface(NullTerrain *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x5fc276fe)) {
    if (param_1 == 0xb54616fc) {
      if (this != (NullTerrain *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


