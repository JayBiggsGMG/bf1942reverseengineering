// Original: _M_erase
// Cleaned: M::erase
// Address: 0x084324E0


/* std::_Rb_tree<unsigned char, std::pair<unsigned char const, dice::ref2::io::NetMessageMaker*>,
   std::_Select1st<std::pair<unsigned char const, dice::ref2::io::NetMessageMaker*> >,
   std::less<unsigned char>, std::allocator<std::pair<unsigned char const,
   dice::ref2::io::NetMessageMaker*> > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned char const,
   dice::ref2::io::NetMessageMaker*> >*) */

void __regparm1
std::
_Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>,std::_Select1st<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
::_M_erase(_Rb_tree_node *param_1)

{
  void *pvVar1;
  void *in_stack_00000008;
  
  while (in_stack_00000008 != (void *)0x0) {
    _M_erase(param_1);
    pvVar1 = *(void **)((int)in_stack_00000008 + 8);
    param_1 = (_Rb_tree_node *)__default_alloc_template<true,0>::deallocate(in_stack_00000008,0x18);
    in_stack_00000008 = pvVar1;
  }
  return;
}

