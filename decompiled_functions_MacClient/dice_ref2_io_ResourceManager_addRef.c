/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::addRef
 * Entry: 008473b4
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::addRef() */

longlong __thiscall dice::ref2::io::ResourceManager::addRef(ResourceManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


