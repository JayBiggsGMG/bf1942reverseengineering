/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::queryInterface
 * Entry: 00855b38
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::RoamTerrain::queryInterface(RoamTerrain *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 != 1) {
    if (param_1 == 0xadcbf4fc) {
      if (this != (RoamTerrain *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0x492fe0fe) {
      if (this != (RoamTerrain *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 != 0x5fc276fe) {
      if (param_1 == 0xb54616fc) {
        if (this != (RoamTerrain *)0x0) {
          lVar1 = lVar1 + 8;
        }
      }
      else if (param_1 == 0xb99f8efc) {
        if (this != (RoamTerrain *)0x0) {
          lVar1 = lVar1 + 0xc;
        }
      }
      else if (param_1 == 0x6c5fc3fd) {
        if (this != (RoamTerrain *)0x0) {
          lVar1 = lVar1 + 0x10;
        }
      }
      else if (param_1 == 0x3709a4ff) {
        if (this != (RoamTerrain *)0x0) {
          lVar1 = lVar1 + 0x14;
        }
      }
      else {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}


