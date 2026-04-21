/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::queryInterface
 * Entry: 00841c08
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::queryInterface(PCDX8TextureDepth2D *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0x7a124)) && (param_1 != 0x7a125)) {
    if (param_1 == 0x10c8fe) {
      if (this != (PCDX8TextureDepth2D *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else if (param_1 == 0x10c980) {
      if (this != (PCDX8TextureDepth2D *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


