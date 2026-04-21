/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::queryInterface
 * Entry: 00826e9c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::PlayerControlObject::queryInterface(PlayerControlObject *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (PlayerControlObject *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c4c5) {
      if (this != (PlayerControlObject *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


