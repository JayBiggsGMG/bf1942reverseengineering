// Original: allocate
// Cleaned: allocate
// Address: 0x08354270


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<char const* const,
   std::vector<dice::ref2::console::Object*, std::allocator<dice::ref2::console::Object*> > > >,
   std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<char_const*const,std::vector<dice::ref2::console::Object*,std::allocator<dice::ref2::console::Object*>>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 << 5);
  }
  return uVar1;
}

