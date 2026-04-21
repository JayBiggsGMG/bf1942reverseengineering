// Original: setPacketDropRatio
// Cleaned: setPacketDropRatio
// Address: 0x0843B7A0


/* dice::ref2::io::NetServer::setPacketDropRatio(float) */

void __thiscall dice::ref2::io::NetServer::setPacketDropRatio(NetServer *this,float param_1)

{
  if (*(UDPSocket **)(this + 0x6c) == (UDPSocket *)0x0) {
    return;
  }
  network::UDPSocket::setPacketDropRatio(*(UDPSocket **)(this + 0x6c),param_1);
  return;
}

