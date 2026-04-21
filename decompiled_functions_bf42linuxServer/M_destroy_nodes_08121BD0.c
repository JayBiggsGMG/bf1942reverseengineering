// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x08121BD0


/* std::_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>
   >::_M_destroy_nodes(dice::bf::DownloadManager::DownloadSaveQueueEntry**,
   dice::bf::DownloadManager::DownloadSaveQueueEntry**) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::_M_destroy_nodes(_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                   *this,DownloadSaveQueueEntry **param_1,DownloadSaveQueueEntry **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

