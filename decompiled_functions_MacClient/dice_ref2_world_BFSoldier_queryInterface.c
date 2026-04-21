/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::queryInterface
 * Entry: 0081a554
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::BFSoldier::queryInterface(BFSoldier *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (BFSoldier *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c49d) {
      if (this != (BFSoldier *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else if ((undefined *)param_1 == &DAT_0000c4c5) {
      if (this != (BFSoldier *)0x0) {
        lVar1 = lVar1 + 0x110;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


