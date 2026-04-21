// Original: deallocate
// Cleaned: deallocate
// Address: 0x083241B0


/* std::__simple_alloc<std::_List_node<dice::ref2::world::IPlayerControlObject*>,
   std::__default_alloc_template<true, 0>
   >::deallocate(std::_List_node<dice::ref2::world::IPlayerControlObject*>*, unsigned int) */

void std::
     __simple_alloc<std::_List_node<dice::ref2::world::IPlayerControlObject*>,std::__default_alloc_template<true,0>>
     ::deallocate(_List_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

