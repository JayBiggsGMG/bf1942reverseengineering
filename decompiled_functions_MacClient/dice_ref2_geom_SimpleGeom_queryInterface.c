/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::queryInterface
 * Entry: 0086960c
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::geom::SimpleGeom::queryInterface(SimpleGeom *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0xadcbf4fc)) && (param_1 != 0x492fe0fe)) &&
     (param_1 != 0x6c543cfd)) {
    if (param_1 == 0xebc881fa) {
      if (this != (SimpleGeom *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (SimpleGeom *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


