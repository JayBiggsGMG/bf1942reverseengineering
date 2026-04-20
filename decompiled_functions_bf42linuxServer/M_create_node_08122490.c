// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08122490


/* std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>
   >::_M_create_node(dice::bf::DownloadManager::_DownloadManagerEvent* const&) */

int __thiscall
std::
list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
::_M_create_node(list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                 *this,_DownloadManagerEvent **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(_DownloadManagerEvent **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}

