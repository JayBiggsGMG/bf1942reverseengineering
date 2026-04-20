/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getNumLods
 * Entry: 0023f1e0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getNumLods(int, int, int) */

longlong __thiscall
dice::ref2::rend::PCDX8TextureManager::getNumLods
          (PCDX8TextureManager *this,int param_1,int param_2,int param_3)

{
  longlong lVar1;
  
  lVar1 = 0;
  while( true ) {
    if (param_1 == 0) {
      return lVar1;
    }
    if (param_2 == 0) break;
    if (param_3 == 0) {
      return lVar1;
    }
    param_1 = param_1 >> 1;
    param_2 = param_2 >> 1;
    param_3 = param_3 >> 1;
    lVar1 = lVar1 + 1;
  }
  return lVar1;
}


