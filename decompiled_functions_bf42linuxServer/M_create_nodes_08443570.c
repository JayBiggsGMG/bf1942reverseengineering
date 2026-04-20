// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x08443570


/* std::_Deque_base<bool, std::allocator<bool> >::_M_create_nodes(bool**, bool**) */

void __thiscall
std::_Deque_base<bool,std::allocator<bool>>::_M_create_nodes
          (_Deque_base<bool,std::allocator<bool>> *this,bool **param_1,bool **param_2)

{
  bool *pbVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pbVar1 = (bool *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = pbVar1;
  }
  return;
}

