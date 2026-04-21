/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::getSkipMipmaps
 * Entry: 0022ea30
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::getSkipMipmaps() */

int __thiscall dice::ref2::rend::TextureManager::getSkipMipmaps(TextureManager *this)

{
  int iVar1;
  
  if (this[0x38] == (TextureManager)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x30);
    if (iVar1 == -1) {
      iVar1 = *(int *)(this + 0x34);
    }
  }
  return iVar1;
}


