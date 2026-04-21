/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::addRef
 * Entry: 00847030
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::addRef() */

longlong __thiscall dice::ref2::io::CacheManager::addRef(CacheManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


