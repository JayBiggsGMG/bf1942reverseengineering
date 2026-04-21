/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::release
 * Entry: 0088a7b0
 * Naming: semantic
 */


/* dice::bf::DownloadManager::release() */

longlong __thiscall dice::bf::DownloadManager::release(DownloadManager *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (DownloadManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))();
  }
  return lVar1;
}


