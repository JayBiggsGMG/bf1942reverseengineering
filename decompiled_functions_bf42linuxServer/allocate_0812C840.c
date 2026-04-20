// Original: allocate
// Cleaned: allocate
// Address: 0x0812C840


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::GameEventType const,
   dice::bf::GameEventMaker*> >, std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x18);
  }
  return uVar1;
}

