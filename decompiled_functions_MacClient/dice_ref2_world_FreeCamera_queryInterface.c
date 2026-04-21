/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::queryInterface
 * Entry: 0082a03c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::FreeCamera::queryInterface(FreeCamera *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if ((undefined *)param_1 == &DAT_0000c367) {
      if (this != (FreeCamera *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c366) {
      if (this != (FreeCamera *)0x0) {
        lVar1 = lVar1 + 0x110;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c4c5) {
      if (this != (FreeCamera *)0x0) {
        lVar1 = lVar1 + 0x114;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (FreeCamera *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


