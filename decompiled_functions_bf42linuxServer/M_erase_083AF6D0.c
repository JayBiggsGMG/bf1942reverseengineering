// Original: _M_erase
// Cleaned: M::erase
// Address: 0x083AF6D0


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::geom::StandardMeshBlock, std::less<unsigned int>, std::allocator<std::pair<unsigned
   int const, dice::ref2::geom::StandardMeshBlock> > > >, std::_Select1st<std::pair<unsigned int
   const, std::map<unsigned int, dice::ref2::geom::StandardMeshBlock, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock> > > > >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::geom::StandardMeshBlock, std::less<unsigned int>, std::allocator<std::pair<unsigned
   int const, dice::ref2::geom::StandardMeshBlock> > > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::geom::StandardMeshBlock, std::less<unsigned int>, std::allocator<std::pair<unsigned
   int const, dice::ref2::geom::StandardMeshBlock> > > > >*) */

void __regparm1
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(param_1);
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
    ::~_Rb_tree((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                 *)(in_stack_00000008 + 0x14));
    param_1 = (_Rb_tree_node *)
              __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>,std::__default_alloc_template<true,0>>
              ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}

