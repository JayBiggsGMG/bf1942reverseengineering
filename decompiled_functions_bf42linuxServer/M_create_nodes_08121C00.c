// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x08121C00


/* std::_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>
   >::_M_create_nodes(dice::bf::DownloadManager::DownloadSaveQueueEntry**,
   dice::bf::DownloadManager::DownloadSaveQueueEntry**) */

void __thiscall
std::
_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
::_M_create_nodes(_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *this,DownloadSaveQueueEntry **param_1,DownloadSaveQueueEntry **param_2)

{
  DownloadSaveQueueEntry *pDVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pDVar1 = (DownloadSaveQueueEntry *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = pDVar1;
  }
  return;
}

