// Original: ~_Deque_base
// Cleaned: base
// Address: 0x08121690


/* std::_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >::~_Deque_base() */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::~_Deque_base(_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
               *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(DownloadSaveQueueEntry ***)(this + 0x14),
                     (DownloadSaveQueueEntry **)(*(int *)(this + 0x24) + 4));
    if (*(int *)(this + 4) != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,*(int *)(this + 4) << 2);
    }
  }
  return;
}

