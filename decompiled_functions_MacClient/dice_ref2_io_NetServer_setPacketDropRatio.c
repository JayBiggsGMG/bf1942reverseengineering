/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setPacketDropRatio
 * Entry: 00279cd8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setPacketDropRatio(float) */

void __thiscall dice::ref2::io::NetServer::setPacketDropRatio(NetServer *this,float param_1)

{
  if (*(UDPSocket **)(this + 0x6c) != (UDPSocket *)0x0) {
    network::UDPSocket::setPacketDropRatio(*(UDPSocket **)(this + 0x6c),param_1);
  }
  return;
}


