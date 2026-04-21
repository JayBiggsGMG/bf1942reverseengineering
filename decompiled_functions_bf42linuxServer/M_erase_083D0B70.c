// Original: _M_erase
// Cleaned: M::erase
// Address: 0x083D0B70


/* std::_Rb_tree<dice::ref2::geom::(anonymous namespace)::EdgeDef,
   std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const, std::vector<std::pair<unsigned
   int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned int> > >*>,
   std::_Select1st<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >, std::less<dice::ref2::geom::(anonymous namespace)::EdgeDef>,
   std::allocator<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> > >::_M_erase(std::_Rb_tree_node<std::pair<dice::ref2::geom::(anonymous
   namespace)::EdgeDef const, std::vector<std::pair<unsigned int, unsigned int>,
   std::allocator<std::pair<unsigned int, unsigned int> > >*> >*) */

void __thiscall
std::
_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
::_M_erase(_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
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

