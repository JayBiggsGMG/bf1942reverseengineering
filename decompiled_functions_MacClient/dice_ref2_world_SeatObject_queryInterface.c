/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::queryInterface
 * Entry: 00827a4c
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::SeatObject::queryInterface(SeatObject *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (SeatObject *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c4c8) {
      if (this != (SeatObject *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


