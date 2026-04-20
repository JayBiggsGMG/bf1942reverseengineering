/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::queryInterface
 * Entry: 00847288
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::io::ResourceManager::queryInterface(ResourceManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x90c80ffd)) {
    if (param_1 == 0x8b578bfd) {
      if (this != (ResourceManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


