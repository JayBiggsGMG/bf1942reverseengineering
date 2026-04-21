// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08435BE0


/* std::_Rb_tree<int, std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>,
   std::_Select1st<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor> >,
   std::less<int>, std::allocator<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> > >::_M_erase(std::_Rb_tree_node<std::pair<int
   const, dice::ref2::io::NetworkManager::ObjectDescriptor> >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
    ::~vector((vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
               *)(param_1 + 0x14));
    __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

