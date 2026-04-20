/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::queryInterface
 * Entry: 0088a288
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::world::ScoreManager::queryInterface(ScoreManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c4b8)) {
    if (param_1 == 0x58165ffe) {
      if (this != (ScoreManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


