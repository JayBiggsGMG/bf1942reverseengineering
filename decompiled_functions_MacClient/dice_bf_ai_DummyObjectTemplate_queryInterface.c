/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DummyObjectTemplate::queryInterface
 * Entry: 008e84c8
 * Naming: semantic
 */


/* dice::bf::ai::DummyObjectTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::bf::ai::DummyObjectTemplate::queryInterface(DummyObjectTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (DummyObjectTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


