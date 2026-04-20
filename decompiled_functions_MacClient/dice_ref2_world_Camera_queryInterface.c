/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::queryInterface
 * Entry: 008294f8
 * Naming: semantic
 */


/* dice::ref2::world::Camera::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::Camera::queryInterface(Camera *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if ((undefined *)param_1 == &DAT_0000c367) {
      if (this != (Camera *)0x0) {
        lVar1 = lVar1 + 0x14c;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (Camera *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


