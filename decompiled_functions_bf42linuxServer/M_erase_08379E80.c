// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08379E80


/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const, unsigned int>,
   std::_Select1st<std::pair<unsigned long long const, unsigned int> >, std::less<unsigned long
   long>, std::allocator<std::pair<unsigned long long const, unsigned int> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned long long const, unsigned int> >*) */

void __thiscall
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
::_M_erase(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x1c);
    param_1 = p_Var1;
  }
  return;
}

