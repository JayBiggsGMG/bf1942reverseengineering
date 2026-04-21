// Original: deallocate
// Cleaned: deallocate
// Address: 0x082442E0


/* std::__simple_alloc<std::_Rb_tree_node<dice::ref2::world::IPortalEventCallback*>,
   std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<dice::ref2::world::IPortalEventCallback*>*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IPortalEventCallback*>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x14);
  return;
}

