// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08435BA0


/* std::_Rb_tree<int, std::pair<int const, bool>, std::_Select1st<std::pair<int const, bool> >,
   std::less<int>, std::allocator<std::pair<int const, bool> >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, bool> >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,bool>,std::_Select1st<std::pair<int_const,bool>>,std::less<int>,std::allocator<std::pair<int_const,bool>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,bool>,std::_Select1st<std::pair<int_const,bool>>,std::less<int>,std::allocator<std::pair<int_const,bool>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x18);
    param_1 = p_Var1;
  }
  return;
}

