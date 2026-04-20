// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x0811DB50


/* std::_Deque_base<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>
   >::_M_destroy_nodes(dice::bf::PacketStatus**, dice::bf::PacketStatus**) */

void __thiscall
std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_destroy_nodes
          (_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *this,
          PacketStatus **param_1,PacketStatus **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x1fa);
  }
  return;
}

