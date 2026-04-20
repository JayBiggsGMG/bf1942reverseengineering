// Original: allocate
// Cleaned: allocate
// Address: 0x080DB100


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<std::string const, std::list<unsigned int,
   std::allocator<unsigned int> > > >, std::__default_alloc_template<true, 0> >::allocate(unsigned
   int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x18);
  }
  return uVar1;
}

