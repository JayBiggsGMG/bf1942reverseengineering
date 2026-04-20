/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineRGB888Mapping
 * Entry: 00240994
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineRGB888Mapping() */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::determineRGB888Mapping(PCDX8TextureManager *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*rendererPCDX8 + 0x164))();
  if ((cVar1 != '\0') ||
     ((cVar1 = rgb32BitFallback(this,1), cVar1 == '\0' &&
      (cVar1 = argb32BitFallback(this,1), cVar1 == '\0')))) {
    rgb16BitFallback(this,1);
  }
  return;
}


