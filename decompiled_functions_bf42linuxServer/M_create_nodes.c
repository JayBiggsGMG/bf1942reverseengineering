// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x0811DB80


/* std::_Deque_base<dice::bf::PacketStatus, std::allocator<dice::bf::PacketStatus>
   >::_M_create_nodes(dice::bf::PacketStatus**, dice::bf::PacketStatus**) */

void __thiscall
std::_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>>::_M_create_nodes
          (_Deque_base<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>> *this,
          PacketStatus **param_1,PacketStatus **param_2)

{
  PacketStatus *pPVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pPVar1 = (PacketStatus *)__default_alloc_template<true,0>::allocate(0x1fa);
    *param_1 = pPVar1;
  }
  return;
}

