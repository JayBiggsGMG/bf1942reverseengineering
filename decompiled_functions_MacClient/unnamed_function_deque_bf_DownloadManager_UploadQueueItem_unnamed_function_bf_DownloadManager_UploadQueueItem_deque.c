/*
 * Program: Battlefield 1942
 * Function: std::deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>::deque
 * Entry: 0088a504
 * Naming: semantic
 */


/* std::deque<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*> >::deque() */

void __thiscall
std::
deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::deque(deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
        *this)

{
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::__deque_deleter
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
  return;
}


