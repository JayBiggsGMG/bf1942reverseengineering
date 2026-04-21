/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::queryInterface
 * Entry: 0081e8dc
 * Naming: semantic
 */


/* dice::ref2::world::Item::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::Item::queryInterface(Item *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (Item *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c49c) {
      if (this != (Item *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


