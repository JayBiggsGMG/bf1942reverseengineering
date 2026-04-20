// Original: equalAddress
// Cleaned: equalAddress
// Address: 0x08446620


/* dice::network::UDPSocket::equalAddress(dice::network::ISocket::Address const*,
   dice::network::ISocket::Address const*) const */

bool __thiscall
dice::network::UDPSocket::equalAddress(UDPSocket *this,Address *param_1,Address *param_2)

{
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}

