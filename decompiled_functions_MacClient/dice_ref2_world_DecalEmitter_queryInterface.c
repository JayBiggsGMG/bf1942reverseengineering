/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DecalEmitter::queryInterface
 * Entry: 0081014c
 * Naming: semantic
 */


/* dice::ref2::world::DecalEmitter::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::DecalEmitter::queryInterface(DecalEmitter *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0xc544)) {
    if ((undefined *)param_1 == &DAT_0000c37b) {
      if (this != (DecalEmitter *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


