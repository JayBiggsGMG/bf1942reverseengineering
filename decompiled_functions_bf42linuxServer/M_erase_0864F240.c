// Original: _M_erase
// Cleaned: M::erase
// Address: 0x0864F240


/* std::_Rb_tree<std::string, std::pair<std::string const, std::pair<float, std::string > >,
   std::_Select1st<std::pair<std::string const, std::pair<float, std::string > > >,
   std::less<std::string >, std::allocator<std::pair<std::string const, std::pair<float, std::string
   > > > >::_M_erase(std::_Rb_tree_node<std::pair<std::string const, std::pair<float, std::string >
   > >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    string::~string((string *)(param_1 + 0x18));
    string::~string((string *)(param_1 + 0x10));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::pair<float,std::string>>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

