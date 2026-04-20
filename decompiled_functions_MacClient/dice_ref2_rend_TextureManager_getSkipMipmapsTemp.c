/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getSkipMipmapsTemp
 * Entry: 0022ea6c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::getSkipMipmapsTemp() */

undefined4 __thiscall dice::ref2::rend::TextureManager::getSkipMipmapsTemp(TextureManager *this)

{
  if (this[0x38] != (TextureManager)0x0) {
    return *(undefined4 *)(this + 0x30);
  }
  return 0;
}


