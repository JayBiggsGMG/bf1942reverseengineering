/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::addRef
 * Entry: 0084cf7c
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::addRef() */

longlong __thiscall dice::ref2::io::FileChangeManager::addRef(FileChangeManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


