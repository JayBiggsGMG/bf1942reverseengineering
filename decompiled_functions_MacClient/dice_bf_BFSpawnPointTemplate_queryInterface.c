/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::queryInterface
 * Entry: 00887494
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::queryInterface(unsigned int) const */

longlong __thiscall
dice::bf::BFSpawnPointTemplate::queryInterface(BFSpawnPointTemplate *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c364)) {
    if (param_1 == 0x3709a4ff) {
      if (this != (BFSpawnPointTemplate *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


