/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineARGB8888Mapping
 * Entry: 00240a24
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineARGB8888Mapping() */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::determineARGB8888Mapping(PCDX8TextureManager *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*rendererPCDX8 + 0x164))();
  if ((((cVar1 != '\0') || (cVar1 = argb32BitFallback(this,2), cVar1 == '\0')) &&
      (cVar1 = argb16BitFallback(this,2), cVar1 == '\0')) &&
     ((cVar1 = (**(code **)(*rendererPCDX8 + 0x164))(), cVar1 != '\0' ||
      (cVar1 = rgb32BitFallback(this,2), cVar1 == '\0')))) {
    rgb16BitFallback(this,2);
  }
  return;
}


