// Original: getNonLocalInterfaceList
// Cleaned: getNonLocalInterfaceList
// Address: 0x08446850


/* dice::network::UDPSocket::getNonLocalInterfaceList(std::vector<dice::network::ISocket::Address,
   std::allocator<dice::network::ISocket::Address> >&) */

bool __thiscall dice::network::UDPSocket::getNonLocalInterfaceList(UDPSocket *this,vector *param_1)

{
  return (*(int *)(param_1 + 4) - *(int *)param_1) * 0xf0f0f0f != 0;
}

