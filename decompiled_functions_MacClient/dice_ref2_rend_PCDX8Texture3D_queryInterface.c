/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::queryInterface
 * Entry: 008417a0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::PCDX8Texture3D::queryInterface(PCDX8Texture3D *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0x7a124)) && (param_1 != 0x7a126)) {
    if (param_1 == 0x10c8fe) {
      if (this != (PCDX8Texture3D *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else if (param_1 == 0x10c96c) {
      if (this != (PCDX8Texture3D *)0x0) {
        lVar1 = lVar1 + 0x10;
      }
    }
    else if (param_1 == 0x499309fe) {
      if (this != (PCDX8Texture3D *)0x0) {
        lVar1 = lVar1 + 0x14;
      }
    }
    else if (param_1 == 0x189a92ff) {
      if (this != (PCDX8Texture3D *)0x0) {
        lVar1 = lVar1 + 0x14;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


