// Original: allocate
// Cleaned: allocate
// Address: 0x084244B0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >,
   std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 << 5);
  }
  return uVar1;
}

