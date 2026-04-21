/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::DownloadManager
 * Entry: 003db658
 * Naming: semantic
 */


/* dice::bf::DownloadManager::DownloadManager() */

void __thiscall dice::bf::DownloadManager::DownloadManager(DownloadManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00929738;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  std::
  deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::deque((deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
           *)(this + 0x14));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x3c));
  std::
  deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::deque((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
           *)(this + 0x48));
  std::
  deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::deque((deque<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
           *)(this + 0x60));
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(DownloadManager **)(this + 0x80) = this + 0x7c;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x1f;
  *(undefined4 *)(this + 0xa0) = 0xf;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0xffffffff;
  return;
}


