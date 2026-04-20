/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::queryInterface
 * Entry: 0080e540
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::LodObject::queryInterface(LodObject *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0xc4e0)) {
    if ((undefined *)param_1 == &DAT_0000c378) {
      if (this != (LodObject *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (LodObject *)0x0) {
        lVar1 = lVar1 + 0x70;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


