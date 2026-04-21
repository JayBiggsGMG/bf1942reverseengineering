/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::addRef
 * Entry: 0083d188
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::addRef() */

longlong __thiscall dice::ref2::rend::TextureManager::addRef(TextureManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


