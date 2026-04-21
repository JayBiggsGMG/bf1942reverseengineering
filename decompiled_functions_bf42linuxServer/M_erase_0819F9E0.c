// Original: _M_erase
// Cleaned: M::erase
// Address: 0x0819F9E0


/* std::_Rb_tree<float, std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject>,
   std::_Select1st<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject> >,
   std::less<float>, std::allocator<std::pair<float const,
   dice::ref2::world::ObjectDrawer::RenderObject> > >::_M_erase(std::_Rb_tree_node<std::pair<float
   const, dice::ref2::world::ObjectDrawer::RenderObject> >*) */

void __thiscall
std::
_Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
::_M_erase(_Rb_tree<float,std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::_Select1st<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x1c);
    param_1 = p_Var1;
  }
  return;
}

