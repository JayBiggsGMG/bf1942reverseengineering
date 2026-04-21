// Original: deallocate
// Cleaned: deallocate
// Address: 0x085ED980


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned int, unsigned int> const,
   dice::bf::ai::SenseInformation*> >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<std::pair<unsigned int, unsigned int> const,
   dice::bf::ai::SenseInformation*> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x1c);
  return;
}

