/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::queryInterface
 * Entry: 00825854
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::ObjectSpawner::queryInterface(ObjectSpawner *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (ObjectSpawner *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


