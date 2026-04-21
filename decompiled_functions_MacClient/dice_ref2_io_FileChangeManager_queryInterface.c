/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::queryInterface
 * Entry: 0084ceb8
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::io::FileChangeManager::queryInterface(FileChangeManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0xb1eec3fc)) {
    if (param_1 == 0xb4c1c2fc) {
      if (this != (FileChangeManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


