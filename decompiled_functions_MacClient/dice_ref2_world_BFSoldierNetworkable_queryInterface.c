/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::queryInterface
 * Entry: 0080a1a0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::BFSoldierNetworkable::queryInterface(BFSoldierNetworkable *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 != 1) {
    if (param_1 == 0x57f7b4d2) {
      if (this != (BFSoldierNetworkable *)0x0) {
        lVar1 = lVar1 + 0x34;
      }
    }
    else if (param_1 != 0x58165ffe) {
      lVar1 = 0;
    }
  }
  return lVar1;
}


