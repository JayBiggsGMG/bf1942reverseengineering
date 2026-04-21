// Original: _M_erase
// Cleaned: M::erase
// Address: 0x085B7510


/* std::_Rb_tree<float, std::pair<float const, int>, std::_Select1st<std::pair<float const, int> >,
   std::less<float>, std::allocator<std::pair<float const, int> >
   >::_M_erase(std::_Rb_tree_node<std::pair<float const, int> >*) */

void __regparm1
std::
_Rb_tree<float,std::pair<float_const,int>,std::_Select1st<std::pair<float_const,int>>,std::less<float>,std::allocator<std::pair<float_const,int>>>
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

