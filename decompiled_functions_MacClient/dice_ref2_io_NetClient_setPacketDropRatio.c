/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::setPacketDropRatio
 * Entry: 00277830
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::setPacketDropRatio(float) */

void __thiscall dice::ref2::io::NetClient::setPacketDropRatio(NetClient *this,float param_1)

{
  if (*(UDPSocket **)(this + 0xd8) != (UDPSocket *)0x0) {
    network::UDPSocket::setPacketDropRatio(*(UDPSocket **)(this + 0xd8),param_1);
  }
  return;
}


