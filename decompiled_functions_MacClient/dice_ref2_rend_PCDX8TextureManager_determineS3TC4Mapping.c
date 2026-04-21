/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineS3TC4Mapping
 * Entry: 00241568
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineS3TC4Mapping() */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::determineS3TC4Mapping(PCDX8TextureManager *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*rendererPCDX8 + 0x15c))();
  if (((cVar1 == '\0') || (cVar1 = s3tcFallback(this,0xf), cVar1 == '\0')) &&
     ((cVar1 = (**(code **)(*rendererPCDX8 + 0x164))(), cVar1 != '\0' ||
      ((cVar1 = rgb32BitFallback(this,0xf), cVar1 == '\0' &&
       (cVar1 = argb32BitFallback(this,0xf), cVar1 == '\0')))))) {
    rgb16BitFallback(this,0xf);
  }
  return;
}


