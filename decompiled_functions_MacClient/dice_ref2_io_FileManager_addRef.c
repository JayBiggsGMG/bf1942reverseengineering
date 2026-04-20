/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::addRef
 * Entry: 0084dff0
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::addRef() */

longlong __thiscall dice::ref2::io::FileManager::addRef(FileManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


