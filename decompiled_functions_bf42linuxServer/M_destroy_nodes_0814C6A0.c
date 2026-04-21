// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x0814C6A0


/* std::_Deque_base<unsigned short, std::allocator<unsigned short> >::_M_destroy_nodes(unsigned
   short**, unsigned short**) */

void __thiscall
std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::_M_destroy_nodes
          (_Deque_base<unsigned_short,std::allocator<unsigned_short>> *this,ushort **param_1,
          ushort **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

