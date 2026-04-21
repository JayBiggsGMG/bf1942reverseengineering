/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::addRef
 * Entry: 0088a79c
 * Naming: semantic
 */


/* dice::bf::DownloadManager::addRef() */

longlong __thiscall dice::bf::DownloadManager::addRef(DownloadManager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


