/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::queryInterface
 * Entry: 00886978
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::bf::BFSpawnPointManager::queryInterface(BFSpawnPointManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c486)) {
    if (param_1 == 0x58165ffe) {
      if (this != (BFSpawnPointManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


