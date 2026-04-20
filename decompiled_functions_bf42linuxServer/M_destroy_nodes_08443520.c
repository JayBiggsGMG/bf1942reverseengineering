// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x08443520


/* std::_Deque_base<bool, std::allocator<bool> >::_M_destroy_nodes(bool**, bool**) */

void __thiscall
std::_Deque_base<bool,std::allocator<bool>>::_M_destroy_nodes
          (_Deque_base<bool,std::allocator<bool>> *this,bool **param_1,bool **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

