// Original: deallocate
// Cleaned: deallocate
// Address: 0x08122470


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >,
   std::__default_alloc_template<true, 0> >::deallocate(std::_Rb_tree_node<std::pair<int const,
   std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,
   std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*> >*> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}

