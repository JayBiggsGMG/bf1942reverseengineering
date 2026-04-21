// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08135850


/* std::_Rb_tree<int, std::pair<int const, dice::bf::GameEventList*>, std::_Select1st<std::pair<int
   const, dice::bf::GameEventList*> >, std::less<int>, std::allocator<std::pair<int const,
   dice::bf::GameEventList*> > >::_M_erase(std::_Rb_tree_node<std::pair<int const,
   dice::bf::GameEventList*> >*) */

void __regparm1
std::
_Rb_tree<int,std::pair<int_const,dice::bf::GameEventList*>,std::_Select1st<std::pair<int_const,dice::bf::GameEventList*>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::GameEventList*>>>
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

