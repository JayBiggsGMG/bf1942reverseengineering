/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::addRef
 * Entry: 008c1e34
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::addRef() */

longlong __thiscall dice::ref2::world::MaterialManager::addRef(MaterialManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


