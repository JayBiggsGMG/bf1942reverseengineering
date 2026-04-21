/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::getPacketDropRatio
 * Entry: 00279c98
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::getPacketDropRatio() const */

undefined8 __thiscall dice::ref2::io::NetServer::getPacketDropRatio(NetServer *this)

{
  undefined8 uVar1;
  
  if (*(UDPSocket **)(this + 0x6c) == (UDPSocket *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = network::UDPSocket::getPacketDropRatio(*(UDPSocket **)(this + 0x6c));
  }
  return uVar1;
}


