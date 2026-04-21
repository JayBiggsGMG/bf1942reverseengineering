/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::setSkipMipmaps
 * Entry: 0022ea1c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::setSkipMipmaps(unsigned int) */

void __thiscall dice::ref2::rend::TextureManager::setSkipMipmaps(TextureManager *this,uint param_1)

{
  if (*(uint *)(this + 0x34) == param_1) {
    return;
  }
  *(uint *)(this + 0x34) = param_1;
  return;
}


