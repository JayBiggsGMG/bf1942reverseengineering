/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::release
 * Entry: 00847044
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::release() */

longlong __thiscall dice::ref2::io::CacheManager::release(CacheManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (CacheManager *)0x0)) {
    (**(code **)(*(int *)this + 0x28))();
  }
  return lVar1;
}


