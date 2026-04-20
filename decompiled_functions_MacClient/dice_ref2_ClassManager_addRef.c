/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::addRef
 * Entry: 0087d5cc
 * Naming: semantic
 */


/* dice::ref2::ClassManager::addRef() */

longlong __thiscall dice::ref2::ClassManager::addRef(ClassManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


