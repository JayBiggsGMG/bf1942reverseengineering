/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>::__deque_deleter
 * Entry: 0088a4b4
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>, (__bool8)0>::__deque_deleter()
    */

void __thiscall
std::
__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
::__deque_deleter(__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                  *this)

{
  Metrowerks::
  compressed_pair<std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,Metrowerks::cdeque<dice::bf::DownloadManager::DownloadSaveQueueEntry*,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry*>>>
  ::compressed_pair((compressed_pair<std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,Metrowerks::cdeque<dice::bf::DownloadManager::DownloadSaveQueueEntry*,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry*>>>
                     *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


