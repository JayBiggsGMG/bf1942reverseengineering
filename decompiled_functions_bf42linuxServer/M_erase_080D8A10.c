// Original: _M_erase
// Cleaned: M::erase
// Address: 0x080D8A10


/* std::_Rb_tree<std::string, std::pair<std::string const, std::list<unsigned int,
   std::allocator<unsigned int> > >, std::_Select1st<std::pair<std::string const, std::list<unsigned
   int, std::allocator<unsigned int> > > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, std::list<unsigned int, std::allocator<unsigned int>
   > > > >::_M_erase(std::_Rb_tree_node<std::pair<std::string const, std::list<unsigned int,
   std::allocator<unsigned int> > > >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    _List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base
              ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(in_stack_00000008 + 0x14));
    string::~string((string *)(in_stack_00000008 + 0x10));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,std::__default_alloc_template<true,0>>
    ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}

