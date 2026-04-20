// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x08121B70


/* std::_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*>
   >::_M_destroy_nodes(dice::bf::DownloadManager::UploadQueueItem***,
   dice::bf::DownloadManager::UploadQueueItem***) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::_M_destroy_nodes(_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                   *this,UploadQueueItem ***param_1,UploadQueueItem ***param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

