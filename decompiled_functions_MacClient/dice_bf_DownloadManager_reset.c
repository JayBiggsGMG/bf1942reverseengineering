/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::reset
 * Entry: 003db94c
 * Naming: semantic
 */


/* dice::bf::DownloadManager::reset() */

void __thiscall dice::bf::DownloadManager::reset(DownloadManager *this)

{
  DownloadManager *pDVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  DownloadManager *local_18 [6];
  
  for (pDVar1 = *(DownloadManager **)(this + 0x44); pDVar1 != this + 0x40;
      pDVar1 = *(DownloadManager **)(pDVar1 + 4)) {
    if (*(int **)(pDVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pDVar1 + 8) + 8))();
    }
  }
  local_18[0] = this + 0x40;
  local_1c = *(undefined4 *)(this + 0x44);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x3c,&local_1c,local_18);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  return;
}


