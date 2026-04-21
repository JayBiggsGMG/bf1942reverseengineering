/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullResourceManager::addRef
 * Entry: 00854ac8
 * Naming: semantic
 */


/* dice::ref2::io::NullResourceManager::addRef() */

longlong __thiscall dice::ref2::io::NullResourceManager::addRef(NullResourceManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


