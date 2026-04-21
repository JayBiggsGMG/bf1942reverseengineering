/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>::clear
 * Entry: 0088ad70
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>, (__bool8)0>::clear() */

void __thiscall
std::
__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
::clear(__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
        *this)

{
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [40];
  
  __deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::make_iterator((ulong)auStack_28);
  __deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::make_iterator((ulong)auStack_40);
  destroy(this,auStack_40,auStack_28);
  *(undefined4 *)(this + 0x14) = 0;
  if (*(uint *)(this + 4) < 2) {
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    while (2 < *(uint *)(this + 4)) {
      operator_delete(*(void **)(*(int *)(this + 0xc) + *(int *)(this + 8) * 4));
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
    }
    *(undefined4 *)(this + 0x10) = 0x20;
  }
  return;
}


