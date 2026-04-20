/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::addRef
 * Entry: 00808f10
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::addRef() */

longlong __thiscall dice::ref2::world::PortalManager::addRef(PortalManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


