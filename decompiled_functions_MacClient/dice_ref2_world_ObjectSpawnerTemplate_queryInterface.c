/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::queryInterface
 * Entry: 00821914
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::ObjectSpawnerTemplate::queryInterface(ObjectSpawnerTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (ObjectSpawnerTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


