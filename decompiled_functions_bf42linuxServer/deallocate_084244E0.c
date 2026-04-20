// Original: deallocate
// Cleaned: deallocate
// Address: 0x084244E0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >,
   std::__default_alloc_template<true, 0> >::deallocate(std::_Rb_tree_node<std::pair<std::string
   const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 5);
  return;
}

