/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::queryInterface
 * Entry: 008867a4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::queryInterface(unsigned int) const */

longlong __thiscall dice::bf::BFSpawnPoint::queryInterface(BFSpawnPoint *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c378)) &&
      ((undefined *)param_1 != &DAT_0000c378)) && ((undefined *)param_1 != &DAT_0000c378)) {
    if ((undefined *)param_1 == &DAT_0000c47c) {
      if (this != (BFSpawnPoint *)0x0) {
        lVar1 = lVar1 + 0x10c;
      }
    }
    else if (param_1 == 0x3709a4ff) {
      if (this != (BFSpawnPoint *)0x0) {
        lVar1 = lVar1 + 0x6c;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


