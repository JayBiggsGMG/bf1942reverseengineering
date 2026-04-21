// Original: getPacketDropRatio
// Cleaned: getPacketDropRatio
// Address: 0x084467F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::network::UDPSocket::getPacketDropRatio() const */

longdouble __thiscall dice::network::UDPSocket::getPacketDropRatio(UDPSocket *this)

{
  return (longdouble)_DAT_0866ebd4 - (longdouble)*(float *)(this + 0x2c) / (longdouble)_DAT_086644ac
  ;
}

