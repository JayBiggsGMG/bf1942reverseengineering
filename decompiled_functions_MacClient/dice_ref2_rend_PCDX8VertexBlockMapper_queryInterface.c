/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::queryInterface
 * Entry: 0084211c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::queryInterface(PCDX8VertexBlockMapper *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x10c93a)) {
    if (param_1 == 0x10c9b2) {
      if (this != (PCDX8VertexBlockMapper *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


