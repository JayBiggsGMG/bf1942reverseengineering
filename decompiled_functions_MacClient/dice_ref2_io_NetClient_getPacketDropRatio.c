/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getPacketDropRatio
 * Entry: 002777f0
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getPacketDropRatio() const */

undefined8 __thiscall dice::ref2::io::NetClient::getPacketDropRatio(NetClient *this)

{
  undefined8 uVar1;
  
  if (*(UDPSocket **)(this + 0xd8) == (UDPSocket *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = network::UDPSocket::getPacketDropRatio(*(UDPSocket **)(this + 0xd8));
  }
  return uVar1;
}


