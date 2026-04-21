// Original: _M_erase
// Cleaned: M::erase
// Address: 0x083DEF90


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   dice::ref2::geom::PatchCellGeometry*>, std::_Select1st<std::pair<unsigned short const,
   dice::ref2::geom::PatchCellGeometry*> >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, dice::ref2::geom::PatchCellGeometry*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned short const,
   dice::ref2::geom::PatchCellGeometry*> >*) */

void __regparm1
std::
_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(*(_Rb_tree_node **)((int)in_stack_00000008 + 0xc));
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    __default_alloc_template<true,0>::deallocate(in_stack_00000008,0x18);
    in_stack_00000008 = pvVar1;
  }
  return;
}

