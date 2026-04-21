// Original: getPacketDropRatio
// Cleaned: getPacketDropRatio
// Address: 0x0843B780


/* dice::ref2::io::NetServer::getPacketDropRatio() const */

longdouble __thiscall dice::ref2::io::NetServer::getPacketDropRatio(NetServer *this)

{
  longdouble lVar1;
  
  if (*(UDPSocket **)(this + 0x6c) == (UDPSocket *)0x0) {
    return (longdouble)0;
  }
  lVar1 = (longdouble)network::UDPSocket::getPacketDropRatio(*(UDPSocket **)(this + 0x6c));
  return lVar1;
}

