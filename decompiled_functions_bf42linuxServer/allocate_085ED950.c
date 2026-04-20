// Original: allocate
// Cleaned: allocate
// Address: 0x085ED950


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned int, unsigned int> const,
   dice::bf::ai::SenseInformation*> >, std::__default_alloc_template<true, 0> >::allocate(unsigned
   int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x1c);
  }
  return uVar1;
}

