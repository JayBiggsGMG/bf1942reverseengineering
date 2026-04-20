// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x0843ED30


/* std::_Deque_base<int, std::allocator<int> >::_M_destroy_nodes(int**, int**) */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::_M_destroy_nodes
          (_Deque_base<int,std::allocator<int>> *this,int **param_1,int **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

