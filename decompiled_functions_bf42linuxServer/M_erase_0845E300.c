// Original: _M_erase
// Cleaned: M::erase
// Address: 0x0845E300


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::io::FileInfo>,
   std::_Select1st<std::pair<std::string const, dice::ref2::io::FileInfo> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::io::FileInfo> > >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   dice::ref2::io::FileInfo> >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FileInfo>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FileInfo>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000004;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(in_stack_00000004);
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    string::~string((string *)(in_stack_00000008 + 0x14));
    string::~string((string *)(in_stack_00000008 + 0x10));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FileInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}

