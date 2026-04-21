// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x08121BA0


/* std::_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*>
   >::_M_create_nodes(dice::bf::DownloadManager::UploadQueueItem***,
   dice::bf::DownloadManager::UploadQueueItem***) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::_M_create_nodes(_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                  *this,UploadQueueItem ***param_1,UploadQueueItem ***param_2)

{
  UploadQueueItem **ppUVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    ppUVar1 = (UploadQueueItem **)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = ppUVar1;
  }
  return;
}

