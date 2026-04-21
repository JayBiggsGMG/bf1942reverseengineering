// Original: deallocate
// Cleaned: deallocate
// Address: 0x08608E30


/* std::__simple_alloc<std::_List_node<std::pair<unsigned int, unsigned int> >,
   std::__default_alloc_template<true, 0> >::deallocate(std::_List_node<std::pair<unsigned int,
   unsigned int> >*, unsigned int) */

void std::
     __simple_alloc<std::_List_node<std::pair<unsigned_int,unsigned_int>>,std::__default_alloc_template<true,0>>
     ::deallocate(_List_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}

