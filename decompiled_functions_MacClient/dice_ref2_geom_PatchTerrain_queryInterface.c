/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::queryInterface
 * Entry: 008579f0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::PatchTerrain::queryInterface(PatchTerrain *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x5fc276fe)) {
    if (param_1 == 0x492fe0fe) {
      if (this != (PatchTerrain *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xadcbf4fc) {
      if (this != (PatchTerrain *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xb54616fc) {
      if (this != (PatchTerrain *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else if (param_1 == 0xb99f8efc) {
      if (this != (PatchTerrain *)0x0) {
        lVar1 = lVar1 + 0xc;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


