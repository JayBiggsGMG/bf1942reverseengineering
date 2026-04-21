/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::getPacketDropRatio
 * Entry: 00274950
 * Naming: semantic
 */


/* dice::network::UDPSocket::getPacketDropRatio() const */

double __thiscall dice::network::UDPSocket::getPacketDropRatio(UDPSocket *this)

{
  return (double)(1.0 - *(float *)(this + 0x2c) / 100.0);
}


