/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullCacheManager::release
 * Entry: 00854678
 * Naming: semantic
 */


/* dice::ref2::io::NullCacheManager::release() */

longlong __thiscall dice::ref2::io::NullCacheManager::release(NullCacheManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


