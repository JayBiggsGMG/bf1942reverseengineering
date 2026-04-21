// Original: deallocate
// Cleaned: deallocate
// Address: 0x08438C10


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 5);
  return;
}

