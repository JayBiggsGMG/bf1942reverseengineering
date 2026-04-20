// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08427880


/* std::_Rb_tree<std::string, std::pair<std::string const, std::vector<dice::ref2::io::IArchive*,
   std::allocator<dice::ref2::io::IArchive*> > >, std::_Select1st<std::pair<std::string const,
   std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*> > > >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*> > > >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    __simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::deallocate
              (*(IArchive ***)(in_stack_00000008 + 0x14),
               *(int *)(in_stack_00000008 + 0x1c) - (int)*(IArchive ***)(in_stack_00000008 + 0x14)
               >> 2);
    string::~string((string *)(in_stack_00000008 + 0x10));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,std::__default_alloc_template<true,0>>
    ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}

