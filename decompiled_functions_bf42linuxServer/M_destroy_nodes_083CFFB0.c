// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x083CFFB0


/* std::_Deque_base<unsigned int, std::allocator<unsigned int> >::_M_destroy_nodes(unsigned int**,
   unsigned int**) */

void __thiscall
std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::_M_destroy_nodes
          (_Deque_base<unsigned_int,std::allocator<unsigned_int>> *this,uint **param_1,
          uint **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

