/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineARGB4444Mapping
 * Entry: 00240bd4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineARGB4444Mapping() */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::determineARGB4444Mapping(PCDX8TextureManager *this)

{
  char cVar1;
  
  cVar1 = argb16BitFallback(this,4);
  if (cVar1 == '\0') {
    rgb16BitFallback(this,4);
  }
  return;
}


