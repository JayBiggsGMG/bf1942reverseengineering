/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::queryInterface
 * Entry: 00829d48
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::EntryPoint::queryInterface(EntryPoint *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if ((undefined *)param_1 == &DAT_0000c366) {
      if (this != (EntryPoint *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (EntryPoint *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


