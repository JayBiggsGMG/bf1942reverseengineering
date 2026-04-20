/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::queryInterface
 * Entry: 00868b50
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::HeightMap::queryInterface(HeightMap *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x6fb4f5fd)) {
    if (param_1 == 0x6c5fc3fd) {
      if (this != (HeightMap *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


