// Original: deallocate
// Cleaned: deallocate
// Address: 0x0836CCC0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey
   const, dice::ref2::MemInfo> >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x28);
  return;
}

