// Original: _M_erase
// Cleaned: M::erase
// Address: 0x083F5E30


/* std::_Rb_tree<dice::ref2::io::Console*, dice::ref2::io::Console*,
   std::_Identity<dice::ref2::io::Console*>, std::less<dice::ref2::io::Console*>,
   std::allocator<dice::ref2::io::Console*>
   >::_M_erase(std::_Rb_tree_node<dice::ref2::io::Console*>*) */

void __regparm1
std::
_Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(*(_Rb_tree_node **)((int)in_stack_00000008 + 0xc));
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    __default_alloc_template<true,0>::deallocate(in_stack_00000008,0x14);
    in_stack_00000008 = pvVar1;
  }
  return;
}

