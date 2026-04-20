/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::release
 * Entry: 0083cdb8
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::release() */

longlong __thiscall dice::ref2::rend::TextureManager::release(TextureManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (TextureManager *)0x0)) {
    (**(code **)(*(int *)this + 0xb0))();
  }
  return lVar1;
}


