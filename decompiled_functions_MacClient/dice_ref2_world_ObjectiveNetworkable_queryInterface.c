/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::queryInterface
 * Entry: 0080b4b4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::ObjectiveNetworkable::queryInterface(ObjectiveNetworkable *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x58165ffe)) {
    if (param_1 == 0x57f7b4d2) {
      if (this != (ObjectiveNetworkable *)0x0) {
        lVar1 = lVar1 + 0x34;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


