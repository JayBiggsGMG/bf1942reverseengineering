// Original: ~_Deque_base
// Cleaned: base
// Address: 0x08121480


/* std::_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,
   std::allocator<dice::bf::DownloadManager::UploadQueueItem*> >::~_Deque_base() */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
::~_Deque_base(_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
               *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(UploadQueueItem ****)(this + 0x14),
                     (UploadQueueItem ***)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}

