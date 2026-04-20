// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x0843ED60


/* std::_Deque_base<int, std::allocator<int> >::_M_create_nodes(int**, int**) */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::_M_create_nodes
          (_Deque_base<int,std::allocator<int>> *this,int **param_1,int **param_2)

{
  int *piVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = piVar1;
  }
  return;
}

