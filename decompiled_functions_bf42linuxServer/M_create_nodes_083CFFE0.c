// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x083CFFE0


/* std::_Deque_base<unsigned int, std::allocator<unsigned int> >::_M_create_nodes(unsigned int**,
   unsigned int**) */

void __thiscall
std::_Deque_base<unsigned_int,std::allocator<unsigned_int>>::_M_create_nodes
          (_Deque_base<unsigned_int,std::allocator<unsigned_int>> *this,uint **param_1,
          uint **param_2)

{
  uint *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar1 = (uint *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = puVar1;
  }
  return;
}

