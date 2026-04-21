/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::getEngineMultiSampleMode
 * Entry: 0023fe84
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::getEngineMultiSampleMode(unsigned int) */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::getEngineMultiSampleMode
          (PCDX8TextureManager *this,uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if ((param_1 & 2) != 0) {
    uVar1 = 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 9) == 0) {
    return uVar1;
  }
  return uVar1 | 0x200;
}


