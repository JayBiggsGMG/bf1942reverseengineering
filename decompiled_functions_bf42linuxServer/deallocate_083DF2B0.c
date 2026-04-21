// Original: deallocate
// Cleaned: deallocate
// Address: 0x083DF2B0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned short const,
   dice::ref2::geom::PatchCellGeometry*> >, std::__default_alloc_template<true, 0>
   >::deallocate(std::_Rb_tree_node<std::pair<unsigned short const,
   dice::ref2::geom::PatchCellGeometry*> >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}

