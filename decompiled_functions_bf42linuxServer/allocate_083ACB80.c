// Original: allocate
// Cleaned: allocate
// Address: 0x083ACB80


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned int const, std::map<unsigned int,
   dice::ref2::geom::StandardMeshBlock, std::less<unsigned int>, std::allocator<std::pair<unsigned
   int const, dice::ref2::geom::StandardMeshBlock> > > > >, std::__default_alloc_template<true, 0>
   >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 << 5);
  }
  return uVar1;
}

