/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::queryInterface
 * Entry: 0085697c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::geom::PatchTerrainTemplate::queryInterface(PatchTerrainTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0x17701fff)) && (param_1 != 0x5a64ab1e)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (PatchTerrainTemplate *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


