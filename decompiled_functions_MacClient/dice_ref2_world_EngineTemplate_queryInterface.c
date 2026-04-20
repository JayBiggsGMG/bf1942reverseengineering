/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::queryInterface
 * Entry: 00801140
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::world::EngineTemplate::queryInterface(EngineTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if ((undefined *)param_1 == &DAT_0000c365) {
      if (this != (EngineTemplate *)0x0) {
        lVar1 = lVar1 + 0x178;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (EngineTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0x8c230) {
      if (this != (EngineTemplate *)0x0) {
        lVar1 = lVar1 + 0x1f0;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


