// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x0814C6D0


/* std::_Deque_base<unsigned short, std::allocator<unsigned short> >::_M_create_nodes(unsigned
   short**, unsigned short**) */

void __thiscall
std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::_M_create_nodes
          (_Deque_base<unsigned_short,std::allocator<unsigned_short>> *this,ushort **param_1,
          ushort **param_2)

{
  ushort *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar1 = (ushort *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = puVar1;
  }
  return;
}

