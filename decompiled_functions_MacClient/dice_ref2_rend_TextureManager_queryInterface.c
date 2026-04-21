/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::queryInterface
 * Entry: 0083ce08
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::TextureManager::queryInterface(TextureManager *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x7a132)) {
    if (param_1 == 0x3c7b54ff) {
      if (this != (TextureManager *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


