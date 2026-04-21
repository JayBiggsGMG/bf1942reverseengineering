// Original: deallocate
// Cleaned: deallocate
// Address: 0x083D0700


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef
   const, std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef
   const, std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x1c);
  return;
}

