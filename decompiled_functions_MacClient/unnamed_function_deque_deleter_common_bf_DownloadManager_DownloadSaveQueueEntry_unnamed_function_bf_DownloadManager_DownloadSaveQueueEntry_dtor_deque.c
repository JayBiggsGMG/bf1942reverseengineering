/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>::~__deque_deleter_common
 * Entry: 0088acb4
 * Naming: semantic
 */


/* std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >::~__deque_deleter_common() */

void __thiscall
std::
__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::~__deque_deleter_common
          (__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
           *this)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(this + 4) != 0) {
    uVar1 = *(uint *)this;
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(this + 8) + *(int *)(this + 4)) -
              ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar1) * uVar1;
    }
    puVar2 = *(undefined4 **)(this + 0xc);
    puVar4 = puVar2 + *(int *)(this + 8);
    while (puVar4 != puVar2 + iVar3) {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 1;
      if (puVar4 == puVar2 + uVar1) {
        puVar4 = puVar2;
      }
    }
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  return;
}


