/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::addRef
 * Entry: 0088bdbc
 * Naming: semantic
 */


/* dice::bf::GhostManager::addRef() */

longlong __thiscall dice::bf::GhostManager::addRef(GhostManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


